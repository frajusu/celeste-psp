// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Microsoft_Xna_Framework_Game_SortingFilteringCollection_IDrawable_ Microsoft_Xna_Framework_Game_SortingFilteringCollection_IDrawable_;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Microsoft_Xna_Framework_Game_SortingFilteringCollection_IDrawable__VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Microsoft.Xna.Framework.Game+SortingFilteringCollection(IDrawable)

// [1-1-2] Class layout
/* public class */ struct Microsoft_Xna_Framework_Game_SortingFilteringCollection_IDrawable_
{
    Microsoft_Xna_Framework_Game_SortingFilteringCollection_IDrawable__VTABLE_DECL__* vptr0__;
    System_Collections_Generic_ICollection_IDrawable__VTABLE_DECL__* vptr_System_Collections_Generic_ICollection_IDrawable___;
    System_Collections_Generic_IEnumerable_IDrawable__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_IDrawable___;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
    System_Collections_Generic_List_IDrawable_* _items;
    System_Collections_Generic_List_Game_AddJournalEntry_IDrawable__* _addJournal;
    System_Comparison_Game_AddJournalEntry_IDrawable__* _addJournalSortComparison;
    System_Collections_Generic_List_Int32_* _removeJournal;
    System_Collections_Generic_List_IDrawable_* _cachedFilteredItems;
    bool _shouldRebuildCache;
    System_Predicate_IDrawable_* _filter;
    System_Comparison_IDrawable_* _sort;
    System_Action_IDrawable_EventHandler_EventArgs__* _filterChangedSubscriber;
    System_Action_IDrawable_EventHandler_EventArgs__* _filterChangedUnsubscriber;
    System_Action_IDrawable_EventHandler_EventArgs__* _sortChangedSubscriber;
    System_Action_IDrawable_EventHandler_EventArgs__* _sortChangedUnsubscriber;
};

// [1-5-1] VTable (Same as System.Object)
#define Microsoft_Xna_Framework_Game_SortingFilteringCollection_IDrawable__VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Microsoft_Xna_Framework_Game_SortingFilteringCollection_IDrawable_);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Microsoft.Xna.Framework.Game+SortingFilteringCollection(IDrawable)

extern System_Comparison_Int32_** Microsoft_Xna_Framework_Game_SortingFilteringCollection_IDrawable__RemoveJournalSortComparison_HANDLER__(void);
/* private static readonly */ #define Microsoft_Xna_Framework_Game_SortingFilteringCollection_IDrawable__RemoveJournalSortComparison_REF__ (Microsoft_Xna_Framework_Game_SortingFilteringCollection_IDrawable__RemoveJournalSortComparison_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Game+SortingFilteringCollection(IDrawable)

