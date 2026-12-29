# PLAN DE REDUCCION DE RAM - Celeste PSP (26/12/2026)

## 0. Estado actual medido (build 22:26, ultimo log)
- `heap` (fin de heap desde 0x08800000): **52.92 MB en Overworld** (tras volver de Old Site); **40.95 MB en nivel Old Site**.
- Imagen cargada del ELF: **~10.37 MB** = `.text` 5.53 + `.rodata` 1.57 + `.data` 0.02 + `.bss` 3.25 (secciones debug del ELF no se cargan).
- Arena malloc (glibc): **43.01 MB en Overworld** = `uord` 28.11 usados + **`ford` 14.90 MB libres retenidos** (fragmentados); en nivel 31.04 MB = ~25.5-27 usados + 4-5.6 libres.
- Texturas en RAM principal: nivel **7.14-7.20 MB** (96-97 paginas del atlas paginado = 7.03-7.10 MB + planas 0.11); Overworld **10.05 MB** = 7.03 paginadas + **3.02 planas** (montana/skybox).
- VRAM (2 MB aparte): front+back 480x272x4x2 = 1.04 MB + depth 0.26 MB + render targets ~0.1-0.5 MB; quedan ~0.4-0.5 MB libres.
- `.bss` 3.25 MB: `g_list` 1.25 MB, `g_voices` 1.18 MB, `g_sprites` 152 KB, `g_aabbs` 128 KB, `rgba` (cubo) 64 KB, `g_sv_buf` 48 KB, `g_inst` 34 KB, scratch audio 80 KB, `g_cmdq` 28 KB, `g_tex` 24 KB, `g_gcmem`+`g_acmem` 48 KB, etc.
- Audio heap: `g_sdir` 80 KB + `g_db` 1.66 MB = **1.74 MB** (BD de eventos completa).
- Metadatos GFX: **6824 MTextures** (Gameplay.meta 313 KB) + 422 (Gui.meta) creados al arrancar; ~1.5-2.5 MB de objetos GC + diccionarios + strings.
- Dialogo: se cargan English + Spanish siempre (~1-2 MB GC).
- MapData Old Site parseado: 3112 Elements + 3105 Dictionary + 16323 atributos boxeados desde un .bin de 127 KB (~1.5-2.5 MB GC en nivel).
- Overworld/montana: VertexBuffers 143.742 verts x 20 B = 2.87 MB; buffers de trabajo `mgrt_3d.c` (g_shaded 80 B/vert, g_pre 24 B/vert, g_map/g_final/g_idx) hasta ~5-10 MB si el modelo grande va por el camino software; texturas planas de montana 3.02 MB; pico de parseo OBJ (texto 5.4 MB) al cargar.
- GC IL2C: ~73.400 objetos vivos en Overworld / 84.458 en nivel; umbral **8 MB** asignados desde la ultima GC (hasta 8 MB de basura sin recoger); cada objeto va a `malloc` (cabecera glibc + alineado) y `free` en el sweep -> ~1.5-2.5 MB de sobrecoste y fragmentacion.
- `VirtualTexture.bytes` = array estatico GC de 512 KB.
- Hilos: audio (`mgrt_audio`) puede usar malloc (paquetes/decodificacion) -> arena(s) extra de glibc.

## 1. Como funciona la memoria del port (resumen)
1. PSP carga el PRX: `.text/.rodata/.data/.bss` (~10.4 MB) siempre residentes.
2. Todo objeto C# (IL2C) se asigna con `malloc` individual + `IL2C_REF_HEADER`; GC mark-sweep no compactante; umbral fijo 8 MB; `malloc_trim(0)` tras GC solo devuelve el top contiguo.
3. Graficos: atlas `VirtualTexture` paginados (T4/T8) cargados bajo demanda en RAM principal (`memalign`), con tope de 112 paginas y `TRIM_LOW=96`, edad 30 s; texturas planas (`.data`) con LRU 8 s; render targets genericos con copia `rgba` en RAM.
4. Contenido: `content.xpk` (760 MB) / `audio.pak` (1 GB) se leen por rangos; el indice y estructuras parseadas viven en heap/GC.
5. Juego: GFX/Sprites/Dialog/AreaData/SaveData globales + MapData/Level/Entities de la escena; al cambiar de sala se crea basura que el GC recoge en bloque.

