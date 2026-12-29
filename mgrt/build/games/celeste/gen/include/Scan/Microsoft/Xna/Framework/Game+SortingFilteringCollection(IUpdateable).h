// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_ Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Microsoft.Xna.Framework.Game+SortingFilteringCollection(IUpdateable)

// [1-1-2] Class layout
/* public class */ struct Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_
{
    Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__VTABLE_DECL__* vptr0__;
    System_Collections_Generic_ICollection_IUpdateable__VTABLE_DECL__* vptr_System_Collections_Generic_ICollection_IUpdateable___;
    System_Collections_Generic_IEnumerable_IUpdateable__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_IUpdateable___;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
    System_Collections_Generic_List_IUpdateable_* _items;
    System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable__* _addJournal;
    System_Comparison_Game_AddJournalEntry_IUpdateable__* _addJournalSortComparison;
    System_Collections_Generic_List_Int32_* _removeJournal;
    System_Collections_Generic_List_IUpdateable_* _cachedFilteredItems;
    bool _shouldRebuildCache;
    System_Predicate_IUpdateable_* _filter;
    System_Comparison_IUpdateable_* _sort;
    System_Action_IUpdateable_EventHandler_EventArgs__* _filterChangedSubscriber;
    System_Action_IUpdateable_EventHandler_EventArgs__* _filterChangedUnsubscriber;
    System_Action_IUpdateable_EventHandler_EventArgs__* _sortChangedSubscriber;
    System_Action_IUpdateable_EventHandler_EventArgs__* _sortChangedUnsubscriber;
};

// [1-5-1] VTable (Same as System.Object)
#define Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Microsoft.Xna.Framework.Game+SortingFilteringCollection(IUpdateable)

extern System_Comparison_Int32_** Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__RemoveJournalSortComparison_HANDLER__(void);
/* private static readonly */ #define Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__RemoveJournalSortComparison_REF__ (Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__RemoveJournalSortComparison_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Game+SortingFilteringCollection(IUpdateable)

extern /* public sealed */ void Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__Add__Microsoft_Xna_Framework_IUpdateable(Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_* this__, Microsoft_Xna_Framework_IUpdateable* item);
extern /* public sealed */ bool Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__Remove__Microsoft_Xna_Framework_IUpdateable(Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_* this__, Microsoft_Xna_Framework_IUpdateable* item);
extern /* public sealed */ void Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__Clear(Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_* this__);
extern /* public sealed */ bool Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__Contains__Microsoft_Xna_Framework_IUpdateable(Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_* this__, Microsoft_Xna_Framework_IUpdateable* item);
extern /* public sealed */ void Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__CopyTo__System_Array__Microsoft_Xna_Framework_IUpdateable_System_Int32(Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_* this__, il2c_arraytype(Microsoft_Xna_Framework_IUpdateable)* array, int32_t arrayIndex);
extern /* public sealed */ int32_t Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__get_Count(Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_* this__);
extern /* public sealed */ bool Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__get_IsReadOnly(Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_* this__);
extern /* public sealed */ System_Collections_Generic_IEnumerator_IUpdateable_* Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__GetEnumerator(Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_* this__);
extern /* private sealed */ System_Collections_IEnumerator* Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__System_Collections_IEnumerable_GetEnumerator(Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_* this__);
extern /* private */ void Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__InvalidateCache(Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_* this__);
extern /* private */ void Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__UnsubscribeFromItemEvents__Microsoft_Xna_Framework_IUpdateable(Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_* this__, Microsoft_Xna_Framework_IUpdateable* item);
extern /* private */ void Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__Item_FilterPropertyChanged__System_Object_System_EventArgs(Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_* this__, System_Object* sender, System_EventArgs* e);
extern /* private */ void Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__Item_SortPropertyChanged__System_Object_System_EventArgs(Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_* this__, System_Object* sender, System_EventArgs* e);
extern /* public */ void Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__ForEachFilteredItem_GameTime___System_Action_IUpdateable_GameTime__Microsoft_Xna_Framework_GameTime(Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_* this__, System_Action_IUpdateable_GameTime_* action, Microsoft_Xna_Framework_GameTime* userData);
extern /* public */ void Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable___ctor__System_Predicate_IUpdateable__System_Action_IUpdateable_EventHandler_EventArgs___System_Action_IUpdateable_EventHandler_EventArgs___System_Comparison_IUpdateable__System_Action_IUpdateable_EventHandler_EventArgs___System_Action_IUpdateable_EventHandler_EventArgs__(Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_* this__, System_Predicate_IUpdateable_* filter, System_Action_IUpdateable_EventHandler_EventArgs__* filterChangedSubscriber, System_Action_IUpdateable_EventHandler_EventArgs__* filterChangedUnsubscriber, System_Comparison_IUpdateable_* sort, System_Action_IUpdateable_EventHandler_EventArgs__* sortChangedSubscriber, System_Action_IUpdateable_EventHandler_EventArgs__* sortChangedUnsubscriber);
extern /* private */ void Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__ProcessRemoveJournal(Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_* this__);
extern /* private */ void Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__ProcessAddJournal(Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_* this__);
extern /* private */ int32_t Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__CompareAddJournalEntry__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_(Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_* this__, Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_ x, Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_ y);
extern /* private */ void Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__SubscribeToItemEvents__Microsoft_Xna_Framework_IUpdateable(Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_* this__, Microsoft_Xna_Framework_IUpdateable* item);

#endif

#ifdef __cplusplus
}
#endif
