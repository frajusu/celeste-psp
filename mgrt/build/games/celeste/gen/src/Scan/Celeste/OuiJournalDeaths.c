// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.OuiJournalDeaths

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.OuiJournalDeaths

///////////////////////////////////////
// [3] Celeste.OuiJournalDeaths..ctor(Celeste.OuiJournal)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_OuiJournalDeaths__ctor__Celeste_OuiJournal_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_OuiJournalDeaths__ctor__Celeste_OuiJournal_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_OuiJournalDeaths__ctor__Celeste_OuiJournal_ExceptionFilter2__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_OuiJournalDeaths__ctor__Celeste_OuiJournal_ExceptionFilter3__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiJournalDeaths__ctor__Celeste_OuiJournal_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_Boolean)* array;
    il2c_arraytype(System_Int32)* array2;
    Celeste_AreaStats* area;
    Celeste_AreaData* areaData;
    Celeste_OuiJournalPage_Row* row;
    Celeste_EntityData* goldenberry;
    Celeste_OuiJournalPage_Row* row2;
    Celeste_AreaStats* area2;
    Celeste_AreaData* areaData2;
    Celeste_OuiJournalPage_Row* row3;
    Celeste_OuiJournalPage_TextCell* entry;
    Celeste_EntityData* goldenberry2;
    Celeste_OuiJournalPage_TextCell* entry2;
    Celeste_OuiJournalDeaths* stack0_0__;
    il2c_arraytype(System_Boolean)* stack0_4__;
    il2c_arraytype(System_Int32)* stack0_5__;
    Celeste_SaveData* stack0_6__;
    System_Collections_Generic_List_AreaStats_* stack0_7__;
    Celeste_OuiJournalPage_Table* stack0_9__;
    Celeste_AreaStats* stack0_11__;
    Celeste_AreaData* stack0_12__;
    Celeste_OuiJournalPage_Row* stack0_14__;
    il2c_arraytype(Celeste_AreaModeStats)* stack0_15__;
    Celeste_AreaModeStats* stack0_16__;
    System_Collections_Generic_List_AreaData_* stack0_17__;
    il2c_arraytype(Celeste_ModeProperties)* stack0_18__;
    Celeste_ModeProperties* stack0_19__;
    Celeste_MapData* stack0_20__;
    System_Collections_Generic_List_EntityData_* stack0_21__;
    System_String* stack0_23__;
    Celeste_OuiJournalPage_TextCell* stack0_24__;
    Celeste_EntityData* stack0_26__;
    System_Collections_Generic_HashSet_EntityID_* stack0_28__;
    Celeste_OuiJournal* stack1_0__;
    System_String* stack1_1__;
    Celeste_OuiJournalPage_Table* stack1_2__;
    Celeste_SaveData* stack1_3__;
    il2c_arraytype(System_Boolean)* stack1_5__;
    Celeste_OuiJournalPage_TextCell* stack1_6__;
    Celeste_AreaData* stack1_7__;
    il2c_arraytype(System_Int32)* stack1_8__;
    Celeste_AreaStats* stack1_9__;
    Celeste_OuiJournalDeaths* stack1_10__;
    Celeste_OuiJournalPage_IconCell* stack1_12__;
    Celeste_EntityData* stack1_14__;
    Celeste_LevelData* stack1_15__;
    System_String* stack2_0__;
    Celeste_OuiJournalPage_TextCell* stack2_1__;
    il2c_boxedtype(Celeste_AreaMode)* stack2_4__;
    Celeste_OuiJournalDeaths* stack2_6__;
    il2c_arraytype(System_Boolean)* stack2_8__;
    Celeste_EntityData* stack2_11__;
    Celeste_SaveData* stack3_4__;
    Celeste_OuiJournalDeaths* stack3_6__;
    Celeste_OuiJournalDeaths* stack4_2__;
    Celeste_OuiJournalDeaths* stack5_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local5___type__;
    const System_Collections_Generic_List_AreaStats__Enumerator* local5___value_ptr__;
    const IL2C_RUNTIME_TYPE local13___type__;
    const System_Collections_Generic_List_EntityData__Enumerator* local13___value_ptr__;
    const IL2C_RUNTIME_TYPE item_type__;
    const Celeste_EntityID* item_value_ptr__;
    const IL2C_RUNTIME_TYPE item2_type__;
    const Celeste_EntityID* item2_value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_8___type__;
    const System_Collections_Generic_List_AreaStats__Enumerator* stack0_8___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_22___type__;
    const System_Collections_Generic_List_EntityData__Enumerator* stack0_22___value_ptr__;
    const IL2C_RUNTIME_TYPE stack1_16___type__;
    const Celeste_EntityID* stack1_16___value_ptr__;
} Celeste_OuiJournalDeaths__ctor__Celeste_OuiJournal_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiJournalDeaths__ctor__Celeste_OuiJournal(Celeste_OuiJournalDeaths* this__, Celeste_OuiJournal* journal)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile int32_t num2 = 0;
    volatile int32_t i = 0;
    volatile Celeste_AreaMode local4__;
    memset((void*)&local4__, 0x00, sizeof local4__);
    volatile System_Collections_Generic_List_AreaStats__Enumerator local5__;
    memset((void*)&local5__, 0x00, sizeof local5__);
    volatile bool flag = false;
    volatile bool local10__ = false;
    volatile int32_t j = 0;
    volatile int32_t num = 0;
    volatile System_Collections_Generic_List_EntityData__Enumerator local13__;
    memset((void*)&local13__, 0x00, sizeof local13__);
    volatile Celeste_EntityID item;
    memset((void*)&item, 0x00, sizeof item);
    volatile int32_t k = 0;
    volatile int32_t num3 = 0;
    volatile Celeste_EntityID item2;
    memset((void*)&item2, 0x00, sizeof item2);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    System_Collections_Generic_List_AreaStats__Enumerator* stack0_2__;
    System_Collections_Generic_List_EntityData__Enumerator* stack0_3__;
    System_Collections_Generic_List_AreaStats__Enumerator stack0_8__;
    memset(&stack0_8__, 0, sizeof stack0_8__);
    bool stack0_10__;
    uint8_t stack0_13__;
    System_Collections_Generic_List_EntityData__Enumerator stack0_22__;
    memset(&stack0_22__, 0, sizeof stack0_22__);
    int32_t* stack0_25__;
    Celeste_EntityID* stack0_27__;
    int32_t stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack1_11__;
    int32_t* stack1_13__;
    Celeste_EntityID stack1_16__;
    memset(&stack1_16__, 0, sizeof stack1_16__);
    int32_t stack2_2__;
    Celeste_AreaMode* stack2_3__;
    untyped_ptr stack2_5__;
    Microsoft_Xna_Framework_Vector2 stack2_7__;
    bool stack2_9__;
    float stack2_10__;
    untyped_ptr stack3_0__;
    float stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    int32_t stack3_3__;
    bool stack3_5__;
    Microsoft_Xna_Framework_Color stack3_7__;
    float stack4_0__;
    int32_t stack4_1__;
    Microsoft_Xna_Framework_Color stack4_3__;
    Microsoft_Xna_Framework_Color stack5_1__;
    float stack5_2__;
    int32_t stack5_3__;
    float stack6_0__;
    int32_t stack6_1__;
    int32_t stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_OuiJournalDeaths__ctor__Celeste_OuiJournal_EXECUTION_FRAME__ frame__ =
        { NULL, 56, 7, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_AreaStats__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_EntityData__Enumerator), NULL, il2c_typeof(Celeste_EntityID), NULL, il2c_typeof(Celeste_EntityID), NULL, il2c_typeof(System_Collections_Generic_List_AreaStats__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_EntityData__Enumerator), NULL, il2c_typeof(Celeste_EntityID), NULL };
    frame__.local5___value_ptr__ = &local5__;
    frame__.local13___value_ptr__ = &local13__;
    frame__.item_value_ptr__ = &item;
    frame__.item2_value_ptr__ = &item2;
    frame__.stack0_8___value_ptr__ = &stack0_8__;
    frame__.stack0_22___value_ptr__ = &stack0_22__;
    frame__.stack1_16___value_ptr__ = &stack1_16__;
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
    frame__.stack2_0__ = Scan_string3900__;
    stack3_0__ = NULL;
    frame__.stack2_0__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack2_0__, (Celeste_Language*)stack3_0__);
    stack3_1__ = 1.0f;
    stack4_0__ = 0.5f;
    memset(&stack3_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_2__, stack3_1__, stack4_0__);
    stack4_0__ = 0.7f;
    frame__.stack5_0__ = this__;
    stack5_1__ = frame__.stack5_0__->TextColor;
    stack6_0__ = 300.0f;
    stack7_0__ = 0;
    frame__.stack2_1__ = il2c_get_uninitialized_object(Celeste_OuiJournalPage_TextCell);
    Celeste_OuiJournalPage_TextCell__ctor__System_String_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Color_System_Single_System_Boolean(frame__.stack2_1__, frame__.stack2_0__, stack3_2__, stack4_0__, stack5_1__, stack6_0__, (bool)stack7_0__);
    frame__.stack1_2__ = Celeste_OuiJournalPage_Table_AddColumn__Celeste_OuiJournalPage_Cell(frame__.stack1_2__, (Celeste_OuiJournalPage_Cell*)frame__.stack2_1__);
    frame__.stack0_0__->table = frame__.stack1_2__;
    stack0_1__ = 0;
    i = stack0_1__;
    goto IL_00a2;
