// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct System_Collections_Generic_Dictionary_Type_List_Component__ System_Collections_Generic_Dictionary_Type_List_Component__;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ System_Collections_Generic_Dictionary_Type_List_Component___VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Collections.Generic.Dictionary(Type,List(Component))

// [1-1-2] Class layout
/* public class */ struct System_Collections_Generic_Dictionary_Type_List_Component__
{
    System_Collections_Generic_Dictionary_Type_List_Component___VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IDictionary_Type_List_Component___VTABLE_DECL__* vptr_System_Collections_Generic_IDictionary_Type_List_Component____;
    System_Collections_Generic_ICollection_KeyValuePair_Type_List_Component____VTABLE_DECL__* vptr_System_Collections_Generic_ICollection_KeyValuePair_Type_List_Component_____;
    System_Collections_Generic_IEnumerable_KeyValuePair_Type_List_Component____VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_KeyValuePair_Type_List_Component_____;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
    il2c_arraytype(System_Int32)* _buckets;
    il2c_arraytype(System_Collections_Generic_Dictionary_Type_List_Component___Entry)* _entries;
    int32_t _count;
    int32_t _freeList;
    int32_t _freeCount;
    int32_t _version;
    System_Collections_Generic_IEqualityComparer_Type_* _comparer;
};

// [1-5-1] VTable (Same as System.Object)
#define System_Collections_Generic_Dictionary_Type_List_Component___VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Collections_Generic_Dictionary_Type_List_Component__);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: System.Collections.Generic.Dictionary(Type,List(Component))

extern bool* System_Collections_Generic_Dictionary_Type_List_Component___s_keyIsValueType_HANDLER__(void);
/* private static readonly */ #define System_Collections_Generic_Dictionary_Type_List_Component___s_keyIsValueType_REF__ (System_Collections_Generic_Dictionary_Type_List_Component___s_keyIsValueType_HANDLER__())

extern il2c_arraytype(System_Int32)** System_Collections_Generic_Dictionary_Type_List_Component___s_primes_HANDLER__(void);
/* private static readonly */ #define System_Collections_Generic_Dictionary_Type_List_Component___s_primes_REF__ (System_Collections_Generic_Dictionary_Type_List_Component___s_primes_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Collections.Generic.Dictionary(Type,List(Component))

