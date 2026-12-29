// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct System_Collections_Generic_List_CreditsTrigger_ System_Collections_Generic_List_CreditsTrigger_;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ System_Collections_Generic_List_CreditsTrigger__VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Collections.Generic.List(CreditsTrigger)

// [1-1-2] Class layout
/* public class */ struct System_Collections_Generic_List_CreditsTrigger_
{
    System_Collections_Generic_List_CreditsTrigger__VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IList_CreditsTrigger__VTABLE_DECL__* vptr_System_Collections_Generic_IList_CreditsTrigger___;
    System_Collections_Generic_ICollection_CreditsTrigger__VTABLE_DECL__* vptr_System_Collections_Generic_ICollection_CreditsTrigger___;
    System_Collections_Generic_IEnumerable_CreditsTrigger__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_CreditsTrigger___;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
    System_Collections_Generic_IReadOnlyList_CreditsTrigger__VTABLE_DECL__* vptr_System_Collections_Generic_IReadOnlyList_CreditsTrigger___;
    System_Collections_Generic_IReadOnlyCollection_CreditsTrigger__VTABLE_DECL__* vptr_System_Collections_Generic_IReadOnlyCollection_CreditsTrigger___;
    il2c_arraytype(Celeste_CreditsTrigger)* _items;
    int32_t _size;
    int32_t _version;
};

// [1-5-1] VTable (Same as System.Object)
#define System_Collections_Generic_List_CreditsTrigger__VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Collections_Generic_List_CreditsTrigger_);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: System.Collections.Generic.List(CreditsTrigger)

extern int32_t* System_Collections_Generic_List_CreditsTrigger__DefaultCapacity_HANDLER__(void);
/* private const */ #define System_Collections_Generic_List_CreditsTrigger__DefaultCapacity_REF__ (System_Collections_Generic_List_CreditsTrigger__DefaultCapacity_HANDLER__())

extern il2c_arraytype(Celeste_CreditsTrigger)** System_Collections_Generic_List_CreditsTrigger__s_empty_HANDLER__(void);
/* private static readonly */ #define System_Collections_Generic_List_CreditsTrigger__s_empty_REF__ (System_Collections_Generic_List_CreditsTrigger__s_empty_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Collections.Generic.List(CreditsTrigger)

extern /* public sealed */ int32_t System_Collections_Generic_List_CreditsTrigger__get_Count(System_Collections_Generic_List_CreditsTrigger_* this__);
extern /* private sealed */ bool System_Collections_Generic_List_CreditsTrigger__System_Collections_Generic_ICollection_T__get_IsReadOnly(System_Collections_Generic_List_CreditsTrigger_* this__);
extern /* public sealed */ Celeste_CreditsTrigger* System_Collections_Generic_List_CreditsTrigger__get_Item__System_Int32(System_Collections_Generic_List_CreditsTrigger_* this__, int32_t index);
extern /* public sealed */ void System_Collections_Generic_List_CreditsTrigger__set_Item__System_Int32_Celeste_CreditsTrigger(System_Collections_Generic_List_CreditsTrigger_* this__, int32_t index, Celeste_CreditsTrigger* value);
extern /* public sealed */ void System_Collections_Generic_List_CreditsTrigger__Add__Celeste_CreditsTrigger(System_Collections_Generic_List_CreditsTrigger_* this__, Celeste_CreditsTrigger* item);
extern /* public sealed */ void System_Collections_Generic_List_CreditsTrigger__Insert__System_Int32_Celeste_CreditsTrigger(System_Collections_Generic_List_CreditsTrigger_* this__, int32_t index, Celeste_CreditsTrigger* item);
extern /* public sealed */ bool System_Collections_Generic_List_CreditsTrigger__Remove__Celeste_CreditsTrigger(System_Collections_Generic_List_CreditsTrigger_* this__, Celeste_CreditsTrigger* item);
extern /* public sealed */ void System_Collections_Generic_List_CreditsTrigger__RemoveAt__System_Int32(System_Collections_Generic_List_CreditsTrigger_* this__, int32_t index);
extern /* public sealed */ void System_Collections_Generic_List_CreditsTrigger__Clear(System_Collections_Generic_List_CreditsTrigger_* this__);
extern /* public sealed */ bool System_Collections_Generic_List_CreditsTrigger__Contains__Celeste_CreditsTrigger(System_Collections_Generic_List_CreditsTrigger_* this__, Celeste_CreditsTrigger* item);
extern /* public sealed */ int32_t System_Collections_Generic_List_CreditsTrigger__IndexOf__Celeste_CreditsTrigger(System_Collections_Generic_List_CreditsTrigger_* this__, Celeste_CreditsTrigger* item);
extern /* public sealed */ void System_Collections_Generic_List_CreditsTrigger__CopyTo__System_Array__Celeste_CreditsTrigger_System_Int32(System_Collections_Generic_List_CreditsTrigger_* this__, il2c_arraytype(Celeste_CreditsTrigger)* array, int32_t arrayIndex);
extern /* private sealed */ System_Collections_Generic_IEnumerator_CreditsTrigger_* System_Collections_Generic_List_CreditsTrigger__System_Collections_Generic_IEnumerable_T__GetEnumerator(System_Collections_Generic_List_CreditsTrigger_* this__);
extern /* private sealed */ System_Collections_IEnumerator* System_Collections_Generic_List_CreditsTrigger__System_Collections_IEnumerable_GetEnumerator(System_Collections_Generic_List_CreditsTrigger_* this__);
extern /* public */ System_Collections_Generic_List_CreditsTrigger__Enumerator System_Collections_Generic_List_CreditsTrigger__GetEnumerator(System_Collections_Generic_List_CreditsTrigger_* this__);
extern /* private */ void System_Collections_Generic_List_CreditsTrigger__Grow__System_Int32(System_Collections_Generic_List_CreditsTrigger_* this__, int32_t min);
extern /* public */ void System_Collections_Generic_List_CreditsTrigger___ctor(System_Collections_Generic_List_CreditsTrigger_* this__);
extern /* public */ void System_Collections_Generic_List_CreditsTrigger__set_Capacity__System_Int32(System_Collections_Generic_List_CreditsTrigger_* this__, int32_t value);

#endif

#ifdef __cplusplus
}
#endif
