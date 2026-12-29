// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public static class */ typedef struct Monocle_Cache Monocle_Cache;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Monocle_Cache_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Monocle.Cache

// [1-1-2] Class layout
/* public static class */ struct Monocle_Cache
{
    Monocle_Cache_VTABLE_DECL__* vptr0__;
};

// [1-5-1] VTable (Same as System.Object)
#define Monocle_Cache_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_Cache);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Monocle.Cache

extern System_Collections_Generic_Dictionary_Type_Stack_Entity__** Monocle_Cache_cache_HANDLER__(void);
/* public static */ #define Monocle_Cache_cache_REF__ (Monocle_Cache_cache_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.Cache

extern /* public static sealed */ void Monocle_Cache_ClearAll(void);

#endif

#ifdef __cplusplus
}
#endif
