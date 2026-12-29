// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct System_Collections_Generic_List_Chooser_MTexture__Choice_ System_Collections_Generic_List_Chooser_MTexture__Choice_;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ System_Collections_Generic_List_Chooser_MTexture__Choice__VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Collections.Generic.List(Chooser(MTexture)+Choice)

// [1-1-2] Class layout
/* public class */ struct System_Collections_Generic_List_Chooser_MTexture__Choice_
{
    System_Collections_Generic_List_Chooser_MTexture__Choice__VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IList_Chooser_MTexture__Choice__VTABLE_DECL__* vptr_System_Collections_Generic_IList_Chooser_MTexture__Choice___;
    System_Collections_Generic_ICollection_Chooser_MTexture__Choice__VTABLE_DECL__* vptr_System_Collections_Generic_ICollection_Chooser_MTexture__Choice___;
    System_Collections_Generic_IEnumerable_Chooser_MTexture__Choice__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_Chooser_MTexture__Choice___;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
    System_Collections_Generic_IReadOnlyList_Chooser_MTexture__Choice__VTABLE_DECL__* vptr_System_Collections_Generic_IReadOnlyList_Chooser_MTexture__Choice___;
    System_Collections_Generic_IReadOnlyCollection_Chooser_MTexture__Choice__VTABLE_DECL__* vptr_System_Collections_Generic_IReadOnlyCollection_Chooser_MTexture__Choice___;
    il2c_arraytype(Monocle_Chooser_MTexture__Choice)* _items;
    int32_t _size;
    int32_t _version;
};

// [1-5-1] VTable (Same as System.Object)
#define System_Collections_Generic_List_Chooser_MTexture__Choice__VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Collections_Generic_List_Chooser_MTexture__Choice_);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: System.Collections.Generic.List(Chooser(MTexture)+Choice)

extern int32_t* System_Collections_Generic_List_Chooser_MTexture__Choice__DefaultCapacity_HANDLER__(void);
/* private const */ #define System_Collections_Generic_List_Chooser_MTexture__Choice__DefaultCapacity_REF__ (System_Collections_Generic_List_Chooser_MTexture__Choice__DefaultCapacity_HANDLER__())

extern il2c_arraytype(Monocle_Chooser_MTexture__Choice)** System_Collections_Generic_List_Chooser_MTexture__Choice__s_empty_HANDLER__(void);
/* private static readonly */ #define System_Collections_Generic_List_Chooser_MTexture__Choice__s_empty_REF__ (System_Collections_Generic_List_Chooser_MTexture__Choice__s_empty_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Collections.Generic.List(Chooser(MTexture)+Choice)

extern /* public sealed */ int32_t System_Collections_Generic_List_Chooser_MTexture__Choice__get_Count(System_Collections_Generic_List_Chooser_MTexture__Choice_* this__);
extern /* private sealed */ bool System_Collections_Generic_List_Chooser_MTexture__Choice__System_Collections_Generic_ICollection_T__get_IsReadOnly(System_Collections_Generic_List_Chooser_MTexture__Choice_* this__);
extern /* public sealed */ Monocle_Chooser_MTexture__Choice* System_Collections_Generic_List_Chooser_MTexture__Choice__get_Item__System_Int32(System_Collections_Generic_List_Chooser_MTexture__Choice_* this__, int32_t index);
extern /* public sealed */ void System_Collections_Generic_List_Chooser_MTexture__Choice__set_Item__System_Int32_Monocle_Chooser_MTexture__Choice(System_Collections_Generic_List_Chooser_MTexture__Choice_* this__, int32_t index, Monocle_Chooser_MTexture__Choice* value);
extern /* public sealed */ void System_Collections_Generic_List_Chooser_MTexture__Choice__Add__Monocle_Chooser_MTexture__Choice(System_Collections_Generic_List_Chooser_MTexture__Choice_* this__, Monocle_Chooser_MTexture__Choice* item);
extern /* public sealed */ void System_Collections_Generic_List_Chooser_MTexture__Choice__Insert__System_Int32_Monocle_Chooser_MTexture__Choice(System_Collections_Generic_List_Chooser_MTexture__Choice_* this__, int32_t index, Monocle_Chooser_MTexture__Choice* item);
extern /* public sealed */ bool System_Collections_Generic_List_Chooser_MTexture__Choice__Remove__Monocle_Chooser_MTexture__Choice(System_Collections_Generic_List_Chooser_MTexture__Choice_* this__, Monocle_Chooser_MTexture__Choice* item);
extern /* public sealed */ void System_Collections_Generic_List_Chooser_MTexture__Choice__RemoveAt__System_Int32(System_Collections_Generic_List_Chooser_MTexture__Choice_* this__, int32_t index);
extern /* public sealed */ void System_Collections_Generic_List_Chooser_MTexture__Choice__Clear(System_Collections_Generic_List_Chooser_MTexture__Choice_* this__);
extern /* public sealed */ bool System_Collections_Generic_List_Chooser_MTexture__Choice__Contains__Monocle_Chooser_MTexture__Choice(System_Collections_Generic_List_Chooser_MTexture__Choice_* this__, Monocle_Chooser_MTexture__Choice* item);
extern /* public sealed */ int32_t System_Collections_Generic_List_Chooser_MTexture__Choice__IndexOf__Monocle_Chooser_MTexture__Choice(System_Collections_Generic_List_Chooser_MTexture__Choice_* this__, Monocle_Chooser_MTexture__Choice* item);
extern /* public sealed */ void System_Collections_Generic_List_Chooser_MTexture__Choice__CopyTo__System_Array__Monocle_Chooser_MTexture__Choice_System_Int32(System_Collections_Generic_List_Chooser_MTexture__Choice_* this__, il2c_arraytype(Monocle_Chooser_MTexture__Choice)* array, int32_t arrayIndex);
extern /* private sealed */ System_Collections_Generic_IEnumerator_Chooser_MTexture__Choice_* System_Collections_Generic_List_Chooser_MTexture__Choice__System_Collections_Generic_IEnumerable_T__GetEnumerator(System_Collections_Generic_List_Chooser_MTexture__Choice_* this__);
extern /* private sealed */ System_Collections_IEnumerator* System_Collections_Generic_List_Chooser_MTexture__Choice__System_Collections_IEnumerable_GetEnumerator(System_Collections_Generic_List_Chooser_MTexture__Choice_* this__);
extern /* private */ void System_Collections_Generic_List_Chooser_MTexture__Choice__Grow__System_Int32(System_Collections_Generic_List_Chooser_MTexture__Choice_* this__, int32_t min);
extern /* public */ void System_Collections_Generic_List_Chooser_MTexture__Choice__set_Capacity__System_Int32(System_Collections_Generic_List_Chooser_MTexture__Choice_* this__, int32_t value);
extern /* public */ void System_Collections_Generic_List_Chooser_MTexture__Choice___ctor(System_Collections_Generic_List_Chooser_MTexture__Choice_* this__);

#endif

#ifdef __cplusplus
}
#endif
