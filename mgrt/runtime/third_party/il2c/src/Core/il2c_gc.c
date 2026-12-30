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
#include <stdlib.h>

#if defined(MGRT_PSP_64MB)
/* PSP-2000/3000 with MEMSIZE=1: user RAM extends to 0x0c000000 (56 MB). */
#define MGRT_PSP_USER_RAM_END 0x0c000000u
#else
#define MGRT_PSP_USER_RAM_END 0x0a000000u
#endif

///////////////////////////////////////////////////////////////////////////////////////////////////////

extern IL2C_TLS_INDEX g_TlsIndex__;

extern IL2C_REF_HEADER* g_pBeginHeader__;
extern IL2C_ROOT_REFERENCES* g_pRootReferences__;
extern IL2C_ROOT_REFERENCES* g_pFixedReferences__;
extern IL2C_STATIC_FIELDS* g_pBeginStaticFields__;
extern void mgrt_plat_log(const char *text) __attribute__((weak));
extern int mgrt_dbg_features __attribute__((weak));
extern int mgrt_core_heap_end(void) __attribute__((weak));
static int g_gc_census_request = 0;
void mgrt_gc_request_census(void) { g_gc_census_request = 1; }
static void gc_census_run__(void);

/* Debug (temporary): GC mark trace enabled by feature bit 5 (features.cfg: marktrace). */
static int gc_mark_trace_on(void)
{
    return (&mgrt_dbg_features != NULL) && ((mgrt_dbg_features >> 5) & 1);
}
static int gc_log_on(void)
{
    return (&mgrt_dbg_features != NULL) && ((mgrt_dbg_features >> 7) & 1);
}
static const char *gc_type_name(IL2C_RUNTIME_TYPE type)
{
    uintptr_t t = (uintptr_t)type;
    uintptr_t n;
    if (t < 0x08800000u || t >= MGRT_PSP_USER_RAM_END || (t & 3u) != 0u) return "?";
    n = *(const uintptr_t *)type;
    if (n < 0x08800000u || n >= MGRT_PSP_USER_RAM_END) return "?";
    return (const char *)n;
}

/* Port (PSP) GC hardening: validate every pointer/type before the mark phase dereferences
 * it. PSP user RAM is 0x08800000..0x09ffffff; anything outside (or misaligned) is a
 * dangling/corrupt reference. Bad slots are skipped and logged once instead of faulting. */
static inline int gc_in_ram(const void *p)
{
    uintptr_t v = (uintptr_t)p;
    return v >= 0x08800000u && v < MGRT_PSP_USER_RAM_END;
}
static inline int gc_ptr_ok(const void *p)
{
    return (((uintptr_t)p & 3u) == 0u) && gc_in_ram(p);
}
static void gc_bad_log(const char *kind, const char *holder, unsigned idx, unsigned ref)
{
    static uint32_t bad_count;
    char b[176];
    if (bad_count >= 24u) { bad_count++; return; }
    bad_count++;
    if (mgrt_plat_log == NULL) return;
    snprintf(b, sizeof(b), "GC BAD %s holder=%s idx=%u ref=%08x (#%u)\n",
             kind, holder != NULL ? holder : "?", idx, ref, (unsigned)bad_count);
    mgrt_plat_log(b);
}
static int gc_type_ok_depth(IL2C_RUNTIME_TYPE t, int depth)
{
    uintptr_t v = (uintptr_t)t, flags, body, mark, ic;
    const char *nm;
    IL2C_RUNTIME_TYPE base;
    if (depth > 24) return 0;
    if (v < 0x08800000u || v >= MGRT_PSP_USER_RAM_END || (v & 3u) != 0u) return 0;
    nm = t->pTypeName;
    if (!gc_in_ram(nm)) return 0;
    flags = t->flags;
    if (flags & ~(uintptr_t)0x7fu) return 0;
    body = t->bodySize;
    if (body > 0x00400000u) return 0;
    mark = t->markTarget;
    if (flags & IL2C_TYPE_WITH_MARK_HANDLER) {
        if (!gc_ptr_ok((const void *)mark)) return 0;
    } else if (mark > 512u) return 0;
    ic = t->interfaceCount;
    if (ic > 64u) return 0;
    base = t->baseType;
    if (base != NULL && base != t) {
        if (!gc_type_ok_depth(base, depth + 1)) return 0;
    }
    return 1;
}
static int gc_type_ok(IL2C_RUNTIME_TYPE t)
{
    static IL2C_RUNTIME_TYPE ok_cache[1024];
    uintptr_t slot = (((uintptr_t)t) >> 3) & 1023u;
    if (ok_cache[slot] == t) return 1;
    if (!gc_type_ok_depth(t, 0)) return 0;
    ok_cache[slot] = t;
    return 1;
}
/* Exported to the custom mark handlers (Array, Delegate) so a corrupted header cannot make
 * them walk out of the object. */
int mgrt_gc_ptr_ok(const void *p) { return gc_ptr_ok(p); }
int mgrt_gc_type_ok(IL2C_RUNTIME_TYPE t) { return gc_type_ok(t); }
int mgrt_gc_range_ok(const void *p, uintptr_t n)
{
    uintptr_t v = (uintptr_t)p, end;
    if (v < 0x08800000u || n > 0x02000000u) return 0;
    end = v + n;
    if (end < v) return 0;
    return end <= MGRT_PSP_USER_RAM_END;
}

// Stop the world global lock.
IL2C_MONITOR_LOCK g_GlobalLockForCollect__;

interlock_t g_CollectionMarkIndex__ = 0; //  IL2C_CHARACTERISTIC_MARK_INDEX;
static interlock_t g_ExecutingCollection__ = 0;
volatile uint32_t g_PendingRemains__ = 0;

// MonoGame Homebrew Toolkit (diagnostics): collections, time spent, and objects swept/live,
// read by the platform layer's frame hitch log.
uint32_t mgrt_gc_count = 0;
uint64_t mgrt_gc_total_us = 0;
uint64_t mgrt_gc_last_us = 0;
uint32_t mgrt_gc_live = 0;
uint32_t mgrt_gc_freed = 0;

/* Diagnostics: total live bytes (including object headers) and the largest live types. */
extern void mgrt_gc_free_object(void *p);
uint64_t mgrt_gc_live_bytes = 0;
#if defined(MGRT_MEM_REPORT)
#define GCMEM_SLOTS 1024
typedef struct {
    IL2C_RUNTIME_TYPE type;
    uint64_t bytes;
    uint32_t count;
    uint8_t  is_array;
    uint8_t  used;
} GcMemSlot;
static GcMemSlot g_gcmem[GCMEM_SLOTS];

static void gcmem_add(IL2C_RUNTIME_TYPE type, uint8_t is_array, uintptr_t bytes)
{
    uintptr_t h = (((uintptr_t)type) >> 3) ^ (is_array ? 0x9e3779b9u : 0u);
    uint32_t i = (uint32_t)h & (GCMEM_SLOTS - 1), n;
    for (n = 0; n < GCMEM_SLOTS; n++) {
        GcMemSlot *s = &g_gcmem[i];
        if (!s->used) {
            s->used = 1;
            s->type = type;
            s->is_array = is_array;
            s->bytes = bytes;
            s->count = 1;
            return;
        }
        if (s->type == type && s->is_array == is_array) {
            s->bytes += bytes;
            s->count++;
            return;
        }
        i = (i + 1) & (GCMEM_SLOTS - 1);
    }
}
#endif /* MGRT_MEM_REPORT */

#if defined(_DEBUG)
static uint32_t g_CollectCount = 0;

// For GC debugging purpose.
// Refer g_CollectCount log value and set number to the variable on start debugging.
int64_t g_CollectCountBreak = -1;
#endif

typedef struct IL2C_MONITOR_LOCK_BLOCK_INFORMATION_DECL IL2C_MONITOR_LOCK_BLOCK_INFORMATION;
extern void il2c_release_monitor_lock_from_objref__(IL2C_REF_HEADER* pHeader);
extern void il2c_release_all_monitor_lock_for_final_shutdown__(void);
extern void il2c_unregister_all_root_references_for_final_shutdown__(IL2C_ROOT_REFERENCES** ppRootReferences);

/////////////////////////////////////////////////////////////
// Internal GC mark handlers

// Has to ignore if objref is const.  (NOT const and initialized and NOT marked)
// HACK: It's shame the icmpxchg may cause system fault if header is placed at read-only memory (CONST).
//   (at x86/x64 cause, another platform may cause)
// TODO: Reduce flags calculation.
#define TRY_GET_HEADER(pHeader, pAdjustedReference) \
    IL2C_REF_HEADER* pHeader = il2c_get_header__(pAdjustedReference); \
    if (il2c_unlikely__(((pHeader->characteristic & \
        (IL2C_CHARACTERISTIC_CONST | IL2C_CHARACTERISTIC_MARK_INDEX)) ^ IL2C_CHARACTERISTIC_MARK_INDEX) == \
        g_CollectionMarkIndex__))

