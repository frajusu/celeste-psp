// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.OuiJournalProgress

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiJournalProgress

extern /* private */ System_String* Celeste_OuiJournalProgress_CompletionIcon__Celeste_AreaStats(Celeste_OuiJournalProgress* this__, Celeste_AreaStats* data);
extern /* private */ void Celeste_OuiJournalProgress_DrawIcon__Microsoft_Xna_Framework_Vector2_System_Boolean_System_String(Celeste_OuiJournalProgress* this__, Microsoft_Xna_Framework_Vector2 pos, bool obtained, System_String* icon);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.OuiJournalProgress

///////////////////////////////////////
// [3] Celeste.OuiJournalProgress..ctor(Celeste.OuiJournal)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_OuiJournalProgress__ctor__Celeste_OuiJournal_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiJournalProgress__ctor__Celeste_OuiJournal_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AreaStats* area;
    Celeste_AreaData* areaData;
    System_String* text;
    System_Collections_Generic_List_String_* list;
    Celeste_OuiJournalPage_IconsCell* iconsCell;
    Celeste_OuiJournalPage_Row* row;
    Celeste_OuiJournalPage_Row* row2;
    Celeste_OuiJournalProgress* stack0_0__;
    Celeste_SaveData* stack0_1__;
    Celeste_OuiJournalPage_Table* stack0_3__;
    System_Collections_Generic_List_AreaStats_* stack0_4__;
    Celeste_AreaStats* stack0_8__;
    Celeste_AreaData* stack0_9__;
    Celeste_OuiJournalPage_Row* stack0_10__;
    il2c_arraytype(Celeste_ModeProperties)* stack0_12__;
    Celeste_ModeProperties* stack0_13__;
    System_String* stack0_15__;
    il2c_arraytype(Celeste_AreaModeStats)* stack0_16__;
    Celeste_AreaModeStats* stack0_17__;
    System_Collections_Generic_List_String_* stack0_18__;
    Celeste_OuiJournalPage_IconsCell* stack0_19__;
    Celeste_OuiJournal* stack1_0__;
    System_String* stack1_1__;
    Celeste_OuiJournalPage_Table* stack1_2__;
    Celeste_OuiJournalPage_IconCell* stack1_4__;
    Celeste_SaveData* stack1_5__;
    Celeste_OuiJournalPage_TextCell* stack1_6__;
    Celeste_AreaStats* stack1_10__;
    il2c_arraytype(Celeste_AreaModeStats)* stack1_11__;
    Celeste_AreaData* stack1_13__;
    il2c_arraytype(System_String)* stack1_14__;
    Celeste_OuiJournalPage_IconsCell* stack1_15__;
    Celeste_AreaModeStats* stack1_16__;
    System_String* stack2_0__;
    Celeste_OuiJournalPage_TextCell* stack2_1__;
    Celeste_OuiJournalPage_EmptyCell* stack2_3__;
    Celeste_OuiJournalPage_IconCell* stack2_4__;
    Celeste_OuiJournalProgress* stack2_7__;
    Celeste_AreaData* stack2_8__;
    il2c_arraytype(Celeste_ModeProperties)* stack2_9__;
    Celeste_ModeProperties* stack2_10__;
    il2c_arraytype(System_String)* stack2_12__;
    Celeste_OuiJournalPage_IconsCell* stack2_13__;
    System_Collections_Generic_List_String_* stack2_15__;
    Celeste_SaveData* stack3_3__;
    Celeste_OuiJournalProgress* stack4_1__;
    System_String* stack4_3__;
    Celeste_AreaStats* stack4_4__;
    Celeste_AreaStats* stack5_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_AreaStats__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_5___type__;
    const System_Collections_Generic_List_AreaStats__Enumerator* stack0_5___value_ptr__;
} Celeste_OuiJournalProgress__ctor__Celeste_OuiJournal_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiJournalProgress__ctor__Celeste_OuiJournal(Celeste_OuiJournalProgress* this__, Celeste_OuiJournal* journal)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_AreaStats__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);
    volatile int32_t local7__ = 0;
    volatile int32_t i = 0;
    volatile int32_t j = 0;
    volatile int32_t k = 0;
    volatile int32_t l = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    System_Collections_Generic_List_AreaStats__Enumerator stack0_5__;
    memset(&stack0_5__, 0, sizeof stack0_5__);
    System_Collections_Generic_List_AreaStats__Enumerator* stack0_6__;
    bool stack0_7__;
    untyped_ptr stack0_11__;
    int32_t* stack0_14__;
    int64_t stack0_20__;
    int32_t stack1_3__;
    untyped_ptr stack1_7__;
    int32_t* stack1_8__;
    int64_t stack1_9__;
    uintptr_t stack1_12__;
    float stack1_17__;
    float stack2_2__;
    untyped_ptr stack2_5__;
    Microsoft_Xna_Framework_Vector2 stack2_6__;
    int32_t* stack2_11__;
    int32_t stack2_14__;
    untyped_ptr stack3_0__;
    float stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    int32_t stack3_4__;
    float stack4_0__;
    Microsoft_Xna_Framework_Color stack4_2__;
    bool stack4_5__;
    Microsoft_Xna_Framework_Color stack5_0__;
    float stack5_1__;
    float stack6_0__;
    int32_t stack6_1__;
    int32_t stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiJournalProgress__ctor__Celeste_OuiJournal_EXECUTION_FRAME__ frame__ =
        { NULL, 49, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_AreaStats__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_AreaStats__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_5___value_ptr__ = &stack0_5__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = journal;
    Celeste_OuiJournalPage__ctor__Celeste_OuiJournal((Celeste_OuiJournalPage*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = Scan_string541__;
    frame__.stack0_0__->PageTexture = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Celeste_OuiJournalPage_Table);
    Celeste_OuiJournalPage_Table__ctor(frame__.stack1_2__);
    frame__.stack2_0__ = Scan_string3916__;
    stack3_0__ = NULL;
    frame__.stack2_0__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack2_0__, (Celeste_Language*)stack3_0__);
    stack3_1__ = 0.0f;
    stack4_0__ = 0.5f;
    memset(&stack3_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_2__, stack3_1__, stack4_0__);
    stack4_0__ = 1.0f;
    stack5_0__ = Microsoft_Xna_Framework_Color_get_Black();
    stack6_0__ = 0.7f;
    stack5_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack5_0__, stack6_0__);
    stack6_0__ = 0.0f;
    stack7_0__ = 0;
    frame__.stack2_1__ = il2c_get_uninitialized_object(Celeste_OuiJournalPage_TextCell);
    Celeste_OuiJournalPage_TextCell__ctor__System_String_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Color_System_Single_System_Boolean(frame__.stack2_1__, frame__.stack2_0__, stack3_2__, stack4_0__, stack5_0__, stack6_0__, (bool)stack7_0__);
    frame__.stack1_2__ = Celeste_OuiJournalPage_Table_AddColumn__Celeste_OuiJournalPage_Cell(frame__.stack1_2__, (Celeste_OuiJournalPage_Cell*)frame__.stack2_1__);
    stack2_2__ = 20.0f;
    frame__.stack2_3__ = il2c_get_uninitialized_object(Celeste_OuiJournalPage_EmptyCell);
    Celeste_OuiJournalPage_EmptyCell__ctor__System_Single(frame__.stack2_3__, stack2_2__);
    frame__.stack1_2__ = Celeste_OuiJournalPage_Table_AddColumn__Celeste_OuiJournalPage_Cell(frame__.stack1_2__, (Celeste_OuiJournalPage_Cell*)frame__.stack2_3__);
    stack2_2__ = 64.0f;
    frame__.stack2_3__ = il2c_get_uninitialized_object(Celeste_OuiJournalPage_EmptyCell);
    Celeste_OuiJournalPage_EmptyCell__ctor__System_Single(frame__.stack2_3__, stack2_2__);
    frame__.stack1_2__ = Celeste_OuiJournalPage_Table_AddColumn__Celeste_OuiJournalPage_Cell(frame__.stack1_2__, (Celeste_OuiJournalPage_Cell*)frame__.stack2_3__);
    stack2_2__ = 64.0f;
    frame__.stack2_3__ = il2c_get_uninitialized_object(Celeste_OuiJournalPage_EmptyCell);
    Celeste_OuiJournalPage_EmptyCell__ctor__System_Single(frame__.stack2_3__, stack2_2__);
    frame__.stack1_2__ = Celeste_OuiJournalPage_Table_AddColumn__Celeste_OuiJournalPage_Cell(frame__.stack1_2__, (Celeste_OuiJournalPage_Cell*)frame__.stack2_3__);
    stack2_2__ = 100.0f;
    frame__.stack2_3__ = il2c_get_uninitialized_object(Celeste_OuiJournalPage_EmptyCell);
    Celeste_OuiJournalPage_EmptyCell__ctor__System_Single(frame__.stack2_3__, stack2_2__);
    frame__.stack1_2__ = Celeste_OuiJournalPage_Table_AddColumn__Celeste_OuiJournalPage_Cell(frame__.stack1_2__, (Celeste_OuiJournalPage_Cell*)frame__.stack2_3__);
    frame__.stack2_0__ = Scan_string3065__;
    stack3_1__ = 150.0f;
    frame__.stack2_4__ = il2c_get_uninitialized_object(Celeste_OuiJournalPage_IconCell);
    Celeste_OuiJournalPage_IconCell__ctor__System_String_System_Single(frame__.stack2_4__, frame__.stack2_0__, stack3_1__);
    frame__.stack1_2__ = Celeste_OuiJournalPage_Table_AddColumn__Celeste_OuiJournalPage_Cell(frame__.stack1_2__, (Celeste_OuiJournalPage_Cell*)frame__.stack2_4__);
    frame__.stack2_0__ = Scan_string3917__;
    stack3_1__ = 100.0f;
    frame__.stack2_4__ = il2c_get_uninitialized_object(Celeste_OuiJournalPage_IconCell);
    Celeste_OuiJournalPage_IconCell__ctor__System_String_System_Single(frame__.stack2_4__, frame__.stack2_0__, stack3_1__);
    frame__.stack1_2__ = Celeste_OuiJournalPage_Table_AddColumn__Celeste_OuiJournalPage_Cell(frame__.stack1_2__, (Celeste_OuiJournalPage_Cell*)frame__.stack2_4__);
    frame__.stack0_0__->table = frame__.stack1_2__;
    frame__.stack0_1__ = *Celeste_SaveData_Instance_REF__;
    stack0_2__ = Celeste_SaveData_get_UnlockedModes(frame__.stack0_1__);
    stack1_3__ = 2;
    if (stack0_2__ < stack1_3__) goto IL_00e7;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->table;
    frame__.stack1_1__ = Scan_string3918__;
    stack2_2__ = 100.0f;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Celeste_OuiJournalPage_IconCell);
    Celeste_OuiJournalPage_IconCell__ctor__System_String_System_Single(frame__.stack1_4__, frame__.stack1_1__, stack2_2__);
    frame__.stack0_3__ = Celeste_OuiJournalPage_Table_AddColumn__Celeste_OuiJournalPage_Cell(frame__.stack0_3__, (Celeste_OuiJournalPage_Cell*)frame__.stack1_4__);
