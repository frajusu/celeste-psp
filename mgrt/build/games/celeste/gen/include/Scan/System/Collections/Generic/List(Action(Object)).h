// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct System_Collections_Generic_List_Action_Object__ System_Collections_Generic_List_Action_Object__;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ System_Collections_Generic_List_Action_Object___VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Collections.Generic.List(Action(Object))

// [1-1-2] Class layout
/* public class */ struct System_Collections_Generic_List_Action_Object__
{
    System_Collections_Generic_List_Action_Object___VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IList_Action_Object___VTABLE_DECL__* vptr_System_Collections_Generic_IList_Action_Object____;
    System_Collections_Generic_ICollection_Action_Object___VTABLE_DECL__* vptr_System_Collections_Generic_ICollection_Action_Object____;
    System_Collections_Generic_IEnumerable_Action_Object___VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_Action_Object____;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
    System_Collections_Generic_IReadOnlyList_Action_Object___VTABLE_DECL__* vptr_System_Collections_Generic_IReadOnlyList_Action_Object____;
    System_Collections_Generic_IReadOnlyCollection_Action_Object___VTABLE_DECL__* vptr_System_Collections_Generic_IReadOnlyCollection_Action_Object____;
    il2c_arraytype(System_Action_Object_)* _items;
    int32_t _size;
    int32_t _version;
};

// [1-5-1] VTable (Same as System.Object)
#define System_Collections_Generic_List_Action_Object___VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Collections_Generic_List_Action_Object__);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: System.Collections.Generic.List(Action(Object))

extern int32_t* System_Collections_Generic_List_Action_Object___DefaultCapacity_HANDLER__(void);
/* private const */ #define System_Collections_Generic_List_Action_Object___DefaultCapacity_REF__ (System_Collections_Generic_List_Action_Object___DefaultCapacity_HANDLER__())

extern il2c_arraytype(System_Action_Object_)** System_Collections_Generic_List_Action_Object___s_empty_HANDLER__(void);
/* private static readonly */ #define System_Collections_Generic_List_Action_Object___s_empty_REF__ (System_Collections_Generic_List_Action_Object___s_empty_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Collections.Generic.List(Action(Object))

extern /* public sealed */ int32_t System_Collections_Generic_List_Action_Object___get_Count(System_Collections_Generic_List_Action_Object__* this__);
extern /* private sealed */ bool System_Collections_Generic_List_Action_Object___System_Collections_Generic_ICollection_T__get_IsReadOnly(System_Collections_Generic_List_Action_Object__* this__);
extern /* public sealed */ System_Action_Object_* System_Collections_Generic_List_Action_Object___get_Item__System_Int32(System_Collections_Generic_List_Action_Object__* this__, int32_t index);
extern /* public sealed */ void System_Collections_Generic_List_Action_Object___set_Item__System_Int32_System_Action_Object_(System_Collections_Generic_List_Action_Object__* this__, int32_t index, System_Action_Object_* value);
extern /* public sealed */ void System_Collections_Generic_List_Action_Object___Add__System_Action_Object_(System_Collections_Generic_List_Action_Object__* this__, System_Action_Object_* item);
extern /* public sealed */ void System_Collections_Generic_List_Action_Object___Insert__System_Int32_System_Action_Object_(System_Collections_Generic_List_Action_Object__* this__, int32_t index, System_Action_Object_* item);
extern /* public sealed */ bool System_Collections_Generic_List_Action_Object___Remove__System_Action_Object_(System_Collections_Generic_List_Action_Object__* this__, System_Action_Object_* item);
extern /* public sealed */ void System_Collections_Generic_List_Action_Object___RemoveAt__System_Int32(System_Collections_Generic_List_Action_Object__* this__, int32_t index);
extern /* public sealed */ void System_Collections_Generic_List_Action_Object___Clear(System_Collections_Generic_List_Action_Object__* this__);
extern /* public sealed */ bool System_Collections_Generic_List_Action_Object___Contains__System_Action_Object_(System_Collections_Generic_List_Action_Object__* this__, System_Action_Object_* item);
extern /* public sealed */ int32_t System_Collections_Generic_List_Action_Object___IndexOf__System_Action_Object_(System_Collections_Generic_List_Action_Object__* this__, System_Action_Object_* item);
extern /* public sealed */ void System_Collections_Generic_List_Action_Object___CopyTo__System_Array__System_Action_Object__System_Int32(System_Collections_Generic_List_Action_Object__* this__, il2c_arraytype(System_Action_Object_)* array, int32_t arrayIndex);
extern /* private sealed */ System_Collections_Generic_IEnumerator_Action_Object__* System_Collections_Generic_List_Action_Object___System_Collections_Generic_IEnumerable_T__GetEnumerator(System_Collections_Generic_List_Action_Object__* this__);
extern /* private sealed */ System_Collections_IEnumerator* System_Collections_Generic_List_Action_Object___System_Collections_IEnumerable_GetEnumerator(System_Collections_Generic_List_Action_Object__* this__);
extern /* private */ void System_Collections_Generic_List_Action_Object___Grow__System_Int32(System_Collections_Generic_List_Action_Object__* this__, int32_t min);
extern /* public */ void System_Collections_Generic_List_Action_Object___set_Capacity__System_Int32(System_Collections_Generic_List_Action_Object__* this__, int32_t value);

#endif

#ifdef __cplusplus
}
#endif
