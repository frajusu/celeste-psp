// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct System_Collections_Generic_List_Tween_ System_Collections_Generic_List_Tween_;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ System_Collections_Generic_List_Tween__VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Collections.Generic.List(Tween)

// [1-1-2] Class layout
/* public class */ struct System_Collections_Generic_List_Tween_
{
    System_Collections_Generic_List_Tween__VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IList_Tween__VTABLE_DECL__* vptr_System_Collections_Generic_IList_Tween___;
    System_Collections_Generic_ICollection_Tween__VTABLE_DECL__* vptr_System_Collections_Generic_ICollection_Tween___;
    System_Collections_Generic_IEnumerable_Tween__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_Tween___;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
    System_Collections_Generic_IReadOnlyList_Tween__VTABLE_DECL__* vptr_System_Collections_Generic_IReadOnlyList_Tween___;
    System_Collections_Generic_IReadOnlyCollection_Tween__VTABLE_DECL__* vptr_System_Collections_Generic_IReadOnlyCollection_Tween___;
    il2c_arraytype(Monocle_Tween)* _items;
    int32_t _size;
    int32_t _version;
};

// [1-5-1] VTable (Same as System.Object)
#define System_Collections_Generic_List_Tween__VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Collections_Generic_List_Tween_);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: System.Collections.Generic.List(Tween)

extern int32_t* System_Collections_Generic_List_Tween__DefaultCapacity_HANDLER__(void);
/* private const */ #define System_Collections_Generic_List_Tween__DefaultCapacity_REF__ (System_Collections_Generic_List_Tween__DefaultCapacity_HANDLER__())

extern il2c_arraytype(Monocle_Tween)** System_Collections_Generic_List_Tween__s_empty_HANDLER__(void);
/* private static readonly */ #define System_Collections_Generic_List_Tween__s_empty_REF__ (System_Collections_Generic_List_Tween__s_empty_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Collections.Generic.List(Tween)

extern /* public sealed */ int32_t System_Collections_Generic_List_Tween__get_Count(System_Collections_Generic_List_Tween_* this__);
extern /* private sealed */ bool System_Collections_Generic_List_Tween__System_Collections_Generic_ICollection_T__get_IsReadOnly(System_Collections_Generic_List_Tween_* this__);
extern /* public sealed */ Monocle_Tween* System_Collections_Generic_List_Tween__get_Item__System_Int32(System_Collections_Generic_List_Tween_* this__, int32_t index);
extern /* public sealed */ void System_Collections_Generic_List_Tween__set_Item__System_Int32_Monocle_Tween(System_Collections_Generic_List_Tween_* this__, int32_t index, Monocle_Tween* value);
extern /* public sealed */ void System_Collections_Generic_List_Tween__Add__Monocle_Tween(System_Collections_Generic_List_Tween_* this__, Monocle_Tween* item);
extern /* public sealed */ void System_Collections_Generic_List_Tween__Insert__System_Int32_Monocle_Tween(System_Collections_Generic_List_Tween_* this__, int32_t index, Monocle_Tween* item);
extern /* public sealed */ bool System_Collections_Generic_List_Tween__Remove__Monocle_Tween(System_Collections_Generic_List_Tween_* this__, Monocle_Tween* item);
extern /* public sealed */ void System_Collections_Generic_List_Tween__RemoveAt__System_Int32(System_Collections_Generic_List_Tween_* this__, int32_t index);
extern /* public sealed */ void System_Collections_Generic_List_Tween__Clear(System_Collections_Generic_List_Tween_* this__);
extern /* public sealed */ bool System_Collections_Generic_List_Tween__Contains__Monocle_Tween(System_Collections_Generic_List_Tween_* this__, Monocle_Tween* item);
extern /* public sealed */ int32_t System_Collections_Generic_List_Tween__IndexOf__Monocle_Tween(System_Collections_Generic_List_Tween_* this__, Monocle_Tween* item);
extern /* public sealed */ void System_Collections_Generic_List_Tween__CopyTo__System_Array__Monocle_Tween_System_Int32(System_Collections_Generic_List_Tween_* this__, il2c_arraytype(Monocle_Tween)* array, int32_t arrayIndex);
extern /* private sealed */ System_Collections_Generic_IEnumerator_Tween_* System_Collections_Generic_List_Tween__System_Collections_Generic_IEnumerable_T__GetEnumerator(System_Collections_Generic_List_Tween_* this__);
extern /* private sealed */ System_Collections_IEnumerator* System_Collections_Generic_List_Tween__System_Collections_IEnumerable_GetEnumerator(System_Collections_Generic_List_Tween_* this__);
extern /* public */ System_Collections_Generic_List_Tween__Enumerator System_Collections_Generic_List_Tween__GetEnumerator(System_Collections_Generic_List_Tween_* this__);
extern /* public */ void System_Collections_Generic_List_Tween___ctor(System_Collections_Generic_List_Tween_* this__);
extern /* private */ void System_Collections_Generic_List_Tween__Grow__System_Int32(System_Collections_Generic_List_Tween_* this__, int32_t min);
extern /* public */ void System_Collections_Generic_List_Tween__set_Capacity__System_Int32(System_Collections_Generic_List_Tween_* this__, int32_t value);

#endif

#ifdef __cplusplus
}
#endif
