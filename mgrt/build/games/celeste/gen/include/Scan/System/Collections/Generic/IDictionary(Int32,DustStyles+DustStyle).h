// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public interface */ typedef struct System_Collections_Generic_IDictionary_Int32_DustStyles_DustStyle_ System_Collections_Generic_IDictionary_Int32_DustStyles_DustStyle_;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct System_Collections_Generic_IDictionary_Int32_DustStyles_DustStyle__VTABLE_DECL___ System_Collections_Generic_IDictionary_Int32_DustStyles_DustStyle__VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Collections.Generic.IDictionary(Int32,DustStyles+DustStyle)

// [1-2-2] Interface VTable layout
struct System_Collections_Generic_IDictionary_Int32_DustStyles_DustStyle__VTABLE_DECL___
{
    intptr_t offset__; // Adjustor offset
    void (*Add__System_Int32_Celeste_DustStyles_DustStyle)(void* this__, int32_t key, Celeste_DustStyles_DustStyle value);
    bool (*ContainsKey__System_Int32)(void* this__, int32_t key);
    Celeste_DustStyles_DustStyle (*get_Item__System_Int32)(void* this__, int32_t key);
    System_Collections_Generic_ICollection_Int32_* (*get_Keys)(void* this__);
    System_Collections_Generic_ICollection_DustStyles_DustStyle_* (*get_Values)(void* this__);
    bool (*Remove__System_Int32)(void* this__, int32_t key);
    void (*set_Item__System_Int32_Celeste_DustStyles_DustStyle)(void* this__, int32_t key, Celeste_DustStyles_DustStyle value);
    bool (*TryGetValue__System_Int32_Celeste_DustStyles_DustStyle_REF)(void* this__, int32_t key, Celeste_DustStyles_DustStyle* value);
};

// [1-1-2] Interface layout
/* public interface */ struct System_Collections_Generic_IDictionary_Int32_DustStyles_DustStyle_
{
    System_Collections_Generic_IDictionary_Int32_DustStyles_DustStyle__VTABLE_DECL__* vptr0__;
    System_Collections_Generic_ICollection_KeyValuePair_Int32_DustStyles_DustStyle___VTABLE_DECL__* vptr_System_Collections_Generic_ICollection_KeyValuePair_Int32_DustStyles_DustStyle____;
    System_Collections_Generic_IEnumerable_KeyValuePair_Int32_DustStyles_DustStyle___VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_KeyValuePair_Int32_DustStyles_DustStyle____;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
};

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Collections_Generic_IDictionary_Int32_DustStyles_DustStyle_);

#endif

#ifdef __cplusplus
}
#endif
