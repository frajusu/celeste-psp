////////////////////////////////////////////////////////////////////////////
//
// IL2C - A translator for ECMA-335 CIL/MSIL to C language.
// Copyright (c) Kouji Matsui (@kozy_kekyo, @kekyo@mastodon.cloud)
//
// Licensed under Apache-v2: https://opensource.org/licenses/Apache-2.0
//
////////////////////////////////////////////////////////////////////////////

#include <il2c_private.h>
#include <System/Array.h>
#include <stdio.h>

///////////////////////////////////////////////////////////////////////////////////////////////////////

extern IL2C_TLS_INDEX g_TlsIndex__;
extern interlock_t g_CollectionMarkIndex__;

IL2C_REF_HEADER* g_pBeginHeader__ = NULL;
IL2C_ROOT_REFERENCES* g_pRootReferences__ = NULL;
IL2C_ROOT_REFERENCES* g_pFixedReferences__ = NULL;
IL2C_STATIC_FIELDS* g_pBeginStaticFields__ = NULL;

// MonoGame Homebrew Toolkit: bytes allocated since the last collection.
// Port (PSP) Fase 1: the old fixed 8 MB threshold let up to 8 MB of garbage accumulate in the
// heap between collections. The trigger is now adaptive: half of the live heap after each
// collection, clamped to [2.5 MB, 4 MB] (less peak garbage, collections still sparse).
extern uint64_t mgrt_gc_live_bytes;
#define MGRT_GC_MIN (256u * 1024u)
#define MGRT_GC_MAX (512u * 1024u)
static uintptr_t g_xr_allocated_since_collect__ = 0;
static uintptr_t g_gc_trigger__ = (384u * 1024u);

/* Port (PSP): heap-budget GC trigger. The PSP-1000 heap can grow to ~22 MB above 0x08800000;
 * keep the high-water mark under 21 MB and let garbage accumulate up to that budget (capped at
 * 4 MB) between collections. With plenty of headroom (boot/menus) this avoids dozens of tiny
 * collections; near the limit it collects often enough to stay safe. */
#if defined(MGRT_PSP_64MB)
/* PSP-2000/3000 build (MEMSIZE=1): use the 64 MB user RAM ceiling
 * (0x08800000..0x0c000000, 56 MB) with a 4 MB safety reserve for non-GC
 * allocations instead of the PSP-1000 21 MB cap. */
uint32_t mgrt_64mb_heap_cap(void)
{
    static uint32_t cap;
    if (cap == 0u) {
        const uint32_t reserve = 4096u * 1024u;
        cap = (uint32_t)(0x0c000000u - 0x08800000u) - reserve; /* 52 MB */
    }
    return cap;
}
#endif
#define MGRT_GC_HEAP_CAP (21000u * 1024u)
extern int mgrt_core_heap_end(void) __attribute__((weak));
static uintptr_t mgrt_gc_max_trigger(void)
{
#if defined(MGRT_PSP_64MB)
    uintptr_t heap_used, cap;
    if (mgrt_core_heap_end == NULL) return MGRT_GC_MAX;
    heap_used = (uintptr_t)mgrt_core_heap_end();
    if (heap_used < 0x08800000u) heap_used = 0x08800000u;
    heap_used -= 0x08800000u;
    cap = (uintptr_t)mgrt_64mb_heap_cap();
    if (heap_used < cap) {
        const uintptr_t room = cap - heap_used;
        return room > (4u * 1024u * 1024u) ? (4u * 1024u * 1024u) : room;
    }
    return 128u * 1024u;
#else
    uintptr_t heap_used;
    if (mgrt_core_heap_end == NULL) return MGRT_GC_MAX;
    heap_used = (uintptr_t)mgrt_core_heap_end();
    if (heap_used < 0x08800000u) heap_used = 0x08800000u;
    heap_used -= 0x08800000u;
    if (heap_used < MGRT_GC_HEAP_CAP) {
        const uintptr_t room = MGRT_GC_HEAP_CAP - heap_used;
        return room > (4u * 1024u * 1024u) ? (4u * 1024u * 1024u) : room;
    }
    return 128u * 1024u;
#endif
}

