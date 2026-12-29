// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct System_Collections_Generic_Dictionary_String_SoundSource_ System_Collections_Generic_Dictionary_String_SoundSource_;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ System_Collections_Generic_Dictionary_String_SoundSource__VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Collections.Generic.Dictionary(String,SoundSource)

// [1-1-2] Class layout
/* public class */ struct System_Collections_Generic_Dictionary_String_SoundSource_
{
    System_Collections_Generic_Dictionary_String_SoundSource__VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IDictionary_String_SoundSource__VTABLE_DECL__* vptr_System_Collections_Generic_IDictionary_String_SoundSource___;
    System_Collections_Generic_ICollection_KeyValuePair_String_SoundSource___VTABLE_DECL__* vptr_System_Collections_Generic_ICollection_KeyValuePair_String_SoundSource____;
    System_Collections_Generic_IEnumerable_KeyValuePair_String_SoundSource___VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_KeyValuePair_String_SoundSource____;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
    il2c_arraytype(System_Int32)* _buckets;
    il2c_arraytype(System_Collections_Generic_Dictionary_String_SoundSource__Entry)* _entries;
    int32_t _count;
    int32_t _freeList;
    int32_t _freeCount;
    int32_t _version;
    System_Collections_Generic_IEqualityComparer_String_* _comparer;
};

// [1-5-1] VTable (Same as System.Object)
#define System_Collections_Generic_Dictionary_String_SoundSource__VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Collections_Generic_Dictionary_String_SoundSource_);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: System.Collections.Generic.Dictionary(String,SoundSource)

extern bool* System_Collections_Generic_Dictionary_String_SoundSource__s_keyIsValueType_HANDLER__(void);
/* private static readonly */ #define System_Collections_Generic_Dictionary_String_SoundSource__s_keyIsValueType_REF__ (System_Collections_Generic_Dictionary_String_SoundSource__s_keyIsValueType_HANDLER__())

extern il2c_arraytype(System_Int32)** System_Collections_Generic_Dictionary_String_SoundSource__s_primes_HANDLER__(void);
/* private static readonly */ #define System_Collections_Generic_Dictionary_String_SoundSource__s_primes_REF__ (System_Collections_Generic_Dictionary_String_SoundSource__s_primes_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Collections.Generic.Dictionary(String,SoundSource)

