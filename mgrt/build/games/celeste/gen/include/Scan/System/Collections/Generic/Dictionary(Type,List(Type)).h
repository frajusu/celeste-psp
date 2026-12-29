// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct System_Collections_Generic_Dictionary_Type_List_Type__ System_Collections_Generic_Dictionary_Type_List_Type__;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ System_Collections_Generic_Dictionary_Type_List_Type___VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Collections.Generic.Dictionary(Type,List(Type))

// [1-1-2] Class layout
/* public class */ struct System_Collections_Generic_Dictionary_Type_List_Type__
{
    System_Collections_Generic_Dictionary_Type_List_Type___VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IDictionary_Type_List_Type___VTABLE_DECL__* vptr_System_Collections_Generic_IDictionary_Type_List_Type____;
    System_Collections_Generic_ICollection_KeyValuePair_Type_List_Type____VTABLE_DECL__* vptr_System_Collections_Generic_ICollection_KeyValuePair_Type_List_Type_____;
    System_Collections_Generic_IEnumerable_KeyValuePair_Type_List_Type____VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_KeyValuePair_Type_List_Type_____;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
    il2c_arraytype(System_Int32)* _buckets;
    il2c_arraytype(System_Collections_Generic_Dictionary_Type_List_Type___Entry)* _entries;
    int32_t _count;
    int32_t _freeList;
    int32_t _freeCount;
    int32_t _version;
    System_Collections_Generic_IEqualityComparer_Type_* _comparer;
};

// [1-5-1] VTable (Same as System.Object)
#define System_Collections_Generic_Dictionary_Type_List_Type___VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Collections_Generic_Dictionary_Type_List_Type__);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: System.Collections.Generic.Dictionary(Type,List(Type))

extern bool* System_Collections_Generic_Dictionary_Type_List_Type___s_keyIsValueType_HANDLER__(void);
/* private static readonly */ #define System_Collections_Generic_Dictionary_Type_List_Type___s_keyIsValueType_REF__ (System_Collections_Generic_Dictionary_Type_List_Type___s_keyIsValueType_HANDLER__())

extern il2c_arraytype(System_Int32)** System_Collections_Generic_Dictionary_Type_List_Type___s_primes_HANDLER__(void);
/* private static readonly */ #define System_Collections_Generic_Dictionary_Type_List_Type___s_primes_REF__ (System_Collections_Generic_Dictionary_Type_List_Type___s_primes_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Collections.Generic.Dictionary(Type,List(Type))