/* Port (PSP) Fase RAM: GC-object slab allocator (feature bit 0, see psp_system.c features.cfg).
 * All managed objects/arrays go through il2c_get_uninitialized_object_internal__() and are
 * freed in il2c_gc.c; objects <= 512 B are carved from fixed-size-class chunks allocated in
 * big blocks from libc malloc. This removes ~60k tiny malloc chunks from newlib (less
 * per-object overhead and much less external fragmentation / ford); larger objects still
 * use malloc. Free slots are reused within their size class. */
#define MGRT_SLAB_NCLASS 21
#if defined(MGRT_PSP_LOWRAM)
#define MGRT_SLAB_MAX_CHUNKS 4096
#else
#define MGRT_SLAB_MAX_CHUNKS 2048
#endif
typedef struct { uint8_t *base; uint32_t bytes; uint16_t slots; uint16_t used; uint8_t cls; uint8_t dead; uint8_t pad[2]; } MgrtSlabChunk;

/* Finer size classes (4 B steps up to 64, then ~25-50%) cut slot-rounding waste to a few
 * bytes/object. 64 slots per chunk (32 in the PSP-1000 LOWRAM build): small chunks keep
 * per-class phase slack low (empty chunks go back to newlib). Chunk lookup on free uses a
 * base-address-sorted index. */
/* Port (PSP) hardware fix: every slot size is a multiple of 8 bytes. The earlier 4-byte
 * steps (20/28/36/44/52/60) left some GC objects only 4-byte aligned, which faults on
 * real MIPS hardware (PPSSPP tolerates it) on 64-bit/double field accesses. */
static const uint16_t g_slab_sizes[MGRT_SLAB_NCLASS] = {
    16, 24, 32, 40, 48, 56, 64, 72, 80, 88, 96, 112, 128, 160, 192, 224, 256, 320, 384, 448, 512
};
#if defined(MGRT_PSP_LOWRAM)
/* PSP-1000: smaller chunks reduce per-class phase slack in heavy rooms. */
static const uint32_t g_slab_chunk_bytes[MGRT_SLAB_NCLASS] = {
    512, 768, 1024, 1280, 1536, 1792, 2048, 2304, 2560, 2816, 3072, 3584, 4096,
    5120, 6144, 7168, 8192, 10240, 12288, 14336, 16384
};
#else
static const uint32_t g_slab_chunk_bytes[MGRT_SLAB_NCLASS] = {
    1024, 1536, 2048, 2560, 3072, 3584, 4096, 4608, 5120, 5632, 6144, 7168, 8192,
    10240, 12288, 14336, 16384, 20480, 24576, 28672, 32768
};
#endif
static void *g_slab_free[MGRT_SLAB_NCLASS];
static MgrtSlabChunk g_slab_chunks[MGRT_SLAB_MAX_CHUNKS];
static uint16_t g_slab_sorted[MGRT_SLAB_MAX_CHUNKS];
static uint32_t g_slab_sorted_count;
static uint32_t g_slab_chunk_count;
static uint32_t g_slab_total_bytes;
static uint32_t g_slab_total_slots;
static uint32_t g_slab_used_slots;
extern int mgrt_feature_enabled(int bit) __attribute__((weak));
extern void mgrt_plat_log(const char *text) __attribute__((weak));

static int mgrt_slab_class(uintptr_t size)
{
    int c;
    if (size > 512u) return -1;
    for (c = 0; c < MGRT_SLAB_NCLASS; c++) if (size <= (uintptr_t)g_slab_sizes[c]) return c;
    return -1;
}

static void mgrt_slab_sorted_insert(uint32_t ci)
{
    uintptr_t base = (uintptr_t)g_slab_chunks[ci].base;
    uint32_t lo = 0, hi = g_slab_sorted_count, k;
    while (lo < hi) {
        uint32_t mid = (lo + hi) >> 1;
        if ((uintptr_t)g_slab_chunks[g_slab_sorted[mid]].base < base) lo = mid + 1;
        else hi = mid;
    }
    for (k = g_slab_sorted_count; k > lo; k--) g_slab_sorted[k] = g_slab_sorted[k - 1];
    g_slab_sorted[lo] = (uint16_t)ci;
    g_slab_sorted_count++;
}

static void mgrt_slab_sorted_remove(uint32_t pos)
{
    uint32_t k;
    for (k = pos + 1; k < g_slab_sorted_count; k++) g_slab_sorted[k - 1] = g_slab_sorted[k];
    g_slab_sorted_count--;
}

