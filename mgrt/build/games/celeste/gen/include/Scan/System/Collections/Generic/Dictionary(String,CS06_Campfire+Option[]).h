// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct System_Collections_Generic_Dictionary_String_CS06_Campfire_Option___ System_Collections_Generic_Dictionary_String_CS06_Campfire_Option___;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ System_Collections_Generic_Dictionary_String_CS06_Campfire_Option____VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Collections.Generic.Dictionary(String,CS06_Campfire+Option[])

// [1-1-2] Class layout
/* public class */ struct System_Collections_Generic_Dictionary_String_CS06_Campfire_Option___
{
    System_Collections_Generic_Dictionary_String_CS06_Campfire_Option____VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IDictionary_String_CS06_Campfire_Option____VTABLE_DECL__* vptr_System_Collections_Generic_IDictionary_String_CS06_Campfire_Option_____;
    System_Collections_Generic_ICollection_KeyValuePair_String_CS06_Campfire_Option_____VTABLE_DECL__* vptr_System_Collections_Generic_ICollection_KeyValuePair_String_CS06_Campfire_Option______;
    System_Collections_Generic_IEnumerable_KeyValuePair_String_CS06_Campfire_Option_____VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_KeyValuePair_String_CS06_Campfire_Option______;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
    il2c_arraytype(System_Int32)* _buckets;
    il2c_arraytype(System_Collections_Generic_Dictionary_String_CS06_Campfire_Option____Entry)* _entries;
    int32_t _count;
    int32_t _freeList;
    int32_t _freeCount;
    int32_t _version;
    System_Collections_Generic_IEqualityComparer_String_* _comparer;
};

// [1-5-1] VTable (Same as System.Object)
#define System_Collections_Generic_Dictionary_String_CS06_Campfire_Option____VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Collections_Generic_Dictionary_String_CS06_Campfire_Option___);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: System.Collections.Generic.Dictionary(String,CS06_Campfire+Option[])

extern bool* System_Collections_Generic_Dictionary_String_CS06_Campfire_Option____s_keyIsValueType_HANDLER__(void);
/* private static readonly */ #define System_Collections_Generic_Dictionary_String_CS06_Campfire_Option____s_keyIsValueType_REF__ (System_Collections_Generic_Dictionary_String_CS06_Campfire_Option____s_keyIsValueType_HANDLER__())

extern il2c_arraytype(System_Int32)** System_Collections_Generic_Dictionary_String_CS06_Campfire_Option____s_primes_HANDLER__(void);
/* private static readonly */ #define System_Collections_Generic_Dictionary_String_CS06_Campfire_Option____s_primes_REF__ (System_Collections_Generic_Dictionary_String_CS06_Campfire_Option____s_primes_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Collections.Generic.Dictionary(String,CS06_Campfire+Option[])