static void il2c_mark_handler_recursive__(void* pTarget, IL2C_RUNTIME_TYPE type, const uint8_t offset);

/* Debug: mark traversal statistics to size the recursion depth on PSP (only when marktrace). */
static int gc_mark_depth = 0, gc_mark_max_depth = 0, gc_mark_next_depth_log = 32;
static int gc_mark_stats = 0;
static int gc_trace = 0;
static uint32_t gc_mark_visits = 0;

static void gc_mark_depth_log(IL2C_RUNTIME_TYPE type)
{
    char b[128];
    if (mgrt_plat_log == NULL) return;
    snprintf(b, sizeof(b), "DBG MARK depth=%d visit=%u type=%s\n", gc_mark_depth,
             (unsigned)gc_mark_visits, (type != NULL && type->pTypeName != NULL) ? type->pTypeName : "?");
    mgrt_plat_log(b);
}

/* Port (PSP): mark an object whose header, type and mark bit were already validated by the
 * caller (TRY_GET_HEADER requires the mark bit clear). Avoids repeating gc_ptr_ok,
 * il2c_get_header__ and gc_type_ok for every object, which dominated the mark phase. */
static void il2c_mark_handler_recursive__(void* pTarget, IL2C_RUNTIME_TYPE type, const uint8_t offset);
static void gc_mark_validated__(System_Object* pAdjustedReference, IL2C_REF_HEADER* pHeader)
{
    if (gc_trace && mgrt_plat_log != NULL) {
        char tb[112];
        snprintf(tb, sizeof(tb), "MK %08x %08x %s\n", (unsigned)(uintptr_t)pAdjustedReference,
                 (unsigned)(uintptr_t)pHeader->type, gc_type_name(pHeader->type));
        mgrt_plat_log(tb);
    }
    if (gc_mark_stats) {
        gc_mark_visits++;
        gc_mark_depth++;
        if (gc_mark_depth > gc_mark_max_depth) gc_mark_max_depth = gc_mark_depth;
        if (gc_mark_depth >= gc_mark_next_depth_log) {
            gc_mark_depth_log(pHeader->type);
            gc_mark_next_depth_log = gc_mark_depth + 32;
        }
        if ((gc_mark_visits & 16383u) == 0u && mgrt_plat_log != NULL) {
            char pb[112];
            snprintf(pb, sizeof(pb), "DBG MARK visit=%u depth=%d max=%d type=%s\n",
                     (unsigned)gc_mark_visits, gc_mark_depth, gc_mark_max_depth,
                     (pHeader->type != NULL && pHeader->type->pTypeName != NULL) ? pHeader->type->pTypeName : "?");
            mgrt_plat_log(pb);
        }
    }

    // Marking: the runtime is single threaded (no managed threads run concurrently with the
    // collector), so a plain XOR avoids the PSP's expensive LL/SC atomic loop per object.
    const interlock_t lastCharacteristic = pHeader->characteristic;
    pHeader->characteristic = (interlock_t)(lastCharacteristic ^ IL2C_CHARACTERISTIC_MARK_INDEX);
    if (il2c_likely__((lastCharacteristic & IL2C_CHARACTERISTIC_MARK_INDEX) == g_CollectionMarkIndex__))
    {
        il2c_runtime_debug_log_format(
            L"il2c_mark_handler_for_objref__ [1]: pAdjustedReference=0x{0:p}, type={1:s}, lastCharacteristic=0x{2:x}",
            pAdjustedReference,
            pHeader->type->pTypeName,
            lastCharacteristic);
        // Already marked/fixed/constant
        if (gc_mark_stats) gc_mark_depth--;
        return;
    }

    IL2C_RUNTIME_TYPE ft = pHeader->type;
    // This type has the custom mark handler.
    // Because it's variable type, can't fix pointer offsets.
    if (il2c_unlikely__((ft->flags & IL2C_TYPE_WITH_MARK_HANDLER) == IL2C_TYPE_WITH_MARK_HANDLER))
    {
        typedef void (*IL2C_MARK_HANDLER)(void* pReference);
        IL2C_MARK_HANDLER pMarkHandler = (IL2C_MARK_HANDLER)(ft->markTarget);
        il2c_assert(pMarkHandler != NULL);

        il2c_runtime_debug_log_format(
            L"il2c_mark_handler_for_objref__ [2]: pAdjustedReference=0x{0:p}, type={1:s}, pMarkHandler=0x{2:p}",
            pAdjustedReference,
            ft->pTypeName,
            pMarkHandler);

        // Invoke custom mark handler
        pMarkHandler(pAdjustedReference);
    }
    // This type doesn't have the custom mark handler, traverser works just now.
    else
    {
        IL2C_RUNTIME_TYPE fb = ft->baseType;
        /* Fast path: no reference fields in this type or its bases (String, most value types,
         * simple classes). Skips the recursive call for the many thousands of strings. */
        if (ft->markTarget != 0u || (fb != NULL && fb != ft && fb != il2c_typeof(System_Object))) {
            // NOTE: If this type is (boxed) value type,
            //   we have to shift additional offset for System_ValueType (maybe only vptr0).
            const uint8_t offset = (ft->flags & IL2C_TYPE_VALUE) ?
                sizeof(System_ValueType) :
                0;

            il2c_runtime_debug_log_format(
                L"il2c_mark_handler_for_objref__ [3]: pAdjustedReference=0x{0:p}, type={1:s}, offset={2:u}",
                pAdjustedReference,
                ft->pTypeName,
                offset);

            // Traverse recursively.
            il2c_mark_handler_recursive__(pAdjustedReference, ft, offset);
        }
    }
    if (gc_mark_stats) gc_mark_depth--;
}

static void il2c_mark_handler_for_objref__(System_Object* pAdjustedReference)
{
    il2c_assert(pAdjustedReference != NULL);
    if (!gc_ptr_ok(pAdjustedReference)) {
        gc_bad_log("objref", NULL, 0, (unsigned)(uintptr_t)pAdjustedReference);
        return;
    }

    IL2C_REF_HEADER* pHeader = il2c_get_header__(pAdjustedReference);
    if (!gc_type_ok(pHeader->type)) {
        gc_bad_log("objtype", NULL, 0, (unsigned)(uintptr_t)pHeader->type);
        return;
    }
    il2c_assert(pHeader->type != NULL);
    gc_mark_validated__(pAdjustedReference, pHeader);
}

static void il2c_mark_handler_for_value_type__(void* pValue, IL2C_RUNTIME_TYPE valueType)
{
    il2c_assert(pValue != NULL);
    il2c_assert(valueType != NULL);
    il2c_assert((valueType->flags & IL2C_TYPE_VALUE) == IL2C_TYPE_VALUE);

    il2c_runtime_debug_log_format(
        L"il2c_mark_handler_for_value_type__: pValue=0x{0:p}, type={1:s}",
        pValue,
        valueType->pTypeName);

    // Traverse recursively.
    il2c_mark_handler_recursive__(pValue, valueType, 0);
}

