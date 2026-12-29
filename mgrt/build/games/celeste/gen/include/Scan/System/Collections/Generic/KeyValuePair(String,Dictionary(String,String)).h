// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public struct */ typedef struct System_Collections_Generic_KeyValuePair_String_Dictionary_String_String__ System_Collections_Generic_KeyValuePair_String_Dictionary_String_String__;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_ValueType_VTABLE_DECL__ System_Collections_Generic_KeyValuePair_String_Dictionary_String_String___VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Collections.Generic.KeyValuePair(String,Dictionary(String,String))

// [1-1-2] Struct layout
/* public struct */ struct System_Collections_Generic_KeyValuePair_String_Dictionary_String_String__
{
    System_String* key;
    System_Collections_Generic_Dictionary_String_String_* value;
};

// [1-5-1] VTable (Same as System.ValueType)
#define System_Collections_Generic_KeyValuePair_String_Dictionary_String_String___VTABLE__ System_ValueType_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Collections_Generic_KeyValuePair_String_Dictionary_String_String__);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Collections.Generic.KeyValuePair(String,Dictionary(String,String))

extern /* public sealed */ System_String* System_Collections_Generic_KeyValuePair_String_Dictionary_String_String___get_Key(System_Collections_Generic_KeyValuePair_String_Dictionary_String_String__* this__);
extern /* public sealed */ System_Collections_Generic_Dictionary_String_String_* System_Collections_Generic_KeyValuePair_String_Dictionary_String_String___get_Value(System_Collections_Generic_KeyValuePair_String_Dictionary_String_String__* this__);
extern /* public sealed */ void System_Collections_Generic_KeyValuePair_String_Dictionary_String_String____ctor__System_String_System_Collections_Generic_Dictionary_String_String_(System_Collections_Generic_KeyValuePair_String_Dictionary_String_String__* this__, System_String* key, System_Collections_Generic_Dictionary_String_String_* value);

#endif

#ifdef __cplusplus
}
#endif