extern /* public sealed */ int32_t System_Collections_Generic_Dictionary_String_CS06_Campfire_Option____get_Count(System_Collections_Generic_Dictionary_String_CS06_Campfire_Option___* this__);
extern /* public sealed */ il2c_arraytype(Celeste_CS06_Campfire_Option)* System_Collections_Generic_Dictionary_String_CS06_Campfire_Option____get_Item__System_String(System_Collections_Generic_Dictionary_String_CS06_Campfire_Option___* this__, System_String* key);
extern /* public sealed */ void System_Collections_Generic_Dictionary_String_CS06_Campfire_Option____set_Item__System_String_System_Array__Celeste_CS06_Campfire_Option(System_Collections_Generic_Dictionary_String_CS06_Campfire_Option___* this__, System_String* key, il2c_arraytype(Celeste_CS06_Campfire_Option)* value);
extern /* public sealed */ void System_Collections_Generic_Dictionary_String_CS06_Campfire_Option____Add__System_String_System_Array__Celeste_CS06_Campfire_Option(System_Collections_Generic_Dictionary_String_CS06_Campfire_Option___* this__, System_String* key, il2c_arraytype(Celeste_CS06_Campfire_Option)* value);
extern /* public sealed */ bool System_Collections_Generic_Dictionary_String_CS06_Campfire_Option____ContainsKey__System_String(System_Collections_Generic_Dictionary_String_CS06_Campfire_Option___* this__, System_String* key);
extern /* public sealed */ bool System_Collections_Generic_Dictionary_String_CS06_Campfire_Option____get_IsReadOnly(System_Collections_Generic_Dictionary_String_CS06_Campfire_Option___* this__);
extern /* public sealed */ System_Collections_Generic_ICollection_String_* System_Collections_Generic_Dictionary_String_CS06_Campfire_Option____get_Keys(System_Collections_Generic_Dictionary_String_CS06_Campfire_Option___* this__);
extern /* public sealed */ System_Collections_Generic_ICollection_CS06_Campfire_Option___* System_Collections_Generic_Dictionary_String_CS06_Campfire_Option____get_Values(System_Collections_Generic_Dictionary_String_CS06_Campfire_Option___* this__);
extern /* public sealed */ void System_Collections_Generic_Dictionary_String_CS06_Campfire_Option____Add__System_Collections_Generic_KeyValuePair_String_CS06_Campfire_Option___(System_Collections_Generic_Dictionary_String_CS06_Campfire_Option___* this__, System_Collections_Generic_KeyValuePair_String_CS06_Campfire_Option___ item);
extern /* public sealed */ bool System_Collections_Generic_Dictionary_String_CS06_Campfire_Option____Contains__System_Collections_Generic_KeyValuePair_String_CS06_Campfire_Option___(System_Collections_Generic_Dictionary_String_CS06_Campfire_Option___* this__, System_Collections_Generic_KeyValuePair_String_CS06_Campfire_Option___ item);
extern /* public sealed */ void System_Collections_Generic_Dictionary_String_CS06_Campfire_Option____CopyTo__System_Array__System_Collections_Generic_KeyValuePair_String_CS06_Campfire_Option____System_Int32(System_Collections_Generic_Dictionary_String_CS06_Campfire_Option___* this__, il2c_arraytype(System_Collections_Generic_KeyValuePair_String_CS06_Campfire_Option___)* array, int32_t arrayIndex);
extern /* public sealed */ bool System_Collections_Generic_Dictionary_String_CS06_Campfire_Option____Remove__System_Collections_Generic_KeyValuePair_String_CS06_Campfire_Option___(System_Collections_Generic_Dictionary_String_CS06_Campfire_Option___* this__, System_Collections_Generic_KeyValuePair_String_CS06_Campfire_Option___ item);
extern /* public sealed */ bool System_Collections_Generic_Dictionary_String_CS06_Campfire_Option____TryGetValue__System_String_System_Array__Celeste_CS06_Campfire_Option_REF(System_Collections_Generic_Dictionary_String_CS06_Campfire_Option___* this__, System_String* key, il2c_arraytype(Celeste_CS06_Campfire_Option)** value);
extern /* public sealed */ bool System_Collections_Generic_Dictionary_String_CS06_Campfire_Option____Remove__System_String(System_Collections_Generic_Dictionary_String_CS06_Campfire_Option___* this__, System_String* key);
extern /* public sealed */ void System_Collections_Generic_Dictionary_String_CS06_Campfire_Option____Clear(System_Collections_Generic_Dictionary_String_CS06_Campfire_Option___* this__);
extern /* private sealed */ System_Collections_Generic_IEnumerator_KeyValuePair_String_CS06_Campfire_Option____* System_Collections_Generic_Dictionary_String_CS06_Campfire_Option____System_Collections_Generic_IEnumerable_System_Collections_Generic_KeyValuePair_TKey_TValue___GetEnumerator(System_Collections_Generic_Dictionary_String_CS06_Campfire_Option___* this__);
extern /* private sealed */ System_Collections_IEnumerator* System_Collections_Generic_Dictionary_String_CS06_Campfire_Option____System_Collections_IEnumerable_GetEnumerator(System_Collections_Generic_Dictionary_String_CS06_Campfire_Option___* this__);
extern /* public */ void System_Collections_Generic_Dictionary_String_CS06_Campfire_Option_____ctor(System_Collections_Generic_Dictionary_String_CS06_Campfire_Option___* this__);
extern /* private */ int32_t System_Collections_Generic_Dictionary_String_CS06_Campfire_Option____FindEntry__System_String(System_Collections_Generic_Dictionary_String_CS06_Campfire_Option___* this__, System_String* key);
extern /* private */ void System_Collections_Generic_Dictionary_String_CS06_Campfire_Option____Insert__System_String_System_Array__Celeste_CS06_Campfire_Option_System_Boolean(System_Collections_Generic_Dictionary_String_CS06_Campfire_Option___* this__, System_String* key, il2c_arraytype(Celeste_CS06_Campfire_Option)* value, bool add);
extern /* public */ void System_Collections_Generic_Dictionary_String_CS06_Campfire_Option_____ctor__System_Int32_System_Collections_Generic_IEqualityComparer_String_(System_Collections_Generic_Dictionary_String_CS06_Campfire_Option___* this__, int32_t capacity, System_Collections_Generic_IEqualityComparer_String_* comparer);
extern /* private */ void System_Collections_Generic_Dictionary_String_CS06_Campfire_Option____Initialize__System_Int32(System_Collections_Generic_Dictionary_String_CS06_Campfire_Option___* this__, int32_t capacity);
extern /* private */ void System_Collections_Generic_Dictionary_String_CS06_Campfire_Option____Resize(System_Collections_Generic_Dictionary_String_CS06_Campfire_Option___* this__);
extern /* private static */ int32_t System_Collections_Generic_Dictionary_String_CS06_Campfire_Option____GetPrime__System_Int32(int32_t min);

#endif

#ifdef __cplusplus
}
#endif
