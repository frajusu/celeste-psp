// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct System_Collections_Generic_List_SummitGemManager_Gem_ System_Collections_Generic_List_SummitGemManager_Gem_;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ System_Collections_Generic_List_SummitGemManager_Gem__VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Collections.Generic.List(SummitGemManager+Gem)

// [1-1-2] Class layout
/* public class */ struct System_Collections_Generic_List_SummitGemManager_Gem_
{
    System_Collections_Generic_List_SummitGemManager_Gem__VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IList_SummitGemManager_Gem__VTABLE_DECL__* vptr_System_Collections_Generic_IList_SummitGemManager_Gem___;
    System_Collections_Generic_ICollection_SummitGemManager_Gem__VTABLE_DECL__* vptr_System_Collections_Generic_ICollection_SummitGemManager_Gem___;
    System_Collections_Generic_IEnumerable_SummitGemManager_Gem__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_SummitGemManager_Gem___;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
    System_Collections_Generic_IReadOnlyList_SummitGemManager_Gem__VTABLE_DECL__* vptr_System_Collections_Generic_IReadOnlyList_SummitGemManager_Gem___;
    System_Collections_Generic_IReadOnlyCollection_SummitGemManager_Gem__VTABLE_DECL__* vptr_System_Collections_Generic_IReadOnlyCollection_SummitGemManager_Gem___;
    il2c_arraytype(Celeste_SummitGemManager_Gem)* _items;
    int32_t _size;
    int32_t _version;
};

// [1-5-1] VTable (Same as System.Object)
#define System_Collections_Generic_List_SummitGemManager_Gem__VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Collections_Generic_List_SummitGemManager_Gem_);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: System.Collections.Generic.List(SummitGemManager+Gem)

extern int32_t* System_Collections_Generic_List_SummitGemManager_Gem__DefaultCapacity_HANDLER__(void);
/* private const */ #define System_Collections_Generic_List_SummitGemManager_Gem__DefaultCapacity_REF__ (System_Collections_Generic_List_SummitGemManager_Gem__DefaultCapacity_HANDLER__())

extern il2c_arraytype(Celeste_SummitGemManager_Gem)** System_Collections_Generic_List_SummitGemManager_Gem__s_empty_HANDLER__(void);
/* private static readonly */ #define System_Collections_Generic_List_SummitGemManager_Gem__s_empty_REF__ (System_Collections_Generic_List_SummitGemManager_Gem__s_empty_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Collections.Generic.List(SummitGemManager+Gem)

extern /* public sealed */ int32_t System_Collections_Generic_List_SummitGemManager_Gem__get_Count(System_Collections_Generic_List_SummitGemManager_Gem_* this__);
extern /* private sealed */ bool System_Collections_Generic_List_SummitGemManager_Gem__System_Collections_Generic_ICollection_T__get_IsReadOnly(System_Collections_Generic_List_SummitGemManager_Gem_* this__);
extern /* public sealed */ Celeste_SummitGemManager_Gem* System_Collections_Generic_List_SummitGemManager_Gem__get_Item__System_Int32(System_Collections_Generic_List_SummitGemManager_Gem_* this__, int32_t index);
extern /* public sealed */ void System_Collections_Generic_List_SummitGemManager_Gem__set_Item__System_Int32_Celeste_SummitGemManager_Gem(System_Collections_Generic_List_SummitGemManager_Gem_* this__, int32_t index, Celeste_SummitGemManager_Gem* value);
extern /* public sealed */ void System_Collections_Generic_List_SummitGemManager_Gem__Add__Celeste_SummitGemManager_Gem(System_Collections_Generic_List_SummitGemManager_Gem_* this__, Celeste_SummitGemManager_Gem* item);
extern /* public sealed */ void System_Collections_Generic_List_SummitGemManager_Gem__Insert__System_Int32_Celeste_SummitGemManager_Gem(System_Collections_Generic_List_SummitGemManager_Gem_* this__, int32_t index, Celeste_SummitGemManager_Gem* item);
extern /* public sealed */ bool System_Collections_Generic_List_SummitGemManager_Gem__Remove__Celeste_SummitGemManager_Gem(System_Collections_Generic_List_SummitGemManager_Gem_* this__, Celeste_SummitGemManager_Gem* item);
extern /* public sealed */ void System_Collections_Generic_List_SummitGemManager_Gem__RemoveAt__System_Int32(System_Collections_Generic_List_SummitGemManager_Gem_* this__, int32_t index);
extern /* public sealed */ void System_Collections_Generic_List_SummitGemManager_Gem__Clear(System_Collections_Generic_List_SummitGemManager_Gem_* this__);
extern /* public sealed */ bool System_Collections_Generic_List_SummitGemManager_Gem__Contains__Celeste_SummitGemManager_Gem(System_Collections_Generic_List_SummitGemManager_Gem_* this__, Celeste_SummitGemManager_Gem* item);
extern /* public sealed */ int32_t System_Collections_Generic_List_SummitGemManager_Gem__IndexOf__Celeste_SummitGemManager_Gem(System_Collections_Generic_List_SummitGemManager_Gem_* this__, Celeste_SummitGemManager_Gem* item);
extern /* public sealed */ void System_Collections_Generic_List_SummitGemManager_Gem__CopyTo__System_Array__Celeste_SummitGemManager_Gem_System_Int32(System_Collections_Generic_List_SummitGemManager_Gem_* this__, il2c_arraytype(Celeste_SummitGemManager_Gem)* array, int32_t arrayIndex);
extern /* private sealed */ System_Collections_Generic_IEnumerator_SummitGemManager_Gem_* System_Collections_Generic_List_SummitGemManager_Gem__System_Collections_Generic_IEnumerable_T__GetEnumerator(System_Collections_Generic_List_SummitGemManager_Gem_* this__);
extern /* private sealed */ System_Collections_IEnumerator* System_Collections_Generic_List_SummitGemManager_Gem__System_Collections_IEnumerable_GetEnumerator(System_Collections_Generic_List_SummitGemManager_Gem_* this__);
extern /* public */ void System_Collections_Generic_List_SummitGemManager_Gem___ctor(System_Collections_Generic_List_SummitGemManager_Gem_* this__);
extern /* public */ System_Collections_Generic_List_SummitGemManager_Gem__Enumerator System_Collections_Generic_List_SummitGemManager_Gem__GetEnumerator(System_Collections_Generic_List_SummitGemManager_Gem_* this__);
extern /* private */ void System_Collections_Generic_List_SummitGemManager_Gem__Grow__System_Int32(System_Collections_Generic_List_SummitGemManager_Gem_* this__, int32_t min);
extern /* public */ void System_Collections_Generic_List_SummitGemManager_Gem__set_Capacity__System_Int32(System_Collections_Generic_List_SummitGemManager_Gem_* this__, int32_t value);

#endif

#ifdef __cplusplus
}
#endif