IL_0056:
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->table;
    frame__.stack1_1__ = Scan_string3901__;
    stack2_2__ = i;
    local4__ = (Celeste_AreaMode)stack2_2__;
    stack2_3__ = &local4__;
    frame__.stack2_4__ = il2c_box(stack2_3__, Celeste_AreaMode);
    frame__.stack2_0__ = System_Enum_ToString((System_Enum*)frame__.stack2_4__);
    frame__.stack1_1__ = System_String_Concat__System_String_System_String(frame__.stack1_1__, frame__.stack2_0__);
    stack2_5__ = NULL;
    frame__.stack1_1__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_1__, (Celeste_Language*)stack2_5__);
    frame__.stack2_6__ = this__;
    stack2_7__ = frame__.stack2_6__->TextJustify;
    stack3_1__ = 0.6f;
    frame__.stack4_2__ = this__;
    stack4_3__ = frame__.stack4_2__->TextColor;
    stack5_2__ = 240.0f;
    stack6_1__ = 0;
    frame__.stack1_6__ = il2c_get_uninitialized_object(Celeste_OuiJournalPage_TextCell);
    Celeste_OuiJournalPage_TextCell__ctor__System_String_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Color_System_Single_System_Boolean(frame__.stack1_6__, frame__.stack1_1__, stack2_7__, stack3_1__, stack4_3__, stack5_2__, (bool)stack6_1__);
    frame__.stack0_9__ = Celeste_OuiJournalPage_Table_AddColumn__Celeste_OuiJournalPage_Cell(frame__.stack0_9__, (Celeste_OuiJournalPage_Cell*)frame__.stack1_6__);
    stack0_1__ = i;
    stack1_4__ = 1;
    stack0_1__ = stack0_1__ + stack1_4__;
    i = stack0_1__;