IL_00e7:
    frame__.stack0_1__ = *Celeste_SaveData_Instance_REF__;
    stack0_2__ = Celeste_SaveData_get_UnlockedModes(frame__.stack0_1__);
    stack1_3__ = 3;
    if (stack0_2__ < stack1_3__) goto IL_010f;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->table;
    frame__.stack1_1__ = Scan_string3919__;
    stack2_2__ = 100.0f;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Celeste_OuiJournalPage_IconCell);
    Celeste_OuiJournalPage_IconCell__ctor__System_String_System_Single(frame__.stack1_4__, frame__.stack1_1__, stack2_2__);
    frame__.stack0_3__ = Celeste_OuiJournalPage_Table_AddColumn__Celeste_OuiJournalPage_Cell(frame__.stack0_3__, (Celeste_OuiJournalPage_Cell*)frame__.stack1_4__);
IL_010f:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->table;
    frame__.stack1_1__ = Scan_string3920__;
    stack2_2__ = 220.0f;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Celeste_OuiJournalPage_IconCell);
    Celeste_OuiJournalPage_IconCell__ctor__System_String_System_Single(frame__.stack1_4__, frame__.stack1_1__, stack2_2__);
    frame__.stack0_3__ = Celeste_OuiJournalPage_Table_AddColumn__Celeste_OuiJournalPage_Cell(frame__.stack0_3__, (Celeste_OuiJournalPage_Cell*)frame__.stack1_4__);
    frame__.stack0_1__ = *Celeste_SaveData_Instance_REF__;
    frame__.stack0_4__ = frame__.stack0_1__->Areas;
    stack0_5__ = System_Collections_Generic_List_AreaStats__GetEnumerator(frame__.stack0_4__);
    local0__ = stack0_5__;
    il2c_try(nest0, Celeste_OuiJournalProgress__ctor__Celeste_OuiJournal_ExceptionFilter0__)
    {
        goto IL_0471;
    IL_013f:
        stack0_6__ = &local0__;
        frame__.stack0_8__ = System_Collections_Generic_List_AreaStats__Enumerator_get_Current(stack0_6__);
        frame__.area = frame__.stack0_8__;
        frame__.stack0_8__ = frame__.area;
        stack0_2__ = frame__.stack0_8__->ID;
        frame__.stack0_9__ = Celeste_AreaData_Get__System_Int32(stack0_2__);
        frame__.areaData = frame__.stack0_9__;
        frame__.stack0_9__ = frame__.areaData;
        stack0_7__ = frame__.stack0_9__->Interlude;
        if (stack0_7__ != false) goto IL_0471;
        frame__.stack0_9__ = frame__.areaData;
        stack0_2__ = frame__.stack0_9__->ID;
        frame__.stack1_5__ = *Celeste_SaveData_Instance_REF__;
        stack1_3__ = frame__.stack1_5__->UnlockedAreas;
        if (stack0_2__ <= stack1_3__) goto IL_0175;
        il2c_leave(nest0, 0);
    IL_0175:
        stack0_11__ = NULL;
        frame__.text = (System_String*)stack0_11__;
        frame__.stack0_9__ = frame__.areaData;
        frame__.stack0_12__ = frame__.stack0_9__->Mode;
        stack1_3__ = 0;
        frame__.stack0_13__ = il2c_array_item(frame__.stack0_12__, Celeste_ModeProperties*, stack1_3__);
        stack0_2__ = frame__.stack0_13__->TotalStrawberries;
        stack1_3__ = 0;
        if (stack0_2__ > stack1_3__) goto IL_0190;
        frame__.stack0_8__ = frame__.area;
        stack0_2__ = Celeste_AreaStats_get_TotalStrawberries(frame__.stack0_8__);
        stack1_3__ = 0;
        if (stack0_2__ <= stack1_3__) goto IL_01cf;
    IL_0190:
        frame__.stack0_8__ = frame__.area;
        stack0_2__ = Celeste_AreaStats_get_TotalStrawberries(frame__.stack0_8__);
        local7__ = stack0_2__;
        stack0_14__ = &local7__;
        frame__.stack0_15__ = System_Int32_ToString(stack0_14__);
        frame__.text = frame__.stack0_15__;
        frame__.stack0_8__ = frame__.area;
        frame__.stack0_16__ = frame__.stack0_8__->Modes;
        stack1_3__ = 0;
        frame__.stack0_17__ = il2c_array_item(frame__.stack0_16__, Celeste_AreaModeStats*, stack1_3__);
        stack0_7__ = frame__.stack0_17__->Completed;
        if (stack0_7__ == false) goto IL_01d5;
        frame__.stack0_15__ = frame__.text;
        frame__.stack1_1__ = Scan_string254__;
        frame__.stack2_8__ = frame__.areaData;
        frame__.stack2_9__ = frame__.stack2_8__->Mode;
        stack3_4__ = 0;
        frame__.stack2_10__ = il2c_array_item(frame__.stack2_9__, Celeste_ModeProperties*, stack3_4__);
        stack2_11__ = &frame__.stack2_10__->TotalStrawberries;
        frame__.stack2_0__ = System_Int32_ToString(stack2_11__);
        frame__.stack0_15__ = System_String_Concat__System_String_System_String_System_String(frame__.stack0_15__, frame__.stack1_1__, frame__.stack2_0__);
        frame__.text = frame__.stack0_15__;
        goto IL_01d5;
    IL_01cf:
        frame__.stack0_15__ = Scan_string252__;
        frame__.text = frame__.stack0_15__;
    IL_01d5:
        frame__.stack0_18__ = il2c_get_uninitialized_object(System_Collections_Generic_List_String_);
        System_Collections_Generic_List_String___ctor(frame__.stack0_18__);
        frame__.list = frame__.stack0_18__;
        stack0_2__ = 0;
        i = stack0_2__;
        goto IL_020f;
    IL_01e1:
        frame__.stack0_8__ = frame__.area;
        frame__.stack0_16__ = frame__.stack0_8__->Modes;
        stack1_3__ = i;
        frame__.stack0_17__ = il2c_array_item(frame__.stack0_16__, Celeste_AreaModeStats*, stack1_3__);
        stack0_7__ = frame__.stack0_17__->HeartGem;
        if (stack0_7__ == false) goto IL_0209;
        frame__.stack0_18__ = frame__.list;
        frame__.stack1_1__ = Scan_string2626__;
        stack2_11__ = &i;
        frame__.stack2_0__ = System_Int32_ToString(stack2_11__);
        frame__.stack1_1__ = System_String_Concat__System_String_System_String(frame__.stack1_1__, frame__.stack2_0__);
        System_Collections_Generic_List_String__Add__System_String(frame__.stack0_18__, frame__.stack1_1__);
    IL_0209:
        stack0_2__ = i;
        stack1_3__ = 1;
        stack0_2__ = stack0_2__ + stack1_3__;
        i = stack0_2__;
    IL_020f:
        stack0_2__ = i;
        frame__.stack1_10__ = frame__.area;
        frame__.stack1_11__ = frame__.stack1_10__->Modes;
        stack1_12__ = (uintptr_t)frame__.stack1_11__->Length;
        stack1_3__ = (int32_t)stack1_12__;
        if (stack0_2__ < stack1_3__) goto IL_01e1;
        frame__.stack0_18__ = frame__.list;
        stack0_2__ = System_Collections_Generic_List_String__get_Count(frame__.stack0_18__);
        stack1_3__ = 0;
        if (stack0_2__ > stack1_3__) goto IL_0231;
        frame__.stack0_18__ = frame__.list;
        frame__.stack1_1__ = Scan_string2871__;
        System_Collections_Generic_List_String__Add__System_String(frame__.stack0_18__, frame__.stack1_1__);
    IL_0231:
        frame__.stack0_0__ = this__;
        frame__.stack0_3__ = frame__.stack0_0__->table;
        frame__.stack0_10__ = Celeste_OuiJournalPage_Table_AddRow(frame__.stack0_3__);
        frame__.stack1_13__ = frame__.areaData;
        frame__.stack1_1__ = frame__.stack1_13__->Name;
        stack2_5__ = NULL;
        frame__.stack1_1__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_1__, (Celeste_Language*)stack2_5__);
        stack2_2__ = 1.0f;
        stack3_1__ = 0.5f;
        memset(&stack2_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
        Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_6__, stack2_2__, stack3_1__);
        stack3_1__ = 0.6f;
        frame__.stack4_1__ = this__;
        stack4_2__ = frame__.stack4_1__->TextColor;
        stack5_1__ = 0.0f;
        stack6_1__ = 0;
        frame__.stack1_6__ = il2c_get_uninitialized_object(Celeste_OuiJournalPage_TextCell);
        Celeste_OuiJournalPage_TextCell__ctor__System_String_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Color_System_Single_System_Boolean(frame__.stack1_6__, frame__.stack1_1__, stack2_6__, stack3_1__, stack4_2__, stack5_1__, (bool)stack6_1__);
        frame__.stack0_10__ = Celeste_OuiJournalPage_Row_Add__Celeste_OuiJournalPage_Cell(frame__.stack0_10__, (Celeste_OuiJournalPage_Cell*)frame__.stack1_6__);
        stack1_7__ = NULL;
        frame__.stack0_10__ = Celeste_OuiJournalPage_Row_Add__Celeste_OuiJournalPage_Cell(frame__.stack0_10__, (Celeste_OuiJournalPage_Cell*)stack1_7__);
        stack1_3__ = 1;
        frame__.stack1_14__ = il2c_new_array(System_String, stack1_3__);
        frame__.stack2_12__ = frame__.stack1_14__;
        stack3_4__ = 0;
        frame__.stack4_1__ = this__;
        frame__.stack5_2__ = frame__.area;
        frame__.stack4_3__ = Celeste_OuiJournalProgress_CompletionIcon__Celeste_AreaStats(frame__.stack4_1__, frame__.stack5_2__);
        il2c_array_item(frame__.stack2_12__, System_String*, stack3_4__) = frame__.stack4_3__;
        frame__.stack1_15__ = il2c_get_uninitialized_object(Celeste_OuiJournalPage_IconsCell);
        Celeste_OuiJournalPage_IconsCell__ctor__System_Array__System_String(frame__.stack1_15__, frame__.stack1_14__);
        frame__.stack2_13__ = frame__.stack1_15__;
        frame__.iconsCell = frame__.stack2_13__;
        frame__.stack0_10__ = Celeste_OuiJournalPage_Row_Add__Celeste_OuiJournalPage_Cell(frame__.stack0_10__, (Celeste_OuiJournalPage_Cell*)frame__.stack1_15__);
        frame__.row = frame__.stack0_10__;
        frame__.stack0_9__ = frame__.areaData;
        stack0_7__ = frame__.stack0_9__->CanFullClear;
        if (stack0_7__ == false) goto IL_02e4;
        frame__.stack0_10__ = frame__.row;
        stack1_3__ = 1;
        frame__.stack1_14__ = il2c_new_array(System_String, stack1_3__);
        frame__.stack2_12__ = frame__.stack1_14__;
        stack3_4__ = 0;
        frame__.stack4_4__ = frame__.area;
        stack4_5__ = frame__.stack4_4__->Cassette;
        if (stack4_5__ != false) goto IL_02b8;
        frame__.stack4_3__ = Scan_string2871__;
        goto IL_02bd;
    IL_02b8:
        frame__.stack4_3__ = Scan_string1752__;
    IL_02bd:
        il2c_array_item(frame__.stack2_12__, System_String*, stack3_4__) = frame__.stack4_3__;
        frame__.stack1_15__ = il2c_get_uninitialized_object(Celeste_OuiJournalPage_IconsCell);
        Celeste_OuiJournalPage_IconsCell__ctor__System_Array__System_String(frame__.stack1_15__, frame__.stack1_14__);
        frame__.stack0_10__ = Celeste_OuiJournalPage_Row_Add__Celeste_OuiJournalPage_Cell(frame__.stack0_10__, (Celeste_OuiJournalPage_Cell*)frame__.stack1_15__);
        frame__.stack0_10__ = frame__.row;
        stack1_17__ = -32.0f;
        frame__.stack2_15__ = frame__.list;
        frame__.stack2_12__ = System_Collections_Generic_List_String__ToArray(frame__.stack2_15__);
        frame__.stack1_15__ = il2c_get_uninitialized_object(Celeste_OuiJournalPage_IconsCell);
        Celeste_OuiJournalPage_IconsCell__ctor__System_Single_System_Array__System_String(frame__.stack1_15__, stack1_17__, frame__.stack2_12__);
        frame__.stack0_10__ = Celeste_OuiJournalPage_Row_Add__Celeste_OuiJournalPage_Cell(frame__.stack0_10__, (Celeste_OuiJournalPage_Cell*)frame__.stack1_15__);
        goto IL_02fb;
    IL_02e4:
        frame__.stack0_19__ = frame__.iconsCell;
        stack1_3__ = 3;
        frame__.stack0_19__->SpreadOverColumns = stack1_3__;
        frame__.stack0_10__ = frame__.row;
        stack1_7__ = NULL;
        frame__.stack0_10__ = Celeste_OuiJournalPage_Row_Add__Celeste_OuiJournalPage_Cell(frame__.stack0_10__, (Celeste_OuiJournalPage_Cell*)stack1_7__);
        stack1_7__ = NULL;
        frame__.stack0_10__ = Celeste_OuiJournalPage_Row_Add__Celeste_OuiJournalPage_Cell(frame__.stack0_10__, (Celeste_OuiJournalPage_Cell*)stack1_7__);
    IL_02fb:
        frame__.stack0_10__ = frame__.row;
        frame__.stack1_1__ = frame__.text;
        frame__.stack2_7__ = this__;
        stack2_6__ = frame__.stack2_7__->TextJustify;
        stack3_1__ = 0.5f;
        frame__.stack4_1__ = this__;
        stack4_2__ = frame__.stack4_1__->TextColor;
        stack5_1__ = 0.0f;
        stack6_1__ = 0;
        frame__.stack1_6__ = il2c_get_uninitialized_object(Celeste_OuiJournalPage_TextCell);
        Celeste_OuiJournalPage_TextCell__ctor__System_String_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Color_System_Single_System_Boolean(frame__.stack1_6__, frame__.stack1_1__, stack2_6__, stack3_1__, stack4_2__, stack5_1__, (bool)stack6_1__);
        frame__.stack0_10__ = Celeste_OuiJournalPage_Row_Add__Celeste_OuiJournalPage_Cell(frame__.stack0_10__, (Celeste_OuiJournalPage_Cell*)frame__.stack1_6__);
        frame__.stack0_9__ = frame__.areaData;
        stack0_7__ = frame__.stack0_9__->IsFinal;
        if (stack0_7__ == false) goto IL_0397;
        frame__.stack0_10__ = frame__.row;
        frame__.stack1_10__ = frame__.area;
        frame__.stack1_11__ = frame__.stack1_10__->Modes;
        stack2_14__ = 0;
        frame__.stack1_16__ = il2c_array_item(frame__.stack1_11__, Celeste_AreaModeStats*, stack2_14__);
        stack1_3__ = frame__.stack1_16__->Deaths;
        frame__.stack1_1__ = Celeste_Dialog_Deaths__System_Int32(stack1_3__);
        frame__.stack2_7__ = this__;
        stack2_6__ = frame__.stack2_7__->TextJustify;
        stack3_1__ = 0.5f;
        frame__.stack4_1__ = this__;
        stack4_2__ = frame__.stack4_1__->TextColor;
        stack5_1__ = 0.0f;
        stack6_1__ = 0;
        frame__.stack1_6__ = il2c_get_uninitialized_object(Celeste_OuiJournalPage_TextCell);
        Celeste_OuiJournalPage_TextCell__ctor__System_String_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Color_System_Single_System_Boolean(frame__.stack1_6__, frame__.stack1_1__, stack2_6__, stack3_1__, stack4_2__, stack5_1__, (bool)stack6_1__);
        frame__.stack2_1__ = frame__.stack1_6__;
        frame__.stack3_3__ = *Celeste_SaveData_Instance_REF__;
        stack3_4__ = Celeste_SaveData_get_UnlockedModes(frame__.stack3_3__);
        frame__.stack2_1__->SpreadOverColumns = stack3_4__;
        frame__.stack0_10__ = Celeste_OuiJournalPage_Row_Add__Celeste_OuiJournalPage_Cell(frame__.stack0_10__, (Celeste_OuiJournalPage_Cell*)frame__.stack1_6__);
        stack0_2__ = 0;
        j = stack0_2__;
        goto IL_0382;
    IL_0373:
        frame__.stack0_10__ = frame__.row;
        stack1_7__ = NULL;
        frame__.stack0_10__ = Celeste_OuiJournalPage_Row_Add__Celeste_OuiJournalPage_Cell(frame__.stack0_10__, (Celeste_OuiJournalPage_Cell*)stack1_7__);
        stack0_2__ = j;
        stack1_3__ = 1;
        stack0_2__ = stack0_2__ + stack1_3__;
        j = stack0_2__;
    IL_0382:
        stack0_2__ = j;
        frame__.stack1_5__ = *Celeste_SaveData_Instance_REF__;
        stack1_3__ = Celeste_SaveData_get_UnlockedModes(frame__.stack1_5__);
        stack2_14__ = 1;
        stack1_3__ = stack1_3__ - stack2_14__;
        if (stack0_2__ < stack1_3__) goto IL_0373;
        goto IL_041f;
    IL_0397:
        stack0_2__ = 0;
        k = stack0_2__;
        goto IL_040e;
    IL_039c:
        frame__.stack0_9__ = frame__.areaData;
        stack1_3__ = k;
        stack0_7__ = Celeste_AreaData_HasMode__Celeste_AreaMode(frame__.stack0_9__, (Celeste_AreaMode)stack1_3__);
        if (stack0_7__ == false) goto IL_03df;
        frame__.stack0_10__ = frame__.row;
        frame__.stack1_10__ = frame__.area;
        frame__.stack1_11__ = frame__.stack1_10__->Modes;
        stack2_14__ = k;
        frame__.stack1_16__ = il2c_array_item(frame__.stack1_11__, Celeste_AreaModeStats*, stack2_14__);
        stack1_3__ = frame__.stack1_16__->Deaths;
        frame__.stack1_1__ = Celeste_Dialog_Deaths__System_Int32(stack1_3__);
        frame__.stack2_7__ = this__;
        stack2_6__ = frame__.stack2_7__->TextJustify;
        stack3_1__ = 0.5f;
        frame__.stack4_1__ = this__;
        stack4_2__ = frame__.stack4_1__->TextColor;
        stack5_1__ = 0.0f;
        stack6_1__ = 0;
        frame__.stack1_6__ = il2c_get_uninitialized_object(Celeste_OuiJournalPage_TextCell);
        Celeste_OuiJournalPage_TextCell__ctor__System_String_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Color_System_Single_System_Boolean(frame__.stack1_6__, frame__.stack1_1__, stack2_6__, stack3_1__, stack4_2__, stack5_1__, (bool)stack6_1__);
        frame__.stack0_10__ = Celeste_OuiJournalPage_Row_Add__Celeste_OuiJournalPage_Cell(frame__.stack0_10__, (Celeste_OuiJournalPage_Cell*)frame__.stack1_6__);
        goto IL_0408;
    IL_03df:
        frame__.stack0_10__ = frame__.row;
        frame__.stack1_1__ = Scan_string252__;
        frame__.stack2_7__ = this__;
        stack2_6__ = frame__.stack2_7__->TextJustify;
        stack3_1__ = 0.5f;
        frame__.stack4_1__ = this__;
        stack4_2__ = frame__.stack4_1__->TextColor;
        stack5_1__ = 0.0f;
        stack6_1__ = 0;
        frame__.stack1_6__ = il2c_get_uninitialized_object(Celeste_OuiJournalPage_TextCell);
        Celeste_OuiJournalPage_TextCell__ctor__System_String_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Color_System_Single_System_Boolean(frame__.stack1_6__, frame__.stack1_1__, stack2_6__, stack3_1__, stack4_2__, stack5_1__, (bool)stack6_1__);
        frame__.stack0_10__ = Celeste_OuiJournalPage_Row_Add__Celeste_OuiJournalPage_Cell(frame__.stack0_10__, (Celeste_OuiJournalPage_Cell*)frame__.stack1_6__);
    IL_0408:
        stack0_2__ = k;
        stack1_3__ = 1;
        stack0_2__ = stack0_2__ + stack1_3__;
        k = stack0_2__;
    IL_040e:
        stack0_2__ = k;
        frame__.stack1_5__ = *Celeste_SaveData_Instance_REF__;
        stack1_3__ = Celeste_SaveData_get_UnlockedModes(frame__.stack1_5__);
        if (stack0_2__ < stack1_3__) goto IL_039c;
    IL_041f:
        frame__.stack0_8__ = frame__.area;
        stack0_20__ = Celeste_AreaStats_get_TotalTimePlayed(frame__.stack0_8__);
        stack1_3__ = 0;
        stack1_9__ = (int64_t)stack1_3__;
        if (stack0_20__ <= stack1_9__) goto IL_045a;
        frame__.stack0_10__ = frame__.row;
        frame__.stack1_10__ = frame__.area;
        stack1_9__ = Celeste_AreaStats_get_TotalTimePlayed(frame__.stack1_10__);
        frame__.stack1_1__ = Celeste_Dialog_Time__System_Int64(stack1_9__);
        frame__.stack2_7__ = this__;
        stack2_6__ = frame__.stack2_7__->TextJustify;
        stack3_1__ = 0.5f;
        frame__.stack4_1__ = this__;
        stack4_2__ = frame__.stack4_1__->TextColor;
        stack5_1__ = 0.0f;
        stack6_1__ = 0;
        frame__.stack1_6__ = il2c_get_uninitialized_object(Celeste_OuiJournalPage_TextCell);
        Celeste_OuiJournalPage_TextCell__ctor__System_String_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Color_System_Single_System_Boolean(frame__.stack1_6__, frame__.stack1_1__, stack2_6__, stack3_1__, stack4_2__, stack5_1__, (bool)stack6_1__);
        frame__.stack0_10__ = Celeste_OuiJournalPage_Row_Add__Celeste_OuiJournalPage_Cell(frame__.stack0_10__, (Celeste_OuiJournalPage_Cell*)frame__.stack1_6__);
        goto IL_0471;
    IL_045a:
        frame__.stack0_10__ = frame__.row;
        frame__.stack1_1__ = Scan_string2871__;
        stack2_2__ = 0.0f;
        frame__.stack1_4__ = il2c_get_uninitialized_object(Celeste_OuiJournalPage_IconCell);
        Celeste_OuiJournalPage_IconCell__ctor__System_String_System_Single(frame__.stack1_4__, frame__.stack1_1__, stack2_2__);
        frame__.stack0_10__ = Celeste_OuiJournalPage_Row_Add__Celeste_OuiJournalPage_Cell(frame__.stack0_10__, (Celeste_OuiJournalPage_Cell*)frame__.stack1_4__);
    IL_0471:
        stack0_6__ = &local0__;
        stack0_7__ = System_Collections_Generic_List_AreaStats__Enumerator_MoveNext(stack0_6__);
        if (stack0_7__ != false) goto IL_013f;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_6__ = &local0__;
        System_Collections_Generic_List_AreaStats__Enumerator_Dispose(stack0_6__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_048d);
    }
    il2c_end_try(nest0);
