// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.OuiJournalSpeedrun

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.OuiJournalSpeedrun

///////////////////////////////////////
// [3] Celeste.OuiJournalSpeedrun..ctor(Celeste.OuiJournal)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_OuiJournalSpeedrun__ctor__Celeste_OuiJournal_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_OuiJournalSpeedrun__ctor__Celeste_OuiJournal_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_OuiJournalSpeedrun__ctor__Celeste_OuiJournal_ExceptionFilter2__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiJournalSpeedrun__ctor__Celeste_OuiJournal_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AreaStats* area;
    Celeste_AreaData* areaData;
    Celeste_OuiJournalPage_Row* row;
    Celeste_AreaStats* area2;
    Celeste_AreaData* areaData2;
    Celeste_OuiJournalPage_Row* row2;
    Celeste_AreaStats* area3;
    Celeste_AreaData* areaData3;
    Celeste_OuiJournalPage_Row* row3;
    Celeste_OuiJournalPage_Cell* cell;
    Celeste_OuiJournalPage_Cell* cell_2;
    Celeste_OuiJournalPage_TextCell* entry;
    Celeste_OuiJournalSpeedrun* stack0_0__;
    Celeste_SaveData* stack0_4__;
    Celeste_OuiJournalPage_Table* stack0_6__;
    System_Collections_Generic_List_AreaStats_* stack0_7__;
    Celeste_AreaStats* stack0_11__;
    Celeste_AreaData* stack0_12__;
    Celeste_OuiJournalPage_Row* stack0_14__;
    il2c_arraytype(Celeste_AreaModeStats)* stack0_15__;
    Celeste_AreaModeStats* stack0_16__;
    System_String* stack0_17__;
    Celeste_OuiJournalPage_TextCell* stack0_18__;
    Celeste_OuiJournal* stack1_0__;
    System_String* stack1_1__;
    Celeste_OuiJournalPage_Table* stack1_3__;
    Celeste_OuiJournalPage_TextCell* stack1_5__;
    Celeste_SaveData* stack1_6__;
    Celeste_AreaData* stack1_7__;
    Celeste_AreaStats* stack1_9__;
    il2c_arraytype(Celeste_AreaModeStats)* stack1_10__;
    Celeste_AreaModeStats* stack1_11__;
    Celeste_OuiJournalPage_IconCell* stack1_12__;
    System_String* stack2_1__;
    Celeste_OuiJournalPage_TextCell* stack2_2__;
    Celeste_OuiJournalSpeedrun* stack2_6__;
    Celeste_OuiJournalPage_IconCell* stack2_7__;
    Celeste_SaveData* stack3_4__;
    Celeste_OuiJournalSpeedrun* stack4_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local12___type__;
    const System_Collections_Generic_List_AreaStats__Enumerator* local12___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_8___type__;
    const System_Collections_Generic_List_AreaStats__Enumerator* stack0_8___value_ptr__;
} Celeste_OuiJournalSpeedrun__ctor__Celeste_OuiJournal_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiJournalSpeedrun__ctor__Celeste_OuiJournal(Celeste_OuiJournalSpeedrun* this__, Celeste_OuiJournal* journal)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile Microsoft_Xna_Framework_Vector2 justify;
    memset((void*)&justify, 0x00, sizeof justify);
    volatile float num = 0.0f;
    volatile Microsoft_Xna_Framework_Color color;
    memset((void*)&color, 0x00, sizeof color);
    volatile bool flag = false;
    volatile bool flag2 = false;
    volatile bool flag3 = false;
    volatile bool flag4 = false;
    volatile int64_t num2 = 0LL;
    volatile int64_t num3 = 0LL;
    volatile int64_t num4 = 0LL;
    volatile int64_t num5 = 0LL;
    volatile int64_t num6 = 0LL;
    volatile System_Collections_Generic_List_AreaStats__Enumerator local12__;
    memset((void*)&local12__, 0x00, sizeof local12__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_1__;
    float stack0_2__;
    Microsoft_Xna_Framework_Color stack0_3__;
    int32_t stack0_5__;
    System_Collections_Generic_List_AreaStats__Enumerator stack0_8__;
    memset(&stack0_8__, 0, sizeof stack0_8__);
    System_Collections_Generic_List_AreaStats__Enumerator* stack0_9__;
    bool stack0_10__;
    int64_t stack0_13__;
    float stack1_2__;
    int32_t stack1_4__;
    int64_t stack1_8__;
    bool stack1_13__;
    Microsoft_Xna_Framework_Vector2 stack1_14__;
    untyped_ptr stack1_15__;
    float stack2_0__;
    untyped_ptr stack2_3__;
    Microsoft_Xna_Framework_Vector2 stack2_4__;
    int32_t stack2_5__;
    untyped_ptr stack3_0__;
    float stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    Microsoft_Xna_Framework_Color stack3_3__;
    int32_t stack3_5__;
    float stack4_0__;
    Microsoft_Xna_Framework_Color stack4_1__;
    Microsoft_Xna_Framework_Color stack5_0__;
    float stack5_1__;
    int32_t stack5_2__;
    float stack6_0__;
    int32_t stack6_1__;
    int32_t stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiJournalSpeedrun__ctor__Celeste_OuiJournal_EXECUTION_FRAME__ frame__ =
        { NULL, 39, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_AreaStats__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_AreaStats__Enumerator), NULL };
    frame__.local12___value_ptr__ = &local12__;
    frame__.stack0_8___value_ptr__ = &stack0_8__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = journal;
    Celeste_OuiJournalPage__ctor__Celeste_OuiJournal((Celeste_OuiJournalPage*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = Scan_string541__;
    frame__.stack0_0__->PageTexture = frame__.stack1_1__;
    stack0_1__ = &justify;
    memset(stack0_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_1__ = &justify;
    stack1_2__ = 0.5f;
    stack2_0__ = 0.5f;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_1__, stack1_2__, stack2_0__);
    stack0_2__ = 0.5f;
    num = stack0_2__;
    stack0_3__ = Microsoft_Xna_Framework_Color_get_Black();
    stack1_2__ = 0.6f;
    stack0_3__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack0_3__, stack1_2__);
    color = stack0_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = il2c_get_uninitialized_object(Celeste_OuiJournalPage_Table);
    Celeste_OuiJournalPage_Table__ctor(frame__.stack1_3__);
    frame__.stack2_1__ = Scan_string3925__;
    stack3_0__ = NULL;
    frame__.stack2_1__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack2_1__, (Celeste_Language*)stack3_0__);
    stack3_1__ = 1.0f;
    stack4_0__ = 0.5f;
    memset(&stack3_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_2__, stack3_1__, stack4_0__);
    stack4_0__ = 0.7f;
    stack5_0__ = Microsoft_Xna_Framework_Color_get_Black();
    stack6_0__ = 0.7f;
    stack5_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack5_0__, stack6_0__);
    stack6_0__ = 0.0f;
    stack7_0__ = 0;
    frame__.stack2_2__ = il2c_get_uninitialized_object(Celeste_OuiJournalPage_TextCell);
    Celeste_OuiJournalPage_TextCell__ctor__System_String_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Color_System_Single_System_Boolean(frame__.stack2_2__, frame__.stack2_1__, stack3_2__, stack4_0__, stack5_0__, stack6_0__, (bool)stack7_0__);
    frame__.stack1_3__ = Celeste_OuiJournalPage_Table_AddColumn__Celeste_OuiJournalPage_Cell(frame__.stack1_3__, (Celeste_OuiJournalPage_Cell*)frame__.stack2_2__);
    frame__.stack2_1__ = Scan_string3926__;
    stack3_0__ = NULL;
    frame__.stack2_1__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack2_1__, (Celeste_Language*)stack3_0__);
    stack3_2__ = justify;
    stack4_0__ = num;
    stack5_1__ = 0.1f;
    stack4_0__ = stack4_0__ + stack5_1__;
    stack5_0__ = color;
    stack6_0__ = 240.0f;
    stack7_0__ = 0;
    frame__.stack2_2__ = il2c_get_uninitialized_object(Celeste_OuiJournalPage_TextCell);
    Celeste_OuiJournalPage_TextCell__ctor__System_String_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Color_System_Single_System_Boolean(frame__.stack2_2__, frame__.stack2_1__, stack3_2__, stack4_0__, stack5_0__, stack6_0__, (bool)stack7_0__);
    frame__.stack1_3__ = Celeste_OuiJournalPage_Table_AddColumn__Celeste_OuiJournalPage_Cell(frame__.stack1_3__, (Celeste_OuiJournalPage_Cell*)frame__.stack2_2__);
    frame__.stack2_1__ = Scan_string3927__;
    stack3_0__ = NULL;
    frame__.stack2_1__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack2_1__, (Celeste_Language*)stack3_0__);
    stack3_2__ = justify;
    stack4_0__ = num;
    stack5_1__ = 0.1f;
    stack4_0__ = stack4_0__ + stack5_1__;
    stack5_0__ = color;
    stack6_0__ = 240.0f;
    stack7_0__ = 0;
    frame__.stack2_2__ = il2c_get_uninitialized_object(Celeste_OuiJournalPage_TextCell);
    Celeste_OuiJournalPage_TextCell__ctor__System_String_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Color_System_Single_System_Boolean(frame__.stack2_2__, frame__.stack2_1__, stack3_2__, stack4_0__, stack5_0__, stack6_0__, (bool)stack7_0__);
    frame__.stack1_3__ = Celeste_OuiJournalPage_Table_AddColumn__Celeste_OuiJournalPage_Cell(frame__.stack1_3__, (Celeste_OuiJournalPage_Cell*)frame__.stack2_2__);
    frame__.stack0_0__->table = frame__.stack1_3__;
    frame__.stack0_4__ = *Celeste_SaveData_Instance_REF__;
    stack0_5__ = Celeste_SaveData_get_UnlockedModes(frame__.stack0_4__);
    stack1_4__ = 2;
    if (stack0_5__ < stack1_4__) goto IL_010a;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->table;
    frame__.stack1_1__ = Scan_string3928__;
    stack2_3__ = NULL;
    frame__.stack1_1__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_1__, (Celeste_Language*)stack2_3__);
    stack2_4__ = justify;
    stack3_1__ = num;
    stack4_0__ = 0.1f;
    stack3_1__ = stack3_1__ + stack4_0__;
    stack4_1__ = color;
    stack5_1__ = 240.0f;
    stack6_1__ = 0;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Celeste_OuiJournalPage_TextCell);
    Celeste_OuiJournalPage_TextCell__ctor__System_String_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Color_System_Single_System_Boolean(frame__.stack1_5__, frame__.stack1_1__, stack2_4__, stack3_1__, stack4_1__, stack5_1__, (bool)stack6_1__);
    frame__.stack0_6__ = Celeste_OuiJournalPage_Table_AddColumn__Celeste_OuiJournalPage_Cell(frame__.stack0_6__, (Celeste_OuiJournalPage_Cell*)frame__.stack1_5__);
