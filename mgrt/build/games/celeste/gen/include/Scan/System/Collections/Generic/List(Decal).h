// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct System_Collections_Generic_List_Decal_ System_Collections_Generic_List_Decal_;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ System_Collections_Generic_List_Decal__VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Collections.Generic.List(Decal)

// [1-1-2] Class layout
/* public class */ struct System_Collections_Generic_List_Decal_
{
    System_Collections_Generic_List_Decal__VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IList_Decal__VTABLE_DECL__* vptr_System_Collections_Generic_IList_Decal___;
    System_Collections_Generic_ICollection_Decal__VTABLE_DECL__* vptr_System_Collections_Generic_ICollection_Decal___;
    System_Collections_Generic_IEnumerable_Decal__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_Decal___;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
    System_Collections_Generic_IReadOnlyList_Decal__VTABLE_DECL__* vptr_System_Collections_Generic_IReadOnlyList_Decal___;
    System_Collections_Generic_IReadOnlyCollection_Decal__VTABLE_DECL__* vptr_System_Collections_Generic_IReadOnlyCollection_Decal___;
    il2c_arraytype(Celeste_Decal)* _items;
    int32_t _size;
    int32_t _version;
};

// [1-5-1] VTable (Same as System.Object)
#define System_Collections_Generic_List_Decal__VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Collections_Generic_List_Decal_);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: System.Collections.Generic.List(Decal)

extern int32_t* System_Collections_Generic_List_Decal__DefaultCapacity_HANDLER__(void);
/* private const */ #define System_Collections_Generic_List_Decal__DefaultCapacity_REF__ (System_Collections_Generic_List_Decal__DefaultCapacity_HANDLER__())

extern il2c_arraytype(Celeste_Decal)** System_Collections_Generic_List_Decal__s_empty_HANDLER__(void);
/* private static readonly */ #define System_Collections_Generic_List_Decal__s_empty_REF__ (System_Collections_Generic_List_Decal__s_empty_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Collections.Generic.List(Decal)

extern /* public sealed */ int32_t System_Collections_Generic_List_Decal__get_Count(System_Collections_Generic_List_Decal_* this__);
extern /* private sealed */ bool System_Collections_Generic_List_Decal__System_Collections_Generic_ICollection_T__get_IsReadOnly(System_Collections_Generic_List_Decal_* this__);
extern /* public sealed */ Celeste_Decal* System_Collections_Generic_List_Decal__get_Item__System_Int32(System_Collections_Generic_List_Decal_* this__, int32_t index);
extern /* public sealed */ void System_Collections_Generic_List_Decal__set_Item__System_Int32_Celeste_Decal(System_Collections_Generic_List_Decal_* this__, int32_t index, Celeste_Decal* value);
extern /* public sealed */ void System_Collections_Generic_List_Decal__Add__Celeste_Decal(System_Collections_Generic_List_Decal_* this__, Celeste_Decal* item);
extern /* public sealed */ void System_Collections_Generic_List_Decal__Insert__System_Int32_Celeste_Decal(System_Collections_Generic_List_Decal_* this__, int32_t index, Celeste_Decal* item);
extern /* public sealed */ bool System_Collections_Generic_List_Decal__Remove__Celeste_Decal(System_Collections_Generic_List_Decal_* this__, Celeste_Decal* item);
extern /* public sealed */ void System_Collections_Generic_List_Decal__RemoveAt__System_Int32(System_Collections_Generic_List_Decal_* this__, int32_t index);
extern /* public sealed */ void System_Collections_Generic_List_Decal__Clear(System_Collections_Generic_List_Decal_* this__);
extern /* public sealed */ bool System_Collections_Generic_List_Decal__Contains__Celeste_Decal(System_Collections_Generic_List_Decal_* this__, Celeste_Decal* item);
extern /* public sealed */ int32_t System_Collections_Generic_List_Decal__IndexOf__Celeste_Decal(System_Collections_Generic_List_Decal_* this__, Celeste_Decal* item);
extern /* public sealed */ void System_Collections_Generic_List_Decal__CopyTo__System_Array__Celeste_Decal_System_Int32(System_Collections_Generic_List_Decal_* this__, il2c_arraytype(Celeste_Decal)* array, int32_t arrayIndex);
extern /* private sealed */ System_Collections_Generic_IEnumerator_Decal_* System_Collections_Generic_List_Decal__System_Collections_Generic_IEnumerable_T__GetEnumerator(System_Collections_Generic_List_Decal_* this__);
extern /* private sealed */ System_Collections_IEnumerator* System_Collections_Generic_List_Decal__System_Collections_IEnumerable_GetEnumerator(System_Collections_Generic_List_Decal_* this__);
extern /* public */ void System_Collections_Generic_List_Decal___ctor(System_Collections_Generic_List_Decal_* this__);
extern /* public */ System_Collections_Generic_List_Decal__Enumerator System_Collections_Generic_List_Decal__GetEnumerator(System_Collections_Generic_List_Decal_* this__);
extern /* private */ void System_Collections_Generic_List_Decal__Grow__System_Int32(System_Collections_Generic_List_Decal_* this__, int32_t min);
extern /* public */ void System_Collections_Generic_List_Decal__set_Capacity__System_Int32(System_Collections_Generic_List_Decal_* this__, int32_t value);

#endif

#ifdef __cplusplus
}
#endif
