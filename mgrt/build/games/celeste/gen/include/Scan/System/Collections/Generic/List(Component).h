// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct System_Collections_Generic_List_Component_ System_Collections_Generic_List_Component_;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ System_Collections_Generic_List_Component__VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Collections.Generic.List(Component)

// [1-1-2] Class layout
/* public class */ struct System_Collections_Generic_List_Component_
{
    System_Collections_Generic_List_Component__VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IList_Component__VTABLE_DECL__* vptr_System_Collections_Generic_IList_Component___;
    System_Collections_Generic_ICollection_Component__VTABLE_DECL__* vptr_System_Collections_Generic_ICollection_Component___;
    System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_Component___;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
    System_Collections_Generic_IReadOnlyList_Component__VTABLE_DECL__* vptr_System_Collections_Generic_IReadOnlyList_Component___;
    System_Collections_Generic_IReadOnlyCollection_Component__VTABLE_DECL__* vptr_System_Collections_Generic_IReadOnlyCollection_Component___;
    il2c_arraytype(Monocle_Component)* _items;
    int32_t _size;
    int32_t _version;
};

// [1-5-1] VTable (Same as System.Object)
#define System_Collections_Generic_List_Component__VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Collections_Generic_List_Component_);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: System.Collections.Generic.List(Component)

extern int32_t* System_Collections_Generic_List_Component__DefaultCapacity_HANDLER__(void);
/* private const */ #define System_Collections_Generic_List_Component__DefaultCapacity_REF__ (System_Collections_Generic_List_Component__DefaultCapacity_HANDLER__())

extern il2c_arraytype(Monocle_Component)** System_Collections_Generic_List_Component__s_empty_HANDLER__(void);
/* private static readonly */ #define System_Collections_Generic_List_Component__s_empty_REF__ (System_Collections_Generic_List_Component__s_empty_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Collections.Generic.List(Component)

extern /* public sealed */ int32_t System_Collections_Generic_List_Component__get_Count(System_Collections_Generic_List_Component_* this__);
extern /* private sealed */ bool System_Collections_Generic_List_Component__System_Collections_Generic_ICollection_T__get_IsReadOnly(System_Collections_Generic_List_Component_* this__);
extern /* public sealed */ Monocle_Component* System_Collections_Generic_List_Component__get_Item__System_Int32(System_Collections_Generic_List_Component_* this__, int32_t index);
extern /* public sealed */ void System_Collections_Generic_List_Component__set_Item__System_Int32_Monocle_Component(System_Collections_Generic_List_Component_* this__, int32_t index, Monocle_Component* value);
extern /* public sealed */ void System_Collections_Generic_List_Component__Add__Monocle_Component(System_Collections_Generic_List_Component_* this__, Monocle_Component* item);
extern /* public sealed */ void System_Collections_Generic_List_Component__Insert__System_Int32_Monocle_Component(System_Collections_Generic_List_Component_* this__, int32_t index, Monocle_Component* item);
extern /* public sealed */ bool System_Collections_Generic_List_Component__Remove__Monocle_Component(System_Collections_Generic_List_Component_* this__, Monocle_Component* item);
extern /* public sealed */ void System_Collections_Generic_List_Component__RemoveAt__System_Int32(System_Collections_Generic_List_Component_* this__, int32_t index);
extern /* public sealed */ void System_Collections_Generic_List_Component__Clear(System_Collections_Generic_List_Component_* this__);
extern /* public sealed */ bool System_Collections_Generic_List_Component__Contains__Monocle_Component(System_Collections_Generic_List_Component_* this__, Monocle_Component* item);
extern /* public sealed */ int32_t System_Collections_Generic_List_Component__IndexOf__Monocle_Component(System_Collections_Generic_List_Component_* this__, Monocle_Component* item);
extern /* public sealed */ void System_Collections_Generic_List_Component__CopyTo__System_Array__Monocle_Component_System_Int32(System_Collections_Generic_List_Component_* this__, il2c_arraytype(Monocle_Component)* array, int32_t arrayIndex);
extern /* private sealed */ System_Collections_Generic_IEnumerator_Component_* System_Collections_Generic_List_Component__System_Collections_Generic_IEnumerable_T__GetEnumerator(System_Collections_Generic_List_Component_* this__);
extern /* private sealed */ System_Collections_IEnumerator* System_Collections_Generic_List_Component__System_Collections_IEnumerable_GetEnumerator(System_Collections_Generic_List_Component_* this__);
extern /* public */ System_Collections_Generic_List_Component__Enumerator System_Collections_Generic_List_Component__GetEnumerator(System_Collections_Generic_List_Component_* this__);
extern /* public */ void System_Collections_Generic_List_Component__Sort__System_Comparison_Component_(System_Collections_Generic_List_Component_* this__, System_Comparison_Component_* comparison);
extern /* public */ int32_t System_Collections_Generic_List_Component__RemoveAll__System_Predicate_Component_(System_Collections_Generic_List_Component_* this__, System_Predicate_Component_* match);
extern /* public */ void System_Collections_Generic_List_Component___ctor(System_Collections_Generic_List_Component_* this__);
extern /* private */ void System_Collections_Generic_List_Component__Grow__System_Int32(System_Collections_Generic_List_Component_* this__, int32_t min);
extern /* public */ void System_Collections_Generic_List_Component___ctor__System_Collections_Generic_IEnumerable_Component_(System_Collections_Generic_List_Component_* this__, System_Collections_Generic_IEnumerable_Component_* collection);
extern /* public */ void System_Collections_Generic_List_Component__set_Capacity__System_Int32(System_Collections_Generic_List_Component_* this__, int32_t value);

#endif

#ifdef __cplusplus
}
#endif