extern /* public sealed */ void Microsoft_Xna_Framework_Game_SortingFilteringCollection_IDrawable__Add__Microsoft_Xna_Framework_IDrawable(Microsoft_Xna_Framework_Game_SortingFilteringCollection_IDrawable_* this__, Microsoft_Xna_Framework_IDrawable* item);
extern /* public sealed */ bool Microsoft_Xna_Framework_Game_SortingFilteringCollection_IDrawable__Remove__Microsoft_Xna_Framework_IDrawable(Microsoft_Xna_Framework_Game_SortingFilteringCollection_IDrawable_* this__, Microsoft_Xna_Framework_IDrawable* item);
extern /* public sealed */ void Microsoft_Xna_Framework_Game_SortingFilteringCollection_IDrawable__Clear(Microsoft_Xna_Framework_Game_SortingFilteringCollection_IDrawable_* this__);
extern /* public sealed */ bool Microsoft_Xna_Framework_Game_SortingFilteringCollection_IDrawable__Contains__Microsoft_Xna_Framework_IDrawable(Microsoft_Xna_Framework_Game_SortingFilteringCollection_IDrawable_* this__, Microsoft_Xna_Framework_IDrawable* item);
extern /* public sealed */ void Microsoft_Xna_Framework_Game_SortingFilteringCollection_IDrawable__CopyTo__System_Array__Microsoft_Xna_Framework_IDrawable_System_Int32(Microsoft_Xna_Framework_Game_SortingFilteringCollection_IDrawable_* this__, il2c_arraytype(Microsoft_Xna_Framework_IDrawable)* array, int32_t arrayIndex);
extern /* public sealed */ int32_t Microsoft_Xna_Framework_Game_SortingFilteringCollection_IDrawable__get_Count(Microsoft_Xna_Framework_Game_SortingFilteringCollection_IDrawable_* this__);
extern /* public sealed */ bool Microsoft_Xna_Framework_Game_SortingFilteringCollection_IDrawable__get_IsReadOnly(Microsoft_Xna_Framework_Game_SortingFilteringCollection_IDrawable_* this__);
extern /* public sealed */ System_Collections_Generic_IEnumerator_IDrawable_* Microsoft_Xna_Framework_Game_SortingFilteringCollection_IDrawable__GetEnumerator(Microsoft_Xna_Framework_Game_SortingFilteringCollection_IDrawable_* this__);
extern /* private sealed */ System_Collections_IEnumerator* Microsoft_Xna_Framework_Game_SortingFilteringCollection_IDrawable__System_Collections_IEnumerable_GetEnumerator(Microsoft_Xna_Framework_Game_SortingFilteringCollection_IDrawable_* this__);
extern /* private */ void Microsoft_Xna_Framework_Game_SortingFilteringCollection_IDrawable__InvalidateCache(Microsoft_Xna_Framework_Game_SortingFilteringCollection_IDrawable_* this__);
extern /* private */ void Microsoft_Xna_Framework_Game_SortingFilteringCollection_IDrawable__UnsubscribeFromItemEvents__Microsoft_Xna_Framework_IDrawable(Microsoft_Xna_Framework_Game_SortingFilteringCollection_IDrawable_* this__, Microsoft_Xna_Framework_IDrawable* item);
extern /* private */ void Microsoft_Xna_Framework_Game_SortingFilteringCollection_IDrawable__Item_FilterPropertyChanged__System_Object_System_EventArgs(Microsoft_Xna_Framework_Game_SortingFilteringCollection_IDrawable_* this__, System_Object* sender, System_EventArgs* e);
extern /* private */ void Microsoft_Xna_Framework_Game_SortingFilteringCollection_IDrawable__Item_SortPropertyChanged__System_Object_System_EventArgs(Microsoft_Xna_Framework_Game_SortingFilteringCollection_IDrawable_* this__, System_Object* sender, System_EventArgs* e);
extern /* public */ void Microsoft_Xna_Framework_Game_SortingFilteringCollection_IDrawable__ForEachFilteredItem_GameTime___System_Action_IDrawable_GameTime__Microsoft_Xna_Framework_GameTime(Microsoft_Xna_Framework_Game_SortingFilteringCollection_IDrawable_* this__, System_Action_IDrawable_GameTime_* action, Microsoft_Xna_Framework_GameTime* userData);
extern /* public */ void Microsoft_Xna_Framework_Game_SortingFilteringCollection_IDrawable___ctor__System_Predicate_IDrawable__System_Action_IDrawable_EventHandler_EventArgs___System_Action_IDrawable_EventHandler_EventArgs___System_Comparison_IDrawable__System_Action_IDrawable_EventHandler_EventArgs___System_Action_IDrawable_EventHandler_EventArgs__(Microsoft_Xna_Framework_Game_SortingFilteringCollection_IDrawable_* this__, System_Predicate_IDrawable_* filter, System_Action_IDrawable_EventHandler_EventArgs__* filterChangedSubscriber, System_Action_IDrawable_EventHandler_EventArgs__* filterChangedUnsubscriber, System_Comparison_IDrawable_* sort, System_Action_IDrawable_EventHandler_EventArgs__* sortChangedSubscriber, System_Action_IDrawable_EventHandler_EventArgs__* sortChangedUnsubscriber);
extern /* private */ void Microsoft_Xna_Framework_Game_SortingFilteringCollection_IDrawable__ProcessRemoveJournal(Microsoft_Xna_Framework_Game_SortingFilteringCollection_IDrawable_* this__);
extern /* private */ void Microsoft_Xna_Framework_Game_SortingFilteringCollection_IDrawable__ProcessAddJournal(Microsoft_Xna_Framework_Game_SortingFilteringCollection_IDrawable_* this__);
extern /* private */ int32_t Microsoft_Xna_Framework_Game_SortingFilteringCollection_IDrawable__CompareAddJournalEntry__Microsoft_Xna_Framework_Game_AddJournalEntry_IDrawable__Microsoft_Xna_Framework_Game_AddJournalEntry_IDrawable_(Microsoft_Xna_Framework_Game_SortingFilteringCollection_IDrawable_* this__, Microsoft_Xna_Framework_Game_AddJournalEntry_IDrawable_ x, Microsoft_Xna_Framework_Game_AddJournalEntry_IDrawable_ y);
extern /* private */ void Microsoft_Xna_Framework_Game_SortingFilteringCollection_IDrawable__SubscribeToItemEvents__Microsoft_Xna_Framework_IDrawable(Microsoft_Xna_Framework_Game_SortingFilteringCollection_IDrawable_* this__, Microsoft_Xna_Framework_IDrawable* item);

#endif

#ifdef __cplusplus
}
#endif