IL_00a2:
    stack0_1__ = i;
    frame__.stack1_3__ = *Celeste_SaveData_Instance_REF__;
    stack1_4__ = Celeste_SaveData_get_UnlockedModes(frame__.stack1_3__);
    if (stack0_1__ < stack1_4__) goto IL_0056;
    stack0_1__ = 3;
    frame__.stack0_4__ = il2c_new_array(System_Boolean, stack0_1__);
    frame__.stack1_5__ = frame__.stack0_4__;
    stack2_2__ = 0;
    stack3_3__ = 1;
    il2c_array_item(frame__.stack1_5__, System_Boolean, stack2_2__) = (bool)stack3_3__;
    frame__.stack1_5__ = frame__.stack0_4__;
    stack2_2__ = 1;
    frame__.stack3_4__ = *Celeste_SaveData_Instance_REF__;
    stack3_3__ = Celeste_SaveData_get_UnlockedModes(frame__.stack3_4__);
    stack4_1__ = 2;
    stack3_3__ = (int32_t)stack3_3__ < (int32_t)stack4_1__;
    stack4_1__ = 0;
    stack3_3__ = (int32_t)stack3_3__ == (int32_t)stack4_1__;
    il2c_array_item(frame__.stack1_5__, System_Boolean, stack2_2__) = (bool)stack3_3__;
    frame__.stack1_5__ = frame__.stack0_4__;
    stack2_2__ = 2;
    frame__.stack3_4__ = *Celeste_SaveData_Instance_REF__;
    stack3_3__ = Celeste_SaveData_get_UnlockedModes(frame__.stack3_4__);
    stack4_1__ = 3;
    stack3_3__ = (int32_t)stack3_3__ < (int32_t)stack4_1__;
    stack4_1__ = 0;
    stack3_3__ = (int32_t)stack3_3__ == (int32_t)stack4_1__;
    il2c_array_item(frame__.stack1_5__, System_Boolean, stack2_2__) = (bool)stack3_3__;
    frame__.array = frame__.stack0_4__;
    stack0_1__ = 3;
    frame__.stack0_5__ = il2c_new_array(System_Int32, stack0_1__);
    frame__.array2 = frame__.stack0_5__;
    frame__.stack0_6__ = *Celeste_SaveData_Instance_REF__;
    frame__.stack0_7__ = frame__.stack0_6__->Areas;
    stack0_8__ = System_Collections_Generic_List_AreaStats__GetEnumerator(frame__.stack0_7__);
    local5__ = stack0_8__;
    il2c_try(nest0, Celeste_OuiJournalDeaths__ctor__Celeste_OuiJournal_ExceptionFilter0__)
    {
        goto IL_0321;
    IL_00fd:
        stack0_2__ = &local5__;
        frame__.stack0_11__ = System_Collections_Generic_List_AreaStats__Enumerator_get_Current(stack0_2__);
        frame__.area = frame__.stack0_11__;
        frame__.stack0_11__ = frame__.area;
        stack0_1__ = frame__.stack0_11__->ID;
        frame__.stack0_12__ = Celeste_AreaData_Get__System_Int32(stack0_1__);
        frame__.areaData = frame__.stack0_12__;
        frame__.stack0_12__ = frame__.areaData;
        stack0_10__ = frame__.stack0_12__->Interlude;
        if (stack0_10__ != false) goto IL_0321;
        frame__.stack0_12__ = frame__.areaData;
        stack0_10__ = frame__.stack0_12__->IsFinal;
        if (stack0_10__ != false) goto IL_0321;
        frame__.stack0_12__ = frame__.areaData;
        stack0_1__ = frame__.stack0_12__->ID;
        frame__.stack1_3__ = *Celeste_SaveData_Instance_REF__;
        stack1_4__ = frame__.stack1_3__->UnlockedAreas;
        if (stack0_1__ <= stack1_4__) goto IL_0158;
        frame__.stack0_4__ = frame__.array;
        stack1_4__ = 1;
        frame__.stack2_8__ = frame__.array;
        stack3_3__ = 2;
        stack4_1__ = 0;
        stack5_3__ = stack4_1__;
        local10__ = (bool)stack5_3__;
        il2c_array_item(frame__.stack2_8__, System_Boolean, stack3_3__) = (bool)stack4_1__;
        stack2_9__ = local10__;
        stack3_5__ = stack2_9__;
        flag = stack3_5__;
        il2c_array_item(frame__.stack0_4__, System_Boolean, stack1_4__) = stack2_9__;
        frame__.stack0_4__ = frame__.array;
        stack1_4__ = 0;
        stack2_9__ = flag;
        il2c_array_item(frame__.stack0_4__, System_Boolean, stack1_4__) = stack2_9__;
        il2c_leave(nest0, 0);
    IL_0158:
        frame__.stack0_0__ = this__;
        frame__.stack0_9__ = frame__.stack0_0__->table;
        frame__.stack0_14__ = Celeste_OuiJournalPage_Table_AddRow(frame__.stack0_9__);
        frame__.row = frame__.stack0_14__;
        frame__.stack0_14__ = frame__.row;
        frame__.stack1_7__ = frame__.areaData;
        frame__.stack1_1__ = frame__.stack1_7__->Name;
        stack2_5__ = NULL;
        frame__.stack1_1__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_1__, (Celeste_Language*)stack2_5__);
        stack2_10__ = 1.0f;
        stack3_1__ = 0.5f;
        memset(&stack2_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
        Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_7__, stack2_10__, stack3_1__);
        stack3_1__ = 0.6f;
        frame__.stack4_2__ = this__;
        stack4_3__ = frame__.stack4_2__->TextColor;
        stack5_2__ = 0.0f;
        stack6_1__ = 0;
        frame__.stack1_6__ = il2c_get_uninitialized_object(Celeste_OuiJournalPage_TextCell);
        Celeste_OuiJournalPage_TextCell__ctor__System_String_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Color_System_Single_System_Boolean(frame__.stack1_6__, frame__.stack1_1__, stack2_7__, stack3_1__, stack4_3__, stack5_2__, (bool)stack6_1__);
        frame__.stack0_14__ = Celeste_OuiJournalPage_Row_Add__Celeste_OuiJournalPage_Cell(frame__.stack0_14__, (Celeste_OuiJournalPage_Cell*)frame__.stack1_6__);
        stack0_1__ = 0;
        j = stack0_1__;
        goto IL_0310;
    IL_01a7:
        frame__.stack0_12__ = frame__.areaData;
        stack1_4__ = j;
        stack0_10__ = Celeste_AreaData_HasMode__Celeste_AreaMode(frame__.stack0_12__, (Celeste_AreaMode)stack1_4__);
        if (stack0_10__ == false) goto IL_02e1;
        frame__.stack0_11__ = frame__.area;
        frame__.stack0_15__ = frame__.stack0_11__->Modes;
        stack1_4__ = j;
        frame__.stack0_16__ = il2c_array_item(frame__.stack0_15__, Celeste_AreaModeStats*, stack1_4__);
        stack0_10__ = frame__.stack0_16__->SingleRunCompleted;
        if (stack0_10__ == false) goto IL_02c3;
        frame__.stack0_11__ = frame__.area;
        frame__.stack0_15__ = frame__.stack0_11__->Modes;
        stack1_4__ = j;
        frame__.stack0_16__ = il2c_array_item(frame__.stack0_15__, Celeste_AreaModeStats*, stack1_4__);
        stack0_1__ = frame__.stack0_16__->BestDeaths;
        num = stack0_1__;
        stack0_1__ = num;
        stack1_4__ = 0;
        if (stack0_1__ <= stack1_4__) goto IL_0288;
        frame__.stack0_17__ = *Celeste_AreaData_Areas_REF__;
        frame__.stack1_9__ = frame__.area;
        stack1_4__ = frame__.stack1_9__->ID;
        frame__.stack0_12__ = System_Collections_Generic_List_AreaData__get_Item__System_Int32(frame__.stack0_17__, stack1_4__);
        frame__.stack0_18__ = frame__.stack0_12__->Mode;
        stack1_4__ = j;
        frame__.stack0_19__ = il2c_array_item(frame__.stack0_18__, Celeste_ModeProperties*, stack1_4__);
        frame__.stack0_20__ = frame__.stack0_19__->MapData;
        Celeste_MapData_EnsureLoaded(frame__.stack0_20__);
        frame__.stack0_17__ = *Celeste_AreaData_Areas_REF__;
        frame__.stack1_9__ = frame__.area;
        stack1_4__ = frame__.stack1_9__->ID;
        frame__.stack0_12__ = System_Collections_Generic_List_AreaData__get_Item__System_Int32(frame__.stack0_17__, stack1_4__);
        frame__.stack0_18__ = frame__.stack0_12__->Mode;
        stack1_4__ = j;
        frame__.stack0_19__ = il2c_array_item(frame__.stack0_18__, Celeste_ModeProperties*, stack1_4__);
        frame__.stack0_20__ = frame__.stack0_19__->MapData;
        frame__.stack0_21__ = frame__.stack0_20__->Goldenberries;
        stack0_22__ = System_Collections_Generic_List_EntityData__GetEnumerator(frame__.stack0_21__);
        local13__ = stack0_22__;
        il2c_try(nest1, Celeste_OuiJournalDeaths__ctor__Celeste_OuiJournal_ExceptionFilter1__)
        {
            goto IL_026f;
        IL_0231:
            stack0_3__ = &local13__;
            frame__.stack0_26__ = System_Collections_Generic_List_EntityData__Enumerator_get_Current(stack0_3__);
            frame__.goldenberry = frame__.stack0_26__;
            stack0_27__ = &item;
            frame__.stack1_14__ = frame__.goldenberry;
            frame__.stack1_15__ = frame__.stack1_14__->Level;
            frame__.stack1_1__ = frame__.stack1_15__->Name;
            frame__.stack2_11__ = frame__.goldenberry;
            stack2_2__ = frame__.stack2_11__->ID;
            Celeste_EntityID__ctor__System_String_System_Int32(stack0_27__, frame__.stack1_1__, stack2_2__);
            frame__.stack0_11__ = frame__.area;
            frame__.stack0_15__ = frame__.stack0_11__->Modes;
            stack1_4__ = j;
            frame__.stack0_16__ = il2c_array_item(frame__.stack0_15__, Celeste_AreaModeStats*, stack1_4__);
            frame__.stack0_28__ = frame__.stack0_16__->Strawberries;
            stack1_16__ = item;
            stack0_10__ = System_Collections_Generic_HashSet_EntityID__Contains__Celeste_EntityID(frame__.stack0_28__, stack1_16__);
            if (stack0_10__ == false) goto IL_026f;
            stack0_1__ = 0;
            num = stack0_1__;
        IL_026f:
            stack0_3__ = &local13__;
            stack0_10__ = System_Collections_Generic_List_EntityData__Enumerator_MoveNext(stack0_3__);
            if (stack0_10__ != false) goto IL_0231;
            il2c_leave(nest1, 2);
        }
        il2c_finally(nest1)
        {
            stack0_3__ = &local13__;
            System_Collections_Generic_List_EntityData__Enumerator_Dispose(stack0_3__);
            il2c_endfinally(nest1);
        }
        il2c_leave_to(nest1)
        {
            il2c_leave_bind(nest1, 2, IL_0288);
        }
        il2c_end_try(nest1);
    IL_0288:
        frame__.stack0_14__ = frame__.row;
        stack1_4__ = num;
        frame__.stack1_1__ = Celeste_Dialog_Deaths__System_Int32(stack1_4__);
        frame__.stack2_6__ = this__;
        stack2_7__ = frame__.stack2_6__->TextJustify;
        stack3_1__ = 0.5f;
        frame__.stack4_2__ = this__;
        stack4_3__ = frame__.stack4_2__->TextColor;
        stack5_2__ = 0.0f;
        stack6_1__ = 0;
        frame__.stack1_6__ = il2c_get_uninitialized_object(Celeste_OuiJournalPage_TextCell);
        Celeste_OuiJournalPage_TextCell__ctor__System_String_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Color_System_Single_System_Boolean(frame__.stack1_6__, frame__.stack1_1__, stack2_7__, stack3_1__, stack4_3__, stack5_2__, (bool)stack6_1__);
        frame__.stack0_14__ = Celeste_OuiJournalPage_Row_Add__Celeste_OuiJournalPage_Cell(frame__.stack0_14__, (Celeste_OuiJournalPage_Cell*)frame__.stack1_6__);
        frame__.stack0_5__ = frame__.array2;
        stack1_4__ = j;
        stack0_25__ = il2c_array_itemptr(frame__.stack0_5__, int32_t, stack1_4__);
        stack1_13__ = stack0_25__;
        stack1_4__ = *stack1_13__;
        stack2_2__ = num;
        stack1_4__ = stack1_4__ + stack2_2__;
        *stack0_25__ = stack1_4__;
        goto IL_030a;
    IL_02c3:
        frame__.stack0_14__ = frame__.row;
        frame__.stack1_1__ = Scan_string2871__;
        stack2_10__ = 0.0f;
        frame__.stack1_12__ = il2c_get_uninitialized_object(Celeste_OuiJournalPage_IconCell);
        Celeste_OuiJournalPage_IconCell__ctor__System_String_System_Single(frame__.stack1_12__, frame__.stack1_1__, stack2_10__);
        frame__.stack0_14__ = Celeste_OuiJournalPage_Row_Add__Celeste_OuiJournalPage_Cell(frame__.stack0_14__, (Celeste_OuiJournalPage_Cell*)frame__.stack1_12__);
        frame__.stack0_4__ = frame__.array;
        stack1_4__ = j;
        stack2_2__ = 0;
        il2c_array_item(frame__.stack0_4__, System_Boolean, stack1_4__) = (bool)stack2_2__;
        goto IL_030a;
    IL_02e1:
        frame__.stack0_14__ = frame__.row;
        frame__.stack1_1__ = Scan_string252__;
        frame__.stack2_6__ = this__;
        stack2_7__ = frame__.stack2_6__->TextJustify;
        stack3_1__ = 0.5f;
        frame__.stack4_2__ = this__;
        stack4_3__ = frame__.stack4_2__->TextColor;
        stack5_2__ = 0.0f;
        stack6_1__ = 0;
        frame__.stack1_6__ = il2c_get_uninitialized_object(Celeste_OuiJournalPage_TextCell);
        Celeste_OuiJournalPage_TextCell__ctor__System_String_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Color_System_Single_System_Boolean(frame__.stack1_6__, frame__.stack1_1__, stack2_7__, stack3_1__, stack4_3__, stack5_2__, (bool)stack6_1__);
        frame__.stack0_14__ = Celeste_OuiJournalPage_Row_Add__Celeste_OuiJournalPage_Cell(frame__.stack0_14__, (Celeste_OuiJournalPage_Cell*)frame__.stack1_6__);
    IL_030a:
        stack0_1__ = j;
        stack1_4__ = 1;
        stack0_1__ = stack0_1__ + stack1_4__;
        j = stack0_1__;
    IL_0310:
        stack0_1__ = j;
        frame__.stack1_3__ = *Celeste_SaveData_Instance_REF__;
        stack1_4__ = Celeste_SaveData_get_UnlockedModes(frame__.stack1_3__);
        if (stack0_1__ < stack1_4__) goto IL_01a7;
    IL_0321:
        stack0_2__ = &local5__;
        stack0_10__ = System_Collections_Generic_List_AreaStats__Enumerator_MoveNext(stack0_2__);
        if (stack0_10__ != false) goto IL_00fd;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_2__ = &local5__;
        System_Collections_Generic_List_AreaStats__Enumerator_Dispose(stack0_2__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_033d);
        il2c_leave_bind(nest0, 2, IL_0288);
    }
    il2c_end_try(nest0);
