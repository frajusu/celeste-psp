// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct System_Collections_Generic_Dictionary_Platform_Vector2_ System_Collections_Generic_Dictionary_Platform_Vector2_;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ System_Collections_Generic_Dictionary_Platform_Vector2__VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Collections.Generic.Dictionary(Platform,Vector2)

// [1-1-2] Class layout
/* public class */ struct System_Collections_Generic_Dictionary_Platform_Vector2_
{
    System_Collections_Generic_Dictionary_Platform_Vector2__VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IDictionary_Platform_Vector2__VTABLE_DECL__* vptr_System_Collections_Generic_IDictionary_Platform_Vector2___;
    System_Collections_Generic_ICollection_KeyValuePair_Platform_Vector2___VTABLE_DECL__* vptr_System_Collections_Generic_ICollection_KeyValuePair_Platform_Vector2____;
    System_Collections_Generic_IEnumerable_KeyValuePair_Platform_Vector2___VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_KeyValuePair_Platform_Vector2____;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
    il2c_arraytype(System_Int32)* _buckets;
    il2c_arraytype(System_Collections_Generic_Dictionary_Platform_Vector2__Entry)* _entries;
    int32_t _count;
    int32_t _freeList;
    int32_t _freeCount;
    int32_t _version;
    System_Collections_Generic_IEqualityComparer_Platform_* _comparer;
};

// [1-5-1] VTable (Same as System.Object)
#define System_Collections_Generic_Dictionary_Platform_Vector2__VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Collections_Generic_Dictionary_Platform_Vector2_);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: System.Collections.Generic.Dictionary(Platform,Vector2)

extern bool* System_Collections_Generic_Dictionary_Platform_Vector2__s_keyIsValueType_HANDLER__(void);
/* private static readonly */ #define System_Collections_Generic_Dictionary_Platform_Vector2__s_keyIsValueType_REF__ (System_Collections_Generic_Dictionary_Platform_Vector2__s_keyIsValueType_HANDLER__())

extern il2c_arraytype(System_Int32)** System_Collections_Generic_Dictionary_Platform_Vector2__s_primes_HANDLER__(void);
/* private static readonly */ #define System_Collections_Generic_Dictionary_Platform_Vector2__s_primes_REF__ (System_Collections_Generic_Dictionary_Platform_Vector2__s_primes_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Collections.Generic.Dictionary(Platform,Vector2)