/* Free slots store [next free pointer (4 B)][chunk index (4 B)]. Slots are >= 16 B. */
static int mgrt_slab_grow(int cls)
{
    uint32_t cb = g_slab_chunk_bytes[cls];
    uint32_t slot = g_slab_sizes[cls];
    uint32_t n = cb / slot, k, ci;
    uint8_t *base;
    for (ci = 0; ci < MGRT_SLAB_MAX_CHUNKS; ci++) if (g_slab_chunks[ci].base == NULL) break;
    if (ci >= MGRT_SLAB_MAX_CHUNKS) return 0;
    base = (uint8_t *)malloc(cb);
    if (base == NULL) return 0;
    g_slab_chunks[ci].base = base;
    g_slab_chunks[ci].bytes = cb;
    g_slab_chunks[ci].slots = (uint16_t)n;
    g_slab_chunks[ci].used = 0;
    g_slab_chunks[ci].cls = (uint8_t)cls;
    g_slab_chunks[ci].dead = 0;
    g_slab_chunk_count++;
    g_slab_total_bytes += cb;
    g_slab_total_slots += n;
    mgrt_slab_sorted_insert(ci);
    for (k = 0; k < n; k++) {
        void *p = (void *)(base + (uintptr_t)k * slot);
        *(void **)p = g_slab_free[cls];
        *(uint32_t *)((uint8_t *)p + 4) = ci;
        g_slab_free[cls] = p;
    }
    return 1;
}

/* Remove all free-list nodes that live inside [base, base+bytes). */
static void mgrt_slab_purge_class(int cls, uint8_t *base, uint32_t bytes)
{
    void *prev = NULL;
    void *cur = g_slab_free[cls];
    uintptr_t lo = (uintptr_t)base, hi = lo + (uintptr_t)bytes;
    while (cur != NULL) {
        void *next = *(void **)cur;
        if ((uintptr_t)cur >= lo && (uintptr_t)cur < hi) {
            if (prev == NULL) g_slab_free[cls] = next;
            else *(void **)prev = next;
        } else {
            prev = cur;
        }
        cur = next;
    }
}

static void *mgrt_gc_slab_alloc(uintptr_t total_size)
{
    int cls;
    void *p;
    uint32_t ci;
    if (mgrt_feature_enabled == NULL || !mgrt_feature_enabled(0)) return NULL;
    cls = mgrt_slab_class(total_size);
    if (cls < 0) return NULL;
    if (g_slab_free[cls] == NULL && !mgrt_slab_grow(cls)) return NULL;
    p = g_slab_free[cls];
    ci = *(uint32_t *)((uint8_t *)p + 4);
    g_slab_free[cls] = *(void **)p;
    g_slab_chunks[ci].used++;
    g_slab_used_slots++;
    return p;
}

static int mgrt_gc_slab_release(void *p)
{
    uintptr_t a = (uintptr_t)p;
    int lo = 0, hi = (int)g_slab_sorted_count - 1, found = -1;
    uint32_t ci;
    while (lo <= hi) {
        int mid = (lo + hi) >> 1;
        uintptr_t base = (uintptr_t)g_slab_chunks[g_slab_sorted[mid]].base;
        if (a < base) hi = mid - 1;
        else { found = mid; lo = mid + 1; }
    }
    if (found < 0) return 0;
    ci = g_slab_sorted[found];
    {
        MgrtSlabChunk *ch = &g_slab_chunks[ci];
        uintptr_t base = (uintptr_t)ch->base;
        if (a >= base + (uintptr_t)ch->bytes) return 0;
        {
            int cls = (int)ch->cls;
            uint32_t used;
            *(void **)p = g_slab_free[cls];
            *(uint32_t *)((uint8_t *)p + 4) = ci;
            g_slab_free[cls] = p;
            g_slab_used_slots--;
            used = --ch->used;
            if (used == 0) {
                /* Port (PSP) perf: do not purge this chunk's slots from the class free list
                 * (and free the chunk) on every empty chunk: that was quadratic during the GC
                 * sweep. Mark it dead; mgrt_slab_reclaim() compacts the free lists and frees all
                 * dead chunks once, at the end of the sweep. The chunk memory stays allocated
                 * (so its leftover nodes in the free list are still readable) until then. */
                ch->dead = 1;
            }
        }
    }
    return 1;
}