static void il2c_mark_handler_recursive__(void* pTarget, IL2C_RUNTIME_TYPE type, const uint8_t offset)
{
    il2c_assert(pTarget != NULL);
    il2c_assert(type != NULL);

    // MonoGame Homebrew Toolkit (fix 39): a type's mark targets are only its own fields; the fields
    // of the base classes are marked with the base types' targets. (Upstream did not, so
    // everything reachable only through a base class field was collected.) Fix 68: every base
    // class is visited, also one without fields of its own: its base may have some
    // (Reader : ContentTypeReader<T> : ContentTypeReader, whose Type field was collected).
    if (type->baseType != NULL && type->baseType != type &&
        (type->baseType->flags & IL2C_TYPE_WITH_MARK_HANDLER) != IL2C_TYPE_WITH_MARK_HANDLER &&
        type->baseType != il2c_typeof(System_Object))
    {
        il2c_mark_handler_recursive__(pTarget, type->baseType, offset);
    }

    // Traverse type fields recursivity.
    IL2C_MARK_TARGET* pMarkTarget = (IL2C_MARK_TARGET*)(type + 1);
    uintptr_t index;
    for (index = 0;
        il2c_likely__(index < type->markTarget);
        index++, pMarkTarget++)
    {
        void* pTargetField = (void*)(((uint8_t*)pTarget) + pMarkTarget->offset + offset);

        // Is this entry value type?
        if (il2c_unlikely__(pMarkTarget->valueType != NULL))
        {
            il2c_assert((pMarkTarget->valueType->flags & IL2C_TYPE_VALUE) == IL2C_TYPE_VALUE);
            il2c_assert(pTargetField != NULL);

            il2c_runtime_debug_log_format(
                L"il2c_mark_handler_recursive__ [1]: pTarget=0x{0:p}, type={1:s}, index={2:u}, pTargetField=0x{3:p}, fieldType={4:s}",
                pTarget,
                type->pTypeName,
                index,
                pTargetField,
                pMarkTarget->valueType->pTypeName);

            // Mark for this value.
            il2c_mark_handler_for_value_type__(pTargetField, pMarkTarget->valueType);
        }
        // This entry is objref.
        else
        {
            // This field isn't assigned.
            void* pReference = *(void**)pTargetField;
            if (il2c_unlikely__(pReference == NULL))
            {
                il2c_runtime_debug_log_format(
                    L"il2c_mark_handler_recursive__ [2]: pTarget=0x{0:p}, type={1:s}, index={2:u}, pReference=NULL",
                    pTarget,
                    type->pTypeName,
                    index,
                    pReference);

                continue;
            }

            if (gc_trace && mgrt_plat_log != NULL) {
                char tb[144];
                snprintf(tb, sizeof(tb), "MKF p=%08x t=%s i=%u r=%08x\n", (unsigned)(uintptr_t)pTarget,
                         gc_type_name(type), (unsigned)index, (unsigned)(uintptr_t)pReference);
                mgrt_plat_log(tb);
            }
            if (!gc_ptr_ok(pReference) || !gc_ptr_ok((const void *)*(const uintptr_t *)pReference)) {
                gc_bad_log("field", gc_type_name(type), (unsigned)index, (unsigned)(uintptr_t)pReference);
                continue;
            }
            System_Object* pAdjustedReferenceInner = il2c_adjusted_reference(pReference);
            if (!gc_ptr_ok(pAdjustedReferenceInner)) {
                gc_bad_log("field-adjust", gc_type_name(type), (unsigned)index, (unsigned)(uintptr_t)pReference);
                continue;
            }
            TRY_GET_HEADER(pHeaderInner, pAdjustedReferenceInner)
            {
                if (!gc_type_ok(pHeaderInner->type)) {
                    gc_bad_log("field-type", gc_type_name(type), (unsigned)index, (unsigned)(uintptr_t)pHeaderInner->type);
                    continue;
                }
                il2c_runtime_debug_log_format(
                    L"il2c_mark_handler_recursive__ [3]: pTarget=0x{0:p}, type={1:s}, index={2:u}, pAdjustedReferenceInner=0x{3:x}, targetType={4:s}, characteristic=0x{5:x}",
                    pTarget,
                    type->pTypeName,
                    index,
                    pAdjustedReferenceInner,
                    pHeaderInner->type->pTypeName,
                    pHeaderInner->characteristic);

                // Use mark offset from type information.
                gc_mark_validated__(pAdjustedReferenceInner, pHeaderInner);
            }
            else
            {
                il2c_runtime_debug_log_format(
                    L"il2c_mark_handler_recursive__ [4]: pTarget=0x{0:p}, type={1:s}, index={2:u}, pAdjustedReferenceInner=0x{3:p}, targetType={4:s}, characteristic=0x{5:x}",
                    pTarget,
                    type->pTypeName,
                    index,
                    pAdjustedReferenceInner,
                    pHeaderInner->type->pTypeName,
                    pHeaderInner->characteristic);
            }
        }
    }
}

/////////////////////////////////////////////////////////////
// GC processes

/* Port (PSP) fix: static fields blocks store value-type statics INLINE (e.g. DateTime.MinValue,
 * CollisionData.Empty), not as IL2C_VALUE_DESCRIPTOR pairs. Walking valueCount__ as descriptors
 * read the raw struct bytes as {type, ptr} and crashed the mark phase on real hardware. Only
 * real execution frames (from Thread_MarkHandler) carry value descriptors. */
static void il2c_step2_mark_gcmark__(IL2C_GC_TRACKING_INFORMATION* pBeginFrame, int include_values)
{
    // It has to be invoked from inside for GC process.
    il2c_assert(g_ExecutingCollection__ >= 1);

    // Mark headers.
    IL2C_GC_TRACKING_INFORMATION* pCurrentFrame = pBeginFrame;
    while (il2c_likely__(pCurrentFrame != NULL))
    {
        // Traverse objrefs at the current frame.
        uint16_t index;
        void** ppReference = (void**)&pCurrentFrame->pReferences__[0];
        for (index = 0; il2c_likely__(index < pCurrentFrame->objRefCount__); index++, ppReference++)
        {
            // This variable isn't assigned.
            if (il2c_unlikely__(*ppReference == NULL))
            {
                il2c_runtime_debug_log_format(
                    L"il2c_step2_mark_gcmark__ [2]: pCurrentFrame=0x{0:p}, index={1:u}, *ppReference=NULL",
                    pCurrentFrame,
                    index);
                continue;
            }
            if (gc_trace && mgrt_plat_log != NULL) {
                char tb[96];
                snprintf(tb, sizeof(tb), "MKT %08x %08x\n", (unsigned)(uintptr_t)*ppReference,
                         (unsigned)(uintptr_t)pCurrentFrame);
                mgrt_plat_log(tb);
            }
            if (!gc_ptr_ok(*ppReference) || !gc_ptr_ok((const void *)*(const uintptr_t *)*ppReference)) {
                gc_bad_log("frame", NULL, (unsigned)index, (unsigned)(uintptr_t)*ppReference);
                continue;
            }

            System_Object* pAdjustedReference = il2c_adjusted_reference(*ppReference);
            if (!gc_ptr_ok(pAdjustedReference)) {
                gc_bad_log("frame-adjust", NULL, (unsigned)index, (unsigned)(uintptr_t)*ppReference);
                continue;
            }
            TRY_GET_HEADER(pHeader, pAdjustedReference)
            {
                if (!gc_type_ok(pHeader->type)) {
                    gc_bad_log("frame-type", NULL, (unsigned)index, (unsigned)(uintptr_t)pHeader->type);
                    continue;
                }
                il2c_runtime_debug_log_format(
                    L"il2c_step2_mark_gcmark__ [3]: pCurrentFrame=0x{0:p}, index={1:u}, *ppReference=0x{2:p}, pAdjustedReference=0x{3:p}, type={4:s}, characteristic=0x{5:x}",
                    pCurrentFrame,
                    index,
                    *ppReference,
                    pAdjustedReference,
                    pHeader->type->pTypeName,
                    pHeader->characteristic);

                // Mark for this objref.
                gc_mark_validated__(pAdjustedReference, pHeader);
            }
            else
            {
                il2c_runtime_debug_log_format(
                    L"il2c_step2_mark_gcmark__ [4]: pCurrentFrame=0x{0:p}, index={1:u}, *ppReference=0x{2:p}, pAdjustedReference=0x{3:p}, type={4:s}, characteristic=0x{5:x}",
                    pCurrentFrame,
                    index,
                    *ppReference,
                    pAdjustedReference,
                    pHeader->type->pTypeName,
                    pHeader->characteristic);
            }
        }

        // Traverse value types at the current frame.
        if (include_values) {
        IL2C_VALUE_DESCRIPTOR* pValueDesc =
            (IL2C_VALUE_DESCRIPTOR*)&pCurrentFrame->pReferences__[pCurrentFrame->objRefCount__];
        for (index = 0; il2c_likely__(index < pCurrentFrame->valueCount__); index++, pValueDesc++)
        {
            if (pValueDesc->ptr_value == NULL ||
                (((uintptr_t)pValueDesc->ptr_value) & 3u) != 0u ||
                !gc_type_ok(pValueDesc->type_value) ||
                (pValueDesc->type_value->flags & IL2C_TYPE_VALUE) != IL2C_TYPE_VALUE) {
                gc_bad_log("frame-value", NULL, (unsigned)index, (unsigned)(uintptr_t)pValueDesc->ptr_value);
                continue;
            }
            il2c_assert(pValueDesc->ptr_value != NULL);
            il2c_assert(pValueDesc->type_value != NULL);
            il2c_assert((pValueDesc->type_value->flags & IL2C_TYPE_VALUE) == IL2C_TYPE_VALUE);

            il2c_runtime_debug_log_format(
                L"il2c_step2_mark_gcmark__ [5]: pCurrentFrame=0x{0:p}, index={1:u}, type={2:s}, pValue={3:p}",
                pCurrentFrame,
                index,
                pValueDesc->type_value->pTypeName,
                pValueDesc->ptr_value);

            // Mark for this value.
            il2c_mark_handler_for_value_type__((void*)pValueDesc->ptr_value, pValueDesc->type_value);
        }
        }

        // Next frame
        pCurrentFrame = pCurrentFrame->pNext__;
    }
}