IL_010a:
    frame__.stack0_4__ = *Celeste_SaveData_Instance_REF__;
    stack0_5__ = Celeste_SaveData_get_UnlockedModes(frame__.stack0_4__);
    stack1_4__ = 3;
    if (stack0_5__ < stack1_4__) goto IL_0142;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->table;
    frame__.stack1_1__ = Scan_string3929__;
    stack2_3__ = NULL;
    frame__.stack1_1__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_1__, (Celeste_Language*)stack2_3__);
    stack2_4__ = justify;
    stack3_1__ = num;
    stack4_0__ = 0.1f;
    stack3_1__ = stack3_1__ + stack4_0__;
    stack4_1__ = color;
    stack5_1__ = 240.0f;
    stack6_1__ = 0;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Celeste_OuiJournalPage_TextCell);
    Celeste_OuiJournalPage_TextCell__ctor__System_String_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Color_System_Single_System_Boolean(frame__.stack1_5__, frame__.stack1_1__, stack2_4__, stack3_1__, stack4_1__, stack5_1__, (bool)stack6_1__);
    frame__.stack0_6__ = Celeste_OuiJournalPage_Table_AddColumn__Celeste_OuiJournalPage_Cell(frame__.stack0_6__, (Celeste_OuiJournalPage_Cell*)frame__.stack1_5__);
