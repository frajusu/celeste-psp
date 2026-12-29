// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public interface */ typedef struct System_Collections_Generic_IDictionary_Platform_Vector2_ System_Collections_Generic_IDictionary_Platform_Vector2_;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct System_Collections_Generic_IDictionary_Platform_Vector2__VTABLE_DECL___ System_Collections_Generic_IDictionary_Platform_Vector2__VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Collections.Generic.IDictionary(Platform,Vector2)

// [1-2-2] Interface VTable layout
struct System_Collections_Generic_IDictionary_Platform_Vector2__VTABLE_DECL___
{
    intptr_t offset__; // Adjustor offset
    void (*Add__Celeste_Platform_Microsoft_Xna_Framework_Vector2)(void* this__, Celeste_Platform* key, Microsoft_Xna_Framework_Vector2 value);
    bool (*ContainsKey__Celeste_Platform)(void* this__, Celeste_Platform* key);
    Microsoft_Xna_Framework_Vector2 (*get_Item__Celeste_Platform)(void* this__, Celeste_Platform* key);
    System_Collections_Generic_ICollection_Platform_* (*get_Keys)(void* this__);
    System_Collections_Generic_ICollection_Vector2_* (*get_Values)(void* this__);
    bool (*Remove__Celeste_Platform)(void* this__, Celeste_Platform* key);
    void (*set_Item__Celeste_Platform_Microsoft_Xna_Framework_Vector2)(void* this__, Celeste_Platform* key, Microsoft_Xna_Framework_Vector2 value);
    bool (*TryGetValue__Celeste_Platform_Microsoft_Xna_Framework_Vector2_REF)(void* this__, Celeste_Platform* key, Microsoft_Xna_Framework_Vector2* value);
};

// [1-1-2] Interface layout
/* public interface */ struct System_Collections_Generic_IDictionary_Platform_Vector2_
{
    System_Collections_Generic_IDictionary_Platform_Vector2__VTABLE_DECL__* vptr0__;
    System_Collections_Generic_ICollection_KeyValuePair_Platform_Vector2___VTABLE_DECL__* vptr_System_Collections_Generic_ICollection_KeyValuePair_Platform_Vector2____;
    System_Collections_Generic_IEnumerable_KeyValuePair_Platform_Vector2___VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_KeyValuePair_Platform_Vector2____;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
};

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Collections_Generic_IDictionary_Platform_Vector2_);

#endif

#ifdef __cplusplus
}
#endif
