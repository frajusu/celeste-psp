// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct System_Collections_ObjectModel_Collection_IGameComponent_ System_Collections_ObjectModel_Collection_IGameComponent_;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct System_Collections_ObjectModel_Collection_IGameComponent__VTABLE_DECL___ System_Collections_ObjectModel_Collection_IGameComponent__VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Collections.ObjectModel.Collection(IGameComponent)

// [1-2-3] Class VTable layout (Derived from System.Object)
struct System_Collections_ObjectModel_Collection_IGameComponent__VTABLE_DECL___
{
    intptr_t offset__; // Adjustor offset
    bool (*Equals__System_Object)(void* this__, System_Object* obj);
    void (*Finalize)(void* this__);
    int32_t (*GetHashCode)(void* this__);
    System_String* (*ToString)(void* this__);
    void (*ClearItems)(void* this__);
    void (*InsertItem__System_Int32_Microsoft_Xna_Framework_IGameComponent)(void* this__, int32_t index, Microsoft_Xna_Framework_IGameComponent* item);
    void (*RemoveItem__System_Int32)(void* this__, int32_t index);
    void (*SetItem__System_Int32_Microsoft_Xna_Framework_IGameComponent)(void* this__, int32_t index, Microsoft_Xna_Framework_IGameComponent* item);
};

// [1-1-2] Class layout
/* public class */ struct System_Collections_ObjectModel_Collection_IGameComponent_
{
    System_Collections_ObjectModel_Collection_IGameComponent__VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IList_IGameComponent__VTABLE_DECL__* vptr_System_Collections_Generic_IList_IGameComponent___;
    System_Collections_Generic_ICollection_IGameComponent__VTABLE_DECL__* vptr_System_Collections_Generic_ICollection_IGameComponent___;
    System_Collections_Generic_IEnumerable_IGameComponent__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_IGameComponent___;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
    System_Collections_Generic_IReadOnlyList_IGameComponent__VTABLE_DECL__* vptr_System_Collections_Generic_IReadOnlyList_IGameComponent___;
    System_Collections_Generic_IReadOnlyCollection_IGameComponent__VTABLE_DECL__* vptr_System_Collections_Generic_IReadOnlyCollection_IGameComponent___;
    System_Collections_Generic_IList_IGameComponent_* items;
};

// [1-5-2] VTable (Derived from System.Object)
extern System_Collections_ObjectModel_Collection_IGameComponent__VTABLE_DECL__ System_Collections_ObjectModel_Collection_IGameComponent__VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Collections_ObjectModel_Collection_IGameComponent_);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Collections.ObjectModel.Collection(IGameComponent)

extern /* public sealed */ int32_t System_Collections_ObjectModel_Collection_IGameComponent__get_Count(System_Collections_ObjectModel_Collection_IGameComponent_* this__);
extern /* private sealed */ bool System_Collections_ObjectModel_Collection_IGameComponent__System_Collections_Generic_ICollection_T__get_IsReadOnly(System_Collections_ObjectModel_Collection_IGameComponent_* this__);
extern /* public sealed */ Microsoft_Xna_Framework_IGameComponent* System_Collections_ObjectModel_Collection_IGameComponent__get_Item__System_Int32(System_Collections_ObjectModel_Collection_IGameComponent_* this__, int32_t index);
extern /* public sealed */ void System_Collections_ObjectModel_Collection_IGameComponent__set_Item__System_Int32_Microsoft_Xna_Framework_IGameComponent(System_Collections_ObjectModel_Collection_IGameComponent_* this__, int32_t index, Microsoft_Xna_Framework_IGameComponent* value);
extern /* public sealed */ void System_Collections_ObjectModel_Collection_IGameComponent__Add__Microsoft_Xna_Framework_IGameComponent(System_Collections_ObjectModel_Collection_IGameComponent_* this__, Microsoft_Xna_Framework_IGameComponent* item);
extern /* public sealed */ void System_Collections_ObjectModel_Collection_IGameComponent__Clear(System_Collections_ObjectModel_Collection_IGameComponent_* this__);
extern /* public sealed */ bool System_Collections_ObjectModel_Collection_IGameComponent__Contains__Microsoft_Xna_Framework_IGameComponent(System_Collections_ObjectModel_Collection_IGameComponent_* this__, Microsoft_Xna_Framework_IGameComponent* item);
extern /* public sealed */ void System_Collections_ObjectModel_Collection_IGameComponent__CopyTo__System_Array__Microsoft_Xna_Framework_IGameComponent_System_Int32(System_Collections_ObjectModel_Collection_IGameComponent_* this__, il2c_arraytype(Microsoft_Xna_Framework_IGameComponent)* array, int32_t index);
extern /* public sealed */ System_Collections_Generic_IEnumerator_IGameComponent_* System_Collections_ObjectModel_Collection_IGameComponent__GetEnumerator(System_Collections_ObjectModel_Collection_IGameComponent_* this__);
extern /* private sealed */ System_Collections_IEnumerator* System_Collections_ObjectModel_Collection_IGameComponent__System_Collections_IEnumerable_GetEnumerator(System_Collections_ObjectModel_Collection_IGameComponent_* this__);
extern /* public sealed */ int32_t System_Collections_ObjectModel_Collection_IGameComponent__IndexOf__Microsoft_Xna_Framework_IGameComponent(System_Collections_ObjectModel_Collection_IGameComponent_* this__, Microsoft_Xna_Framework_IGameComponent* item);
extern /* public sealed */ void System_Collections_ObjectModel_Collection_IGameComponent__Insert__System_Int32_Microsoft_Xna_Framework_IGameComponent(System_Collections_ObjectModel_Collection_IGameComponent_* this__, int32_t index, Microsoft_Xna_Framework_IGameComponent* item);
extern /* public sealed */ bool System_Collections_ObjectModel_Collection_IGameComponent__Remove__Microsoft_Xna_Framework_IGameComponent(System_Collections_ObjectModel_Collection_IGameComponent_* this__, Microsoft_Xna_Framework_IGameComponent* item);
extern /* public sealed */ void System_Collections_ObjectModel_Collection_IGameComponent__RemoveAt__System_Int32(System_Collections_ObjectModel_Collection_IGameComponent_* this__, int32_t index);
extern /* protected virtual */ void System_Collections_ObjectModel_Collection_IGameComponent__SetItem__System_Int32_Microsoft_Xna_Framework_IGameComponent(System_Collections_ObjectModel_Collection_IGameComponent_* this__, int32_t index, Microsoft_Xna_Framework_IGameComponent* item);
extern /* protected virtual */ void System_Collections_ObjectModel_Collection_IGameComponent__InsertItem__System_Int32_Microsoft_Xna_Framework_IGameComponent(System_Collections_ObjectModel_Collection_IGameComponent_* this__, int32_t index, Microsoft_Xna_Framework_IGameComponent* item);
extern /* protected virtual */ void System_Collections_ObjectModel_Collection_IGameComponent__ClearItems(System_Collections_ObjectModel_Collection_IGameComponent_* this__);
extern /* protected virtual */ void System_Collections_ObjectModel_Collection_IGameComponent__RemoveItem__System_Int32(System_Collections_ObjectModel_Collection_IGameComponent_* this__, int32_t index);
extern /* public */ void System_Collections_ObjectModel_Collection_IGameComponent___ctor(System_Collections_ObjectModel_Collection_IGameComponent_* this__);

#endif

#ifdef __cplusplus
}
#endif