## 2. Objetivo
- Bajar de **52.9 MB (Overworld) / 41.0 MB (nivel)** a **~20-24 MB en ambos** (~55-60% menos), sin tocar configs de PPSSPP ni subir bigmem, manteniendo guardados, audio (sin tocar prioridad/ring/IO sin permiso), HUD/interactivo y jugabilidad.
- Metas por fase (con gate medido en log tras cada lote):
  - Fase 1: Overworld <= 38-40 MB, nivel <= 34-36 MB.
  - Fase 2: Overworld <= 25 MB, nivel <= 27 MB.
  - Stretch: <= 24 MB (rango de RAM util de PSP-1000 real).

## 3. FASE 0 - Instrumentacion (1 build, coste 0 en juego normal)
- Reporte de memoria al entrar/salir de nivel y cada 10 s (solo diag o con flag):
  - `mgrt_gc_live_bytes`, objetos vivos por tipo (top 20; g_gcmem ya existe desactivado),
  - bytes por categoria: GC, texturas paginadas/planas, 3D, audio, mapas/dialogo/GFX, otros; `mallinfo` por arena, hilos,
  - paginas cargadas y paginas tocadas por sala/Overworld; bytes por VirtualTexture; VRAM libre.
- Script de analisis que compare antes/despues. Sin esto no se valida ninguna fase.

## 4. FASE 1 - Eliminar RAM fantasma: allocator propio + GC (mayor ganancia garantizada)
### 1.1 `MGAlloc` (sustituir malloc/free/realloc/memalign de glibc en todo el proceso)
- Slabs por clases de tamano (16..1024 B, pasos 16/32 B), slab 16-32 KB con contador de vivos y free-list interna; slab vacio -> se devuelve al SO (paginas 4-16 KB via sbrk/regiones propias).
- Bloques grandes (>1 KB): free-lists por potencia de 2 + boundary tags con coalescing; trim del final contiguo tras GC y cambios de escena.
- Sin arenas por hilo: hilo de audio sin malloc (preasignar `g_db`/`g_sdir` y buffers de decodificacion; auditar todos los `malloc` de audio). Si algun hilo necesita, cache tiny por hilo preasignada.
- Modo diagnostico: contadores por categoria + deteccion de doble free/leak por epoca.
- Ganancia esperada: elimina los **14.9 MB `ford` retenidos** + ~1.5-2.5 MB de cabeceras/alineado de ~84k objetos + fragmentacion entre salas; arena pasa de 43 MB a ~26-28 MB (Overworld) / ~20-22 MB (nivel antes de otras fases). **-12 a -16 MB en Overworld, -5 a -7 MB en nivel.**
- Riesgo: medio (core); mitigacion: self-check, pruebas de carga/guardado/transiciones y comparacion de `mall`/`heap` en cada gate.

### 1.2 GC IL2C sobre MGAlloc + politica de umbral
- Objetos GC asignados por clases de tamano del propio allocator; sweep devuelve slabs vacios al SO.
- Cambiar umbral fijo 8 MB por adaptativo: `max(1.5 MB, min(3-4 MB, live/4))` + collect forzado en transiciones de sala/Overworld (ya hay ganchos). Menos basura viva en el pico (hasta -4/-5 MB) y menos fragmentacion; GC mas frecuente pero mas corto (medir; GC actual 60-110 ms).
- `VirtualTexture.bytes` 512 KB -> buffer de streaming 32-64 KB (o reutilizar el de paquetes): **-0.45 MB**.
- Ganancia esperada Fase 1.2: **-4 a -6 MB de pico** + elimina el pico de 8 MB de basura.

