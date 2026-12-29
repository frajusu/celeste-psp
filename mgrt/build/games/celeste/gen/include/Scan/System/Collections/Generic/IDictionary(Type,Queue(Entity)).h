// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public interface */ typedef struct System_Collections_Generic_IDictionary_Type_Queue_Entity__ System_Collections_Generic_IDictionary_Type_Queue_Entity__;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct System_Collections_Generic_IDictionary_Type_Queue_Entity___VTABLE_DECL___ System_Collections_Generic_IDictionary_Type_Queue_Entity___VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Collections.Generic.IDictionary(Type,Queue(Entity))

// [1-2-2] Interface VTable layout
struct System_Collections_Generic_IDictionary_Type_Queue_Entity___VTABLE_DECL___
{
    intptr_t offset__; // Adjustor offset
    void (*Add__System_Type_System_Collections_Generic_Queue_Entity_)(void* this__, System_Type* key, System_Collections_Generic_Queue_Entity_* value);
    bool (*ContainsKey__System_Type)(void* this__, System_Type* key);
    System_Collections_Generic_Queue_Entity_* (*get_Item__System_Type)(void* this__, System_Type* key);
    System_Collections_Generic_ICollection_Type_* (*get_Keys)(void* this__);
    System_Collections_Generic_ICollection_Queue_Entity__* (*get_Values)(void* this__);
    bool (*Remove__System_Type)(void* this__, System_Type* key);
    void (*set_Item__System_Type_System_Collections_Generic_Queue_Entity_)(void* this__, System_Type* key, System_Collections_Generic_Queue_Entity_* value);
    bool (*TryGetValue__System_Type_System_Collections_Generic_Queue_Entity__REF)(void* this__, System_Type* key, System_Collections_Generic_Queue_Entity_** value);
};

// [1-1-2] Interface layout
/* public interface */ struct System_Collections_Generic_IDictionary_Type_Queue_Entity__
{
    System_Collections_Generic_IDictionary_Type_Queue_Entity___VTABLE_DECL__* vptr0__;
    System_Collections_Generic_ICollection_KeyValuePair_Type_Queue_Entity____VTABLE_DECL__* vptr_System_Collections_Generic_ICollection_KeyValuePair_Type_Queue_Entity_____;
    System_Collections_Generic_IEnumerable_KeyValuePair_Type_Queue_Entity____VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_KeyValuePair_Type_Queue_Entity_____;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
};

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Collections_Generic_IDictionary_Type_Queue_Entity__);

#endif

#ifdef __cplusplus
}
#endif