/* Batch cleanup after the GC sweep free loop (see mgrt_gc_slab_release). */
void mgrt_slab_reclaim(void)
{
    int cls;
    uint32_t r, w;
    for (cls = 0; cls < MGRT_SLAB_NCLASS; cls++) {
        void *prev = NULL;
        void *cur = g_slab_free[cls];
        while (cur != NULL) {
            void *next = *(void **)cur;
            uint32_t ci = *(uint32_t *)((uint8_t *)cur + 4);
            if (ci < MGRT_SLAB_MAX_CHUNKS && g_slab_chunks[ci].dead) {
                if (prev == NULL) g_slab_free[cls] = next;
                else *(void **)prev = next;
            } else {
                prev = cur;
            }
            cur = next;
        }
    }
    w = 0;
    for (r = 0; r < g_slab_sorted_count; r++) {
        uint32_t ci = g_slab_sorted[r];
        MgrtSlabChunk *ch = &g_slab_chunks[ci];
        if (ch->dead) {
            uint8_t *cb = ch->base;
            uint32_t bytes = ch->bytes;
            uint32_t slots = ch->slots;
            ch->base = NULL;
            ch->bytes = 0;
            ch->slots = 0;
            ch->used = 0;
            ch->dead = 0;
            g_slab_chunk_count--;
            g_slab_total_bytes -= bytes;
            g_slab_total_slots -= slots;
            free(cb);
        } else {
            g_slab_sorted[w++] = (uint16_t)ci;
        }
    }
    g_slab_sorted_count = w;
}

void mgrt_gc_free_object(void *p)
{
    if (mgrt_feature_enabled != NULL && mgrt_feature_enabled(0) && mgrt_gc_slab_release(p)) return;
    il2c_free(p);
}

void mgrt_gc_slab_report(void)
{
    char b[192];
    if (mgrt_plat_log == NULL) return;
    if (mgrt_feature_enabled == NULL || !mgrt_feature_enabled(0)) {
        mgrt_plat_log("MEM SLAB off\n");
        return;
    }
    snprintf(b, sizeof(b), "MEM SLAB chunks=%u bytes=%.2fMB used=%u/%u\n",
             (unsigned)g_slab_chunk_count, (double)g_slab_total_bytes / (1024.0 * 1024.0),
             (unsigned)g_slab_used_slots, (unsigned)g_slab_total_slots);
    mgrt_plat_log(b);
    if (mgrt_feature_enabled(9)) {
        int cls;
        for (cls = 0; cls < MGRT_SLAB_NCLASS; cls++) {
            uint32_t ci, chunks = 0, slots = 0, used = 0;
            for (ci = 0; ci < MGRT_SLAB_MAX_CHUNKS; ci++) {
                MgrtSlabChunk *ch = &g_slab_chunks[ci];
                if (ch->base != NULL && ch->cls == (uint8_t)cls) {
                    chunks++;
                    slots += ch->slots;
                    used += ch->used;
                }
            }
            if (chunks > 0 && slots - used >= 96) {
                snprintf(b, sizeof(b), "SLABCLS size=%u chunks=%u slots=%u used=%u slackKB=%u\n",
                         (unsigned)g_slab_sizes[cls], (unsigned)chunks, (unsigned)slots, (unsigned)used,
                         (unsigned)((slots - used) * g_slab_sizes[cls] / 1024u));
                mgrt_plat_log(b);
            }
        }
    }
}
/////////////////////////////////////////////////////////////
// Instance allocator functions

#if defined(IL2C_USE_LINE_INFORMATION)
IL2C_REF_HEADER* il2c_get_uninitialized_object_internal__(
    IL2C_RUNTIME_TYPE type, uintptr_t bodySize, const char* pFile, int line)
#else
IL2C_REF_HEADER* il2c_get_uninitialized_object_internal__(
    IL2C_RUNTIME_TYPE type, uintptr_t bodySize)
