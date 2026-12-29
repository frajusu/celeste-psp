// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public struct */ typedef struct System_Collections_Generic_KeyValuePair_CrystalColor_String_ System_Collections_Generic_KeyValuePair_CrystalColor_String_;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_ValueType_VTABLE_DECL__ System_Collections_Generic_KeyValuePair_CrystalColor_String__VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Collections.Generic.KeyValuePair(CrystalColor,String)

// [1-1-2] Struct layout
/* public struct */ struct System_Collections_Generic_KeyValuePair_CrystalColor_String_
{
    Celeste_CrystalColor key;
    System_String* value;
};

// [1-5-1] VTable (Same as System.ValueType)
#define System_Collections_Generic_KeyValuePair_CrystalColor_String__VTABLE__ System_ValueType_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Collections_Generic_KeyValuePair_CrystalColor_String_);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Collections.Generic.KeyValuePair(CrystalColor,String)

extern /* public sealed */ Celeste_CrystalColor System_Collections_Generic_KeyValuePair_CrystalColor_String__get_Key(System_Collections_Generic_KeyValuePair_CrystalColor_String_* this__);
extern /* public sealed */ System_String* System_Collections_Generic_KeyValuePair_CrystalColor_String__get_Value(System_Collections_Generic_KeyValuePair_CrystalColor_String_* this__);
extern /* public sealed */ void System_Collections_Generic_KeyValuePair_CrystalColor_String___ctor__Celeste_CrystalColor_System_String(System_Collections_Generic_KeyValuePair_CrystalColor_String_* this__, Celeste_CrystalColor key, System_String* value);

#endif

#ifdef __cplusplus
}
#endif