IL_0142:
    frame__.stack0_4__ = *Celeste_SaveData_Instance_REF__;
    frame__.stack0_7__ = frame__.stack0_4__->Areas;
    stack0_8__ = System_Collections_Generic_List_AreaStats__GetEnumerator(frame__.stack0_7__);
    local12__ = stack0_8__;
    il2c_try(nest0, Celeste_OuiJournalSpeedrun__ctor__Celeste_OuiJournal_ExceptionFilter0__)
    {
        goto IL_03ee;
    IL_0158:
        stack0_9__ = &local12__;
        frame__.stack0_11__ = System_Collections_Generic_List_AreaStats__Enumerator_get_Current(stack0_9__);
        frame__.area = frame__.stack0_11__;
        frame__.stack0_11__ = frame__.area;
        stack0_5__ = frame__.stack0_11__->ID;
        frame__.stack0_12__ = Celeste_AreaData_Get__System_Int32(stack0_5__);
        frame__.areaData = frame__.stack0_12__;
        frame__.stack0_12__ = frame__.areaData;
        stack0_10__ = frame__.stack0_12__->Interlude;
        if (stack0_10__ != false) goto IL_03ee;
        frame__.stack0_12__ = frame__.areaData;
        stack0_10__ = frame__.stack0_12__->IsFinal;
        if (stack0_10__ != false) goto IL_03ee;
        frame__.stack0_12__ = frame__.areaData;
        stack0_5__ = frame__.stack0_12__->ID;
        frame__.stack1_6__ = *Celeste_SaveData_Instance_REF__;
        stack1_4__ = frame__.stack1_6__->UnlockedAreas;
        if (stack0_5__ <= stack1_4__) goto IL_019f;
        il2c_leave(nest0, 0);
    IL_019f:
        frame__.stack0_0__ = this__;
        frame__.stack0_6__ = frame__.stack0_0__->table;
        frame__.stack0_14__ = Celeste_OuiJournalPage_Table_AddRow(frame__.stack0_6__);
        frame__.stack1_7__ = frame__.areaData;
        frame__.stack1_1__ = frame__.stack1_7__->Name;
        stack2_3__ = NULL;
        frame__.stack1_1__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_1__, (Celeste_Language*)stack2_3__);
        stack2_0__ = 1.0f;
        stack3_1__ = 0.5f;
        memset(&stack2_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
        Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_4__, stack2_0__, stack3_1__);
        stack3_1__ = num;
        stack4_0__ = 0.1f;
        stack3_1__ = stack3_1__ + stack4_0__;
        stack4_1__ = color;
        stack5_1__ = 0.0f;
        stack6_1__ = 0;
        frame__.stack1_5__ = il2c_get_uninitialized_object(Celeste_OuiJournalPage_TextCell);
        Celeste_OuiJournalPage_TextCell__ctor__System_String_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Color_System_Single_System_Boolean(frame__.stack1_5__, frame__.stack1_1__, stack2_4__, stack3_1__, stack4_1__, stack5_1__, (bool)stack6_1__);
        frame__.stack0_14__ = Celeste_OuiJournalPage_Row_Add__Celeste_OuiJournalPage_Cell(frame__.stack0_14__, (Celeste_OuiJournalPage_Cell*)frame__.stack1_5__);
        frame__.row = frame__.stack0_14__;
        frame__.stack0_11__ = frame__.area;
        frame__.stack0_15__ = frame__.stack0_11__->Modes;
        stack1_4__ = 0;
        frame__.stack0_16__ = il2c_array_item(frame__.stack0_15__, Celeste_AreaModeStats*, stack1_4__);
        stack0_13__ = frame__.stack0_16__->BestTime;
        stack1_4__ = 0;
        stack1_8__ = (int64_t)stack1_4__;
        if (stack0_13__ <= stack1_8__) goto IL_021d;
        frame__.stack0_14__ = frame__.row;
        frame__.stack1_9__ = frame__.area;
        frame__.stack1_10__ = frame__.stack1_9__->Modes;
        stack2_5__ = 0;
        frame__.stack1_11__ = il2c_array_item(frame__.stack1_10__, Celeste_AreaModeStats*, stack2_5__);
        stack1_8__ = frame__.stack1_11__->BestTime;
        frame__.stack1_1__ = Celeste_Dialog_Time__System_Int64(stack1_8__);
        stack2_4__ = justify;
        stack3_1__ = num;
        stack4_1__ = color;
        stack5_1__ = 0.0f;
        stack6_1__ = 0;
        frame__.stack1_5__ = il2c_get_uninitialized_object(Celeste_OuiJournalPage_TextCell);
        Celeste_OuiJournalPage_TextCell__ctor__System_String_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Color_System_Single_System_Boolean(frame__.stack1_5__, frame__.stack1_1__, stack2_4__, stack3_1__, stack4_1__, stack5_1__, (bool)stack6_1__);
        frame__.stack0_14__ = Celeste_OuiJournalPage_Row_Add__Celeste_OuiJournalPage_Cell(frame__.stack0_14__, (Celeste_OuiJournalPage_Cell*)frame__.stack1_5__);
        goto IL_0234;
    IL_021d:
        frame__.stack0_14__ = frame__.row;
        frame__.stack1_1__ = Scan_string2871__;
        stack2_0__ = 0.0f;
        frame__.stack1_12__ = il2c_get_uninitialized_object(Celeste_OuiJournalPage_IconCell);
        Celeste_OuiJournalPage_IconCell__ctor__System_String_System_Single(frame__.stack1_12__, frame__.stack1_1__, stack2_0__);
        frame__.stack0_14__ = Celeste_OuiJournalPage_Row_Add__Celeste_OuiJournalPage_Cell(frame__.stack0_14__, (Celeste_OuiJournalPage_Cell*)frame__.stack1_12__);
    IL_0234:
        frame__.stack0_12__ = frame__.areaData;
        stack0_10__ = frame__.stack0_12__->CanFullClear;
        if (stack0_10__ == false) goto IL_0293;
        frame__.stack0_11__ = frame__.area;
        frame__.stack0_15__ = frame__.stack0_11__->Modes;
        stack1_4__ = 0;
        frame__.stack0_16__ = il2c_array_item(frame__.stack0_15__, Celeste_AreaModeStats*, stack1_4__);
        stack0_13__ = frame__.stack0_16__->BestFullClearTime;
        stack1_4__ = 0;
        stack1_8__ = (int64_t)stack1_4__;
        if (stack0_13__ <= stack1_8__) goto IL_027a;
        frame__.stack0_14__ = frame__.row;
        frame__.stack1_9__ = frame__.area;
        frame__.stack1_10__ = frame__.stack1_9__->Modes;
        stack2_5__ = 0;
        frame__.stack1_11__ = il2c_array_item(frame__.stack1_10__, Celeste_AreaModeStats*, stack2_5__);
        stack1_8__ = frame__.stack1_11__->BestFullClearTime;
        frame__.stack1_1__ = Celeste_Dialog_Time__System_Int64(stack1_8__);
        stack2_4__ = justify;
        stack3_1__ = num;
        stack4_1__ = color;
        stack5_1__ = 0.0f;
        stack6_1__ = 0;
        frame__.stack1_5__ = il2c_get_uninitialized_object(Celeste_OuiJournalPage_TextCell);
        Celeste_OuiJournalPage_TextCell__ctor__System_String_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Color_System_Single_System_Boolean(frame__.stack1_5__, frame__.stack1_1__, stack2_4__, stack3_1__, stack4_1__, stack5_1__, (bool)stack6_1__);
        frame__.stack0_14__ = Celeste_OuiJournalPage_Row_Add__Celeste_OuiJournalPage_Cell(frame__.stack0_14__, (Celeste_OuiJournalPage_Cell*)frame__.stack1_5__);
        goto IL_02bc;
    IL_027a:
        frame__.stack0_14__ = frame__.row;
        frame__.stack1_1__ = Scan_string2871__;
        stack2_0__ = 0.0f;
        frame__.stack1_12__ = il2c_get_uninitialized_object(Celeste_OuiJournalPage_IconCell);
        Celeste_OuiJournalPage_IconCell__ctor__System_String_System_Single(frame__.stack1_12__, frame__.stack1_1__, stack2_0__);
        frame__.stack0_14__ = Celeste_OuiJournalPage_Row_Add__Celeste_OuiJournalPage_Cell(frame__.stack0_14__, (Celeste_OuiJournalPage_Cell*)frame__.stack1_12__);
        goto IL_02bc;
    IL_0293:
        frame__.stack0_14__ = frame__.row;
        frame__.stack1_1__ = Scan_string252__;
        frame__.stack2_6__ = this__;
        stack2_4__ = frame__.stack2_6__->TextJustify;
        stack3_1__ = 0.5f;
        frame__.stack4_2__ = this__;
        stack4_1__ = frame__.stack4_2__->TextColor;
        stack5_1__ = 0.0f;
        stack6_1__ = 0;
        frame__.stack1_5__ = il2c_get_uninitialized_object(Celeste_OuiJournalPage_TextCell);
        Celeste_OuiJournalPage_TextCell__ctor__System_String_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Color_System_Single_System_Boolean(frame__.stack1_5__, frame__.stack1_1__, stack2_4__, stack3_1__, stack4_1__, stack5_1__, (bool)stack6_1__);
        frame__.stack0_14__ = Celeste_OuiJournalPage_Row_Add__Celeste_OuiJournalPage_Cell(frame__.stack0_14__, (Celeste_OuiJournalPage_Cell*)frame__.stack1_5__);
    IL_02bc:
        frame__.stack0_4__ = *Celeste_SaveData_Instance_REF__;
        stack0_5__ = Celeste_SaveData_get_UnlockedModes(frame__.stack0_4__);
        stack1_4__ = 2;
        if (stack0_5__ < stack1_4__) goto IL_0355;
        frame__.stack0_12__ = frame__.areaData;
        stack1_4__ = 1;
        stack0_10__ = Celeste_AreaData_HasMode__Celeste_AreaMode(frame__.stack0_12__, (Celeste_AreaMode)stack1_4__);
        if (stack0_10__ == false) goto IL_032c;
        frame__.stack0_11__ = frame__.area;
        frame__.stack0_15__ = frame__.stack0_11__->Modes;
        stack1_4__ = 1;
        frame__.stack0_16__ = il2c_array_item(frame__.stack0_15__, Celeste_AreaModeStats*, stack1_4__);
        stack0_13__ = frame__.stack0_16__->BestTime;
        stack1_4__ = 0;
        stack1_8__ = (int64_t)stack1_4__;
        if (stack0_13__ <= stack1_8__) goto IL_0313;
        frame__.stack0_14__ = frame__.row;
        frame__.stack1_9__ = frame__.area;
        frame__.stack1_10__ = frame__.stack1_9__->Modes;
        stack2_5__ = 1;
        frame__.stack1_11__ = il2c_array_item(frame__.stack1_10__, Celeste_AreaModeStats*, stack2_5__);
        stack1_8__ = frame__.stack1_11__->BestTime;
        frame__.stack1_1__ = Celeste_Dialog_Time__System_Int64(stack1_8__);
        stack2_4__ = justify;
        stack3_1__ = num;
        stack4_1__ = color;
        stack5_1__ = 0.0f;
        stack6_1__ = 0;
        frame__.stack1_5__ = il2c_get_uninitialized_object(Celeste_OuiJournalPage_TextCell);
        Celeste_OuiJournalPage_TextCell__ctor__System_String_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Color_System_Single_System_Boolean(frame__.stack1_5__, frame__.stack1_1__, stack2_4__, stack3_1__, stack4_1__, stack5_1__, (bool)stack6_1__);
        frame__.stack0_14__ = Celeste_OuiJournalPage_Row_Add__Celeste_OuiJournalPage_Cell(frame__.stack0_14__, (Celeste_OuiJournalPage_Cell*)frame__.stack1_5__);
        goto IL_0355;
    IL_0313:
        frame__.stack0_14__ = frame__.row;
        frame__.stack1_1__ = Scan_string2871__;
        stack2_0__ = 0.0f;
        frame__.stack1_12__ = il2c_get_uninitialized_object(Celeste_OuiJournalPage_IconCell);
        Celeste_OuiJournalPage_IconCell__ctor__System_String_System_Single(frame__.stack1_12__, frame__.stack1_1__, stack2_0__);
        frame__.stack0_14__ = Celeste_OuiJournalPage_Row_Add__Celeste_OuiJournalPage_Cell(frame__.stack0_14__, (Celeste_OuiJournalPage_Cell*)frame__.stack1_12__);
        goto IL_0355;
    IL_032c:
        frame__.stack0_14__ = frame__.row;
        frame__.stack1_1__ = Scan_string252__;
        frame__.stack2_6__ = this__;
        stack2_4__ = frame__.stack2_6__->TextJustify;
        stack3_1__ = 0.5f;
        frame__.stack4_2__ = this__;
        stack4_1__ = frame__.stack4_2__->TextColor;
        stack5_1__ = 0.0f;
        stack6_1__ = 0;
        frame__.stack1_5__ = il2c_get_uninitialized_object(Celeste_OuiJournalPage_TextCell);
        Celeste_OuiJournalPage_TextCell__ctor__System_String_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Color_System_Single_System_Boolean(frame__.stack1_5__, frame__.stack1_1__, stack2_4__, stack3_1__, stack4_1__, stack5_1__, (bool)stack6_1__);
        frame__.stack0_14__ = Celeste_OuiJournalPage_Row_Add__Celeste_OuiJournalPage_Cell(frame__.stack0_14__, (Celeste_OuiJournalPage_Cell*)frame__.stack1_5__);
    IL_0355:
        frame__.stack0_4__ = *Celeste_SaveData_Instance_REF__;
        stack0_5__ = Celeste_SaveData_get_UnlockedModes(frame__.stack0_4__);
        stack1_4__ = 3;
        if (stack0_5__ < stack1_4__) goto IL_03ee;
        frame__.stack0_12__ = frame__.areaData;
        stack1_4__ = 2;
        stack0_10__ = Celeste_AreaData_HasMode__Celeste_AreaMode(frame__.stack0_12__, (Celeste_AreaMode)stack1_4__);
        if (stack0_10__ == false) goto IL_03c5;
        frame__.stack0_11__ = frame__.area;
        frame__.stack0_15__ = frame__.stack0_11__->Modes;
        stack1_4__ = 2;
        frame__.stack0_16__ = il2c_array_item(frame__.stack0_15__, Celeste_AreaModeStats*, stack1_4__);
        stack0_13__ = frame__.stack0_16__->BestTime;
        stack1_4__ = 0;
        stack1_8__ = (int64_t)stack1_4__;
        if (stack0_13__ <= stack1_8__) goto IL_03ac;
        frame__.stack0_14__ = frame__.row;
        frame__.stack1_9__ = frame__.area;
        frame__.stack1_10__ = frame__.stack1_9__->Modes;
        stack2_5__ = 2;
        frame__.stack1_11__ = il2c_array_item(frame__.stack1_10__, Celeste_AreaModeStats*, stack2_5__);
        stack1_8__ = frame__.stack1_11__->BestTime;
        frame__.stack1_1__ = Celeste_Dialog_Time__System_Int64(stack1_8__);
        stack2_4__ = justify;
        stack3_1__ = num;
        stack4_1__ = color;
        stack5_1__ = 0.0f;
        stack6_1__ = 0;
        frame__.stack1_5__ = il2c_get_uninitialized_object(Celeste_OuiJournalPage_TextCell);
        Celeste_OuiJournalPage_TextCell__ctor__System_String_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Color_System_Single_System_Boolean(frame__.stack1_5__, frame__.stack1_1__, stack2_4__, stack3_1__, stack4_1__, stack5_1__, (bool)stack6_1__);
        frame__.stack0_14__ = Celeste_OuiJournalPage_Row_Add__Celeste_OuiJournalPage_Cell(frame__.stack0_14__, (Celeste_OuiJournalPage_Cell*)frame__.stack1_5__);
        goto IL_03ee;
    IL_03ac:
        frame__.stack0_14__ = frame__.row;
        frame__.stack1_1__ = Scan_string2871__;
        stack2_0__ = 0.0f;
        frame__.stack1_12__ = il2c_get_uninitialized_object(Celeste_OuiJournalPage_IconCell);
        Celeste_OuiJournalPage_IconCell__ctor__System_String_System_Single(frame__.stack1_12__, frame__.stack1_1__, stack2_0__);
        frame__.stack0_14__ = Celeste_OuiJournalPage_Row_Add__Celeste_OuiJournalPage_Cell(frame__.stack0_14__, (Celeste_OuiJournalPage_Cell*)frame__.stack1_12__);
        goto IL_03ee;
    IL_03c5:
        frame__.stack0_14__ = frame__.row;
        frame__.stack1_1__ = Scan_string252__;
        frame__.stack2_6__ = this__;
        stack2_4__ = frame__.stack2_6__->TextJustify;
        stack3_1__ = 0.5f;
        frame__.stack4_2__ = this__;
        stack4_1__ = frame__.stack4_2__->TextColor;
        stack5_1__ = 0.0f;
        stack6_1__ = 0;
        frame__.stack1_5__ = il2c_get_uninitialized_object(Celeste_OuiJournalPage_TextCell);
        Celeste_OuiJournalPage_TextCell__ctor__System_String_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Color_System_Single_System_Boolean(frame__.stack1_5__, frame__.stack1_1__, stack2_4__, stack3_1__, stack4_1__, stack5_1__, (bool)stack6_1__);
        frame__.stack0_14__ = Celeste_OuiJournalPage_Row_Add__Celeste_OuiJournalPage_Cell(frame__.stack0_14__, (Celeste_OuiJournalPage_Cell*)frame__.stack1_5__);
    IL_03ee:
        stack0_9__ = &local12__;
        stack0_10__ = System_Collections_Generic_List_AreaStats__Enumerator_MoveNext(stack0_9__);
        if (stack0_10__ != false) goto IL_0158;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_9__ = &local12__;
        System_Collections_Generic_List_AreaStats__Enumerator_Dispose(stack0_9__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_040a);
    }
    il2c_end_try(nest0);
