// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct System_Collections_Generic_Dictionary_MTexture_Int32_ System_Collections_Generic_Dictionary_MTexture_Int32_;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ System_Collections_Generic_Dictionary_MTexture_Int32__VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Collections.Generic.Dictionary(MTexture,Int32)

// [1-1-2] Class layout
/* public class */ struct System_Collections_Generic_Dictionary_MTexture_Int32_
{
    System_Collections_Generic_Dictionary_MTexture_Int32__VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IDictionary_MTexture_Int32__VTABLE_DECL__* vptr_System_Collections_Generic_IDictionary_MTexture_Int32___;
    System_Collections_Generic_ICollection_KeyValuePair_MTexture_Int32___VTABLE_DECL__* vptr_System_Collections_Generic_ICollection_KeyValuePair_MTexture_Int32____;
    System_Collections_Generic_IEnumerable_KeyValuePair_MTexture_Int32___VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_KeyValuePair_MTexture_Int32____;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
    il2c_arraytype(System_Int32)* _buckets;
    il2c_arraytype(System_Collections_Generic_Dictionary_MTexture_Int32__Entry)* _entries;
    int32_t _count;
    int32_t _freeList;
    int32_t _freeCount;
    int32_t _version;
    System_Collections_Generic_IEqualityComparer_MTexture_* _comparer;
};

// [1-5-1] VTable (Same as System.Object)
#define System_Collections_Generic_Dictionary_MTexture_Int32__VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Collections_Generic_Dictionary_MTexture_Int32_);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: System.Collections.Generic.Dictionary(MTexture,Int32)

extern bool* System_Collections_Generic_Dictionary_MTexture_Int32__s_keyIsValueType_HANDLER__(void);
/* private static readonly */ #define System_Collections_Generic_Dictionary_MTexture_Int32__s_keyIsValueType_REF__ (System_Collections_Generic_Dictionary_MTexture_Int32__s_keyIsValueType_HANDLER__())

extern il2c_arraytype(System_Int32)** System_Collections_Generic_Dictionary_MTexture_Int32__s_primes_HANDLER__(void);
/* private static readonly */ #define System_Collections_Generic_Dictionary_MTexture_Int32__s_primes_REF__ (System_Collections_Generic_Dictionary_MTexture_Int32__s_primes_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Collections.Generic.Dictionary(MTexture,Int32)

