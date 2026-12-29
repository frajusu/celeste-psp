// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct System_Collections_Generic_Dictionary_String_Dictionary_String_String__ System_Collections_Generic_Dictionary_String_Dictionary_String_String__;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ System_Collections_Generic_Dictionary_String_Dictionary_String_String___VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Collections.Generic.Dictionary(String,Dictionary(String,String))

// [1-1-2] Class layout
/* public class */ struct System_Collections_Generic_Dictionary_String_Dictionary_String_String__
{
    System_Collections_Generic_Dictionary_String_Dictionary_String_String___VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IDictionary_String_Dictionary_String_String___VTABLE_DECL__* vptr_System_Collections_Generic_IDictionary_String_Dictionary_String_String____;
    System_Collections_Generic_ICollection_KeyValuePair_String_Dictionary_String_String____VTABLE_DECL__* vptr_System_Collections_Generic_ICollection_KeyValuePair_String_Dictionary_String_String_____;
    System_Collections_Generic_IEnumerable_KeyValuePair_String_Dictionary_String_String____VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_KeyValuePair_String_Dictionary_String_String_____;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
    il2c_arraytype(System_Int32)* _buckets;
    il2c_arraytype(System_Collections_Generic_Dictionary_String_Dictionary_String_String___Entry)* _entries;
    int32_t _count;
    int32_t _freeList;
    int32_t _freeCount;
    int32_t _version;
    System_Collections_Generic_IEqualityComparer_String_* _comparer;
};

// [1-5-1] VTable (Same as System.Object)
#define System_Collections_Generic_Dictionary_String_Dictionary_String_String___VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Collections_Generic_Dictionary_String_Dictionary_String_String__);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: System.Collections.Generic.Dictionary(String,Dictionary(String,String))

extern bool* System_Collections_Generic_Dictionary_String_Dictionary_String_String___s_keyIsValueType_HANDLER__(void);
/* private static readonly */ #define System_Collections_Generic_Dictionary_String_Dictionary_String_String___s_keyIsValueType_REF__ (System_Collections_Generic_Dictionary_String_Dictionary_String_String___s_keyIsValueType_HANDLER__())

extern il2c_arraytype(System_Int32)** System_Collections_Generic_Dictionary_String_Dictionary_String_String___s_primes_HANDLER__(void);
/* private static readonly */ #define System_Collections_Generic_Dictionary_String_Dictionary_String_String___s_primes_REF__ (System_Collections_Generic_Dictionary_String_Dictionary_String_String___s_primes_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Collections.Generic.Dictionary(String,Dictionary(String,String))