extern /* public sealed */ int32_t System_Collections_Generic_Dictionary_Type_List_Type___get_Count(System_Collections_Generic_Dictionary_Type_List_Type__* this__);
extern /* public sealed */ System_Collections_Generic_List_Type_* System_Collections_Generic_Dictionary_Type_List_Type___get_Item__System_Type(System_Collections_Generic_Dictionary_Type_List_Type__* this__, System_Type* key);
extern /* public sealed */ void System_Collections_Generic_Dictionary_Type_List_Type___set_Item__System_Type_System_Collections_Generic_List_Type_(System_Collections_Generic_Dictionary_Type_List_Type__* this__, System_Type* key, System_Collections_Generic_List_Type_* value);
extern /* public sealed */ void System_Collections_Generic_Dictionary_Type_List_Type___Add__System_Type_System_Collections_Generic_List_Type_(System_Collections_Generic_Dictionary_Type_List_Type__* this__, System_Type* key, System_Collections_Generic_List_Type_* value);
extern /* public sealed */ bool System_Collections_Generic_Dictionary_Type_List_Type___ContainsKey__System_Type(System_Collections_Generic_Dictionary_Type_List_Type__* this__, System_Type* key);
extern /* public sealed */ bool System_Collections_Generic_Dictionary_Type_List_Type___get_IsReadOnly(System_Collections_Generic_Dictionary_Type_List_Type__* this__);
extern /* public sealed */ System_Collections_Generic_ICollection_Type_* System_Collections_Generic_Dictionary_Type_List_Type___get_Keys(System_Collections_Generic_Dictionary_Type_List_Type__* this__);
extern /* public sealed */ System_Collections_Generic_ICollection_List_Type__* System_Collections_Generic_Dictionary_Type_List_Type___get_Values(System_Collections_Generic_Dictionary_Type_List_Type__* this__);
extern /* public sealed */ void System_Collections_Generic_Dictionary_Type_List_Type___Add__System_Collections_Generic_KeyValuePair_Type_List_Type__(System_Collections_Generic_Dictionary_Type_List_Type__* this__, System_Collections_Generic_KeyValuePair_Type_List_Type__ item);
extern /* public sealed */ bool System_Collections_Generic_Dictionary_Type_List_Type___Contains__System_Collections_Generic_KeyValuePair_Type_List_Type__(System_Collections_Generic_Dictionary_Type_List_Type__* this__, System_Collections_Generic_KeyValuePair_Type_List_Type__ item);
extern /* public sealed */ void System_Collections_Generic_Dictionary_Type_List_Type___CopyTo__System_Array__System_Collections_Generic_KeyValuePair_Type_List_Type___System_Int32(System_Collections_Generic_Dictionary_Type_List_Type__* this__, il2c_arraytype(System_Collections_Generic_KeyValuePair_Type_List_Type__)* array, int32_t arrayIndex);
extern /* public sealed */ bool System_Collections_Generic_Dictionary_Type_List_Type___Remove__System_Collections_Generic_KeyValuePair_Type_List_Type__(System_Collections_Generic_Dictionary_Type_List_Type__* this__, System_Collections_Generic_KeyValuePair_Type_List_Type__ item);
extern /* public sealed */ bool System_Collections_Generic_Dictionary_Type_List_Type___TryGetValue__System_Type_System_Collections_Generic_List_Type__REF(System_Collections_Generic_Dictionary_Type_List_Type__* this__, System_Type* key, System_Collections_Generic_List_Type_** value);
extern /* public sealed */ bool System_Collections_Generic_Dictionary_Type_List_Type___Remove__System_Type(System_Collections_Generic_Dictionary_Type_List_Type__* this__, System_Type* key);
extern /* public sealed */ void System_Collections_Generic_Dictionary_Type_List_Type___Clear(System_Collections_Generic_Dictionary_Type_List_Type__* this__);
extern /* private sealed */ System_Collections_Generic_IEnumerator_KeyValuePair_Type_List_Type___* System_Collections_Generic_Dictionary_Type_List_Type___System_Collections_Generic_IEnumerable_System_Collections_Generic_KeyValuePair_TKey_TValue___GetEnumerator(System_Collections_Generic_Dictionary_Type_List_Type__* this__);
extern /* private sealed */ System_Collections_IEnumerator* System_Collections_Generic_Dictionary_Type_List_Type___System_Collections_IEnumerable_GetEnumerator(System_Collections_Generic_Dictionary_Type_List_Type__* this__);
extern /* public */ void System_Collections_Generic_Dictionary_Type_List_Type____ctor(System_Collections_Generic_Dictionary_Type_List_Type__* this__);
extern /* private */ int32_t System_Collections_Generic_Dictionary_Type_List_Type___FindEntry__System_Type(System_Collections_Generic_Dictionary_Type_List_Type__* this__, System_Type* key);
extern /* private */ void System_Collections_Generic_Dictionary_Type_List_Type___Insert__System_Type_System_Collections_Generic_List_Type__System_Boolean(System_Collections_Generic_Dictionary_Type_List_Type__* this__, System_Type* key, System_Collections_Generic_List_Type_* value, bool add);
extern /* public */ void System_Collections_Generic_Dictionary_Type_List_Type____ctor__System_Int32_System_Collections_Generic_IEqualityComparer_Type_(System_Collections_Generic_Dictionary_Type_List_Type__* this__, int32_t capacity, System_Collections_Generic_IEqualityComparer_Type_* comparer);
extern /* private */ void System_Collections_Generic_Dictionary_Type_List_Type___Initialize__System_Int32(System_Collections_Generic_Dictionary_Type_List_Type__* this__, int32_t capacity);
extern /* private */ void System_Collections_Generic_Dictionary_Type_List_Type___Resize(System_Collections_Generic_Dictionary_Type_List_Type__* this__);
extern /* private static */ int32_t System_Collections_Generic_Dictionary_Type_List_Type___GetPrime__System_Int32(int32_t min);

#endif

#ifdef __cplusplus
}
#endif
