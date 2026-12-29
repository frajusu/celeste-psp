// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct System_Collections_Generic_List_AnimatedTiles_ActiveTile_ System_Collections_Generic_List_AnimatedTiles_ActiveTile_;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ System_Collections_Generic_List_AnimatedTiles_ActiveTile__VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Collections.Generic.List(AnimatedTiles+ActiveTile)

// [1-1-2] Class layout
/* public class */ struct System_Collections_Generic_List_AnimatedTiles_ActiveTile_
{
    System_Collections_Generic_List_AnimatedTiles_ActiveTile__VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IList_AnimatedTiles_ActiveTile__VTABLE_DECL__* vptr_System_Collections_Generic_IList_AnimatedTiles_ActiveTile___;
    System_Collections_Generic_ICollection_AnimatedTiles_ActiveTile__VTABLE_DECL__* vptr_System_Collections_Generic_ICollection_AnimatedTiles_ActiveTile___;
    System_Collections_Generic_IEnumerable_AnimatedTiles_ActiveTile__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_AnimatedTiles_ActiveTile___;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
    System_Collections_Generic_IReadOnlyList_AnimatedTiles_ActiveTile__VTABLE_DECL__* vptr_System_Collections_Generic_IReadOnlyList_AnimatedTiles_ActiveTile___;
    System_Collections_Generic_IReadOnlyCollection_AnimatedTiles_ActiveTile__VTABLE_DECL__* vptr_System_Collections_Generic_IReadOnlyCollection_AnimatedTiles_ActiveTile___;
    il2c_arraytype(Celeste_AnimatedTiles_ActiveTile)* _items;
    int32_t _size;
    int32_t _version;
};

// [1-5-1] VTable (Same as System.Object)
#define System_Collections_Generic_List_AnimatedTiles_ActiveTile__VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Collections_Generic_List_AnimatedTiles_ActiveTile_);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: System.Collections.Generic.List(AnimatedTiles+ActiveTile)

extern int32_t* System_Collections_Generic_List_AnimatedTiles_ActiveTile__DefaultCapacity_HANDLER__(void);
/* private const */ #define System_Collections_Generic_List_AnimatedTiles_ActiveTile__DefaultCapacity_REF__ (System_Collections_Generic_List_AnimatedTiles_ActiveTile__DefaultCapacity_HANDLER__())

extern il2c_arraytype(Celeste_AnimatedTiles_ActiveTile)** System_Collections_Generic_List_AnimatedTiles_ActiveTile__s_empty_HANDLER__(void);
/* private static readonly */ #define System_Collections_Generic_List_AnimatedTiles_ActiveTile__s_empty_REF__ (System_Collections_Generic_List_AnimatedTiles_ActiveTile__s_empty_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Collections.Generic.List(AnimatedTiles+ActiveTile)

extern /* public sealed */ int32_t System_Collections_Generic_List_AnimatedTiles_ActiveTile__get_Count(System_Collections_Generic_List_AnimatedTiles_ActiveTile_* this__);
extern /* private sealed */ bool System_Collections_Generic_List_AnimatedTiles_ActiveTile__System_Collections_Generic_ICollection_T__get_IsReadOnly(System_Collections_Generic_List_AnimatedTiles_ActiveTile_* this__);
extern /* public sealed */ Celeste_AnimatedTiles_ActiveTile System_Collections_Generic_List_AnimatedTiles_ActiveTile__get_Item__System_Int32(System_Collections_Generic_List_AnimatedTiles_ActiveTile_* this__, int32_t index);
extern /* public sealed */ void System_Collections_Generic_List_AnimatedTiles_ActiveTile__set_Item__System_Int32_Celeste_AnimatedTiles_ActiveTile(System_Collections_Generic_List_AnimatedTiles_ActiveTile_* this__, int32_t index, Celeste_AnimatedTiles_ActiveTile value);
extern /* public sealed */ void System_Collections_Generic_List_AnimatedTiles_ActiveTile__Add__Celeste_AnimatedTiles_ActiveTile(System_Collections_Generic_List_AnimatedTiles_ActiveTile_* this__, Celeste_AnimatedTiles_ActiveTile item);
extern /* public sealed */ void System_Collections_Generic_List_AnimatedTiles_ActiveTile__Insert__System_Int32_Celeste_AnimatedTiles_ActiveTile(System_Collections_Generic_List_AnimatedTiles_ActiveTile_* this__, int32_t index, Celeste_AnimatedTiles_ActiveTile item);
extern /* public sealed */ bool System_Collections_Generic_List_AnimatedTiles_ActiveTile__Remove__Celeste_AnimatedTiles_ActiveTile(System_Collections_Generic_List_AnimatedTiles_ActiveTile_* this__, Celeste_AnimatedTiles_ActiveTile item);
extern /* public sealed */ void System_Collections_Generic_List_AnimatedTiles_ActiveTile__RemoveAt__System_Int32(System_Collections_Generic_List_AnimatedTiles_ActiveTile_* this__, int32_t index);
extern /* public sealed */ void System_Collections_Generic_List_AnimatedTiles_ActiveTile__Clear(System_Collections_Generic_List_AnimatedTiles_ActiveTile_* this__);
extern /* public sealed */ bool System_Collections_Generic_List_AnimatedTiles_ActiveTile__Contains__Celeste_AnimatedTiles_ActiveTile(System_Collections_Generic_List_AnimatedTiles_ActiveTile_* this__, Celeste_AnimatedTiles_ActiveTile item);
extern /* public sealed */ int32_t System_Collections_Generic_List_AnimatedTiles_ActiveTile__IndexOf__Celeste_AnimatedTiles_ActiveTile(System_Collections_Generic_List_AnimatedTiles_ActiveTile_* this__, Celeste_AnimatedTiles_ActiveTile item);
extern /* public sealed */ void System_Collections_Generic_List_AnimatedTiles_ActiveTile__CopyTo__System_Array__Celeste_AnimatedTiles_ActiveTile_System_Int32(System_Collections_Generic_List_AnimatedTiles_ActiveTile_* this__, il2c_arraytype(Celeste_AnimatedTiles_ActiveTile)* array, int32_t arrayIndex);
extern /* private sealed */ System_Collections_Generic_IEnumerator_AnimatedTiles_ActiveTile_* System_Collections_Generic_List_AnimatedTiles_ActiveTile__System_Collections_Generic_IEnumerable_T__GetEnumerator(System_Collections_Generic_List_AnimatedTiles_ActiveTile_* this__);
extern /* private sealed */ System_Collections_IEnumerator* System_Collections_Generic_List_AnimatedTiles_ActiveTile__System_Collections_IEnumerable_GetEnumerator(System_Collections_Generic_List_AnimatedTiles_ActiveTile_* this__);
extern /* public */ void System_Collections_Generic_List_AnimatedTiles_ActiveTile___ctor(System_Collections_Generic_List_AnimatedTiles_ActiveTile_* this__);
extern /* private */ void System_Collections_Generic_List_AnimatedTiles_ActiveTile__Grow__System_Int32(System_Collections_Generic_List_AnimatedTiles_ActiveTile_* this__, int32_t min);
extern /* public */ void System_Collections_Generic_List_AnimatedTiles_ActiveTile__set_Capacity__System_Int32(System_Collections_Generic_List_AnimatedTiles_ActiveTile_* this__, int32_t value);

#endif

#ifdef __cplusplus
}
#endif
