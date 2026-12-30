#!/bin/bash
# Build Celeste PSP (EBOOT.PBP) from this repository.
# Usage: ./build.sh [--clean] [--jobs N]
# Needs pspdev (psp-gcc, psp-fixup-imports, psp-prxgen, mksfoex, pack-pbp) in PATH or PSPDEV set.
set -u
export PATH="/usr/bin:/bin:$PATH"
[ -x /usr/bin/mount ] && /usr/bin/mount -c / 2>/dev/null
ROOT="$(cd "$(dirname "$0")" && pwd)"
R="$ROOT/mgrt"
GEN="build/games/celeste/gen"
ART="$(cygpath -m "$ROOT/celeste-gate0/psp_art" 2>/dev/null || echo "$ROOT/celeste-gate0/psp_art")"
OUTDIR="build/psp/celeste"
OBJDIR="$OUTDIR/obj"
CLEAN=0
JOBS="${JOBS:-8}"

while [ $# -gt 0 ]; do
  case "$1" in
    --clean) CLEAN=1 ;;
    --jobs|-j) shift; JOBS="$1" ;;
    *) echo "unknown option: $1"; exit 2 ;;
  esac
  shift
done

if ! command -v psp-gcc >/dev/null 2>&1; then
  for d in "${PSPDEV:-}" "$ROOT/pspdev" "$ROOT/../pspdev" "$HOME/AppData/Local/Temp/opencode/pspdev" "/usr/local/pspdev" "/opt/pspdev" "/c/pspdev"; do
    if [ -n "$d" ] && { [ -x "$d/bin/psp-gcc" ] || [ -f "$d/bin/psp-gcc.exe" ]; }; then
      export PATH="$d/bin:$PATH"
      break
    fi
  done
fi
if ! command -v psp-gcc >/dev/null 2>&1; then
  echo "error: psp-gcc not found. Install pspdev and add its bin to PATH (or set PSPDEV)." >&2
  exit 1
fi
PSP_HOME="$(cd "$(dirname "$(command -v psp-gcc)")/.." && pwd)"
export PATH="$PSP_HOME/bin:$PATH"
PSP_HOME_W="$(cygpath -m "$PSP_HOME" 2>/dev/null || echo "$PSP_HOME")"
export PSP_HOME PSP_HOME_W
if [ ! -f "$R/$GEN/src/Scan_build.c" ]; then
  echo "error: generated C not found at $R/$GEN/src/Scan_build.c" >&2
  exit 1
fi

cd "$R" || exit 1
mkdir -p "$OBJDIR" || exit 1
if [ "$CLEAN" = 1 ]; then rm -rf "$OBJDIR" "$OUTDIR/obj64"; fi

CFLAGS=(
  -std=gnu11 "-DMGRT_GAME_NAME=\"celeste\"" -Werror=implicit-function-declaration
  -Iruntime/third_party/il2c/include -Iruntime/third_party/il2c/src -I$GEN/include -I$GEN/src -Iruntime/core
  -O2 -G0 -DIL2C_RETRO "-DMGRT_DATA_DIR=\"data\"" -D_PSP_FW_VERSION=600
  -I"$PSP_HOME_W/psp/include" -I"$PSP_HOME_W/psp/sdk/include" -Ithird_party/sh4zam/include -DSHZ_TLS_MODEL=0
  -Wno-incompatible-pointer-types -Wno-int-conversion -Wno-discarded-qualifiers
  -DMGRT_PSP_LOGFILE -DMGRT_GC_THRESHOLD=8388608 -Ithird_party/stb
)
LIBS=(
  -L"$PSP_HOME_W/psp/lib" -L"$PSP_HOME_W/psp/sdk/lib" -specs="$PSP_HOME_W/psp/sdk/lib/prxspecs"
  -Wl,-q,-T"$PSP_HOME_W/psp/sdk/lib/linkfile.prx" -Wl,-zmax-page-size=128 -Wl,--gc-sections -Wl,--relax
  "$PSP_HOME_W/psp/sdk/lib/prxexports.o"
  -lpspgu -lpspvram -lpspaudio -lpsputility -lpsppower -lm -lpspdebug -lpspdisplay -lpspge -lpspctrl
)

SRCS=()
SRCS+=("$GEN/src/Scan_build.c")
while IFS= read -r f; do SRCS+=("$f"); done < <(find runtime/third_party/il2c/src -name '*.c' -not -path '*/Platform/efi/*' | sort)
while IFS= read -r f; do SRCS+=("$f"); done < <(find runtime/core -maxdepth 1 -name '*.c' | sort)
while IFS= read -r f; do SRCS+=("$f"); done < <(find runtime/platform/psp -maxdepth 1 -name '*.c' | sort)
SRCS+=(runtime/platform/mgrt_file_stdio.c runtime/platform/mgrt_mixer.c runtime/platform/mgrt_vorbis.c)
SRCS+=(third_party/sh4zam/source/shz_version.c)
while IFS= read -r f; do SRCS+=("$f"); done < <(find third_party/sh4zam/source/sw -maxdepth 1 -name '*.c' | sort)

objname() { echo "$OBJDIR/$(echo "$1" | sed 's|/|__|g').o"; }