extern /* public sealed */ int32_t System_Collections_Generic_Dictionary_Type_List_Component___get_Count(System_Collections_Generic_Dictionary_Type_List_Component__* this__);
extern /* public sealed */ System_Collections_Generic_List_Component_* System_Collections_Generic_Dictionary_Type_List_Component___get_Item__System_Type(System_Collections_Generic_Dictionary_Type_List_Component__* this__, System_Type* key);
extern /* public sealed */ void System_Collections_Generic_Dictionary_Type_List_Component___set_Item__System_Type_System_Collections_Generic_List_Component_(System_Collections_Generic_Dictionary_Type_List_Component__* this__, System_Type* key, System_Collections_Generic_List_Component_* value);
extern /* public sealed */ void System_Collections_Generic_Dictionary_Type_List_Component___Add__System_Type_System_Collections_Generic_List_Component_(System_Collections_Generic_Dictionary_Type_List_Component__* this__, System_Type* key, System_Collections_Generic_List_Component_* value);
extern /* public sealed */ bool System_Collections_Generic_Dictionary_Type_List_Component___ContainsKey__System_Type(System_Collections_Generic_Dictionary_Type_List_Component__* this__, System_Type* key);
extern /* public sealed */ bool System_Collections_Generic_Dictionary_Type_List_Component___get_IsReadOnly(System_Collections_Generic_Dictionary_Type_List_Component__* this__);
extern /* public sealed */ System_Collections_Generic_ICollection_Type_* System_Collections_Generic_Dictionary_Type_List_Component___get_Keys(System_Collections_Generic_Dictionary_Type_List_Component__* this__);
extern /* public sealed */ System_Collections_Generic_ICollection_List_Component__* System_Collections_Generic_Dictionary_Type_List_Component___get_Values(System_Collections_Generic_Dictionary_Type_List_Component__* this__);
extern /* public sealed */ void System_Collections_Generic_Dictionary_Type_List_Component___Add__System_Collections_Generic_KeyValuePair_Type_List_Component__(System_Collections_Generic_Dictionary_Type_List_Component__* this__, System_Collections_Generic_KeyValuePair_Type_List_Component__ item);
extern /* public sealed */ bool System_Collections_Generic_Dictionary_Type_List_Component___Contains__System_Collections_Generic_KeyValuePair_Type_List_Component__(System_Collections_Generic_Dictionary_Type_List_Component__* this__, System_Collections_Generic_KeyValuePair_Type_List_Component__ item);
extern /* public sealed */ void System_Collections_Generic_Dictionary_Type_List_Component___CopyTo__System_Array__System_Collections_Generic_KeyValuePair_Type_List_Component___System_Int32(System_Collections_Generic_Dictionary_Type_List_Component__* this__, il2c_arraytype(System_Collections_Generic_KeyValuePair_Type_List_Component__)* array, int32_t arrayIndex);
extern /* public sealed */ bool System_Collections_Generic_Dictionary_Type_List_Component___Remove__System_Collections_Generic_KeyValuePair_Type_List_Component__(System_Collections_Generic_Dictionary_Type_List_Component__* this__, System_Collections_Generic_KeyValuePair_Type_List_Component__ item);
extern /* public sealed */ bool System_Collections_Generic_Dictionary_Type_List_Component___TryGetValue__System_Type_System_Collections_Generic_List_Component__REF(System_Collections_Generic_Dictionary_Type_List_Component__* this__, System_Type* key, System_Collections_Generic_List_Component_** value);
extern /* public sealed */ bool System_Collections_Generic_Dictionary_Type_List_Component___Remove__System_Type(System_Collections_Generic_Dictionary_Type_List_Component__* this__, System_Type* key);
extern /* public sealed */ void System_Collections_Generic_Dictionary_Type_List_Component___Clear(System_Collections_Generic_Dictionary_Type_List_Component__* this__);
extern /* private sealed */ System_Collections_Generic_IEnumerator_KeyValuePair_Type_List_Component___* System_Collections_Generic_Dictionary_Type_List_Component___System_Collections_Generic_IEnumerable_System_Collections_Generic_KeyValuePair_TKey_TValue___GetEnumerator(System_Collections_Generic_Dictionary_Type_List_Component__* this__);
extern /* private sealed */ System_Collections_IEnumerator* System_Collections_Generic_Dictionary_Type_List_Component___System_Collections_IEnumerable_GetEnumerator(System_Collections_Generic_Dictionary_Type_List_Component__* this__);
extern /* public */ void System_Collections_Generic_Dictionary_Type_List_Component____ctor(System_Collections_Generic_Dictionary_Type_List_Component__* this__);
extern /* public */ System_Collections_Generic_Dictionary_Type_List_Component___Enumerator System_Collections_Generic_Dictionary_Type_List_Component___GetEnumerator(System_Collections_Generic_Dictionary_Type_List_Component__* this__);
extern /* private */ int32_t System_Collections_Generic_Dictionary_Type_List_Component___FindEntry__System_Type(System_Collections_Generic_Dictionary_Type_List_Component__* this__, System_Type* key);
extern /* private */ void System_Collections_Generic_Dictionary_Type_List_Component___Insert__System_Type_System_Collections_Generic_List_Component__System_Boolean(System_Collections_Generic_Dictionary_Type_List_Component__* this__, System_Type* key, System_Collections_Generic_List_Component_* value, bool add);
extern /* public */ void System_Collections_Generic_Dictionary_Type_List_Component____ctor__System_Int32_System_Collections_Generic_IEqualityComparer_Type_(System_Collections_Generic_Dictionary_Type_List_Component__* this__, int32_t capacity, System_Collections_Generic_IEqualityComparer_Type_* comparer);
extern /* private */ void System_Collections_Generic_Dictionary_Type_List_Component___Initialize__System_Int32(System_Collections_Generic_Dictionary_Type_List_Component__* this__, int32_t capacity);
extern /* private */ void System_Collections_Generic_Dictionary_Type_List_Component___Resize(System_Collections_Generic_Dictionary_Type_List_Component__* this__);
extern /* private static */ int32_t System_Collections_Generic_Dictionary_Type_List_Component___GetPrime__System_Int32(int32_t min);

#endif

#ifdef __cplusplus
}
#endif