#endif
{
    il2c_assert(type != NULL);

    // MonoGame Homebrew Toolkit: upstream collected on every allocation ("TODO: always collect").
    // Collect when g_gc_trigger__ bytes were allocated since the last collection, and when
    // malloc fails (below).
    g_xr_allocated_since_collect__ += sizeof(IL2C_REF_HEADER) + bodySize;
    if (il2c_unlikely__(g_xr_allocated_since_collect__ >= g_gc_trigger__))
    {
        g_xr_allocated_since_collect__ = 0;
#if defined(IL2C_USE_LINE_INFORMATION)
        il2c_collect__(pFile, line);
#else
        il2c_collect__();
#endif
        {
            /* Collect only when the heap budget would be exceeded: the maximum trigger is the
             * remaining room under MGRT_GC_HEAP_CAP (128 KB near the limit, up to 4 MB). */
            g_gc_trigger__ = mgrt_gc_max_trigger();
        }
    }

    // +----------------------+ <-- pHeader
    // | IL2C_REF_HEADER      |
    // +----------------------+ <-- pReference   -------
    // |          :           |                    ^
    // | (Instance body)      |                    | bodySize
    // |          :           |                    v
    // +----------------------+                  -------

    const uintptr_t totalSize = sizeof(IL2C_REF_HEADER) + bodySize;
#if defined(IL2C_USE_LINE_INFORMATION)
    IL2C_REF_HEADER* pHeader = (IL2C_REF_HEADER*)il2c_malloc(totalSize, pFile, line);
#else
    IL2C_REF_HEADER* pHeader = (IL2C_REF_HEADER*)mgrt_gc_slab_alloc(totalSize);
    if (pHeader == NULL) pHeader = (IL2C_REF_HEADER*)il2c_malloc(totalSize);
#endif
    if (il2c_unlikely__(pHeader == NULL))
    {
        while (1)
        {
            // Cannot allocate: force collecting
#if defined(IL2C_USE_LINE_INFORMATION)
            il2c_collect__(pFile, line);
#else
            il2c_collect__();
#endif

            // Retry
#if defined(IL2C_USE_LINE_INFORMATION)
            pHeader = (IL2C_REF_HEADER*)il2c_malloc(totalSize, pFile, line);
#else
            pHeader = (IL2C_REF_HEADER*)mgrt_gc_slab_alloc(totalSize);
            if (pHeader == NULL) pHeader = (IL2C_REF_HEADER*)il2c_malloc(totalSize);
#endif
            if (il2c_likely__(pHeader != NULL))
            {
                break;
            }

            // throw NotEnoughMemoryException();
            {
                /* Port (PSP): report the OOM and leave to XMB instead of spinning forever. */
                static int mgrt_oom_reported = 0;
                extern void mgrt_plat_log(const char *text) __attribute__((weak));
                extern void mgrt_plat_log_flush(void) __attribute__((weak));
                extern void mgrt_plat_shutdown(void) __attribute__((weak));
                if (!mgrt_oom_reported) {
                    char mgrt_oom_buf[96];
                    mgrt_oom_reported = 1;
                    snprintf(mgrt_oom_buf, sizeof(mgrt_oom_buf), "mgrt: OUT OF MEMORY need=%u\n", (unsigned)totalSize);
                    if (mgrt_plat_log != NULL) mgrt_plat_log(mgrt_oom_buf);
                    if (mgrt_plat_log_flush != NULL) mgrt_plat_log_flush();
                }
                if (mgrt_plat_shutdown != NULL) mgrt_plat_shutdown();
            }
            il2c_assert(0);
        }
    }

    // Guarantee cleared body
    memset((void*)pHeader, 0, totalSize);

    // Set RTTI.
    pHeader->type = type;

    // Setup vptr0.
    System_Object* pReference = (System_Object*)(((uint8_t*)pHeader) + sizeof(IL2C_REF_HEADER));
    *((const void**)pReference) = type->vptr0;

    // Setup interface vptrs.
    IL2C_IMPLEMENTED_INTERFACE* pInterface =
        (IL2C_IMPLEMENTED_INTERFACE*)(((IL2C_MARK_TARGET*)(type + 1)) + type->markTarget);
    uintptr_t index;
    for (index = 0;
        il2c_likely__(index < type->interfaceCount);
        index++, pInterface++)
    {
        il2c_assert((pInterface->type->flags & IL2C_TYPE_INTERFACE) == IL2C_TYPE_INTERFACE);

        // The interface vptr offset placed at vptr[0].
        uintptr_t offset = *(const uintptr_t*)(pInterface->vptr0);
        *((const void**)(((uint8_t*)pReference) + offset)) = pInterface->vptr0;
    }

    // FOR GC TEST.
    //il2c_sleep(100);

    // Safe link both headers.
    while (1)
    {
        IL2C_REF_HEADER* pNext = g_pBeginHeader__;
        pHeader->pNext = pNext;
        if (il2c_likely__((IL2C_REF_HEADER*)il2c_icmpxchgptr(&g_pBeginHeader__, pHeader, pNext) == pNext))
        {
            break;
        }
    }

    // NOTE: Entered critical section for partially construted instance.
    //   IL2C will make the mark INITIALIZED.

    // HACK: Current GC mark status is same as g_CollectionMarkIndex__,
    // it means MARKED but NOT INITIALIZED.
    pHeader->characteristic = g_CollectionMarkIndex__;

    // FOR GC TEST.
    //il2c_sleep(100);

    return pHeader;
}