extern /* public sealed */ int32_t System_Collections_Generic_Dictionary_MTexture_Int32__get_Count(System_Collections_Generic_Dictionary_MTexture_Int32_* this__);
extern /* public sealed */ int32_t System_Collections_Generic_Dictionary_MTexture_Int32__get_Item__Monocle_MTexture(System_Collections_Generic_Dictionary_MTexture_Int32_* this__, Monocle_MTexture* key);
extern /* public sealed */ void System_Collections_Generic_Dictionary_MTexture_Int32__set_Item__Monocle_MTexture_System_Int32(System_Collections_Generic_Dictionary_MTexture_Int32_* this__, Monocle_MTexture* key, int32_t value);
extern /* public sealed */ void System_Collections_Generic_Dictionary_MTexture_Int32__Add__Monocle_MTexture_System_Int32(System_Collections_Generic_Dictionary_MTexture_Int32_* this__, Monocle_MTexture* key, int32_t value);
extern /* public sealed */ bool System_Collections_Generic_Dictionary_MTexture_Int32__ContainsKey__Monocle_MTexture(System_Collections_Generic_Dictionary_MTexture_Int32_* this__, Monocle_MTexture* key);
extern /* public sealed */ bool System_Collections_Generic_Dictionary_MTexture_Int32__get_IsReadOnly(System_Collections_Generic_Dictionary_MTexture_Int32_* this__);
extern /* public sealed */ System_Collections_Generic_ICollection_MTexture_* System_Collections_Generic_Dictionary_MTexture_Int32__get_Keys(System_Collections_Generic_Dictionary_MTexture_Int32_* this__);
extern /* public sealed */ System_Collections_Generic_ICollection_Int32_* System_Collections_Generic_Dictionary_MTexture_Int32__get_Values(System_Collections_Generic_Dictionary_MTexture_Int32_* this__);
extern /* public sealed */ void System_Collections_Generic_Dictionary_MTexture_Int32__Add__System_Collections_Generic_KeyValuePair_MTexture_Int32_(System_Collections_Generic_Dictionary_MTexture_Int32_* this__, System_Collections_Generic_KeyValuePair_MTexture_Int32_ item);
extern /* public sealed */ bool System_Collections_Generic_Dictionary_MTexture_Int32__Contains__System_Collections_Generic_KeyValuePair_MTexture_Int32_(System_Collections_Generic_Dictionary_MTexture_Int32_* this__, System_Collections_Generic_KeyValuePair_MTexture_Int32_ item);
extern /* public sealed */ void System_Collections_Generic_Dictionary_MTexture_Int32__CopyTo__System_Array__System_Collections_Generic_KeyValuePair_MTexture_Int32__System_Int32(System_Collections_Generic_Dictionary_MTexture_Int32_* this__, il2c_arraytype(System_Collections_Generic_KeyValuePair_MTexture_Int32_)* array, int32_t arrayIndex);
extern /* public sealed */ bool System_Collections_Generic_Dictionary_MTexture_Int32__Remove__System_Collections_Generic_KeyValuePair_MTexture_Int32_(System_Collections_Generic_Dictionary_MTexture_Int32_* this__, System_Collections_Generic_KeyValuePair_MTexture_Int32_ item);
extern /* public sealed */ bool System_Collections_Generic_Dictionary_MTexture_Int32__TryGetValue__Monocle_MTexture_System_Int32_REF(System_Collections_Generic_Dictionary_MTexture_Int32_* this__, Monocle_MTexture* key, int32_t* value);
extern /* public sealed */ bool System_Collections_Generic_Dictionary_MTexture_Int32__Remove__Monocle_MTexture(System_Collections_Generic_Dictionary_MTexture_Int32_* this__, Monocle_MTexture* key);
extern /* public sealed */ void System_Collections_Generic_Dictionary_MTexture_Int32__Clear(System_Collections_Generic_Dictionary_MTexture_Int32_* this__);
extern /* private sealed */ System_Collections_Generic_IEnumerator_KeyValuePair_MTexture_Int32__* System_Collections_Generic_Dictionary_MTexture_Int32__System_Collections_Generic_IEnumerable_System_Collections_Generic_KeyValuePair_TKey_TValue___GetEnumerator(System_Collections_Generic_Dictionary_MTexture_Int32_* this__);
extern /* private sealed */ System_Collections_IEnumerator* System_Collections_Generic_Dictionary_MTexture_Int32__System_Collections_IEnumerable_GetEnumerator(System_Collections_Generic_Dictionary_MTexture_Int32_* this__);
extern /* public */ void System_Collections_Generic_Dictionary_MTexture_Int32___ctor(System_Collections_Generic_Dictionary_MTexture_Int32_* this__);
extern /* private */ int32_t System_Collections_Generic_Dictionary_MTexture_Int32__FindEntry__Monocle_MTexture(System_Collections_Generic_Dictionary_MTexture_Int32_* this__, Monocle_MTexture* key);
extern /* private */ void System_Collections_Generic_Dictionary_MTexture_Int32__Insert__Monocle_MTexture_System_Int32_System_Boolean(System_Collections_Generic_Dictionary_MTexture_Int32_* this__, Monocle_MTexture* key, int32_t value, bool add);
extern /* public */ void System_Collections_Generic_Dictionary_MTexture_Int32___ctor__System_Int32_System_Collections_Generic_IEqualityComparer_MTexture_(System_Collections_Generic_Dictionary_MTexture_Int32_* this__, int32_t capacity, System_Collections_Generic_IEqualityComparer_MTexture_* comparer);
extern /* private */ void System_Collections_Generic_Dictionary_MTexture_Int32__Initialize__System_Int32(System_Collections_Generic_Dictionary_MTexture_Int32_* this__, int32_t capacity);
extern /* private */ void System_Collections_Generic_Dictionary_MTexture_Int32__Resize(System_Collections_Generic_Dictionary_MTexture_Int32_* this__);
extern /* private static */ int32_t System_Collections_Generic_Dictionary_MTexture_Int32__GetPrime__System_Int32(int32_t min);

#endif

#ifdef __cplusplus
}
#endif