IL_048d:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->table;
    stack0_2__ = Celeste_OuiJournalPage_Table_get_Rows(frame__.stack0_3__);
    stack1_3__ = 1;
    if (stack0_2__ <= stack1_3__) goto IL_05d8;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->table;
    frame__.stack0_10__ = Celeste_OuiJournalPage_Table_AddRow(frame__.stack0_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->table;
    frame__.stack0_10__ = Celeste_OuiJournalPage_Table_AddRow(frame__.stack0_3__);
    frame__.stack1_1__ = Scan_string3902__;
    stack2_5__ = NULL;
    frame__.stack1_1__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_1__, (Celeste_Language*)stack2_5__);
    stack2_2__ = 1.0f;
    stack3_1__ = 0.5f;
    memset(&stack2_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_6__, stack2_2__, stack3_1__);
    stack3_1__ = 0.7f;
    frame__.stack4_1__ = this__;
    stack4_2__ = frame__.stack4_1__->TextColor;
    stack5_1__ = 0.0f;
    stack6_1__ = 0;
    frame__.stack1_6__ = il2c_get_uninitialized_object(Celeste_OuiJournalPage_TextCell);
    Celeste_OuiJournalPage_TextCell__ctor__System_String_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Color_System_Single_System_Boolean(frame__.stack1_6__, frame__.stack1_1__, stack2_6__, stack3_1__, stack4_2__, stack5_1__, (bool)stack6_1__);
    frame__.stack0_10__ = Celeste_OuiJournalPage_Row_Add__Celeste_OuiJournalPage_Cell(frame__.stack0_10__, (Celeste_OuiJournalPage_Cell*)frame__.stack1_6__);
    stack1_7__ = NULL;
    frame__.stack0_10__ = Celeste_OuiJournalPage_Row_Add__Celeste_OuiJournalPage_Cell(frame__.stack0_10__, (Celeste_OuiJournalPage_Cell*)stack1_7__);
    stack1_7__ = NULL;
    frame__.stack0_10__ = Celeste_OuiJournalPage_Row_Add__Celeste_OuiJournalPage_Cell(frame__.stack0_10__, (Celeste_OuiJournalPage_Cell*)stack1_7__);
    stack1_7__ = NULL;
    frame__.stack0_10__ = Celeste_OuiJournalPage_Row_Add__Celeste_OuiJournalPage_Cell(frame__.stack0_10__, (Celeste_OuiJournalPage_Cell*)stack1_7__);
    stack1_7__ = NULL;
    frame__.stack0_10__ = Celeste_OuiJournalPage_Row_Add__Celeste_OuiJournalPage_Cell(frame__.stack0_10__, (Celeste_OuiJournalPage_Cell*)stack1_7__);
    frame__.stack1_5__ = *Celeste_SaveData_Instance_REF__;
    stack1_8__ = &frame__.stack1_5__->TotalStrawberries;
    frame__.stack1_1__ = System_Int32_ToString(stack1_8__);
    frame__.stack2_7__ = this__;
    stack2_6__ = frame__.stack2_7__->TextJustify;
    stack3_1__ = 0.6f;
    frame__.stack4_1__ = this__;
    stack4_2__ = frame__.stack4_1__->TextColor;
    stack5_1__ = 0.0f;
    stack6_1__ = 0;
    frame__.stack1_6__ = il2c_get_uninitialized_object(Celeste_OuiJournalPage_TextCell);
    Celeste_OuiJournalPage_TextCell__ctor__System_String_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Color_System_Single_System_Boolean(frame__.stack1_6__, frame__.stack1_1__, stack2_6__, stack3_1__, stack4_2__, stack5_1__, (bool)stack6_1__);
    frame__.stack0_10__ = Celeste_OuiJournalPage_Row_Add__Celeste_OuiJournalPage_Cell(frame__.stack0_10__, (Celeste_OuiJournalPage_Cell*)frame__.stack1_6__);
    frame__.row2 = frame__.stack0_10__;
    frame__.stack0_10__ = frame__.row2;
    frame__.stack1_5__ = *Celeste_SaveData_Instance_REF__;
    stack1_3__ = frame__.stack1_5__->TotalDeaths;
    frame__.stack1_1__ = Celeste_Dialog_Deaths__System_Int32(stack1_3__);
    frame__.stack2_7__ = this__;
    stack2_6__ = frame__.stack2_7__->TextJustify;
    stack3_1__ = 0.6f;
    frame__.stack4_1__ = this__;
    stack4_2__ = frame__.stack4_1__->TextColor;
    stack5_1__ = 0.0f;
    stack6_1__ = 0;
    frame__.stack1_6__ = il2c_get_uninitialized_object(Celeste_OuiJournalPage_TextCell);
    Celeste_OuiJournalPage_TextCell__ctor__System_String_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Color_System_Single_System_Boolean(frame__.stack1_6__, frame__.stack1_1__, stack2_6__, stack3_1__, stack4_2__, stack5_1__, (bool)stack6_1__);
    frame__.stack2_1__ = frame__.stack1_6__;
    frame__.stack3_3__ = *Celeste_SaveData_Instance_REF__;
    stack3_4__ = Celeste_SaveData_get_UnlockedModes(frame__.stack3_3__);
    frame__.stack2_1__->SpreadOverColumns = stack3_4__;
    frame__.stack0_10__ = Celeste_OuiJournalPage_Row_Add__Celeste_OuiJournalPage_Cell(frame__.stack0_10__, (Celeste_OuiJournalPage_Cell*)frame__.stack1_6__);
    stack0_2__ = 1;
    l = stack0_2__;
    goto IL_058b;
