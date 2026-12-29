// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public interface */ typedef struct System_Collections_Generic_IDictionary_Char_Int32___ System_Collections_Generic_IDictionary_Char_Int32___;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct System_Collections_Generic_IDictionary_Char_Int32____VTABLE_DECL___ System_Collections_Generic_IDictionary_Char_Int32____VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Collections.Generic.IDictionary(Char,Int32[])

// [1-2-2] Interface VTable layout
struct System_Collections_Generic_IDictionary_Char_Int32____VTABLE_DECL___
{
    intptr_t offset__; // Adjustor offset
    void (*Add__System_Char_System_Array__System_Int32)(void* this__, wchar_t key, il2c_arraytype(System_Int32)* value);
    bool (*ContainsKey__System_Char)(void* this__, wchar_t key);
    il2c_arraytype(System_Int32)* (*get_Item__System_Char)(void* this__, wchar_t key);
    System_Collections_Generic_ICollection_Char_* (*get_Keys)(void* this__);
    System_Collections_Generic_ICollection_Int32___* (*get_Values)(void* this__);
    bool (*Remove__System_Char)(void* this__, wchar_t key);
    void (*set_Item__System_Char_System_Array__System_Int32)(void* this__, wchar_t key, il2c_arraytype(System_Int32)* value);
    bool (*TryGetValue__System_Char_System_Array__System_Int32_REF)(void* this__, wchar_t key, il2c_arraytype(System_Int32)** value);
};

// [1-1-2] Interface layout
/* public interface */ struct System_Collections_Generic_IDictionary_Char_Int32___
{
    System_Collections_Generic_IDictionary_Char_Int32____VTABLE_DECL__* vptr0__;
    System_Collections_Generic_ICollection_KeyValuePair_Char_Int32_____VTABLE_DECL__* vptr_System_Collections_Generic_ICollection_KeyValuePair_Char_Int32______;
    System_Collections_Generic_IEnumerable_KeyValuePair_Char_Int32_____VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_KeyValuePair_Char_Int32______;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
};

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Collections_Generic_IDictionary_Char_Int32___);

#endif

#ifdef __cplusplus
}
#endif
