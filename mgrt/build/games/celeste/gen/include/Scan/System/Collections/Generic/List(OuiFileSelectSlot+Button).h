// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct System_Collections_Generic_List_OuiFileSelectSlot_Button_ System_Collections_Generic_List_OuiFileSelectSlot_Button_;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ System_Collections_Generic_List_OuiFileSelectSlot_Button__VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Collections.Generic.List(OuiFileSelectSlot+Button)

// [1-1-2] Class layout
/* public class */ struct System_Collections_Generic_List_OuiFileSelectSlot_Button_
{
    System_Collections_Generic_List_OuiFileSelectSlot_Button__VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IList_OuiFileSelectSlot_Button__VTABLE_DECL__* vptr_System_Collections_Generic_IList_OuiFileSelectSlot_Button___;
    System_Collections_Generic_ICollection_OuiFileSelectSlot_Button__VTABLE_DECL__* vptr_System_Collections_Generic_ICollection_OuiFileSelectSlot_Button___;
    System_Collections_Generic_IEnumerable_OuiFileSelectSlot_Button__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_OuiFileSelectSlot_Button___;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
    System_Collections_Generic_IReadOnlyList_OuiFileSelectSlot_Button__VTABLE_DECL__* vptr_System_Collections_Generic_IReadOnlyList_OuiFileSelectSlot_Button___;
    System_Collections_Generic_IReadOnlyCollection_OuiFileSelectSlot_Button__VTABLE_DECL__* vptr_System_Collections_Generic_IReadOnlyCollection_OuiFileSelectSlot_Button___;
    il2c_arraytype(Celeste_OuiFileSelectSlot_Button)* _items;
    int32_t _size;
    int32_t _version;
};

// [1-5-1] VTable (Same as System.Object)
#define System_Collections_Generic_List_OuiFileSelectSlot_Button__VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Collections_Generic_List_OuiFileSelectSlot_Button_);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: System.Collections.Generic.List(OuiFileSelectSlot+Button)

extern int32_t* System_Collections_Generic_List_OuiFileSelectSlot_Button__DefaultCapacity_HANDLER__(void);
/* private const */ #define System_Collections_Generic_List_OuiFileSelectSlot_Button__DefaultCapacity_REF__ (System_Collections_Generic_List_OuiFileSelectSlot_Button__DefaultCapacity_HANDLER__())

extern il2c_arraytype(Celeste_OuiFileSelectSlot_Button)** System_Collections_Generic_List_OuiFileSelectSlot_Button__s_empty_HANDLER__(void);
/* private static readonly */ #define System_Collections_Generic_List_OuiFileSelectSlot_Button__s_empty_REF__ (System_Collections_Generic_List_OuiFileSelectSlot_Button__s_empty_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Collections.Generic.List(OuiFileSelectSlot+Button)

extern /* public sealed */ int32_t System_Collections_Generic_List_OuiFileSelectSlot_Button__get_Count(System_Collections_Generic_List_OuiFileSelectSlot_Button_* this__);
extern /* private sealed */ bool System_Collections_Generic_List_OuiFileSelectSlot_Button__System_Collections_Generic_ICollection_T__get_IsReadOnly(System_Collections_Generic_List_OuiFileSelectSlot_Button_* this__);
extern /* public sealed */ Celeste_OuiFileSelectSlot_Button* System_Collections_Generic_List_OuiFileSelectSlot_Button__get_Item__System_Int32(System_Collections_Generic_List_OuiFileSelectSlot_Button_* this__, int32_t index);
extern /* public sealed */ void System_Collections_Generic_List_OuiFileSelectSlot_Button__set_Item__System_Int32_Celeste_OuiFileSelectSlot_Button(System_Collections_Generic_List_OuiFileSelectSlot_Button_* this__, int32_t index, Celeste_OuiFileSelectSlot_Button* value);
extern /* public sealed */ void System_Collections_Generic_List_OuiFileSelectSlot_Button__Add__Celeste_OuiFileSelectSlot_Button(System_Collections_Generic_List_OuiFileSelectSlot_Button_* this__, Celeste_OuiFileSelectSlot_Button* item);
extern /* public sealed */ void System_Collections_Generic_List_OuiFileSelectSlot_Button__Insert__System_Int32_Celeste_OuiFileSelectSlot_Button(System_Collections_Generic_List_OuiFileSelectSlot_Button_* this__, int32_t index, Celeste_OuiFileSelectSlot_Button* item);
extern /* public sealed */ bool System_Collections_Generic_List_OuiFileSelectSlot_Button__Remove__Celeste_OuiFileSelectSlot_Button(System_Collections_Generic_List_OuiFileSelectSlot_Button_* this__, Celeste_OuiFileSelectSlot_Button* item);
extern /* public sealed */ void System_Collections_Generic_List_OuiFileSelectSlot_Button__RemoveAt__System_Int32(System_Collections_Generic_List_OuiFileSelectSlot_Button_* this__, int32_t index);
extern /* public sealed */ void System_Collections_Generic_List_OuiFileSelectSlot_Button__Clear(System_Collections_Generic_List_OuiFileSelectSlot_Button_* this__);
extern /* public sealed */ bool System_Collections_Generic_List_OuiFileSelectSlot_Button__Contains__Celeste_OuiFileSelectSlot_Button(System_Collections_Generic_List_OuiFileSelectSlot_Button_* this__, Celeste_OuiFileSelectSlot_Button* item);
extern /* public sealed */ int32_t System_Collections_Generic_List_OuiFileSelectSlot_Button__IndexOf__Celeste_OuiFileSelectSlot_Button(System_Collections_Generic_List_OuiFileSelectSlot_Button_* this__, Celeste_OuiFileSelectSlot_Button* item);
extern /* public sealed */ void System_Collections_Generic_List_OuiFileSelectSlot_Button__CopyTo__System_Array__Celeste_OuiFileSelectSlot_Button_System_Int32(System_Collections_Generic_List_OuiFileSelectSlot_Button_* this__, il2c_arraytype(Celeste_OuiFileSelectSlot_Button)* array, int32_t arrayIndex);
extern /* private sealed */ System_Collections_Generic_IEnumerator_OuiFileSelectSlot_Button_* System_Collections_Generic_List_OuiFileSelectSlot_Button__System_Collections_Generic_IEnumerable_T__GetEnumerator(System_Collections_Generic_List_OuiFileSelectSlot_Button_* this__);
extern /* private sealed */ System_Collections_IEnumerator* System_Collections_Generic_List_OuiFileSelectSlot_Button__System_Collections_IEnumerable_GetEnumerator(System_Collections_Generic_List_OuiFileSelectSlot_Button_* this__);
extern /* public */ void System_Collections_Generic_List_OuiFileSelectSlot_Button___ctor(System_Collections_Generic_List_OuiFileSelectSlot_Button_* this__);
extern /* private */ void System_Collections_Generic_List_OuiFileSelectSlot_Button__Grow__System_Int32(System_Collections_Generic_List_OuiFileSelectSlot_Button_* this__, int32_t min);
extern /* public */ void System_Collections_Generic_List_OuiFileSelectSlot_Button__set_Capacity__System_Int32(System_Collections_Generic_List_OuiFileSelectSlot_Button_* this__, int32_t value);

#endif

#ifdef __cplusplus
}
#endif