IL_040a:
    stack0_5__ = 1;
    flag = (bool)stack0_5__;
    stack0_5__ = 1;
    flag2 = (bool)stack0_5__;
    stack0_5__ = 1;
    flag3 = (bool)stack0_5__;
    stack0_5__ = 1;
    flag4 = (bool)stack0_5__;
    stack0_5__ = 0;
    stack0_13__ = (int64_t)stack0_5__;
    num2 = stack0_13__;
    stack0_5__ = 0;
    stack0_13__ = (int64_t)stack0_5__;
    num3 = stack0_13__;
    stack0_5__ = 0;
    stack0_13__ = (int64_t)stack0_5__;
    num4 = stack0_13__;
    stack0_5__ = 0;
    stack0_13__ = (int64_t)stack0_5__;
    num5 = stack0_13__;
    frame__.stack0_4__ = *Celeste_SaveData_Instance_REF__;
    frame__.stack0_7__ = frame__.stack0_4__->Areas;
    stack0_8__ = System_Collections_Generic_List_AreaStats__GetEnumerator(frame__.stack0_7__);
    local12__ = stack0_8__;
    il2c_try(nest0, Celeste_OuiJournalSpeedrun__ctor__Celeste_OuiJournal_ExceptionFilter1__)
    {
        goto IL_0549;
    IL_043b:
        stack0_9__ = &local12__;
        frame__.stack0_11__ = System_Collections_Generic_List_AreaStats__Enumerator_get_Current(stack0_9__);
        frame__.area2 = frame__.stack0_11__;
        frame__.stack0_11__ = frame__.area2;
        stack0_5__ = frame__.stack0_11__->ID;
        frame__.stack0_12__ = Celeste_AreaData_Get__System_Int32(stack0_5__);
        frame__.areaData2 = frame__.stack0_12__;
        frame__.stack0_12__ = frame__.areaData2;
        stack0_10__ = frame__.stack0_12__->Interlude;
        if (stack0_10__ != false) goto IL_0549;
        frame__.stack0_12__ = frame__.areaData2;
        stack0_10__ = frame__.stack0_12__->IsFinal;
        if (stack0_10__ != false) goto IL_0549;
        frame__.stack0_11__ = frame__.area2;
        stack0_5__ = frame__.stack0_11__->ID;
        frame__.stack1_6__ = *Celeste_SaveData_Instance_REF__;
        stack1_4__ = frame__.stack1_6__->UnlockedAreas;
        if (stack0_5__ <= stack1_4__) goto IL_048d;
        stack0_5__ = 0;
        stack1_4__ = stack0_5__;
        flag4 = (bool)stack1_4__;
        stack1_4__ = stack0_5__;
        flag3 = (bool)stack1_4__;
        stack1_4__ = stack0_5__;
        flag2 = (bool)stack1_4__;
        flag = (bool)stack0_5__;
        il2c_leave(nest0, 1);
    IL_048d:
        stack0_13__ = num2;
        frame__.stack1_9__ = frame__.area2;
        frame__.stack1_10__ = frame__.stack1_9__->Modes;
        stack2_5__ = 0;
        frame__.stack1_11__ = il2c_array_item(frame__.stack1_10__, Celeste_AreaModeStats*, stack2_5__);
        stack1_8__ = frame__.stack1_11__->BestTime;
        stack0_13__ = stack0_13__ + stack1_8__;
        num2 = stack0_13__;
        stack0_13__ = num3;
        frame__.stack1_9__ = frame__.area2;
        frame__.stack1_10__ = frame__.stack1_9__->Modes;
        stack2_5__ = 0;
        frame__.stack1_11__ = il2c_array_item(frame__.stack1_10__, Celeste_AreaModeStats*, stack2_5__);
        stack1_8__ = frame__.stack1_11__->BestFullClearTime;
        stack0_13__ = stack0_13__ + stack1_8__;
        num3 = stack0_13__;
        stack0_13__ = num4;
        frame__.stack1_9__ = frame__.area2;
        frame__.stack1_10__ = frame__.stack1_9__->Modes;
        stack2_5__ = 1;
        frame__.stack1_11__ = il2c_array_item(frame__.stack1_10__, Celeste_AreaModeStats*, stack2_5__);
        stack1_8__ = frame__.stack1_11__->BestTime;
        stack0_13__ = stack0_13__ + stack1_8__;
        num4 = stack0_13__;
        stack0_13__ = num5;
        frame__.stack1_9__ = frame__.area2;
        frame__.stack1_10__ = frame__.stack1_9__->Modes;
        stack2_5__ = 2;
        frame__.stack1_11__ = il2c_array_item(frame__.stack1_10__, Celeste_AreaModeStats*, stack2_5__);
        stack1_8__ = frame__.stack1_11__->BestTime;
        stack0_13__ = stack0_13__ + stack1_8__;
        num5 = stack0_13__;
        frame__.stack0_11__ = frame__.area2;
        frame__.stack0_15__ = frame__.stack0_11__->Modes;
        stack1_4__ = 0;
        frame__.stack0_16__ = il2c_array_item(frame__.stack0_15__, Celeste_AreaModeStats*, stack1_4__);
        stack0_13__ = frame__.stack0_16__->BestTime;
        stack1_4__ = 0;
        stack1_8__ = (int64_t)stack1_4__;
        if (stack0_13__ > stack1_8__) goto IL_04ed;
        stack0_5__ = 0;
        flag = (bool)stack0_5__;
    IL_04ed:
        frame__.stack0_12__ = frame__.areaData2;
        stack0_10__ = frame__.stack0_12__->CanFullClear;
        if (stack0_10__ == false) goto IL_050b;
        frame__.stack0_11__ = frame__.area2;
        frame__.stack0_15__ = frame__.stack0_11__->Modes;
        stack1_4__ = 0;
        frame__.stack0_16__ = il2c_array_item(frame__.stack0_15__, Celeste_AreaModeStats*, stack1_4__);
        stack0_13__ = frame__.stack0_16__->BestFullClearTime;
        stack1_4__ = 0;
        stack1_8__ = (int64_t)stack1_4__;
        if (stack0_13__ > stack1_8__) goto IL_050b;
        stack0_5__ = 0;
        flag2 = (bool)stack0_5__;
    IL_050b:
        frame__.stack0_12__ = frame__.areaData2;
        stack1_4__ = 1;
        stack0_10__ = Celeste_AreaData_HasMode__Celeste_AreaMode(frame__.stack0_12__, (Celeste_AreaMode)stack1_4__);
        if (stack0_10__ == false) goto IL_052a;
        frame__.stack0_11__ = frame__.area2;
        frame__.stack0_15__ = frame__.stack0_11__->Modes;
        stack1_4__ = 1;
        frame__.stack0_16__ = il2c_array_item(frame__.stack0_15__, Celeste_AreaModeStats*, stack1_4__);
        stack0_13__ = frame__.stack0_16__->BestTime;
        stack1_4__ = 0;
        stack1_8__ = (int64_t)stack1_4__;
        if (stack0_13__ > stack1_8__) goto IL_052a;
        stack0_5__ = 0;
        flag3 = (bool)stack0_5__;
    IL_052a:
        frame__.stack0_12__ = frame__.areaData2;
        stack1_4__ = 2;
        stack0_10__ = Celeste_AreaData_HasMode__Celeste_AreaMode(frame__.stack0_12__, (Celeste_AreaMode)stack1_4__);
        if (stack0_10__ == false) goto IL_0549;
        frame__.stack0_11__ = frame__.area2;
        frame__.stack0_15__ = frame__.stack0_11__->Modes;
        stack1_4__ = 2;
        frame__.stack0_16__ = il2c_array_item(frame__.stack0_15__, Celeste_AreaModeStats*, stack1_4__);
        stack0_13__ = frame__.stack0_16__->BestTime;
        stack1_4__ = 0;
        stack1_8__ = (int64_t)stack1_4__;
        if (stack0_13__ > stack1_8__) goto IL_0549;
        stack0_5__ = 0;
        flag4 = (bool)stack0_5__;
    IL_0549:
        stack0_9__ = &local12__;
        stack0_10__ = System_Collections_Generic_List_AreaStats__Enumerator_MoveNext(stack0_9__);
        if (stack0_10__ != false) goto IL_043b;
        il2c_leave(nest0, 1);
    }
    il2c_finally(nest0)
    {
        stack0_9__ = &local12__;
        System_Collections_Generic_List_AreaStats__Enumerator_Dispose(stack0_9__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 1, IL_0565);
    }
    il2c_end_try(nest0);
