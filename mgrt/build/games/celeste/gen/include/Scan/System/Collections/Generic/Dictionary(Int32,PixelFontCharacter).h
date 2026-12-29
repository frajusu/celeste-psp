// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct System_Collections_Generic_Dictionary_Int32_PixelFontCharacter_ System_Collections_Generic_Dictionary_Int32_PixelFontCharacter_;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ System_Collections_Generic_Dictionary_Int32_PixelFontCharacter__VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Collections.Generic.Dictionary(Int32,PixelFontCharacter)

// [1-1-2] Class layout
/* public class */ struct System_Collections_Generic_Dictionary_Int32_PixelFontCharacter_
{
    System_Collections_Generic_Dictionary_Int32_PixelFontCharacter__VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IDictionary_Int32_PixelFontCharacter__VTABLE_DECL__* vptr_System_Collections_Generic_IDictionary_Int32_PixelFontCharacter___;
    System_Collections_Generic_ICollection_KeyValuePair_Int32_PixelFontCharacter___VTABLE_DECL__* vptr_System_Collections_Generic_ICollection_KeyValuePair_Int32_PixelFontCharacter____;
    System_Collections_Generic_IEnumerable_KeyValuePair_Int32_PixelFontCharacter___VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_KeyValuePair_Int32_PixelFontCharacter____;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
    il2c_arraytype(System_Int32)* _buckets;
    il2c_arraytype(System_Collections_Generic_Dictionary_Int32_PixelFontCharacter__Entry)* _entries;
    int32_t _count;
    int32_t _freeList;
    int32_t _freeCount;
    int32_t _version;
    System_Collections_Generic_IEqualityComparer_Int32_* _comparer;
};

// [1-5-1] VTable (Same as System.Object)
#define System_Collections_Generic_Dictionary_Int32_PixelFontCharacter__VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Collections_Generic_Dictionary_Int32_PixelFontCharacter_);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: System.Collections.Generic.Dictionary(Int32,PixelFontCharacter)

extern bool* System_Collections_Generic_Dictionary_Int32_PixelFontCharacter__s_keyIsValueType_HANDLER__(void);
/* private static readonly */ #define System_Collections_Generic_Dictionary_Int32_PixelFontCharacter__s_keyIsValueType_REF__ (System_Collections_Generic_Dictionary_Int32_PixelFontCharacter__s_keyIsValueType_HANDLER__())

extern il2c_arraytype(System_Int32)** System_Collections_Generic_Dictionary_Int32_PixelFontCharacter__s_primes_HANDLER__(void);
/* private static readonly */ #define System_Collections_Generic_Dictionary_Int32_PixelFontCharacter__s_primes_REF__ (System_Collections_Generic_Dictionary_Int32_PixelFontCharacter__s_primes_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Collections.Generic.Dictionary(Int32,PixelFontCharacter)