static void il2c_step2_mark_gcmark_for_root_referfences__(IL2C_ROOT_REFERENCES* pRootReferences)
{
    // It has to be invoked from inside for GC process.
    il2c_assert(g_ExecutingCollection__ >= 1);

    while (il2c_likely__(pRootReferences != NULL))
    {
        uint8_t index;
        volatile System_Object* volatile* ppReference;
        for (index = 0, ppReference = &pRootReferences->pReferences[0];
            il2c_likely__(index < sizeof(pRootReferences->pReferences) / sizeof(void*));
            index++, ppReference++)
        {
            // This slot is assigned.
            System_Object* pAdjustedReference = (System_Object*)*ppReference;
            if (il2c_likely__(pAdjustedReference != NULL))
            {
                if (!gc_ptr_ok(pAdjustedReference)) {
                    gc_bad_log("root", NULL, (unsigned)index, (unsigned)(uintptr_t)pAdjustedReference);
                    continue;
                }
                TRY_GET_HEADER(pHeader, pAdjustedReference)
                {
                    if (!gc_type_ok(pHeader->type)) {
                        gc_bad_log("root-type", NULL, (unsigned)index, (unsigned)(uintptr_t)pHeader->type);
                        continue;
                    }
                    il2c_runtime_debug_log_format(
                        L"il2c_step2_mark_gcmark_for_root_referfences__ [1]: pRootReferences=0x{0:p}, index={1:u}, pAdjustedReference=0x{2:p}, type={3:s}, characteristic=0x{4:x}",
                        pRootReferences,
                        index,
                        pAdjustedReference,
                        pHeader->type->pTypeName,
                        pHeader->characteristic);

                    // Mark for this objref.
                    gc_mark_validated__(pAdjustedReference, pHeader);
                }
                else
                {
                    il2c_runtime_debug_log_format(
                        L"il2c_step2_mark_gcmark_for_root_referfences__ [2]: pRootReferences=0x{0:p}, index={1:u}, pAdjustedReference=0x{2:p}, type={3:s}, characteristic=0x{4:x}",
                        pRootReferences,
                        index,
                        pAdjustedReference,
                        pHeader->type->pTypeName,
                        pHeader->characteristic);
                }
            }
        }

        pRootReferences = pRootReferences->pNext;
    }
}

uint64_t mgrt_gc_phase_mark_us, mgrt_gc_phase_cls_us, mgrt_gc_phase_free_us;

static uintptr_t il2c_step3_sweep_garbage__(void)
{
    // It has to be invoked from inside for GC process.
    il2c_assert(g_ExecutingCollection__ >= 1);
    extern uint64_t mgrt_plat_time_us(void) __attribute__((weak));
    extern void mgrt_plat_log(const char *text) __attribute__((weak));
    const uint64_t sw_t0 = mgrt_plat_time_us != NULL ? mgrt_plat_time_us() : 0;
    uint64_t sw_t1 = 0;

    // Detected pending instances
    g_PendingRemains__ = 0;
    // Detected instance remains
    uintptr_t remains = 0;
#if defined(MGRT_MEM_REPORT)
    memset(g_gcmem, 0, sizeof(g_gcmem));
#endif
    mgrt_gc_live_bytes = 0;

    // =================================================================
    // Step 1: Collect unmarked instances and call finalizers.

    IL2C_REF_HEADER** ppUnlinkTarget = &g_pBeginHeader__;
    IL2C_REF_HEADER* pCurrentHeader = g_pBeginHeader__;
    IL2C_REF_HEADER* pScheduledHeader = NULL;
    while (il2c_likely__(pCurrentHeader != NULL))
    {
        IL2C_REF_HEADER* pNext = pCurrentHeader->pNext;
        if (il2c_unlikely__(((pCurrentHeader->characteristic &
            (IL2C_CHARACTERISTIC_INITIALIZED | IL2C_CHARACTERISTIC_MARK_INDEX)) ^
            (IL2C_CHARACTERISTIC_INITIALIZED | IL2C_CHARACTERISTIC_MARK_INDEX)) ==
            g_CollectionMarkIndex__))
        {
            // Class type overrided the finalizer:
            if (il2c_unlikely__((void*)((System_Object_VTABLE_DECL__*)(pCurrentHeader->type->vptr0))->Finalize != (void*)System_Object_Finalize))
            {
                // Do atomic set finalized flag
                interlock_t characteristic = il2c_ior(&pCurrentHeader->characteristic, IL2C_CHARACTERISTIC_FINALIZER_CALLED);
                if (il2c_likely__((characteristic & IL2C_CHARACTERISTIC_FINALIZER_CALLED) == 0))
                {
                    // Finalizer didn't call or reregistered (GC.ReRegisterForFinalize())

                    // Temporary marked (reserving resurrection)
                    il2c_ixor(&pCurrentHeader->characteristic, IL2C_CHARACTERISTIC_MARK_INDEX);

                    System_Object* pAdjustedReference = (System_Object*)(((uint8_t*)pCurrentHeader) + sizeof(IL2C_REF_HEADER));
                    il2c_assert((void*)pAdjustedReference->vptr0__ == (void*)pCurrentHeader->type->vptr0);

                    il2c_runtime_debug_log_format(
                        L"il2c_step3_sweep_garbage__ [1]: call finalizer: type={0:s}, pAdjustedReference=0x{0:p}",
                        pCurrentHeader->type->pTypeName,
                        pAdjustedReference);

                    // Call finalizer.
                    pAdjustedReference->vptr0__->Finalize(pAdjustedReference);

                    // GC don't collect current situation because finalizer perhaps made resurrection.
                    g_PendingRemains__++;
                    remains++;

                    ppUnlinkTarget = (void*)&pCurrentHeader->pNext;
                }
                else
                {
                    // Very important unlink step: because cause misread on purpose this__ instance is living.
                    *ppUnlinkTarget = pNext;

                    // Insert to free list.
                    pCurrentHeader->pNext = pScheduledHeader;
                    pScheduledHeader = pCurrentHeader;
                }
            }
            else
            {
                // Very important unlink step: because cause misread on purpose this__ instance is living.
                *ppUnlinkTarget = pNext;

                // Insert to free list.
                pCurrentHeader->pNext = pScheduledHeader;
                pScheduledHeader = pCurrentHeader;
            }
        }
        else
        {
            IL2C_RUNTIME_TYPE ty = pCurrentHeader->type;
            uintptr_t body;
            uint8_t is_array = 0;
            if (ty == il2c_typeof(System_Array)) {
                System_Array *a = (System_Array *)(pCurrentHeader + 1);
                body = sizeof(System_Array) + (uintptr_t)a->Length * il2c_sizeof__(a->elementType__);
                ty = a->elementType__;
                is_array = 1;
            } else {
                body = ty->bodySize;
            }
            {
                const uintptr_t total = sizeof(IL2C_REF_HEADER) + body;
                mgrt_gc_live_bytes += total;
#if defined(MGRT_MEM_REPORT)
                gcmem_add(ty, is_array, total);
#endif
            }
            ppUnlinkTarget = (void*)&pCurrentHeader->pNext;
            remains++;
        }

        // Next
        pCurrentHeader = pNext;
    }

    // =================================================================
    // Step 2: Free collected instances.

    sw_t1 = mgrt_plat_time_us != NULL ? mgrt_plat_time_us() : 0;
    uint32_t dg_freed = 0;
    while (il2c_likely__(pScheduledHeader != NULL))
    {
        IL2C_REF_HEADER* pNext = pScheduledHeader->pNext;
        dg_freed++;

        il2c_runtime_debug_log_format(
            L"il2c_step3_sweep_garbage__ [2]: free: type={0:s}, pObject=0x{1:p}, characteristic=0x{2:x}",
            pScheduledHeader->type->pTypeName,
            ((uint8_t*)pScheduledHeader) + sizeof(IL2C_REF_HEADER),
            pScheduledHeader->characteristic);

        // Simply ignore if this instance didn't mark ACQUIRED.
        if (il2c_unlikely__(pScheduledHeader->characteristic & IL2C_CHARACTERISTIC_ACQUIRED_MONITOR_LOCK))
        {
            // Monitor lock discarded.
            il2c_release_monitor_lock_from_objref__(pScheduledHeader);
        }

        // Heap discarded.
#if defined(MGRT_GC_POISON)
        // Debug aid (MonoGame Homebrew Toolkit): keep the memory and break the vptr, so a use of a
        // collected object crashes right there.
        *(void**)(((uint8_t*)pScheduledHeader) + sizeof(IL2C_REF_HEADER)) = (void*)(uintptr_t)0xDEADBEEFu;
#else
        mgrt_gc_free_object((void*)pScheduledHeader);
#endif

        // Next
        pScheduledHeader = pNext;
    }
    {
        extern void mgrt_slab_reclaim(void);
        mgrt_slab_reclaim();
    }

    mgrt_gc_live = (uint32_t)remains;
    mgrt_gc_freed = dg_freed;
    {
        const uint64_t sw_t2 = mgrt_plat_time_us != NULL ? mgrt_plat_time_us() : 0;
        mgrt_gc_phase_cls_us = sw_t1 - sw_t0;
        mgrt_gc_phase_free_us = sw_t2 - sw_t1;
    }
    return remains;
}

#if defined(MGRT_MEM_REPORT)
/* Port (PSP) Fase 0: live-heap report. g_gcmem is filled by the sweep (O(live) hash inserts
 * per collection) and dumped on demand by mgrt_mem_report. */