IL_033d:
    frame__.stack0_4__ = frame__.array;
    stack1_4__ = 0;
    stack0_13__ = (uint8_t)(int)il2c_array_item(frame__.stack0_4__, bool, stack1_4__);
    if (stack0_13__ != 0) goto IL_034f;
    frame__.stack0_4__ = frame__.array;
    stack1_4__ = 1;
    stack0_13__ = (uint8_t)(int)il2c_array_item(frame__.stack0_4__, bool, stack1_4__);
    if (stack0_13__ != 0) goto IL_034f;
    frame__.stack0_4__ = frame__.array;
    stack1_4__ = 2;
    stack0_13__ = (uint8_t)(int)il2c_array_item(frame__.stack0_4__, bool, stack1_4__);
    if (stack0_13__ == 0) goto IL_03f2;
IL_034f:
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->table;
    frame__.stack0_14__ = Celeste_OuiJournalPage_Table_AddRow(frame__.stack0_9__);
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->table;
    frame__.stack0_14__ = Celeste_OuiJournalPage_Table_AddRow(frame__.stack0_9__);
    frame__.row2 = frame__.stack0_14__;
    frame__.stack0_14__ = frame__.row2;
    frame__.stack1_1__ = Scan_string3902__;
    stack2_5__ = NULL;
    frame__.stack1_1__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_1__, (Celeste_Language*)stack2_5__);
    stack2_10__ = 1.0f;
    stack3_1__ = 0.5f;
    memset(&stack2_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_7__, stack2_10__, stack3_1__);
    stack3_1__ = 0.7f;
    frame__.stack4_2__ = this__;
    stack4_3__ = frame__.stack4_2__->TextColor;
    stack5_2__ = 0.0f;
    stack6_1__ = 0;
    frame__.stack1_6__ = il2c_get_uninitialized_object(Celeste_OuiJournalPage_TextCell);
    Celeste_OuiJournalPage_TextCell__ctor__System_String_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Color_System_Single_System_Boolean(frame__.stack1_6__, frame__.stack1_1__, stack2_7__, stack3_1__, stack4_3__, stack5_2__, (bool)stack6_1__);
    frame__.stack0_14__ = Celeste_OuiJournalPage_Row_Add__Celeste_OuiJournalPage_Cell(frame__.stack0_14__, (Celeste_OuiJournalPage_Cell*)frame__.stack1_6__);
    stack0_1__ = 0;
    k = stack0_1__;
    goto IL_03d8;