# Build one PRX variant. $1=name $2=object dir $3=extra CFLAGS for both compile and link.
# Variant psp1000 compiles with -DMGRT_PSP_LOWRAM=1 (PSP-1000-only RAM optimizations: streaming
# texture/page loads, glyph cache trim, page pool 96/80, slab chunks of 32 slots).
# Variant psp2000 compiles with -DMGRT_PSP_64MB=1 (MEMSIZE=1, 64 MB user RAM, GC range/budget,
# page pool 256/224 and sprite cache tuned for it); that variant is unchanged from v1.5.
BUILT_PRX=""
build_variant() {
  local name="$1" objdir="$2" extraflag="$3"
  local jobs_list=() s o
  mkdir -p "$objdir" || exit 1
  for s in "${SRCS[@]}"; do
    o="$objdir/$(echo "$s" | sed 's|/|__|g').o"
    if [ ! -f "$o" ] || [ "$s" -nt "$o" ]; then jobs_list+=("$s"); fi
  done
  echo "[$name] sources=${#SRCS[@]} to_compile=${#jobs_list[@]} jobs=$JOBS"
  if [ "${#jobs_list[@]}" -gt 0 ]; then
    printf '%s
' "${jobs_list[@]}" | xargs -P "$JOBS" -I{} bash -c '
      OBJDIR="$1"; GEN="$2"; ART="$3"; PSP_HOME_W="$4"; EXTRA_FLAG="$5"; src="$6"
      obj="$OBJDIR/$(echo "$src" | sed "s|/|__|g").o"
      extra="-O2 -ffunction-sections -fdata-sections"
      case "$src" in
        *Scan_build.c) extra="-O2 -fno-inline -ffunction-sections -fdata-sections" ;;
        *mgrt_wchar.c) extra="-O2 -ffunction-sections -fdata-sections -fno-builtin" ;;
      esac
      rm -f "$obj"
      psp-gcc -std=gnu11 -DMGRT_GAME_NAME="\"celeste\"" -Werror=implicit-function-declaration \
        -Iruntime/third_party/il2c/include -Iruntime/third_party/il2c/src -I$GEN/include -I$GEN/src -Iruntime/core \
        -O2 $extra -fshort-wchar -G0 -DIL2C_RETRO -DMGRT_DATA_DIR="\"data\"" -D_PSP_FW_VERSION=600 \
        -I"$PSP_HOME_W/psp/include" -I"$PSP_HOME_W/psp/sdk/include" -Ithird_party/sh4zam/include -DSHZ_TLS_MODEL=0 \
        -Wno-incompatible-pointer-types -Wno-int-conversion -Wno-discarded-qualifiers \
        -DMGRT_PSP_LOGFILE -DMGRT_GC_THRESHOLD=8388608 -Ithird_party/stb $EXTRA_FLAG \
        -c "$src" -o "$obj" 2>&1 | grep -E "error|Error" | head -5
      test -f "$obj"
    ' _ "$objdir" "$GEN" "$ART" "$PSP_HOME_W" "$extraflag" {} || { echo "[$name] COMPILE FAILED"; exit 1; }
  fi
  local objs=() cflags=("${CFLAGS[@]}")
  for s in "${SRCS[@]}"; do objs+=("$objdir/$(echo "$s" | sed 's|/|__|g').o"); done
  [ -n "$extraflag" ] && cflags+=("$extraflag")
  echo "[$name] linking..."
  local elf="$OUTDIR/celeste-$name.elf" prx="$OUTDIR/celeste-$name.prx"
  psp-gcc "${cflags[@]}" "${objs[@]}" -o "$elf" "${LIBS[@]}" || { echo "[$name] LINK FAILED"; exit 1; }
  psp-fixup-imports "$elf" || exit 1
  psp-prxgen "$elf" "$prx" || exit 1
  BUILT_PRX="$prx"
}

OBJDIR="$OUTDIR/obj"
build_variant psp1000 "$OBJDIR" "-DMGRT_PSP_LOWRAM=1" || exit 1
PRX1000="$BUILT_PRX"
build_variant psp2000 "$OUTDIR/obj64" "-DMGRT_PSP_64MB=1" || exit 1
PRX2000="$BUILT_PRX"

# Two EBOOT variants, both MEMSIZE=1 (64 MB user RAM mode):
#  - PSP-1000: MGRT_PSP_LOWRAM=1 build with the PSP-1000 RAM optimizations (v1.6).
#  - PSP-2000/3000/Street: MGRT_PSP_64MB=1 build (uses the full 64 MB); unchanged from v1.5.
mksfoex -d MEMSIZE=1 'Celeste' "$OUTDIR/PARAM-PSP1000.SFO" || exit 1
pack-pbp "$OUTDIR/EBOOT-PSP1000.PBP" "$OUTDIR/PARAM-PSP1000.SFO" "$ART/ICON0.PNG" NULL NULL "$ART/PIC1.PNG" NULL "$PRX1000" NULL || exit 1
mksfoex -d MEMSIZE=1 'Celeste' "$OUTDIR/PARAM-PSP2000-3000.SFO" || exit 1
pack-pbp "$OUTDIR/EBOOT-PSP2000-3000.PBP" "$OUTDIR/PARAM-PSP2000-3000.SFO" "$ART/ICON0.PNG" NULL NULL "$ART/PIC1.PNG" NULL "$PRX2000" NULL || exit 1
mkdir -p "$ROOT/dist"
cp -f "$OUTDIR/EBOOT-PSP1000.PBP" "$ROOT/dist/EBOOT-PSP1000.PBP"
cp -f "$OUTDIR/EBOOT-PSP2000-3000.PBP" "$ROOT/dist/EBOOT-PSP2000-3000.PBP"
echo "built $ROOT/dist/EBOOT-PSP1000.PBP"
echo "built $ROOT/dist/EBOOT-PSP2000-3000.PBP"
ls -la "$ROOT/dist/EBOOT-PSP1000.PBP" "$ROOT/dist/EBOOT-PSP2000-3000.PBP"