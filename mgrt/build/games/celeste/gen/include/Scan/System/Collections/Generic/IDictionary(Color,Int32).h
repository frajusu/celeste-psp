// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public interface */ typedef struct System_Collections_Generic_IDictionary_Color_Int32_ System_Collections_Generic_IDictionary_Color_Int32_;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct System_Collections_Generic_IDictionary_Color_Int32__VTABLE_DECL___ System_Collections_Generic_IDictionary_Color_Int32__VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Collections.Generic.IDictionary(Color,Int32)

// [1-2-2] Interface VTable layout
struct System_Collections_Generic_IDictionary_Color_Int32__VTABLE_DECL___
{
    intptr_t offset__; // Adjustor offset
    void (*Add__Microsoft_Xna_Framework_Color_System_Int32)(void* this__, Microsoft_Xna_Framework_Color key, int32_t value);
    bool (*ContainsKey__Microsoft_Xna_Framework_Color)(void* this__, Microsoft_Xna_Framework_Color key);
    int32_t (*get_Item__Microsoft_Xna_Framework_Color)(void* this__, Microsoft_Xna_Framework_Color key);
    System_Collections_Generic_ICollection_Color_* (*get_Keys)(void* this__);
    System_Collections_Generic_ICollection_Int32_* (*get_Values)(void* this__);
    bool (*Remove__Microsoft_Xna_Framework_Color)(void* this__, Microsoft_Xna_Framework_Color key);
    void (*set_Item__Microsoft_Xna_Framework_Color_System_Int32)(void* this__, Microsoft_Xna_Framework_Color key, int32_t value);
    bool (*TryGetValue__Microsoft_Xna_Framework_Color_System_Int32_REF)(void* this__, Microsoft_Xna_Framework_Color key, int32_t* value);
};

// [1-1-2] Interface layout
/* public interface */ struct System_Collections_Generic_IDictionary_Color_Int32_
{
    System_Collections_Generic_IDictionary_Color_Int32__VTABLE_DECL__* vptr0__;
    System_Collections_Generic_ICollection_KeyValuePair_Color_Int32___VTABLE_DECL__* vptr_System_Collections_Generic_ICollection_KeyValuePair_Color_Int32____;
    System_Collections_Generic_IEnumerable_KeyValuePair_Color_Int32___VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_KeyValuePair_Color_Int32____;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
};

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Collections_Generic_IDictionary_Color_Int32_);

#endif

#ifdef __cplusplus
}
#endif
