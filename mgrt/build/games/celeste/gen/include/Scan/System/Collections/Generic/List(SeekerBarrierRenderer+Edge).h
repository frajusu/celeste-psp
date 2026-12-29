// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct System_Collections_Generic_List_SeekerBarrierRenderer_Edge_ System_Collections_Generic_List_SeekerBarrierRenderer_Edge_;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ System_Collections_Generic_List_SeekerBarrierRenderer_Edge__VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Collections.Generic.List(SeekerBarrierRenderer+Edge)

// [1-1-2] Class layout
/* public class */ struct System_Collections_Generic_List_SeekerBarrierRenderer_Edge_
{
    System_Collections_Generic_List_SeekerBarrierRenderer_Edge__VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IList_SeekerBarrierRenderer_Edge__VTABLE_DECL__* vptr_System_Collections_Generic_IList_SeekerBarrierRenderer_Edge___;
    System_Collections_Generic_ICollection_SeekerBarrierRenderer_Edge__VTABLE_DECL__* vptr_System_Collections_Generic_ICollection_SeekerBarrierRenderer_Edge___;
    System_Collections_Generic_IEnumerable_SeekerBarrierRenderer_Edge__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_SeekerBarrierRenderer_Edge___;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
    System_Collections_Generic_IReadOnlyList_SeekerBarrierRenderer_Edge__VTABLE_DECL__* vptr_System_Collections_Generic_IReadOnlyList_SeekerBarrierRenderer_Edge___;
    System_Collections_Generic_IReadOnlyCollection_SeekerBarrierRenderer_Edge__VTABLE_DECL__* vptr_System_Collections_Generic_IReadOnlyCollection_SeekerBarrierRenderer_Edge___;
    il2c_arraytype(Celeste_SeekerBarrierRenderer_Edge)* _items;
    int32_t _size;
    int32_t _version;
};

// [1-5-1] VTable (Same as System.Object)
#define System_Collections_Generic_List_SeekerBarrierRenderer_Edge__VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Collections_Generic_List_SeekerBarrierRenderer_Edge_);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: System.Collections.Generic.List(SeekerBarrierRenderer+Edge)

extern int32_t* System_Collections_Generic_List_SeekerBarrierRenderer_Edge__DefaultCapacity_HANDLER__(void);
/* private const */ #define System_Collections_Generic_List_SeekerBarrierRenderer_Edge__DefaultCapacity_REF__ (System_Collections_Generic_List_SeekerBarrierRenderer_Edge__DefaultCapacity_HANDLER__())

extern il2c_arraytype(Celeste_SeekerBarrierRenderer_Edge)** System_Collections_Generic_List_SeekerBarrierRenderer_Edge__s_empty_HANDLER__(void);
/* private static readonly */ #define System_Collections_Generic_List_SeekerBarrierRenderer_Edge__s_empty_REF__ (System_Collections_Generic_List_SeekerBarrierRenderer_Edge__s_empty_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Collections.Generic.List(SeekerBarrierRenderer+Edge)