IL_057c:
    frame__.stack0_10__ = frame__.row2;
    stack1_7__ = NULL;
    frame__.stack0_10__ = Celeste_OuiJournalPage_Row_Add__Celeste_OuiJournalPage_Cell(frame__.stack0_10__, (Celeste_OuiJournalPage_Cell*)stack1_7__);
    stack0_2__ = l;
    stack1_3__ = 1;
    stack0_2__ = stack0_2__ + stack1_3__;
    l = stack0_2__;
IL_058b:
    stack0_2__ = l;
    frame__.stack1_5__ = *Celeste_SaveData_Instance_REF__;
    stack1_3__ = Celeste_SaveData_get_UnlockedModes(frame__.stack1_5__);
    if (stack0_2__ < stack1_3__) goto IL_057c;
    frame__.stack0_10__ = frame__.row2;
    frame__.stack1_5__ = *Celeste_SaveData_Instance_REF__;
    stack1_9__ = frame__.stack1_5__->Time;
    frame__.stack1_1__ = Celeste_Dialog_Time__System_Int64(stack1_9__);
    frame__.stack2_7__ = this__;
    stack2_6__ = frame__.stack2_7__->TextJustify;
    stack3_1__ = 0.6f;
    frame__.stack4_1__ = this__;
    stack4_2__ = frame__.stack4_1__->TextColor;
    stack5_1__ = 0.0f;
    stack6_1__ = 0;
    frame__.stack1_6__ = il2c_get_uninitialized_object(Celeste_OuiJournalPage_TextCell);
    Celeste_OuiJournalPage_TextCell__ctor__System_String_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Color_System_Single_System_Boolean(frame__.stack1_6__, frame__.stack1_1__, stack2_6__, stack3_1__, stack4_2__, stack5_1__, (bool)stack6_1__);
    frame__.stack0_10__ = Celeste_OuiJournalPage_Row_Add__Celeste_OuiJournalPage_Cell(frame__.stack0_10__, (Celeste_OuiJournalPage_Cell*)frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->table;
    frame__.stack0_10__ = Celeste_OuiJournalPage_Table_AddRow(frame__.stack0_3__);
IL_05d8:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiJournalProgress.CompletionIcon(Celeste.AreaStats)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiJournalProgress_CompletionIcon__Celeste_AreaStats_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AreaStats* stack0_0__;
    Celeste_AreaData* stack0_2__;
    il2c_arraytype(Celeste_AreaModeStats)* stack0_4__;
    Celeste_AreaModeStats* stack0_5__;
    System_String* stack0_6__;
} Celeste_OuiJournalProgress_CompletionIcon__Celeste_AreaStats_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Celeste_OuiJournalProgress_CompletionIcon__Celeste_AreaStats(Celeste_OuiJournalProgress* this__, Celeste_AreaStats* data)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_3__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiJournalProgress_CompletionIcon__Celeste_AreaStats_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = data;
    stack0_1__ = frame__.stack0_0__->ID;
    frame__.stack0_2__ = Celeste_AreaData_Get__System_Int32(stack0_1__);
    stack0_3__ = frame__.stack0_2__->CanFullClear;
    if (stack0_3__ != false) goto IL_0027;
    frame__.stack0_0__ = data;
    frame__.stack0_4__ = frame__.stack0_0__->Modes;
    stack1_0__ = 0;
    frame__.stack0_5__ = il2c_array_item(frame__.stack0_4__, Celeste_AreaModeStats*, stack1_0__);
    stack0_3__ = frame__.stack0_5__->Completed;
    if (stack0_3__ == false) goto IL_0027;
    frame__.stack0_6__ = Scan_string3921__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