IL_0565:
    stack0_10__ = flag;
    stack1_13__ = flag2;
    stack0_5__ = stack0_10__ | stack1_13__;
    stack1_13__ = flag3;
    stack0_5__ = stack0_5__ | stack1_13__;
    stack1_13__ = flag4;
    stack0_5__ = stack0_5__ | stack1_13__;
    if (stack0_5__ == 0) goto IL_06e4;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->table;
    frame__.stack0_14__ = Celeste_OuiJournalPage_Table_AddRow(frame__.stack0_6__);
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->table;
    frame__.stack0_14__ = Celeste_OuiJournalPage_Table_AddRow(frame__.stack0_6__);
    frame__.stack1_1__ = Scan_string3902__;
    stack2_3__ = NULL;
    frame__.stack1_1__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_1__, (Celeste_Language*)stack2_3__);
    stack2_0__ = 1.0f;
    stack3_1__ = 0.5f;
    memset(&stack2_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_4__, stack2_0__, stack3_1__);
    stack3_1__ = num;
    stack4_0__ = 0.2f;
    stack3_1__ = stack3_1__ + stack4_0__;
    stack4_1__ = color;
    stack5_1__ = 0.0f;
    stack6_1__ = 0;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Celeste_OuiJournalPage_TextCell);
    Celeste_OuiJournalPage_TextCell__ctor__System_String_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Color_System_Single_System_Boolean(frame__.stack1_5__, frame__.stack1_1__, stack2_4__, stack3_1__, stack4_1__, stack5_1__, (bool)stack6_1__);
    frame__.stack0_14__ = Celeste_OuiJournalPage_Row_Add__Celeste_OuiJournalPage_Cell(frame__.stack0_14__, (Celeste_OuiJournalPage_Cell*)frame__.stack1_5__);
    frame__.row2 = frame__.stack0_14__;
    stack0_10__ = flag;
    if (stack0_10__ == false) goto IL_05e7;
    frame__.stack0_14__ = frame__.row2;
    stack1_8__ = num2;
    frame__.stack1_1__ = Celeste_Dialog_Time__System_Int64(stack1_8__);
    stack2_4__ = justify;
    stack3_1__ = num;
    stack4_0__ = 0.1f;
    stack3_1__ = stack3_1__ + stack4_0__;
    stack4_1__ = color;
    stack5_1__ = 0.0f;
    stack6_1__ = 0;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Celeste_OuiJournalPage_TextCell);
    Celeste_OuiJournalPage_TextCell__ctor__System_String_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Color_System_Single_System_Boolean(frame__.stack1_5__, frame__.stack1_1__, stack2_4__, stack3_1__, stack4_1__, stack5_1__, (bool)stack6_1__);
    frame__.stack0_14__ = Celeste_OuiJournalPage_Row_Add__Celeste_OuiJournalPage_Cell(frame__.stack0_14__, (Celeste_OuiJournalPage_Cell*)frame__.stack1_5__);
    goto IL_05fe;
