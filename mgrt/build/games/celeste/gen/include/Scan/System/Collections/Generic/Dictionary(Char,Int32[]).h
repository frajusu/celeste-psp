// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct System_Collections_Generic_Dictionary_Char_Int32___ System_Collections_Generic_Dictionary_Char_Int32___;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ System_Collections_Generic_Dictionary_Char_Int32____VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Collections.Generic.Dictionary(Char,Int32[])

// [1-1-2] Class layout
/* public class */ struct System_Collections_Generic_Dictionary_Char_Int32___
{
    System_Collections_Generic_Dictionary_Char_Int32____VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IDictionary_Char_Int32____VTABLE_DECL__* vptr_System_Collections_Generic_IDictionary_Char_Int32_____;
    System_Collections_Generic_ICollection_KeyValuePair_Char_Int32_____VTABLE_DECL__* vptr_System_Collections_Generic_ICollection_KeyValuePair_Char_Int32______;
    System_Collections_Generic_IEnumerable_KeyValuePair_Char_Int32_____VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_KeyValuePair_Char_Int32______;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
    il2c_arraytype(System_Int32)* _buckets;
    il2c_arraytype(System_Collections_Generic_Dictionary_Char_Int32____Entry)* _entries;
    int32_t _count;
    int32_t _freeList;
    int32_t _freeCount;
    int32_t _version;
    System_Collections_Generic_IEqualityComparer_Char_* _comparer;
};

// [1-5-1] VTable (Same as System.Object)
#define System_Collections_Generic_Dictionary_Char_Int32____VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Collections_Generic_Dictionary_Char_Int32___);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: System.Collections.Generic.Dictionary(Char,Int32[])

extern bool* System_Collections_Generic_Dictionary_Char_Int32____s_keyIsValueType_HANDLER__(void);
/* private static readonly */ #define System_Collections_Generic_Dictionary_Char_Int32____s_keyIsValueType_REF__ (System_Collections_Generic_Dictionary_Char_Int32____s_keyIsValueType_HANDLER__())

extern il2c_arraytype(System_Int32)** System_Collections_Generic_Dictionary_Char_Int32____s_primes_HANDLER__(void);
/* private static readonly */ #define System_Collections_Generic_Dictionary_Char_Int32____s_primes_REF__ (System_Collections_Generic_Dictionary_Char_Int32____s_primes_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Collections.Generic.Dictionary(Char,Int32[])