extern /* public sealed */ int32_t System_Collections_Generic_Dictionary_Int32_PixelFontCharacter__get_Count(System_Collections_Generic_Dictionary_Int32_PixelFontCharacter_* this__);
extern /* public sealed */ Monocle_PixelFontCharacter* System_Collections_Generic_Dictionary_Int32_PixelFontCharacter__get_Item__System_Int32(System_Collections_Generic_Dictionary_Int32_PixelFontCharacter_* this__, int32_t key);
extern /* public sealed */ void System_Collections_Generic_Dictionary_Int32_PixelFontCharacter__set_Item__System_Int32_Monocle_PixelFontCharacter(System_Collections_Generic_Dictionary_Int32_PixelFontCharacter_* this__, int32_t key, Monocle_PixelFontCharacter* value);
extern /* public sealed */ void System_Collections_Generic_Dictionary_Int32_PixelFontCharacter__Add__System_Int32_Monocle_PixelFontCharacter(System_Collections_Generic_Dictionary_Int32_PixelFontCharacter_* this__, int32_t key, Monocle_PixelFontCharacter* value);
extern /* public sealed */ bool System_Collections_Generic_Dictionary_Int32_PixelFontCharacter__ContainsKey__System_Int32(System_Collections_Generic_Dictionary_Int32_PixelFontCharacter_* this__, int32_t key);
extern /* public sealed */ bool System_Collections_Generic_Dictionary_Int32_PixelFontCharacter__get_IsReadOnly(System_Collections_Generic_Dictionary_Int32_PixelFontCharacter_* this__);
extern /* public sealed */ System_Collections_Generic_ICollection_Int32_* System_Collections_Generic_Dictionary_Int32_PixelFontCharacter__get_Keys(System_Collections_Generic_Dictionary_Int32_PixelFontCharacter_* this__);
extern /* public sealed */ System_Collections_Generic_ICollection_PixelFontCharacter_* System_Collections_Generic_Dictionary_Int32_PixelFontCharacter__get_Values(System_Collections_Generic_Dictionary_Int32_PixelFontCharacter_* this__);
extern /* public sealed */ void System_Collections_Generic_Dictionary_Int32_PixelFontCharacter__Add__System_Collections_Generic_KeyValuePair_Int32_PixelFontCharacter_(System_Collections_Generic_Dictionary_Int32_PixelFontCharacter_* this__, System_Collections_Generic_KeyValuePair_Int32_PixelFontCharacter_ item);
extern /* public sealed */ bool System_Collections_Generic_Dictionary_Int32_PixelFontCharacter__Contains__System_Collections_Generic_KeyValuePair_Int32_PixelFontCharacter_(System_Collections_Generic_Dictionary_Int32_PixelFontCharacter_* this__, System_Collections_Generic_KeyValuePair_Int32_PixelFontCharacter_ item);
extern /* public sealed */ void System_Collections_Generic_Dictionary_Int32_PixelFontCharacter__CopyTo__System_Array__System_Collections_Generic_KeyValuePair_Int32_PixelFontCharacter__System_Int32(System_Collections_Generic_Dictionary_Int32_PixelFontCharacter_* this__, il2c_arraytype(System_Collections_Generic_KeyValuePair_Int32_PixelFontCharacter_)* array, int32_t arrayIndex);
extern /* public sealed */ bool System_Collections_Generic_Dictionary_Int32_PixelFontCharacter__Remove__System_Collections_Generic_KeyValuePair_Int32_PixelFontCharacter_(System_Collections_Generic_Dictionary_Int32_PixelFontCharacter_* this__, System_Collections_Generic_KeyValuePair_Int32_PixelFontCharacter_ item);
extern /* public sealed */ bool System_Collections_Generic_Dictionary_Int32_PixelFontCharacter__TryGetValue__System_Int32_Monocle_PixelFontCharacter_REF(System_Collections_Generic_Dictionary_Int32_PixelFontCharacter_* this__, int32_t key, Monocle_PixelFontCharacter** value);
extern /* public sealed */ bool System_Collections_Generic_Dictionary_Int32_PixelFontCharacter__Remove__System_Int32(System_Collections_Generic_Dictionary_Int32_PixelFontCharacter_* this__, int32_t key);
extern /* public sealed */ void System_Collections_Generic_Dictionary_Int32_PixelFontCharacter__Clear(System_Collections_Generic_Dictionary_Int32_PixelFontCharacter_* this__);
extern /* private sealed */ System_Collections_Generic_IEnumerator_KeyValuePair_Int32_PixelFontCharacter__* System_Collections_Generic_Dictionary_Int32_PixelFontCharacter__System_Collections_Generic_IEnumerable_System_Collections_Generic_KeyValuePair_TKey_TValue___GetEnumerator(System_Collections_Generic_Dictionary_Int32_PixelFontCharacter_* this__);
extern /* private sealed */ System_Collections_IEnumerator* System_Collections_Generic_Dictionary_Int32_PixelFontCharacter__System_Collections_IEnumerable_GetEnumerator(System_Collections_Generic_Dictionary_Int32_PixelFontCharacter_* this__);
extern /* public */ void System_Collections_Generic_Dictionary_Int32_PixelFontCharacter___ctor(System_Collections_Generic_Dictionary_Int32_PixelFontCharacter_* this__);
extern /* private */ int32_t System_Collections_Generic_Dictionary_Int32_PixelFontCharacter__FindEntry__System_Int32(System_Collections_Generic_Dictionary_Int32_PixelFontCharacter_* this__, int32_t key);
extern /* private */ void System_Collections_Generic_Dictionary_Int32_PixelFontCharacter__Insert__System_Int32_Monocle_PixelFontCharacter_System_Boolean(System_Collections_Generic_Dictionary_Int32_PixelFontCharacter_* this__, int32_t key, Monocle_PixelFontCharacter* value, bool add);
extern /* public */ void System_Collections_Generic_Dictionary_Int32_PixelFontCharacter___ctor__System_Int32_System_Collections_Generic_IEqualityComparer_Int32_(System_Collections_Generic_Dictionary_Int32_PixelFontCharacter_* this__, int32_t capacity, System_Collections_Generic_IEqualityComparer_Int32_* comparer);
extern /* private */ void System_Collections_Generic_Dictionary_Int32_PixelFontCharacter__Initialize__System_Int32(System_Collections_Generic_Dictionary_Int32_PixelFontCharacter_* this__, int32_t capacity);
extern /* private */ void System_Collections_Generic_Dictionary_Int32_PixelFontCharacter__Resize(System_Collections_Generic_Dictionary_Int32_PixelFontCharacter_* this__);
extern /* private static */ int32_t System_Collections_Generic_Dictionary_Int32_PixelFontCharacter__GetPrime__System_Int32(int32_t min);

#endif

#ifdef __cplusplus
}
#endif