#if defined(IL2C_USE_LINE_INFORMATION)
void* il2c_get_uninitialized_object__(IL2C_RUNTIME_TYPE type, const char* pFile, int line)
#else
void* il2c_get_uninitialized_object__(IL2C_RUNTIME_TYPE type)
#endif
{
    il2c_assert(type != NULL);
    il2c_assert(type->vptr0 != NULL);

    // String, Delegate, Array and Thread (IL2C_TYPE_VARIABLE):
    // throw new InvalidProgramException();
    il2c_assert((type->flags & IL2C_TYPE_VARIABLE) != IL2C_TYPE_VARIABLE);
    il2c_assert(type->bodySize >= sizeof(void*));   // vptr0

    // Allocate heap memory.
#if defined(IL2C_USE_LINE_INFORMATION)
    IL2C_REF_HEADER* pHeader = il2c_get_uninitialized_object_internal__(
        type, type->bodySize, pFile, line);
    IL2C_THREAD_CONTEXT* pThreadContext = il2c_acquire_thread_context__(
        pFile, line);
#else
    IL2C_REF_HEADER* pHeader = il2c_get_uninitialized_object_internal__(
        type, type->bodySize);
    IL2C_THREAD_CONTEXT* pThreadContext = il2c_acquire_thread_context__();
#endif

    System_Object* pReference = (System_Object*)(pHeader + 1);
    pThreadContext->pTemporaryReferenceAnchor = pReference;

    // Marked instance is initialized. (and will handle by GC)
    il2c_ior(&pHeader->characteristic, IL2C_CHARACTERISTIC_INITIALIZED);

    return pReference;
}

/////////////////////////////////////////////////////////////
// Execution frame linker functions

#if defined(IL2C_RETRO) && !defined(IL2C_USE_LINE_INFORMATION)
/* Port (PSP) perf: single-threaded fast execution-frame link/unlink. Every generated method
 * call goes through these; the generic implementation does TLS lookups, monitor locks and a
 * CAS loop per call. IL2C_RETRO has one thread and no GC on return, so push/pop on the single
 * thread context (and the temporary reference anchor update) is all that is needed. */
void il2c_link_execution_frame__(/* EXECUTION_FRAME__* */ volatile void* pNewFrame)
{
    IL2C_THREAD_CONTEXT* pThreadContext = (IL2C_THREAD_CONTEXT*)il2c_get_tls_value(g_TlsIndex__);
    if (il2c_unlikely__(pThreadContext == NULL)) {
        pThreadContext = il2c_acquire_thread_context__();
    }
    ((IL2C_EXECUTION_FRAME*)pNewFrame)->pNext__ = pThreadContext->pFrame;
    pThreadContext->pFrame = (IL2C_EXECUTION_FRAME*)pNewFrame;
}

void* il2c_unlink_execution_frame__(/* EXECUTION_FRAME__* */ volatile void* pFrame, void* pReference)
{
    IL2C_THREAD_CONTEXT* pThreadContext = (IL2C_THREAD_CONTEXT*)il2c_get_tls_value(g_TlsIndex__);
    pThreadContext->pTemporaryReferenceAnchor = (System_Object*)pReference;
    pThreadContext->pFrame = ((IL2C_EXECUTION_FRAME*)pFrame)->pNext__;
    return pReference;
}

void* il2c_cleanup_at_return__(void* pReference)
{
    IL2C_THREAD_CONTEXT* pThreadContext = (IL2C_THREAD_CONTEXT*)il2c_get_tls_value(g_TlsIndex__);
    if (il2c_likely__(pThreadContext != NULL)) {
        pThreadContext->pTemporaryReferenceAnchor = (System_Object*)pReference;
    }
    return pReference;
}

#else

