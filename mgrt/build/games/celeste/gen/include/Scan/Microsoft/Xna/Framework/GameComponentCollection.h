// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public sealed class */ typedef struct Microsoft_Xna_Framework_GameComponentCollection Microsoft_Xna_Framework_GameComponentCollection;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct System_Collections_ObjectModel_Collection_IGameComponent__VTABLE_DECL___ Microsoft_Xna_Framework_GameComponentCollection_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Microsoft.Xna.Framework.GameComponentCollection

// [1-1-2] Class layout
/* public sealed class */ struct Microsoft_Xna_Framework_GameComponentCollection
{
    Microsoft_Xna_Framework_GameComponentCollection_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IList_IGameComponent__VTABLE_DECL__* vptr_System_Collections_Generic_IList_IGameComponent___;
    System_Collections_Generic_ICollection_IGameComponent__VTABLE_DECL__* vptr_System_Collections_Generic_ICollection_IGameComponent___;
    System_Collections_Generic_IEnumerable_IGameComponent__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_IGameComponent___;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
    System_Collections_Generic_IReadOnlyList_IGameComponent__VTABLE_DECL__* vptr_System_Collections_Generic_IReadOnlyList_IGameComponent___;
    System_Collections_Generic_IReadOnlyCollection_IGameComponent__VTABLE_DECL__* vptr_System_Collections_Generic_IReadOnlyCollection_IGameComponent___;
    System_Collections_Generic_IList_IGameComponent_* baseField6__;
    System_EventHandler_GameComponentCollectionEventArgs_* ComponentAdded;
    System_EventHandler_GameComponentCollectionEventArgs_* ComponentRemoved;
};

// [1-5-2] VTable (Derived from System.Collections.ObjectModel.Collection(IGameComponent))
extern Microsoft_Xna_Framework_GameComponentCollection_VTABLE_DECL__ Microsoft_Xna_Framework_GameComponentCollection_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Microsoft_Xna_Framework_GameComponentCollection);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.GameComponentCollection

extern /* protected override sealed */ void Microsoft_Xna_Framework_GameComponentCollection_SetItem__System_Int32_Microsoft_Xna_Framework_IGameComponent(Microsoft_Xna_Framework_GameComponentCollection* this__, int32_t index, Microsoft_Xna_Framework_IGameComponent* item);
extern /* protected override sealed */ void Microsoft_Xna_Framework_GameComponentCollection_InsertItem__System_Int32_Microsoft_Xna_Framework_IGameComponent(Microsoft_Xna_Framework_GameComponentCollection* this__, int32_t index, Microsoft_Xna_Framework_IGameComponent* item);
extern /* protected override sealed */ void Microsoft_Xna_Framework_GameComponentCollection_ClearItems(Microsoft_Xna_Framework_GameComponentCollection* this__);
extern /* protected override sealed */ void Microsoft_Xna_Framework_GameComponentCollection_RemoveItem__System_Int32(Microsoft_Xna_Framework_GameComponentCollection* this__, int32_t index);
extern /* public sealed */ void Microsoft_Xna_Framework_GameComponentCollection__ctor(Microsoft_Xna_Framework_GameComponentCollection* this__);
extern /* private sealed */ void Microsoft_Xna_Framework_GameComponentCollection_OnComponentAdded__Microsoft_Xna_Framework_GameComponentCollectionEventArgs(Microsoft_Xna_Framework_GameComponentCollection* this__, Microsoft_Xna_Framework_GameComponentCollectionEventArgs* eventArgs);
extern /* private sealed */ void Microsoft_Xna_Framework_GameComponentCollection_OnComponentRemoved__Microsoft_Xna_Framework_GameComponentCollectionEventArgs(Microsoft_Xna_Framework_GameComponentCollection* this__, Microsoft_Xna_Framework_GameComponentCollectionEventArgs* eventArgs);
extern /* public sealed */ void Microsoft_Xna_Framework_GameComponentCollection_add_ComponentAdded__System_EventHandler_GameComponentCollectionEventArgs_(Microsoft_Xna_Framework_GameComponentCollection* this__, System_EventHandler_GameComponentCollectionEventArgs_* value);
extern /* public sealed */ void Microsoft_Xna_Framework_GameComponentCollection_add_ComponentRemoved__System_EventHandler_GameComponentCollectionEventArgs_(Microsoft_Xna_Framework_GameComponentCollection* this__, System_EventHandler_GameComponentCollectionEventArgs_* value);

#endif

#ifdef __cplusplus
}
#endif