## 5. FASE 2 - Recortar consumidores vivos
### 2.1 Overworld / montana (mayor palanca en Overworld: ~10-15 MB)
- **Opcion A (recomendada; coherente con "fondos fuera")**: no dibujar la montana ni cargar sus modelos/texturas: `MTN.LoadData/UnloadData` no crea ObjModels/VertexBuffers ni VirtualTextures de montana; `MountainRenderer` no dibuja (fondo plano + iconos/UI). Libera: VertexBuffers 2.87 MB + buffers `mgrt_3d` (hasta ~5-10 MB) + texturas planas 3.02 MB + pico OBJ 5.4 MB -> Overworld **~-11 a -15 MB** y 60 fps (hoy 13 ms solo de montana). Pide confirmacion porque cambia el mapa visual (los fondos de niveles ya estan fuera).
- **Opcion B (mantener montana)**: VertexBuffer cuantizado 12 B/vert (pos int16 + uv int16) -> -1.15 MB; `mgrt_3d_draw` por trozos <=4k verts con scratch fijo (~0.4 MB) en vez de buffers de modelo completo -> **-5 a -9 MB**; cargar modelos solo cuando se muestran; texturas de montana LRU agresivo. Ahorro ~8-11 MB y ademas acelera el draw.

### 2.2 Presupuesto de texturas (nivel 7.1 MB -> 3.0-4.0 MB)
- Bajar `MGRT_PAGE_POOL` 112 -> 64 y `TRIM_LOW` 96 -> 56, edad 30 s -> 5-8 s: **-2.9 MB** (96->56 paginas ~73 KB). Riesgo: recargas de pagina si la sala toca >56; medir `pg`/hitch.
- **Repack de paginas por capitulo** (Gameplay0.pages 11.5 MB): reordenar/empaquetar assets para que Old Site (sin fondos) use el minimo de paginas contiguas (~40-50) y las no usadas ni se carguen; **-1.0 a -1.5 MB extra** y cargas mas rapidas. Requiere script de bake (ya existe compress_pages/patch_xpk).
- Aprovechar VRAM libre (~0.4-0.5 MB): mover ahi las paginas mas calientes (tiles/UI) con `vramalloc`; **-0.4/-0.5 MB** de RAM principal y mejor ancho de banda.
- Unificar paletas T8 identicas / pasar a T4 paginas con <=16 colores ya hecho; revisar si alguna pagina cargada apenas se usa (candidata a no cargar tras repack).

### 2.3 Metadatos GFX (MTextures) (~-1.2 a -2 MB GC)
- `Atlas` Packer: parsear `Gameplay.meta`/`Gui.meta` a arrays compactos (hash/nombre + rect int16) y crear `MTexture` bajo demanda con cache; hoy se crean 7246 MTextures + diccionarios + strings al arrancar. Solo ~15-25% se usan por capitulo.
- Alternativa minima: mantener creacion eager pero compartir strings/evitar `orderedTexturesCache` eager y copias de `AtlasPath`.

### 2.4 Dialogo (~-0.6 a -1.2 MB GC)
- Cargar solo el idioma activo; cargar English/Spanish on-demand al cambiar en opciones; liberar el anterior.

### 2.5 MapData compacto (~-1.5 a -2.5 MB en nivel)
- No construir el arbol `Element`/`Dictionary`/boxed attrs de todo el capitulo (Old Site: 127 KB bin -> 3112 Elements + 3105 dicts + 16323 attrs). Guardar el bin crudo + indice compacto de niveles y parsear solo la sala/plantillas necesarias (o structs planos). Reduce GC y picos de carga/fragmentacion.

### 2.6 Audio (parte requiere permiso: toca ring; punto 7)
- `g_db` 1.66 MB + `g_sdir` 80 KB + BSS `g_voices` 1.18 MB + scratch 80 KB + `g_inst` 34 KB.
- Sin tocar ring/prioridad/IO: unificar scratch de decodificacion (~-40/80 KB) y revisar `g_db` (comprimir/omitir eventos no usados) (~-0.5-1 MB).
- Con permiso (toca ring): sacar `ring[8192*2]` (32 KB) y `blockPcm` (4 KB) de `Voice` a pool dinamico de anillos por voz activa (p.ej. 16 x 4096 frames = 256 KB): **-0.85 a -0.95 MB BSS** y permite bajar MAX_VOICES/recursos. No cambiar prioridad ni IO.