IL_03a5:
    frame__.stack0_14__ = frame__.row2;
    frame__.stack1_8__ = frame__.array2;
    stack2_2__ = k;
    stack1_4__ = il2c_array_item(frame__.stack1_8__, int32_t, stack2_2__);
    frame__.stack1_1__ = Celeste_Dialog_Deaths__System_Int32(stack1_4__);
    frame__.stack2_6__ = this__;
    stack2_7__ = frame__.stack2_6__->TextJustify;
    stack3_1__ = 0.6f;
    frame__.stack4_2__ = this__;
    stack4_3__ = frame__.stack4_2__->TextColor;
    stack5_2__ = 0.0f;
    stack6_1__ = 0;
    frame__.stack1_6__ = il2c_get_uninitialized_object(Celeste_OuiJournalPage_TextCell);
    Celeste_OuiJournalPage_TextCell__ctor__System_String_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Color_System_Single_System_Boolean(frame__.stack1_6__, frame__.stack1_1__, stack2_7__, stack3_1__, stack4_3__, stack5_2__, (bool)stack6_1__);
    frame__.stack0_14__ = Celeste_OuiJournalPage_Row_Add__Celeste_OuiJournalPage_Cell(frame__.stack0_14__, (Celeste_OuiJournalPage_Cell*)frame__.stack1_6__);
    stack0_1__ = k;
    stack1_4__ = 1;
    stack0_1__ = stack0_1__ + stack1_4__;
    k = stack0_1__;