extern /* public sealed */ int32_t System_Collections_Generic_Dictionary_Platform_Vector2__get_Count(System_Collections_Generic_Dictionary_Platform_Vector2_* this__);
extern /* public sealed */ Microsoft_Xna_Framework_Vector2 System_Collections_Generic_Dictionary_Platform_Vector2__get_Item__Celeste_Platform(System_Collections_Generic_Dictionary_Platform_Vector2_* this__, Celeste_Platform* key);
extern /* public sealed */ void System_Collections_Generic_Dictionary_Platform_Vector2__set_Item__Celeste_Platform_Microsoft_Xna_Framework_Vector2(System_Collections_Generic_Dictionary_Platform_Vector2_* this__, Celeste_Platform* key, Microsoft_Xna_Framework_Vector2 value);
extern /* public sealed */ void System_Collections_Generic_Dictionary_Platform_Vector2__Add__Celeste_Platform_Microsoft_Xna_Framework_Vector2(System_Collections_Generic_Dictionary_Platform_Vector2_* this__, Celeste_Platform* key, Microsoft_Xna_Framework_Vector2 value);
extern /* public sealed */ bool System_Collections_Generic_Dictionary_Platform_Vector2__ContainsKey__Celeste_Platform(System_Collections_Generic_Dictionary_Platform_Vector2_* this__, Celeste_Platform* key);
extern /* public sealed */ bool System_Collections_Generic_Dictionary_Platform_Vector2__get_IsReadOnly(System_Collections_Generic_Dictionary_Platform_Vector2_* this__);
extern /* public sealed */ System_Collections_Generic_ICollection_Platform_* System_Collections_Generic_Dictionary_Platform_Vector2__get_Keys(System_Collections_Generic_Dictionary_Platform_Vector2_* this__);
extern /* public sealed */ System_Collections_Generic_ICollection_Vector2_* System_Collections_Generic_Dictionary_Platform_Vector2__get_Values(System_Collections_Generic_Dictionary_Platform_Vector2_* this__);
extern /* public sealed */ void System_Collections_Generic_Dictionary_Platform_Vector2__Add__System_Collections_Generic_KeyValuePair_Platform_Vector2_(System_Collections_Generic_Dictionary_Platform_Vector2_* this__, System_Collections_Generic_KeyValuePair_Platform_Vector2_ item);
extern /* public sealed */ bool System_Collections_Generic_Dictionary_Platform_Vector2__Contains__System_Collections_Generic_KeyValuePair_Platform_Vector2_(System_Collections_Generic_Dictionary_Platform_Vector2_* this__, System_Collections_Generic_KeyValuePair_Platform_Vector2_ item);
extern /* public sealed */ void System_Collections_Generic_Dictionary_Platform_Vector2__CopyTo__System_Array__System_Collections_Generic_KeyValuePair_Platform_Vector2__System_Int32(System_Collections_Generic_Dictionary_Platform_Vector2_* this__, il2c_arraytype(System_Collections_Generic_KeyValuePair_Platform_Vector2_)* array, int32_t arrayIndex);
extern /* public sealed */ bool System_Collections_Generic_Dictionary_Platform_Vector2__Remove__System_Collections_Generic_KeyValuePair_Platform_Vector2_(System_Collections_Generic_Dictionary_Platform_Vector2_* this__, System_Collections_Generic_KeyValuePair_Platform_Vector2_ item);
extern /* public sealed */ bool System_Collections_Generic_Dictionary_Platform_Vector2__TryGetValue__Celeste_Platform_Microsoft_Xna_Framework_Vector2_REF(System_Collections_Generic_Dictionary_Platform_Vector2_* this__, Celeste_Platform* key, Microsoft_Xna_Framework_Vector2* value);
extern /* public sealed */ bool System_Collections_Generic_Dictionary_Platform_Vector2__Remove__Celeste_Platform(System_Collections_Generic_Dictionary_Platform_Vector2_* this__, Celeste_Platform* key);
extern /* public sealed */ void System_Collections_Generic_Dictionary_Platform_Vector2__Clear(System_Collections_Generic_Dictionary_Platform_Vector2_* this__);
extern /* private sealed */ System_Collections_Generic_IEnumerator_KeyValuePair_Platform_Vector2__* System_Collections_Generic_Dictionary_Platform_Vector2__System_Collections_Generic_IEnumerable_System_Collections_Generic_KeyValuePair_TKey_TValue___GetEnumerator(System_Collections_Generic_Dictionary_Platform_Vector2_* this__);
extern /* private sealed */ System_Collections_IEnumerator* System_Collections_Generic_Dictionary_Platform_Vector2__System_Collections_IEnumerable_GetEnumerator(System_Collections_Generic_Dictionary_Platform_Vector2_* this__);
extern /* public */ void System_Collections_Generic_Dictionary_Platform_Vector2___ctor(System_Collections_Generic_Dictionary_Platform_Vector2_* this__);
extern /* public */ System_Collections_Generic_Dictionary_Platform_Vector2__Enumerator System_Collections_Generic_Dictionary_Platform_Vector2__GetEnumerator(System_Collections_Generic_Dictionary_Platform_Vector2_* this__);
extern /* private */ int32_t System_Collections_Generic_Dictionary_Platform_Vector2__FindEntry__Celeste_Platform(System_Collections_Generic_Dictionary_Platform_Vector2_* this__, Celeste_Platform* key);
extern /* private */ void System_Collections_Generic_Dictionary_Platform_Vector2__Insert__Celeste_Platform_Microsoft_Xna_Framework_Vector2_System_Boolean(System_Collections_Generic_Dictionary_Platform_Vector2_* this__, Celeste_Platform* key, Microsoft_Xna_Framework_Vector2 value, bool add);
extern /* public */ void System_Collections_Generic_Dictionary_Platform_Vector2___ctor__System_Int32_System_Collections_Generic_IEqualityComparer_Platform_(System_Collections_Generic_Dictionary_Platform_Vector2_* this__, int32_t capacity, System_Collections_Generic_IEqualityComparer_Platform_* comparer);
extern /* private */ void System_Collections_Generic_Dictionary_Platform_Vector2__Initialize__System_Int32(System_Collections_Generic_Dictionary_Platform_Vector2_* this__, int32_t capacity);
extern /* private */ void System_Collections_Generic_Dictionary_Platform_Vector2__Resize(System_Collections_Generic_Dictionary_Platform_Vector2_* this__);
extern /* private static */ int32_t System_Collections_Generic_Dictionary_Platform_Vector2__GetPrime__System_Int32(int32_t min);

#endif

#ifdef __cplusplus
}
#endif