extern void mgrt_plat_log(const char *text);

static void gc_diag_report_ref(IL2C_REF_HEADER *holder, const char *label, const char *where, unsigned idx, int *printed)
{
    char line[256];
    const char *hn = "STATIC";
    if (holder != NULL) hn = (holder->type != NULL && holder->type->pTypeName != NULL) ? holder->type->pTypeName : "?";
    if (*printed >= 120) return;
    (*printed)++;
    snprintf(line, sizeof(line), "MEM GC ref %s holder=%s @%08x %s=%u\n", label, hn, (unsigned)(uintptr_t)holder, where, idx);
    mgrt_plat_log(line);
}

static void gc_diag_scan_type(IL2C_REF_HEADER *holder, IL2C_RUNTIME_TYPE type, uint8_t *body, IL2C_REF_HEADER *target, const char *label, int *printed)
{
    IL2C_MARK_TARGET *mt;
    uintptr_t i;
    if (type == NULL) return;
    if (type->baseType != NULL && type->baseType != type && type->baseType != il2c_typeof(System_Object) &&
        (type->baseType->flags & IL2C_TYPE_WITH_MARK_HANDLER) != IL2C_TYPE_WITH_MARK_HANDLER) {
        gc_diag_scan_type(holder, type->baseType, body, target, label, printed);
    }
    if ((type->flags & IL2C_TYPE_WITH_MARK_HANDLER) == IL2C_TYPE_WITH_MARK_HANDLER) return;
    mt = (IL2C_MARK_TARGET*)(type + 1);
    for (i = 0; i < type->markTarget; i++, mt++) {
        if (mt->valueType == NULL) {
            void **pf = (void**)(body + mt->offset);
            void *ref = *pf;
            if (ref != NULL) {
                void *adj = (void*)il2c_adjusted_reference(ref);
                IL2C_REF_HEADER *rh = il2c_get_header__(adj);
                if (rh == target) gc_diag_report_ref(holder, label, "fieldOff", (unsigned)mt->offset, printed);
            }
        }
    }
}

static void gc_diag_scan_holder(IL2C_REF_HEADER *h, IL2C_REF_HEADER *target, const char *label, int *printed)
{
    uint8_t *body = (uint8_t*)h + sizeof(IL2C_REF_HEADER);
    if (h->type == il2c_typeof(System_Array)) {
        System_Array *a = (System_Array*)body;
        IL2C_RUNTIME_TYPE et = a->elementType__;
        if (et != NULL && (et->flags & IL2C_TYPE_VALUE) != IL2C_TYPE_VALUE &&
            (et->flags & IL2C_TYPE_WITH_MARK_HANDLER) != IL2C_TYPE_WITH_MARK_HANDLER) {
            uint32_t es = (uint32_t)il2c_sizeof__(et);
            uint8_t *p = (uint8_t*)il2c_array_item0ptr__(a);
            intptr_t i;
            for (i = 0; i < a->Length; i++) {
                void *ref = *(void**)(p + (uintptr_t)i * es);
                if (ref != NULL) {
                    void *adj = (void*)il2c_adjusted_reference(ref);
                    IL2C_REF_HEADER *rh = il2c_get_header__(adj);
                    if (rh == target) gc_diag_report_ref(h, label, "elem", (unsigned)i, printed);
                }
            }
        }
    } else {
        gc_diag_scan_type(h, h->type, body, target, label, printed);
    }
}

static void gc_diag_scan_target(IL2C_REF_HEADER *target, const char *label)
{
    IL2C_REF_HEADER *h;
    int printed = 0;
    IL2C_STATIC_FIELDS *sf = g_pBeginStaticFields__;
    for (h = g_pBeginHeader__; h != NULL; h = h->pNext) {
        if (h->type != NULL && h->type != il2c_typeof(System_Array) && h->type->pTypeName != NULL &&
            strcmp(h->type->pTypeName, "Celeste.Decal") == 0 &&
            strcmp(label, "Level") == 0) continue;
        gc_diag_scan_holder(h, target, label, &printed);
    }
    while (sf != NULL) {
        uint16_t ri, rc = sf->objRefCount__;
        for (ri = 0; ri < rc; ri++) {
            void *ref = (void*)sf->pReferences__[ri];
            if (ref != NULL) {
                void *adj = (void*)il2c_adjusted_reference(ref);
                IL2C_REF_HEADER *rh = il2c_get_header__(adj);
                if (rh == target) {
                    if (printed < 24) {
                        char line[200];
                        snprintf(line, sizeof(line), "MEM GC ref %s STATIC blk=%08x slot=%u\n",
                                 label, (unsigned)(uintptr_t)sf, (unsigned)ri);
                        mgrt_plat_log(line);
                        printed++;
                    }
                }
            }
        }
        sf = sf->pNext__;
    }
}

