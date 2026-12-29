// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct System_Collections_Generic_List_Stat_ System_Collections_Generic_List_Stat_;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ System_Collections_Generic_List_Stat__VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Collections.Generic.List(Stat)

// [1-1-2] Class layout
/* public class */ struct System_Collections_Generic_List_Stat_
{
    System_Collections_Generic_List_Stat__VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IList_Stat__VTABLE_DECL__* vptr_System_Collections_Generic_IList_Stat___;
    System_Collections_Generic_ICollection_Stat__VTABLE_DECL__* vptr_System_Collections_Generic_ICollection_Stat___;
    System_Collections_Generic_IEnumerable_Stat__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_Stat___;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
    System_Collections_Generic_IReadOnlyList_Stat__VTABLE_DECL__* vptr_System_Collections_Generic_IReadOnlyList_Stat___;
    System_Collections_Generic_IReadOnlyCollection_Stat__VTABLE_DECL__* vptr_System_Collections_Generic_IReadOnlyCollection_Stat___;
    il2c_arraytype(Celeste_Stat)* _items;
    int32_t _size;
    int32_t _version;
};

// [1-5-1] VTable (Same as System.Object)
#define System_Collections_Generic_List_Stat__VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Collections_Generic_List_Stat_);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: System.Collections.Generic.List(Stat)

extern int32_t* System_Collections_Generic_List_Stat__DefaultCapacity_HANDLER__(void);
/* private const */ #define System_Collections_Generic_List_Stat__DefaultCapacity_REF__ (System_Collections_Generic_List_Stat__DefaultCapacity_HANDLER__())

extern il2c_arraytype(Celeste_Stat)** System_Collections_Generic_List_Stat__s_empty_HANDLER__(void);
/* private static readonly */ #define System_Collections_Generic_List_Stat__s_empty_REF__ (System_Collections_Generic_List_Stat__s_empty_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Collections.Generic.List(Stat)

extern /* public sealed */ int32_t System_Collections_Generic_List_Stat__get_Count(System_Collections_Generic_List_Stat_* this__);
extern /* private sealed */ bool System_Collections_Generic_List_Stat__System_Collections_Generic_ICollection_T__get_IsReadOnly(System_Collections_Generic_List_Stat_* this__);
extern /* public sealed */ Celeste_Stat System_Collections_Generic_List_Stat__get_Item__System_Int32(System_Collections_Generic_List_Stat_* this__, int32_t index);
extern /* public sealed */ void System_Collections_Generic_List_Stat__set_Item__System_Int32_Celeste_Stat(System_Collections_Generic_List_Stat_* this__, int32_t index, Celeste_Stat value);
extern /* public sealed */ void System_Collections_Generic_List_Stat__Add__Celeste_Stat(System_Collections_Generic_List_Stat_* this__, Celeste_Stat item);
extern /* public sealed */ void System_Collections_Generic_List_Stat__Insert__System_Int32_Celeste_Stat(System_Collections_Generic_List_Stat_* this__, int32_t index, Celeste_Stat item);
extern /* public sealed */ bool System_Collections_Generic_List_Stat__Remove__Celeste_Stat(System_Collections_Generic_List_Stat_* this__, Celeste_Stat item);
extern /* public sealed */ void System_Collections_Generic_List_Stat__RemoveAt__System_Int32(System_Collections_Generic_List_Stat_* this__, int32_t index);
extern /* public sealed */ void System_Collections_Generic_List_Stat__Clear(System_Collections_Generic_List_Stat_* this__);
extern /* public sealed */ bool System_Collections_Generic_List_Stat__Contains__Celeste_Stat(System_Collections_Generic_List_Stat_* this__, Celeste_Stat item);
extern /* public sealed */ int32_t System_Collections_Generic_List_Stat__IndexOf__Celeste_Stat(System_Collections_Generic_List_Stat_* this__, Celeste_Stat item);
extern /* public sealed */ void System_Collections_Generic_List_Stat__CopyTo__System_Array__Celeste_Stat_System_Int32(System_Collections_Generic_List_Stat_* this__, il2c_arraytype(Celeste_Stat)* array, int32_t arrayIndex);
extern /* private sealed */ System_Collections_Generic_IEnumerator_Stat_* System_Collections_Generic_List_Stat__System_Collections_Generic_IEnumerable_T__GetEnumerator(System_Collections_Generic_List_Stat_* this__);
extern /* private sealed */ System_Collections_IEnumerator* System_Collections_Generic_List_Stat__System_Collections_IEnumerable_GetEnumerator(System_Collections_Generic_List_Stat_* this__);
extern /* public */ void System_Collections_Generic_List_Stat___ctor__System_Int32(System_Collections_Generic_List_Stat_* this__, int32_t capacity);
extern /* private */ void System_Collections_Generic_List_Stat__Grow__System_Int32(System_Collections_Generic_List_Stat_* this__, int32_t min);
extern /* public */ void System_Collections_Generic_List_Stat__set_Capacity__System_Int32(System_Collections_Generic_List_Stat_* this__, int32_t value);

#endif

#ifdef __cplusplus
}
#endif
