// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct System_Collections_Generic_List_Oui_ System_Collections_Generic_List_Oui_;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ System_Collections_Generic_List_Oui__VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Collections.Generic.List(Oui)

// [1-1-2] Class layout
/* public class */ struct System_Collections_Generic_List_Oui_
{
    System_Collections_Generic_List_Oui__VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IList_Oui__VTABLE_DECL__* vptr_System_Collections_Generic_IList_Oui___;
    System_Collections_Generic_ICollection_Oui__VTABLE_DECL__* vptr_System_Collections_Generic_ICollection_Oui___;
    System_Collections_Generic_IEnumerable_Oui__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_Oui___;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
    System_Collections_Generic_IReadOnlyList_Oui__VTABLE_DECL__* vptr_System_Collections_Generic_IReadOnlyList_Oui___;
    System_Collections_Generic_IReadOnlyCollection_Oui__VTABLE_DECL__* vptr_System_Collections_Generic_IReadOnlyCollection_Oui___;
    il2c_arraytype(Celeste_Oui)* _items;
    int32_t _size;
    int32_t _version;
};

// [1-5-1] VTable (Same as System.Object)
#define System_Collections_Generic_List_Oui__VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Collections_Generic_List_Oui_);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: System.Collections.Generic.List(Oui)

extern int32_t* System_Collections_Generic_List_Oui__DefaultCapacity_HANDLER__(void);
/* private const */ #define System_Collections_Generic_List_Oui__DefaultCapacity_REF__ (System_Collections_Generic_List_Oui__DefaultCapacity_HANDLER__())

extern il2c_arraytype(Celeste_Oui)** System_Collections_Generic_List_Oui__s_empty_HANDLER__(void);
/* private static readonly */ #define System_Collections_Generic_List_Oui__s_empty_REF__ (System_Collections_Generic_List_Oui__s_empty_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Collections.Generic.List(Oui)

extern /* public sealed */ int32_t System_Collections_Generic_List_Oui__get_Count(System_Collections_Generic_List_Oui_* this__);
extern /* private sealed */ bool System_Collections_Generic_List_Oui__System_Collections_Generic_ICollection_T__get_IsReadOnly(System_Collections_Generic_List_Oui_* this__);
extern /* public sealed */ Celeste_Oui* System_Collections_Generic_List_Oui__get_Item__System_Int32(System_Collections_Generic_List_Oui_* this__, int32_t index);
extern /* public sealed */ void System_Collections_Generic_List_Oui__set_Item__System_Int32_Celeste_Oui(System_Collections_Generic_List_Oui_* this__, int32_t index, Celeste_Oui* value);
extern /* public sealed */ void System_Collections_Generic_List_Oui__Add__Celeste_Oui(System_Collections_Generic_List_Oui_* this__, Celeste_Oui* item);
extern /* public sealed */ void System_Collections_Generic_List_Oui__Insert__System_Int32_Celeste_Oui(System_Collections_Generic_List_Oui_* this__, int32_t index, Celeste_Oui* item);
extern /* public sealed */ bool System_Collections_Generic_List_Oui__Remove__Celeste_Oui(System_Collections_Generic_List_Oui_* this__, Celeste_Oui* item);
extern /* public sealed */ void System_Collections_Generic_List_Oui__RemoveAt__System_Int32(System_Collections_Generic_List_Oui_* this__, int32_t index);
extern /* public sealed */ void System_Collections_Generic_List_Oui__Clear(System_Collections_Generic_List_Oui_* this__);
extern /* public sealed */ bool System_Collections_Generic_List_Oui__Contains__Celeste_Oui(System_Collections_Generic_List_Oui_* this__, Celeste_Oui* item);
extern /* public sealed */ int32_t System_Collections_Generic_List_Oui__IndexOf__Celeste_Oui(System_Collections_Generic_List_Oui_* this__, Celeste_Oui* item);
extern /* public sealed */ void System_Collections_Generic_List_Oui__CopyTo__System_Array__Celeste_Oui_System_Int32(System_Collections_Generic_List_Oui_* this__, il2c_arraytype(Celeste_Oui)* array, int32_t arrayIndex);
extern /* private sealed */ System_Collections_Generic_IEnumerator_Oui_* System_Collections_Generic_List_Oui__System_Collections_Generic_IEnumerable_T__GetEnumerator(System_Collections_Generic_List_Oui_* this__);
extern /* private sealed */ System_Collections_IEnumerator* System_Collections_Generic_List_Oui__System_Collections_IEnumerable_GetEnumerator(System_Collections_Generic_List_Oui_* this__);
extern /* public */ void System_Collections_Generic_List_Oui___ctor(System_Collections_Generic_List_Oui_* this__);
extern /* public */ System_Collections_Generic_List_Oui__Enumerator System_Collections_Generic_List_Oui__GetEnumerator(System_Collections_Generic_List_Oui_* this__);
extern /* private */ void System_Collections_Generic_List_Oui__Grow__System_Int32(System_Collections_Generic_List_Oui_* this__, int32_t min);
extern /* public */ void System_Collections_Generic_List_Oui__set_Capacity__System_Int32(System_Collections_Generic_List_Oui_* this__, int32_t value);

#endif

#ifdef __cplusplus
}
#endif
