// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct System_Collections_Generic_List_Entity_ System_Collections_Generic_List_Entity_;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ System_Collections_Generic_List_Entity__VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Collections.Generic.List(Entity)

// [1-1-2] Class layout
/* public class */ struct System_Collections_Generic_List_Entity_
{
    System_Collections_Generic_List_Entity__VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IList_Entity__VTABLE_DECL__* vptr_System_Collections_Generic_IList_Entity___;
    System_Collections_Generic_ICollection_Entity__VTABLE_DECL__* vptr_System_Collections_Generic_ICollection_Entity___;
    System_Collections_Generic_IEnumerable_Entity__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_Entity___;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
    System_Collections_Generic_IReadOnlyList_Entity__VTABLE_DECL__* vptr_System_Collections_Generic_IReadOnlyList_Entity___;
    System_Collections_Generic_IReadOnlyCollection_Entity__VTABLE_DECL__* vptr_System_Collections_Generic_IReadOnlyCollection_Entity___;
    il2c_arraytype(Monocle_Entity)* _items;
    int32_t _size;
    int32_t _version;
};

// [1-5-1] VTable (Same as System.Object)
#define System_Collections_Generic_List_Entity__VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Collections_Generic_List_Entity_);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: System.Collections.Generic.List(Entity)

extern int32_t* System_Collections_Generic_List_Entity__DefaultCapacity_HANDLER__(void);
/* private const */ #define System_Collections_Generic_List_Entity__DefaultCapacity_REF__ (System_Collections_Generic_List_Entity__DefaultCapacity_HANDLER__())

extern il2c_arraytype(Monocle_Entity)** System_Collections_Generic_List_Entity__s_empty_HANDLER__(void);
/* private static readonly */ #define System_Collections_Generic_List_Entity__s_empty_REF__ (System_Collections_Generic_List_Entity__s_empty_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Collections.Generic.List(Entity)

extern /* public sealed */ int32_t System_Collections_Generic_List_Entity__get_Count(System_Collections_Generic_List_Entity_* this__);
extern /* private sealed */ bool System_Collections_Generic_List_Entity__System_Collections_Generic_ICollection_T__get_IsReadOnly(System_Collections_Generic_List_Entity_* this__);
extern /* public sealed */ Monocle_Entity* System_Collections_Generic_List_Entity__get_Item__System_Int32(System_Collections_Generic_List_Entity_* this__, int32_t index);
extern /* public sealed */ void System_Collections_Generic_List_Entity__set_Item__System_Int32_Monocle_Entity(System_Collections_Generic_List_Entity_* this__, int32_t index, Monocle_Entity* value);
extern /* public sealed */ void System_Collections_Generic_List_Entity__Add__Monocle_Entity(System_Collections_Generic_List_Entity_* this__, Monocle_Entity* item);
extern /* public sealed */ void System_Collections_Generic_List_Entity__Insert__System_Int32_Monocle_Entity(System_Collections_Generic_List_Entity_* this__, int32_t index, Monocle_Entity* item);
extern /* public sealed */ bool System_Collections_Generic_List_Entity__Remove__Monocle_Entity(System_Collections_Generic_List_Entity_* this__, Monocle_Entity* item);
extern /* public sealed */ void System_Collections_Generic_List_Entity__RemoveAt__System_Int32(System_Collections_Generic_List_Entity_* this__, int32_t index);
extern /* public sealed */ void System_Collections_Generic_List_Entity__Clear(System_Collections_Generic_List_Entity_* this__);
extern /* public sealed */ bool System_Collections_Generic_List_Entity__Contains__Monocle_Entity(System_Collections_Generic_List_Entity_* this__, Monocle_Entity* item);
extern /* public sealed */ int32_t System_Collections_Generic_List_Entity__IndexOf__Monocle_Entity(System_Collections_Generic_List_Entity_* this__, Monocle_Entity* item);
extern /* public sealed */ void System_Collections_Generic_List_Entity__CopyTo__System_Array__Monocle_Entity_System_Int32(System_Collections_Generic_List_Entity_* this__, il2c_arraytype(Monocle_Entity)* array, int32_t arrayIndex);
extern /* private sealed */ System_Collections_Generic_IEnumerator_Entity_* System_Collections_Generic_List_Entity__System_Collections_Generic_IEnumerable_T__GetEnumerator(System_Collections_Generic_List_Entity_* this__);
extern /* private sealed */ System_Collections_IEnumerator* System_Collections_Generic_List_Entity__System_Collections_IEnumerable_GetEnumerator(System_Collections_Generic_List_Entity_* this__);
extern /* public */ System_Collections_Generic_List_Entity__Enumerator System_Collections_Generic_List_Entity__GetEnumerator(System_Collections_Generic_List_Entity_* this__);
extern /* public */ void System_Collections_Generic_List_Entity___ctor(System_Collections_Generic_List_Entity_* this__);
extern /* public */ void System_Collections_Generic_List_Entity__Sort__System_Comparison_Entity_(System_Collections_Generic_List_Entity_* this__, System_Comparison_Entity_* comparison);
extern /* public */ void System_Collections_Generic_List_Entity__AddRange__System_Collections_Generic_IEnumerable_Entity_(System_Collections_Generic_List_Entity_* this__, System_Collections_Generic_IEnumerable_Entity_* collection);
extern /* private */ void System_Collections_Generic_List_Entity__Grow__System_Int32(System_Collections_Generic_List_Entity_* this__, int32_t min);
extern /* public */ void System_Collections_Generic_List_Entity___ctor__System_Collections_Generic_IEnumerable_Entity_(System_Collections_Generic_List_Entity_* this__, System_Collections_Generic_IEnumerable_Entity_* collection);
extern /* public */ void System_Collections_Generic_List_Entity__set_Capacity__System_Int32(System_Collections_Generic_List_Entity_* this__, int32_t value);

#endif

#ifdef __cplusplus
}
#endif
