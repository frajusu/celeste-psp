// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public struct */ typedef struct System_Collections_Generic_KeyValuePair_String_Color_ System_Collections_Generic_KeyValuePair_String_Color_;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_ValueType_VTABLE_DECL__ System_Collections_Generic_KeyValuePair_String_Color__VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Collections.Generic.KeyValuePair(String,Color)

// [1-1-2] Struct layout
/* public struct */ struct System_Collections_Generic_KeyValuePair_String_Color_
{
    System_String* key;
    Microsoft_Xna_Framework_Color value;
};

// [1-5-1] VTable (Same as System.ValueType)
#define System_Collections_Generic_KeyValuePair_String_Color__VTABLE__ System_ValueType_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Collections_Generic_KeyValuePair_String_Color_);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Collections.Generic.KeyValuePair(String,Color)

extern /* public sealed */ System_String* System_Collections_Generic_KeyValuePair_String_Color__get_Key(System_Collections_Generic_KeyValuePair_String_Color_* this__);
extern /* public sealed */ Microsoft_Xna_Framework_Color System_Collections_Generic_KeyValuePair_String_Color__get_Value(System_Collections_Generic_KeyValuePair_String_Color_* this__);
extern /* public sealed */ void System_Collections_Generic_KeyValuePair_String_Color___ctor__System_String_Microsoft_Xna_Framework_Color(System_Collections_Generic_KeyValuePair_String_Color_* this__, System_String* key, Microsoft_Xna_Framework_Color value);

#endif

#ifdef __cplusplus
}
#endif