extern /* public sealed */ int32_t System_Collections_Generic_Dictionary_String_Dictionary_String_String___get_Count(System_Collections_Generic_Dictionary_String_Dictionary_String_String__* this__);
extern /* public sealed */ System_Collections_Generic_Dictionary_String_String_* System_Collections_Generic_Dictionary_String_Dictionary_String_String___get_Item__System_String(System_Collections_Generic_Dictionary_String_Dictionary_String_String__* this__, System_String* key);
extern /* public sealed */ void System_Collections_Generic_Dictionary_String_Dictionary_String_String___set_Item__System_String_System_Collections_Generic_Dictionary_String_String_(System_Collections_Generic_Dictionary_String_Dictionary_String_String__* this__, System_String* key, System_Collections_Generic_Dictionary_String_String_* value);
extern /* public sealed */ void System_Collections_Generic_Dictionary_String_Dictionary_String_String___Add__System_String_System_Collections_Generic_Dictionary_String_String_(System_Collections_Generic_Dictionary_String_Dictionary_String_String__* this__, System_String* key, System_Collections_Generic_Dictionary_String_String_* value);
extern /* public sealed */ bool System_Collections_Generic_Dictionary_String_Dictionary_String_String___ContainsKey__System_String(System_Collections_Generic_Dictionary_String_Dictionary_String_String__* this__, System_String* key);
extern /* public sealed */ bool System_Collections_Generic_Dictionary_String_Dictionary_String_String___get_IsReadOnly(System_Collections_Generic_Dictionary_String_Dictionary_String_String__* this__);
extern /* public sealed */ System_Collections_Generic_ICollection_String_* System_Collections_Generic_Dictionary_String_Dictionary_String_String___get_Keys(System_Collections_Generic_Dictionary_String_Dictionary_String_String__* this__);
extern /* public sealed */ System_Collections_Generic_ICollection_Dictionary_String_String__* System_Collections_Generic_Dictionary_String_Dictionary_String_String___get_Values(System_Collections_Generic_Dictionary_String_Dictionary_String_String__* this__);
extern /* public sealed */ void System_Collections_Generic_Dictionary_String_Dictionary_String_String___Add__System_Collections_Generic_KeyValuePair_String_Dictionary_String_String__(System_Collections_Generic_Dictionary_String_Dictionary_String_String__* this__, System_Collections_Generic_KeyValuePair_String_Dictionary_String_String__ item);
extern /* public sealed */ bool System_Collections_Generic_Dictionary_String_Dictionary_String_String___Contains__System_Collections_Generic_KeyValuePair_String_Dictionary_String_String__(System_Collections_Generic_Dictionary_String_Dictionary_String_String__* this__, System_Collections_Generic_KeyValuePair_String_Dictionary_String_String__ item);
extern /* public sealed */ void System_Collections_Generic_Dictionary_String_Dictionary_String_String___CopyTo__System_Array__System_Collections_Generic_KeyValuePair_String_Dictionary_String_String___System_Int32(System_Collections_Generic_Dictionary_String_Dictionary_String_String__* this__, il2c_arraytype(System_Collections_Generic_KeyValuePair_String_Dictionary_String_String__)* array, int32_t arrayIndex);
extern /* public sealed */ bool System_Collections_Generic_Dictionary_String_Dictionary_String_String___Remove__System_Collections_Generic_KeyValuePair_String_Dictionary_String_String__(System_Collections_Generic_Dictionary_String_Dictionary_String_String__* this__, System_Collections_Generic_KeyValuePair_String_Dictionary_String_String__ item);
extern /* public sealed */ bool System_Collections_Generic_Dictionary_String_Dictionary_String_String___TryGetValue__System_String_System_Collections_Generic_Dictionary_String_String__REF(System_Collections_Generic_Dictionary_String_Dictionary_String_String__* this__, System_String* key, System_Collections_Generic_Dictionary_String_String_** value);
extern /* public sealed */ bool System_Collections_Generic_Dictionary_String_Dictionary_String_String___Remove__System_String(System_Collections_Generic_Dictionary_String_Dictionary_String_String__* this__, System_String* key);
extern /* public sealed */ void System_Collections_Generic_Dictionary_String_Dictionary_String_String___Clear(System_Collections_Generic_Dictionary_String_Dictionary_String_String__* this__);
extern /* private sealed */ System_Collections_Generic_IEnumerator_KeyValuePair_String_Dictionary_String_String___* System_Collections_Generic_Dictionary_String_Dictionary_String_String___System_Collections_Generic_IEnumerable_System_Collections_Generic_KeyValuePair_TKey_TValue___GetEnumerator(System_Collections_Generic_Dictionary_String_Dictionary_String_String__* this__);
extern /* private sealed */ System_Collections_IEnumerator* System_Collections_Generic_Dictionary_String_Dictionary_String_String___System_Collections_IEnumerable_GetEnumerator(System_Collections_Generic_Dictionary_String_Dictionary_String_String__* this__);
extern /* public */ void System_Collections_Generic_Dictionary_String_Dictionary_String_String____ctor(System_Collections_Generic_Dictionary_String_Dictionary_String_String__* this__);
extern /* private */ int32_t System_Collections_Generic_Dictionary_String_Dictionary_String_String___FindEntry__System_String(System_Collections_Generic_Dictionary_String_Dictionary_String_String__* this__, System_String* key);
extern /* private */ void System_Collections_Generic_Dictionary_String_Dictionary_String_String___Insert__System_String_System_Collections_Generic_Dictionary_String_String__System_Boolean(System_Collections_Generic_Dictionary_String_Dictionary_String_String__* this__, System_String* key, System_Collections_Generic_Dictionary_String_String_* value, bool add);
extern /* public */ void System_Collections_Generic_Dictionary_String_Dictionary_String_String____ctor__System_Int32_System_Collections_Generic_IEqualityComparer_String_(System_Collections_Generic_Dictionary_String_Dictionary_String_String__* this__, int32_t capacity, System_Collections_Generic_IEqualityComparer_String_* comparer);
extern /* private */ void System_Collections_Generic_Dictionary_String_Dictionary_String_String___Initialize__System_Int32(System_Collections_Generic_Dictionary_String_Dictionary_String_String__* this__, int32_t capacity);
extern /* private */ void System_Collections_Generic_Dictionary_String_Dictionary_String_String___Resize(System_Collections_Generic_Dictionary_String_Dictionary_String_String__* this__);
extern /* private static */ int32_t System_Collections_Generic_Dictionary_String_Dictionary_String_String___GetPrime__System_Int32(int32_t min);

#endif

#ifdef __cplusplus
}
#endif
