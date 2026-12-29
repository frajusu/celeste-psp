// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public struct */ typedef struct System_Collections_Generic_KeyValuePair_Type_Object_ System_Collections_Generic_KeyValuePair_Type_Object_;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_ValueType_VTABLE_DECL__ System_Collections_Generic_KeyValuePair_Type_Object__VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Collections.Generic.KeyValuePair(Type,Object)

// [1-1-2] Struct layout
/* public struct */ struct System_Collections_Generic_KeyValuePair_Type_Object_
{
    System_Type* key;
    System_Object* value;
};

// [1-5-1] VTable (Same as System.ValueType)
#define System_Collections_Generic_KeyValuePair_Type_Object__VTABLE__ System_ValueType_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Collections_Generic_KeyValuePair_Type_Object_);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Collections.Generic.KeyValuePair(Type,Object)

extern /* public sealed */ System_Type* System_Collections_Generic_KeyValuePair_Type_Object__get_Key(System_Collections_Generic_KeyValuePair_Type_Object_* this__);
extern /* public sealed */ System_Object* System_Collections_Generic_KeyValuePair_Type_Object__get_Value(System_Collections_Generic_KeyValuePair_Type_Object_* this__);
extern /* public sealed */ void System_Collections_Generic_KeyValuePair_Type_Object___ctor__System_Type_System_Object(System_Collections_Generic_KeyValuePair_Type_Object_* this__, System_Type* key, System_Object* value);

#endif

#ifdef __cplusplus
}
#endif
