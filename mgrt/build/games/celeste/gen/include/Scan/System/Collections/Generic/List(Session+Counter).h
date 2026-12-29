// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct System_Collections_Generic_List_Session_Counter_ System_Collections_Generic_List_Session_Counter_;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ System_Collections_Generic_List_Session_Counter__VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Collections.Generic.List(Session+Counter)

// [1-1-2] Class layout
/* public class */ struct System_Collections_Generic_List_Session_Counter_
{
    System_Collections_Generic_List_Session_Counter__VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IList_Session_Counter__VTABLE_DECL__* vptr_System_Collections_Generic_IList_Session_Counter___;
    System_Collections_Generic_ICollection_Session_Counter__VTABLE_DECL__* vptr_System_Collections_Generic_ICollection_Session_Counter___;
    System_Collections_Generic_IEnumerable_Session_Counter__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_Session_Counter___;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
    System_Collections_Generic_IReadOnlyList_Session_Counter__VTABLE_DECL__* vptr_System_Collections_Generic_IReadOnlyList_Session_Counter___;
    System_Collections_Generic_IReadOnlyCollection_Session_Counter__VTABLE_DECL__* vptr_System_Collections_Generic_IReadOnlyCollection_Session_Counter___;
    il2c_arraytype(Celeste_Session_Counter)* _items;
    int32_t _size;
    int32_t _version;
};

// [1-5-1] VTable (Same as System.Object)
#define System_Collections_Generic_List_Session_Counter__VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Collections_Generic_List_Session_Counter_);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: System.Collections.Generic.List(Session+Counter)

extern int32_t* System_Collections_Generic_List_Session_Counter__DefaultCapacity_HANDLER__(void);
/* private const */ #define System_Collections_Generic_List_Session_Counter__DefaultCapacity_REF__ (System_Collections_Generic_List_Session_Counter__DefaultCapacity_HANDLER__())

extern il2c_arraytype(Celeste_Session_Counter)** System_Collections_Generic_List_Session_Counter__s_empty_HANDLER__(void);
/* private static readonly */ #define System_Collections_Generic_List_Session_Counter__s_empty_REF__ (System_Collections_Generic_List_Session_Counter__s_empty_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Collections.Generic.List(Session+Counter)

extern /* public sealed */ int32_t System_Collections_Generic_List_Session_Counter__get_Count(System_Collections_Generic_List_Session_Counter_* this__);
extern /* private sealed */ bool System_Collections_Generic_List_Session_Counter__System_Collections_Generic_ICollection_T__get_IsReadOnly(System_Collections_Generic_List_Session_Counter_* this__);
extern /* public sealed */ Celeste_Session_Counter* System_Collections_Generic_List_Session_Counter__get_Item__System_Int32(System_Collections_Generic_List_Session_Counter_* this__, int32_t index);
extern /* public sealed */ void System_Collections_Generic_List_Session_Counter__set_Item__System_Int32_Celeste_Session_Counter(System_Collections_Generic_List_Session_Counter_* this__, int32_t index, Celeste_Session_Counter* value);
extern /* public sealed */ void System_Collections_Generic_List_Session_Counter__Add__Celeste_Session_Counter(System_Collections_Generic_List_Session_Counter_* this__, Celeste_Session_Counter* item);
extern /* public sealed */ void System_Collections_Generic_List_Session_Counter__Insert__System_Int32_Celeste_Session_Counter(System_Collections_Generic_List_Session_Counter_* this__, int32_t index, Celeste_Session_Counter* item);
extern /* public sealed */ bool System_Collections_Generic_List_Session_Counter__Remove__Celeste_Session_Counter(System_Collections_Generic_List_Session_Counter_* this__, Celeste_Session_Counter* item);
extern /* public sealed */ void System_Collections_Generic_List_Session_Counter__RemoveAt__System_Int32(System_Collections_Generic_List_Session_Counter_* this__, int32_t index);
extern /* public sealed */ void System_Collections_Generic_List_Session_Counter__Clear(System_Collections_Generic_List_Session_Counter_* this__);
extern /* public sealed */ bool System_Collections_Generic_List_Session_Counter__Contains__Celeste_Session_Counter(System_Collections_Generic_List_Session_Counter_* this__, Celeste_Session_Counter* item);
extern /* public sealed */ int32_t System_Collections_Generic_List_Session_Counter__IndexOf__Celeste_Session_Counter(System_Collections_Generic_List_Session_Counter_* this__, Celeste_Session_Counter* item);
extern /* public sealed */ void System_Collections_Generic_List_Session_Counter__CopyTo__System_Array__Celeste_Session_Counter_System_Int32(System_Collections_Generic_List_Session_Counter_* this__, il2c_arraytype(Celeste_Session_Counter)* array, int32_t arrayIndex);
extern /* private sealed */ System_Collections_Generic_IEnumerator_Session_Counter_* System_Collections_Generic_List_Session_Counter__System_Collections_Generic_IEnumerable_T__GetEnumerator(System_Collections_Generic_List_Session_Counter_* this__);
extern /* private sealed */ System_Collections_IEnumerator* System_Collections_Generic_List_Session_Counter__System_Collections_IEnumerable_GetEnumerator(System_Collections_Generic_List_Session_Counter_* this__);
extern /* public */ void System_Collections_Generic_List_Session_Counter___ctor(System_Collections_Generic_List_Session_Counter_* this__);
extern /* private */ void System_Collections_Generic_List_Session_Counter__Grow__System_Int32(System_Collections_Generic_List_Session_Counter_* this__, int32_t min);
extern /* public */ void System_Collections_Generic_List_Session_Counter__set_Capacity__System_Int32(System_Collections_Generic_List_Session_Counter_* this__, int32_t value);

#endif

#ifdef __cplusplus
}
#endif