### 2.7 BSS / estaticos runtime (~-0.8 a -1.0 MB, sin riesgo)
- `LIST_BYTES` 1.25 MB -> 0.70-0.75 MB (lmax max observado 0.62 MB; anadir guarda/log si se acerca): **-0.5/-0.55 MB**.
- `g_sprites`/`g_order` (solo modos ordenados): MGRT_SB_MAX 4096 -> 2048: **-0.08/-0.10 MB**.
- `g_aabbs` 4096 -> 1024 entradas: **-0.10 MB**; `rgba` cubo 64 KB -> 16 KB/dinamico: **-0.05 MB**; quitar `g_gcmem`/`g_acmem` (48 KB) y tablas de perfilado/diagnostico no usadas en release: **-0.05/-0.1 MB**.

### 2.8 Imagen ELF: texto+rodata 7.1 MB (~-0.7 a -1.5 MB)
- `-Oz` en `Scan_build.c` (medir fps; si baja, solo modulos frios), LTO (`-flto`), `--icf=all`, `-fno-unwind-tables`, `-fmerge-all-constants`, ya existe `--gc-sections`: **-0.3/-0.8 MB**.
- Quitar codigo muerto/no usado del port/juego: Commands/Debug/Playback, hooks de perfilado (`Engine.Prof`, `g_dg_*`, logs LDP), modulos legacy de audio si no los usa Celeste, formatos/plataformas no PSP: **-0.3/-0.8 MB**.
- Opcional avanzado: compactar literales de cadena de `.rodata` (1.57 MB) en un blob comprimido descomprimido por paginas/bajo demanda: hasta **-0.5/-0.8 MB** mas, mas riesgo.

## 6. FASE 3 - Ideas poco ortodoxas adicionales (opcionales)
- **Arena por capitulo/sala**: objetos temporales de carga (MapData, LevelData, Element, tiles VirtualMap, arrays de OBJ) en un arena reseteable de un golpe (sin GC ni fragmentacion).
- **Pools de arrays** para snapshots/particulas/VirtualMap temporales (reutilizar arrays en vez de crear basura por sala).
- **Zero-copy de paquetes**: leer rangos de `content.xpk` en un buffer fijo reutilizable (hoy `mgrt_package_read_range` hace malloc/free por pagina/asset).
- **Descriptor/strings compactos** en IL2C: quitar `pTypeName` en release o comprimir tabla de tipos, si el reporte muestra peso.
- **Perfiles de memoria por escena**: presupuesto maximo por escena con assert en diag (p.ej. nivel <= 22 MB, Overworld <= 20 MB).

## 7. Resumen de ganancias estimadas (acumuladas)
| Fase | Overworld (heap) | Nivel Old Site | Comentario |
|---|---|---|---|
| Actual | 52.9 MB | 41.0 MB | arena 43 (15 free!) / 31, imagen 10.4 |
| Fase 1 (MGAlloc + GC) | ~37-39 MB | ~34-35 MB | elimina free retenido, cabeceras y pico de basura |
| + Fase 2 sin montana (A) | ~20-22 MB | ~25-27 MB | montana -11/-15 solo Overworld; texturas -3/-4; meta/dialog/map -3/-5; BSS/ELF -1.5/-2 |
| + repack/VRAM/audio con permiso | ~19-21 MB | ~24-25 MB | objetivo final; stretch <=24 MB ambos |

## 8. Orden de ejecucion y gates
1. Fase 0 (reporte) -> medir y ajustar estimaciones.
2. Fase 1.1 MGAlloc + 1.2 GC -> gate: heap <=39 Overworld / <=36 nivel, sin regresiones fps/GC.
3. Fase 2.7 BSS + 2.8 ELF (rapido) -> gate -1.5/2 MB.
4. Fase 2.2 texturas (pool+repack+VRAM) -> gate paginas <=56 y tex <=4 MB.
5. Fase 2.1 Overworld montana (A; confirmar) -> gate Overworld <=25 MB y 60 fps.
6. Fase 2.3/2.4/2.5 GFX/dialogo/MapData -> gate nivel <=27 MB.
7. Fase 2.6 audio segun permiso.
8. Fase 3 segun reporte.

## 9. Restricciones
- No tocar perfiles/configs PPSSPP; mantener bigmem memory=93; sin input sintetico.
- Guardados compatibles; HUD/interactivo/calidad de gameplay intactos (solo fondos ya quitados y, si se aprueba, montana del Overworld).
- Punto 7 de audio (prioridad/ring/IO) solo con permiso explicito: en este plan solo se propone el cambio de buffers/estructura del ring, marcado como opcional.
