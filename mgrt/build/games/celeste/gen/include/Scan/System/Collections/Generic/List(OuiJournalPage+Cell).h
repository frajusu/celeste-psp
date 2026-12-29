// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct System_Collections_Generic_List_OuiJournalPage_Cell_ System_Collections_Generic_List_OuiJournalPage_Cell_;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ System_Collections_Generic_List_OuiJournalPage_Cell__VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Collections.Generic.List(OuiJournalPage+Cell)

// [1-1-2] Class layout
/* public class */ struct System_Collections_Generic_List_OuiJournalPage_Cell_
{
    System_Collections_Generic_List_OuiJournalPage_Cell__VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IList_OuiJournalPage_Cell__VTABLE_DECL__* vptr_System_Collections_Generic_IList_OuiJournalPage_Cell___;
    System_Collections_Generic_ICollection_OuiJournalPage_Cell__VTABLE_DECL__* vptr_System_Collections_Generic_ICollection_OuiJournalPage_Cell___;
    System_Collections_Generic_IEnumerable_OuiJournalPage_Cell__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_OuiJournalPage_Cell___;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
    System_Collections_Generic_IReadOnlyList_OuiJournalPage_Cell__VTABLE_DECL__* vptr_System_Collections_Generic_IReadOnlyList_OuiJournalPage_Cell___;
    System_Collections_Generic_IReadOnlyCollection_OuiJournalPage_Cell__VTABLE_DECL__* vptr_System_Collections_Generic_IReadOnlyCollection_OuiJournalPage_Cell___;
    il2c_arraytype(Celeste_OuiJournalPage_Cell)* _items;
    int32_t _size;
    int32_t _version;
};

// [1-5-1] VTable (Same as System.Object)
#define System_Collections_Generic_List_OuiJournalPage_Cell__VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Collections_Generic_List_OuiJournalPage_Cell_);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: System.Collections.Generic.List(OuiJournalPage+Cell)

extern int32_t* System_Collections_Generic_List_OuiJournalPage_Cell__DefaultCapacity_HANDLER__(void);
/* private const */ #define System_Collections_Generic_List_OuiJournalPage_Cell__DefaultCapacity_REF__ (System_Collections_Generic_List_OuiJournalPage_Cell__DefaultCapacity_HANDLER__())

extern il2c_arraytype(Celeste_OuiJournalPage_Cell)** System_Collections_Generic_List_OuiJournalPage_Cell__s_empty_HANDLER__(void);
/* private static readonly */ #define System_Collections_Generic_List_OuiJournalPage_Cell__s_empty_REF__ (System_Collections_Generic_List_OuiJournalPage_Cell__s_empty_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Collections.Generic.List(OuiJournalPage+Cell)

extern /* public sealed */ int32_t System_Collections_Generic_List_OuiJournalPage_Cell__get_Count(System_Collections_Generic_List_OuiJournalPage_Cell_* this__);
extern /* private sealed */ bool System_Collections_Generic_List_OuiJournalPage_Cell__System_Collections_Generic_ICollection_T__get_IsReadOnly(System_Collections_Generic_List_OuiJournalPage_Cell_* this__);
extern /* public sealed */ Celeste_OuiJournalPage_Cell* System_Collections_Generic_List_OuiJournalPage_Cell__get_Item__System_Int32(System_Collections_Generic_List_OuiJournalPage_Cell_* this__, int32_t index);
extern /* public sealed */ void System_Collections_Generic_List_OuiJournalPage_Cell__set_Item__System_Int32_Celeste_OuiJournalPage_Cell(System_Collections_Generic_List_OuiJournalPage_Cell_* this__, int32_t index, Celeste_OuiJournalPage_Cell* value);
extern /* public sealed */ void System_Collections_Generic_List_OuiJournalPage_Cell__Add__Celeste_OuiJournalPage_Cell(System_Collections_Generic_List_OuiJournalPage_Cell_* this__, Celeste_OuiJournalPage_Cell* item);
extern /* public sealed */ void System_Collections_Generic_List_OuiJournalPage_Cell__Insert__System_Int32_Celeste_OuiJournalPage_Cell(System_Collections_Generic_List_OuiJournalPage_Cell_* this__, int32_t index, Celeste_OuiJournalPage_Cell* item);
extern /* public sealed */ bool System_Collections_Generic_List_OuiJournalPage_Cell__Remove__Celeste_OuiJournalPage_Cell(System_Collections_Generic_List_OuiJournalPage_Cell_* this__, Celeste_OuiJournalPage_Cell* item);
extern /* public sealed */ void System_Collections_Generic_List_OuiJournalPage_Cell__RemoveAt__System_Int32(System_Collections_Generic_List_OuiJournalPage_Cell_* this__, int32_t index);
extern /* public sealed */ void System_Collections_Generic_List_OuiJournalPage_Cell__Clear(System_Collections_Generic_List_OuiJournalPage_Cell_* this__);
extern /* public sealed */ bool System_Collections_Generic_List_OuiJournalPage_Cell__Contains__Celeste_OuiJournalPage_Cell(System_Collections_Generic_List_OuiJournalPage_Cell_* this__, Celeste_OuiJournalPage_Cell* item);
extern /* public sealed */ int32_t System_Collections_Generic_List_OuiJournalPage_Cell__IndexOf__Celeste_OuiJournalPage_Cell(System_Collections_Generic_List_OuiJournalPage_Cell_* this__, Celeste_OuiJournalPage_Cell* item);
extern /* public sealed */ void System_Collections_Generic_List_OuiJournalPage_Cell__CopyTo__System_Array__Celeste_OuiJournalPage_Cell_System_Int32(System_Collections_Generic_List_OuiJournalPage_Cell_* this__, il2c_arraytype(Celeste_OuiJournalPage_Cell)* array, int32_t arrayIndex);
extern /* private sealed */ System_Collections_Generic_IEnumerator_OuiJournalPage_Cell_* System_Collections_Generic_List_OuiJournalPage_Cell__System_Collections_Generic_IEnumerable_T__GetEnumerator(System_Collections_Generic_List_OuiJournalPage_Cell_* this__);
extern /* private sealed */ System_Collections_IEnumerator* System_Collections_Generic_List_OuiJournalPage_Cell__System_Collections_IEnumerable_GetEnumerator(System_Collections_Generic_List_OuiJournalPage_Cell_* this__);
extern /* public */ void System_Collections_Generic_List_OuiJournalPage_Cell___ctor(System_Collections_Generic_List_OuiJournalPage_Cell_* this__);
extern /* private */ void System_Collections_Generic_List_OuiJournalPage_Cell__Grow__System_Int32(System_Collections_Generic_List_OuiJournalPage_Cell_* this__, int32_t min);
extern /* public */ void System_Collections_Generic_List_OuiJournalPage_Cell__set_Capacity__System_Int32(System_Collections_Generic_List_OuiJournalPage_Cell_* this__, int32_t value);

#endif

#ifdef __cplusplus
}
#endif