void il2c_mem_report(void)
{
    static uint8_t taken[GCMEM_SLOTS];
    char line[256];
    int k, i;
    memset(taken, 0, sizeof(taken));
    snprintf(line, sizeof(line), "MEM GC live=%.2fMB objs=%u gc_count=%u\n",
             (double)mgrt_gc_live_bytes / (1024.0 * 1024.0), (unsigned)mgrt_gc_live, (unsigned)mgrt_gc_count);
    mgrt_plat_log(line);
    for (k = 0; k < 16; k++) {
        uint64_t best = 0;
        int bi = -1;
        for (i = 0; i < GCMEM_SLOTS; i++) {
            if (!taken[i] && g_gcmem[i].used && g_gcmem[i].bytes > best) {
                best = g_gcmem[i].bytes;
                bi = i;
            }
        }
        if (bi < 0 || best == 0) break;
        taken[bi] = 1;
        {
            const GcMemSlot *s = &g_gcmem[bi];
            const char *nm = (s->type != NULL && s->type->pTypeName != NULL) ? s->type->pTypeName : "?";
            snprintf(line, sizeof(line), "MEM GC top%.2d %6.2fMB n=%u %s%s\n", k + 1,
                     (double)s->bytes / (1024.0 * 1024.0), (unsigned)s->count,
                     s->is_array ? "[] " : "", nm);
            mgrt_plat_log(line);
        }
    }
    /* Port (PSP) Fase 1 diagnostics: counts of interesting classes/arrays and direct
     * static roots pointing at large objects (map block addresses with psp-nm offline). */
    {
        static const char *const sel[] = {
            "Celeste.Level", "Celeste.Player", "Celeste.MapData", "Celeste.LevelLoader",
            "Celeste.LevelExit", "Celeste.OverworldLoader", "Celeste.Overworld", "Celeste.Session",
            "Celeste.BadelineOldsite", "Celeste.Decal", "Monocle.VirtualTexture", "Monocle.MTexture",
            "Microsoft.Xna.Framework.Graphics.Texture2D", "System.Char", "System.Single",
            "Microsoft.Xna.Framework.Graphics.VertexPositionColor", "System.Byte", "Microsoft.Xna.Framework.Graphics.VertexPositionColorTexture"
        };
        unsigned si; int printed = 0;
        for (i = 0; i < GCMEM_SLOTS; i++) {
            const GcMemSlot *s = &g_gcmem[i];
            const char *nm;
            if (!s->used || s->type == NULL || s->type->pTypeName == NULL) continue;
            nm = s->type->pTypeName;
            for (si = 0; si < sizeof(sel) / sizeof(sel[0]); si++) {
                if (strcmp(nm, sel[si]) == 0) {
                    snprintf(line, sizeof(line), "MEM GC sel %s%s n=%u bytes=%u\n",
                             s->is_array ? "[] " : "", nm, (unsigned)s->count, (unsigned)s->bytes);
                    mgrt_plat_log(line);
                    break;
                }
            }
        }
        {
            IL2C_REF_HEADER *h;
            IL2C_REF_HEADER *levelH = NULL, *playerH = NULL;
            for (h = g_pBeginHeader__; h != NULL; h = h->pNext) {
                const char *tn;
                if (h->type == NULL || h->type == il2c_typeof(System_Array) || h->type->pTypeName == NULL) continue;
                tn = h->type->pTypeName;
                if (strcmp(tn, "Celeste.Level") == 0) levelH = h;
                else if (strcmp(tn, "Celeste.Player") == 0) playerH = h;
            }
            /* Port (PSP) hardware: reference-holder scanning disabled (crashed on real PSP at level_loaded). */
            (void)levelH; (void)playerH;
            {
                static const char *const dumpTn[] = {
                    "Monocle.MTexture", "System.Single", "System.Char",
                    "Celeste.Player+ChaserState",
                    "Microsoft.Xna.Framework.Graphics.VertexPositionColor"
                };
                unsigned ti;
                for (ti = 0; ti < sizeof(dumpTn) / sizeof(dumpTn[0]); ti++) {
                    IL2C_REF_HEADER *topH[6]; intptr_t topL[6]; int t, k;
                    for (t = 0; t < 6; t++) { topH[t] = NULL; topL[t] = 0; }
                    for (h = g_pBeginHeader__; h != NULL; h = h->pNext) {
                        System_Array *a; IL2C_RUNTIME_TYPE et; intptr_t len;
                        if (h->type != il2c_typeof(System_Array)) continue;
                        a = (System_Array *)((uint8_t*)h + sizeof(IL2C_REF_HEADER));
                        et = a->elementType__;
                        if (et == NULL || et->pTypeName == NULL || strcmp(et->pTypeName, dumpTn[ti]) != 0) continue;
                        len = a->Length;
                        if (len <= topL[5]) continue;
                        for (k = 5; k > 0 && len > topL[k - 1]; k--) { topL[k] = topL[k - 1]; topH[k] = topH[k - 1]; }
                        topL[k] = len; topH[k] = h;
                    }
                    for (t = 0; t < 6; t++) {
                        char line[256]; int n;
                        if (topH[t] == NULL) break;
                        {
                            System_Array *a = (System_Array *)((uint8_t*)topH[t] + sizeof(IL2C_REF_HEADER));
                            n = snprintf(line, sizeof(line), "MEM GC arr [%s] len=%u bytes=%u", dumpTn[ti],
                                         (unsigned)topL[t],
                                         (unsigned)(sizeof(System_Array) + (uintptr_t)topL[t] * il2c_sizeof__(a->elementType__)));
                            if (strcmp(dumpTn[ti], "Monocle.MTexture") == 0 || strcmp(dumpTn[ti], "System.Char") == 0) {
                                uint8_t *p = (uint8_t*)il2c_array_item0ptr__(a);
                                if (strcmp(dumpTn[ti], "Monocle.MTexture") == 0) {
                                    void *ref = topL[t] > 0 ? *(void**)p : NULL;
                                    n += snprintf(line + n, sizeof(line) - (size_t)n, " first=");
                                    if (ref != NULL) {
                                        IL2C_REF_HEADER *rh = il2c_get_header__(il2c_adjusted_reference(ref));
                                        System_String *ap = *(System_String**)((uint8_t*)rh + sizeof(IL2C_REF_HEADER) + 4);
                                        const uint16_t *s = ap != NULL ? (const uint16_t*)ap->string_body__ : NULL;
                                        int c;
                                        if (s != NULL) for (c = 0; c < 40 && s[c] != 0 && n < (int)sizeof(line) - 2; c++)
                                            line[n++] = (s[c] >= 32 && s[c] < 127) ? (char)s[c] : '?';
                                        line[n] = 0;
                                    }
                                } else {
                                    const uint16_t *s = (const uint16_t*)p; int c;
                                    n += snprintf(line + n, sizeof(line) - (size_t)n, " txt=");
                                    for (c = 0; c < 48 && c < topL[t] && n < (int)sizeof(line) - 2; c++)
                                        line[n++] = (s[c] >= 32 && s[c] < 127) ? (char)s[c] : '.';
                                    line[n] = 0;
                                }
                            }
                        }
                        mgrt_plat_log(line);
                    }
                }
            }
            {
                IL2C_REF_HEADER *best = NULL;
                intptr_t bestLen = 0;
                for (h = g_pBeginHeader__; h != NULL; h = h->pNext) {
                    if (h->type != il2c_typeof(System_Array)) continue;
                    {
                        System_Array *a = (System_Array *)((uint8_t*)h + sizeof(IL2C_REF_HEADER));
                        IL2C_RUNTIME_TYPE et = a->elementType__;
                        if (et != NULL && et->pTypeName != NULL && strcmp(et->pTypeName, "System.Char") == 0 &&
                            a->Length > bestLen) { best = h; bestLen = a->Length; }
                    }
                }
                if (best != NULL) {
                    char line[160];
                    snprintf(line, sizeof(line), "MEM GC chararr len=%u\n", (unsigned)bestLen);
                    mgrt_plat_log(line);
                }
            }
            {
                static const char *const extra[] = {
                    "Celeste.DreamWipe", "Celeste.TextMenu",
                    "Celeste.Level+<>c__DisplayClass153_0", "System.Action",
                    "System.Action`1", "Monocle.Coroutine"
                };
                unsigned ei;
                for (ei = 0; ei < sizeof(extra) / sizeof(extra[0]); ei++) {
                    int n = 0;
                    for (h = g_pBeginHeader__; h != NULL; h = h->pNext) {
                        if (h->type == NULL || h->type == il2c_typeof(System_Array) || h->type->pTypeName == NULL) continue;
                        if (strcmp(h->type->pTypeName, extra[ei]) == 0) {
                            if (++n <= 6) { /* scan disabled */ }
                        }
                    }
                }
            }
        }
        {
            IL2C_STATIC_FIELDS *sf = g_pBeginStaticFields__;
            while (sf != NULL) {
                uint16_t ri, rc = sf->objRefCount__;
                for (ri = 0; ri < rc; ri++) {
                    void *ref = (void*)sf->pReferences__[ri];
                    IL2C_REF_HEADER *h;
                    IL2C_RUNTIME_TYPE ty;
                    uint64_t bytes;
                    int isArr = 0;
                    const char *nm;
                    if (ref == NULL) continue;
                    h = ((IL2C_REF_HEADER*)ref) - 1;
                    ty = h->type;
                    if (ty == NULL) continue;
                    if (ty == il2c_typeof(System_Array)) {
                        System_Array *a = (System_Array *)ref;
                        bytes = sizeof(System_Array) + (uint64_t)a->Length * il2c_sizeof__(a->elementType__);
                        ty = a->elementType__;
                        isArr = 1;
                    } else {
                        bytes = ty->bodySize + sizeof(IL2C_REF_HEADER);
                    }
                    nm = (ty != NULL && ty->pTypeName != NULL) ? ty->pTypeName : "?";
                    if (isArr ? (bytes >= 32768u) : (strstr(nm, "Celeste.Level") != NULL || strcmp(nm, "Celeste.Player") == 0 || strcmp(nm, "Celeste.OverworldLoader") == 0 || strcmp(nm, "Celeste.Overworld") == 0 || strcmp(nm, "Celeste.MapData") == 0 || strcmp(nm, "Celeste.Session") == 0)) {
                        if (printed < 40) {
                            snprintf(line, sizeof(line), "MEM GC root blk=%08x slot=%u -> %s%s %uB\n",
                                     (unsigned)(uintptr_t)sf, (unsigned)ri,
                                     isArr ? "[] " : "", nm, (unsigned)bytes);
                            mgrt_plat_log(line);
                            printed++;
                        }
                    }
                }
                sf = sf->pNext__;
            }
        }
    }
}
#else
void il2c_mem_report(void)
{
    extern void mgrt_plat_log(const char *text);
    mgrt_plat_log("MEM GC report disabled (build without MGRT_MEM_REPORT)\n");
}
#endif

#if !defined(IL2C_USE_RUNTIME_GIANT_LOCK)
static void il2c_enter_for_collect__(void)
{
    // It has to be invoked from inside for GC process.
    il2c_assert(g_ExecutingCollection__ >= 1);

    IL2C_ROOT_REFERENCES* pRootReferences = g_pRootReferences__;
    while (il2c_likely__(pRootReferences != NULL))
    {
        uint8_t index;
        volatile System_Object* volatile* ppReference;
        for (index = 0, ppReference = &pRootReferences->pReferences[0];
            il2c_likely__(index < sizeof(pRootReferences->pReferences) / sizeof(void*));
            index++, ppReference++)
        {
            // This slot is assigned.
            IL2C_RUNTIME_THREAD* pRuntimeThread = (IL2C_RUNTIME_THREAD*)*ppReference;
            if (il2c_likely__(pRuntimeThread != NULL))
            {
                il2c_assert(pRuntimeThread->thread.vptr0__ == &System_Threading_Thread_VTABLE__);

                il2c_enter_monitor_lock__((void*)&pRuntimeThread->context.lockForCollect);
            }
        }

        pRootReferences = pRootReferences->pNext;
    }
}

static void il2c_exit_for_collect__(void)
{
    // It has to be invoked from inside for GC process.
    il2c_assert(g_ExecutingCollection__ >= 1);

    IL2C_ROOT_REFERENCES* pRootReferences = g_pRootReferences__;
    while (il2c_likely__(pRootReferences != NULL))
    {
        uint8_t index;
        volatile System_Object* volatile* ppReference;
        for (index = 0, ppReference = &pRootReferences->pReferences[0];
            il2c_likely__(index < sizeof(pRootReferences->pReferences) / sizeof(void*));
            index++, ppReference++)
        {
            // This slot is assigned.
            IL2C_RUNTIME_THREAD* pRuntimeThread = (IL2C_RUNTIME_THREAD*)*ppReference;
            if (il2c_likely__(pRuntimeThread != NULL))
            {
                il2c_assert(pRuntimeThread->thread.vptr0__ == &System_Threading_Thread_VTABLE__);

                il2c_exit_monitor_lock__((void*)&pRuntimeThread->context.lockForCollect);
            }
        }

        pRootReferences = pRootReferences->pNext;
    }
}
#endif