extern /* public sealed */ int32_t System_Collections_Generic_List_SeekerBarrierRenderer_Edge__get_Count(System_Collections_Generic_List_SeekerBarrierRenderer_Edge_* this__);
extern /* private sealed */ bool System_Collections_Generic_List_SeekerBarrierRenderer_Edge__System_Collections_Generic_ICollection_T__get_IsReadOnly(System_Collections_Generic_List_SeekerBarrierRenderer_Edge_* this__);
extern /* public sealed */ Celeste_SeekerBarrierRenderer_Edge* System_Collections_Generic_List_SeekerBarrierRenderer_Edge__get_Item__System_Int32(System_Collections_Generic_List_SeekerBarrierRenderer_Edge_* this__, int32_t index);
extern /* public sealed */ void System_Collections_Generic_List_SeekerBarrierRenderer_Edge__set_Item__System_Int32_Celeste_SeekerBarrierRenderer_Edge(System_Collections_Generic_List_SeekerBarrierRenderer_Edge_* this__, int32_t index, Celeste_SeekerBarrierRenderer_Edge* value);
extern /* public sealed */ void System_Collections_Generic_List_SeekerBarrierRenderer_Edge__Add__Celeste_SeekerBarrierRenderer_Edge(System_Collections_Generic_List_SeekerBarrierRenderer_Edge_* this__, Celeste_SeekerBarrierRenderer_Edge* item);
extern /* public sealed */ void System_Collections_Generic_List_SeekerBarrierRenderer_Edge__Insert__System_Int32_Celeste_SeekerBarrierRenderer_Edge(System_Collections_Generic_List_SeekerBarrierRenderer_Edge_* this__, int32_t index, Celeste_SeekerBarrierRenderer_Edge* item);
extern /* public sealed */ bool System_Collections_Generic_List_SeekerBarrierRenderer_Edge__Remove__Celeste_SeekerBarrierRenderer_Edge(System_Collections_Generic_List_SeekerBarrierRenderer_Edge_* this__, Celeste_SeekerBarrierRenderer_Edge* item);
extern /* public sealed */ void System_Collections_Generic_List_SeekerBarrierRenderer_Edge__RemoveAt__System_Int32(System_Collections_Generic_List_SeekerBarrierRenderer_Edge_* this__, int32_t index);
extern /* public sealed */ void System_Collections_Generic_List_SeekerBarrierRenderer_Edge__Clear(System_Collections_Generic_List_SeekerBarrierRenderer_Edge_* this__);
extern /* public sealed */ bool System_Collections_Generic_List_SeekerBarrierRenderer_Edge__Contains__Celeste_SeekerBarrierRenderer_Edge(System_Collections_Generic_List_SeekerBarrierRenderer_Edge_* this__, Celeste_SeekerBarrierRenderer_Edge* item);
extern /* public sealed */ int32_t System_Collections_Generic_List_SeekerBarrierRenderer_Edge__IndexOf__Celeste_SeekerBarrierRenderer_Edge(System_Collections_Generic_List_SeekerBarrierRenderer_Edge_* this__, Celeste_SeekerBarrierRenderer_Edge* item);
extern /* public sealed */ void System_Collections_Generic_List_SeekerBarrierRenderer_Edge__CopyTo__System_Array__Celeste_SeekerBarrierRenderer_Edge_System_Int32(System_Collections_Generic_List_SeekerBarrierRenderer_Edge_* this__, il2c_arraytype(Celeste_SeekerBarrierRenderer_Edge)* array, int32_t arrayIndex);
extern /* private sealed */ System_Collections_Generic_IEnumerator_SeekerBarrierRenderer_Edge_* System_Collections_Generic_List_SeekerBarrierRenderer_Edge__System_Collections_Generic_IEnumerable_T__GetEnumerator(System_Collections_Generic_List_SeekerBarrierRenderer_Edge_* this__);
extern /* private sealed */ System_Collections_IEnumerator* System_Collections_Generic_List_SeekerBarrierRenderer_Edge__System_Collections_IEnumerable_GetEnumerator(System_Collections_Generic_List_SeekerBarrierRenderer_Edge_* this__);
extern /* public */ void System_Collections_Generic_List_SeekerBarrierRenderer_Edge___ctor(System_Collections_Generic_List_SeekerBarrierRenderer_Edge_* this__);
extern /* public */ System_Collections_Generic_List_SeekerBarrierRenderer_Edge__Enumerator System_Collections_Generic_List_SeekerBarrierRenderer_Edge__GetEnumerator(System_Collections_Generic_List_SeekerBarrierRenderer_Edge_* this__);
extern /* private */ void System_Collections_Generic_List_SeekerBarrierRenderer_Edge__Grow__System_Int32(System_Collections_Generic_List_SeekerBarrierRenderer_Edge_* this__, int32_t min);
extern /* public */ void System_Collections_Generic_List_SeekerBarrierRenderer_Edge__set_Capacity__System_Int32(System_Collections_Generic_List_SeekerBarrierRenderer_Edge_* this__, int32_t value);

#endif

#ifdef __cplusplus
}
#endif
