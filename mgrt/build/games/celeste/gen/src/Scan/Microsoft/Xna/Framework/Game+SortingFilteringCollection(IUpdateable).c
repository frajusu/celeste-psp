// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Microsoft.Xna.Framework.Game+SortingFilteringCollection(IUpdateable)

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Microsoft.Xna.Framework.Game+SortingFilteringCollection(IUpdateable)

extern System_Comparison_Int32_** Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__RemoveJournalSortComparison_HANDLER__(void);
/* private static readonly */ #define Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__RemoveJournalSortComparison_REF__ (Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__RemoveJournalSortComparison_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Game+SortingFilteringCollection(IUpdateable)

static void Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable___cctor(void);
extern /* private */ void Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__InvalidateCache(Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_* this__);
extern /* private */ void Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__UnsubscribeFromItemEvents__Microsoft_Xna_Framework_IUpdateable(Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_* this__, Microsoft_Xna_Framework_IUpdateable* item);
extern /* private */ void Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__Item_FilterPropertyChanged__System_Object_System_EventArgs(Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_* this__, System_Object* sender, System_EventArgs* e);
extern /* private */ void Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__Item_SortPropertyChanged__System_Object_System_EventArgs(Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_* this__, System_Object* sender, System_EventArgs* e);
extern /* private */ void Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__ProcessRemoveJournal(Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_* this__);
extern /* private */ void Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__ProcessAddJournal(Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_* this__);
extern /* private */ int32_t Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__CompareAddJournalEntry__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_(Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_* this__, Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_ x, Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_ y);
extern /* private */ void Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__SubscribeToItemEvents__Microsoft_Xna_Framework_IUpdateable(Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_* this__, Microsoft_Xna_Framework_IUpdateable* item);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Comparison_Int32_* RemoveJournalSortComparison;
} Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable___TryIntialize__(void)
{
    il2c_try_intialize_type__(&Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__TYPE_INITIALIZER_INFORMATION__, &Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__STATIC_FIELDS__, Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable___cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

System_Comparison_Int32_** Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__RemoveJournalSortComparison_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable___TryIntialize__();
    }
    return &Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__STATIC_FIELDS__.RemoveJournalSortComparison;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Microsoft.Xna.Framework.Game+SortingFilteringCollection(IUpdateable)

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Game+SortingFilteringCollection(IUpdateable)..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable___cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable____c* stack0_0__;
    System_Comparison_Int32_* stack0_1__;
} Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable___cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable___cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    intptr_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable___cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable____c___9_REF__;
    stack1_0__ = (intptr_t)Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable____c___cctor_b__34_0__System_Int32_System_Int32;
    frame__.stack0_1__ = il2c_new_delegate(System_Comparison_Int32_, (System_Object*)frame__.stack0_0__, stack1_0__);
    Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__STATIC_FIELDS__.RemoveJournalSortComparison = frame__.stack0_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Game+SortingFilteringCollection(IUpdateable).Add(Microsoft.Xna.Framework.IUpdateable)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__Add__Microsoft_Xna_Framework_IUpdateable_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_* stack0_0__;
    System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable__* stack0_1__;
    Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_* stack1_0__;
    System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable__* stack1_1__;
    Microsoft_Xna_Framework_IUpdateable* stack2_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack1_3___type__;
    const Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_* stack1_3___value_ptr__;
} Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__Add__Microsoft_Xna_Framework_IUpdateable_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__Add__Microsoft_Xna_Framework_IUpdateable(Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_* this__, Microsoft_Xna_Framework_IUpdateable* item)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_2__;
    Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_ stack1_3__;
    memset(&stack1_3__, 0, sizeof stack1_3__);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__Add__Microsoft_Xna_Framework_IUpdateable_EXECUTION_FRAME__ frame__ =
        { NULL, 5, 1, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_), NULL };
    frame__.stack1_3___value_ptr__ = &stack1_3__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_addJournal;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->_addJournal;
    stack1_2__ = System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___get_Count(frame__.stack1_1__);
    frame__.stack2_0__ = item;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_));
    Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable___ctor__System_Int32_Microsoft_Xna_Framework_IUpdateable(&stack1_3__, stack1_2__, frame__.stack2_0__);
    System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___Add__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_(frame__.stack0_1__, stack1_3__);
    frame__.stack0_0__ = this__;
    Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__InvalidateCache(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Game+SortingFilteringCollection(IUpdateable).Remove(Microsoft.Xna.Framework.IUpdateable)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__Remove__Microsoft_Xna_Framework_IUpdateable_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_* stack0_0__;
    System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable__* stack0_1__;
    System_Collections_Generic_List_IUpdateable_* stack0_4__;
    System_Collections_Generic_List_Int32_* stack0_5__;
    Microsoft_Xna_Framework_IUpdateable* stack1_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack1_1___type__;
    const Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_* stack1_1___value_ptr__;
} Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__Remove__Microsoft_Xna_Framework_IUpdateable_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__Remove__Microsoft_Xna_Framework_IUpdateable(Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_* this__, Microsoft_Xna_Framework_IUpdateable* item)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    int32_t stack0_3__;
    Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_ stack1_1__;
    memset(&stack1_1__, 0, sizeof stack1_1__);
    int32_t stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__Remove__Microsoft_Xna_Framework_IUpdateable_EXECUTION_FRAME__ frame__ =
        { NULL, 5, 1, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_), NULL };
    frame__.stack1_1___value_ptr__ = &stack1_1__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_addJournal;
    frame__.stack1_0__ = item;
    stack1_1__ = Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__CreateKey__Microsoft_Xna_Framework_IUpdateable(frame__.stack1_0__);
    stack0_2__ = System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___Remove__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_(frame__.stack0_1__, stack1_1__);
    if (stack0_2__ == false) goto IL_0015;
    stack0_3__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_0015:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->_items;
    frame__.stack1_0__ = item;
    stack0_3__ = System_Collections_Generic_List_IUpdateable__IndexOf__Microsoft_Xna_Framework_IUpdateable(frame__.stack0_4__, frame__.stack1_0__);
    local0__ = stack0_3__;
    stack0_3__ = local0__;
    stack1_2__ = 0;
    if (stack0_3__ < stack1_2__) goto IL_0041;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = item;
    Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__UnsubscribeFromItemEvents__Microsoft_Xna_Framework_IUpdateable(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->_removeJournal;
    stack1_2__ = local0__;
    System_Collections_Generic_List_Int32__Add__System_Int32(frame__.stack0_5__, stack1_2__);
    frame__.stack0_0__ = this__;
    Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__InvalidateCache(frame__.stack0_0__);
    stack0_3__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_0041:
    stack0_3__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Game+SortingFilteringCollection(IUpdateable).Clear()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__Clear_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_* stack0_1__;
    System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable__* stack0_2__;
    System_Collections_Generic_List_Int32_* stack0_3__;
    System_Collections_Generic_List_IUpdateable_* stack0_4__;
    System_Action_IUpdateable_EventHandler_EventArgs__* stack0_5__;
    Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_* stack1_0__;
    System_Collections_Generic_List_IUpdateable_* stack1_1__;
    Microsoft_Xna_Framework_IUpdateable* stack1_3__;
    Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_* stack2_1__;
    System_EventHandler_EventArgs_* stack2_2__;
} Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__Clear_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__Clear(Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack1_2__;
    int32_t stack2_0__;
    intptr_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__Clear_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    local0__ = stack0_0__;
    goto IL_004e;
IL_0004:
    frame__.stack0_1__ = this__;
    frame__.stack0_5__ = frame__.stack0_1__->_filterChangedUnsubscriber;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->_items;
    stack2_0__ = local0__;
    frame__.stack1_3__ = System_Collections_Generic_List_IUpdateable__get_Item__System_Int32(frame__.stack1_1__, stack2_0__);
    frame__.stack2_1__ = this__;
    stack3_0__ = (intptr_t)Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__Item_FilterPropertyChanged__System_Object_System_EventArgs;
    frame__.stack2_2__ = il2c_new_delegate(System_EventHandler_EventArgs_, (System_Object*)frame__.stack2_1__, stack3_0__);
    System_Action_IUpdateable_EventHandler_EventArgs___Invoke__Microsoft_Xna_Framework_IUpdateable_System_EventHandler_EventArgs_(frame__.stack0_5__, frame__.stack1_3__, frame__.stack2_2__);
    frame__.stack0_1__ = this__;
    frame__.stack0_5__ = frame__.stack0_1__->_sortChangedUnsubscriber;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->_items;
    stack2_0__ = local0__;
    frame__.stack1_3__ = System_Collections_Generic_List_IUpdateable__get_Item__System_Int32(frame__.stack1_1__, stack2_0__);
    frame__.stack2_1__ = this__;
    stack3_0__ = (intptr_t)Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__Item_SortPropertyChanged__System_Object_System_EventArgs;
    frame__.stack2_2__ = il2c_new_delegate(System_EventHandler_EventArgs_, (System_Object*)frame__.stack2_1__, stack3_0__);
    System_Action_IUpdateable_EventHandler_EventArgs___Invoke__Microsoft_Xna_Framework_IUpdateable_System_EventHandler_EventArgs_(frame__.stack0_5__, frame__.stack1_3__, frame__.stack2_2__);
    stack0_0__ = local0__;
    stack1_2__ = 1;
    stack0_0__ = stack0_0__ + stack1_2__;
    local0__ = stack0_0__;
IL_004e:
    stack0_0__ = local0__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->_items;
    stack1_2__ = System_Collections_Generic_List_IUpdateable__get_Count(frame__.stack1_1__);
    if (stack0_0__ < stack1_2__) goto IL_0004;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->_addJournal;
    System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___Clear(frame__.stack0_2__);
    frame__.stack0_1__ = this__;
    frame__.stack0_3__ = frame__.stack0_1__->_removeJournal;
    System_Collections_Generic_List_Int32__Clear(frame__.stack0_3__);
    frame__.stack0_1__ = this__;
    frame__.stack0_4__ = frame__.stack0_1__->_items;
    System_Collections_Generic_List_IUpdateable__Clear(frame__.stack0_4__);
    frame__.stack0_1__ = this__;
    Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__InvalidateCache(frame__.stack0_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Game+SortingFilteringCollection(IUpdateable).Contains(Microsoft.Xna.Framework.IUpdateable)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__Contains__Microsoft_Xna_Framework_IUpdateable_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_* stack0_0__;
    System_Collections_Generic_List_IUpdateable_* stack0_1__;
    Microsoft_Xna_Framework_IUpdateable* stack1_0__;
} Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__Contains__Microsoft_Xna_Framework_IUpdateable_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__Contains__Microsoft_Xna_Framework_IUpdateable(Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_* this__, Microsoft_Xna_Framework_IUpdateable* item)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__Contains__Microsoft_Xna_Framework_IUpdateable_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_items;
    frame__.stack1_0__ = item;
    stack0_2__ = System_Collections_Generic_List_IUpdateable__Contains__Microsoft_Xna_Framework_IUpdateable(frame__.stack0_1__, frame__.stack1_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Game+SortingFilteringCollection(IUpdateable).CopyTo(System.Array<Microsoft.Xna.Framework.IUpdateable>,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__CopyTo__System_Array__Microsoft_Xna_Framework_IUpdateable_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_* stack0_0__;
    System_Collections_Generic_List_IUpdateable_* stack0_1__;
    il2c_arraytype(Microsoft_Xna_Framework_IUpdateable)* stack1_0__;
} Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__CopyTo__System_Array__Microsoft_Xna_Framework_IUpdateable_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__CopyTo__System_Array__Microsoft_Xna_Framework_IUpdateable_System_Int32(Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_* this__, il2c_arraytype(Microsoft_Xna_Framework_IUpdateable)* array, int32_t arrayIndex)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__CopyTo__System_Array__Microsoft_Xna_Framework_IUpdateable_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_items;
    frame__.stack1_0__ = array;
    stack2_0__ = arrayIndex;
    System_Collections_Generic_List_IUpdateable__CopyTo__System_Array__Microsoft_Xna_Framework_IUpdateable_System_Int32(frame__.stack0_1__, frame__.stack1_0__, stack2_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Game+SortingFilteringCollection(IUpdateable).get_Count()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__get_Count_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_* stack0_0__;
    System_Collections_Generic_List_IUpdateable_* stack0_1__;
} Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__get_Count_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__get_Count(Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__get_Count_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_items;
    stack0_2__ = System_Collections_Generic_List_IUpdateable__get_Count(frame__.stack0_1__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Game+SortingFilteringCollection(IUpdateable).get_IsReadOnly()

//-------------------
// [3-2] Function body:

bool Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__get_IsReadOnly(Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    il2c_return_with_value((bool)stack0_0__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Game+SortingFilteringCollection(IUpdateable).GetEnumerator()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__GetEnumerator_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_* stack0_0__;
    System_Collections_Generic_List_IUpdateable_* stack0_1__;
    il2c_boxedtype(System_Collections_Generic_List_IUpdateable__Enumerator)* stack0_3__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Collections_Generic_List_IUpdateable__Enumerator* stack0_2___value_ptr__;
} Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__GetEnumerator_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_IEnumerator_IUpdateable_* Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__GetEnumerator(Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_IUpdateable__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__GetEnumerator_EXECUTION_FRAME__ frame__ =
        { NULL, 3, 1, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_IUpdateable__Enumerator), NULL };
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_items;
    stack0_2__ = System_Collections_Generic_List_IUpdateable__GetEnumerator(frame__.stack0_1__);
    frame__.stack0_3__ = il2c_box(&stack0_2__, System_Collections_Generic_List_IUpdateable__Enumerator);
    il2c_return_unlink_with_objref(&frame__, il2c_cast_from_boxed_to_interface(System_Collections_Generic_IEnumerator_IUpdateable_, sizeof(System_Collections_Generic_List_IUpdateable__Enumerator), 2, frame__.stack0_3__));
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Game+SortingFilteringCollection(IUpdateable).System.Collections.IEnumerable.GetEnumerator()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__System_Collections_IEnumerable_GetEnumerator_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_* stack0_0__;
    System_Collections_Generic_List_IUpdateable_* stack0_1__;
    System_Collections_IEnumerator* stack0_2__;
} Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__System_Collections_IEnumerable_GetEnumerator_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__System_Collections_IEnumerable_GetEnumerator(Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__System_Collections_IEnumerable_GetEnumerator_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_items;
    frame__.stack0_2__ = System_Collections_Generic_List_IUpdateable__System_Collections_IEnumerable_GetEnumerator(il2c_adjusted_reference(frame__.stack0_1__));
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Game+SortingFilteringCollection(IUpdateable).InvalidateCache()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__InvalidateCache_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_* stack0_0__;
} Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__InvalidateCache_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__InvalidateCache(Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__InvalidateCache_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->_shouldRebuildCache = (bool)stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Game+SortingFilteringCollection(IUpdateable).UnsubscribeFromItemEvents(Microsoft.Xna.Framework.IUpdateable)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__UnsubscribeFromItemEvents__Microsoft_Xna_Framework_IUpdateable_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_* stack0_0__;
    System_Action_IUpdateable_EventHandler_EventArgs__* stack0_1__;
    Microsoft_Xna_Framework_IUpdateable* stack1_0__;
    Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_* stack2_0__;
    System_EventHandler_EventArgs_* stack2_1__;
} Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__UnsubscribeFromItemEvents__Microsoft_Xna_Framework_IUpdateable_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__UnsubscribeFromItemEvents__Microsoft_Xna_Framework_IUpdateable(Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_* this__, Microsoft_Xna_Framework_IUpdateable* item)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    intptr_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__UnsubscribeFromItemEvents__Microsoft_Xna_Framework_IUpdateable_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_filterChangedUnsubscriber;
    frame__.stack1_0__ = item;
    frame__.stack2_0__ = this__;
    stack3_0__ = (intptr_t)Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__Item_FilterPropertyChanged__System_Object_System_EventArgs;
    frame__.stack2_1__ = il2c_new_delegate(System_EventHandler_EventArgs_, (System_Object*)frame__.stack2_0__, stack3_0__);
    System_Action_IUpdateable_EventHandler_EventArgs___Invoke__Microsoft_Xna_Framework_IUpdateable_System_EventHandler_EventArgs_(frame__.stack0_1__, frame__.stack1_0__, frame__.stack2_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_sortChangedUnsubscriber;
    frame__.stack1_0__ = item;
    frame__.stack2_0__ = this__;
    stack3_0__ = (intptr_t)Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__Item_SortPropertyChanged__System_Object_System_EventArgs;
    frame__.stack2_1__ = il2c_new_delegate(System_EventHandler_EventArgs_, (System_Object*)frame__.stack2_0__, stack3_0__);
    System_Action_IUpdateable_EventHandler_EventArgs___Invoke__Microsoft_Xna_Framework_IUpdateable_System_EventHandler_EventArgs_(frame__.stack0_1__, frame__.stack1_0__, frame__.stack2_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Game+SortingFilteringCollection(IUpdateable).Item_FilterPropertyChanged(System.Object,System.EventArgs)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__Item_FilterPropertyChanged__System_Object_System_EventArgs_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_* stack0_0__;
} Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__Item_FilterPropertyChanged__System_Object_System_EventArgs_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__Item_FilterPropertyChanged__System_Object_System_EventArgs(Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_* this__, System_Object* sender, System_EventArgs* e)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__Item_FilterPropertyChanged__System_Object_System_EventArgs_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__InvalidateCache(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Game+SortingFilteringCollection(IUpdateable).Item_SortPropertyChanged(System.Object,System.EventArgs)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__Item_SortPropertyChanged__System_Object_System_EventArgs_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_IUpdateable* local0__;
    System_Object* stack0_0__;
    Microsoft_Xna_Framework_IUpdateable* stack0_1__;
    Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_* stack0_2__;
    System_Collections_Generic_List_IUpdateable_* stack0_3__;
    System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable__* stack0_5__;
    System_Collections_Generic_List_Int32_* stack0_6__;
    Microsoft_Xna_Framework_IUpdateable* stack1_0__;
    Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_* stack1_1__;
    System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable__* stack1_2__;
    Microsoft_Xna_Framework_IUpdateable* stack2_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack1_4___type__;
    const Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_* stack1_4___value_ptr__;
} Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__Item_SortPropertyChanged__System_Object_System_EventArgs_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__Item_SortPropertyChanged__System_Object_System_EventArgs(Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_* this__, System_Object* sender, System_EventArgs* e)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local1__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_4__;
    int32_t stack1_3__;
    Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_ stack1_4__;
    memset(&stack1_4__, 0, sizeof stack1_4__);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__Item_SortPropertyChanged__System_Object_System_EventArgs_EXECUTION_FRAME__ frame__ =
        { NULL, 11, 1, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_), NULL };
    frame__.stack1_4___value_ptr__ = &stack1_4__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = sender;
    frame__.stack0_1__ = il2c_castclass(frame__.stack0_0__, Microsoft_Xna_Framework_IUpdateable);
    frame__.local0__ = frame__.stack0_1__;
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->_items;
    frame__.stack1_0__ = frame__.local0__;
    stack0_4__ = System_Collections_Generic_List_IUpdateable__IndexOf__Microsoft_Xna_Framework_IUpdateable(frame__.stack0_3__, frame__.stack1_0__);
    local1__ = stack0_4__;
    frame__.stack0_2__ = this__;
    frame__.stack0_5__ = frame__.stack0_2__->_addJournal;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->_addJournal;
    stack1_3__ = System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___get_Count(frame__.stack1_2__);
    frame__.stack2_0__ = frame__.local0__;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_));
    Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable___ctor__System_Int32_Microsoft_Xna_Framework_IUpdateable(&stack1_4__, stack1_3__, frame__.stack2_0__);
    System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___Add__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_(frame__.stack0_5__, stack1_4__);
    frame__.stack0_2__ = this__;
    frame__.stack0_6__ = frame__.stack0_2__->_removeJournal;
    stack1_3__ = local1__;
    System_Collections_Generic_List_Int32__Add__System_Int32(frame__.stack0_6__, stack1_3__);
    frame__.stack0_2__ = this__;
    frame__.stack1_0__ = frame__.local0__;
    Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__UnsubscribeFromItemEvents__Microsoft_Xna_Framework_IUpdateable(frame__.stack0_2__, frame__.stack1_0__);
    frame__.stack0_2__ = this__;
    Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__InvalidateCache(frame__.stack0_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Game+SortingFilteringCollection(IUpdateable).ForEachFilteredItem(GameTime)(System.Action(IUpdateable,GameTime),Microsoft.Xna.Framework.GameTime)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__ForEachFilteredItem_GameTime___System_Action_IUpdateable_GameTime__Microsoft_Xna_Framework_GameTime_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_* stack0_0__;
    System_Collections_Generic_List_IUpdateable_* stack0_2__;
    System_Predicate_IUpdateable_* stack0_4__;
    System_Action_IUpdateable_GameTime_* stack0_5__;
    Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_* stack1_0__;
    System_Collections_Generic_List_IUpdateable_* stack1_1__;
    Microsoft_Xna_Framework_IUpdateable* stack1_3__;
    Microsoft_Xna_Framework_GameTime* stack2_1__;
} Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__ForEachFilteredItem_GameTime___System_Action_IUpdateable_GameTime__Microsoft_Xna_Framework_GameTime_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__ForEachFilteredItem_GameTime___System_Action_IUpdateable_GameTime__Microsoft_Xna_Framework_GameTime(Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_* this__, System_Action_IUpdateable_GameTime_* action, Microsoft_Xna_Framework_GameTime* userData)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    int32_t local1__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_3__;
    int32_t stack1_2__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__ForEachFilteredItem_GameTime___System_Action_IUpdateable_GameTime__Microsoft_Xna_Framework_GameTime_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_shouldRebuildCache;
    if (stack0_1__ == false) goto IL_006c;
    frame__.stack0_0__ = this__;
    Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__ProcessRemoveJournal(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__ProcessAddJournal(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->_cachedFilteredItems;
    System_Collections_Generic_List_IUpdateable__Clear(frame__.stack0_2__);
    stack0_3__ = 0;
    local0__ = stack0_3__;
    goto IL_0057;
IL_0023:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->_filter;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->_items;
    stack2_0__ = local0__;
    frame__.stack1_3__ = System_Collections_Generic_List_IUpdateable__get_Item__System_Int32(frame__.stack1_1__, stack2_0__);
    stack0_1__ = System_Predicate_IUpdateable__Invoke__Microsoft_Xna_Framework_IUpdateable(frame__.stack0_4__, frame__.stack1_3__);
    if (stack0_1__ == false) goto IL_0053;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->_cachedFilteredItems;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->_items;
    stack2_0__ = local0__;
    frame__.stack1_3__ = System_Collections_Generic_List_IUpdateable__get_Item__System_Int32(frame__.stack1_1__, stack2_0__);
    System_Collections_Generic_List_IUpdateable__Add__Microsoft_Xna_Framework_IUpdateable(frame__.stack0_2__, frame__.stack1_3__);
IL_0053:
    stack0_3__ = local0__;
    stack1_2__ = 1;
    stack0_3__ = stack0_3__ + stack1_2__;
    local0__ = stack0_3__;
IL_0057:
    stack0_3__ = local0__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->_items;
    stack1_2__ = System_Collections_Generic_List_IUpdateable__get_Count(frame__.stack1_1__);
    if (stack0_3__ < stack1_2__) goto IL_0023;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0;
    frame__.stack0_0__->_shouldRebuildCache = (bool)stack1_2__;
IL_006c:
    stack0_3__ = 0;
    local1__ = stack0_3__;
    goto IL_0087;
IL_0070:
    frame__.stack0_5__ = action;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->_cachedFilteredItems;
    stack2_0__ = local1__;
    frame__.stack1_3__ = System_Collections_Generic_List_IUpdateable__get_Item__System_Int32(frame__.stack1_1__, stack2_0__);
    frame__.stack2_1__ = userData;
    System_Action_IUpdateable_GameTime__Invoke__Microsoft_Xna_Framework_IUpdateable_Microsoft_Xna_Framework_GameTime(frame__.stack0_5__, frame__.stack1_3__, frame__.stack2_1__);
    stack0_3__ = local1__;
    stack1_2__ = 1;
    stack0_3__ = stack0_3__ + stack1_2__;
    local1__ = stack0_3__;
IL_0087:
    stack0_3__ = local1__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->_cachedFilteredItems;
    stack1_2__ = System_Collections_Generic_List_IUpdateable__get_Count(frame__.stack1_1__);
    if (stack0_3__ < stack1_2__) goto IL_0070;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_shouldRebuildCache;
    if (stack0_1__ == false) goto IL_00a8;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->_cachedFilteredItems;
    System_Collections_Generic_List_IUpdateable__Clear(frame__.stack0_2__);
IL_00a8:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Game+SortingFilteringCollection(IUpdateable)..ctor(System.Predicate(IUpdateable),System.Action(IUpdateable,EventHandler(EventArgs)),System.Action(IUpdateable,EventHandler(EventArgs)),System.Comparison(IUpdateable),System.Action(IUpdateable,EventHandler(EventArgs)),System.Action(IUpdateable,EventHandler(EventArgs)))

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable___ctor__System_Predicate_IUpdateable__System_Action_IUpdateable_EventHandler_EventArgs___System_Action_IUpdateable_EventHandler_EventArgs___System_Comparison_IUpdateable__System_Action_IUpdateable_EventHandler_EventArgs___System_Action_IUpdateable_EventHandler_EventArgs___EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_* stack0_0__;
    System_Collections_Generic_List_IUpdateable_* stack1_0__;
    System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable__* stack1_1__;
    System_Collections_Generic_List_Int32_* stack1_2__;
    System_Predicate_IUpdateable_* stack1_4__;
    System_Action_IUpdateable_EventHandler_EventArgs__* stack1_5__;
    System_Comparison_IUpdateable_* stack1_6__;
    Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_* stack1_7__;
    System_Comparison_Game_AddJournalEntry_IUpdateable__* stack1_8__;
} Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable___ctor__System_Predicate_IUpdateable__System_Action_IUpdateable_EventHandler_EventArgs___System_Action_IUpdateable_EventHandler_EventArgs___System_Comparison_IUpdateable__System_Action_IUpdateable_EventHandler_EventArgs___System_Action_IUpdateable_EventHandler_EventArgs___EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable___ctor__System_Predicate_IUpdateable__System_Action_IUpdateable_EventHandler_EventArgs___System_Action_IUpdateable_EventHandler_EventArgs___System_Comparison_IUpdateable__System_Action_IUpdateable_EventHandler_EventArgs___System_Action_IUpdateable_EventHandler_EventArgs__(Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_* this__, System_Predicate_IUpdateable_* filter, System_Action_IUpdateable_EventHandler_EventArgs__* filterChangedSubscriber, System_Action_IUpdateable_EventHandler_EventArgs__* filterChangedUnsubscriber, System_Comparison_IUpdateable_* sort, System_Action_IUpdateable_EventHandler_EventArgs__* sortChangedSubscriber, System_Action_IUpdateable_EventHandler_EventArgs__* sortChangedUnsubscriber)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_3__;
    intptr_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable___ctor__System_Predicate_IUpdateable__System_Action_IUpdateable_EventHandler_EventArgs___System_Action_IUpdateable_EventHandler_EventArgs___System_Comparison_IUpdateable__System_Action_IUpdateable_EventHandler_EventArgs___System_Action_IUpdateable_EventHandler_EventArgs___EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_IUpdateable_);
    System_Collections_Generic_List_IUpdateable___ctor(frame__.stack1_0__);
    frame__.stack0_0__->_items = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable__);
    System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable____ctor(frame__.stack1_1__);
    frame__.stack0_0__->_addJournal = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Int32_);
    System_Collections_Generic_List_Int32___ctor(frame__.stack1_2__);
    frame__.stack0_0__->_removeJournal = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_IUpdateable_);
    System_Collections_Generic_List_IUpdateable___ctor(frame__.stack1_0__);
    frame__.stack0_0__->_cachedFilteredItems = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 1;
    frame__.stack0_0__->_shouldRebuildCache = (bool)stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = filter;
    frame__.stack0_0__->_filter = frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = filterChangedSubscriber;
    frame__.stack0_0__->_filterChangedSubscriber = frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = filterChangedUnsubscriber;
    frame__.stack0_0__->_filterChangedUnsubscriber = frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = sort;
    frame__.stack0_0__->_sort = frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = sortChangedSubscriber;
    frame__.stack0_0__->_sortChangedSubscriber = frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = sortChangedUnsubscriber;
    frame__.stack0_0__->_sortChangedUnsubscriber = frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = this__;
    stack2_0__ = (intptr_t)Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__CompareAddJournalEntry__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_;
    frame__.stack1_8__ = il2c_new_delegate(System_Comparison_Game_AddJournalEntry_IUpdateable__, (System_Object*)frame__.stack1_7__, stack2_0__);
    frame__.stack0_0__->_addJournalSortComparison = frame__.stack1_8__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Game+SortingFilteringCollection(IUpdateable).ProcessRemoveJournal()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__ProcessRemoveJournal_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_* stack0_0__;
    System_Collections_Generic_List_Int32_* stack0_1__;
    System_Collections_Generic_List_IUpdateable_* stack0_3__;
    System_Comparison_Int32_* stack1_0__;
    Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_* stack1_1__;
    System_Collections_Generic_List_Int32_* stack1_2__;
} Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__ProcessRemoveJournal_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__ProcessRemoveJournal(Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    int32_t stack1_3__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__ProcessRemoveJournal_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_removeJournal;
    stack0_2__ = System_Collections_Generic_List_Int32__get_Count(frame__.stack0_1__);
    if (stack0_2__ != 0) goto IL_000e;
    il2c_return_unlink(&frame__);
IL_000e:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_removeJournal;
    frame__.stack1_0__ = *Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__RemoveJournalSortComparison_REF__;
    System_Collections_Generic_List_Int32__Sort__System_Comparison_Int32_(frame__.stack0_1__, frame__.stack1_0__);
    stack0_2__ = 0;
    local0__ = stack0_2__;
    goto IL_003d;
IL_0022:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_items;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->_removeJournal;
    stack2_0__ = local0__;
    stack1_3__ = System_Collections_Generic_List_Int32__get_Item__System_Int32(frame__.stack1_2__, stack2_0__);
    System_Collections_Generic_List_IUpdateable__RemoveAt__System_Int32(frame__.stack0_3__, stack1_3__);
    stack0_2__ = local0__;
    stack1_3__ = 1;
    stack0_2__ = stack0_2__ + stack1_3__;
    local0__ = stack0_2__;
IL_003d:
    stack0_2__ = local0__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->_removeJournal;
    stack1_3__ = System_Collections_Generic_List_Int32__get_Count(frame__.stack1_2__);
    if (stack0_2__ < stack1_3__) goto IL_0022;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_removeJournal;
    System_Collections_Generic_List_Int32__Clear(frame__.stack0_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Game+SortingFilteringCollection(IUpdateable).ProcessAddJournal()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__ProcessAddJournal_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_IUpdateable* local2__;
    Microsoft_Xna_Framework_IUpdateable* local3__;
    Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_* stack0_0__;
    System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable__* stack0_1__;
    Microsoft_Xna_Framework_IUpdateable* stack0_4__;
    System_Comparison_IUpdateable_* stack0_5__;
    System_Collections_Generic_List_IUpdateable_* stack0_6__;
    Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_* stack1_0__;
    System_Comparison_Game_AddJournalEntry_IUpdateable__* stack1_1__;
    System_Collections_Generic_List_IUpdateable_* stack1_2__;
    System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable__* stack1_4__;
    Microsoft_Xna_Framework_IUpdateable* stack1_5__;
    Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_* stack2_0__;
    System_Collections_Generic_List_IUpdateable_* stack2_1__;
    Microsoft_Xna_Framework_IUpdateable* stack2_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_3___type__;
    const Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_* stack0_3___value_ptr__;
} Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__ProcessAddJournal_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__ProcessAddJournal(Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    int32_t local1__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_ stack0_3__;
    memset(&stack0_3__, 0, sizeof stack0_3__);
    int32_t stack1_3__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__ProcessAddJournal_EXECUTION_FRAME__ frame__ =
        { NULL, 15, 1, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_), NULL };
    frame__.stack0_3___value_ptr__ = &stack0_3__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_addJournal;
    stack0_2__ = System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___get_Count(frame__.stack0_1__);
    if (stack0_2__ != 0) goto IL_000e;
    il2c_return_unlink(&frame__);
IL_000e:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_addJournal;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->_addJournalSortComparison;
    System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___Sort__System_Comparison_Game_AddJournalEntry_IUpdateable__(frame__.stack0_1__, frame__.stack1_1__);
    stack0_2__ = 0;
    local0__ = stack0_2__;
    stack0_2__ = 0;
    local1__ = stack0_2__;
    goto IL_006e;
IL_0025:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_addJournal;
    stack1_3__ = local0__;
    stack0_3__ = System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___get_Item__System_Int32(frame__.stack0_1__, stack1_3__);
    frame__.stack0_4__ = stack0_3__.Item;
    frame__.local2__ = frame__.stack0_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->_sort;
    frame__.stack1_5__ = frame__.local2__;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->_items;
    stack3_0__ = local1__;
    frame__.stack2_2__ = System_Collections_Generic_List_IUpdateable__get_Item__System_Int32(frame__.stack2_1__, stack3_0__);
    stack0_2__ = System_Comparison_IUpdateable__Invoke__Microsoft_Xna_Framework_IUpdateable_Microsoft_Xna_Framework_IUpdateable(frame__.stack0_5__, frame__.stack1_5__, frame__.stack2_2__);
    stack1_3__ = 0;
    if (stack0_2__ >= stack1_3__) goto IL_006a;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = frame__.local2__;
    Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__SubscribeToItemEvents__Microsoft_Xna_Framework_IUpdateable(frame__.stack0_0__, frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->_items;
    stack1_3__ = local1__;
    frame__.stack2_2__ = frame__.local2__;
    System_Collections_Generic_List_IUpdateable__Insert__System_Int32_Microsoft_Xna_Framework_IUpdateable(frame__.stack0_6__, stack1_3__, frame__.stack2_2__);
    stack0_2__ = local0__;
    stack1_3__ = 1;
    stack0_2__ = stack0_2__ + stack1_3__;
    local0__ = stack0_2__;
IL_006a:
    stack0_2__ = local1__;
    stack1_3__ = 1;
    stack0_2__ = stack0_2__ + stack1_3__;
    local1__ = stack0_2__;
IL_006e:
    stack0_2__ = local1__;
    frame__.stack1_0__ = this__;
    frame__.stack1_2__ = frame__.stack1_0__->_items;
    stack1_3__ = System_Collections_Generic_List_IUpdateable__get_Count(frame__.stack1_2__);
    if (stack0_2__ >= stack1_3__) goto IL_00b5;
    stack0_2__ = local0__;
    frame__.stack1_0__ = this__;
    frame__.stack1_4__ = frame__.stack1_0__->_addJournal;
    stack1_3__ = System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___get_Count(frame__.stack1_4__);
    if (stack0_2__ < stack1_3__) goto IL_0025;
    goto IL_00b5;
IL_008c:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_addJournal;
    stack1_3__ = local0__;
    stack0_3__ = System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___get_Item__System_Int32(frame__.stack0_1__, stack1_3__);
    frame__.stack0_4__ = stack0_3__.Item;
    frame__.local3__ = frame__.stack0_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = frame__.local3__;
    Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__SubscribeToItemEvents__Microsoft_Xna_Framework_IUpdateable(frame__.stack0_0__, frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->_items;
    frame__.stack1_5__ = frame__.local3__;
    System_Collections_Generic_List_IUpdateable__Add__Microsoft_Xna_Framework_IUpdateable(frame__.stack0_6__, frame__.stack1_5__);
    stack0_2__ = local0__;
    stack1_3__ = 1;
    stack0_2__ = stack0_2__ + stack1_3__;
    local0__ = stack0_2__;
IL_00b5:
    stack0_2__ = local0__;
    frame__.stack1_0__ = this__;
    frame__.stack1_4__ = frame__.stack1_0__->_addJournal;
    stack1_3__ = System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___get_Count(frame__.stack1_4__);
    if (stack0_2__ < stack1_3__) goto IL_008c;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_addJournal;
    System_Collections_Generic_List_Game_AddJournalEntry_IUpdateable___Clear(frame__.stack0_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Game+SortingFilteringCollection(IUpdateable).CompareAddJournalEntry(Microsoft.Xna.Framework.Game+AddJournalEntry(IUpdateable),Microsoft.Xna.Framework.Game+AddJournalEntry(IUpdateable))

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__CompareAddJournalEntry__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_* stack0_0__;
    System_Comparison_IUpdateable_* stack0_1__;
    Microsoft_Xna_Framework_IUpdateable* stack1_1__;
    Microsoft_Xna_Framework_IUpdateable* stack2_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_3___type__;
    const Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_* stack0_3___value_ptr__;
    const IL2C_RUNTIME_TYPE stack1_0___type__;
    const Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_* stack1_0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack2_0___type__;
    const Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_* stack2_0___value_ptr__;
} Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__CompareAddJournalEntry__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__CompareAddJournalEntry__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_(Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_* this__, Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_ x, Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_ y)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_ stack0_3__;
    memset(&stack0_3__, 0, sizeof stack0_3__);
    Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_ stack1_0__;
    memset(&stack1_0__, 0, sizeof stack1_0__);
    int32_t stack1_2__;
    Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_ stack2_0__;
    memset(&stack2_0__, 0, sizeof stack2_0__);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__CompareAddJournalEntry__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable__EXECUTION_FRAME__ frame__ =
        { NULL, 4, 3, NULL, NULL, NULL, NULL, il2c_typeof(Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_), NULL, il2c_typeof(Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_), NULL, il2c_typeof(Microsoft_Xna_Framework_Game_AddJournalEntry_IUpdateable_), NULL };
    frame__.stack0_3___value_ptr__ = &stack0_3__;
    frame__.stack1_0___value_ptr__ = &stack1_0__;
    frame__.stack2_0___value_ptr__ = &stack2_0__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_sort;
    stack1_0__ = x;
    frame__.stack1_1__ = stack1_0__.Item;
    stack2_0__ = y;
    frame__.stack2_1__ = stack2_0__.Item;
    stack0_2__ = System_Comparison_IUpdateable__Invoke__Microsoft_Xna_Framework_IUpdateable_Microsoft_Xna_Framework_IUpdateable(frame__.stack0_1__, frame__.stack1_1__, frame__.stack2_1__);
    local0__ = stack0_2__;
    stack0_2__ = local0__;
    if (stack0_2__ == 0) goto IL_001d;
    stack0_2__ = local0__;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_001d:
    stack0_3__ = x;
    stack0_2__ = stack0_3__.Order;
    stack1_0__ = y;
    stack1_2__ = stack1_0__.Order;
    stack0_2__ = stack0_2__ - stack1_2__;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Game+SortingFilteringCollection(IUpdateable).SubscribeToItemEvents(Microsoft.Xna.Framework.IUpdateable)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__SubscribeToItemEvents__Microsoft_Xna_Framework_IUpdateable_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_* stack0_0__;
    System_Action_IUpdateable_EventHandler_EventArgs__* stack0_1__;
    Microsoft_Xna_Framework_IUpdateable* stack1_0__;
    Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_* stack2_0__;
    System_EventHandler_EventArgs_* stack2_1__;
} Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__SubscribeToItemEvents__Microsoft_Xna_Framework_IUpdateable_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__SubscribeToItemEvents__Microsoft_Xna_Framework_IUpdateable(Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_* this__, Microsoft_Xna_Framework_IUpdateable* item)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    intptr_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__SubscribeToItemEvents__Microsoft_Xna_Framework_IUpdateable_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_filterChangedSubscriber;
    frame__.stack1_0__ = item;
    frame__.stack2_0__ = this__;
    stack3_0__ = (intptr_t)Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__Item_FilterPropertyChanged__System_Object_System_EventArgs;
    frame__.stack2_1__ = il2c_new_delegate(System_EventHandler_EventArgs_, (System_Object*)frame__.stack2_0__, stack3_0__);
    System_Action_IUpdateable_EventHandler_EventArgs___Invoke__Microsoft_Xna_Framework_IUpdateable_System_EventHandler_EventArgs_(frame__.stack0_1__, frame__.stack1_0__, frame__.stack2_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_sortChangedSubscriber;
    frame__.stack1_0__ = item;
    frame__.stack2_0__ = this__;
    stack3_0__ = (intptr_t)Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__Item_SortPropertyChanged__System_Object_System_EventArgs;
    frame__.stack2_1__ = il2c_new_delegate(System_EventHandler_EventArgs_, (System_Object*)frame__.stack2_0__, stack3_0__);
    System_Action_IUpdateable_EventHandler_EventArgs___Invoke__Microsoft_Xna_Framework_IUpdateable_System_EventHandler_EventArgs_(frame__.stack0_1__, frame__.stack1_0__, frame__.stack2_1__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(IUpdateable)
System_Collections_Generic_IEnumerable_IUpdateable__VTABLE_DECL__ Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__System_Collections_Generic_IEnumerable_IUpdateable__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_, System_Collections_Generic_IEnumerable_IUpdateable_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_IUpdateable_* (*)(void*))Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.ICollection(IUpdateable)
System_Collections_Generic_ICollection_IUpdateable__VTABLE_DECL__ Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__System_Collections_Generic_ICollection_IUpdateable__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_, System_Collections_Generic_ICollection_IUpdateable_),
    .get_Count = (int32_t (*)(void*))Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__get_Count,
    .get_IsReadOnly = (bool (*)(void*))Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__get_IsReadOnly,
    .Add__Microsoft_Xna_Framework_IUpdateable = (void (*)(void*, Microsoft_Xna_Framework_IUpdateable*))Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__Add__Microsoft_Xna_Framework_IUpdateable,
    .Clear = (void (*)(void*))Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__Clear,
    .Contains__Microsoft_Xna_Framework_IUpdateable = (bool (*)(void*, Microsoft_Xna_Framework_IUpdateable*))Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__Contains__Microsoft_Xna_Framework_IUpdateable,
    .CopyTo__System_Array__Microsoft_Xna_Framework_IUpdateable_System_Int32 = (void (*)(void*, il2c_arraytype(Microsoft_Xna_Framework_IUpdateable)*, int32_t))Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__CopyTo__System_Array__Microsoft_Xna_Framework_IUpdateable_System_Int32,
    .Remove__Microsoft_Xna_Framework_IUpdateable = (bool (*)(void*, Microsoft_Xna_Framework_IUpdateable*))Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable__Remove__Microsoft_Xna_Framework_IUpdateable,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_, "Microsoft.Xna.Framework.Game+SortingFilteringCollection(IUpdateable)", IL2C_TYPE_REFERENCE, sizeof(Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_), System_Object, 11, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_, _items)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_, _addJournal)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_, _addJournalSortComparison)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_, _removeJournal)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_, _cachedFilteredItems)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_, _filter)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_, _sort)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_, _filterChangedSubscriber)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_, _filterChangedUnsubscriber)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_, _sortChangedSubscriber)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_, _sortChangedUnsubscriber)
    IL2C_RUNTIME_TYPE_INTERFACE(Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_, System_Collections_Generic_IEnumerable_IUpdateable_)
    IL2C_RUNTIME_TYPE_INTERFACE(Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_, System_Collections_Generic_ICollection_IUpdateable_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
