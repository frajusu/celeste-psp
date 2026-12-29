// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public interface */ typedef struct System_Collections_Generic_IDictionary_String_Commands_CommandInfo_ System_Collections_Generic_IDictionary_String_Commands_CommandInfo_;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct System_Collections_Generic_IDictionary_String_Commands_CommandInfo__VTABLE_DECL___ System_Collections_Generic_IDictionary_String_Commands_CommandInfo__VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Collections.Generic.IDictionary(String,Commands+CommandInfo)

// [1-2-2] Interface VTable layout
struct System_Collections_Generic_IDictionary_String_Commands_CommandInfo__VTABLE_DECL___
{
    intptr_t offset__; // Adjustor offset
    void (*Add__System_String_Monocle_Commands_CommandInfo)(void* this__, System_String* key, Monocle_Commands_CommandInfo value);
    bool (*ContainsKey__System_String)(void* this__, System_String* key);
    Monocle_Commands_CommandInfo (*get_Item__System_String)(void* this__, System_String* key);
    System_Collections_Generic_ICollection_String_* (*get_Keys)(void* this__);
    System_Collections_Generic_ICollection_Commands_CommandInfo_* (*get_Values)(void* this__);
    bool (*Remove__System_String)(void* this__, System_String* key);
    void (*set_Item__System_String_Monocle_Commands_CommandInfo)(void* this__, System_String* key, Monocle_Commands_CommandInfo value);
    bool (*TryGetValue__System_String_Monocle_Commands_CommandInfo_REF)(void* this__, System_String* key, Monocle_Commands_CommandInfo* value);
};

// [1-1-2] Interface layout
/* public interface */ struct System_Collections_Generic_IDictionary_String_Commands_CommandInfo_
{
    System_Collections_Generic_IDictionary_String_Commands_CommandInfo__VTABLE_DECL__* vptr0__;
    System_Collections_Generic_ICollection_KeyValuePair_String_Commands_CommandInfo___VTABLE_DECL__* vptr_System_Collections_Generic_ICollection_KeyValuePair_String_Commands_CommandInfo____;
    System_Collections_Generic_IEnumerable_KeyValuePair_String_Commands_CommandInfo___VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_KeyValuePair_String_Commands_CommandInfo____;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
};

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Collections_Generic_IDictionary_String_Commands_CommandInfo_);

#endif

#ifdef __cplusplus
}
#endif
