// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public struct */ typedef struct System_Collections_Generic_HashSet_LevelTemplate__Entry System_Collections_Generic_HashSet_LevelTemplate__Entry;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_ValueType_VTABLE_DECL__ System_Collections_Generic_HashSet_LevelTemplate__Entry_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Collections.Generic.HashSet(LevelTemplate)+Entry

// [1-1-2] Struct layout
/* public struct */ struct System_Collections_Generic_HashSet_LevelTemplate__Entry
{
    int32_t hashCode;
    int32_t next;
    Celeste_Editor_LevelTemplate* value;
};

// [1-5-1] VTable (Same as System.ValueType)
#define System_Collections_Generic_HashSet_LevelTemplate__Entry_VTABLE__ System_ValueType_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Collections_Generic_HashSet_LevelTemplate__Entry);

#endif

#ifdef __cplusplus
}
#endif