IL_05e7:
    frame__.stack0_14__ = frame__.row2;
    frame__.stack1_1__ = Scan_string2871__;
    stack2_0__ = 0.0f;
    frame__.stack1_12__ = il2c_get_uninitialized_object(Celeste_OuiJournalPage_IconCell);
    Celeste_OuiJournalPage_IconCell__ctor__System_String_System_Single(frame__.stack1_12__, frame__.stack1_1__, stack2_0__);
    frame__.stack0_14__ = Celeste_OuiJournalPage_Row_Add__Celeste_OuiJournalPage_Cell(frame__.stack0_14__, (Celeste_OuiJournalPage_Cell*)frame__.stack1_12__);
IL_05fe:
    stack0_10__ = flag2;
    if (stack0_10__ == false) goto IL_0627;
    frame__.stack0_14__ = frame__.row2;
    stack1_8__ = num3;
    frame__.stack1_1__ = Celeste_Dialog_Time__System_Int64(stack1_8__);
    stack2_4__ = justify;
    stack3_1__ = num;
    stack4_0__ = 0.1f;
    stack3_1__ = stack3_1__ + stack4_0__;
    stack4_1__ = color;
    stack5_1__ = 0.0f;
    stack6_1__ = 0;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Celeste_OuiJournalPage_TextCell);
    Celeste_OuiJournalPage_TextCell__ctor__System_String_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Color_System_Single_System_Boolean(frame__.stack1_5__, frame__.stack1_1__, stack2_4__, stack3_1__, stack4_1__, stack5_1__, (bool)stack6_1__);
    frame__.stack0_14__ = Celeste_OuiJournalPage_Row_Add__Celeste_OuiJournalPage_Cell(frame__.stack0_14__, (Celeste_OuiJournalPage_Cell*)frame__.stack1_5__);
    goto IL_063e;
IL_0627:
    frame__.stack0_14__ = frame__.row2;
    frame__.stack1_1__ = Scan_string2871__;
    stack2_0__ = 0.0f;
    frame__.stack1_12__ = il2c_get_uninitialized_object(Celeste_OuiJournalPage_IconCell);
    Celeste_OuiJournalPage_IconCell__ctor__System_String_System_Single(frame__.stack1_12__, frame__.stack1_1__, stack2_0__);
    frame__.stack0_14__ = Celeste_OuiJournalPage_Row_Add__Celeste_OuiJournalPage_Cell(frame__.stack0_14__, (Celeste_OuiJournalPage_Cell*)frame__.stack1_12__);
IL_063e:
    frame__.stack0_4__ = *Celeste_SaveData_Instance_REF__;
    stack0_5__ = Celeste_SaveData_get_UnlockedModes(frame__.stack0_4__);
    stack1_4__ = 2;
    if (stack0_5__ < stack1_4__) goto IL_068b;
    stack0_10__ = flag3;
    if (stack0_10__ == false) goto IL_0674;
    frame__.stack0_14__ = frame__.row2;
    stack1_8__ = num4;
    frame__.stack1_1__ = Celeste_Dialog_Time__System_Int64(stack1_8__);
    stack2_4__ = justify;
    stack3_1__ = num;
    stack4_0__ = 0.1f;
    stack3_1__ = stack3_1__ + stack4_0__;
    stack4_1__ = color;
    stack5_1__ = 0.0f;
    stack6_1__ = 0;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Celeste_OuiJournalPage_TextCell);
    Celeste_OuiJournalPage_TextCell__ctor__System_String_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Color_System_Single_System_Boolean(frame__.stack1_5__, frame__.stack1_1__, stack2_4__, stack3_1__, stack4_1__, stack5_1__, (bool)stack6_1__);
    frame__.stack0_14__ = Celeste_OuiJournalPage_Row_Add__Celeste_OuiJournalPage_Cell(frame__.stack0_14__, (Celeste_OuiJournalPage_Cell*)frame__.stack1_5__);
    goto IL_068b;
