////////////////////////////////////////////////////////////////////////////
//
// MonoGame Homebrew Toolkit addition to the IL2C runtime (fix 41): typeof(T).
//
////////////////////////////////////////////////////////////////////////////

#include "il2c_private.h"

/* Port (PSP): typeof(T) / Object.GetType() allocated a new System.Type wrapper on every call
 * (tens of thousands per GC in Celeste: CollideCheck<T>, Tracker.GetEntity<T>...). Intern one
 * wrapper per RTTI in a small direct-mapped cache. The cache is cleared at the START of every
 * GC (before marking), so no cached pointer is ever stale: objects only reachable from the
 * cache are collected, and a later lookup creates a fresh wrapper. Type equality/hash use
 * type__ (not the wrapper), so interning is indistinguishable from new wrappers. */
#define MGRT_TYPE_CACHE 256
typedef struct { IL2C_RUNTIME_TYPE rtti; System_Type* obj; } MgrtTypeCacheSlot;
static MgrtTypeCacheSlot g_type_cache[MGRT_TYPE_CACHE];

void mgrt_type_cache_clear(void)
{
    memset(g_type_cache, 0, sizeof(g_type_cache));
}

System_Type* mgrt_type_from_rtti(IL2C_RUNTIME_TYPE rtti)
{
    uintptr_t slot = (((uintptr_t)rtti) >> 3) & (MGRT_TYPE_CACHE - 1);
    if (rtti != NULL && g_type_cache[slot].rtti == rtti) return g_type_cache[slot].obj;
    {
        System_Type* pType = il2c_get_uninitialized_object(System_Type);
        pType->type__ = rtti;
        g_type_cache[slot].rtti = rtti;
        g_type_cache[slot].obj = pType;
        return pType;
    }
}

System_Type* System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(System_RuntimeTypeHandle handle)
{
    return mgrt_type_from_rtti(handle.type__);
}

