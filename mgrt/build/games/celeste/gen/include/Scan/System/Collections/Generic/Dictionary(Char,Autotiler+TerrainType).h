// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct System_Collections_Generic_Dictionary_Char_Autotiler_TerrainType_ System_Collections_Generic_Dictionary_Char_Autotiler_TerrainType_;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ System_Collections_Generic_Dictionary_Char_Autotiler_TerrainType__VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Collections.Generic.Dictionary(Char,Autotiler+TerrainType)

// [1-1-2] Class layout
/* public class */ struct System_Collections_Generic_Dictionary_Char_Autotiler_TerrainType_
{
    System_Collections_Generic_Dictionary_Char_Autotiler_TerrainType__VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IDictionary_Char_Autotiler_TerrainType__VTABLE_DECL__* vptr_System_Collections_Generic_IDictionary_Char_Autotiler_TerrainType___;
    System_Collections_Generic_ICollection_KeyValuePair_Char_Autotiler_TerrainType___VTABLE_DECL__* vptr_System_Collections_Generic_ICollection_KeyValuePair_Char_Autotiler_TerrainType____;
    System_Collections_Generic_IEnumerable_KeyValuePair_Char_Autotiler_TerrainType___VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_KeyValuePair_Char_Autotiler_TerrainType____;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
    il2c_arraytype(System_Int32)* _buckets;
    il2c_arraytype(System_Collections_Generic_Dictionary_Char_Autotiler_TerrainType__Entry)* _entries;
    int32_t _count;
    int32_t _freeList;
    int32_t _freeCount;
    int32_t _version;
    System_Collections_Generic_IEqualityComparer_Char_* _comparer;
};

// [1-5-1] VTable (Same as System.Object)
#define System_Collections_Generic_Dictionary_Char_Autotiler_TerrainType__VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Collections_Generic_Dictionary_Char_Autotiler_TerrainType_);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: System.Collections.Generic.Dictionary(Char,Autotiler+TerrainType)

extern bool* System_Collections_Generic_Dictionary_Char_Autotiler_TerrainType__s_keyIsValueType_HANDLER__(void);
/* private static readonly */ #define System_Collections_Generic_Dictionary_Char_Autotiler_TerrainType__s_keyIsValueType_REF__ (System_Collections_Generic_Dictionary_Char_Autotiler_TerrainType__s_keyIsValueType_HANDLER__())

extern il2c_arraytype(System_Int32)** System_Collections_Generic_Dictionary_Char_Autotiler_TerrainType__s_primes_HANDLER__(void);
/* private static readonly */ #define System_Collections_Generic_Dictionary_Char_Autotiler_TerrainType__s_primes_REF__ (System_Collections_Generic_Dictionary_Char_Autotiler_TerrainType__s_primes_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Collections.Generic.Dictionary(Char,Autotiler+TerrainType)