IL_03d8:
    stack0_1__ = k;
    frame__.stack1_3__ = *Celeste_SaveData_Instance_REF__;
    stack1_4__ = Celeste_SaveData_get_UnlockedModes(frame__.stack1_3__);
    if (stack0_1__ < stack1_4__) goto IL_03a5;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->table;
    frame__.stack0_14__ = Celeste_OuiJournalPage_Table_AddRow(frame__.stack0_9__);
IL_03f2:
    stack0_1__ = 0;
    num2 = stack0_1__;
    frame__.stack0_6__ = *Celeste_SaveData_Instance_REF__;
    frame__.stack0_7__ = frame__.stack0_6__->Areas;
    stack0_8__ = System_Collections_Generic_List_AreaStats__GetEnumerator(frame__.stack0_7__);
    local5__ = stack0_8__;
    il2c_try(nest0, Celeste_OuiJournalDeaths__ctor__Celeste_OuiJournal_ExceptionFilter2__)
    {
        goto IL_05b3;
    IL_040a:
        stack0_2__ = &local5__;
        frame__.stack0_11__ = System_Collections_Generic_List_AreaStats__Enumerator_get_Current(stack0_2__);
        frame__.area2 = frame__.stack0_11__;
        frame__.stack0_11__ = frame__.area2;
        stack0_1__ = frame__.stack0_11__->ID;
        frame__.stack0_12__ = Celeste_AreaData_Get__System_Int32(stack0_1__);
        frame__.areaData2 = frame__.stack0_12__;
        frame__.stack0_12__ = frame__.areaData2;
        stack0_10__ = frame__.stack0_12__->IsFinal;
        if (stack0_10__ == false) goto IL_05b3;
        frame__.stack0_12__ = frame__.areaData2;
        stack0_1__ = frame__.stack0_12__->ID;
        frame__.stack1_3__ = *Celeste_SaveData_Instance_REF__;
        stack1_4__ = frame__.stack1_3__->UnlockedAreas;
        if (stack0_1__ <= stack1_4__) goto IL_0445;
        il2c_leave(nest0, 1);
    IL_0445:
        frame__.stack0_0__ = this__;
        frame__.stack0_9__ = frame__.stack0_0__->table;
        frame__.stack0_14__ = Celeste_OuiJournalPage_Table_AddRow(frame__.stack0_9__);
        frame__.row3 = frame__.stack0_14__;
        frame__.stack0_14__ = frame__.row3;
        frame__.stack1_7__ = frame__.areaData2;
        frame__.stack1_1__ = frame__.stack1_7__->Name;
        stack2_5__ = NULL;
        frame__.stack1_1__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_1__, (Celeste_Language*)stack2_5__);
        stack2_10__ = 1.0f;
        stack3_1__ = 0.5f;
        memset(&stack2_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
        Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_7__, stack2_10__, stack3_1__);
        stack3_1__ = 0.6f;
        frame__.stack4_2__ = this__;
        stack4_3__ = frame__.stack4_2__->TextColor;
        stack5_2__ = 0.0f;
        stack6_1__ = 0;
        frame__.stack1_6__ = il2c_get_uninitialized_object(Celeste_OuiJournalPage_TextCell);
        Celeste_OuiJournalPage_TextCell__ctor__System_String_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Color_System_Single_System_Boolean(frame__.stack1_6__, frame__.stack1_1__, stack2_7__, stack3_1__, stack4_3__, stack5_2__, (bool)stack6_1__);
        frame__.stack0_14__ = Celeste_OuiJournalPage_Row_Add__Celeste_OuiJournalPage_Cell(frame__.stack0_14__, (Celeste_OuiJournalPage_Cell*)frame__.stack1_6__);
        frame__.stack0_11__ = frame__.area2;
        frame__.stack0_15__ = frame__.stack0_11__->Modes;
        stack1_4__ = 0;
        frame__.stack0_16__ = il2c_array_item(frame__.stack0_15__, Celeste_AreaModeStats*, stack1_4__);
        stack0_10__ = frame__.stack0_16__->SingleRunCompleted;
        if (stack0_10__ == false) goto IL_0590;
        frame__.stack0_11__ = frame__.area2;
        frame__.stack0_15__ = frame__.stack0_11__->Modes;
        stack1_4__ = 0;
        frame__.stack0_16__ = il2c_array_item(frame__.stack0_15__, Celeste_AreaModeStats*, stack1_4__);
        stack0_1__ = frame__.stack0_16__->BestDeaths;
        num3 = stack0_1__;
        stack0_1__ = num3;
        stack1_4__ = 0;
        if (stack0_1__ <= stack1_4__) goto IL_055a;
        frame__.stack0_17__ = *Celeste_AreaData_Areas_REF__;
        frame__.stack1_9__ = frame__.area2;
        stack1_4__ = frame__.stack1_9__->ID;
        frame__.stack0_12__ = System_Collections_Generic_List_AreaData__get_Item__System_Int32(frame__.stack0_17__, stack1_4__);
        frame__.stack0_18__ = frame__.stack0_12__->Mode;
        stack1_4__ = 0;
        frame__.stack0_19__ = il2c_array_item(frame__.stack0_18__, Celeste_ModeProperties*, stack1_4__);
        frame__.stack0_20__ = frame__.stack0_19__->MapData;
        Celeste_MapData_EnsureLoaded(frame__.stack0_20__);
        frame__.stack0_17__ = *Celeste_AreaData_Areas_REF__;
        frame__.stack1_9__ = frame__.area2;
        stack1_4__ = frame__.stack1_9__->ID;
        frame__.stack0_12__ = System_Collections_Generic_List_AreaData__get_Item__System_Int32(frame__.stack0_17__, stack1_4__);
        frame__.stack0_18__ = frame__.stack0_12__->Mode;
        stack1_4__ = 0;
        frame__.stack0_19__ = il2c_array_item(frame__.stack0_18__, Celeste_ModeProperties*, stack1_4__);
        frame__.stack0_20__ = frame__.stack0_19__->MapData;
        frame__.stack0_21__ = frame__.stack0_20__->Goldenberries;
        stack0_22__ = System_Collections_Generic_List_EntityData__GetEnumerator(frame__.stack0_21__);
        local13__ = stack0_22__;
        il2c_try(nest1, Celeste_OuiJournalDeaths__ctor__Celeste_OuiJournal_ExceptionFilter3__)
        {
            goto IL_0541;
        IL_0504:
            stack0_3__ = &local13__;
            frame__.stack0_26__ = System_Collections_Generic_List_EntityData__Enumerator_get_Current(stack0_3__);
            frame__.goldenberry2 = frame__.stack0_26__;
            stack0_27__ = &item2;
            frame__.stack1_14__ = frame__.goldenberry2;
            frame__.stack1_15__ = frame__.stack1_14__->Level;
            frame__.stack1_1__ = frame__.stack1_15__->Name;
            frame__.stack2_11__ = frame__.goldenberry2;
            stack2_2__ = frame__.stack2_11__->ID;
            Celeste_EntityID__ctor__System_String_System_Int32(stack0_27__, frame__.stack1_1__, stack2_2__);
            frame__.stack0_11__ = frame__.area2;
            frame__.stack0_15__ = frame__.stack0_11__->Modes;
            stack1_4__ = 0;
            frame__.stack0_16__ = il2c_array_item(frame__.stack0_15__, Celeste_AreaModeStats*, stack1_4__);
            frame__.stack0_28__ = frame__.stack0_16__->Strawberries;
            stack1_16__ = item2;
            stack0_10__ = System_Collections_Generic_HashSet_EntityID__Contains__Celeste_EntityID(frame__.stack0_28__, stack1_16__);
            if (stack0_10__ == false) goto IL_0541;
            stack0_1__ = 0;
            num3 = stack0_1__;
        IL_0541:
            stack0_3__ = &local13__;
            stack0_10__ = System_Collections_Generic_List_EntityData__Enumerator_MoveNext(stack0_3__);
            if (stack0_10__ != false) goto IL_0504;
            il2c_leave(nest1, 3);
        }
        il2c_finally(nest1)
        {
            stack0_3__ = &local13__;
            System_Collections_Generic_List_EntityData__Enumerator_Dispose(stack0_3__);
            il2c_endfinally(nest1);
        }
        il2c_leave_to(nest1)
        {
            il2c_leave_through(nest1, 3, nest0);
        }
        il2c_end_try(nest1);
    IL_055a:
        stack0_1__ = num3;
        frame__.stack0_23__ = Celeste_Dialog_Deaths__System_Int32(stack0_1__);
        frame__.stack1_10__ = this__;
        stack1_11__ = frame__.stack1_10__->TextJustify;
        stack2_10__ = 0.5f;
        frame__.stack3_6__ = this__;
        stack3_7__ = frame__.stack3_6__->TextColor;
        stack4_0__ = 0.0f;
        stack5_3__ = 0;
        frame__.stack0_24__ = il2c_get_uninitialized_object(Celeste_OuiJournalPage_TextCell);
        Celeste_OuiJournalPage_TextCell__ctor__System_String_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Color_System_Single_System_Boolean(frame__.stack0_24__, frame__.stack0_23__, stack1_11__, stack2_10__, stack3_7__, stack4_0__, (bool)stack5_3__);
        frame__.entry = frame__.stack0_24__;
        frame__.stack0_14__ = frame__.row3;
        frame__.stack1_6__ = frame__.entry;
        frame__.stack0_14__ = Celeste_OuiJournalPage_Row_Add__Celeste_OuiJournalPage_Cell(frame__.stack0_14__, (Celeste_OuiJournalPage_Cell*)frame__.stack1_6__);
        stack0_1__ = num2;
        stack1_4__ = num3;
        stack0_1__ = stack0_1__ + stack1_4__;
        num2 = stack0_1__;
        goto IL_05a7;
    IL_0590:
        frame__.stack0_14__ = frame__.row3;
        frame__.stack1_1__ = Scan_string2871__;
        stack2_10__ = 0.0f;
        frame__.stack1_12__ = il2c_get_uninitialized_object(Celeste_OuiJournalPage_IconCell);
        Celeste_OuiJournalPage_IconCell__ctor__System_String_System_Single(frame__.stack1_12__, frame__.stack1_1__, stack2_10__);
        frame__.stack0_14__ = Celeste_OuiJournalPage_Row_Add__Celeste_OuiJournalPage_Cell(frame__.stack0_14__, (Celeste_OuiJournalPage_Cell*)frame__.stack1_12__);
    IL_05a7:
        frame__.stack0_0__ = this__;
        frame__.stack0_9__ = frame__.stack0_0__->table;
        frame__.stack0_14__ = Celeste_OuiJournalPage_Table_AddRow(frame__.stack0_9__);
    IL_05b3:
        stack0_2__ = &local5__;
        stack0_10__ = System_Collections_Generic_List_AreaStats__Enumerator_MoveNext(stack0_2__);
        if (stack0_10__ != false) goto IL_040a;
        il2c_leave(nest0, 1);
    }
    il2c_finally(nest0)
    {
        stack0_2__ = &local5__;
        System_Collections_Generic_List_AreaStats__Enumerator_Dispose(stack0_2__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 1, IL_05cf);
        il2c_leave_bind(nest0, 3, IL_055a);
    }
    il2c_end_try(nest0);