#if defined(IL2C_USE_LINE_INFORMATION)
void il2c_link_execution_frame__(/* EXECUTION_FRAME__* */ volatile void* pNewFrame, const char* pFile, int line)
#else
void il2c_link_execution_frame__(/* EXECUTION_FRAME__* */ volatile void* pNewFrame)
#endif
{
    il2c_assert(pNewFrame != NULL);
    il2c_assert(((IL2C_EXECUTION_FRAME*)pNewFrame)->pNext__ == NULL);

    // Get thread context.
#if defined(IL2C_USE_LINE_INFORMATION)
    IL2C_THREAD_CONTEXT* pThreadContext = il2c_acquire_thread_context__(pFile, line);
#else
    IL2C_THREAD_CONTEXT* pThreadContext = il2c_acquire_thread_context__();
#endif

    // Touch for lock region.
    il2c_enter_monitor_lock__((void*)IL2C_THREAD_LOCK_TARGET(pThreadContext));

    while (1)
    {
        IL2C_EXECUTION_FRAME* pNext = pThreadContext->pFrame;
        ((IL2C_EXECUTION_FRAME*)pNewFrame)->pNext__ = pNext;
        if (il2c_likely__(il2c_icmpxchgptr(&pThreadContext->pFrame, pNewFrame, pNext) == pNext))
        {
            break;
        }
    }

    // Exit for lock region.
    il2c_exit_monitor_lock__((void*)IL2C_THREAD_LOCK_TARGET(pThreadContext));
}

#if defined(IL2C_USE_LINE_INFORMATION)
void* il2c_unlink_execution_frame__(/* EXECUTION_FRAME__* */ volatile void* pFrame, void* pReference, const char* pFile, int line)
#else
void* il2c_unlink_execution_frame__(/* EXECUTION_FRAME__* */ volatile void* pFrame, void* pReference)
#endif
{
    il2c_assert(pFrame != NULL);

    // MonoGame Homebrew Toolkit: upstream collected here on every return too; now only allocations
    // collect (see il2c_get_uninitialized_object_internal__).

    IL2C_THREAD_CONTEXT* pThreadContext = il2c_get_tls_value(g_TlsIndex__);
    il2c_assert(pThreadContext != NULL);

    // IMPORTANT: Save retval into temporary reference anchor.
    pThreadContext->pTemporaryReferenceAnchor = pReference;

    // Touch for lock region.
    il2c_enter_monitor_lock__((void*)IL2C_THREAD_LOCK_TARGET(pThreadContext));

    il2c_assert(pThreadContext->pFrame == pFrame);
    pThreadContext->pFrame = ((IL2C_EXECUTION_FRAME*)pFrame)->pNext__;

    // Exit for lock region.
    il2c_exit_monitor_lock__((void*)IL2C_THREAD_LOCK_TARGET(pThreadContext));

    // TODO: Remove thread context for the last frame?

    return pReference;
}

void* il2c_cleanup_at_return__(void* pReference)
{
    IL2C_THREAD_CONTEXT* pThreadContext = il2c_get_tls_value(g_TlsIndex__);

    // The thread context will not allocate if arrives here with arbitrary thread context
    // and didn't construct execution frames.
    if (il2c_likely__(pThreadContext != NULL))
    {
        // IMPORTANT: Save retval into temporary reference anchor.
        pThreadContext->pTemporaryReferenceAnchor = pReference;
    }

    return pReference;
}

#endif

/////////////////////////////////////////////////////////////
// Static fields manipulator functions

void il2c_register_static_fields__(
    /* IL2C_STATIC_FIELDS* */ volatile void* pStaticFields)
{
    il2c_assert(pStaticFields != NULL);

    IL2C_STATIC_FIELDS* p = pStaticFields;

    memset((void*)&(p->pReferences__[0]), 0,
        (p->objRefCount__ * sizeof(void*)) + (p->valueCount__ * sizeof(IL2C_VALUE_DESCRIPTOR)));

    while (1)
    {
        IL2C_STATIC_FIELDS* pNext = g_pBeginStaticFields__;
        p->pNext__ = pNext;
        if (il2c_likely__(il2c_icmpxchgptr(&g_pBeginStaticFields__, p, pNext) == pNext))
        {
            break;
        }
    }
}

/////////////////////////////////////////////////////////////
// Root reference manipulator functions