////////////////////////////////////////////////////////////////////////////////////////

#if defined(IL2C_USE_LINE_INFORMATION)
void il2c_collect__(const char* pFile, int line)
#else
void il2c_collect__(void)
#endif
{
    // MonoGame Homebrew Toolkit: profiling (runtime/core, weak: not linked in the poc)
    extern bool g_mgrt_profile __attribute__((weak));
    extern uint64_t mgrt_plat_time_us(void) __attribute__((weak));
    extern void mgrt_profile_add(int slot, uint64_t us) __attribute__((weak));
    const bool mgrt_timed = &g_mgrt_profile != NULL && g_mgrt_profile && mgrt_plat_time_us != NULL;
    const uint64_t mgrt_t0 = mgrt_timed ? mgrt_plat_time_us() : 0;
    extern void mgrt_plat_log(const char *text) __attribute__((weak));
    extern int mgrt_core_heap_end(void) __attribute__((weak));
    extern void mgrt_core_gc_trim_memory(void) __attribute__((weak));
    const uint64_t mgrt_dg0 = mgrt_plat_time_us != NULL ? mgrt_plat_time_us() : 0;

    // Ignores reentrant by the finalizers.
    if (il2c_unlikely__(il2c_iinc(&g_ExecutingCollection__) >= 2))
    {
        il2c_idec(&g_ExecutingCollection__);
        return;
    }

#if defined(_DEBUG)
    const uint32_t collectCount = g_CollectCount++;
    if (il2c_unlikely__(g_CollectCountBreak != -1))
    {
        il2c_assert(collectCount != (uint32_t)g_CollectCountBreak);
    }
#endif

    // Take GC locks.
    il2c_enter_monitor_lock__(&g_GlobalLockForCollect__);
#if !defined(IL2C_USE_RUNTIME_GIANT_LOCK)
    il2c_enter_for_collect__();
#endif

#if defined(IL2C_USE_LINE_INFORMATION)
    il2c_runtime_debug_log_format(
        L"il2c_collect__: begin: {0:u}: Header=0x{1:p}, StaticFields=0x{2:p}, markIndex={3:x}, {4:s}({5:d})",
        collectCount,
        g_pBeginHeader__,
        g_pBeginStaticFields__,
        g_CollectionMarkIndex__,
        pFile, line);
#elif defined(_DEBUG)
    il2c_runtime_debug_log(
        L"il2c_collect__: begin: {0:u}: Header=0x{1:p}, StaticFields=0x{2:p}, markIndex={3:x}",
        collectCount,
        g_pBeginHeader__,
        g_pBeginStaticFields__,
        g_CollectionMarkIndex__);
#else
    il2c_runtime_debug_log(L"il2c_collect__: begin");
#endif

    //////////////////////////////////////////////////
    // GC Step 1:

    // Port (PSP): drop the System.Type wrapper cache before marking (its objects are not GC
    // roots; this way no cached pointer can survive a sweep).
    {
        extern void mgrt_type_cache_clear(void);
        mgrt_type_cache_clear();
    }

    // Note: Traditional mark-sweep GC's first step is clearing markings.
    //   The IL2C GC skips this step and mark/clear flag indicates with inverse arithmetic
    //   between g_CollectionMarkIndex__ and characteristic's MARK_INDEX.
    //   The instances characteristic MARK_INDEX will indicate last stats, so makes NOT MARKED if inversed this flag.
    il2c_ixor(&g_CollectionMarkIndex__, IL2C_CHARACTERISTIC_MARK_INDEX);

    il2c_check_heap();

    //////////////////////////////////////
    // GC Step 2:

    const uint64_t mgrt_mark_t0 = mgrt_plat_time_us != NULL ? mgrt_plat_time_us() : 0;
    gc_trace = gc_mark_trace_on();
    gc_mark_stats = gc_trace;
    gc_mark_depth = 0; gc_mark_max_depth = 0; gc_mark_next_depth_log = 32; gc_mark_visits = 0;
    il2c_step2_mark_gcmark__(g_pBeginStaticFields__, 0);
    il2c_check_heap();

    il2c_step2_mark_gcmark_for_root_referfences__(g_pRootReferences__);
    il2c_check_heap();
    il2c_step2_mark_gcmark_for_root_referfences__(g_pFixedReferences__);
    il2c_check_heap();
    mgrt_gc_phase_mark_us = (mgrt_plat_time_us != NULL ? mgrt_plat_time_us() : 0) - mgrt_mark_t0;

    //////////////////////////////////////////////////
    // GC Step 3:

    il2c_step3_sweep_garbage__();
    {
        /* Port (PSP): drop cached String lengths, their addresses may be recycled now. */
        extern void mgrt_strlen_cache_clear(void);
        mgrt_strlen_cache_clear();
    }
    il2c_check_heap();

#if defined(IL2C_USE_LINE_INFORMATION)
    il2c_runtime_debug_log_format(
        L"il2c_collect__: finished: {0:u}: pendingRemains={1:u}, {2:s}({3:d})",
        collectCount,
        g_PendingRemains__,
        pFile,
        line);
#elif defined(_DEBUG)
    il2c_runtime_debug_log_format(
        L"il2c_collect__: finished: {0:u}: pendingRemains={1:u}",
        collectCount,
        g_PendingRemains__);
#else
    il2c_runtime_debug_log_format(
        L"il2c_collect__: finished: pendingRemains={0:u}",
        g_PendingRemains__);
#endif

    // Release GC locks.
#if !defined(IL2C_USE_RUNTIME_GIANT_LOCK)
    il2c_exit_for_collect__();
#endif
    il2c_exit_monitor_lock__(&g_GlobalLockForCollect__);

    il2c_idec(&g_ExecutingCollection__);
    if (mgrt_timed) mgrt_profile_add(2 /* MGRT_PROF_GC */, mgrt_plat_time_us() - mgrt_t0);
    if (mgrt_dg0 != 0 && mgrt_plat_time_us != NULL) {
        const uint64_t dg_us = mgrt_plat_time_us() - mgrt_dg0;
        mgrt_gc_count++;
        mgrt_gc_total_us += dg_us;
        mgrt_gc_last_us = dg_us;
    }
    /* Port (PSP): after the sweep, release the free space at the top of the heap. Raw atlas
     * pages are NOT evicted here: evicting them on every GC made the next frames reload them
     * from the Memory Stick (steady disk churn); they stay in the LRU pool / trim at scene
     * transitions instead. */
    if (mgrt_core_gc_trim_memory != NULL && mgrt_gc_freed > 1024u) mgrt_core_gc_trim_memory();
    /* Optional compact per-GC diagnostics (features.cfg: gclog). Written after all phases are
     * measured so the log I/O itself does not inflate the timings. Off in normal play: every
     * log line is a Memory Stick open/write/close (several ms on real hardware). */
    if (gc_log_on() && mgrt_plat_log != NULL) {
        char lg[176];
        const uint64_t total = mgrt_plat_time_us != NULL ? mgrt_plat_time_us() - mgrt_dg0 : 0;
        snprintf(lg, sizeof(lg), "DBG GC total=%.0fus mark=%.0f cls=%.0f free=%.0f live=%u freed=%u lb=%.2fMB heap=%d\n",
                 (double)total, (double)mgrt_gc_phase_mark_us, (double)mgrt_gc_phase_cls_us,
                 (double)mgrt_gc_phase_free_us, (unsigned)mgrt_gc_live, (unsigned)mgrt_gc_freed,
                 (double)mgrt_gc_live_bytes / (1024.0 * 1024.0),
                 mgrt_core_heap_end != NULL ? mgrt_core_heap_end() : 0);
        mgrt_plat_log(lg);
    }
    if (g_gc_census_request) {
        g_gc_census_request = 0;
        gc_census_run__();
    }
}

/* Debug census (features.cfg: census): exact post-GC live objects grouped by type, requested by
 * the platform memory report and emitted on the next collection. No steady-state cost. */
