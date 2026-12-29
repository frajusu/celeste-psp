// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public interface */ typedef struct System_Collections_Generic_IDictionary_Stat_String_ System_Collections_Generic_IDictionary_Stat_String_;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct System_Collections_Generic_IDictionary_Stat_String__VTABLE_DECL___ System_Collections_Generic_IDictionary_Stat_String__VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Collections.Generic.IDictionary(Stat,String)

// [1-2-2] Interface VTable layout
struct System_Collections_Generic_IDictionary_Stat_String__VTABLE_DECL___
{
    intptr_t offset__; // Adjustor offset
    void (*Add__Celeste_Stat_System_String)(void* this__, Celeste_Stat key, System_String* value);
    bool (*ContainsKey__Celeste_Stat)(void* this__, Celeste_Stat key);
    System_String* (*get_Item__Celeste_Stat)(void* this__, Celeste_Stat key);
    System_Collections_Generic_ICollection_Stat_* (*get_Keys)(void* this__);
    System_Collections_Generic_ICollection_String_* (*get_Values)(void* this__);
    bool (*Remove__Celeste_Stat)(void* this__, Celeste_Stat key);
    void (*set_Item__Celeste_Stat_System_String)(void* this__, Celeste_Stat key, System_String* value);
    bool (*TryGetValue__Celeste_Stat_System_String_REF)(void* this__, Celeste_Stat key, System_String** value);
};

// [1-1-2] Interface layout
/* public interface */ struct System_Collections_Generic_IDictionary_Stat_String_
{
    System_Collections_Generic_IDictionary_Stat_String__VTABLE_DECL__* vptr0__;
    System_Collections_Generic_ICollection_KeyValuePair_Stat_String___VTABLE_DECL__* vptr_System_Collections_Generic_ICollection_KeyValuePair_Stat_String____;
    System_Collections_Generic_IEnumerable_KeyValuePair_Stat_String___VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_KeyValuePair_Stat_String____;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
};

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Collections_Generic_IDictionary_Stat_String_);

#endif

#ifdef __cplusplus
}
#endif
