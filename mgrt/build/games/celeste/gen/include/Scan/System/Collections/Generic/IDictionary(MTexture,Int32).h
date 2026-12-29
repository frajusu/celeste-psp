// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public interface */ typedef struct System_Collections_Generic_IDictionary_MTexture_Int32_ System_Collections_Generic_IDictionary_MTexture_Int32_;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct System_Collections_Generic_IDictionary_MTexture_Int32__VTABLE_DECL___ System_Collections_Generic_IDictionary_MTexture_Int32__VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Collections.Generic.IDictionary(MTexture,Int32)

// [1-2-2] Interface VTable layout
struct System_Collections_Generic_IDictionary_MTexture_Int32__VTABLE_DECL___
{
    intptr_t offset__; // Adjustor offset
    void (*Add__Monocle_MTexture_System_Int32)(void* this__, Monocle_MTexture* key, int32_t value);
    bool (*ContainsKey__Monocle_MTexture)(void* this__, Monocle_MTexture* key);
    int32_t (*get_Item__Monocle_MTexture)(void* this__, Monocle_MTexture* key);
    System_Collections_Generic_ICollection_MTexture_* (*get_Keys)(void* this__);
    System_Collections_Generic_ICollection_Int32_* (*get_Values)(void* this__);
    bool (*Remove__Monocle_MTexture)(void* this__, Monocle_MTexture* key);
    void (*set_Item__Monocle_MTexture_System_Int32)(void* this__, Monocle_MTexture* key, int32_t value);
    bool (*TryGetValue__Monocle_MTexture_System_Int32_REF)(void* this__, Monocle_MTexture* key, int32_t* value);
};

// [1-1-2] Interface layout
/* public interface */ struct System_Collections_Generic_IDictionary_MTexture_Int32_
{
    System_Collections_Generic_IDictionary_MTexture_Int32__VTABLE_DECL__* vptr0__;
    System_Collections_Generic_ICollection_KeyValuePair_MTexture_Int32___VTABLE_DECL__* vptr_System_Collections_Generic_ICollection_KeyValuePair_MTexture_Int32____;
    System_Collections_Generic_IEnumerable_KeyValuePair_MTexture_Int32___VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_KeyValuePair_MTexture_Int32____;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
};

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Collections_Generic_IDictionary_MTexture_Int32_);

#endif

#ifdef __cplusplus
}
#endif