IL_05cf:
    frame__.stack0_4__ = frame__.array;
    stack1_4__ = 0;
    stack0_13__ = (uint8_t)(int)il2c_array_item(frame__.stack0_4__, bool, stack1_4__);
    if (stack0_13__ == 0) goto IL_0663;
    frame__.stack0_4__ = frame__.array;
    stack1_4__ = 1;
    stack0_13__ = (uint8_t)(int)il2c_array_item(frame__.stack0_4__, bool, stack1_4__);
    if (stack0_13__ == 0) goto IL_0663;
    frame__.stack0_4__ = frame__.array;
    stack1_4__ = 2;
    stack0_13__ = (uint8_t)(int)il2c_array_item(frame__.stack0_4__, bool, stack1_4__);
    if (stack0_13__ == 0) goto IL_0663;
    frame__.stack0_5__ = frame__.array2;
    stack1_4__ = 0;
    stack0_1__ = il2c_array_item(frame__.stack0_5__, int32_t, stack1_4__);
    frame__.stack1_8__ = frame__.array2;
    stack2_2__ = 1;
    stack1_4__ = il2c_array_item(frame__.stack1_8__, int32_t, stack2_2__);
    stack0_1__ = stack0_1__ + stack1_4__;
    frame__.stack1_8__ = frame__.array2;
    stack2_2__ = 2;
    stack1_4__ = il2c_array_item(frame__.stack1_8__, int32_t, stack2_2__);
    stack0_1__ = stack0_1__ + stack1_4__;
    stack1_4__ = num2;
    stack0_1__ = stack0_1__ + stack1_4__;
    frame__.stack0_23__ = Celeste_Dialog_Deaths__System_Int32(stack0_1__);
    frame__.stack1_10__ = this__;
    stack1_11__ = frame__.stack1_10__->TextJustify;
    stack2_10__ = 0.6f;
    frame__.stack3_6__ = this__;
    stack3_7__ = frame__.stack3_6__->TextColor;
    stack4_0__ = 0.0f;
    stack5_3__ = 0;
    frame__.stack0_24__ = il2c_get_uninitialized_object(Celeste_OuiJournalPage_TextCell);
    Celeste_OuiJournalPage_TextCell__ctor__System_String_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Color_System_Single_System_Boolean(frame__.stack0_24__, frame__.stack0_23__, stack1_11__, stack2_10__, stack3_7__, stack4_0__, (bool)stack5_3__);
    frame__.stack1_6__ = frame__.stack0_24__;
    stack2_2__ = 3;
    frame__.stack1_6__->SpreadOverColumns = stack2_2__;
    frame__.entry2 = frame__.stack0_24__;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->table;
    frame__.stack0_14__ = Celeste_OuiJournalPage_Table_AddRow(frame__.stack0_9__);
    frame__.stack1_1__ = Scan_string3903__;
    stack2_5__ = NULL;
    frame__.stack1_1__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_1__, (Celeste_Language*)stack2_5__);
    stack2_10__ = 1.0f;
    stack3_1__ = 0.5f;
    memset(&stack2_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_7__, stack2_10__, stack3_1__);
    stack3_1__ = 0.7f;
    frame__.stack4_2__ = this__;
    stack4_3__ = frame__.stack4_2__->TextColor;
    stack5_2__ = 0.0f;
    stack6_1__ = 0;
    frame__.stack1_6__ = il2c_get_uninitialized_object(Celeste_OuiJournalPage_TextCell);
    Celeste_OuiJournalPage_TextCell__ctor__System_String_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Color_System_Single_System_Boolean(frame__.stack1_6__, frame__.stack1_1__, stack2_7__, stack3_1__, stack4_3__, stack5_2__, (bool)stack6_1__);
    frame__.stack0_14__ = Celeste_OuiJournalPage_Row_Add__Celeste_OuiJournalPage_Cell(frame__.stack0_14__, (Celeste_OuiJournalPage_Cell*)frame__.stack1_6__);
    frame__.stack1_6__ = frame__.entry2;
    frame__.stack0_14__ = Celeste_OuiJournalPage_Row_Add__Celeste_OuiJournalPage_Cell(frame__.stack0_14__, (Celeste_OuiJournalPage_Cell*)frame__.stack1_6__);
