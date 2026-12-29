// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public struct */ typedef struct System_Collections_Generic_KeyValuePair_Char_Autotiler_TerrainType_ System_Collections_Generic_KeyValuePair_Char_Autotiler_TerrainType_;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_ValueType_VTABLE_DECL__ System_Collections_Generic_KeyValuePair_Char_Autotiler_TerrainType__VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Collections.Generic.KeyValuePair(Char,Autotiler+TerrainType)

// [1-1-2] Struct layout
/* public struct */ struct System_Collections_Generic_KeyValuePair_Char_Autotiler_TerrainType_
{
    wchar_t key;
    Celeste_Autotiler_TerrainType* value;
};

// [1-5-1] VTable (Same as System.ValueType)
#define System_Collections_Generic_KeyValuePair_Char_Autotiler_TerrainType__VTABLE__ System_ValueType_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Collections_Generic_KeyValuePair_Char_Autotiler_TerrainType_);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Collections.Generic.KeyValuePair(Char,Autotiler+TerrainType)

extern /* public sealed */ wchar_t System_Collections_Generic_KeyValuePair_Char_Autotiler_TerrainType__get_Key(System_Collections_Generic_KeyValuePair_Char_Autotiler_TerrainType_* this__);
extern /* public sealed */ Celeste_Autotiler_TerrainType* System_Collections_Generic_KeyValuePair_Char_Autotiler_TerrainType__get_Value(System_Collections_Generic_KeyValuePair_Char_Autotiler_TerrainType_* this__);
extern /* public sealed */ void System_Collections_Generic_KeyValuePair_Char_Autotiler_TerrainType___ctor__System_Char_Celeste_Autotiler_TerrainType(System_Collections_Generic_KeyValuePair_Char_Autotiler_TerrainType_* this__, wchar_t key, Celeste_Autotiler_TerrainType* value);

#endif

#ifdef __cplusplus
}
#endif