extern /* public sealed */ int32_t System_Collections_Generic_Dictionary_Char_Int32____get_Count(System_Collections_Generic_Dictionary_Char_Int32___* this__);
extern /* public sealed */ il2c_arraytype(System_Int32)* System_Collections_Generic_Dictionary_Char_Int32____get_Item__System_Char(System_Collections_Generic_Dictionary_Char_Int32___* this__, wchar_t key);
extern /* public sealed */ void System_Collections_Generic_Dictionary_Char_Int32____set_Item__System_Char_System_Array__System_Int32(System_Collections_Generic_Dictionary_Char_Int32___* this__, wchar_t key, il2c_arraytype(System_Int32)* value);
extern /* public sealed */ void System_Collections_Generic_Dictionary_Char_Int32____Add__System_Char_System_Array__System_Int32(System_Collections_Generic_Dictionary_Char_Int32___* this__, wchar_t key, il2c_arraytype(System_Int32)* value);
extern /* public sealed */ bool System_Collections_Generic_Dictionary_Char_Int32____ContainsKey__System_Char(System_Collections_Generic_Dictionary_Char_Int32___* this__, wchar_t key);
extern /* public sealed */ bool System_Collections_Generic_Dictionary_Char_Int32____get_IsReadOnly(System_Collections_Generic_Dictionary_Char_Int32___* this__);
extern /* public sealed */ System_Collections_Generic_ICollection_Char_* System_Collections_Generic_Dictionary_Char_Int32____get_Keys(System_Collections_Generic_Dictionary_Char_Int32___* this__);
extern /* public sealed */ System_Collections_Generic_ICollection_Int32___* System_Collections_Generic_Dictionary_Char_Int32____get_Values(System_Collections_Generic_Dictionary_Char_Int32___* this__);
extern /* public sealed */ void System_Collections_Generic_Dictionary_Char_Int32____Add__System_Collections_Generic_KeyValuePair_Char_Int32___(System_Collections_Generic_Dictionary_Char_Int32___* this__, System_Collections_Generic_KeyValuePair_Char_Int32___ item);
extern /* public sealed */ bool System_Collections_Generic_Dictionary_Char_Int32____Contains__System_Collections_Generic_KeyValuePair_Char_Int32___(System_Collections_Generic_Dictionary_Char_Int32___* this__, System_Collections_Generic_KeyValuePair_Char_Int32___ item);
extern /* public sealed */ void System_Collections_Generic_Dictionary_Char_Int32____CopyTo__System_Array__System_Collections_Generic_KeyValuePair_Char_Int32____System_Int32(System_Collections_Generic_Dictionary_Char_Int32___* this__, il2c_arraytype(System_Collections_Generic_KeyValuePair_Char_Int32___)* array, int32_t arrayIndex);
extern /* public sealed */ bool System_Collections_Generic_Dictionary_Char_Int32____Remove__System_Collections_Generic_KeyValuePair_Char_Int32___(System_Collections_Generic_Dictionary_Char_Int32___* this__, System_Collections_Generic_KeyValuePair_Char_Int32___ item);
extern /* public sealed */ bool System_Collections_Generic_Dictionary_Char_Int32____TryGetValue__System_Char_System_Array__System_Int32_REF(System_Collections_Generic_Dictionary_Char_Int32___* this__, wchar_t key, il2c_arraytype(System_Int32)** value);
extern /* public sealed */ bool System_Collections_Generic_Dictionary_Char_Int32____Remove__System_Char(System_Collections_Generic_Dictionary_Char_Int32___* this__, wchar_t key);
extern /* public sealed */ void System_Collections_Generic_Dictionary_Char_Int32____Clear(System_Collections_Generic_Dictionary_Char_Int32___* this__);
extern /* private sealed */ System_Collections_Generic_IEnumerator_KeyValuePair_Char_Int32____* System_Collections_Generic_Dictionary_Char_Int32____System_Collections_Generic_IEnumerable_System_Collections_Generic_KeyValuePair_TKey_TValue___GetEnumerator(System_Collections_Generic_Dictionary_Char_Int32___* this__);
extern /* private sealed */ System_Collections_IEnumerator* System_Collections_Generic_Dictionary_Char_Int32____System_Collections_IEnumerable_GetEnumerator(System_Collections_Generic_Dictionary_Char_Int32___* this__);
extern /* public */ void System_Collections_Generic_Dictionary_Char_Int32_____ctor(System_Collections_Generic_Dictionary_Char_Int32___* this__);
extern /* private */ int32_t System_Collections_Generic_Dictionary_Char_Int32____FindEntry__System_Char(System_Collections_Generic_Dictionary_Char_Int32___* this__, wchar_t key);
extern /* private */ void System_Collections_Generic_Dictionary_Char_Int32____Insert__System_Char_System_Array__System_Int32_System_Boolean(System_Collections_Generic_Dictionary_Char_Int32___* this__, wchar_t key, il2c_arraytype(System_Int32)* value, bool add);
extern /* public */ void System_Collections_Generic_Dictionary_Char_Int32_____ctor__System_Int32_System_Collections_Generic_IEqualityComparer_Char_(System_Collections_Generic_Dictionary_Char_Int32___* this__, int32_t capacity, System_Collections_Generic_IEqualityComparer_Char_* comparer);
extern /* private */ void System_Collections_Generic_Dictionary_Char_Int32____Initialize__System_Int32(System_Collections_Generic_Dictionary_Char_Int32___* this__, int32_t capacity);
extern /* private */ void System_Collections_Generic_Dictionary_Char_Int32____Resize(System_Collections_Generic_Dictionary_Char_Int32___* this__);
extern /* private static */ int32_t System_Collections_Generic_Dictionary_Char_Int32____GetPrime__System_Int32(int32_t min);

#endif

#ifdef __cplusplus
}
#endif