IL_0674:
    frame__.stack0_14__ = frame__.row2;
    frame__.stack1_1__ = Scan_string2871__;
    stack2_0__ = 0.0f;
    frame__.stack1_12__ = il2c_get_uninitialized_object(Celeste_OuiJournalPage_IconCell);
    Celeste_OuiJournalPage_IconCell__ctor__System_String_System_Single(frame__.stack1_12__, frame__.stack1_1__, stack2_0__);
    frame__.stack0_14__ = Celeste_OuiJournalPage_Row_Add__Celeste_OuiJournalPage_Cell(frame__.stack0_14__, (Celeste_OuiJournalPage_Cell*)frame__.stack1_12__);
IL_068b:
    frame__.stack0_4__ = *Celeste_SaveData_Instance_REF__;
    stack0_5__ = Celeste_SaveData_get_UnlockedModes(frame__.stack0_4__);
    stack1_4__ = 3;
    if (stack0_5__ < stack1_4__) goto IL_06d8;
    stack0_10__ = flag4;
    if (stack0_10__ == false) goto IL_06c1;
    frame__.stack0_14__ = frame__.row2;
    stack1_8__ = num5;
    frame__.stack1_1__ = Celeste_Dialog_Time__System_Int64(stack1_8__);
    stack2_4__ = justify;
    stack3_1__ = num;
    stack4_0__ = 0.1f;
    stack3_1__ = stack3_1__ + stack4_0__;
    stack4_1__ = color;
    stack5_1__ = 0.0f;
    stack6_1__ = 0;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Celeste_OuiJournalPage_TextCell);
    Celeste_OuiJournalPage_TextCell__ctor__System_String_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Color_System_Single_System_Boolean(frame__.stack1_5__, frame__.stack1_1__, stack2_4__, stack3_1__, stack4_1__, stack5_1__, (bool)stack6_1__);
    frame__.stack0_14__ = Celeste_OuiJournalPage_Row_Add__Celeste_OuiJournalPage_Cell(frame__.stack0_14__, (Celeste_OuiJournalPage_Cell*)frame__.stack1_5__);
    goto IL_06d8;
IL_06c1:
    frame__.stack0_14__ = frame__.row2;
    frame__.stack1_1__ = Scan_string2871__;
    stack2_0__ = 0.0f;
    frame__.stack1_12__ = il2c_get_uninitialized_object(Celeste_OuiJournalPage_IconCell);
    Celeste_OuiJournalPage_IconCell__ctor__System_String_System_Single(frame__.stack1_12__, frame__.stack1_1__, stack2_0__);
    frame__.stack0_14__ = Celeste_OuiJournalPage_Row_Add__Celeste_OuiJournalPage_Cell(frame__.stack0_14__, (Celeste_OuiJournalPage_Cell*)frame__.stack1_12__);
IL_06d8:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->table;
    frame__.stack0_14__ = Celeste_OuiJournalPage_Table_AddRow(frame__.stack0_6__);
IL_06e4:
    stack0_5__ = 0;
    stack0_13__ = (int64_t)stack0_5__;
    num6 = stack0_13__;
    frame__.stack0_4__ = *Celeste_SaveData_Instance_REF__;
    frame__.stack0_7__ = frame__.stack0_4__->Areas;
    stack0_8__ = System_Collections_Generic_List_AreaStats__GetEnumerator(frame__.stack0_7__);
    local12__ = stack0_8__;
    il2c_try(nest0, Celeste_OuiJournalSpeedrun__ctor__Celeste_OuiJournal_ExceptionFilter2__)
    {
        goto IL_07fc;
    IL_06fe:
        stack0_9__ = &local12__;
        frame__.stack0_11__ = System_Collections_Generic_List_AreaStats__Enumerator_get_Current(stack0_9__);
        frame__.area3 = frame__.stack0_11__;
        frame__.stack0_11__ = frame__.area3;
        stack0_5__ = frame__.stack0_11__->ID;
        frame__.stack0_12__ = Celeste_AreaData_Get__System_Int32(stack0_5__);
        frame__.areaData3 = frame__.stack0_12__;
        frame__.stack0_12__ = frame__.areaData3;
        stack0_10__ = frame__.stack0_12__->IsFinal;
        if (stack0_10__ == false) goto IL_07fc;
        frame__.stack0_12__ = frame__.areaData3;
        stack0_5__ = frame__.stack0_12__->ID;
        frame__.stack1_6__ = *Celeste_SaveData_Instance_REF__;
        stack1_4__ = frame__.stack1_6__->UnlockedAreas;
        if (stack0_5__ <= stack1_4__) goto IL_0739;
        il2c_leave(nest0, 2);
    IL_0739:
        stack0_13__ = num6;
        frame__.stack1_9__ = frame__.area3;
        frame__.stack1_10__ = frame__.stack1_9__->Modes;
        stack2_5__ = 0;
        frame__.stack1_11__ = il2c_array_item(frame__.stack1_10__, Celeste_AreaModeStats*, stack2_5__);
        stack1_8__ = frame__.stack1_11__->BestTime;
        stack0_13__ = stack0_13__ + stack1_8__;
        num6 = stack0_13__;
        frame__.stack0_0__ = this__;
        frame__.stack0_6__ = frame__.stack0_0__->table;
        frame__.stack0_14__ = Celeste_OuiJournalPage_Table_AddRow(frame__.stack0_6__);
        frame__.stack1_7__ = frame__.areaData3;
        frame__.stack1_1__ = frame__.stack1_7__->Name;
        stack2_3__ = NULL;
        frame__.stack1_1__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_1__, (Celeste_Language*)stack2_3__);
        stack2_0__ = 1.0f;
        stack3_1__ = 0.5f;
        memset(&stack2_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
        Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_4__, stack2_0__, stack3_1__);
        stack3_1__ = num;
        stack4_0__ = 0.1f;
        stack3_1__ = stack3_1__ + stack4_0__;
        stack4_1__ = color;
        stack5_1__ = 0.0f;
        stack6_1__ = 0;
        frame__.stack1_5__ = il2c_get_uninitialized_object(Celeste_OuiJournalPage_TextCell);
        Celeste_OuiJournalPage_TextCell__ctor__System_String_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Color_System_Single_System_Boolean(frame__.stack1_5__, frame__.stack1_1__, stack2_4__, stack3_1__, stack4_1__, stack5_1__, (bool)stack6_1__);
        frame__.stack0_14__ = Celeste_OuiJournalPage_Row_Add__Celeste_OuiJournalPage_Cell(frame__.stack0_14__, (Celeste_OuiJournalPage_Cell*)frame__.stack1_5__);
        frame__.row3 = frame__.stack0_14__;
        frame__.stack0_14__ = frame__.row3;
        stack1_15__ = NULL;
        frame__.stack0_14__ = Celeste_OuiJournalPage_Row_Add__Celeste_OuiJournalPage_Cell(frame__.stack0_14__, (Celeste_OuiJournalPage_Cell*)stack1_15__);
        frame__.stack0_11__ = frame__.area3;
        frame__.stack0_15__ = frame__.stack0_11__->Modes;
        stack1_4__ = 0;
        frame__.stack0_16__ = il2c_array_item(frame__.stack0_15__, Celeste_AreaModeStats*, stack1_4__);
        stack0_13__ = frame__.stack0_16__->BestTime;
        stack1_4__ = 0;
        stack1_8__ = (int64_t)stack1_4__;
        if (stack0_13__ <= stack1_8__) goto IL_07d6;
        frame__.stack0_14__ = frame__.row3;
        frame__.stack1_9__ = frame__.area3;
        frame__.stack1_10__ = frame__.stack1_9__->Modes;
        stack2_5__ = 0;
        frame__.stack1_11__ = il2c_array_item(frame__.stack1_10__, Celeste_AreaModeStats*, stack2_5__);
        stack1_8__ = frame__.stack1_11__->BestTime;
        frame__.stack1_1__ = Celeste_Dialog_Time__System_Int64(stack1_8__);
        stack2_4__ = justify;
        stack3_1__ = num;
        stack4_1__ = color;
        stack5_1__ = 0.0f;
        stack6_1__ = 0;
        frame__.stack1_5__ = il2c_get_uninitialized_object(Celeste_OuiJournalPage_TextCell);
        Celeste_OuiJournalPage_TextCell__ctor__System_String_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Color_System_Single_System_Boolean(frame__.stack1_5__, frame__.stack1_1__, stack2_4__, stack3_1__, stack4_1__, stack5_1__, (bool)stack6_1__);
        frame__.stack2_2__ = frame__.stack1_5__;
        frame__.cell = (Celeste_OuiJournalPage_Cell*)frame__.stack2_2__;
        frame__.stack0_14__ = Celeste_OuiJournalPage_Row_Add__Celeste_OuiJournalPage_Cell(frame__.stack0_14__, (Celeste_OuiJournalPage_Cell*)frame__.stack1_5__);
        goto IL_07f0;
    IL_07d6:
        frame__.stack0_14__ = frame__.row3;
        frame__.stack1_1__ = Scan_string2871__;
        stack2_0__ = 0.0f;
        frame__.stack1_12__ = il2c_get_uninitialized_object(Celeste_OuiJournalPage_IconCell);
        Celeste_OuiJournalPage_IconCell__ctor__System_String_System_Single(frame__.stack1_12__, frame__.stack1_1__, stack2_0__);
        frame__.stack2_7__ = frame__.stack1_12__;
        frame__.cell_2 = (Celeste_OuiJournalPage_Cell*)frame__.stack2_7__;
        frame__.stack0_14__ = Celeste_OuiJournalPage_Row_Add__Celeste_OuiJournalPage_Cell(frame__.stack0_14__, (Celeste_OuiJournalPage_Cell*)frame__.stack1_12__);
    IL_07f0:
        frame__.stack0_0__ = this__;
        frame__.stack0_6__ = frame__.stack0_0__->table;
        frame__.stack0_14__ = Celeste_OuiJournalPage_Table_AddRow(frame__.stack0_6__);
    IL_07fc:
        stack0_9__ = &local12__;
        stack0_10__ = System_Collections_Generic_List_AreaStats__Enumerator_MoveNext(stack0_9__);
        if (stack0_10__ != false) goto IL_06fe;
        il2c_leave(nest0, 2);
    }
    il2c_finally(nest0)
    {
        stack0_9__ = &local12__;
        System_Collections_Generic_List_AreaStats__Enumerator_Dispose(stack0_9__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 2, IL_0818);
    }
    il2c_end_try(nest0);