void il2c_register_root_reference__(void* pReference, bool isFixed)
{
    il2c_assert(pReference != NULL);

    System_Object* pAdjustedReference = il2c_adjusted_reference(pReference);

    // TODO: O(n) order
    IL2C_ROOT_REFERENCES** ppRootReferences = isFixed ?
        &g_pFixedReferences__ :
        &g_pRootReferences__;
    volatile System_Object* volatile* ppFreeReference = NULL;
    IL2C_ROOT_REFERENCES* pCurrentRootReferences = *ppRootReferences;
    while (il2c_likely__(pCurrentRootReferences != NULL))
    {
        uint8_t index;
        volatile System_Object* volatile* ppReference;
        for (index = 0, ppReference = &pCurrentRootReferences->pReferences[0];
            il2c_likely__(index < sizeof(pCurrentRootReferences->pReferences) / sizeof(void*));
            index++, ppReference++)
        {
            if (il2c_unlikely__(*ppReference == pAdjustedReference))
            {
                // Already registered.
                return;
            }
            if (il2c_unlikely__(*ppReference == NULL))
            {
                // Memoize free position.
                if (il2c_unlikely__(ppFreeReference == NULL))
                {
                    ppFreeReference = ppReference;
                }
            }
        }

        pCurrentRootReferences = pCurrentRootReferences->pNext;
    }

    // If detected free slot.
    if (il2c_likely__(ppFreeReference != NULL))
    {
        // Try store.
        if (il2c_likely__(il2c_icmpxchgptr(ppFreeReference, pAdjustedReference, NULL) == NULL))
        {
            // Success.
            return;
        }
    }

    // Nothing free place (or failed), append new slots.
    // It's safe for duplicates new slots rarely critical timing...

#if defined(IL2C_USE_LINE_INFORMATION)
    pCurrentRootReferences = il2c_malloc(sizeof(IL2C_ROOT_REFERENCES), __FILE__, __LINE__);
#else
    pCurrentRootReferences = il2c_malloc(sizeof(IL2C_ROOT_REFERENCES));
#endif
    memset((void*)pCurrentRootReferences, 0, sizeof(IL2C_ROOT_REFERENCES));

    pCurrentRootReferences->pReferences[0] = pAdjustedReference;

    while (1)
    {
        IL2C_ROOT_REFERENCES* pNext = *ppRootReferences;
        pCurrentRootReferences->pNext = pNext;
        if (il2c_likely__(il2c_icmpxchgptr(ppRootReferences, pCurrentRootReferences, pNext) == pNext))
        {
            break;
        }
    }
}

void il2c_unregister_root_reference__(void* pReference, bool isFixed)
{
    il2c_assert(pReference != NULL);

    System_Object* pAdjustedReference = il2c_adjusted_reference(pReference);

    // TODO: O(n) order
    IL2C_ROOT_REFERENCES** ppRootReferences = isFixed ?
        &g_pFixedReferences__ :
        &g_pRootReferences__;
    IL2C_ROOT_REFERENCES* pCurrentRootReferences = *ppRootReferences;
    while (il2c_likely__(pCurrentRootReferences != NULL))
    {
        uint8_t index;
        volatile System_Object* volatile* ppReference;
        for (index = 0, ppReference = &pCurrentRootReferences->pReferences[0];
            il2c_likely__(index < sizeof(pCurrentRootReferences->pReferences) / sizeof(void*));
            index++, ppReference++)
        {
            if (il2c_unlikely__(*ppReference == pAdjustedReference))
            {
                // Found, unregister.
                *ppReference = NULL;
                return;
            }
        }

        pCurrentRootReferences = pCurrentRootReferences->pNext;
    }
}

void il2c_unregister_all_root_references_for_final_shutdown__(IL2C_ROOT_REFERENCES** ppRootReferences)
{
    while (1)
    {
        IL2C_ROOT_REFERENCES* pCurrentRootReferences = *ppRootReferences;
        if (il2c_unlikely__(pCurrentRootReferences == NULL))
        {
            break;
        }

        IL2C_ROOT_REFERENCES* pNext = pCurrentRootReferences->pNext;
        if (il2c_unlikely__(il2c_icmpxchgptr(ppRootReferences, pNext, pCurrentRootReferences) != pCurrentRootReferences))
        {
            continue;
        }

        il2c_free((void*)pCurrentRootReferences);
    }
}
