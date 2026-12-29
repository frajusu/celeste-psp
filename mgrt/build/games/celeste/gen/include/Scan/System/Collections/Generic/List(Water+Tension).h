// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct System_Collections_Generic_List_Water_Tension_ System_Collections_Generic_List_Water_Tension_;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ System_Collections_Generic_List_Water_Tension__VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Collections.Generic.List(Water+Tension)

// [1-1-2] Class layout
/* public class */ struct System_Collections_Generic_List_Water_Tension_
{
    System_Collections_Generic_List_Water_Tension__VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IList_Water_Tension__VTABLE_DECL__* vptr_System_Collections_Generic_IList_Water_Tension___;
    System_Collections_Generic_ICollection_Water_Tension__VTABLE_DECL__* vptr_System_Collections_Generic_ICollection_Water_Tension___;
    System_Collections_Generic_IEnumerable_Water_Tension__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_Water_Tension___;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
    System_Collections_Generic_IReadOnlyList_Water_Tension__VTABLE_DECL__* vptr_System_Collections_Generic_IReadOnlyList_Water_Tension___;
    System_Collections_Generic_IReadOnlyCollection_Water_Tension__VTABLE_DECL__* vptr_System_Collections_Generic_IReadOnlyCollection_Water_Tension___;
    il2c_arraytype(Celeste_Water_Tension)* _items;
    int32_t _size;
    int32_t _version;
};

// [1-5-1] VTable (Same as System.Object)
#define System_Collections_Generic_List_Water_Tension__VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Collections_Generic_List_Water_Tension_);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: System.Collections.Generic.List(Water+Tension)

extern int32_t* System_Collections_Generic_List_Water_Tension__DefaultCapacity_HANDLER__(void);
/* private const */ #define System_Collections_Generic_List_Water_Tension__DefaultCapacity_REF__ (System_Collections_Generic_List_Water_Tension__DefaultCapacity_HANDLER__())

extern il2c_arraytype(Celeste_Water_Tension)** System_Collections_Generic_List_Water_Tension__s_empty_HANDLER__(void);
/* private static readonly */ #define System_Collections_Generic_List_Water_Tension__s_empty_REF__ (System_Collections_Generic_List_Water_Tension__s_empty_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Collections.Generic.List(Water+Tension)

extern /* public sealed */ int32_t System_Collections_Generic_List_Water_Tension__get_Count(System_Collections_Generic_List_Water_Tension_* this__);
extern /* private sealed */ bool System_Collections_Generic_List_Water_Tension__System_Collections_Generic_ICollection_T__get_IsReadOnly(System_Collections_Generic_List_Water_Tension_* this__);
extern /* public sealed */ Celeste_Water_Tension* System_Collections_Generic_List_Water_Tension__get_Item__System_Int32(System_Collections_Generic_List_Water_Tension_* this__, int32_t index);
extern /* public sealed */ void System_Collections_Generic_List_Water_Tension__set_Item__System_Int32_Celeste_Water_Tension(System_Collections_Generic_List_Water_Tension_* this__, int32_t index, Celeste_Water_Tension* value);
extern /* public sealed */ void System_Collections_Generic_List_Water_Tension__Add__Celeste_Water_Tension(System_Collections_Generic_List_Water_Tension_* this__, Celeste_Water_Tension* item);
extern /* public sealed */ void System_Collections_Generic_List_Water_Tension__Insert__System_Int32_Celeste_Water_Tension(System_Collections_Generic_List_Water_Tension_* this__, int32_t index, Celeste_Water_Tension* item);
extern /* public sealed */ bool System_Collections_Generic_List_Water_Tension__Remove__Celeste_Water_Tension(System_Collections_Generic_List_Water_Tension_* this__, Celeste_Water_Tension* item);
extern /* public sealed */ void System_Collections_Generic_List_Water_Tension__RemoveAt__System_Int32(System_Collections_Generic_List_Water_Tension_* this__, int32_t index);
extern /* public sealed */ void System_Collections_Generic_List_Water_Tension__Clear(System_Collections_Generic_List_Water_Tension_* this__);
extern /* public sealed */ bool System_Collections_Generic_List_Water_Tension__Contains__Celeste_Water_Tension(System_Collections_Generic_List_Water_Tension_* this__, Celeste_Water_Tension* item);
extern /* public sealed */ int32_t System_Collections_Generic_List_Water_Tension__IndexOf__Celeste_Water_Tension(System_Collections_Generic_List_Water_Tension_* this__, Celeste_Water_Tension* item);
extern /* public sealed */ void System_Collections_Generic_List_Water_Tension__CopyTo__System_Array__Celeste_Water_Tension_System_Int32(System_Collections_Generic_List_Water_Tension_* this__, il2c_arraytype(Celeste_Water_Tension)* array, int32_t arrayIndex);
extern /* private sealed */ System_Collections_Generic_IEnumerator_Water_Tension_* System_Collections_Generic_List_Water_Tension__System_Collections_Generic_IEnumerable_T__GetEnumerator(System_Collections_Generic_List_Water_Tension_* this__);
extern /* private sealed */ System_Collections_IEnumerator* System_Collections_Generic_List_Water_Tension__System_Collections_IEnumerable_GetEnumerator(System_Collections_Generic_List_Water_Tension_* this__);
extern /* public */ void System_Collections_Generic_List_Water_Tension___ctor(System_Collections_Generic_List_Water_Tension_* this__);
extern /* public */ System_Collections_Generic_List_Water_Tension__Enumerator System_Collections_Generic_List_Water_Tension__GetEnumerator(System_Collections_Generic_List_Water_Tension_* this__);
extern /* private */ void System_Collections_Generic_List_Water_Tension__Grow__System_Int32(System_Collections_Generic_List_Water_Tension_* this__, int32_t min);
extern /* public */ void System_Collections_Generic_List_Water_Tension__set_Capacity__System_Int32(System_Collections_Generic_List_Water_Tension_* this__, int32_t value);

#endif

#ifdef __cplusplus
}
#endif
