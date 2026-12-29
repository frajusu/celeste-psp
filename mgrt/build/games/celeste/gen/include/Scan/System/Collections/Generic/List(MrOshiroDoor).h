// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct System_Collections_Generic_List_MrOshiroDoor_ System_Collections_Generic_List_MrOshiroDoor_;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ System_Collections_Generic_List_MrOshiroDoor__VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Collections.Generic.List(MrOshiroDoor)

// [1-1-2] Class layout
/* public class */ struct System_Collections_Generic_List_MrOshiroDoor_
{
    System_Collections_Generic_List_MrOshiroDoor__VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IList_MrOshiroDoor__VTABLE_DECL__* vptr_System_Collections_Generic_IList_MrOshiroDoor___;
    System_Collections_Generic_ICollection_MrOshiroDoor__VTABLE_DECL__* vptr_System_Collections_Generic_ICollection_MrOshiroDoor___;
    System_Collections_Generic_IEnumerable_MrOshiroDoor__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_MrOshiroDoor___;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
    System_Collections_Generic_IReadOnlyList_MrOshiroDoor__VTABLE_DECL__* vptr_System_Collections_Generic_IReadOnlyList_MrOshiroDoor___;
    System_Collections_Generic_IReadOnlyCollection_MrOshiroDoor__VTABLE_DECL__* vptr_System_Collections_Generic_IReadOnlyCollection_MrOshiroDoor___;
    il2c_arraytype(Celeste_MrOshiroDoor)* _items;
    int32_t _size;
    int32_t _version;
};

// [1-5-1] VTable (Same as System.Object)
#define System_Collections_Generic_List_MrOshiroDoor__VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Collections_Generic_List_MrOshiroDoor_);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: System.Collections.Generic.List(MrOshiroDoor)

extern int32_t* System_Collections_Generic_List_MrOshiroDoor__DefaultCapacity_HANDLER__(void);
/* private const */ #define System_Collections_Generic_List_MrOshiroDoor__DefaultCapacity_REF__ (System_Collections_Generic_List_MrOshiroDoor__DefaultCapacity_HANDLER__())

extern il2c_arraytype(Celeste_MrOshiroDoor)** System_Collections_Generic_List_MrOshiroDoor__s_empty_HANDLER__(void);
/* private static readonly */ #define System_Collections_Generic_List_MrOshiroDoor__s_empty_REF__ (System_Collections_Generic_List_MrOshiroDoor__s_empty_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Collections.Generic.List(MrOshiroDoor)

extern /* public sealed */ int32_t System_Collections_Generic_List_MrOshiroDoor__get_Count(System_Collections_Generic_List_MrOshiroDoor_* this__);
extern /* private sealed */ bool System_Collections_Generic_List_MrOshiroDoor__System_Collections_Generic_ICollection_T__get_IsReadOnly(System_Collections_Generic_List_MrOshiroDoor_* this__);
extern /* public sealed */ Celeste_MrOshiroDoor* System_Collections_Generic_List_MrOshiroDoor__get_Item__System_Int32(System_Collections_Generic_List_MrOshiroDoor_* this__, int32_t index);
extern /* public sealed */ void System_Collections_Generic_List_MrOshiroDoor__set_Item__System_Int32_Celeste_MrOshiroDoor(System_Collections_Generic_List_MrOshiroDoor_* this__, int32_t index, Celeste_MrOshiroDoor* value);
extern /* public sealed */ void System_Collections_Generic_List_MrOshiroDoor__Add__Celeste_MrOshiroDoor(System_Collections_Generic_List_MrOshiroDoor_* this__, Celeste_MrOshiroDoor* item);
extern /* public sealed */ void System_Collections_Generic_List_MrOshiroDoor__Insert__System_Int32_Celeste_MrOshiroDoor(System_Collections_Generic_List_MrOshiroDoor_* this__, int32_t index, Celeste_MrOshiroDoor* item);
extern /* public sealed */ bool System_Collections_Generic_List_MrOshiroDoor__Remove__Celeste_MrOshiroDoor(System_Collections_Generic_List_MrOshiroDoor_* this__, Celeste_MrOshiroDoor* item);
extern /* public sealed */ void System_Collections_Generic_List_MrOshiroDoor__RemoveAt__System_Int32(System_Collections_Generic_List_MrOshiroDoor_* this__, int32_t index);
extern /* public sealed */ void System_Collections_Generic_List_MrOshiroDoor__Clear(System_Collections_Generic_List_MrOshiroDoor_* this__);
extern /* public sealed */ bool System_Collections_Generic_List_MrOshiroDoor__Contains__Celeste_MrOshiroDoor(System_Collections_Generic_List_MrOshiroDoor_* this__, Celeste_MrOshiroDoor* item);
extern /* public sealed */ int32_t System_Collections_Generic_List_MrOshiroDoor__IndexOf__Celeste_MrOshiroDoor(System_Collections_Generic_List_MrOshiroDoor_* this__, Celeste_MrOshiroDoor* item);
extern /* public sealed */ void System_Collections_Generic_List_MrOshiroDoor__CopyTo__System_Array__Celeste_MrOshiroDoor_System_Int32(System_Collections_Generic_List_MrOshiroDoor_* this__, il2c_arraytype(Celeste_MrOshiroDoor)* array, int32_t arrayIndex);
extern /* private sealed */ System_Collections_Generic_IEnumerator_MrOshiroDoor_* System_Collections_Generic_List_MrOshiroDoor__System_Collections_Generic_IEnumerable_T__GetEnumerator(System_Collections_Generic_List_MrOshiroDoor_* this__);
extern /* private sealed */ System_Collections_IEnumerator* System_Collections_Generic_List_MrOshiroDoor__System_Collections_IEnumerable_GetEnumerator(System_Collections_Generic_List_MrOshiroDoor_* this__);
extern /* public */ System_Collections_Generic_List_MrOshiroDoor__Enumerator System_Collections_Generic_List_MrOshiroDoor__GetEnumerator(System_Collections_Generic_List_MrOshiroDoor_* this__);
extern /* private */ void System_Collections_Generic_List_MrOshiroDoor__Grow__System_Int32(System_Collections_Generic_List_MrOshiroDoor_* this__, int32_t min);
extern /* public */ void System_Collections_Generic_List_MrOshiroDoor___ctor(System_Collections_Generic_List_MrOshiroDoor_* this__);
extern /* public */ void System_Collections_Generic_List_MrOshiroDoor__set_Capacity__System_Int32(System_Collections_Generic_List_MrOshiroDoor_* this__, int32_t value);

#endif

#ifdef __cplusplus
}
#endif