extern /* public sealed */ int32_t System_Collections_Generic_Dictionary_String_SoundSource__get_Count(System_Collections_Generic_Dictionary_String_SoundSource_* this__);
extern /* public sealed */ Celeste_SoundSource* System_Collections_Generic_Dictionary_String_SoundSource__get_Item__System_String(System_Collections_Generic_Dictionary_String_SoundSource_* this__, System_String* key);
extern /* public sealed */ void System_Collections_Generic_Dictionary_String_SoundSource__set_Item__System_String_Celeste_SoundSource(System_Collections_Generic_Dictionary_String_SoundSource_* this__, System_String* key, Celeste_SoundSource* value);
extern /* public sealed */ void System_Collections_Generic_Dictionary_String_SoundSource__Add__System_String_Celeste_SoundSource(System_Collections_Generic_Dictionary_String_SoundSource_* this__, System_String* key, Celeste_SoundSource* value);
extern /* public sealed */ bool System_Collections_Generic_Dictionary_String_SoundSource__ContainsKey__System_String(System_Collections_Generic_Dictionary_String_SoundSource_* this__, System_String* key);
extern /* public sealed */ bool System_Collections_Generic_Dictionary_String_SoundSource__get_IsReadOnly(System_Collections_Generic_Dictionary_String_SoundSource_* this__);
extern /* public sealed */ System_Collections_Generic_ICollection_String_* System_Collections_Generic_Dictionary_String_SoundSource__get_Keys(System_Collections_Generic_Dictionary_String_SoundSource_* this__);
extern /* public sealed */ System_Collections_Generic_ICollection_SoundSource_* System_Collections_Generic_Dictionary_String_SoundSource__get_Values(System_Collections_Generic_Dictionary_String_SoundSource_* this__);
extern /* public sealed */ void System_Collections_Generic_Dictionary_String_SoundSource__Add__System_Collections_Generic_KeyValuePair_String_SoundSource_(System_Collections_Generic_Dictionary_String_SoundSource_* this__, System_Collections_Generic_KeyValuePair_String_SoundSource_ item);
extern /* public sealed */ bool System_Collections_Generic_Dictionary_String_SoundSource__Contains__System_Collections_Generic_KeyValuePair_String_SoundSource_(System_Collections_Generic_Dictionary_String_SoundSource_* this__, System_Collections_Generic_KeyValuePair_String_SoundSource_ item);
extern /* public sealed */ void System_Collections_Generic_Dictionary_String_SoundSource__CopyTo__System_Array__System_Collections_Generic_KeyValuePair_String_SoundSource__System_Int32(System_Collections_Generic_Dictionary_String_SoundSource_* this__, il2c_arraytype(System_Collections_Generic_KeyValuePair_String_SoundSource_)* array, int32_t arrayIndex);
extern /* public sealed */ bool System_Collections_Generic_Dictionary_String_SoundSource__Remove__System_Collections_Generic_KeyValuePair_String_SoundSource_(System_Collections_Generic_Dictionary_String_SoundSource_* this__, System_Collections_Generic_KeyValuePair_String_SoundSource_ item);
extern /* public sealed */ bool System_Collections_Generic_Dictionary_String_SoundSource__TryGetValue__System_String_Celeste_SoundSource_REF(System_Collections_Generic_Dictionary_String_SoundSource_* this__, System_String* key, Celeste_SoundSource** value);
extern /* public sealed */ bool System_Collections_Generic_Dictionary_String_SoundSource__Remove__System_String(System_Collections_Generic_Dictionary_String_SoundSource_* this__, System_String* key);
extern /* public sealed */ void System_Collections_Generic_Dictionary_String_SoundSource__Clear(System_Collections_Generic_Dictionary_String_SoundSource_* this__);
extern /* private sealed */ System_Collections_Generic_IEnumerator_KeyValuePair_String_SoundSource__* System_Collections_Generic_Dictionary_String_SoundSource__System_Collections_Generic_IEnumerable_System_Collections_Generic_KeyValuePair_TKey_TValue___GetEnumerator(System_Collections_Generic_Dictionary_String_SoundSource_* this__);
extern /* private sealed */ System_Collections_IEnumerator* System_Collections_Generic_Dictionary_String_SoundSource__System_Collections_IEnumerable_GetEnumerator(System_Collections_Generic_Dictionary_String_SoundSource_* this__);
extern /* public */ void System_Collections_Generic_Dictionary_String_SoundSource___ctor(System_Collections_Generic_Dictionary_String_SoundSource_* this__);
extern /* public */ System_Collections_Generic_Dictionary_String_SoundSource__Enumerator System_Collections_Generic_Dictionary_String_SoundSource__GetEnumerator(System_Collections_Generic_Dictionary_String_SoundSource_* this__);
extern /* private */ int32_t System_Collections_Generic_Dictionary_String_SoundSource__FindEntry__System_String(System_Collections_Generic_Dictionary_String_SoundSource_* this__, System_String* key);
extern /* private */ void System_Collections_Generic_Dictionary_String_SoundSource__Insert__System_String_Celeste_SoundSource_System_Boolean(System_Collections_Generic_Dictionary_String_SoundSource_* this__, System_String* key, Celeste_SoundSource* value, bool add);
extern /* public */ void System_Collections_Generic_Dictionary_String_SoundSource___ctor__System_Int32_System_Collections_Generic_IEqualityComparer_String_(System_Collections_Generic_Dictionary_String_SoundSource_* this__, int32_t capacity, System_Collections_Generic_IEqualityComparer_String_* comparer);
extern /* private */ void System_Collections_Generic_Dictionary_String_SoundSource__Initialize__System_Int32(System_Collections_Generic_Dictionary_String_SoundSource_* this__, int32_t capacity);
extern /* private */ void System_Collections_Generic_Dictionary_String_SoundSource__Resize(System_Collections_Generic_Dictionary_String_SoundSource_* this__);
extern /* private static */ int32_t System_Collections_Generic_Dictionary_String_SoundSource__GetPrime__System_Int32(int32_t min);

#endif

#ifdef __cplusplus
}
#endif
