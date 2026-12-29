// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public struct */ typedef struct System_Collections_Generic_Dictionary_Type_Queue_Entity___Entry System_Collections_Generic_Dictionary_Type_Queue_Entity___Entry;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_ValueType_VTABLE_DECL__ System_Collections_Generic_Dictionary_Type_Queue_Entity___Entry_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Collections.Generic.Dictionary(Type,Queue(Entity))+Entry

// [1-1-2] Struct layout
/* public struct */ struct System_Collections_Generic_Dictionary_Type_Queue_Entity___Entry
{
    int32_t hashCode;
    int32_t next;
    System_Type* key;
    System_Collections_Generic_Queue_Entity_* value;
};

// [1-5-1] VTable (Same as System.ValueType)
#define System_Collections_Generic_Dictionary_Type_Queue_Entity___Entry_VTABLE__ System_ValueType_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Collections_Generic_Dictionary_Type_Queue_Entity___Entry);

#endif

#ifdef __cplusplus
}
#endif
