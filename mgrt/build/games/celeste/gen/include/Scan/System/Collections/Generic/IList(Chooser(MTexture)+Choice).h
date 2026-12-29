// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public interface */ typedef struct System_Collections_Generic_IList_Chooser_MTexture__Choice_ System_Collections_Generic_IList_Chooser_MTexture__Choice_;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct System_Collections_Generic_IList_Chooser_MTexture__Choice__VTABLE_DECL___ System_Collections_Generic_IList_Chooser_MTexture__Choice__VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Collections.Generic.IList(Chooser(MTexture)+Choice)

// [1-2-2] Interface VTable layout
struct System_Collections_Generic_IList_Chooser_MTexture__Choice__VTABLE_DECL___
{
    intptr_t offset__; // Adjustor offset
    Monocle_Chooser_MTexture__Choice* (*get_Item__System_Int32)(void* this__, int32_t index);
    int32_t (*IndexOf__Monocle_Chooser_MTexture__Choice)(void* this__, Monocle_Chooser_MTexture__Choice* item);
    void (*Insert__System_Int32_Monocle_Chooser_MTexture__Choice)(void* this__, int32_t index, Monocle_Chooser_MTexture__Choice* item);
    void (*RemoveAt__System_Int32)(void* this__, int32_t index);
    void (*set_Item__System_Int32_Monocle_Chooser_MTexture__Choice)(void* this__, int32_t index, Monocle_Chooser_MTexture__Choice* value);
};

// [1-1-2] Interface layout
/* public interface */ struct System_Collections_Generic_IList_Chooser_MTexture__Choice_
{
    System_Collections_Generic_IList_Chooser_MTexture__Choice__VTABLE_DECL__* vptr0__;
    System_Collections_Generic_ICollection_Chooser_MTexture__Choice__VTABLE_DECL__* vptr_System_Collections_Generic_ICollection_Chooser_MTexture__Choice___;
    System_Collections_Generic_IEnumerable_Chooser_MTexture__Choice__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_Chooser_MTexture__Choice___;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
};

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Collections_Generic_IList_Chooser_MTexture__Choice_);

#endif

#ifdef __cplusplus
}
#endif