IL_0818:
    stack0_10__ = flag;
    stack1_13__ = flag2;
    stack0_5__ = stack0_10__ & stack1_13__;
    stack1_13__ = flag3;
    stack0_5__ = stack0_5__ & stack1_13__;
    stack1_13__ = flag4;
    stack0_5__ = stack0_5__ & stack1_13__;
    if (stack0_5__ == 0) goto IL_08a7;
    stack0_13__ = num2;
    stack1_8__ = num3;
    stack0_13__ = stack0_13__ + stack1_8__;
    stack1_8__ = num4;
    stack0_13__ = stack0_13__ + stack1_8__;
    stack1_8__ = num5;
    stack0_13__ = stack0_13__ + stack1_8__;
    stack1_8__ = num6;
    stack0_13__ = stack0_13__ + stack1_8__;
    frame__.stack0_17__ = Celeste_Dialog_Time__System_Int64(stack0_13__);
    stack1_14__ = justify;
    stack2_0__ = num;
    stack3_1__ = 0.2f;
    stack2_0__ = stack2_0__ + stack3_1__;
    stack3_3__ = color;
    stack4_0__ = 0.0f;
    stack5_2__ = 0;
    frame__.stack0_18__ = il2c_get_uninitialized_object(Celeste_OuiJournalPage_TextCell);
    Celeste_OuiJournalPage_TextCell__ctor__System_String_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Color_System_Single_System_Boolean(frame__.stack0_18__, frame__.stack0_17__, stack1_14__, stack2_0__, stack3_3__, stack4_0__, (bool)stack5_2__);
    frame__.stack1_5__ = frame__.stack0_18__;
    stack2_5__ = 1;
    frame__.stack3_4__ = *Celeste_SaveData_Instance_REF__;
    stack3_5__ = Celeste_SaveData_get_UnlockedModes(frame__.stack3_4__);
    stack2_5__ = stack2_5__ + stack3_5__;
    frame__.stack1_5__->SpreadOverColumns = stack2_5__;
    frame__.entry = frame__.stack0_18__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->table;
    frame__.stack0_14__ = Celeste_OuiJournalPage_Table_AddRow(frame__.stack0_6__);
    frame__.stack1_1__ = Scan_string3903__;
    stack2_3__ = NULL;
    frame__.stack1_1__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_1__, (Celeste_Language*)stack2_3__);
    stack2_0__ = 1.0f;
    stack3_1__ = 0.5f;
    memset(&stack2_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_4__, stack2_0__, stack3_1__);
    stack3_1__ = num;
    stack4_0__ = 0.3f;
    stack3_1__ = stack3_1__ + stack4_0__;
    stack4_1__ = color;
    stack5_1__ = 0.0f;
    stack6_1__ = 0;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Celeste_OuiJournalPage_TextCell);
    Celeste_OuiJournalPage_TextCell__ctor__System_String_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Color_System_Single_System_Boolean(frame__.stack1_5__, frame__.stack1_1__, stack2_4__, stack3_1__, stack4_1__, stack5_1__, (bool)stack6_1__);
    frame__.stack0_14__ = Celeste_OuiJournalPage_Row_Add__Celeste_OuiJournalPage_Cell(frame__.stack0_14__, (Celeste_OuiJournalPage_Cell*)frame__.stack1_5__);
    frame__.stack1_5__ = frame__.entry;
    frame__.stack0_14__ = Celeste_OuiJournalPage_Row_Add__Celeste_OuiJournalPage_Cell(frame__.stack0_14__, (Celeste_OuiJournalPage_Cell*)frame__.stack1_5__);
IL_08a7:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.OuiJournalSpeedrun.Redraw(Monocle.VirtualRenderTarget)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiJournalSpeedrun_Redraw__Monocle_VirtualRenderTarget_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiJournalSpeedrun* stack0_0__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_1__;
    Celeste_OuiJournalPage_Table* stack0_2__;
    Monocle_VirtualRenderTarget* stack1_0__;
} Celeste_OuiJournalSpeedrun_Redraw__Monocle_VirtualRenderTarget_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiJournalSpeedrun_Redraw__Monocle_VirtualRenderTarget(Celeste_OuiJournalSpeedrun* this__, Monocle_VirtualRenderTarget* buffer)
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

    Celeste_OuiJournalSpeedrun_Redraw__Monocle_VirtualRenderTarget_EXECUTION_FRAME__ frame__ =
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

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_OuiJournalSpeedrun_VTABLE_DECL__ Celeste_OuiJournalSpeedrun_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_VirtualRenderTarget*))Celeste_OuiJournalSpeedrun_Redraw__Monocle_VirtualRenderTarget,
    (void (*)(void*))Celeste_OuiJournalPage_Update,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_OuiJournalSpeedrun, "Celeste.OuiJournalSpeedrun", IL2C_TYPE_REFERENCE, sizeof(Celeste_OuiJournalSpeedrun), Celeste_OuiJournalPage, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiJournalSpeedrun, table)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
