// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct System_Collections_Generic_List_VirtualRenderTarget_ System_Collections_Generic_List_VirtualRenderTarget_;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ System_Collections_Generic_List_VirtualRenderTarget__VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Collections.Generic.List(VirtualRenderTarget)

// [1-1-2] Class layout
/* public class */ struct System_Collections_Generic_List_VirtualRenderTarget_
{
    System_Collections_Generic_List_VirtualRenderTarget__VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IList_VirtualRenderTarget__VTABLE_DECL__* vptr_System_Collections_Generic_IList_VirtualRenderTarget___;
    System_Collections_Generic_ICollection_VirtualRenderTarget__VTABLE_DECL__* vptr_System_Collections_Generic_ICollection_VirtualRenderTarget___;
    System_Collections_Generic_IEnumerable_VirtualRenderTarget__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_VirtualRenderTarget___;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
    System_Collections_Generic_IReadOnlyList_VirtualRenderTarget__VTABLE_DECL__* vptr_System_Collections_Generic_IReadOnlyList_VirtualRenderTarget___;
    System_Collections_Generic_IReadOnlyCollection_VirtualRenderTarget__VTABLE_DECL__* vptr_System_Collections_Generic_IReadOnlyCollection_VirtualRenderTarget___;
    il2c_arraytype(Monocle_VirtualRenderTarget)* _items;
    int32_t _size;
    int32_t _version;
};

// [1-5-1] VTable (Same as System.Object)
#define System_Collections_Generic_List_VirtualRenderTarget__VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Collections_Generic_List_VirtualRenderTarget_);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: System.Collections.Generic.List(VirtualRenderTarget)

extern int32_t* System_Collections_Generic_List_VirtualRenderTarget__DefaultCapacity_HANDLER__(void);
/* private const */ #define System_Collections_Generic_List_VirtualRenderTarget__DefaultCapacity_REF__ (System_Collections_Generic_List_VirtualRenderTarget__DefaultCapacity_HANDLER__())

extern il2c_arraytype(Monocle_VirtualRenderTarget)** System_Collections_Generic_List_VirtualRenderTarget__s_empty_HANDLER__(void);
/* private static readonly */ #define System_Collections_Generic_List_VirtualRenderTarget__s_empty_REF__ (System_Collections_Generic_List_VirtualRenderTarget__s_empty_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Collections.Generic.List(VirtualRenderTarget)

extern /* public sealed */ int32_t System_Collections_Generic_List_VirtualRenderTarget__get_Count(System_Collections_Generic_List_VirtualRenderTarget_* this__);
extern /* private sealed */ bool System_Collections_Generic_List_VirtualRenderTarget__System_Collections_Generic_ICollection_T__get_IsReadOnly(System_Collections_Generic_List_VirtualRenderTarget_* this__);
extern /* public sealed */ Monocle_VirtualRenderTarget* System_Collections_Generic_List_VirtualRenderTarget__get_Item__System_Int32(System_Collections_Generic_List_VirtualRenderTarget_* this__, int32_t index);
extern /* public sealed */ void System_Collections_Generic_List_VirtualRenderTarget__set_Item__System_Int32_Monocle_VirtualRenderTarget(System_Collections_Generic_List_VirtualRenderTarget_* this__, int32_t index, Monocle_VirtualRenderTarget* value);
extern /* public sealed */ void System_Collections_Generic_List_VirtualRenderTarget__Add__Monocle_VirtualRenderTarget(System_Collections_Generic_List_VirtualRenderTarget_* this__, Monocle_VirtualRenderTarget* item);
extern /* public sealed */ void System_Collections_Generic_List_VirtualRenderTarget__Insert__System_Int32_Monocle_VirtualRenderTarget(System_Collections_Generic_List_VirtualRenderTarget_* this__, int32_t index, Monocle_VirtualRenderTarget* item);
extern /* public sealed */ bool System_Collections_Generic_List_VirtualRenderTarget__Remove__Monocle_VirtualRenderTarget(System_Collections_Generic_List_VirtualRenderTarget_* this__, Monocle_VirtualRenderTarget* item);
extern /* public sealed */ void System_Collections_Generic_List_VirtualRenderTarget__RemoveAt__System_Int32(System_Collections_Generic_List_VirtualRenderTarget_* this__, int32_t index);
extern /* public sealed */ void System_Collections_Generic_List_VirtualRenderTarget__Clear(System_Collections_Generic_List_VirtualRenderTarget_* this__);
extern /* public sealed */ bool System_Collections_Generic_List_VirtualRenderTarget__Contains__Monocle_VirtualRenderTarget(System_Collections_Generic_List_VirtualRenderTarget_* this__, Monocle_VirtualRenderTarget* item);
extern /* public sealed */ int32_t System_Collections_Generic_List_VirtualRenderTarget__IndexOf__Monocle_VirtualRenderTarget(System_Collections_Generic_List_VirtualRenderTarget_* this__, Monocle_VirtualRenderTarget* item);
extern /* public sealed */ void System_Collections_Generic_List_VirtualRenderTarget__CopyTo__System_Array__Monocle_VirtualRenderTarget_System_Int32(System_Collections_Generic_List_VirtualRenderTarget_* this__, il2c_arraytype(Monocle_VirtualRenderTarget)* array, int32_t arrayIndex);
extern /* private sealed */ System_Collections_Generic_IEnumerator_VirtualRenderTarget_* System_Collections_Generic_List_VirtualRenderTarget__System_Collections_Generic_IEnumerable_T__GetEnumerator(System_Collections_Generic_List_VirtualRenderTarget_* this__);
extern /* private sealed */ System_Collections_IEnumerator* System_Collections_Generic_List_VirtualRenderTarget__System_Collections_IEnumerable_GetEnumerator(System_Collections_Generic_List_VirtualRenderTarget_* this__);
extern /* public */ System_Collections_Generic_List_VirtualRenderTarget__Enumerator System_Collections_Generic_List_VirtualRenderTarget__GetEnumerator(System_Collections_Generic_List_VirtualRenderTarget_* this__);
extern /* public */ void System_Collections_Generic_List_VirtualRenderTarget___ctor(System_Collections_Generic_List_VirtualRenderTarget_* this__);
extern /* private */ void System_Collections_Generic_List_VirtualRenderTarget__Grow__System_Int32(System_Collections_Generic_List_VirtualRenderTarget_* this__, int32_t min);
extern /* public */ void System_Collections_Generic_List_VirtualRenderTarget__set_Capacity__System_Int32(System_Collections_Generic_List_VirtualRenderTarget_* this__, int32_t value);

#endif

#ifdef __cplusplus
}
#endif
