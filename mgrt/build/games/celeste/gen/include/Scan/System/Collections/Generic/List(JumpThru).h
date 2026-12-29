// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct System_Collections_Generic_List_JumpThru_ System_Collections_Generic_List_JumpThru_;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ System_Collections_Generic_List_JumpThru__VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Collections.Generic.List(JumpThru)

// [1-1-2] Class layout
/* public class */ struct System_Collections_Generic_List_JumpThru_
{
    System_Collections_Generic_List_JumpThru__VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IList_JumpThru__VTABLE_DECL__* vptr_System_Collections_Generic_IList_JumpThru___;
    System_Collections_Generic_ICollection_JumpThru__VTABLE_DECL__* vptr_System_Collections_Generic_ICollection_JumpThru___;
    System_Collections_Generic_IEnumerable_JumpThru__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_JumpThru___;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
    System_Collections_Generic_IReadOnlyList_JumpThru__VTABLE_DECL__* vptr_System_Collections_Generic_IReadOnlyList_JumpThru___;
    System_Collections_Generic_IReadOnlyCollection_JumpThru__VTABLE_DECL__* vptr_System_Collections_Generic_IReadOnlyCollection_JumpThru___;
    il2c_arraytype(Celeste_JumpThru)* _items;
    int32_t _size;
    int32_t _version;
};

// [1-5-1] VTable (Same as System.Object)
#define System_Collections_Generic_List_JumpThru__VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Collections_Generic_List_JumpThru_);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: System.Collections.Generic.List(JumpThru)

extern int32_t* System_Collections_Generic_List_JumpThru__DefaultCapacity_HANDLER__(void);
/* private const */ #define System_Collections_Generic_List_JumpThru__DefaultCapacity_REF__ (System_Collections_Generic_List_JumpThru__DefaultCapacity_HANDLER__())

extern il2c_arraytype(Celeste_JumpThru)** System_Collections_Generic_List_JumpThru__s_empty_HANDLER__(void);
/* private static readonly */ #define System_Collections_Generic_List_JumpThru__s_empty_REF__ (System_Collections_Generic_List_JumpThru__s_empty_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Collections.Generic.List(JumpThru)

extern /* public sealed */ int32_t System_Collections_Generic_List_JumpThru__get_Count(System_Collections_Generic_List_JumpThru_* this__);
extern /* private sealed */ bool System_Collections_Generic_List_JumpThru__System_Collections_Generic_ICollection_T__get_IsReadOnly(System_Collections_Generic_List_JumpThru_* this__);
extern /* public sealed */ Celeste_JumpThru* System_Collections_Generic_List_JumpThru__get_Item__System_Int32(System_Collections_Generic_List_JumpThru_* this__, int32_t index);
extern /* public sealed */ void System_Collections_Generic_List_JumpThru__set_Item__System_Int32_Celeste_JumpThru(System_Collections_Generic_List_JumpThru_* this__, int32_t index, Celeste_JumpThru* value);
extern /* public sealed */ void System_Collections_Generic_List_JumpThru__Add__Celeste_JumpThru(System_Collections_Generic_List_JumpThru_* this__, Celeste_JumpThru* item);
extern /* public sealed */ void System_Collections_Generic_List_JumpThru__Insert__System_Int32_Celeste_JumpThru(System_Collections_Generic_List_JumpThru_* this__, int32_t index, Celeste_JumpThru* item);
extern /* public sealed */ bool System_Collections_Generic_List_JumpThru__Remove__Celeste_JumpThru(System_Collections_Generic_List_JumpThru_* this__, Celeste_JumpThru* item);
extern /* public sealed */ void System_Collections_Generic_List_JumpThru__RemoveAt__System_Int32(System_Collections_Generic_List_JumpThru_* this__, int32_t index);
extern /* public sealed */ void System_Collections_Generic_List_JumpThru__Clear(System_Collections_Generic_List_JumpThru_* this__);
extern /* public sealed */ bool System_Collections_Generic_List_JumpThru__Contains__Celeste_JumpThru(System_Collections_Generic_List_JumpThru_* this__, Celeste_JumpThru* item);
extern /* public sealed */ int32_t System_Collections_Generic_List_JumpThru__IndexOf__Celeste_JumpThru(System_Collections_Generic_List_JumpThru_* this__, Celeste_JumpThru* item);
extern /* public sealed */ void System_Collections_Generic_List_JumpThru__CopyTo__System_Array__Celeste_JumpThru_System_Int32(System_Collections_Generic_List_JumpThru_* this__, il2c_arraytype(Celeste_JumpThru)* array, int32_t arrayIndex);
extern /* private sealed */ System_Collections_Generic_IEnumerator_JumpThru_* System_Collections_Generic_List_JumpThru__System_Collections_Generic_IEnumerable_T__GetEnumerator(System_Collections_Generic_List_JumpThru_* this__);
extern /* private sealed */ System_Collections_IEnumerator* System_Collections_Generic_List_JumpThru__System_Collections_IEnumerable_GetEnumerator(System_Collections_Generic_List_JumpThru_* this__);
extern /* public */ void System_Collections_Generic_List_JumpThru___ctor(System_Collections_Generic_List_JumpThru_* this__);
extern /* public */ System_Collections_Generic_List_JumpThru__Enumerator System_Collections_Generic_List_JumpThru__GetEnumerator(System_Collections_Generic_List_JumpThru_* this__);
extern /* private */ void System_Collections_Generic_List_JumpThru__Grow__System_Int32(System_Collections_Generic_List_JumpThru_* this__, int32_t min);
extern /* public */ void System_Collections_Generic_List_JumpThru__set_Capacity__System_Int32(System_Collections_Generic_List_JumpThru_* this__, int32_t value);

#endif

#ifdef __cplusplus
}
#endif