IL_0663:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.OuiJournalDeaths.Redraw(Monocle.VirtualRenderTarget)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_OuiJournalDeaths_Redraw__Monocle_VirtualRenderTarget_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_OuiJournalDeaths* stack0_0__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_1__;
    Celeste_OuiJournalPage_Table* stack0_2__;
    Monocle_VirtualRenderTarget* stack1_0__;
} Celeste_OuiJournalDeaths_Redraw__Monocle_VirtualRenderTarget_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_OuiJournalDeaths_Redraw__Monocle_VirtualRenderTarget(Celeste_OuiJournalDeaths* this__, Monocle_VirtualRenderTarget* buffer)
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

    Celeste_OuiJournalDeaths_Redraw__Monocle_VirtualRenderTarget_EXECUTION_FRAME__ frame__ =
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
Celeste_OuiJournalDeaths_VTABLE_DECL__ Celeste_OuiJournalDeaths_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_VirtualRenderTarget*))Celeste_OuiJournalDeaths_Redraw__Monocle_VirtualRenderTarget,
    (void (*)(void*))Celeste_OuiJournalPage_Update,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_OuiJournalDeaths, "Celeste.OuiJournalDeaths", IL2C_TYPE_REFERENCE, sizeof(Celeste_OuiJournalDeaths), Celeste_OuiJournalPage, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_OuiJournalDeaths, table)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
