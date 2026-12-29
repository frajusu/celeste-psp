// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct System_Collections_Generic_List_StarJumpBlock_ System_Collections_Generic_List_StarJumpBlock_;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ System_Collections_Generic_List_StarJumpBlock__VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Collections.Generic.List(StarJumpBlock)

// [1-1-2] Class layout
/* public class */ struct System_Collections_Generic_List_StarJumpBlock_
{
    System_Collections_Generic_List_StarJumpBlock__VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IList_StarJumpBlock__VTABLE_DECL__* vptr_System_Collections_Generic_IList_StarJumpBlock___;
    System_Collections_Generic_ICollection_StarJumpBlock__VTABLE_DECL__* vptr_System_Collections_Generic_ICollection_StarJumpBlock___;
    System_Collections_Generic_IEnumerable_StarJumpBlock__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_StarJumpBlock___;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
    System_Collections_Generic_IReadOnlyList_StarJumpBlock__VTABLE_DECL__* vptr_System_Collections_Generic_IReadOnlyList_StarJumpBlock___;
    System_Collections_Generic_IReadOnlyCollection_StarJumpBlock__VTABLE_DECL__* vptr_System_Collections_Generic_IReadOnlyCollection_StarJumpBlock___;
    il2c_arraytype(Celeste_StarJumpBlock)* _items;
    int32_t _size;
    int32_t _version;
};

// [1-5-1] VTable (Same as System.Object)
#define System_Collections_Generic_List_StarJumpBlock__VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Collections_Generic_List_StarJumpBlock_);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: System.Collections.Generic.List(StarJumpBlock)

extern int32_t* System_Collections_Generic_List_StarJumpBlock__DefaultCapacity_HANDLER__(void);
/* private const */ #define System_Collections_Generic_List_StarJumpBlock__DefaultCapacity_REF__ (System_Collections_Generic_List_StarJumpBlock__DefaultCapacity_HANDLER__())

extern il2c_arraytype(Celeste_StarJumpBlock)** System_Collections_Generic_List_StarJumpBlock__s_empty_HANDLER__(void);
/* private static readonly */ #define System_Collections_Generic_List_StarJumpBlock__s_empty_REF__ (System_Collections_Generic_List_StarJumpBlock__s_empty_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Collections.Generic.List(StarJumpBlock)

extern /* public sealed */ int32_t System_Collections_Generic_List_StarJumpBlock__get_Count(System_Collections_Generic_List_StarJumpBlock_* this__);
extern /* private sealed */ bool System_Collections_Generic_List_StarJumpBlock__System_Collections_Generic_ICollection_T__get_IsReadOnly(System_Collections_Generic_List_StarJumpBlock_* this__);
extern /* public sealed */ Celeste_StarJumpBlock* System_Collections_Generic_List_StarJumpBlock__get_Item__System_Int32(System_Collections_Generic_List_StarJumpBlock_* this__, int32_t index);
extern /* public sealed */ void System_Collections_Generic_List_StarJumpBlock__set_Item__System_Int32_Celeste_StarJumpBlock(System_Collections_Generic_List_StarJumpBlock_* this__, int32_t index, Celeste_StarJumpBlock* value);
extern /* public sealed */ void System_Collections_Generic_List_StarJumpBlock__Add__Celeste_StarJumpBlock(System_Collections_Generic_List_StarJumpBlock_* this__, Celeste_StarJumpBlock* item);
extern /* public sealed */ void System_Collections_Generic_List_StarJumpBlock__Insert__System_Int32_Celeste_StarJumpBlock(System_Collections_Generic_List_StarJumpBlock_* this__, int32_t index, Celeste_StarJumpBlock* item);
extern /* public sealed */ bool System_Collections_Generic_List_StarJumpBlock__Remove__Celeste_StarJumpBlock(System_Collections_Generic_List_StarJumpBlock_* this__, Celeste_StarJumpBlock* item);
extern /* public sealed */ void System_Collections_Generic_List_StarJumpBlock__RemoveAt__System_Int32(System_Collections_Generic_List_StarJumpBlock_* this__, int32_t index);
extern /* public sealed */ void System_Collections_Generic_List_StarJumpBlock__Clear(System_Collections_Generic_List_StarJumpBlock_* this__);
extern /* public sealed */ bool System_Collections_Generic_List_StarJumpBlock__Contains__Celeste_StarJumpBlock(System_Collections_Generic_List_StarJumpBlock_* this__, Celeste_StarJumpBlock* item);
extern /* public sealed */ int32_t System_Collections_Generic_List_StarJumpBlock__IndexOf__Celeste_StarJumpBlock(System_Collections_Generic_List_StarJumpBlock_* this__, Celeste_StarJumpBlock* item);
extern /* public sealed */ void System_Collections_Generic_List_StarJumpBlock__CopyTo__System_Array__Celeste_StarJumpBlock_System_Int32(System_Collections_Generic_List_StarJumpBlock_* this__, il2c_arraytype(Celeste_StarJumpBlock)* array, int32_t arrayIndex);
extern /* private sealed */ System_Collections_Generic_IEnumerator_StarJumpBlock_* System_Collections_Generic_List_StarJumpBlock__System_Collections_Generic_IEnumerable_T__GetEnumerator(System_Collections_Generic_List_StarJumpBlock_* this__);
extern /* private sealed */ System_Collections_IEnumerator* System_Collections_Generic_List_StarJumpBlock__System_Collections_IEnumerable_GetEnumerator(System_Collections_Generic_List_StarJumpBlock_* this__);
extern /* public */ System_Collections_Generic_List_StarJumpBlock__Enumerator System_Collections_Generic_List_StarJumpBlock__GetEnumerator(System_Collections_Generic_List_StarJumpBlock_* this__);
extern /* private */ void System_Collections_Generic_List_StarJumpBlock__Grow__System_Int32(System_Collections_Generic_List_StarJumpBlock_* this__, int32_t min);
extern /* public */ void System_Collections_Generic_List_StarJumpBlock___ctor(System_Collections_Generic_List_StarJumpBlock_* this__);
extern /* public */ void System_Collections_Generic_List_StarJumpBlock__set_Capacity__System_Int32(System_Collections_Generic_List_StarJumpBlock_* this__, int32_t value);

#endif

#ifdef __cplusplus
}
#endif
