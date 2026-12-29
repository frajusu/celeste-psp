// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public interface */ typedef struct System_Collections_Generic_IDictionary_Buttons_String_ System_Collections_Generic_IDictionary_Buttons_String_;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct System_Collections_Generic_IDictionary_Buttons_String__VTABLE_DECL___ System_Collections_Generic_IDictionary_Buttons_String__VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Collections.Generic.IDictionary(Buttons,String)

// [1-2-2] Interface VTable layout
struct System_Collections_Generic_IDictionary_Buttons_String__VTABLE_DECL___
{
    intptr_t offset__; // Adjustor offset
    void (*Add__Microsoft_Xna_Framework_Input_Buttons_System_String)(void* this__, Microsoft_Xna_Framework_Input_Buttons key, System_String* value);
    bool (*ContainsKey__Microsoft_Xna_Framework_Input_Buttons)(void* this__, Microsoft_Xna_Framework_Input_Buttons key);
    System_String* (*get_Item__Microsoft_Xna_Framework_Input_Buttons)(void* this__, Microsoft_Xna_Framework_Input_Buttons key);
    System_Collections_Generic_ICollection_Buttons_* (*get_Keys)(void* this__);
    System_Collections_Generic_ICollection_String_* (*get_Values)(void* this__);
    bool (*Remove__Microsoft_Xna_Framework_Input_Buttons)(void* this__, Microsoft_Xna_Framework_Input_Buttons key);
    void (*set_Item__Microsoft_Xna_Framework_Input_Buttons_System_String)(void* this__, Microsoft_Xna_Framework_Input_Buttons key, System_String* value);
    bool (*TryGetValue__Microsoft_Xna_Framework_Input_Buttons_System_String_REF)(void* this__, Microsoft_Xna_Framework_Input_Buttons key, System_String** value);
};

// [1-1-2] Interface layout
/* public interface */ struct System_Collections_Generic_IDictionary_Buttons_String_
{
    System_Collections_Generic_IDictionary_Buttons_String__VTABLE_DECL__* vptr0__;
    System_Collections_Generic_ICollection_KeyValuePair_Buttons_String___VTABLE_DECL__* vptr_System_Collections_Generic_ICollection_KeyValuePair_Buttons_String____;
    System_Collections_Generic_IEnumerable_KeyValuePair_Buttons_String___VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_KeyValuePair_Buttons_String____;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
};

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Collections_Generic_IDictionary_Buttons_String_);

#endif

#ifdef __cplusplus
}
#endif