IL_0027:
    frame__.stack0_0__ = data;
    frame__.stack0_4__ = frame__.stack0_0__->Modes;
    stack1_0__ = 0;
    frame__.stack0_5__ = il2c_array_item(frame__.stack0_4__, Celeste_AreaModeStats*, stack1_0__);
    stack0_3__ = frame__.stack0_5__->FullClear;
    if (stack0_3__ == false) goto IL_003c;
    frame__.stack0_6__ = Scan_string3922__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
IL_003c:
    frame__.stack0_0__ = data;
    frame__.stack0_4__ = frame__.stack0_0__->Modes;
    stack1_0__ = 0;
    frame__.stack0_5__ = il2c_array_item(frame__.stack0_4__, Celeste_AreaModeStats*, stack1_0__);
    stack0_3__ = frame__.stack0_5__->Completed;
    if (stack0_3__ == false) goto IL_0051;
    frame__.stack0_6__ = Scan_string3923__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
IL_0051:
    frame__.stack0_6__ = Scan_string2871__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.OuiJournalProgress.Redraw(Monocle.VirtualRenderTarget)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiJournalProgress_Redraw__Monocle_VirtualRenderTarget_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiJournalProgress* stack0_0__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_1__;
    Celeste_OuiJournalPage_Table* stack0_2__;
    Monocle_VirtualRenderTarget* stack1_0__;
} Celeste_OuiJournalProgress_Redraw__Monocle_VirtualRenderTarget_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiJournalProgress_Redraw__Monocle_VirtualRenderTarget(Celeste_OuiJournalProgress* this__, Monocle_VirtualRenderTarget* buffer)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    System_Nullable_Matrix_ local0__;
    memset(&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;
    float stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    untyped_ptr stack2_0__;
    float stack2_1__;
    untyped_ptr stack3_0__;
    untyped_ptr stack4_0__;
    untyped_ptr stack5_0__;
    untyped_ptr stack6_0__;
    System_Nullable_Matrix_* stack7_0__;
    System_Nullable_Matrix_ stack7_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiJournalProgress_Redraw__Monocle_VirtualRenderTarget_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = buffer;
    Celeste_OuiJournalPage_Redraw__Monocle_VirtualRenderTarget((Celeste_OuiJournalPage*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_1__ = Monocle_Draw_get_SpriteBatch();
    stack1_1__ = 0;
    stack2_0__ = NULL;
    stack3_0__ = NULL;
    stack4_0__ = NULL;
    stack5_0__ = NULL;
    stack6_0__ = NULL;
    stack7_0__ = &local0__;
    memset(stack7_0__, 0x00, sizeof(System_Nullable_Matrix_));
    stack7_1__ = local0__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Begin__Microsoft_Xna_Framework_Graphics_SpriteSortMode_Microsoft_Xna_Framework_Graphics_BlendState_Microsoft_Xna_Framework_Graphics_SamplerState_Microsoft_Xna_Framework_Graphics_DepthStencilState_Microsoft_Xna_Framework_Graphics_RasterizerState_Microsoft_Xna_Framework_Graphics_Effect_System_Nullable_Matrix_(frame__.stack0_1__, (Microsoft_Xna_Framework_Graphics_SpriteSortMode)stack1_1__, (Microsoft_Xna_Framework_Graphics_BlendState*)stack2_0__, (Microsoft_Xna_Framework_Graphics_SamplerState*)stack3_0__, (Microsoft_Xna_Framework_Graphics_DepthStencilState*)stack4_0__, (Microsoft_Xna_Framework_Graphics_RasterizerState*)stack5_0__, (Microsoft_Xna_Framework_Graphics_Effect*)stack6_0__, stack7_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->table;
    stack1_2__ = 60.0f;
    stack2_1__ = 20.0f;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_3__, stack1_2__, stack2_1__);
    Celeste_OuiJournalPage_Table_Render__Microsoft_Xna_Framework_Vector2(frame__.stack0_2__, stack1_3__);
    frame__.stack0_1__ = Monocle_Draw_get_SpriteBatch();
    Microsoft_Xna_Framework_Graphics_SpriteBatch_End(frame__.stack0_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.OuiJournalProgress.DrawIcon(Microsoft.Xna.Framework.Vector2,System.Boolean,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiJournalProgress_DrawIcon__Microsoft_Xna_Framework_Vector2_System_Boolean_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_OuiJournalProgress_DrawIcon__Microsoft_Xna_Framework_Vector2_System_Boolean_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiJournalProgress_DrawIcon__Microsoft_Xna_Framework_Vector2_System_Boolean_System_String(Celeste_OuiJournalProgress* this__, Microsoft_Xna_Framework_Vector2 pos, bool obtained, System_String* icon)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiJournalProgress_DrawIcon__Microsoft_Xna_Framework_Vector2_System_Boolean_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string3924__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_OuiJournalProgress_VTABLE_DECL__ Celeste_OuiJournalProgress_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_VirtualRenderTarget*))Celeste_OuiJournalProgress_Redraw__Monocle_VirtualRenderTarget,
    (void (*)(void*))Celeste_OuiJournalPage_Update,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_OuiJournalProgress, "Celeste.OuiJournalProgress", IL2C_TYPE_REFERENCE, sizeof(Celeste_OuiJournalProgress), Celeste_OuiJournalPage, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiJournalProgress, table)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