extern /* public sealed */ int32_t System_Collections_Generic_Dictionary_Char_Autotiler_TerrainType__get_Count(System_Collections_Generic_Dictionary_Char_Autotiler_TerrainType_* this__);
extern /* public sealed */ Celeste_Autotiler_TerrainType* System_Collections_Generic_Dictionary_Char_Autotiler_TerrainType__get_Item__System_Char(System_Collections_Generic_Dictionary_Char_Autotiler_TerrainType_* this__, wchar_t key);
extern /* public sealed */ void System_Collections_Generic_Dictionary_Char_Autotiler_TerrainType__set_Item__System_Char_Celeste_Autotiler_TerrainType(System_Collections_Generic_Dictionary_Char_Autotiler_TerrainType_* this__, wchar_t key, Celeste_Autotiler_TerrainType* value);
extern /* public sealed */ void System_Collections_Generic_Dictionary_Char_Autotiler_TerrainType__Add__System_Char_Celeste_Autotiler_TerrainType(System_Collections_Generic_Dictionary_Char_Autotiler_TerrainType_* this__, wchar_t key, Celeste_Autotiler_TerrainType* value);
extern /* public sealed */ bool System_Collections_Generic_Dictionary_Char_Autotiler_TerrainType__ContainsKey__System_Char(System_Collections_Generic_Dictionary_Char_Autotiler_TerrainType_* this__, wchar_t key);
extern /* public sealed */ bool System_Collections_Generic_Dictionary_Char_Autotiler_TerrainType__get_IsReadOnly(System_Collections_Generic_Dictionary_Char_Autotiler_TerrainType_* this__);
extern /* public sealed */ System_Collections_Generic_ICollection_Char_* System_Collections_Generic_Dictionary_Char_Autotiler_TerrainType__get_Keys(System_Collections_Generic_Dictionary_Char_Autotiler_TerrainType_* this__);
extern /* public sealed */ System_Collections_Generic_ICollection_Autotiler_TerrainType_* System_Collections_Generic_Dictionary_Char_Autotiler_TerrainType__get_Values(System_Collections_Generic_Dictionary_Char_Autotiler_TerrainType_* this__);
extern /* public sealed */ void System_Collections_Generic_Dictionary_Char_Autotiler_TerrainType__Add__System_Collections_Generic_KeyValuePair_Char_Autotiler_TerrainType_(System_Collections_Generic_Dictionary_Char_Autotiler_TerrainType_* this__, System_Collections_Generic_KeyValuePair_Char_Autotiler_TerrainType_ item);
extern /* public sealed */ bool System_Collections_Generic_Dictionary_Char_Autotiler_TerrainType__Contains__System_Collections_Generic_KeyValuePair_Char_Autotiler_TerrainType_(System_Collections_Generic_Dictionary_Char_Autotiler_TerrainType_* this__, System_Collections_Generic_KeyValuePair_Char_Autotiler_TerrainType_ item);
extern /* public sealed */ void System_Collections_Generic_Dictionary_Char_Autotiler_TerrainType__CopyTo__System_Array__System_Collections_Generic_KeyValuePair_Char_Autotiler_TerrainType__System_Int32(System_Collections_Generic_Dictionary_Char_Autotiler_TerrainType_* this__, il2c_arraytype(System_Collections_Generic_KeyValuePair_Char_Autotiler_TerrainType_)* array, int32_t arrayIndex);
extern /* public sealed */ bool System_Collections_Generic_Dictionary_Char_Autotiler_TerrainType__Remove__System_Collections_Generic_KeyValuePair_Char_Autotiler_TerrainType_(System_Collections_Generic_Dictionary_Char_Autotiler_TerrainType_* this__, System_Collections_Generic_KeyValuePair_Char_Autotiler_TerrainType_ item);
extern /* public sealed */ bool System_Collections_Generic_Dictionary_Char_Autotiler_TerrainType__TryGetValue__System_Char_Celeste_Autotiler_TerrainType_REF(System_Collections_Generic_Dictionary_Char_Autotiler_TerrainType_* this__, wchar_t key, Celeste_Autotiler_TerrainType** value);
extern /* public sealed */ bool System_Collections_Generic_Dictionary_Char_Autotiler_TerrainType__Remove__System_Char(System_Collections_Generic_Dictionary_Char_Autotiler_TerrainType_* this__, wchar_t key);
extern /* public sealed */ void System_Collections_Generic_Dictionary_Char_Autotiler_TerrainType__Clear(System_Collections_Generic_Dictionary_Char_Autotiler_TerrainType_* this__);
extern /* private sealed */ System_Collections_Generic_IEnumerator_KeyValuePair_Char_Autotiler_TerrainType__* System_Collections_Generic_Dictionary_Char_Autotiler_TerrainType__System_Collections_Generic_IEnumerable_System_Collections_Generic_KeyValuePair_TKey_TValue___GetEnumerator(System_Collections_Generic_Dictionary_Char_Autotiler_TerrainType_* this__);
extern /* private sealed */ System_Collections_IEnumerator* System_Collections_Generic_Dictionary_Char_Autotiler_TerrainType__System_Collections_IEnumerable_GetEnumerator(System_Collections_Generic_Dictionary_Char_Autotiler_TerrainType_* this__);
extern /* public */ void System_Collections_Generic_Dictionary_Char_Autotiler_TerrainType___ctor(System_Collections_Generic_Dictionary_Char_Autotiler_TerrainType_* this__);
extern /* private */ int32_t System_Collections_Generic_Dictionary_Char_Autotiler_TerrainType__FindEntry__System_Char(System_Collections_Generic_Dictionary_Char_Autotiler_TerrainType_* this__, wchar_t key);
extern /* private */ void System_Collections_Generic_Dictionary_Char_Autotiler_TerrainType__Insert__System_Char_Celeste_Autotiler_TerrainType_System_Boolean(System_Collections_Generic_Dictionary_Char_Autotiler_TerrainType_* this__, wchar_t key, Celeste_Autotiler_TerrainType* value, bool add);
extern /* public */ void System_Collections_Generic_Dictionary_Char_Autotiler_TerrainType___ctor__System_Int32_System_Collections_Generic_IEqualityComparer_Char_(System_Collections_Generic_Dictionary_Char_Autotiler_TerrainType_* this__, int32_t capacity, System_Collections_Generic_IEqualityComparer_Char_* comparer);
extern /* private */ void System_Collections_Generic_Dictionary_Char_Autotiler_TerrainType__Initialize__System_Int32(System_Collections_Generic_Dictionary_Char_Autotiler_TerrainType_* this__, int32_t capacity);
extern /* private */ void System_Collections_Generic_Dictionary_Char_Autotiler_TerrainType__Resize(System_Collections_Generic_Dictionary_Char_Autotiler_TerrainType_* this__);
extern /* private static */ int32_t System_Collections_Generic_Dictionary_Char_Autotiler_TerrainType__GetPrime__System_Int32(int32_t min);

#endif

#ifdef __cplusplus
}
#endif