static void gc_census_run__(void)
{
    typedef struct { IL2C_RUNTIME_TYPE type; uint64_t bytes; uint32_t count; uint8_t is_array; uint8_t used; } GCensusSlot;
    enum { CSLOTS = 1024 };
    const int heap_snap = mgrt_core_heap_end != NULL ? mgrt_core_heap_end() : 0;
    GCensusSlot *tab;
    IL2C_REF_HEADER *h;
    uint32_t objs = 0;
    uint64_t total = 0;
    int i, k;
    char line[256];
    if (mgrt_plat_log == NULL) return;
    tab = (GCensusSlot *)calloc(CSLOTS, sizeof(GCensusSlot));
    if (tab == NULL) return;
    for (h = g_pBeginHeader__; h != NULL; h = h->pNext) {
        IL2C_RUNTIME_TYPE ty = h->type;
        uintptr_t body;
        uint8_t is_array = 0;
        uint32_t slot, n;
        uint64_t total_sz;
        if (ty == NULL) continue;
        if (ty == il2c_typeof(System_Array)) {
            System_Array *a = (System_Array *)(h + 1);
            body = sizeof(System_Array) + (uintptr_t)a->Length * il2c_sizeof__(a->elementType__);
            ty = a->elementType__;
            is_array = 1;
            if (ty == NULL) continue;
        } else {
            body = ty->bodySize;
        }
        total_sz = (uint64_t)sizeof(IL2C_REF_HEADER) + (uint64_t)body;
        total += total_sz;
        objs++;
        slot = (uint32_t)(((((uintptr_t)ty) >> 3) ^ (is_array ? 0x9e3779b9u : 0u))) & (CSLOTS - 1);
        for (n = 0; n < CSLOTS; n++) {
            GCensusSlot *s = &tab[slot];
            if (!s->used) { s->used = 1; s->type = ty; s->is_array = is_array; s->bytes = total_sz; s->count = 1; break; }
            if (s->type == ty && s->is_array == is_array) { s->bytes += total_sz; s->count++; break; }
            slot = (slot + 1) & (CSLOTS - 1);
        }
    }
    snprintf(line, sizeof(line), "CENSUS objs=%u bytes=%.2fMB heap=%d\n", (unsigned)objs,
             (double)total / (1024.0 * 1024.0), heap_snap);
    mgrt_plat_log(line);
    for (k = 0; k < 30; k++) {
        uint64_t best = 0;
        int bi = -1;
        for (i = 0; i < CSLOTS; i++) if (tab[i].used && tab[i].bytes > best) { best = tab[i].bytes; bi = i; }
        if (bi < 0) break;
        {
            GCensusSlot *s = &tab[bi];
            const char *nm = (s->type != NULL && s->type->pTypeName != NULL) ? s->type->pTypeName : "?";
            snprintf(line, sizeof(line), "CENSUS %02d %6.2fMB n=%6u %s%s\n", k + 1,
                     (double)s->bytes / (1024.0 * 1024.0), (unsigned)s->count, s->is_array ? "[] " : "", nm);
            mgrt_plat_log(line);
            s->used = 0;
        }
    }
    free(tab);
}

////////////////////////////////////////////////////////////////////////////////////////

void il2c_collect_for_final_shutdown__(void)
{
    int xrFinalRounds = 0;
    const interlock_t executingCollection = il2c_iinc(&g_ExecutingCollection__);
    il2c_assert(executingCollection == 1);

#if defined(_DEBUG)
    const uint32_t collectCount = g_CollectCount++;
    if (il2c_unlikely__(g_CollectCountBreak != -1))
    {
        il2c_assert(collectCount != (uint32_t)g_CollectCountBreak);
    }
#endif

    // Take GC locks.
    il2c_enter_monitor_lock__(&g_GlobalLockForCollect__);
#if !defined(IL2C_USE_RUNTIME_GIANT_LOCK)
    il2c_enter_for_collect__();
#endif

    il2c_check_heap();

#if defined(_DEBUG)
    il2c_runtime_debug_log_format(
        L"il2c_collect_for_final_shutdown__: begin: {0:u}: Header=0x{1:p}, StaticFields=0x{2:p}, markIndex={3:x}",
        collectCount,
        g_pBeginHeader__,
        g_pBeginStaticFields__,
        g_CollectionMarkIndex__);
#else
    il2c_runtime_debug_log(
        L"il2c_collect_for_final_shutdown__: begin");
#endif

    // Exhaust all instances
    while (1)
    {
        //////////////////////////////////////////////////
        // GC Step 1:

        // Note: Traditional mark-sweep GC's first step is clearing markings.
        //   The IL2C GC skips this step and mark/clear flag indicates with inverse arithmetic
        //   between g_CollectionMarkIndex__ and characteristic's MARK_INDEX.
        //   The instances characteristic MARK_INDEX will indicate last stats, so makes NOT MARKED if inversed this flag.
        il2c_ixor(&g_CollectionMarkIndex__, IL2C_CHARACTERISTIC_MARK_INDEX);

        //////////////////////////////////////
        // GC Step 2:

        // The final GC step has to ignore both static fields, root references and fixed references.
        // Step 3 collects all instances if GC doesn't have collecting problems ;)
        il2c_unregister_all_root_references_for_final_shutdown__(&g_pRootReferences__);
        il2c_check_heap();
        il2c_unregister_all_root_references_for_final_shutdown__(&g_pFixedReferences__);
        il2c_check_heap();

        //////////////////////////////////////////////////
        // GC Step 3:

        const uintptr_t remains = il2c_step3_sweep_garbage__();
        il2c_check_heap();
        if (remains == 0)
        {
            break;
        }
        // MonoGame Homebrew Toolkit (fix 48): upstream loops until nothing remains, forever when an
        // instance stays (the 2D Platformer hung after its last frame). Freeing at exit is
        // only tidiness; the process ends right after.
        if (++xrFinalRounds >= 4)
        {
            break;
        }
    }

    // Release monitor locks.
    il2c_release_all_monitor_lock_for_final_shutdown__();

#if defined(_DEBUG)
    il2c_runtime_debug_log_format(
        L"il2c_collect_for_final_shutdown__: finished: {0:u}",
        collectCount);
#else
    il2c_runtime_debug_log(
        L"il2c_collect_for_final_shutdown__: finished");
#endif

    // Release GC locks.
#if !defined(IL2C_USE_RUNTIME_GIANT_LOCK)
    il2c_exit_for_collect__();
#endif
    il2c_exit_monitor_lock__(&g_GlobalLockForCollect__);

    il2c_idec(&g_ExecutingCollection__);
}

/////////////////////////////////////////////////////////////
// Default GC mark handlers for using from externals.

void il2c_default_mark_handler_for_objref__(void* pReference)
{
    il2c_assert(pReference != NULL);

    // It has to be invoked from inside for GC process.
    il2c_assert(g_ExecutingCollection__ >= 1);
    if (gc_trace && mgrt_plat_log != NULL) {
        char tb[64];
        snprintf(tb, sizeof(tb), "MKD %08x\n", (unsigned)(uintptr_t)pReference);
        mgrt_plat_log(tb);
    }
    if (!gc_ptr_ok(pReference) || !gc_ptr_ok((const void *)*(const uintptr_t *)pReference)) {
        gc_bad_log("handler-ref", NULL, 0, (unsigned)(uintptr_t)pReference);
        return;
    }

    System_Object * pAdjustedReference = il2c_adjusted_reference(pReference);
    if (!gc_ptr_ok(pAdjustedReference)) {
        gc_bad_log("handler-adjust", NULL, 0, (unsigned)(uintptr_t)pReference);
        return;
    }
    TRY_GET_HEADER(pHeader, pAdjustedReference)
    {
        if (!gc_type_ok(pHeader->type)) {
            gc_bad_log("handler-type", NULL, 0, (unsigned)(uintptr_t)pHeader->type);
            return;
        }
        il2c_runtime_debug_log_format(
            L"il2c_default_mark_handler_for_objref__ [1]: pReference=0x{0:p}, pAdjustedReference=0x{1:p}, type={2:s}, characteristic=0x{3:x}",
            pReference,
            pAdjustedReference,
            pHeader->type->pTypeName,
            pHeader->characteristic);

        // Traverse recursively.
        gc_mark_validated__(pAdjustedReference, pHeader);
    }
    else
    {
        il2c_runtime_debug_log_format(
            L"il2c_default_mark_handler_for_objref__ [2]: pReference=0x{0:p}, pAdjustedReference=0x{1:p}, type={2:s}, characteristic=0x{3:x}",
            pReference,
            pAdjustedReference,
            pHeader->type->pTypeName,
            pHeader->characteristic);
    }
}

void il2c_default_mark_handler_for_value_type__(void* pValue, IL2C_RUNTIME_TYPE valueType)
{
    il2c_assert(pValue != NULL);
    il2c_assert(valueType != NULL);
    il2c_assert((valueType->flags & IL2C_TYPE_VALUE) == IL2C_TYPE_VALUE);

    // It has to be invoked from inside for GC process.
    il2c_assert(g_ExecutingCollection__ >= 1);

    // Traverse recursively.
    il2c_mark_handler_recursive__(pValue, valueType, 0);
}

void il2c_default_mark_handler_for_tracking_information__(IL2C_GC_TRACKING_INFORMATION* pTrackingInformation)
{
    il2c_assert(pTrackingInformation != NULL);

    // It has to be invoked from inside for GC process.
    il2c_assert(g_ExecutingCollection__ >= 1);

    // Traverse recursively.
    il2c_step2_mark_gcmark__(pTrackingInformation, 1);
}
