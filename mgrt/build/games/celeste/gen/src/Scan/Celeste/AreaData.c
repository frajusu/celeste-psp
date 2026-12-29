// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.AreaData

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_AreaData_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_AreaData_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_AreaData_* Areas;
} Celeste_AreaData_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_AreaData__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_AreaData_TYPE_INITIALIZER_INFORMATION__, &Celeste_AreaData_STATIC_FIELDS__, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

System_Collections_Generic_List_AreaData_** Celeste_AreaData_Areas_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_AreaData_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_AreaData__TryIntialize__();
    }
    return &Celeste_AreaData_STATIC_FIELDS__.Areas;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.AreaData

///////////////////////////////////////
// [3] Celeste.AreaData.get_CompleteScreenXml()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AreaData_get_CompleteScreenXml_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Xml_XmlDocument* stack0_0__;
    System_Xml_XmlElement* stack0_1__;
    System_String* stack1_0__;
    Celeste_AreaData* stack1_1__;
} Celeste_AreaData_get_CompleteScreenXml_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Xml_XmlElement* Celeste_AreaData_get_CompleteScreenXml(Celeste_AreaData* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AreaData_get_CompleteScreenXml_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Celeste_GFX_get_CompleteScreensXml();
    frame__.stack1_0__ = Scan_string798__;
    frame__.stack0_1__ = frame__.stack0_0__->vptr0__->get_Item__System_String((System_Xml_XmlNode*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack1_1__ = this__;
    frame__.stack1_0__ = frame__.stack1_1__->CompleteScreenName;
    frame__.stack0_1__ = frame__.stack0_1__->vptr0__->get_Item__System_String((System_Xml_XmlNode*)frame__.stack0_1__, frame__.stack1_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.AreaData.GetMode(Celeste.AreaKey)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AreaData_GetMode__Celeste_AreaKey_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ModeProperties* stack0_2__;
} Celeste_AreaData_GetMode__Celeste_AreaKey_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_ModeProperties* Celeste_AreaData_GetMode__Celeste_AreaKey(Celeste_AreaKey area)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_AreaKey stack0_0__;
    int32_t stack0_1__;
    Celeste_AreaKey stack1_0__;
    Celeste_AreaMode stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AreaData_GetMode__Celeste_AreaKey_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = area;
    stack0_1__ = stack0_0__.ID;
    stack1_0__ = area;
    stack1_1__ = stack1_0__.Mode;
    frame__.stack0_2__ = Celeste_AreaData_GetMode__System_Int32_Celeste_AreaMode(stack0_1__, stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.AreaData.GetMode(System.Int32,Celeste.AreaMode)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AreaData_GetMode__System_Int32_Celeste_AreaMode_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_AreaData_* stack0_0__;
    Celeste_AreaData* stack0_1__;
    il2c_arraytype(Celeste_ModeProperties)* stack0_2__;
    Celeste_ModeProperties* stack0_3__;
} Celeste_AreaData_GetMode__System_Int32_Celeste_AreaMode_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_ModeProperties* Celeste_AreaData_GetMode__System_Int32_Celeste_AreaMode(int32_t id, Celeste_AreaMode mode)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    Celeste_AreaMode stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AreaData_GetMode__System_Int32_Celeste_AreaMode_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_AreaData_Areas_REF__;
    stack1_0__ = id;
    frame__.stack0_1__ = System_Collections_Generic_List_AreaData__get_Item__System_Int32(frame__.stack0_0__, stack1_0__);
    frame__.stack0_2__ = frame__.stack0_1__->Mode;
    stack1_1__ = mode;
    frame__.stack0_3__ = il2c_array_item(frame__.stack0_2__, Celeste_ModeProperties*, stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_3__);
}

///////////////////////////////////////
// [3] Celeste.AreaData.Load()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AreaData_Load_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AreaData* local1__;
    Celeste_ModeProperties* local2__;
    System_Collections_Generic_List_AreaData_* stack0_0__;
    System_Type* stack0_2__;
    il2c_arraytype(System_String)* stack0_3__;
    Celeste_AreaData* stack0_6__;
    il2c_arraytype(Celeste_ModeProperties)* stack0_7__;
    Celeste_ModeProperties* stack0_8__;
    Celeste_AreaData* stack1_0__;
    System_Collections_Generic_List_AreaData_* stack1_1__;
    Celeste_MapData* stack1_4__;
    System_String* stack2_0__;
    il2c_arraytype(Celeste_ModeProperties)* stack2_3__;
    System_Action_Scene_Boolean_Action_* stack2_5__;
    Celeste_AreaData___c* stack2_6__;
    System_Action_Level_* stack2_8__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack2_9__;
    il2c_arraytype(Celeste_ModeProperties)* stack3_0__;
    System_Action_Scene_Boolean_Action_* stack3_1__;
    System_Action_Level_* stack3_3__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack3_4__;
    Celeste_ModeProperties* stack5_0__;
    System_String* stack5_1__;
    Celeste_ModeProperties* stack6_0__;
    System_String* stack6_1__;
    il2c_arraytype(Celeste_CheckpointData)* stack6_3__;
    Celeste_AudioState* stack6_5__;
    Celeste_AudioTrackState* stack6_6__;
    System_String* stack7_1__;
    Celeste_AudioState* stack7_3__;
    il2c_arraytype(Celeste_CheckpointData)* stack7_4__;
    Celeste_AudioTrackState* stack7_6__;
    System_String* stack8_0__;
    System_String* stack9_0__;
    Celeste_CheckpointData* stack9_1__;
    System_String* stack10_0__;
    Celeste_CheckpointData* stack10_1__;
    System_String* stack11_3__;
    Celeste_AudioTrackState* stack11_4__;
    Celeste_AudioState* stack11_5__;
    System_Collections_Generic_HashSet_String_* stack11_6__;
    System_String* stack12_1__;
    Celeste_AudioTrackState* stack12_2__;
    System_Collections_Generic_HashSet_String_* stack12_3__;
    System_String* stack13_1__;
    Celeste_AudioState* stack13_2__;
    Celeste_AudioTrackState* stack13_4__;
    System_String* stack14_0__;
} Celeste_AreaData_Load_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AreaData_Load(void)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;
    System_Nullable_PlayerInventory_ local3__;
    memset(&local3__, 0x00, sizeof local3__);
    int32_t i = 0;
    int32_t j = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack0_1__;
    uintptr_t stack0_4__;
    int32_t stack0_5__;
    bool stack0_9__;
    int32_t stack1_2__;
    Celeste_AreaKey stack1_3__;
    int32_t stack2_1__;
    untyped_ptr stack2_2__;
    Microsoft_Xna_Framework_Color stack2_4__;
    float stack2_7__;
    intptr_t stack3_2__;
    int32_t stack4_0__;
    Microsoft_Xna_Framework_Color stack5_2__;
    int32_t stack6_2__;
    Celeste_PlayerInventory stack6_4__;
    untyped_ptr stack7_0__;
    Celeste_PlayerInventory stack7_2__;
    int32_t stack7_5__;
    int32_t stack8_1__;
    untyped_ptr stack8_2__;
    System_Nullable_PlayerInventory_* stack11_0__;
    System_Nullable_PlayerInventory_ stack11_1__;
    Celeste_PlayerInventory stack11_2__;
    int32_t stack11_7__;
    System_Nullable_Session_CoreModes_ stack11_8__;
    int32_t stack12_0__;
    bool stack12_4__;
    untyped_ptr stack13_0__;
    float stack13_3__;
    int32_t stack14_1__;
    untyped_ptr stack14_2__;
    float stack15_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AreaData_Load_EXECUTION_FRAME__ frame__ =
        { NULL, 48 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_AreaData_);
    System_Collections_Generic_List_AreaData___ctor(frame__.stack0_0__);
    *Celeste_AreaData_Areas_REF__ = frame__.stack0_0__;
    frame__.stack0_0__ = *Celeste_AreaData_Areas_REF__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(Celeste_AreaData);
    Celeste_AreaData__ctor(frame__.stack1_0__);
    frame__.local1__ = frame__.stack1_0__;
    frame__.stack1_0__ = frame__.local1__;
    frame__.stack2_0__ = Scan_string799__;
    frame__.stack1_0__->Name = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.local1__;
    frame__.stack2_0__ = Scan_string800__;
    frame__.stack1_0__->Icon = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_1__ = 1;
    frame__.stack1_0__->Interlude = (bool)stack2_1__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_2__ = NULL;
    frame__.stack1_0__->CompleteScreenName = (System_String*)stack2_2__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_1__ = 3;
    frame__.stack2_3__ = il2c_new_array(Celeste_ModeProperties, stack2_1__);
    frame__.stack3_0__ = frame__.stack2_3__;
    stack4_0__ = 0;
    frame__.stack5_0__ = il2c_get_uninitialized_object(Celeste_ModeProperties);
    Celeste_ModeProperties__ctor(frame__.stack5_0__);
    frame__.stack6_0__ = frame__.stack5_0__;
    stack7_0__ = NULL;
    frame__.stack6_0__->PoemID = (System_String*)stack7_0__;
    frame__.stack6_0__ = frame__.stack5_0__;
    frame__.stack7_1__ = Scan_string801__;
    frame__.stack6_0__->Path = frame__.stack7_1__;
    frame__.stack6_0__ = frame__.stack5_0__;
    stack7_0__ = NULL;
    frame__.stack6_0__->Checkpoints = (il2c_arraytype(Celeste_CheckpointData)*)stack7_0__;
    frame__.stack6_0__ = frame__.stack5_0__;
    stack7_2__ = *Celeste_PlayerInventory_Prologue_REF__;
    frame__.stack6_0__->Inventory = stack7_2__;
    frame__.stack6_0__ = frame__.stack5_0__;
    frame__.stack7_1__ = Scan_string802__;
    frame__.stack8_0__ = Scan_string803__;
    frame__.stack7_3__ = il2c_get_uninitialized_object(Celeste_AudioState);
    Celeste_AudioState__ctor__System_String_System_String(frame__.stack7_3__, frame__.stack7_1__, frame__.stack8_0__);
    frame__.stack6_0__->AudioState = frame__.stack7_3__;
    il2c_array_item(frame__.stack3_0__, Celeste_ModeProperties*, stack4_0__) = frame__.stack5_0__;
    frame__.stack1_0__->Mode = frame__.stack2_3__;
    frame__.stack1_0__ = frame__.local1__;
    frame__.stack2_0__ = Scan_string804__;
    stack2_4__ = Monocle_Calc_HexToColor__System_String(frame__.stack2_0__);
    frame__.stack1_0__->TitleBaseColor = stack2_4__;
    frame__.stack1_0__ = frame__.local1__;
    frame__.stack2_0__ = Scan_string805__;
    stack2_4__ = Monocle_Calc_HexToColor__System_String(frame__.stack2_0__);
    frame__.stack1_0__->TitleAccentColor = stack2_4__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_4__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack1_0__->TitleTextColor = stack2_4__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_1__ = 2;
    frame__.stack1_0__->IntroType = (Celeste_Player_IntroTypes)stack2_1__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_1__ = 0;
    frame__.stack1_0__->Dreaming = (bool)stack2_1__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_2__ = NULL;
    frame__.stack1_0__->ColorGrade = (System_String*)stack2_2__;
    frame__.stack1_0__ = frame__.local1__;
    frame__.stack2_5__ = *Celeste_AreaData___c___9__39_0_REF__;
    frame__.stack3_1__ = frame__.stack2_5__;
    if (frame__.stack3_1__ != NULL) goto IL_00e6;
    frame__.stack2_6__ = *Celeste_AreaData___c___9_REF__;
    stack3_2__ = (intptr_t)Celeste_AreaData___c__Load_b__39_0__Monocle_Scene_System_Boolean_System_Action;
    frame__.stack2_5__ = il2c_new_delegate(System_Action_Scene_Boolean_Action_, (System_Object*)frame__.stack2_6__, stack3_2__);
    frame__.stack3_1__ = frame__.stack2_5__;
    *Celeste_AreaData___c___9__39_0_REF__ = frame__.stack3_1__;
IL_00e6:
    frame__.stack1_0__->Wipe = frame__.stack2_5__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_7__ = 0.05f;
    frame__.stack1_0__->DarknessAlpha = stack2_7__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_7__ = 0.0f;
    frame__.stack1_0__->BloomBase = stack2_7__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_7__ = 1.0f;
    frame__.stack1_0__->BloomStrength = stack2_7__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_2__ = NULL;
    frame__.stack1_0__->OnLevelBegin = (System_Action_Level_*)stack2_2__;
    frame__.stack1_0__ = frame__.local1__;
    frame__.stack2_0__ = Scan_string806__;
    frame__.stack1_0__->Jumpthru = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.local1__;
    System_Collections_Generic_List_AreaData__Add__Celeste_AreaData(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = *Celeste_AreaData_Areas_REF__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(Celeste_AreaData);
    Celeste_AreaData__ctor(frame__.stack1_0__);
    frame__.local1__ = frame__.stack1_0__;
    frame__.stack1_0__ = frame__.local1__;
    frame__.stack2_0__ = Scan_string807__;
    frame__.stack1_0__->Name = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.local1__;
    frame__.stack2_0__ = Scan_string808__;
    frame__.stack1_0__->Icon = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_1__ = 0;
    frame__.stack1_0__->Interlude = (bool)stack2_1__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_1__ = 1;
    frame__.stack1_0__->CanFullClear = (bool)stack2_1__;
    frame__.stack1_0__ = frame__.local1__;
    frame__.stack2_0__ = Scan_string809__;
    frame__.stack1_0__->CompleteScreenName = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_1__ = 2;
    frame__.stack1_0__->CassetteCheckpointIndex = stack2_1__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_1__ = 3;
    frame__.stack2_3__ = il2c_new_array(Celeste_ModeProperties, stack2_1__);
    frame__.stack3_0__ = frame__.stack2_3__;
    stack4_0__ = 0;
    frame__.stack5_0__ = il2c_get_uninitialized_object(Celeste_ModeProperties);
    Celeste_ModeProperties__ctor(frame__.stack5_0__);
    frame__.local2__ = frame__.stack5_0__;
    frame__.stack5_0__ = frame__.local2__;
    frame__.stack6_1__ = Scan_string810__;
    frame__.stack5_0__->PoemID = frame__.stack6_1__;
    frame__.stack5_0__ = frame__.local2__;
    frame__.stack6_1__ = Scan_string811__;
    frame__.stack5_0__->Path = frame__.stack6_1__;
    frame__.stack5_0__ = frame__.local2__;
    stack6_2__ = 2;
    frame__.stack6_3__ = il2c_new_array(Celeste_CheckpointData, stack6_2__);
    frame__.stack7_4__ = frame__.stack6_3__;
    stack8_1__ = 0;
    frame__.stack9_0__ = Scan_string245__;
    frame__.stack10_0__ = Scan_string812__;
    stack11_0__ = &local3__;
    memset(stack11_0__, 0x00, sizeof(System_Nullable_PlayerInventory_));
    stack11_1__ = local3__;
    stack12_0__ = 0;
    stack13_0__ = NULL;
    frame__.stack9_1__ = il2c_get_uninitialized_object(Celeste_CheckpointData);
    Celeste_CheckpointData__ctor__System_String_System_String_System_Nullable_PlayerInventory__System_Boolean_Celeste_AudioState(frame__.stack9_1__, frame__.stack9_0__, frame__.stack10_0__, stack11_1__, (bool)stack12_0__, (Celeste_AudioState*)stack13_0__);
    il2c_array_item(frame__.stack7_4__, Celeste_CheckpointData*, stack8_1__) = frame__.stack9_1__;
    frame__.stack7_4__ = frame__.stack6_3__;
    stack8_1__ = 1;
    frame__.stack9_0__ = Scan_string813__;
    frame__.stack10_0__ = Scan_string814__;
    stack11_0__ = &local3__;
    memset(stack11_0__, 0x00, sizeof(System_Nullable_PlayerInventory_));
    stack11_1__ = local3__;
    stack12_0__ = 0;
    stack13_0__ = NULL;
    frame__.stack9_1__ = il2c_get_uninitialized_object(Celeste_CheckpointData);
    Celeste_CheckpointData__ctor__System_String_System_String_System_Nullable_PlayerInventory__System_Boolean_Celeste_AudioState(frame__.stack9_1__, frame__.stack9_0__, frame__.stack10_0__, stack11_1__, (bool)stack12_0__, (Celeste_AudioState*)stack13_0__);
    il2c_array_item(frame__.stack7_4__, Celeste_CheckpointData*, stack8_1__) = frame__.stack9_1__;
    frame__.stack5_0__->Checkpoints = frame__.stack6_3__;
    frame__.stack5_0__ = frame__.local2__;
    stack6_4__ = *Celeste_PlayerInventory_Default_REF__;
    frame__.stack5_0__->Inventory = stack6_4__;
    frame__.stack5_0__ = frame__.local2__;
    frame__.stack6_1__ = Scan_string815__;
    frame__.stack7_1__ = Scan_string816__;
    frame__.stack6_5__ = il2c_get_uninitialized_object(Celeste_AudioState);
    Celeste_AudioState__ctor__System_String_System_String(frame__.stack6_5__, frame__.stack6_1__, frame__.stack7_1__);
    frame__.stack5_0__->AudioState = frame__.stack6_5__;
    frame__.stack5_0__ = frame__.local2__;
    il2c_array_item(frame__.stack3_0__, Celeste_ModeProperties*, stack4_0__) = frame__.stack5_0__;
    frame__.stack3_0__ = frame__.stack2_3__;
    stack4_0__ = 1;
    frame__.stack5_0__ = il2c_get_uninitialized_object(Celeste_ModeProperties);
    Celeste_ModeProperties__ctor(frame__.stack5_0__);
    frame__.local2__ = frame__.stack5_0__;
    frame__.stack5_0__ = frame__.local2__;
    frame__.stack6_1__ = Scan_string817__;
    frame__.stack5_0__->PoemID = frame__.stack6_1__;
    frame__.stack5_0__ = frame__.local2__;
    frame__.stack6_1__ = Scan_string818__;
    frame__.stack5_0__->Path = frame__.stack6_1__;
    frame__.stack5_0__ = frame__.local2__;
    stack6_2__ = 2;
    frame__.stack6_3__ = il2c_new_array(Celeste_CheckpointData, stack6_2__);
    frame__.stack7_4__ = frame__.stack6_3__;
    stack8_1__ = 0;
    frame__.stack9_0__ = Scan_string819__;
    frame__.stack10_0__ = Scan_string820__;
    stack11_0__ = &local3__;
    memset(stack11_0__, 0x00, sizeof(System_Nullable_PlayerInventory_));
    stack11_1__ = local3__;
    stack12_0__ = 0;
    stack13_0__ = NULL;
    frame__.stack9_1__ = il2c_get_uninitialized_object(Celeste_CheckpointData);
    Celeste_CheckpointData__ctor__System_String_System_String_System_Nullable_PlayerInventory__System_Boolean_Celeste_AudioState(frame__.stack9_1__, frame__.stack9_0__, frame__.stack10_0__, stack11_1__, (bool)stack12_0__, (Celeste_AudioState*)stack13_0__);
    il2c_array_item(frame__.stack7_4__, Celeste_CheckpointData*, stack8_1__) = frame__.stack9_1__;
    frame__.stack7_4__ = frame__.stack6_3__;
    stack8_1__ = 1;
    frame__.stack9_0__ = Scan_string821__;
    frame__.stack10_0__ = Scan_string822__;
    stack11_0__ = &local3__;
    memset(stack11_0__, 0x00, sizeof(System_Nullable_PlayerInventory_));
    stack11_1__ = local3__;
    stack12_0__ = 0;
    stack13_0__ = NULL;
    frame__.stack9_1__ = il2c_get_uninitialized_object(Celeste_CheckpointData);
    Celeste_CheckpointData__ctor__System_String_System_String_System_Nullable_PlayerInventory__System_Boolean_Celeste_AudioState(frame__.stack9_1__, frame__.stack9_0__, frame__.stack10_0__, stack11_1__, (bool)stack12_0__, (Celeste_AudioState*)stack13_0__);
    il2c_array_item(frame__.stack7_4__, Celeste_CheckpointData*, stack8_1__) = frame__.stack9_1__;
    frame__.stack5_0__->Checkpoints = frame__.stack6_3__;
    frame__.stack5_0__ = frame__.local2__;
    stack6_4__ = *Celeste_PlayerInventory_Default_REF__;
    frame__.stack5_0__->Inventory = stack6_4__;
    frame__.stack5_0__ = frame__.local2__;
    frame__.stack6_1__ = Scan_string823__;
    frame__.stack7_1__ = Scan_string816__;
    frame__.stack6_5__ = il2c_get_uninitialized_object(Celeste_AudioState);
    Celeste_AudioState__ctor__System_String_System_String(frame__.stack6_5__, frame__.stack6_1__, frame__.stack7_1__);
    frame__.stack5_0__->AudioState = frame__.stack6_5__;
    frame__.stack5_0__ = frame__.local2__;
    il2c_array_item(frame__.stack3_0__, Celeste_ModeProperties*, stack4_0__) = frame__.stack5_0__;
    frame__.stack3_0__ = frame__.stack2_3__;
    stack4_0__ = 2;
    frame__.stack5_0__ = il2c_get_uninitialized_object(Celeste_ModeProperties);
    Celeste_ModeProperties__ctor(frame__.stack5_0__);
    frame__.stack6_0__ = frame__.stack5_0__;
    frame__.stack7_1__ = Scan_string824__;
    frame__.stack6_0__->Path = frame__.stack7_1__;
    frame__.stack6_0__ = frame__.stack5_0__;
    stack7_0__ = NULL;
    frame__.stack6_0__->Checkpoints = (il2c_arraytype(Celeste_CheckpointData)*)stack7_0__;
    frame__.stack6_0__ = frame__.stack5_0__;
    stack7_2__ = *Celeste_PlayerInventory_Default_REF__;
    frame__.stack6_0__->Inventory = stack7_2__;
    frame__.stack6_0__ = frame__.stack5_0__;
    frame__.stack7_1__ = Scan_string823__;
    frame__.stack8_0__ = Scan_string816__;
    frame__.stack7_3__ = il2c_get_uninitialized_object(Celeste_AudioState);
    Celeste_AudioState__ctor__System_String_System_String(frame__.stack7_3__, frame__.stack7_1__, frame__.stack8_0__);
    frame__.stack6_0__->AudioState = frame__.stack7_3__;
    il2c_array_item(frame__.stack3_0__, Celeste_ModeProperties*, stack4_0__) = frame__.stack5_0__;
    frame__.stack1_0__->Mode = frame__.stack2_3__;
    frame__.stack1_0__ = frame__.local1__;
    frame__.stack2_0__ = Scan_string825__;
    stack2_4__ = Monocle_Calc_HexToColor__System_String(frame__.stack2_0__);
    frame__.stack1_0__->TitleBaseColor = stack2_4__;
    frame__.stack1_0__ = frame__.local1__;
    frame__.stack2_0__ = Scan_string826__;
    stack2_4__ = Monocle_Calc_HexToColor__System_String(frame__.stack2_0__);
    frame__.stack1_0__->TitleAccentColor = stack2_4__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_4__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack1_0__->TitleTextColor = stack2_4__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_1__ = 4;
    frame__.stack1_0__->IntroType = (Celeste_Player_IntroTypes)stack2_1__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_1__ = 0;
    frame__.stack1_0__->Dreaming = (bool)stack2_1__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_2__ = NULL;
    frame__.stack1_0__->ColorGrade = (System_String*)stack2_2__;
    frame__.stack1_0__ = frame__.local1__;
    frame__.stack2_5__ = *Celeste_AreaData___c___9__39_1_REF__;
    frame__.stack3_1__ = frame__.stack2_5__;
    if (frame__.stack3_1__ != NULL) goto IL_0317;
    frame__.stack2_6__ = *Celeste_AreaData___c___9_REF__;
    stack3_2__ = (intptr_t)Celeste_AreaData___c__Load_b__39_1__Monocle_Scene_System_Boolean_System_Action;
    frame__.stack2_5__ = il2c_new_delegate(System_Action_Scene_Boolean_Action_, (System_Object*)frame__.stack2_6__, stack3_2__);
    frame__.stack3_1__ = frame__.stack2_5__;
    *Celeste_AreaData___c___9__39_1_REF__ = frame__.stack3_1__;
IL_0317:
    frame__.stack1_0__->Wipe = frame__.stack2_5__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_7__ = 0.05f;
    frame__.stack1_0__->DarknessAlpha = stack2_7__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_7__ = 0.0f;
    frame__.stack1_0__->BloomBase = stack2_7__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_7__ = 1.0f;
    frame__.stack1_0__->BloomStrength = stack2_7__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_2__ = NULL;
    frame__.stack1_0__->OnLevelBegin = (System_Action_Level_*)stack2_2__;
    frame__.stack1_0__ = frame__.local1__;
    frame__.stack2_0__ = Scan_string806__;
    frame__.stack1_0__->Jumpthru = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.local1__;
    frame__.stack2_0__ = Scan_string827__;
    stack2_4__ = Monocle_Calc_HexToColor__System_String(frame__.stack2_0__);
    frame__.stack1_0__->CassseteNoteColor = stack2_4__;
    frame__.stack1_0__ = frame__.local1__;
    frame__.stack2_0__ = Scan_string828__;
    frame__.stack1_0__->CassetteSong = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.local1__;
    System_Collections_Generic_List_AreaData__Add__Celeste_AreaData(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = *Celeste_AreaData_Areas_REF__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(Celeste_AreaData);
    Celeste_AreaData__ctor(frame__.stack1_0__);
    frame__.local1__ = frame__.stack1_0__;
    frame__.stack1_0__ = frame__.local1__;
    frame__.stack2_0__ = Scan_string829__;
    frame__.stack1_0__->Name = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.local1__;
    frame__.stack2_0__ = Scan_string830__;
    frame__.stack1_0__->Icon = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_1__ = 0;
    frame__.stack1_0__->Interlude = (bool)stack2_1__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_1__ = 1;
    frame__.stack1_0__->CanFullClear = (bool)stack2_1__;
    frame__.stack1_0__ = frame__.local1__;
    frame__.stack2_0__ = Scan_string831__;
    frame__.stack1_0__->CompleteScreenName = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_1__ = 0;
    frame__.stack1_0__->CassetteCheckpointIndex = stack2_1__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_1__ = 3;
    frame__.stack2_3__ = il2c_new_array(Celeste_ModeProperties, stack2_1__);
    frame__.stack3_0__ = frame__.stack2_3__;
    stack4_0__ = 0;
    frame__.stack5_0__ = il2c_get_uninitialized_object(Celeste_ModeProperties);
    Celeste_ModeProperties__ctor(frame__.stack5_0__);
    frame__.local2__ = frame__.stack5_0__;
    frame__.stack5_0__ = frame__.local2__;
    frame__.stack6_1__ = Scan_string832__;
    frame__.stack5_0__->PoemID = frame__.stack6_1__;
    frame__.stack5_0__ = frame__.local2__;
    frame__.stack6_1__ = Scan_string833__;
    frame__.stack5_0__->Path = frame__.stack6_1__;
    frame__.stack5_0__ = frame__.local2__;
    stack6_2__ = 2;
    frame__.stack6_3__ = il2c_new_array(Celeste_CheckpointData, stack6_2__);
    frame__.stack7_4__ = frame__.stack6_3__;
    stack8_1__ = 0;
    frame__.stack9_0__ = Scan_string242__;
    frame__.stack10_0__ = Scan_string834__;
    stack11_2__ = *Celeste_PlayerInventory_Default_REF__;
    memset(&stack11_1__, 0x00, sizeof(System_Nullable_PlayerInventory_));
    System_Nullable_PlayerInventory___ctor__Celeste_PlayerInventory(&stack11_1__, stack11_2__);
    stack12_0__ = 1;
    stack13_0__ = NULL;
    frame__.stack9_1__ = il2c_get_uninitialized_object(Celeste_CheckpointData);
    Celeste_CheckpointData__ctor__System_String_System_String_System_Nullable_PlayerInventory__System_Boolean_Celeste_AudioState(frame__.stack9_1__, frame__.stack9_0__, frame__.stack10_0__, stack11_1__, (bool)stack12_0__, (Celeste_AudioState*)stack13_0__);
    il2c_array_item(frame__.stack7_4__, Celeste_CheckpointData*, stack8_1__) = frame__.stack9_1__;
    frame__.stack7_4__ = frame__.stack6_3__;
    stack8_1__ = 1;
    frame__.stack9_0__ = Scan_string835__;
    frame__.stack10_0__ = Scan_string836__;
    stack11_0__ = &local3__;
    memset(stack11_0__, 0x00, sizeof(System_Nullable_PlayerInventory_));
    stack11_1__ = local3__;
    stack12_0__ = 0;
    stack13_0__ = NULL;
    frame__.stack9_1__ = il2c_get_uninitialized_object(Celeste_CheckpointData);
    Celeste_CheckpointData__ctor__System_String_System_String_System_Nullable_PlayerInventory__System_Boolean_Celeste_AudioState(frame__.stack9_1__, frame__.stack9_0__, frame__.stack10_0__, stack11_1__, (bool)stack12_0__, (Celeste_AudioState*)stack13_0__);
    il2c_array_item(frame__.stack7_4__, Celeste_CheckpointData*, stack8_1__) = frame__.stack9_1__;
    frame__.stack5_0__->Checkpoints = frame__.stack6_3__;
    frame__.stack5_0__ = frame__.local2__;
    stack6_4__ = *Celeste_PlayerInventory_OldSite_REF__;
    frame__.stack5_0__->Inventory = stack6_4__;
    frame__.stack5_0__ = frame__.local2__;
    frame__.stack6_1__ = Scan_string837__;
    frame__.stack7_1__ = Scan_string838__;
    frame__.stack6_5__ = il2c_get_uninitialized_object(Celeste_AudioState);
    Celeste_AudioState__ctor__System_String_System_String(frame__.stack6_5__, frame__.stack6_1__, frame__.stack7_1__);
    frame__.stack5_0__->AudioState = frame__.stack6_5__;
    frame__.stack5_0__ = frame__.local2__;
    il2c_array_item(frame__.stack3_0__, Celeste_ModeProperties*, stack4_0__) = frame__.stack5_0__;
    frame__.stack3_0__ = frame__.stack2_3__;
    stack4_0__ = 1;
    frame__.stack5_0__ = il2c_get_uninitialized_object(Celeste_ModeProperties);
    Celeste_ModeProperties__ctor(frame__.stack5_0__);
    frame__.local2__ = frame__.stack5_0__;
    frame__.stack5_0__ = frame__.local2__;
    frame__.stack6_1__ = Scan_string839__;
    frame__.stack5_0__->PoemID = frame__.stack6_1__;
    frame__.stack5_0__ = frame__.local2__;
    frame__.stack6_1__ = Scan_string840__;
    frame__.stack5_0__->Path = frame__.stack6_1__;
    frame__.stack5_0__ = frame__.local2__;
    stack6_2__ = 2;
    frame__.stack6_3__ = il2c_new_array(Celeste_CheckpointData, stack6_2__);
    frame__.stack7_4__ = frame__.stack6_3__;
    stack8_1__ = 0;
    frame__.stack9_0__ = Scan_string841__;
    frame__.stack10_0__ = Scan_string842__;
    stack11_0__ = &local3__;
    memset(stack11_0__, 0x00, sizeof(System_Nullable_PlayerInventory_));
    stack11_1__ = local3__;
    stack12_0__ = 1;
    stack13_0__ = NULL;
    frame__.stack9_1__ = il2c_get_uninitialized_object(Celeste_CheckpointData);
    Celeste_CheckpointData__ctor__System_String_System_String_System_Nullable_PlayerInventory__System_Boolean_Celeste_AudioState(frame__.stack9_1__, frame__.stack9_0__, frame__.stack10_0__, stack11_1__, (bool)stack12_0__, (Celeste_AudioState*)stack13_0__);
    il2c_array_item(frame__.stack7_4__, Celeste_CheckpointData*, stack8_1__) = frame__.stack9_1__;
    frame__.stack7_4__ = frame__.stack6_3__;
    stack8_1__ = 1;
    frame__.stack9_0__ = Scan_string843__;
    frame__.stack10_0__ = Scan_string844__;
    stack11_0__ = &local3__;
    memset(stack11_0__, 0x00, sizeof(System_Nullable_PlayerInventory_));
    stack11_1__ = local3__;
    stack12_0__ = 1;
    stack13_0__ = NULL;
    frame__.stack9_1__ = il2c_get_uninitialized_object(Celeste_CheckpointData);
    Celeste_CheckpointData__ctor__System_String_System_String_System_Nullable_PlayerInventory__System_Boolean_Celeste_AudioState(frame__.stack9_1__, frame__.stack9_0__, frame__.stack10_0__, stack11_1__, (bool)stack12_0__, (Celeste_AudioState*)stack13_0__);
    il2c_array_item(frame__.stack7_4__, Celeste_CheckpointData*, stack8_1__) = frame__.stack9_1__;
    frame__.stack5_0__->Checkpoints = frame__.stack6_3__;
    frame__.stack5_0__ = frame__.local2__;
    stack6_4__ = *Celeste_PlayerInventory_Default_REF__;
    frame__.stack5_0__->Inventory = stack6_4__;
    frame__.stack5_0__ = frame__.local2__;
    frame__.stack6_1__ = Scan_string845__;
    frame__.stack7_1__ = Scan_string838__;
    frame__.stack6_5__ = il2c_get_uninitialized_object(Celeste_AudioState);
    Celeste_AudioState__ctor__System_String_System_String(frame__.stack6_5__, frame__.stack6_1__, frame__.stack7_1__);
    frame__.stack5_0__->AudioState = frame__.stack6_5__;
    frame__.stack5_0__ = frame__.local2__;
    il2c_array_item(frame__.stack3_0__, Celeste_ModeProperties*, stack4_0__) = frame__.stack5_0__;
    frame__.stack3_0__ = frame__.stack2_3__;
    stack4_0__ = 2;
    frame__.stack5_0__ = il2c_get_uninitialized_object(Celeste_ModeProperties);
    Celeste_ModeProperties__ctor(frame__.stack5_0__);
    frame__.stack6_0__ = frame__.stack5_0__;
    frame__.stack7_1__ = Scan_string846__;
    frame__.stack6_0__->Path = frame__.stack7_1__;
    frame__.stack6_0__ = frame__.stack5_0__;
    stack7_0__ = NULL;
    frame__.stack6_0__->Checkpoints = (il2c_arraytype(Celeste_CheckpointData)*)stack7_0__;
    frame__.stack6_0__ = frame__.stack5_0__;
    stack7_2__ = *Celeste_PlayerInventory_Default_REF__;
    frame__.stack6_0__->Inventory = stack7_2__;
    frame__.stack6_0__ = frame__.stack5_0__;
    frame__.stack7_1__ = Scan_string845__;
    frame__.stack8_0__ = Scan_string838__;
    frame__.stack7_3__ = il2c_get_uninitialized_object(Celeste_AudioState);
    Celeste_AudioState__ctor__System_String_System_String(frame__.stack7_3__, frame__.stack7_1__, frame__.stack8_0__);
    frame__.stack6_0__->AudioState = frame__.stack7_3__;
    il2c_array_item(frame__.stack3_0__, Celeste_ModeProperties*, stack4_0__) = frame__.stack5_0__;
    frame__.stack1_0__->Mode = frame__.stack2_3__;
    frame__.stack1_0__ = frame__.local1__;
    frame__.stack2_0__ = Scan_string847__;
    stack2_4__ = Monocle_Calc_HexToColor__System_String(frame__.stack2_0__);
    frame__.stack1_0__->TitleBaseColor = stack2_4__;
    frame__.stack1_0__ = frame__.local1__;
    frame__.stack2_0__ = Scan_string848__;
    stack2_4__ = Monocle_Calc_HexToColor__System_String(frame__.stack2_0__);
    frame__.stack1_0__->TitleAccentColor = stack2_4__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_4__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack1_0__->TitleTextColor = stack2_4__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_1__ = 5;
    frame__.stack1_0__->IntroType = (Celeste_Player_IntroTypes)stack2_1__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_1__ = 1;
    frame__.stack1_0__->Dreaming = (bool)stack2_1__;
    frame__.stack1_0__ = frame__.local1__;
    frame__.stack2_0__ = Scan_string849__;
    frame__.stack1_0__->ColorGrade = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.local1__;
    frame__.stack2_5__ = *Celeste_AreaData___c___9__39_2_REF__;
    frame__.stack3_1__ = frame__.stack2_5__;
    if (frame__.stack3_1__ != NULL) goto IL_0568;
    frame__.stack2_6__ = *Celeste_AreaData___c___9_REF__;
    stack3_2__ = (intptr_t)Celeste_AreaData___c__Load_b__39_2__Monocle_Scene_System_Boolean_System_Action;
    frame__.stack2_5__ = il2c_new_delegate(System_Action_Scene_Boolean_Action_, (System_Object*)frame__.stack2_6__, stack3_2__);
    frame__.stack3_1__ = frame__.stack2_5__;
    *Celeste_AreaData___c___9__39_2_REF__ = frame__.stack3_1__;
IL_0568:
    frame__.stack1_0__->Wipe = frame__.stack2_5__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_7__ = 0.15f;
    frame__.stack1_0__->DarknessAlpha = stack2_7__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_7__ = 0.5f;
    frame__.stack1_0__->BloomBase = stack2_7__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_7__ = 1.0f;
    frame__.stack1_0__->BloomStrength = stack2_7__;
    frame__.stack1_0__ = frame__.local1__;
    frame__.stack2_8__ = *Celeste_AreaData___c___9__39_3_REF__;
    frame__.stack3_3__ = frame__.stack2_8__;
    if (frame__.stack3_3__ != NULL) goto IL_05ae;
    frame__.stack2_6__ = *Celeste_AreaData___c___9_REF__;
    stack3_2__ = (intptr_t)Celeste_AreaData___c__Load_b__39_3__Celeste_Level;
    frame__.stack2_8__ = il2c_new_delegate(System_Action_Level_, (System_Object*)frame__.stack2_6__, stack3_2__);
    frame__.stack3_3__ = frame__.stack2_8__;
    *Celeste_AreaData___c___9__39_3_REF__ = frame__.stack3_3__;
IL_05ae:
    frame__.stack1_0__->OnLevelBegin = frame__.stack2_8__;
    frame__.stack1_0__ = frame__.local1__;
    frame__.stack2_0__ = Scan_string806__;
    frame__.stack1_0__->Jumpthru = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.local1__;
    frame__.stack2_0__ = Scan_string850__;
    stack2_4__ = Monocle_Calc_HexToColor__System_String(frame__.stack2_0__);
    frame__.stack1_0__->CassseteNoteColor = stack2_4__;
    frame__.stack1_0__ = frame__.local1__;
    frame__.stack2_0__ = Scan_string851__;
    frame__.stack1_0__->CassetteSong = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.local1__;
    System_Collections_Generic_List_AreaData__Add__Celeste_AreaData(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = *Celeste_AreaData_Areas_REF__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(Celeste_AreaData);
    Celeste_AreaData__ctor(frame__.stack1_0__);
    frame__.local1__ = frame__.stack1_0__;
    frame__.stack1_0__ = frame__.local1__;
    frame__.stack2_0__ = Scan_string852__;
    frame__.stack1_0__->Name = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.local1__;
    frame__.stack2_0__ = Scan_string853__;
    frame__.stack1_0__->Icon = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_1__ = 0;
    frame__.stack1_0__->Interlude = (bool)stack2_1__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_1__ = 1;
    frame__.stack1_0__->CanFullClear = (bool)stack2_1__;
    frame__.stack1_0__ = frame__.local1__;
    frame__.stack2_0__ = Scan_string854__;
    frame__.stack1_0__->CompleteScreenName = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_1__ = 2;
    frame__.stack1_0__->CassetteCheckpointIndex = stack2_1__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_1__ = 3;
    frame__.stack2_3__ = il2c_new_array(Celeste_ModeProperties, stack2_1__);
    frame__.stack3_0__ = frame__.stack2_3__;
    stack4_0__ = 0;
    frame__.stack5_0__ = il2c_get_uninitialized_object(Celeste_ModeProperties);
    Celeste_ModeProperties__ctor(frame__.stack5_0__);
    frame__.local2__ = frame__.stack5_0__;
    frame__.stack5_0__ = frame__.local2__;
    frame__.stack6_1__ = Scan_string855__;
    frame__.stack5_0__->PoemID = frame__.stack6_1__;
    frame__.stack5_0__ = frame__.local2__;
    frame__.stack6_1__ = Scan_string856__;
    frame__.stack5_0__->Path = frame__.stack6_1__;
    frame__.stack5_0__ = frame__.local2__;
    stack6_2__ = 3;
    frame__.stack6_3__ = il2c_new_array(Celeste_CheckpointData, stack6_2__);
    frame__.stack7_4__ = frame__.stack6_3__;
    stack8_1__ = 0;
    frame__.stack9_0__ = Scan_string857__;
    frame__.stack10_0__ = Scan_string858__;
    stack11_0__ = &local3__;
    memset(stack11_0__, 0x00, sizeof(System_Nullable_PlayerInventory_));
    stack11_1__ = local3__;
    stack12_0__ = 0;
    stack13_0__ = NULL;
    frame__.stack9_1__ = il2c_get_uninitialized_object(Celeste_CheckpointData);
    Celeste_CheckpointData__ctor__System_String_System_String_System_Nullable_PlayerInventory__System_Boolean_Celeste_AudioState(frame__.stack9_1__, frame__.stack9_0__, frame__.stack10_0__, stack11_1__, (bool)stack12_0__, (Celeste_AudioState*)stack13_0__);
    frame__.stack10_1__ = frame__.stack9_1__;
    frame__.stack11_3__ = Scan_string859__;
    frame__.stack11_4__ = il2c_get_uninitialized_object(Celeste_AudioTrackState);
    Celeste_AudioTrackState__ctor__System_String(frame__.stack11_4__, frame__.stack11_3__);
    stack12_0__ = 3;
    frame__.stack11_4__ = Celeste_AudioTrackState_SetProgress__System_Int32(frame__.stack11_4__, stack12_0__);
    frame__.stack12_1__ = Scan_string860__;
    frame__.stack12_2__ = il2c_get_uninitialized_object(Celeste_AudioTrackState);
    Celeste_AudioTrackState__ctor__System_String(frame__.stack12_2__, frame__.stack12_1__);
    frame__.stack11_5__ = il2c_get_uninitialized_object(Celeste_AudioState);
    Celeste_AudioState__ctor__Celeste_AudioTrackState_Celeste_AudioTrackState(frame__.stack11_5__, frame__.stack11_4__, frame__.stack12_2__);
    frame__.stack10_1__->AudioState = frame__.stack11_5__;
    il2c_array_item(frame__.stack7_4__, Celeste_CheckpointData*, stack8_1__) = frame__.stack9_1__;
    frame__.stack7_4__ = frame__.stack6_3__;
    stack8_1__ = 1;
    frame__.stack9_0__ = Scan_string861__;
    frame__.stack10_0__ = Scan_string862__;
    stack11_0__ = &local3__;
    memset(stack11_0__, 0x00, sizeof(System_Nullable_PlayerInventory_));
    stack11_1__ = local3__;
    stack12_0__ = 0;
    stack13_0__ = NULL;
    frame__.stack9_1__ = il2c_get_uninitialized_object(Celeste_CheckpointData);
    Celeste_CheckpointData__ctor__System_String_System_String_System_Nullable_PlayerInventory__System_Boolean_Celeste_AudioState(frame__.stack9_1__, frame__.stack9_0__, frame__.stack10_0__, stack11_1__, (bool)stack12_0__, (Celeste_AudioState*)stack13_0__);
    frame__.stack10_1__ = frame__.stack9_1__;
    frame__.stack11_3__ = Scan_string863__;
    frame__.stack11_4__ = il2c_get_uninitialized_object(Celeste_AudioTrackState);
    Celeste_AudioTrackState__ctor__System_String(frame__.stack11_4__, frame__.stack11_3__);
    stack12_0__ = 3;
    frame__.stack11_4__ = Celeste_AudioTrackState_SetProgress__System_Int32(frame__.stack11_4__, stack12_0__);
    frame__.stack12_1__ = Scan_string860__;
    frame__.stack12_2__ = il2c_get_uninitialized_object(Celeste_AudioTrackState);
    Celeste_AudioTrackState__ctor__System_String(frame__.stack12_2__, frame__.stack12_1__);
    frame__.stack11_5__ = il2c_get_uninitialized_object(Celeste_AudioState);
    Celeste_AudioState__ctor__Celeste_AudioTrackState_Celeste_AudioTrackState(frame__.stack11_5__, frame__.stack11_4__, frame__.stack12_2__);
    frame__.stack10_1__->AudioState = frame__.stack11_5__;
    il2c_array_item(frame__.stack7_4__, Celeste_CheckpointData*, stack8_1__) = frame__.stack9_1__;
    frame__.stack7_4__ = frame__.stack6_3__;
    stack8_1__ = 2;
    frame__.stack9_0__ = Scan_string864__;
    frame__.stack10_0__ = Scan_string865__;
    stack11_0__ = &local3__;
    memset(stack11_0__, 0x00, sizeof(System_Nullable_PlayerInventory_));
    stack11_1__ = local3__;
    stack12_0__ = 0;
    stack13_0__ = NULL;
    frame__.stack9_1__ = il2c_get_uninitialized_object(Celeste_CheckpointData);
    Celeste_CheckpointData__ctor__System_String_System_String_System_Nullable_PlayerInventory__System_Boolean_Celeste_AudioState(frame__.stack9_1__, frame__.stack9_0__, frame__.stack10_0__, stack11_1__, (bool)stack12_0__, (Celeste_AudioState*)stack13_0__);
    il2c_array_item(frame__.stack7_4__, Celeste_CheckpointData*, stack8_1__) = frame__.stack9_1__;
    frame__.stack5_0__->Checkpoints = frame__.stack6_3__;
    frame__.stack5_0__ = frame__.local2__;
    stack6_4__ = *Celeste_PlayerInventory_Default_REF__;
    frame__.stack5_0__->Inventory = stack6_4__;
    frame__.stack5_0__ = frame__.local2__;
    frame__.stack6_1__ = Scan_string866__;
    frame__.stack7_1__ = Scan_string867__;
    frame__.stack6_5__ = il2c_get_uninitialized_object(Celeste_AudioState);
    Celeste_AudioState__ctor__System_String_System_String(frame__.stack6_5__, frame__.stack6_1__, frame__.stack7_1__);
    frame__.stack5_0__->AudioState = frame__.stack6_5__;
    frame__.stack5_0__ = frame__.local2__;
    il2c_array_item(frame__.stack3_0__, Celeste_ModeProperties*, stack4_0__) = frame__.stack5_0__;
    frame__.stack3_0__ = frame__.stack2_3__;
    stack4_0__ = 1;
    frame__.stack5_0__ = il2c_get_uninitialized_object(Celeste_ModeProperties);
    Celeste_ModeProperties__ctor(frame__.stack5_0__);
    frame__.local2__ = frame__.stack5_0__;
    frame__.stack5_0__ = frame__.local2__;
    frame__.stack6_1__ = Scan_string868__;
    frame__.stack5_0__->PoemID = frame__.stack6_1__;
    frame__.stack5_0__ = frame__.local2__;
    frame__.stack6_1__ = Scan_string869__;
    frame__.stack5_0__->Path = frame__.stack6_1__;
    frame__.stack5_0__ = frame__.local2__;
    stack6_2__ = 3;
    frame__.stack6_3__ = il2c_new_array(Celeste_CheckpointData, stack6_2__);
    frame__.stack7_4__ = frame__.stack6_3__;
    stack8_1__ = 0;
    frame__.stack9_0__ = Scan_string870__;
    frame__.stack10_0__ = Scan_string871__;
    stack11_0__ = &local3__;
    memset(stack11_0__, 0x00, sizeof(System_Nullable_PlayerInventory_));
    stack11_1__ = local3__;
    stack12_0__ = 0;
    stack13_0__ = NULL;
    frame__.stack9_1__ = il2c_get_uninitialized_object(Celeste_CheckpointData);
    Celeste_CheckpointData__ctor__System_String_System_String_System_Nullable_PlayerInventory__System_Boolean_Celeste_AudioState(frame__.stack9_1__, frame__.stack9_0__, frame__.stack10_0__, stack11_1__, (bool)stack12_0__, (Celeste_AudioState*)stack13_0__);
    il2c_array_item(frame__.stack7_4__, Celeste_CheckpointData*, stack8_1__) = frame__.stack9_1__;
    frame__.stack7_4__ = frame__.stack6_3__;
    stack8_1__ = 1;
    frame__.stack9_0__ = Scan_string872__;
    frame__.stack10_0__ = Scan_string873__;
    stack11_0__ = &local3__;
    memset(stack11_0__, 0x00, sizeof(System_Nullable_PlayerInventory_));
    stack11_1__ = local3__;
    stack12_0__ = 0;
    stack13_0__ = NULL;
    frame__.stack9_1__ = il2c_get_uninitialized_object(Celeste_CheckpointData);
    Celeste_CheckpointData__ctor__System_String_System_String_System_Nullable_PlayerInventory__System_Boolean_Celeste_AudioState(frame__.stack9_1__, frame__.stack9_0__, frame__.stack10_0__, stack11_1__, (bool)stack12_0__, (Celeste_AudioState*)stack13_0__);
    il2c_array_item(frame__.stack7_4__, Celeste_CheckpointData*, stack8_1__) = frame__.stack9_1__;
    frame__.stack7_4__ = frame__.stack6_3__;
    stack8_1__ = 2;
    frame__.stack9_0__ = Scan_string874__;
    frame__.stack10_0__ = Scan_string875__;
    stack11_0__ = &local3__;
    memset(stack11_0__, 0x00, sizeof(System_Nullable_PlayerInventory_));
    stack11_1__ = local3__;
    stack12_0__ = 0;
    stack13_0__ = NULL;
    frame__.stack9_1__ = il2c_get_uninitialized_object(Celeste_CheckpointData);
    Celeste_CheckpointData__ctor__System_String_System_String_System_Nullable_PlayerInventory__System_Boolean_Celeste_AudioState(frame__.stack9_1__, frame__.stack9_0__, frame__.stack10_0__, stack11_1__, (bool)stack12_0__, (Celeste_AudioState*)stack13_0__);
    il2c_array_item(frame__.stack7_4__, Celeste_CheckpointData*, stack8_1__) = frame__.stack9_1__;
    frame__.stack5_0__->Checkpoints = frame__.stack6_3__;
    frame__.stack5_0__ = frame__.local2__;
    stack6_4__ = *Celeste_PlayerInventory_Default_REF__;
    frame__.stack5_0__->Inventory = stack6_4__;
    frame__.stack5_0__ = frame__.local2__;
    frame__.stack6_1__ = Scan_string876__;
    frame__.stack7_1__ = Scan_string867__;
    frame__.stack6_5__ = il2c_get_uninitialized_object(Celeste_AudioState);
    Celeste_AudioState__ctor__System_String_System_String(frame__.stack6_5__, frame__.stack6_1__, frame__.stack7_1__);
    frame__.stack5_0__->AudioState = frame__.stack6_5__;
    frame__.stack5_0__ = frame__.local2__;
    il2c_array_item(frame__.stack3_0__, Celeste_ModeProperties*, stack4_0__) = frame__.stack5_0__;
    frame__.stack3_0__ = frame__.stack2_3__;
    stack4_0__ = 2;
    frame__.stack5_0__ = il2c_get_uninitialized_object(Celeste_ModeProperties);
    Celeste_ModeProperties__ctor(frame__.stack5_0__);
    frame__.stack6_0__ = frame__.stack5_0__;
    frame__.stack7_1__ = Scan_string877__;
    frame__.stack6_0__->Path = frame__.stack7_1__;
    frame__.stack6_0__ = frame__.stack5_0__;
    stack7_0__ = NULL;
    frame__.stack6_0__->Checkpoints = (il2c_arraytype(Celeste_CheckpointData)*)stack7_0__;
    frame__.stack6_0__ = frame__.stack5_0__;
    stack7_2__ = *Celeste_PlayerInventory_Default_REF__;
    frame__.stack6_0__->Inventory = stack7_2__;
    frame__.stack6_0__ = frame__.stack5_0__;
    frame__.stack7_1__ = Scan_string876__;
    frame__.stack8_0__ = Scan_string867__;
    frame__.stack7_3__ = il2c_get_uninitialized_object(Celeste_AudioState);
    Celeste_AudioState__ctor__System_String_System_String(frame__.stack7_3__, frame__.stack7_1__, frame__.stack8_0__);
    frame__.stack6_0__->AudioState = frame__.stack7_3__;
    il2c_array_item(frame__.stack3_0__, Celeste_ModeProperties*, stack4_0__) = frame__.stack5_0__;
    frame__.stack1_0__->Mode = frame__.stack2_3__;
    frame__.stack1_0__ = frame__.local1__;
    frame__.stack2_0__ = Scan_string878__;
    stack2_4__ = Monocle_Calc_HexToColor__System_String(frame__.stack2_0__);
    frame__.stack1_0__->TitleBaseColor = stack2_4__;
    frame__.stack1_0__ = frame__.local1__;
    frame__.stack2_0__ = Scan_string879__;
    stack2_4__ = Monocle_Calc_HexToColor__System_String(frame__.stack2_0__);
    frame__.stack1_0__->TitleAccentColor = stack2_4__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_4__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack1_0__->TitleTextColor = stack2_4__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_1__ = 2;
    frame__.stack1_0__->IntroType = (Celeste_Player_IntroTypes)stack2_1__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_1__ = 0;
    frame__.stack1_0__->Dreaming = (bool)stack2_1__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_2__ = NULL;
    frame__.stack1_0__->ColorGrade = (System_String*)stack2_2__;
    frame__.stack1_0__ = frame__.local1__;
    frame__.stack2_5__ = *Celeste_AreaData___c___9__39_4_REF__;
    frame__.stack3_1__ = frame__.stack2_5__;
    if (frame__.stack3_1__ != NULL) goto IL_0856;
    frame__.stack2_6__ = *Celeste_AreaData___c___9_REF__;
    stack3_2__ = (intptr_t)Celeste_AreaData___c__Load_b__39_4__Monocle_Scene_System_Boolean_System_Action;
    frame__.stack2_5__ = il2c_new_delegate(System_Action_Scene_Boolean_Action_, (System_Object*)frame__.stack2_6__, stack3_2__);
    frame__.stack3_1__ = frame__.stack2_5__;
    *Celeste_AreaData___c___9__39_4_REF__ = frame__.stack3_1__;
IL_0856:
    frame__.stack1_0__->Wipe = frame__.stack2_5__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_7__ = 0.15f;
    frame__.stack1_0__->DarknessAlpha = stack2_7__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_7__ = 0.0f;
    frame__.stack1_0__->BloomBase = stack2_7__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_7__ = 1.0f;
    frame__.stack1_0__->BloomStrength = stack2_7__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_2__ = NULL;
    frame__.stack1_0__->OnLevelBegin = (System_Action_Level_*)stack2_2__;
    frame__.stack1_0__ = frame__.local1__;
    frame__.stack2_0__ = Scan_string806__;
    frame__.stack1_0__->Jumpthru = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.local1__;
    frame__.stack2_0__ = Scan_string880__;
    stack2_4__ = Monocle_Calc_HexToColor__System_String(frame__.stack2_0__);
    frame__.stack1_0__->CassseteNoteColor = stack2_4__;
    frame__.stack1_0__ = frame__.local1__;
    frame__.stack2_0__ = Scan_string881__;
    frame__.stack1_0__->CassetteSong = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.local1__;
    System_Collections_Generic_List_AreaData__Add__Celeste_AreaData(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = *Celeste_AreaData_Areas_REF__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(Celeste_AreaData);
    Celeste_AreaData__ctor(frame__.stack1_0__);
    frame__.local1__ = frame__.stack1_0__;
    frame__.stack1_0__ = frame__.local1__;
    frame__.stack2_0__ = Scan_string882__;
    frame__.stack1_0__->Name = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.local1__;
    frame__.stack2_0__ = Scan_string883__;
    frame__.stack1_0__->Icon = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_1__ = 0;
    frame__.stack1_0__->Interlude = (bool)stack2_1__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_1__ = 1;
    frame__.stack1_0__->CanFullClear = (bool)stack2_1__;
    frame__.stack1_0__ = frame__.local1__;
    frame__.stack2_0__ = Scan_string884__;
    frame__.stack1_0__->CompleteScreenName = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_1__ = 0;
    frame__.stack1_0__->CassetteCheckpointIndex = stack2_1__;
    frame__.stack1_0__ = frame__.local1__;
    frame__.stack2_0__ = Scan_string885__;
    stack2_4__ = Monocle_Calc_HexToColor__System_String(frame__.stack2_0__);
    frame__.stack1_0__->TitleBaseColor = stack2_4__;
    frame__.stack1_0__ = frame__.local1__;
    frame__.stack2_0__ = Scan_string886__;
    stack2_4__ = Monocle_Calc_HexToColor__System_String(frame__.stack2_0__);
    frame__.stack1_0__->TitleAccentColor = stack2_4__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_4__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack1_0__->TitleTextColor = stack2_4__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_1__ = 3;
    frame__.stack2_3__ = il2c_new_array(Celeste_ModeProperties, stack2_1__);
    frame__.stack3_0__ = frame__.stack2_3__;
    stack4_0__ = 0;
    frame__.stack5_0__ = il2c_get_uninitialized_object(Celeste_ModeProperties);
    Celeste_ModeProperties__ctor(frame__.stack5_0__);
    frame__.local2__ = frame__.stack5_0__;
    frame__.stack5_0__ = frame__.local2__;
    frame__.stack6_1__ = Scan_string887__;
    frame__.stack5_0__->PoemID = frame__.stack6_1__;
    frame__.stack5_0__ = frame__.local2__;
    frame__.stack6_1__ = Scan_string888__;
    frame__.stack5_0__->Path = frame__.stack6_1__;
    frame__.stack5_0__ = frame__.local2__;
    stack6_2__ = 3;
    frame__.stack6_3__ = il2c_new_array(Celeste_CheckpointData, stack6_2__);
    frame__.stack7_4__ = frame__.stack6_3__;
    stack8_1__ = 0;
    frame__.stack9_0__ = Scan_string889__;
    frame__.stack10_0__ = Scan_string890__;
    stack11_0__ = &local3__;
    memset(stack11_0__, 0x00, sizeof(System_Nullable_PlayerInventory_));
    stack11_1__ = local3__;
    stack12_0__ = 0;
    stack13_0__ = NULL;
    frame__.stack9_1__ = il2c_get_uninitialized_object(Celeste_CheckpointData);
    Celeste_CheckpointData__ctor__System_String_System_String_System_Nullable_PlayerInventory__System_Boolean_Celeste_AudioState(frame__.stack9_1__, frame__.stack9_0__, frame__.stack10_0__, stack11_1__, (bool)stack12_0__, (Celeste_AudioState*)stack13_0__);
    il2c_array_item(frame__.stack7_4__, Celeste_CheckpointData*, stack8_1__) = frame__.stack9_1__;
    frame__.stack7_4__ = frame__.stack6_3__;
    stack8_1__ = 1;
    frame__.stack9_0__ = Scan_string891__;
    frame__.stack10_0__ = Scan_string892__;
    stack11_0__ = &local3__;
    memset(stack11_0__, 0x00, sizeof(System_Nullable_PlayerInventory_));
    stack11_1__ = local3__;
    stack12_0__ = 0;
    stack13_0__ = NULL;
    frame__.stack9_1__ = il2c_get_uninitialized_object(Celeste_CheckpointData);
    Celeste_CheckpointData__ctor__System_String_System_String_System_Nullable_PlayerInventory__System_Boolean_Celeste_AudioState(frame__.stack9_1__, frame__.stack9_0__, frame__.stack10_0__, stack11_1__, (bool)stack12_0__, (Celeste_AudioState*)stack13_0__);
    il2c_array_item(frame__.stack7_4__, Celeste_CheckpointData*, stack8_1__) = frame__.stack9_1__;
    frame__.stack7_4__ = frame__.stack6_3__;
    stack8_1__ = 2;
    frame__.stack9_0__ = Scan_string893__;
    frame__.stack10_0__ = Scan_string894__;
    stack11_0__ = &local3__;
    memset(stack11_0__, 0x00, sizeof(System_Nullable_PlayerInventory_));
    stack11_1__ = local3__;
    stack12_0__ = 0;
    stack13_0__ = NULL;
    frame__.stack9_1__ = il2c_get_uninitialized_object(Celeste_CheckpointData);
    Celeste_CheckpointData__ctor__System_String_System_String_System_Nullable_PlayerInventory__System_Boolean_Celeste_AudioState(frame__.stack9_1__, frame__.stack9_0__, frame__.stack10_0__, stack11_1__, (bool)stack12_0__, (Celeste_AudioState*)stack13_0__);
    il2c_array_item(frame__.stack7_4__, Celeste_CheckpointData*, stack8_1__) = frame__.stack9_1__;
    frame__.stack5_0__->Checkpoints = frame__.stack6_3__;
    frame__.stack5_0__ = frame__.local2__;
    stack6_4__ = *Celeste_PlayerInventory_Default_REF__;
    frame__.stack5_0__->Inventory = stack6_4__;
    frame__.stack5_0__ = frame__.local2__;
    frame__.stack6_1__ = Scan_string895__;
    frame__.stack7_1__ = Scan_string896__;
    frame__.stack6_5__ = il2c_get_uninitialized_object(Celeste_AudioState);
    Celeste_AudioState__ctor__System_String_System_String(frame__.stack6_5__, frame__.stack6_1__, frame__.stack7_1__);
    frame__.stack5_0__->AudioState = frame__.stack6_5__;
    frame__.stack5_0__ = frame__.local2__;
    il2c_array_item(frame__.stack3_0__, Celeste_ModeProperties*, stack4_0__) = frame__.stack5_0__;
    frame__.stack3_0__ = frame__.stack2_3__;
    stack4_0__ = 1;
    frame__.stack5_0__ = il2c_get_uninitialized_object(Celeste_ModeProperties);
    Celeste_ModeProperties__ctor(frame__.stack5_0__);
    frame__.local2__ = frame__.stack5_0__;
    frame__.stack5_0__ = frame__.local2__;
    frame__.stack6_1__ = Scan_string897__;
    frame__.stack5_0__->PoemID = frame__.stack6_1__;
    frame__.stack5_0__ = frame__.local2__;
    frame__.stack6_1__ = Scan_string898__;
    frame__.stack5_0__->Path = frame__.stack6_1__;
    frame__.stack5_0__ = frame__.local2__;
    stack6_2__ = 3;
    frame__.stack6_3__ = il2c_new_array(Celeste_CheckpointData, stack6_2__);
    frame__.stack7_4__ = frame__.stack6_3__;
    stack8_1__ = 0;
    frame__.stack9_0__ = Scan_string889__;
    frame__.stack10_0__ = Scan_string899__;
    stack11_0__ = &local3__;
    memset(stack11_0__, 0x00, sizeof(System_Nullable_PlayerInventory_));
    stack11_1__ = local3__;
    stack12_0__ = 0;
    stack13_0__ = NULL;
    frame__.stack9_1__ = il2c_get_uninitialized_object(Celeste_CheckpointData);
    Celeste_CheckpointData__ctor__System_String_System_String_System_Nullable_PlayerInventory__System_Boolean_Celeste_AudioState(frame__.stack9_1__, frame__.stack9_0__, frame__.stack10_0__, stack11_1__, (bool)stack12_0__, (Celeste_AudioState*)stack13_0__);
    il2c_array_item(frame__.stack7_4__, Celeste_CheckpointData*, stack8_1__) = frame__.stack9_1__;
    frame__.stack7_4__ = frame__.stack6_3__;
    stack8_1__ = 1;
    frame__.stack9_0__ = Scan_string891__;
    frame__.stack10_0__ = Scan_string900__;
    stack11_0__ = &local3__;
    memset(stack11_0__, 0x00, sizeof(System_Nullable_PlayerInventory_));
    stack11_1__ = local3__;
    stack12_0__ = 0;
    stack13_0__ = NULL;
    frame__.stack9_1__ = il2c_get_uninitialized_object(Celeste_CheckpointData);
    Celeste_CheckpointData__ctor__System_String_System_String_System_Nullable_PlayerInventory__System_Boolean_Celeste_AudioState(frame__.stack9_1__, frame__.stack9_0__, frame__.stack10_0__, stack11_1__, (bool)stack12_0__, (Celeste_AudioState*)stack13_0__);
    il2c_array_item(frame__.stack7_4__, Celeste_CheckpointData*, stack8_1__) = frame__.stack9_1__;
    frame__.stack7_4__ = frame__.stack6_3__;
    stack8_1__ = 2;
    frame__.stack9_0__ = Scan_string893__;
    frame__.stack10_0__ = Scan_string901__;
    stack11_0__ = &local3__;
    memset(stack11_0__, 0x00, sizeof(System_Nullable_PlayerInventory_));
    stack11_1__ = local3__;
    stack12_0__ = 0;
    stack13_0__ = NULL;
    frame__.stack9_1__ = il2c_get_uninitialized_object(Celeste_CheckpointData);
    Celeste_CheckpointData__ctor__System_String_System_String_System_Nullable_PlayerInventory__System_Boolean_Celeste_AudioState(frame__.stack9_1__, frame__.stack9_0__, frame__.stack10_0__, stack11_1__, (bool)stack12_0__, (Celeste_AudioState*)stack13_0__);
    il2c_array_item(frame__.stack7_4__, Celeste_CheckpointData*, stack8_1__) = frame__.stack9_1__;
    frame__.stack5_0__->Checkpoints = frame__.stack6_3__;
    frame__.stack5_0__ = frame__.local2__;
    stack6_4__ = *Celeste_PlayerInventory_Default_REF__;
    frame__.stack5_0__->Inventory = stack6_4__;
    frame__.stack5_0__ = frame__.local2__;
    frame__.stack6_1__ = Scan_string902__;
    frame__.stack7_1__ = Scan_string896__;
    frame__.stack6_5__ = il2c_get_uninitialized_object(Celeste_AudioState);
    Celeste_AudioState__ctor__System_String_System_String(frame__.stack6_5__, frame__.stack6_1__, frame__.stack7_1__);
    frame__.stack5_0__->AudioState = frame__.stack6_5__;
    frame__.stack5_0__ = frame__.local2__;
    il2c_array_item(frame__.stack3_0__, Celeste_ModeProperties*, stack4_0__) = frame__.stack5_0__;
    frame__.stack3_0__ = frame__.stack2_3__;
    stack4_0__ = 2;
    frame__.stack5_0__ = il2c_get_uninitialized_object(Celeste_ModeProperties);
    Celeste_ModeProperties__ctor(frame__.stack5_0__);
    frame__.stack6_0__ = frame__.stack5_0__;
    frame__.stack7_1__ = Scan_string903__;
    frame__.stack6_0__->Path = frame__.stack7_1__;
    frame__.stack6_0__ = frame__.stack5_0__;
    stack7_0__ = NULL;
    frame__.stack6_0__->Checkpoints = (il2c_arraytype(Celeste_CheckpointData)*)stack7_0__;
    frame__.stack6_0__ = frame__.stack5_0__;
    stack7_2__ = *Celeste_PlayerInventory_Default_REF__;
    frame__.stack6_0__->Inventory = stack7_2__;
    frame__.stack6_0__ = frame__.stack5_0__;
    frame__.stack7_1__ = Scan_string902__;
    frame__.stack8_0__ = Scan_string896__;
    frame__.stack7_3__ = il2c_get_uninitialized_object(Celeste_AudioState);
    Celeste_AudioState__ctor__System_String_System_String(frame__.stack7_3__, frame__.stack7_1__, frame__.stack8_0__);
    frame__.stack6_0__->AudioState = frame__.stack7_3__;
    il2c_array_item(frame__.stack3_0__, Celeste_ModeProperties*, stack4_0__) = frame__.stack5_0__;
    frame__.stack1_0__->Mode = frame__.stack2_3__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_1__ = 2;
    frame__.stack1_0__->IntroType = (Celeste_Player_IntroTypes)stack2_1__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_1__ = 0;
    frame__.stack1_0__->Dreaming = (bool)stack2_1__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_2__ = NULL;
    frame__.stack1_0__->ColorGrade = (System_String*)stack2_2__;
    frame__.stack1_0__ = frame__.local1__;
    frame__.stack2_5__ = *Celeste_AreaData___c___9__39_5_REF__;
    frame__.stack3_1__ = frame__.stack2_5__;
    if (frame__.stack3_1__ != NULL) goto IL_0adc;
    frame__.stack2_6__ = *Celeste_AreaData___c___9_REF__;
    stack3_2__ = (intptr_t)Celeste_AreaData___c__Load_b__39_5__Monocle_Scene_System_Boolean_System_Action;
    frame__.stack2_5__ = il2c_new_delegate(System_Action_Scene_Boolean_Action_, (System_Object*)frame__.stack2_6__, stack3_2__);
    frame__.stack3_1__ = frame__.stack2_5__;
    *Celeste_AreaData___c___9__39_5_REF__ = frame__.stack3_1__;
IL_0adc:
    frame__.stack1_0__->Wipe = frame__.stack2_5__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_7__ = 0.1f;
    frame__.stack1_0__->DarknessAlpha = stack2_7__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_7__ = 0.25f;
    frame__.stack1_0__->BloomBase = stack2_7__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_7__ = 1.0f;
    frame__.stack1_0__->BloomStrength = stack2_7__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_2__ = NULL;
    frame__.stack1_0__->OnLevelBegin = (System_Action_Level_*)stack2_2__;
    frame__.stack1_0__ = frame__.local1__;
    frame__.stack2_0__ = Scan_string904__;
    frame__.stack1_0__->Jumpthru = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.local1__;
    frame__.stack2_0__ = Scan_string904__;
    frame__.stack1_0__->Spike = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.local1__;
    frame__.stack2_0__ = Scan_string904__;
    frame__.stack1_0__->CrumbleBlock = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.local1__;
    frame__.stack2_0__ = Scan_string904__;
    frame__.stack1_0__->WoodPlatform = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.local1__;
    frame__.stack2_0__ = Scan_string905__;
    stack2_4__ = Monocle_Calc_HexToColor__System_String(frame__.stack2_0__);
    frame__.stack1_0__->CassseteNoteColor = stack2_4__;
    frame__.stack1_0__ = frame__.local1__;
    frame__.stack2_0__ = Scan_string906__;
    frame__.stack1_0__->CassetteSong = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.local1__;
    System_Collections_Generic_List_AreaData__Add__Celeste_AreaData(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = *Celeste_AreaData_Areas_REF__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(Celeste_AreaData);
    Celeste_AreaData__ctor(frame__.stack1_0__);
    frame__.local1__ = frame__.stack1_0__;
    frame__.stack1_0__ = frame__.local1__;
    frame__.stack2_0__ = Scan_string907__;
    frame__.stack1_0__->Name = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.local1__;
    frame__.stack2_0__ = Scan_string908__;
    frame__.stack1_0__->Icon = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_1__ = 0;
    frame__.stack1_0__->Interlude = (bool)stack2_1__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_1__ = 1;
    frame__.stack1_0__->CanFullClear = (bool)stack2_1__;
    frame__.stack1_0__ = frame__.local1__;
    frame__.stack2_0__ = Scan_string909__;
    frame__.stack1_0__->CompleteScreenName = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_1__ = 1;
    frame__.stack1_0__->CassetteCheckpointIndex = stack2_1__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_1__ = 3;
    frame__.stack2_3__ = il2c_new_array(Celeste_ModeProperties, stack2_1__);
    frame__.stack3_0__ = frame__.stack2_3__;
    stack4_0__ = 0;
    frame__.stack5_0__ = il2c_get_uninitialized_object(Celeste_ModeProperties);
    Celeste_ModeProperties__ctor(frame__.stack5_0__);
    frame__.local2__ = frame__.stack5_0__;
    frame__.stack5_0__ = frame__.local2__;
    frame__.stack6_1__ = Scan_string910__;
    frame__.stack5_0__->PoemID = frame__.stack6_1__;
    frame__.stack5_0__ = frame__.local2__;
    frame__.stack6_1__ = Scan_string911__;
    frame__.stack5_0__->Path = frame__.stack6_1__;
    frame__.stack5_0__ = frame__.local2__;
    stack6_2__ = 4;
    frame__.stack6_3__ = il2c_new_array(Celeste_CheckpointData, stack6_2__);
    frame__.stack7_4__ = frame__.stack6_3__;
    stack8_1__ = 0;
    frame__.stack9_0__ = Scan_string889__;
    frame__.stack10_0__ = Scan_string912__;
    stack11_0__ = &local3__;
    memset(stack11_0__, 0x00, sizeof(System_Nullable_PlayerInventory_));
    stack11_1__ = local3__;
    stack12_0__ = 0;
    stack13_0__ = NULL;
    frame__.stack9_1__ = il2c_get_uninitialized_object(Celeste_CheckpointData);
    Celeste_CheckpointData__ctor__System_String_System_String_System_Nullable_PlayerInventory__System_Boolean_Celeste_AudioState(frame__.stack9_1__, frame__.stack9_0__, frame__.stack10_0__, stack11_1__, (bool)stack12_0__, (Celeste_AudioState*)stack13_0__);
    il2c_array_item(frame__.stack7_4__, Celeste_CheckpointData*, stack8_1__) = frame__.stack9_1__;
    frame__.stack7_4__ = frame__.stack6_3__;
    stack8_1__ = 1;
    frame__.stack9_0__ = Scan_string891__;
    frame__.stack10_0__ = Scan_string913__;
    stack11_0__ = &local3__;
    memset(stack11_0__, 0x00, sizeof(System_Nullable_PlayerInventory_));
    stack11_1__ = local3__;
    stack12_0__ = 1;
    frame__.stack13_1__ = Scan_string914__;
    frame__.stack14_0__ = Scan_string915__;
    frame__.stack13_2__ = il2c_get_uninitialized_object(Celeste_AudioState);
    Celeste_AudioState__ctor__System_String_System_String(frame__.stack13_2__, frame__.stack13_1__, frame__.stack14_0__);
    frame__.stack9_1__ = il2c_get_uninitialized_object(Celeste_CheckpointData);
    Celeste_CheckpointData__ctor__System_String_System_String_System_Nullable_PlayerInventory__System_Boolean_Celeste_AudioState(frame__.stack9_1__, frame__.stack9_0__, frame__.stack10_0__, stack11_1__, (bool)stack12_0__, frame__.stack13_2__);
    il2c_array_item(frame__.stack7_4__, Celeste_CheckpointData*, stack8_1__) = frame__.stack9_1__;
    frame__.stack7_4__ = frame__.stack6_3__;
    stack8_1__ = 2;
    frame__.stack9_0__ = Scan_string893__;
    frame__.stack10_0__ = Scan_string916__;
    stack11_0__ = &local3__;
    memset(stack11_0__, 0x00, sizeof(System_Nullable_PlayerInventory_));
    stack11_1__ = local3__;
    stack12_0__ = 1;
    frame__.stack13_1__ = Scan_string914__;
    frame__.stack14_0__ = Scan_string915__;
    frame__.stack13_2__ = il2c_get_uninitialized_object(Celeste_AudioState);
    Celeste_AudioState__ctor__System_String_System_String(frame__.stack13_2__, frame__.stack13_1__, frame__.stack14_0__);
    frame__.stack9_1__ = il2c_get_uninitialized_object(Celeste_CheckpointData);
    Celeste_CheckpointData__ctor__System_String_System_String_System_Nullable_PlayerInventory__System_Boolean_Celeste_AudioState(frame__.stack9_1__, frame__.stack9_0__, frame__.stack10_0__, stack11_1__, (bool)stack12_0__, frame__.stack13_2__);
    il2c_array_item(frame__.stack7_4__, Celeste_CheckpointData*, stack8_1__) = frame__.stack9_1__;
    frame__.stack7_4__ = frame__.stack6_3__;
    stack8_1__ = 3;
    frame__.stack9_0__ = Scan_string917__;
    frame__.stack10_0__ = Scan_string918__;
    stack11_0__ = &local3__;
    memset(stack11_0__, 0x00, sizeof(System_Nullable_PlayerInventory_));
    stack11_1__ = local3__;
    stack12_0__ = 1;
    frame__.stack13_1__ = Scan_string919__;
    frame__.stack14_0__ = Scan_string915__;
    frame__.stack13_2__ = il2c_get_uninitialized_object(Celeste_AudioState);
    Celeste_AudioState__ctor__System_String_System_String(frame__.stack13_2__, frame__.stack13_1__, frame__.stack14_0__);
    frame__.stack9_1__ = il2c_get_uninitialized_object(Celeste_CheckpointData);
    Celeste_CheckpointData__ctor__System_String_System_String_System_Nullable_PlayerInventory__System_Boolean_Celeste_AudioState(frame__.stack9_1__, frame__.stack9_0__, frame__.stack10_0__, stack11_1__, (bool)stack12_0__, frame__.stack13_2__);
    il2c_array_item(frame__.stack7_4__, Celeste_CheckpointData*, stack8_1__) = frame__.stack9_1__;
    frame__.stack5_0__->Checkpoints = frame__.stack6_3__;
    frame__.stack5_0__ = frame__.local2__;
    stack6_4__ = *Celeste_PlayerInventory_Default_REF__;
    frame__.stack5_0__->Inventory = stack6_4__;
    frame__.stack5_0__ = frame__.local2__;
    frame__.stack6_1__ = Scan_string920__;
    frame__.stack7_1__ = Scan_string921__;
    frame__.stack6_5__ = il2c_get_uninitialized_object(Celeste_AudioState);
    Celeste_AudioState__ctor__System_String_System_String(frame__.stack6_5__, frame__.stack6_1__, frame__.stack7_1__);
    frame__.stack5_0__->AudioState = frame__.stack6_5__;
    frame__.stack5_0__ = frame__.local2__;
    il2c_array_item(frame__.stack3_0__, Celeste_ModeProperties*, stack4_0__) = frame__.stack5_0__;
    frame__.stack3_0__ = frame__.stack2_3__;
    stack4_0__ = 1;
    frame__.stack5_0__ = il2c_get_uninitialized_object(Celeste_ModeProperties);
    Celeste_ModeProperties__ctor(frame__.stack5_0__);
    frame__.local2__ = frame__.stack5_0__;
    frame__.stack5_0__ = frame__.local2__;
    frame__.stack6_1__ = Scan_string922__;
    frame__.stack5_0__->PoemID = frame__.stack6_1__;
    frame__.stack5_0__ = frame__.local2__;
    frame__.stack6_1__ = Scan_string923__;
    frame__.stack5_0__->Path = frame__.stack6_1__;
    frame__.stack5_0__ = frame__.local2__;
    stack6_2__ = 3;
    frame__.stack6_3__ = il2c_new_array(Celeste_CheckpointData, stack6_2__);
    frame__.stack7_4__ = frame__.stack6_3__;
    stack8_1__ = 0;
    frame__.stack9_0__ = Scan_string889__;
    frame__.stack10_0__ = Scan_string924__;
    stack11_0__ = &local3__;
    memset(stack11_0__, 0x00, sizeof(System_Nullable_PlayerInventory_));
    stack11_1__ = local3__;
    stack12_0__ = 0;
    stack13_0__ = NULL;
    frame__.stack9_1__ = il2c_get_uninitialized_object(Celeste_CheckpointData);
    Celeste_CheckpointData__ctor__System_String_System_String_System_Nullable_PlayerInventory__System_Boolean_Celeste_AudioState(frame__.stack9_1__, frame__.stack9_0__, frame__.stack10_0__, stack11_1__, (bool)stack12_0__, (Celeste_AudioState*)stack13_0__);
    il2c_array_item(frame__.stack7_4__, Celeste_CheckpointData*, stack8_1__) = frame__.stack9_1__;
    frame__.stack7_4__ = frame__.stack6_3__;
    stack8_1__ = 1;
    frame__.stack9_0__ = Scan_string891__;
    frame__.stack10_0__ = Scan_string925__;
    stack11_0__ = &local3__;
    memset(stack11_0__, 0x00, sizeof(System_Nullable_PlayerInventory_));
    stack11_1__ = local3__;
    stack12_0__ = 0;
    stack13_0__ = NULL;
    frame__.stack9_1__ = il2c_get_uninitialized_object(Celeste_CheckpointData);
    Celeste_CheckpointData__ctor__System_String_System_String_System_Nullable_PlayerInventory__System_Boolean_Celeste_AudioState(frame__.stack9_1__, frame__.stack9_0__, frame__.stack10_0__, stack11_1__, (bool)stack12_0__, (Celeste_AudioState*)stack13_0__);
    il2c_array_item(frame__.stack7_4__, Celeste_CheckpointData*, stack8_1__) = frame__.stack9_1__;
    frame__.stack7_4__ = frame__.stack6_3__;
    stack8_1__ = 2;
    frame__.stack9_0__ = Scan_string893__;
    frame__.stack10_0__ = Scan_string926__;
    stack11_0__ = &local3__;
    memset(stack11_0__, 0x00, sizeof(System_Nullable_PlayerInventory_));
    stack11_1__ = local3__;
    stack12_0__ = 0;
    stack13_0__ = NULL;
    frame__.stack9_1__ = il2c_get_uninitialized_object(Celeste_CheckpointData);
    Celeste_CheckpointData__ctor__System_String_System_String_System_Nullable_PlayerInventory__System_Boolean_Celeste_AudioState(frame__.stack9_1__, frame__.stack9_0__, frame__.stack10_0__, stack11_1__, (bool)stack12_0__, (Celeste_AudioState*)stack13_0__);
    il2c_array_item(frame__.stack7_4__, Celeste_CheckpointData*, stack8_1__) = frame__.stack9_1__;
    frame__.stack5_0__->Checkpoints = frame__.stack6_3__;
    frame__.stack5_0__ = frame__.local2__;
    stack6_4__ = *Celeste_PlayerInventory_Default_REF__;
    frame__.stack5_0__->Inventory = stack6_4__;
    frame__.stack5_0__ = frame__.local2__;
    frame__.stack6_1__ = Scan_string927__;
    frame__.stack7_1__ = Scan_string921__;
    frame__.stack6_5__ = il2c_get_uninitialized_object(Celeste_AudioState);
    Celeste_AudioState__ctor__System_String_System_String(frame__.stack6_5__, frame__.stack6_1__, frame__.stack7_1__);
    frame__.stack5_0__->AudioState = frame__.stack6_5__;
    frame__.stack5_0__ = frame__.local2__;
    il2c_array_item(frame__.stack3_0__, Celeste_ModeProperties*, stack4_0__) = frame__.stack5_0__;
    frame__.stack3_0__ = frame__.stack2_3__;
    stack4_0__ = 2;
    frame__.stack5_0__ = il2c_get_uninitialized_object(Celeste_ModeProperties);
    Celeste_ModeProperties__ctor(frame__.stack5_0__);
    frame__.stack6_0__ = frame__.stack5_0__;
    frame__.stack7_1__ = Scan_string928__;
    frame__.stack6_0__->Path = frame__.stack7_1__;
    frame__.stack6_0__ = frame__.stack5_0__;
    stack7_0__ = NULL;
    frame__.stack6_0__->Checkpoints = (il2c_arraytype(Celeste_CheckpointData)*)stack7_0__;
    frame__.stack6_0__ = frame__.stack5_0__;
    stack7_2__ = *Celeste_PlayerInventory_Default_REF__;
    frame__.stack6_0__->Inventory = stack7_2__;
    frame__.stack6_0__ = frame__.stack5_0__;
    frame__.stack7_1__ = Scan_string927__;
    frame__.stack8_0__ = Scan_string921__;
    frame__.stack7_3__ = il2c_get_uninitialized_object(Celeste_AudioState);
    Celeste_AudioState__ctor__System_String_System_String(frame__.stack7_3__, frame__.stack7_1__, frame__.stack8_0__);
    frame__.stack6_0__->AudioState = frame__.stack7_3__;
    il2c_array_item(frame__.stack3_0__, Celeste_ModeProperties*, stack4_0__) = frame__.stack5_0__;
    frame__.stack1_0__->Mode = frame__.stack2_3__;
    frame__.stack1_0__ = frame__.local1__;
    frame__.stack2_0__ = Scan_string929__;
    stack2_4__ = Monocle_Calc_HexToColor__System_String(frame__.stack2_0__);
    frame__.stack1_0__->TitleBaseColor = stack2_4__;
    frame__.stack1_0__ = frame__.local1__;
    frame__.stack2_0__ = Scan_string930__;
    stack2_4__ = Monocle_Calc_HexToColor__System_String(frame__.stack2_0__);
    frame__.stack1_0__->TitleAccentColor = stack2_4__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_4__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack1_0__->TitleTextColor = stack2_4__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_1__ = 5;
    frame__.stack1_0__->IntroType = (Celeste_Player_IntroTypes)stack2_1__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_1__ = 0;
    frame__.stack1_0__->Dreaming = (bool)stack2_1__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_2__ = NULL;
    frame__.stack1_0__->ColorGrade = (System_String*)stack2_2__;
    frame__.stack1_0__ = frame__.local1__;
    frame__.stack2_5__ = *Celeste_AreaData___c___9__39_6_REF__;
    frame__.stack3_1__ = frame__.stack2_5__;
    if (frame__.stack3_1__ != NULL) goto IL_0dca;
    frame__.stack2_6__ = *Celeste_AreaData___c___9_REF__;
    stack3_2__ = (intptr_t)Celeste_AreaData___c__Load_b__39_6__Monocle_Scene_System_Boolean_System_Action;
    frame__.stack2_5__ = il2c_new_delegate(System_Action_Scene_Boolean_Action_, (System_Object*)frame__.stack2_6__, stack3_2__);
    frame__.stack3_1__ = frame__.stack2_5__;
    *Celeste_AreaData___c___9__39_6_REF__ = frame__.stack3_1__;
IL_0dca:
    frame__.stack1_0__->Wipe = frame__.stack2_5__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_7__ = 0.15f;
    frame__.stack1_0__->DarknessAlpha = stack2_7__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_7__ = 0.0f;
    frame__.stack1_0__->BloomBase = stack2_7__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_7__ = 1.0f;
    frame__.stack1_0__->BloomStrength = stack2_7__;
    frame__.stack1_0__ = frame__.local1__;
    frame__.stack2_8__ = *Celeste_AreaData___c___9__39_7_REF__;
    frame__.stack3_3__ = frame__.stack2_8__;
    if (frame__.stack3_3__ != NULL) goto IL_0e10;
    frame__.stack2_6__ = *Celeste_AreaData___c___9_REF__;
    stack3_2__ = (intptr_t)Celeste_AreaData___c__Load_b__39_7__Celeste_Level;
    frame__.stack2_8__ = il2c_new_delegate(System_Action_Level_, (System_Object*)frame__.stack2_6__, stack3_2__);
    frame__.stack3_3__ = frame__.stack2_8__;
    *Celeste_AreaData___c___9__39_7_REF__ = frame__.stack3_3__;
IL_0e10:
    frame__.stack1_0__->OnLevelBegin = frame__.stack2_8__;
    frame__.stack1_0__ = frame__.local1__;
    frame__.stack2_0__ = Scan_string931__;
    frame__.stack1_0__->Jumpthru = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.local1__;
    frame__.stack2_0__ = Scan_string932__;
    stack2_4__ = Monocle_Calc_HexToColor__System_String(frame__.stack2_0__);
    frame__.stack1_0__->CassseteNoteColor = stack2_4__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_1__ = 1;
    frame__.stack2_9__ = il2c_new_array(Microsoft_Xna_Framework_Color, stack2_1__);
    frame__.stack3_4__ = frame__.stack2_9__;
    stack4_0__ = 0;
    frame__.stack5_1__ = Scan_string933__;
    stack5_2__ = Monocle_Calc_HexToColor__System_String(frame__.stack5_1__);
    il2c_array_item(frame__.stack3_4__, Microsoft_Xna_Framework_Color, stack4_0__) = stack5_2__;
    frame__.stack2_9__ = (il2c_arraytype(Microsoft_Xna_Framework_Color)*)frame__.stack2_9__;
    frame__.stack1_0__->CobwebColor = frame__.stack2_9__;
    frame__.stack1_0__ = frame__.local1__;
    frame__.stack2_0__ = Scan_string934__;
    frame__.stack1_0__->CassetteSong = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.local1__;
    System_Collections_Generic_List_AreaData__Add__Celeste_AreaData(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = *Celeste_AreaData_Areas_REF__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(Celeste_AreaData);
    Celeste_AreaData__ctor(frame__.stack1_0__);
    frame__.local1__ = frame__.stack1_0__;
    frame__.stack1_0__ = frame__.local1__;
    frame__.stack2_0__ = Scan_string935__;
    frame__.stack1_0__->Name = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.local1__;
    frame__.stack2_0__ = Scan_string936__;
    frame__.stack1_0__->Icon = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_1__ = 0;
    frame__.stack1_0__->Interlude = (bool)stack2_1__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_1__ = 1;
    frame__.stack1_0__->CanFullClear = (bool)stack2_1__;
    frame__.stack1_0__ = frame__.local1__;
    frame__.stack2_0__ = Scan_string937__;
    frame__.stack1_0__->CompleteScreenName = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_1__ = 2;
    frame__.stack1_0__->CassetteCheckpointIndex = stack2_1__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_1__ = 3;
    frame__.stack2_3__ = il2c_new_array(Celeste_ModeProperties, stack2_1__);
    frame__.stack3_0__ = frame__.stack2_3__;
    stack4_0__ = 0;
    frame__.stack5_0__ = il2c_get_uninitialized_object(Celeste_ModeProperties);
    Celeste_ModeProperties__ctor(frame__.stack5_0__);
    frame__.local2__ = frame__.stack5_0__;
    frame__.stack5_0__ = frame__.local2__;
    frame__.stack6_1__ = Scan_string938__;
    frame__.stack5_0__->PoemID = frame__.stack6_1__;
    frame__.stack5_0__ = frame__.local2__;
    frame__.stack6_1__ = Scan_string939__;
    frame__.stack5_0__->Path = frame__.stack6_1__;
    frame__.stack5_0__ = frame__.local2__;
    stack6_2__ = 5;
    frame__.stack6_3__ = il2c_new_array(Celeste_CheckpointData, stack6_2__);
    frame__.stack7_4__ = frame__.stack6_3__;
    stack8_1__ = 0;
    frame__.stack9_0__ = Scan_string940__;
    frame__.stack10_0__ = Scan_string941__;
    stack11_0__ = &local3__;
    memset(stack11_0__, 0x00, sizeof(System_Nullable_PlayerInventory_));
    stack11_1__ = local3__;
    stack12_0__ = 0;
    stack13_0__ = NULL;
    frame__.stack9_1__ = il2c_get_uninitialized_object(Celeste_CheckpointData);
    Celeste_CheckpointData__ctor__System_String_System_String_System_Nullable_PlayerInventory__System_Boolean_Celeste_AudioState(frame__.stack9_1__, frame__.stack9_0__, frame__.stack10_0__, stack11_1__, (bool)stack12_0__, (Celeste_AudioState*)stack13_0__);
    il2c_array_item(frame__.stack7_4__, Celeste_CheckpointData*, stack8_1__) = frame__.stack9_1__;
    frame__.stack7_4__ = frame__.stack6_3__;
    stack8_1__ = 1;
    frame__.stack9_0__ = Scan_string819__;
    frame__.stack10_0__ = Scan_string942__;
    stack11_0__ = &local3__;
    memset(stack11_0__, 0x00, sizeof(System_Nullable_PlayerInventory_));
    stack11_1__ = local3__;
    stack12_0__ = 0;
    stack13_0__ = NULL;
    frame__.stack9_1__ = il2c_get_uninitialized_object(Celeste_CheckpointData);
    Celeste_CheckpointData__ctor__System_String_System_String_System_Nullable_PlayerInventory__System_Boolean_Celeste_AudioState(frame__.stack9_1__, frame__.stack9_0__, frame__.stack10_0__, stack11_1__, (bool)stack12_0__, (Celeste_AudioState*)stack13_0__);
    il2c_array_item(frame__.stack7_4__, Celeste_CheckpointData*, stack8_1__) = frame__.stack9_1__;
    frame__.stack7_4__ = frame__.stack6_3__;
    stack8_1__ = 2;
    frame__.stack9_0__ = Scan_string889__;
    frame__.stack10_0__ = Scan_string943__;
    stack11_0__ = &local3__;
    memset(stack11_0__, 0x00, sizeof(System_Nullable_PlayerInventory_));
    stack11_1__ = local3__;
    stack12_0__ = 0;
    stack13_0__ = NULL;
    frame__.stack9_1__ = il2c_get_uninitialized_object(Celeste_CheckpointData);
    Celeste_CheckpointData__ctor__System_String_System_String_System_Nullable_PlayerInventory__System_Boolean_Celeste_AudioState(frame__.stack9_1__, frame__.stack9_0__, frame__.stack10_0__, stack11_1__, (bool)stack12_0__, (Celeste_AudioState*)stack13_0__);
    il2c_array_item(frame__.stack7_4__, Celeste_CheckpointData*, stack8_1__) = frame__.stack9_1__;
    frame__.stack7_4__ = frame__.stack6_3__;
    stack8_1__ = 3;
    frame__.stack9_0__ = Scan_string944__;
    frame__.stack10_0__ = Scan_string945__;
    stack11_0__ = &local3__;
    memset(stack11_0__, 0x00, sizeof(System_Nullable_PlayerInventory_));
    stack11_1__ = local3__;
    stack12_0__ = 0;
    stack13_0__ = NULL;
    frame__.stack9_1__ = il2c_get_uninitialized_object(Celeste_CheckpointData);
    Celeste_CheckpointData__ctor__System_String_System_String_System_Nullable_PlayerInventory__System_Boolean_Celeste_AudioState(frame__.stack9_1__, frame__.stack9_0__, frame__.stack10_0__, stack11_1__, (bool)stack12_0__, (Celeste_AudioState*)stack13_0__);
    il2c_array_item(frame__.stack7_4__, Celeste_CheckpointData*, stack8_1__) = frame__.stack9_1__;
    frame__.stack7_4__ = frame__.stack6_3__;
    stack8_1__ = 4;
    frame__.stack9_0__ = Scan_string946__;
    frame__.stack10_0__ = Scan_string947__;
    stack11_2__ = *Celeste_PlayerInventory_CH6End_REF__;
    memset(&stack11_1__, 0x00, sizeof(System_Nullable_PlayerInventory_));
    System_Nullable_PlayerInventory___ctor__Celeste_PlayerInventory(&stack11_1__, stack11_2__);
    stack12_0__ = 0;
    stack13_0__ = NULL;
    frame__.stack9_1__ = il2c_get_uninitialized_object(Celeste_CheckpointData);
    Celeste_CheckpointData__ctor__System_String_System_String_System_Nullable_PlayerInventory__System_Boolean_Celeste_AudioState(frame__.stack9_1__, frame__.stack9_0__, frame__.stack10_0__, stack11_1__, (bool)stack12_0__, (Celeste_AudioState*)stack13_0__);
    frame__.stack10_1__ = frame__.stack9_1__;
    frame__.stack11_6__ = il2c_get_uninitialized_object(System_Collections_Generic_HashSet_String_);
    System_Collections_Generic_HashSet_String___ctor(frame__.stack11_6__);
    frame__.stack12_3__ = frame__.stack11_6__;
    frame__.stack13_1__ = Scan_string948__;
    stack12_4__ = System_Collections_Generic_HashSet_String__Add__System_String(frame__.stack12_3__, frame__.stack13_1__);
    frame__.stack10_1__->Flags = frame__.stack11_6__;
    frame__.stack10_1__ = frame__.stack9_1__;
    frame__.stack11_3__ = Scan_string949__;
    frame__.stack11_4__ = il2c_get_uninitialized_object(Celeste_AudioTrackState);
    Celeste_AudioTrackState__ctor__System_String(frame__.stack11_4__, frame__.stack11_3__);
    frame__.stack12_1__ = Scan_string950__;
    stack13_3__ = 2.0f;
    frame__.stack11_4__ = Celeste_AudioTrackState_Param__System_String_System_Single(frame__.stack11_4__, frame__.stack12_1__, stack13_3__);
    frame__.stack12_1__ = Scan_string951__;
    frame__.stack12_2__ = il2c_get_uninitialized_object(Celeste_AudioTrackState);
    Celeste_AudioTrackState__ctor__System_String(frame__.stack12_2__, frame__.stack12_1__);
    frame__.stack11_5__ = il2c_get_uninitialized_object(Celeste_AudioState);
    Celeste_AudioState__ctor__Celeste_AudioTrackState_Celeste_AudioTrackState(frame__.stack11_5__, frame__.stack11_4__, frame__.stack12_2__);
    frame__.stack10_1__->AudioState = frame__.stack11_5__;
    il2c_array_item(frame__.stack7_4__, Celeste_CheckpointData*, stack8_1__) = frame__.stack9_1__;
    frame__.stack5_0__->Checkpoints = frame__.stack6_3__;
    frame__.stack5_0__ = frame__.local2__;
    stack6_4__ = *Celeste_PlayerInventory_Default_REF__;
    frame__.stack5_0__->Inventory = stack6_4__;
    frame__.stack5_0__ = frame__.local2__;
    frame__.stack6_1__ = Scan_string952__;
    frame__.stack7_1__ = Scan_string951__;
    frame__.stack6_5__ = il2c_get_uninitialized_object(Celeste_AudioState);
    Celeste_AudioState__ctor__System_String_System_String(frame__.stack6_5__, frame__.stack6_1__, frame__.stack7_1__);
    frame__.stack5_0__->AudioState = frame__.stack6_5__;
    frame__.stack5_0__ = frame__.local2__;
    il2c_array_item(frame__.stack3_0__, Celeste_ModeProperties*, stack4_0__) = frame__.stack5_0__;
    frame__.stack3_0__ = frame__.stack2_3__;
    stack4_0__ = 1;
    frame__.stack5_0__ = il2c_get_uninitialized_object(Celeste_ModeProperties);
    Celeste_ModeProperties__ctor(frame__.stack5_0__);
    frame__.local2__ = frame__.stack5_0__;
    frame__.stack5_0__ = frame__.local2__;
    frame__.stack6_1__ = Scan_string953__;
    frame__.stack5_0__->PoemID = frame__.stack6_1__;
    frame__.stack5_0__ = frame__.local2__;
    frame__.stack6_1__ = Scan_string954__;
    frame__.stack5_0__->Path = frame__.stack6_1__;
    frame__.stack5_0__ = frame__.local2__;
    stack6_2__ = 3;
    frame__.stack6_3__ = il2c_new_array(Celeste_CheckpointData, stack6_2__);
    frame__.stack7_4__ = frame__.stack6_3__;
    stack8_1__ = 0;
    frame__.stack9_0__ = Scan_string889__;
    frame__.stack10_0__ = Scan_string955__;
    stack11_0__ = &local3__;
    memset(stack11_0__, 0x00, sizeof(System_Nullable_PlayerInventory_));
    stack11_1__ = local3__;
    stack12_0__ = 0;
    stack13_0__ = NULL;
    frame__.stack9_1__ = il2c_get_uninitialized_object(Celeste_CheckpointData);
    Celeste_CheckpointData__ctor__System_String_System_String_System_Nullable_PlayerInventory__System_Boolean_Celeste_AudioState(frame__.stack9_1__, frame__.stack9_0__, frame__.stack10_0__, stack11_1__, (bool)stack12_0__, (Celeste_AudioState*)stack13_0__);
    il2c_array_item(frame__.stack7_4__, Celeste_CheckpointData*, stack8_1__) = frame__.stack9_1__;
    frame__.stack7_4__ = frame__.stack6_3__;
    stack8_1__ = 1;
    frame__.stack9_0__ = Scan_string891__;
    frame__.stack10_0__ = Scan_string956__;
    stack11_0__ = &local3__;
    memset(stack11_0__, 0x00, sizeof(System_Nullable_PlayerInventory_));
    stack11_1__ = local3__;
    stack12_0__ = 0;
    stack13_0__ = NULL;
    frame__.stack9_1__ = il2c_get_uninitialized_object(Celeste_CheckpointData);
    Celeste_CheckpointData__ctor__System_String_System_String_System_Nullable_PlayerInventory__System_Boolean_Celeste_AudioState(frame__.stack9_1__, frame__.stack9_0__, frame__.stack10_0__, stack11_1__, (bool)stack12_0__, (Celeste_AudioState*)stack13_0__);
    il2c_array_item(frame__.stack7_4__, Celeste_CheckpointData*, stack8_1__) = frame__.stack9_1__;
    frame__.stack7_4__ = frame__.stack6_3__;
    stack8_1__ = 2;
    frame__.stack9_0__ = Scan_string893__;
    frame__.stack10_0__ = Scan_string957__;
    stack11_0__ = &local3__;
    memset(stack11_0__, 0x00, sizeof(System_Nullable_PlayerInventory_));
    stack11_1__ = local3__;
    stack12_0__ = 0;
    stack13_0__ = NULL;
    frame__.stack9_1__ = il2c_get_uninitialized_object(Celeste_CheckpointData);
    Celeste_CheckpointData__ctor__System_String_System_String_System_Nullable_PlayerInventory__System_Boolean_Celeste_AudioState(frame__.stack9_1__, frame__.stack9_0__, frame__.stack10_0__, stack11_1__, (bool)stack12_0__, (Celeste_AudioState*)stack13_0__);
    il2c_array_item(frame__.stack7_4__, Celeste_CheckpointData*, stack8_1__) = frame__.stack9_1__;
    frame__.stack5_0__->Checkpoints = frame__.stack6_3__;
    frame__.stack5_0__ = frame__.local2__;
    stack6_4__ = *Celeste_PlayerInventory_Default_REF__;
    frame__.stack5_0__->Inventory = stack6_4__;
    frame__.stack5_0__ = frame__.local2__;
    frame__.stack6_1__ = Scan_string958__;
    frame__.stack7_1__ = Scan_string951__;
    frame__.stack6_5__ = il2c_get_uninitialized_object(Celeste_AudioState);
    Celeste_AudioState__ctor__System_String_System_String(frame__.stack6_5__, frame__.stack6_1__, frame__.stack7_1__);
    frame__.stack5_0__->AudioState = frame__.stack6_5__;
    frame__.stack5_0__ = frame__.local2__;
    il2c_array_item(frame__.stack3_0__, Celeste_ModeProperties*, stack4_0__) = frame__.stack5_0__;
    frame__.stack3_0__ = frame__.stack2_3__;
    stack4_0__ = 2;
    frame__.stack5_0__ = il2c_get_uninitialized_object(Celeste_ModeProperties);
    Celeste_ModeProperties__ctor(frame__.stack5_0__);
    frame__.stack6_0__ = frame__.stack5_0__;
    frame__.stack7_1__ = Scan_string959__;
    frame__.stack6_0__->Path = frame__.stack7_1__;
    frame__.stack6_0__ = frame__.stack5_0__;
    stack7_0__ = NULL;
    frame__.stack6_0__->Checkpoints = (il2c_arraytype(Celeste_CheckpointData)*)stack7_0__;
    frame__.stack6_0__ = frame__.stack5_0__;
    stack7_2__ = *Celeste_PlayerInventory_Default_REF__;
    frame__.stack6_0__->Inventory = stack7_2__;
    frame__.stack6_0__ = frame__.stack5_0__;
    frame__.stack7_1__ = Scan_string958__;
    frame__.stack8_0__ = Scan_string951__;
    frame__.stack7_3__ = il2c_get_uninitialized_object(Celeste_AudioState);
    Celeste_AudioState__ctor__System_String_System_String(frame__.stack7_3__, frame__.stack7_1__, frame__.stack8_0__);
    frame__.stack6_0__->AudioState = frame__.stack7_3__;
    il2c_array_item(frame__.stack3_0__, Celeste_ModeProperties*, stack4_0__) = frame__.stack5_0__;
    frame__.stack1_0__->Mode = frame__.stack2_3__;
    frame__.stack1_0__ = frame__.local1__;
    frame__.stack2_0__ = Scan_string960__;
    stack2_4__ = Monocle_Calc_HexToColor__System_String(frame__.stack2_0__);
    frame__.stack1_0__->TitleBaseColor = stack2_4__;
    frame__.stack1_0__ = frame__.local1__;
    frame__.stack2_0__ = Scan_string961__;
    stack2_4__ = Monocle_Calc_HexToColor__System_String(frame__.stack2_0__);
    frame__.stack1_0__->TitleAccentColor = stack2_4__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_4__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack1_0__->TitleTextColor = stack2_4__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_1__ = 8;
    frame__.stack1_0__->IntroType = (Celeste_Player_IntroTypes)stack2_1__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_1__ = 0;
    frame__.stack1_0__->Dreaming = (bool)stack2_1__;
    frame__.stack1_0__ = frame__.local1__;
    frame__.stack2_0__ = Scan_string962__;
    frame__.stack1_0__->ColorGrade = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.local1__;
    frame__.stack2_5__ = *Celeste_AreaData___c___9__39_8_REF__;
    frame__.stack3_1__ = frame__.stack2_5__;
    if (frame__.stack3_1__ != NULL) goto IL_1114;
    frame__.stack2_6__ = *Celeste_AreaData___c___9_REF__;
    stack3_2__ = (intptr_t)Celeste_AreaData___c__Load_b__39_8__Monocle_Scene_System_Boolean_System_Action;
    frame__.stack2_5__ = il2c_new_delegate(System_Action_Scene_Boolean_Action_, (System_Object*)frame__.stack2_6__, stack3_2__);
    frame__.stack3_1__ = frame__.stack2_5__;
    *Celeste_AreaData___c___9__39_8_REF__ = frame__.stack3_1__;
IL_1114:
    frame__.stack1_0__->Wipe = frame__.stack2_5__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_7__ = 0.2f;
    frame__.stack1_0__->DarknessAlpha = stack2_7__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_7__ = 0.2f;
    frame__.stack1_0__->BloomBase = stack2_7__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_7__ = 1.0f;
    frame__.stack1_0__->BloomStrength = stack2_7__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_2__ = NULL;
    frame__.stack1_0__->OnLevelBegin = (System_Action_Level_*)stack2_2__;
    frame__.stack1_0__ = frame__.local1__;
    frame__.stack2_0__ = Scan_string962__;
    frame__.stack1_0__->Jumpthru = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.local1__;
    frame__.stack2_0__ = Scan_string962__;
    frame__.stack1_0__->Spike = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.local1__;
    frame__.stack2_0__ = Scan_string963__;
    stack2_4__ = Monocle_Calc_HexToColor__System_String(frame__.stack2_0__);
    frame__.stack1_0__->CassseteNoteColor = stack2_4__;
    frame__.stack1_0__ = frame__.local1__;
    frame__.stack2_0__ = Scan_string964__;
    frame__.stack1_0__->CassetteSong = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.local1__;
    System_Collections_Generic_List_AreaData__Add__Celeste_AreaData(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = *Celeste_AreaData_Areas_REF__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(Celeste_AreaData);
    Celeste_AreaData__ctor(frame__.stack1_0__);
    frame__.local1__ = frame__.stack1_0__;
    frame__.stack1_0__ = frame__.local1__;
    frame__.stack2_0__ = Scan_string965__;
    frame__.stack1_0__->Name = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.local1__;
    frame__.stack2_0__ = Scan_string966__;
    frame__.stack1_0__->Icon = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_1__ = 0;
    frame__.stack1_0__->Interlude = (bool)stack2_1__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_1__ = 1;
    frame__.stack1_0__->CanFullClear = (bool)stack2_1__;
    frame__.stack1_0__ = frame__.local1__;
    frame__.stack2_0__ = Scan_string967__;
    frame__.stack1_0__->CompleteScreenName = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_1__ = 3;
    frame__.stack1_0__->CassetteCheckpointIndex = stack2_1__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_1__ = 3;
    frame__.stack2_3__ = il2c_new_array(Celeste_ModeProperties, stack2_1__);
    frame__.stack3_0__ = frame__.stack2_3__;
    stack4_0__ = 0;
    frame__.stack5_0__ = il2c_get_uninitialized_object(Celeste_ModeProperties);
    Celeste_ModeProperties__ctor(frame__.stack5_0__);
    frame__.local2__ = frame__.stack5_0__;
    frame__.stack5_0__ = frame__.local2__;
    frame__.stack6_1__ = Scan_string968__;
    frame__.stack5_0__->PoemID = frame__.stack6_1__;
    frame__.stack5_0__ = frame__.local2__;
    frame__.stack6_1__ = Scan_string969__;
    frame__.stack5_0__->Path = frame__.stack6_1__;
    frame__.stack5_0__ = frame__.local2__;
    stack6_2__ = 6;
    frame__.stack6_3__ = il2c_new_array(Celeste_CheckpointData, stack6_2__);
    frame__.stack7_4__ = frame__.stack6_3__;
    stack8_1__ = 0;
    frame__.stack9_0__ = Scan_string889__;
    frame__.stack10_0__ = Scan_string970__;
    stack11_0__ = &local3__;
    memset(stack11_0__, 0x00, sizeof(System_Nullable_PlayerInventory_));
    stack11_1__ = local3__;
    stack12_0__ = 0;
    frame__.stack13_1__ = Scan_string971__;
    frame__.stack13_4__ = il2c_get_uninitialized_object(Celeste_AudioTrackState);
    Celeste_AudioTrackState__ctor__System_String(frame__.stack13_4__, frame__.stack13_1__);
    stack14_1__ = 1;
    frame__.stack13_4__ = Celeste_AudioTrackState_SetProgress__System_Int32(frame__.stack13_4__, stack14_1__);
    stack14_2__ = NULL;
    frame__.stack13_2__ = il2c_get_uninitialized_object(Celeste_AudioState);
    Celeste_AudioState__ctor__Celeste_AudioTrackState_Celeste_AudioTrackState(frame__.stack13_2__, frame__.stack13_4__, (Celeste_AudioTrackState*)stack14_2__);
    frame__.stack9_1__ = il2c_get_uninitialized_object(Celeste_CheckpointData);
    Celeste_CheckpointData__ctor__System_String_System_String_System_Nullable_PlayerInventory__System_Boolean_Celeste_AudioState(frame__.stack9_1__, frame__.stack9_0__, frame__.stack10_0__, stack11_1__, (bool)stack12_0__, frame__.stack13_2__);
    il2c_array_item(frame__.stack7_4__, Celeste_CheckpointData*, stack8_1__) = frame__.stack9_1__;
    frame__.stack7_4__ = frame__.stack6_3__;
    stack8_1__ = 1;
    frame__.stack9_0__ = Scan_string891__;
    frame__.stack10_0__ = Scan_string972__;
    stack11_0__ = &local3__;
    memset(stack11_0__, 0x00, sizeof(System_Nullable_PlayerInventory_));
    stack11_1__ = local3__;
    stack12_0__ = 0;
    frame__.stack13_1__ = Scan_string971__;
    frame__.stack13_4__ = il2c_get_uninitialized_object(Celeste_AudioTrackState);
    Celeste_AudioTrackState__ctor__System_String(frame__.stack13_4__, frame__.stack13_1__);
    stack14_1__ = 2;
    frame__.stack13_4__ = Celeste_AudioTrackState_SetProgress__System_Int32(frame__.stack13_4__, stack14_1__);
    stack14_2__ = NULL;
    frame__.stack13_2__ = il2c_get_uninitialized_object(Celeste_AudioState);
    Celeste_AudioState__ctor__Celeste_AudioTrackState_Celeste_AudioTrackState(frame__.stack13_2__, frame__.stack13_4__, (Celeste_AudioTrackState*)stack14_2__);
    frame__.stack9_1__ = il2c_get_uninitialized_object(Celeste_CheckpointData);
    Celeste_CheckpointData__ctor__System_String_System_String_System_Nullable_PlayerInventory__System_Boolean_Celeste_AudioState(frame__.stack9_1__, frame__.stack9_0__, frame__.stack10_0__, stack11_1__, (bool)stack12_0__, frame__.stack13_2__);
    il2c_array_item(frame__.stack7_4__, Celeste_CheckpointData*, stack8_1__) = frame__.stack9_1__;
    frame__.stack7_4__ = frame__.stack6_3__;
    stack8_1__ = 2;
    frame__.stack9_0__ = Scan_string893__;
    frame__.stack10_0__ = Scan_string973__;
    stack11_0__ = &local3__;
    memset(stack11_0__, 0x00, sizeof(System_Nullable_PlayerInventory_));
    stack11_1__ = local3__;
    stack12_0__ = 0;
    frame__.stack13_1__ = Scan_string971__;
    frame__.stack13_4__ = il2c_get_uninitialized_object(Celeste_AudioTrackState);
    Celeste_AudioTrackState__ctor__System_String(frame__.stack13_4__, frame__.stack13_1__);
    stack14_1__ = 3;
    frame__.stack13_4__ = Celeste_AudioTrackState_SetProgress__System_Int32(frame__.stack13_4__, stack14_1__);
    stack14_2__ = NULL;
    frame__.stack13_2__ = il2c_get_uninitialized_object(Celeste_AudioState);
    Celeste_AudioState__ctor__Celeste_AudioTrackState_Celeste_AudioTrackState(frame__.stack13_2__, frame__.stack13_4__, (Celeste_AudioTrackState*)stack14_2__);
    frame__.stack9_1__ = il2c_get_uninitialized_object(Celeste_CheckpointData);
    Celeste_CheckpointData__ctor__System_String_System_String_System_Nullable_PlayerInventory__System_Boolean_Celeste_AudioState(frame__.stack9_1__, frame__.stack9_0__, frame__.stack10_0__, stack11_1__, (bool)stack12_0__, frame__.stack13_2__);
    il2c_array_item(frame__.stack7_4__, Celeste_CheckpointData*, stack8_1__) = frame__.stack9_1__;
    frame__.stack7_4__ = frame__.stack6_3__;
    stack8_1__ = 3;
    frame__.stack9_0__ = Scan_string974__;
    frame__.stack10_0__ = Scan_string975__;
    stack11_0__ = &local3__;
    memset(stack11_0__, 0x00, sizeof(System_Nullable_PlayerInventory_));
    stack11_1__ = local3__;
    stack12_0__ = 0;
    frame__.stack13_1__ = Scan_string971__;
    frame__.stack13_4__ = il2c_get_uninitialized_object(Celeste_AudioTrackState);
    Celeste_AudioTrackState__ctor__System_String(frame__.stack13_4__, frame__.stack13_1__);
    stack14_1__ = 4;
    frame__.stack13_4__ = Celeste_AudioTrackState_SetProgress__System_Int32(frame__.stack13_4__, stack14_1__);
    stack14_2__ = NULL;
    frame__.stack13_2__ = il2c_get_uninitialized_object(Celeste_AudioState);
    Celeste_AudioState__ctor__Celeste_AudioTrackState_Celeste_AudioTrackState(frame__.stack13_2__, frame__.stack13_4__, (Celeste_AudioTrackState*)stack14_2__);
    frame__.stack9_1__ = il2c_get_uninitialized_object(Celeste_CheckpointData);
    Celeste_CheckpointData__ctor__System_String_System_String_System_Nullable_PlayerInventory__System_Boolean_Celeste_AudioState(frame__.stack9_1__, frame__.stack9_0__, frame__.stack10_0__, stack11_1__, (bool)stack12_0__, frame__.stack13_2__);
    il2c_array_item(frame__.stack7_4__, Celeste_CheckpointData*, stack8_1__) = frame__.stack9_1__;
    frame__.stack7_4__ = frame__.stack6_3__;
    stack8_1__ = 4;
    frame__.stack9_0__ = Scan_string976__;
    frame__.stack10_0__ = Scan_string977__;
    stack11_0__ = &local3__;
    memset(stack11_0__, 0x00, sizeof(System_Nullable_PlayerInventory_));
    stack11_1__ = local3__;
    stack12_0__ = 0;
    frame__.stack13_1__ = Scan_string971__;
    frame__.stack13_4__ = il2c_get_uninitialized_object(Celeste_AudioTrackState);
    Celeste_AudioTrackState__ctor__System_String(frame__.stack13_4__, frame__.stack13_1__);
    stack14_1__ = 5;
    frame__.stack13_4__ = Celeste_AudioTrackState_SetProgress__System_Int32(frame__.stack13_4__, stack14_1__);
    stack14_2__ = NULL;
    frame__.stack13_2__ = il2c_get_uninitialized_object(Celeste_AudioState);
    Celeste_AudioState__ctor__Celeste_AudioTrackState_Celeste_AudioTrackState(frame__.stack13_2__, frame__.stack13_4__, (Celeste_AudioTrackState*)stack14_2__);
    frame__.stack9_1__ = il2c_get_uninitialized_object(Celeste_CheckpointData);
    Celeste_CheckpointData__ctor__System_String_System_String_System_Nullable_PlayerInventory__System_Boolean_Celeste_AudioState(frame__.stack9_1__, frame__.stack9_0__, frame__.stack10_0__, stack11_1__, (bool)stack12_0__, frame__.stack13_2__);
    il2c_array_item(frame__.stack7_4__, Celeste_CheckpointData*, stack8_1__) = frame__.stack9_1__;
    frame__.stack7_4__ = frame__.stack6_3__;
    stack8_1__ = 5;
    frame__.stack9_0__ = Scan_string978__;
    frame__.stack10_0__ = Scan_string979__;
    stack11_0__ = &local3__;
    memset(stack11_0__, 0x00, sizeof(System_Nullable_PlayerInventory_));
    stack11_1__ = local3__;
    stack12_0__ = 0;
    frame__.stack13_1__ = Scan_string980__;
    stack14_2__ = NULL;
    frame__.stack13_2__ = il2c_get_uninitialized_object(Celeste_AudioState);
    Celeste_AudioState__ctor__System_String_System_String(frame__.stack13_2__, frame__.stack13_1__, (System_String*)stack14_2__);
    frame__.stack9_1__ = il2c_get_uninitialized_object(Celeste_CheckpointData);
    Celeste_CheckpointData__ctor__System_String_System_String_System_Nullable_PlayerInventory__System_Boolean_Celeste_AudioState(frame__.stack9_1__, frame__.stack9_0__, frame__.stack10_0__, stack11_1__, (bool)stack12_0__, frame__.stack13_2__);
    il2c_array_item(frame__.stack7_4__, Celeste_CheckpointData*, stack8_1__) = frame__.stack9_1__;
    frame__.stack5_0__->Checkpoints = frame__.stack6_3__;
    frame__.stack5_0__ = frame__.local2__;
    stack6_4__ = *Celeste_PlayerInventory_TheSummit_REF__;
    frame__.stack5_0__->Inventory = stack6_4__;
    frame__.stack5_0__ = frame__.local2__;
    frame__.stack6_1__ = Scan_string971__;
    stack7_0__ = NULL;
    frame__.stack6_5__ = il2c_get_uninitialized_object(Celeste_AudioState);
    Celeste_AudioState__ctor__System_String_System_String(frame__.stack6_5__, frame__.stack6_1__, (System_String*)stack7_0__);
    frame__.stack5_0__->AudioState = frame__.stack6_5__;
    frame__.stack5_0__ = frame__.local2__;
    il2c_array_item(frame__.stack3_0__, Celeste_ModeProperties*, stack4_0__) = frame__.stack5_0__;
    frame__.stack3_0__ = frame__.stack2_3__;
    stack4_0__ = 1;
    frame__.stack5_0__ = il2c_get_uninitialized_object(Celeste_ModeProperties);
    Celeste_ModeProperties__ctor(frame__.stack5_0__);
    frame__.local2__ = frame__.stack5_0__;
    frame__.stack5_0__ = frame__.local2__;
    frame__.stack6_1__ = Scan_string981__;
    frame__.stack5_0__->PoemID = frame__.stack6_1__;
    frame__.stack5_0__ = frame__.local2__;
    frame__.stack6_1__ = Scan_string982__;
    frame__.stack5_0__->Path = frame__.stack6_1__;
    frame__.stack5_0__ = frame__.local2__;
    stack6_2__ = 6;
    frame__.stack6_3__ = il2c_new_array(Celeste_CheckpointData, stack6_2__);
    frame__.stack7_4__ = frame__.stack6_3__;
    stack8_1__ = 0;
    frame__.stack9_0__ = Scan_string889__;
    frame__.stack10_0__ = Scan_string983__;
    stack11_0__ = &local3__;
    memset(stack11_0__, 0x00, sizeof(System_Nullable_PlayerInventory_));
    stack11_1__ = local3__;
    stack12_0__ = 0;
    stack13_0__ = NULL;
    frame__.stack9_1__ = il2c_get_uninitialized_object(Celeste_CheckpointData);
    Celeste_CheckpointData__ctor__System_String_System_String_System_Nullable_PlayerInventory__System_Boolean_Celeste_AudioState(frame__.stack9_1__, frame__.stack9_0__, frame__.stack10_0__, stack11_1__, (bool)stack12_0__, (Celeste_AudioState*)stack13_0__);
    il2c_array_item(frame__.stack7_4__, Celeste_CheckpointData*, stack8_1__) = frame__.stack9_1__;
    frame__.stack7_4__ = frame__.stack6_3__;
    stack8_1__ = 1;
    frame__.stack9_0__ = Scan_string984__;
    frame__.stack10_0__ = Scan_string985__;
    stack11_0__ = &local3__;
    memset(stack11_0__, 0x00, sizeof(System_Nullable_PlayerInventory_));
    stack11_1__ = local3__;
    stack12_0__ = 0;
    stack13_0__ = NULL;
    frame__.stack9_1__ = il2c_get_uninitialized_object(Celeste_CheckpointData);
    Celeste_CheckpointData__ctor__System_String_System_String_System_Nullable_PlayerInventory__System_Boolean_Celeste_AudioState(frame__.stack9_1__, frame__.stack9_0__, frame__.stack10_0__, stack11_1__, (bool)stack12_0__, (Celeste_AudioState*)stack13_0__);
    il2c_array_item(frame__.stack7_4__, Celeste_CheckpointData*, stack8_1__) = frame__.stack9_1__;
    frame__.stack7_4__ = frame__.stack6_3__;
    stack8_1__ = 2;
    frame__.stack9_0__ = Scan_string893__;
    frame__.stack10_0__ = Scan_string986__;
    stack11_0__ = &local3__;
    memset(stack11_0__, 0x00, sizeof(System_Nullable_PlayerInventory_));
    stack11_1__ = local3__;
    stack12_0__ = 0;
    stack13_0__ = NULL;
    frame__.stack9_1__ = il2c_get_uninitialized_object(Celeste_CheckpointData);
    Celeste_CheckpointData__ctor__System_String_System_String_System_Nullable_PlayerInventory__System_Boolean_Celeste_AudioState(frame__.stack9_1__, frame__.stack9_0__, frame__.stack10_0__, stack11_1__, (bool)stack12_0__, (Celeste_AudioState*)stack13_0__);
    il2c_array_item(frame__.stack7_4__, Celeste_CheckpointData*, stack8_1__) = frame__.stack9_1__;
    frame__.stack7_4__ = frame__.stack6_3__;
    stack8_1__ = 3;
    frame__.stack9_0__ = Scan_string917__;
    frame__.stack10_0__ = Scan_string987__;
    stack11_0__ = &local3__;
    memset(stack11_0__, 0x00, sizeof(System_Nullable_PlayerInventory_));
    stack11_1__ = local3__;
    stack12_0__ = 0;
    stack13_0__ = NULL;
    frame__.stack9_1__ = il2c_get_uninitialized_object(Celeste_CheckpointData);
    Celeste_CheckpointData__ctor__System_String_System_String_System_Nullable_PlayerInventory__System_Boolean_Celeste_AudioState(frame__.stack9_1__, frame__.stack9_0__, frame__.stack10_0__, stack11_1__, (bool)stack12_0__, (Celeste_AudioState*)stack13_0__);
    il2c_array_item(frame__.stack7_4__, Celeste_CheckpointData*, stack8_1__) = frame__.stack9_1__;
    frame__.stack7_4__ = frame__.stack6_3__;
    stack8_1__ = 4;
    frame__.stack9_0__ = Scan_string976__;
    frame__.stack10_0__ = Scan_string988__;
    stack11_0__ = &local3__;
    memset(stack11_0__, 0x00, sizeof(System_Nullable_PlayerInventory_));
    stack11_1__ = local3__;
    stack12_0__ = 0;
    stack13_0__ = NULL;
    frame__.stack9_1__ = il2c_get_uninitialized_object(Celeste_CheckpointData);
    Celeste_CheckpointData__ctor__System_String_System_String_System_Nullable_PlayerInventory__System_Boolean_Celeste_AudioState(frame__.stack9_1__, frame__.stack9_0__, frame__.stack10_0__, stack11_1__, (bool)stack12_0__, (Celeste_AudioState*)stack13_0__);
    il2c_array_item(frame__.stack7_4__, Celeste_CheckpointData*, stack8_1__) = frame__.stack9_1__;
    frame__.stack7_4__ = frame__.stack6_3__;
    stack8_1__ = 5;
    frame__.stack9_0__ = Scan_string978__;
    frame__.stack10_0__ = Scan_string989__;
    stack11_0__ = &local3__;
    memset(stack11_0__, 0x00, sizeof(System_Nullable_PlayerInventory_));
    stack11_1__ = local3__;
    stack12_0__ = 0;
    stack13_0__ = NULL;
    frame__.stack9_1__ = il2c_get_uninitialized_object(Celeste_CheckpointData);
    Celeste_CheckpointData__ctor__System_String_System_String_System_Nullable_PlayerInventory__System_Boolean_Celeste_AudioState(frame__.stack9_1__, frame__.stack9_0__, frame__.stack10_0__, stack11_1__, (bool)stack12_0__, (Celeste_AudioState*)stack13_0__);
    il2c_array_item(frame__.stack7_4__, Celeste_CheckpointData*, stack8_1__) = frame__.stack9_1__;
    frame__.stack5_0__->Checkpoints = frame__.stack6_3__;
    frame__.stack5_0__ = frame__.local2__;
    stack6_4__ = *Celeste_PlayerInventory_TheSummit_REF__;
    frame__.stack5_0__->Inventory = stack6_4__;
    frame__.stack5_0__ = frame__.local2__;
    frame__.stack6_1__ = Scan_string990__;
    stack7_0__ = NULL;
    frame__.stack6_5__ = il2c_get_uninitialized_object(Celeste_AudioState);
    Celeste_AudioState__ctor__System_String_System_String(frame__.stack6_5__, frame__.stack6_1__, (System_String*)stack7_0__);
    frame__.stack5_0__->AudioState = frame__.stack6_5__;
    frame__.stack5_0__ = frame__.local2__;
    il2c_array_item(frame__.stack3_0__, Celeste_ModeProperties*, stack4_0__) = frame__.stack5_0__;
    frame__.stack3_0__ = frame__.stack2_3__;
    stack4_0__ = 2;
    frame__.stack5_0__ = il2c_get_uninitialized_object(Celeste_ModeProperties);
    Celeste_ModeProperties__ctor(frame__.stack5_0__);
    frame__.stack6_0__ = frame__.stack5_0__;
    frame__.stack7_1__ = Scan_string991__;
    frame__.stack6_0__->Path = frame__.stack7_1__;
    frame__.stack6_0__ = frame__.stack5_0__;
    stack7_0__ = NULL;
    frame__.stack6_0__->Checkpoints = (il2c_arraytype(Celeste_CheckpointData)*)stack7_0__;
    frame__.stack6_0__ = frame__.stack5_0__;
    stack7_2__ = *Celeste_PlayerInventory_TheSummit_REF__;
    frame__.stack6_0__->Inventory = stack7_2__;
    frame__.stack6_0__ = frame__.stack5_0__;
    frame__.stack7_1__ = Scan_string990__;
    stack8_2__ = NULL;
    frame__.stack7_3__ = il2c_get_uninitialized_object(Celeste_AudioState);
    Celeste_AudioState__ctor__System_String_System_String(frame__.stack7_3__, frame__.stack7_1__, (System_String*)stack8_2__);
    frame__.stack6_0__->AudioState = frame__.stack7_3__;
    il2c_array_item(frame__.stack3_0__, Celeste_ModeProperties*, stack4_0__) = frame__.stack5_0__;
    frame__.stack1_0__->Mode = frame__.stack2_3__;
    frame__.stack1_0__ = frame__.local1__;
    frame__.stack2_0__ = Scan_string992__;
    stack2_4__ = Monocle_Calc_HexToColor__System_String(frame__.stack2_0__);
    frame__.stack1_0__->TitleBaseColor = stack2_4__;
    frame__.stack1_0__ = frame__.local1__;
    frame__.stack2_0__ = Scan_string993__;
    stack2_4__ = Monocle_Calc_HexToColor__System_String(frame__.stack2_0__);
    frame__.stack1_0__->TitleAccentColor = stack2_4__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_4__ = Microsoft_Xna_Framework_Color_get_Black();
    frame__.stack1_0__->TitleTextColor = stack2_4__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_1__ = 8;
    frame__.stack1_0__->IntroType = (Celeste_Player_IntroTypes)stack2_1__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_1__ = 0;
    frame__.stack1_0__->Dreaming = (bool)stack2_1__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_2__ = NULL;
    frame__.stack1_0__->ColorGrade = (System_String*)stack2_2__;
    frame__.stack1_0__ = frame__.local1__;
    frame__.stack2_5__ = *Celeste_AreaData___c___9__39_9_REF__;
    frame__.stack3_1__ = frame__.stack2_5__;
    if (frame__.stack3_1__ != NULL) goto IL_14ba;
    frame__.stack2_6__ = *Celeste_AreaData___c___9_REF__;
    stack3_2__ = (intptr_t)Celeste_AreaData___c__Load_b__39_9__Monocle_Scene_System_Boolean_System_Action;
    frame__.stack2_5__ = il2c_new_delegate(System_Action_Scene_Boolean_Action_, (System_Object*)frame__.stack2_6__, stack3_2__);
    frame__.stack3_1__ = frame__.stack2_5__;
    *Celeste_AreaData___c___9__39_9_REF__ = frame__.stack3_1__;
IL_14ba:
    frame__.stack1_0__->Wipe = frame__.stack2_5__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_7__ = 0.05f;
    frame__.stack1_0__->DarknessAlpha = stack2_7__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_7__ = 0.2f;
    frame__.stack1_0__->BloomBase = stack2_7__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_7__ = 1.0f;
    frame__.stack1_0__->BloomStrength = stack2_7__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_2__ = NULL;
    frame__.stack1_0__->OnLevelBegin = (System_Action_Level_*)stack2_2__;
    frame__.stack1_0__ = frame__.local1__;
    frame__.stack2_0__ = Scan_string931__;
    frame__.stack1_0__->Jumpthru = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.local1__;
    frame__.stack2_0__ = Scan_string994__;
    frame__.stack1_0__->Spike = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.local1__;
    frame__.stack2_0__ = Scan_string995__;
    stack2_4__ = Monocle_Calc_HexToColor__System_String(frame__.stack2_0__);
    frame__.stack1_0__->CassseteNoteColor = stack2_4__;
    frame__.stack1_0__ = frame__.local1__;
    frame__.stack2_0__ = Scan_string996__;
    frame__.stack1_0__->CassetteSong = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.local1__;
    System_Collections_Generic_List_AreaData__Add__Celeste_AreaData(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = *Celeste_AreaData_Areas_REF__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(Celeste_AreaData);
    Celeste_AreaData__ctor(frame__.stack1_0__);
    frame__.local1__ = frame__.stack1_0__;
    frame__.stack1_0__ = frame__.local1__;
    frame__.stack2_0__ = Scan_string997__;
    frame__.stack1_0__->Name = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.local1__;
    frame__.stack2_0__ = Scan_string800__;
    frame__.stack1_0__->Icon = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_1__ = 1;
    frame__.stack1_0__->Interlude = (bool)stack2_1__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_2__ = NULL;
    frame__.stack1_0__->CompleteScreenName = (System_String*)stack2_2__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_1__ = 1;
    frame__.stack1_0__->CassetteCheckpointIndex = stack2_1__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_1__ = 3;
    frame__.stack2_3__ = il2c_new_array(Celeste_ModeProperties, stack2_1__);
    frame__.stack3_0__ = frame__.stack2_3__;
    stack4_0__ = 0;
    frame__.stack5_0__ = il2c_get_uninitialized_object(Celeste_ModeProperties);
    Celeste_ModeProperties__ctor(frame__.stack5_0__);
    frame__.stack6_0__ = frame__.stack5_0__;
    stack7_0__ = NULL;
    frame__.stack6_0__->PoemID = (System_String*)stack7_0__;
    frame__.stack6_0__ = frame__.stack5_0__;
    frame__.stack7_1__ = Scan_string998__;
    frame__.stack6_0__->Path = frame__.stack7_1__;
    frame__.stack6_0__ = frame__.stack5_0__;
    stack7_0__ = NULL;
    frame__.stack6_0__->Checkpoints = (il2c_arraytype(Celeste_CheckpointData)*)stack7_0__;
    frame__.stack6_0__ = frame__.stack5_0__;
    stack7_2__ = *Celeste_PlayerInventory_TheSummit_REF__;
    frame__.stack6_0__->Inventory = stack7_2__;
    frame__.stack6_0__ = frame__.stack5_0__;
    frame__.stack7_1__ = Scan_string797__;
    frame__.stack8_0__ = Scan_string803__;
    frame__.stack7_3__ = il2c_get_uninitialized_object(Celeste_AudioState);
    Celeste_AudioState__ctor__System_String_System_String(frame__.stack7_3__, frame__.stack7_1__, frame__.stack8_0__);
    frame__.stack6_0__->AudioState = frame__.stack7_3__;
    il2c_array_item(frame__.stack3_0__, Celeste_ModeProperties*, stack4_0__) = frame__.stack5_0__;
    frame__.stack1_0__->Mode = frame__.stack2_3__;
    frame__.stack1_0__ = frame__.local1__;
    frame__.stack2_0__ = Scan_string804__;
    stack2_4__ = Monocle_Calc_HexToColor__System_String(frame__.stack2_0__);
    frame__.stack1_0__->TitleBaseColor = stack2_4__;
    frame__.stack1_0__ = frame__.local1__;
    frame__.stack2_0__ = Scan_string805__;
    stack2_4__ = Monocle_Calc_HexToColor__System_String(frame__.stack2_0__);
    frame__.stack1_0__->TitleAccentColor = stack2_4__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_4__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack1_0__->TitleTextColor = stack2_4__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_1__ = 3;
    frame__.stack1_0__->IntroType = (Celeste_Player_IntroTypes)stack2_1__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_1__ = 0;
    frame__.stack1_0__->Dreaming = (bool)stack2_1__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_2__ = NULL;
    frame__.stack1_0__->ColorGrade = (System_String*)stack2_2__;
    frame__.stack1_0__ = frame__.local1__;
    frame__.stack2_5__ = *Celeste_AreaData___c___9__39_10_REF__;
    frame__.stack3_1__ = frame__.stack2_5__;
    if (frame__.stack3_1__ != NULL) goto IL_1601;
    frame__.stack2_6__ = *Celeste_AreaData___c___9_REF__;
    stack3_2__ = (intptr_t)Celeste_AreaData___c__Load_b__39_10__Monocle_Scene_System_Boolean_System_Action;
    frame__.stack2_5__ = il2c_new_delegate(System_Action_Scene_Boolean_Action_, (System_Object*)frame__.stack2_6__, stack3_2__);
    frame__.stack3_1__ = frame__.stack2_5__;
    *Celeste_AreaData___c___9__39_10_REF__ = frame__.stack3_1__;
IL_1601:
    frame__.stack1_0__->Wipe = frame__.stack2_5__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_7__ = 0.05f;
    frame__.stack1_0__->DarknessAlpha = stack2_7__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_7__ = 0.0f;
    frame__.stack1_0__->BloomBase = stack2_7__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_7__ = 1.0f;
    frame__.stack1_0__->BloomStrength = stack2_7__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_2__ = NULL;
    frame__.stack1_0__->OnLevelBegin = (System_Action_Level_*)stack2_2__;
    frame__.stack1_0__ = frame__.local1__;
    frame__.stack2_0__ = Scan_string806__;
    frame__.stack1_0__->Jumpthru = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.local1__;
    System_Collections_Generic_List_AreaData__Add__Celeste_AreaData(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = *Celeste_AreaData_Areas_REF__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(Celeste_AreaData);
    Celeste_AreaData__ctor(frame__.stack1_0__);
    frame__.local1__ = frame__.stack1_0__;
    frame__.stack1_0__ = frame__.local1__;
    frame__.stack2_0__ = Scan_string999__;
    frame__.stack1_0__->Name = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.local1__;
    frame__.stack2_0__ = Scan_string1000__;
    frame__.stack1_0__->Icon = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_1__ = 0;
    frame__.stack1_0__->Interlude = (bool)stack2_1__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_1__ = 1;
    frame__.stack1_0__->CanFullClear = (bool)stack2_1__;
    frame__.stack1_0__ = frame__.local1__;
    frame__.stack2_0__ = Scan_string1001__;
    frame__.stack1_0__->CompleteScreenName = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_1__ = 3;
    frame__.stack1_0__->CassetteCheckpointIndex = stack2_1__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_1__ = 3;
    frame__.stack2_3__ = il2c_new_array(Celeste_ModeProperties, stack2_1__);
    frame__.stack3_0__ = frame__.stack2_3__;
    stack4_0__ = 0;
    frame__.stack5_0__ = il2c_get_uninitialized_object(Celeste_ModeProperties);
    Celeste_ModeProperties__ctor(frame__.stack5_0__);
    frame__.local2__ = frame__.stack5_0__;
    frame__.stack5_0__ = frame__.local2__;
    frame__.stack6_1__ = Scan_string1002__;
    frame__.stack5_0__->PoemID = frame__.stack6_1__;
    frame__.stack5_0__ = frame__.local2__;
    frame__.stack6_1__ = Scan_string1003__;
    frame__.stack5_0__->Path = frame__.stack6_1__;
    frame__.stack5_0__ = frame__.local2__;
    stack6_2__ = 3;
    frame__.stack6_3__ = il2c_new_array(Celeste_CheckpointData, stack6_2__);
    frame__.stack7_4__ = frame__.stack6_3__;
    stack8_1__ = 0;
    frame__.stack9_0__ = Scan_string1004__;
    frame__.stack10_0__ = Scan_string1005__;
    stack11_0__ = &local3__;
    memset(stack11_0__, 0x00, sizeof(System_Nullable_PlayerInventory_));
    stack11_1__ = local3__;
    stack12_0__ = 0;
    stack13_0__ = NULL;
    frame__.stack9_1__ = il2c_get_uninitialized_object(Celeste_CheckpointData);
    Celeste_CheckpointData__ctor__System_String_System_String_System_Nullable_PlayerInventory__System_Boolean_Celeste_AudioState(frame__.stack9_1__, frame__.stack9_0__, frame__.stack10_0__, stack11_1__, (bool)stack12_0__, (Celeste_AudioState*)stack13_0__);
    il2c_array_item(frame__.stack7_4__, Celeste_CheckpointData*, stack8_1__) = frame__.stack9_1__;
    frame__.stack7_4__ = frame__.stack6_3__;
    stack8_1__ = 1;
    frame__.stack9_0__ = Scan_string891__;
    frame__.stack10_0__ = Scan_string1006__;
    stack11_0__ = &local3__;
    memset(stack11_0__, 0x00, sizeof(System_Nullable_PlayerInventory_));
    stack11_1__ = local3__;
    stack12_0__ = 0;
    stack13_0__ = NULL;
    frame__.stack9_1__ = il2c_get_uninitialized_object(Celeste_CheckpointData);
    Celeste_CheckpointData__ctor__System_String_System_String_System_Nullable_PlayerInventory__System_Boolean_Celeste_AudioState(frame__.stack9_1__, frame__.stack9_0__, frame__.stack10_0__, stack11_1__, (bool)stack12_0__, (Celeste_AudioState*)stack13_0__);
    frame__.stack10_1__ = frame__.stack9_1__;
    stack11_7__ = 2;
    memset(&stack11_8__, 0x00, sizeof(System_Nullable_Session_CoreModes_));
    System_Nullable_Session_CoreModes___ctor__Celeste_Session_CoreModes(&stack11_8__, (Celeste_Session_CoreModes)stack11_7__);
    frame__.stack10_1__->CoreMode = stack11_8__;
    il2c_array_item(frame__.stack7_4__, Celeste_CheckpointData*, stack8_1__) = frame__.stack9_1__;
    frame__.stack7_4__ = frame__.stack6_3__;
    stack8_1__ = 2;
    frame__.stack9_0__ = Scan_string893__;
    frame__.stack10_0__ = Scan_string1007__;
    stack11_0__ = &local3__;
    memset(stack11_0__, 0x00, sizeof(System_Nullable_PlayerInventory_));
    stack11_1__ = local3__;
    stack12_0__ = 0;
    stack13_0__ = NULL;
    frame__.stack9_1__ = il2c_get_uninitialized_object(Celeste_CheckpointData);
    Celeste_CheckpointData__ctor__System_String_System_String_System_Nullable_PlayerInventory__System_Boolean_Celeste_AudioState(frame__.stack9_1__, frame__.stack9_0__, frame__.stack10_0__, stack11_1__, (bool)stack12_0__, (Celeste_AudioState*)stack13_0__);
    il2c_array_item(frame__.stack7_4__, Celeste_CheckpointData*, stack8_1__) = frame__.stack9_1__;
    frame__.stack5_0__->Checkpoints = frame__.stack6_3__;
    frame__.stack5_0__ = frame__.local2__;
    stack6_4__ = *Celeste_PlayerInventory_Core_REF__;
    frame__.stack5_0__->Inventory = stack6_4__;
    frame__.stack5_0__ = frame__.local2__;
    frame__.stack6_1__ = Scan_string1008__;
    frame__.stack7_1__ = Scan_string1009__;
    frame__.stack6_5__ = il2c_get_uninitialized_object(Celeste_AudioState);
    Celeste_AudioState__ctor__System_String_System_String(frame__.stack6_5__, frame__.stack6_1__, frame__.stack7_1__);
    frame__.stack5_0__->AudioState = frame__.stack6_5__;
    frame__.stack5_0__ = frame__.local2__;
    stack6_2__ = 1;
    frame__.stack5_0__->IgnoreLevelAudioLayerData = (bool)stack6_2__;
    frame__.stack5_0__ = frame__.local2__;
    il2c_array_item(frame__.stack3_0__, Celeste_ModeProperties*, stack4_0__) = frame__.stack5_0__;
    frame__.stack3_0__ = frame__.stack2_3__;
    stack4_0__ = 1;
    frame__.stack5_0__ = il2c_get_uninitialized_object(Celeste_ModeProperties);
    Celeste_ModeProperties__ctor(frame__.stack5_0__);
    frame__.local2__ = frame__.stack5_0__;
    frame__.stack5_0__ = frame__.local2__;
    frame__.stack6_1__ = Scan_string1010__;
    frame__.stack5_0__->PoemID = frame__.stack6_1__;
    frame__.stack5_0__ = frame__.local2__;
    frame__.stack6_1__ = Scan_string1011__;
    frame__.stack5_0__->Path = frame__.stack6_1__;
    frame__.stack5_0__ = frame__.local2__;
    stack6_2__ = 3;
    frame__.stack6_3__ = il2c_new_array(Celeste_CheckpointData, stack6_2__);
    frame__.stack7_4__ = frame__.stack6_3__;
    stack8_1__ = 0;
    frame__.stack9_0__ = Scan_string1004__;
    frame__.stack10_0__ = Scan_string1012__;
    stack11_0__ = &local3__;
    memset(stack11_0__, 0x00, sizeof(System_Nullable_PlayerInventory_));
    stack11_1__ = local3__;
    stack12_0__ = 0;
    stack13_0__ = NULL;
    frame__.stack9_1__ = il2c_get_uninitialized_object(Celeste_CheckpointData);
    Celeste_CheckpointData__ctor__System_String_System_String_System_Nullable_PlayerInventory__System_Boolean_Celeste_AudioState(frame__.stack9_1__, frame__.stack9_0__, frame__.stack10_0__, stack11_1__, (bool)stack12_0__, (Celeste_AudioState*)stack13_0__);
    il2c_array_item(frame__.stack7_4__, Celeste_CheckpointData*, stack8_1__) = frame__.stack9_1__;
    frame__.stack7_4__ = frame__.stack6_3__;
    stack8_1__ = 1;
    frame__.stack9_0__ = Scan_string889__;
    frame__.stack10_0__ = Scan_string1013__;
    stack11_0__ = &local3__;
    memset(stack11_0__, 0x00, sizeof(System_Nullable_PlayerInventory_));
    stack11_1__ = local3__;
    stack12_0__ = 0;
    stack13_0__ = NULL;
    frame__.stack9_1__ = il2c_get_uninitialized_object(Celeste_CheckpointData);
    Celeste_CheckpointData__ctor__System_String_System_String_System_Nullable_PlayerInventory__System_Boolean_Celeste_AudioState(frame__.stack9_1__, frame__.stack9_0__, frame__.stack10_0__, stack11_1__, (bool)stack12_0__, (Celeste_AudioState*)stack13_0__);
    il2c_array_item(frame__.stack7_4__, Celeste_CheckpointData*, stack8_1__) = frame__.stack9_1__;
    frame__.stack7_4__ = frame__.stack6_3__;
    stack8_1__ = 2;
    frame__.stack9_0__ = Scan_string984__;
    frame__.stack10_0__ = Scan_string1014__;
    stack11_0__ = &local3__;
    memset(stack11_0__, 0x00, sizeof(System_Nullable_PlayerInventory_));
    stack11_1__ = local3__;
    stack12_0__ = 0;
    stack13_0__ = NULL;
    frame__.stack9_1__ = il2c_get_uninitialized_object(Celeste_CheckpointData);
    Celeste_CheckpointData__ctor__System_String_System_String_System_Nullable_PlayerInventory__System_Boolean_Celeste_AudioState(frame__.stack9_1__, frame__.stack9_0__, frame__.stack10_0__, stack11_1__, (bool)stack12_0__, (Celeste_AudioState*)stack13_0__);
    il2c_array_item(frame__.stack7_4__, Celeste_CheckpointData*, stack8_1__) = frame__.stack9_1__;
    frame__.stack5_0__->Checkpoints = frame__.stack6_3__;
    frame__.stack5_0__ = frame__.local2__;
    stack6_4__ = *Celeste_PlayerInventory_Core_REF__;
    frame__.stack5_0__->Inventory = stack6_4__;
    frame__.stack5_0__ = frame__.local2__;
    frame__.stack6_1__ = Scan_string1015__;
    frame__.stack7_1__ = Scan_string1009__;
    frame__.stack6_5__ = il2c_get_uninitialized_object(Celeste_AudioState);
    Celeste_AudioState__ctor__System_String_System_String(frame__.stack6_5__, frame__.stack6_1__, frame__.stack7_1__);
    frame__.stack5_0__->AudioState = frame__.stack6_5__;
    frame__.stack5_0__ = frame__.local2__;
    il2c_array_item(frame__.stack3_0__, Celeste_ModeProperties*, stack4_0__) = frame__.stack5_0__;
    frame__.stack3_0__ = frame__.stack2_3__;
    stack4_0__ = 2;
    frame__.stack5_0__ = il2c_get_uninitialized_object(Celeste_ModeProperties);
    Celeste_ModeProperties__ctor(frame__.stack5_0__);
    frame__.stack6_0__ = frame__.stack5_0__;
    frame__.stack7_1__ = Scan_string1016__;
    frame__.stack6_0__->Path = frame__.stack7_1__;
    frame__.stack6_0__ = frame__.stack5_0__;
    stack7_0__ = NULL;
    frame__.stack6_0__->Checkpoints = (il2c_arraytype(Celeste_CheckpointData)*)stack7_0__;
    frame__.stack6_0__ = frame__.stack5_0__;
    stack7_2__ = *Celeste_PlayerInventory_Core_REF__;
    frame__.stack6_0__->Inventory = stack7_2__;
    frame__.stack6_0__ = frame__.stack5_0__;
    frame__.stack7_1__ = Scan_string1015__;
    frame__.stack8_0__ = Scan_string1009__;
    frame__.stack7_3__ = il2c_get_uninitialized_object(Celeste_AudioState);
    Celeste_AudioState__ctor__System_String_System_String(frame__.stack7_3__, frame__.stack7_1__, frame__.stack8_0__);
    frame__.stack6_0__->AudioState = frame__.stack7_3__;
    il2c_array_item(frame__.stack3_0__, Celeste_ModeProperties*, stack4_0__) = frame__.stack5_0__;
    frame__.stack1_0__->Mode = frame__.stack2_3__;
    frame__.stack1_0__ = frame__.local1__;
    frame__.stack2_0__ = Scan_string1017__;
    stack2_4__ = Monocle_Calc_HexToColor__System_String(frame__.stack2_0__);
    frame__.stack1_0__->TitleBaseColor = stack2_4__;
    frame__.stack1_0__ = frame__.local1__;
    frame__.stack2_0__ = Scan_string1018__;
    stack2_4__ = Monocle_Calc_HexToColor__System_String(frame__.stack2_0__);
    frame__.stack1_0__->TitleAccentColor = stack2_4__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_4__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack1_0__->TitleTextColor = stack2_4__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_1__ = 2;
    frame__.stack1_0__->IntroType = (Celeste_Player_IntroTypes)stack2_1__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_1__ = 0;
    frame__.stack1_0__->Dreaming = (bool)stack2_1__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_2__ = NULL;
    frame__.stack1_0__->ColorGrade = (System_String*)stack2_2__;
    frame__.stack1_0__ = frame__.local1__;
    frame__.stack2_5__ = *Celeste_AreaData___c___9__39_11_REF__;
    frame__.stack3_1__ = frame__.stack2_5__;
    if (frame__.stack3_1__ != NULL) goto IL_187f;
    frame__.stack2_6__ = *Celeste_AreaData___c___9_REF__;
    stack3_2__ = (intptr_t)Celeste_AreaData___c__Load_b__39_11__Monocle_Scene_System_Boolean_System_Action;
    frame__.stack2_5__ = il2c_new_delegate(System_Action_Scene_Boolean_Action_, (System_Object*)frame__.stack2_6__, stack3_2__);
    frame__.stack3_1__ = frame__.stack2_5__;
    *Celeste_AreaData___c___9__39_11_REF__ = frame__.stack3_1__;
IL_187f:
    frame__.stack1_0__->Wipe = frame__.stack2_5__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_7__ = 0.05f;
    frame__.stack1_0__->DarknessAlpha = stack2_7__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_7__ = 0.0f;
    frame__.stack1_0__->BloomBase = stack2_7__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_7__ = 1.0f;
    frame__.stack1_0__->BloomStrength = stack2_7__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_2__ = NULL;
    frame__.stack1_0__->OnLevelBegin = (System_Action_Level_*)stack2_2__;
    frame__.stack1_0__ = frame__.local1__;
    frame__.stack2_0__ = Scan_string1019__;
    frame__.stack1_0__->Jumpthru = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.local1__;
    frame__.stack2_0__ = Scan_string1020__;
    stack2_4__ = Monocle_Calc_HexToColor__System_String(frame__.stack2_0__);
    frame__.stack1_0__->CassseteNoteColor = stack2_4__;
    frame__.stack1_0__ = frame__.local1__;
    frame__.stack2_0__ = Scan_string1021__;
    frame__.stack1_0__->CassetteSong = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_1__ = 1;
    frame__.stack1_0__->CoreMode = (Celeste_Session_CoreModes)stack2_1__;
    frame__.stack1_0__ = frame__.local1__;
    System_Collections_Generic_List_AreaData__Add__Celeste_AreaData(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = *Celeste_AreaData_Areas_REF__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(Celeste_AreaData);
    Celeste_AreaData__ctor(frame__.stack1_0__);
    frame__.local1__ = frame__.stack1_0__;
    frame__.stack1_0__ = frame__.local1__;
    frame__.stack2_0__ = Scan_string1022__;
    frame__.stack1_0__->Name = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.local1__;
    frame__.stack2_0__ = Scan_string1023__;
    frame__.stack1_0__->Icon = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_1__ = 0;
    frame__.stack1_0__->Interlude = (bool)stack2_1__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_1__ = 0;
    frame__.stack1_0__->CanFullClear = (bool)stack2_1__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_1__ = 1;
    frame__.stack1_0__->IsFinal = (bool)stack2_1__;
    frame__.stack1_0__ = frame__.local1__;
    frame__.stack2_0__ = Scan_string1001__;
    frame__.stack1_0__->CompleteScreenName = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_1__ = -1;
    frame__.stack1_0__->CassetteCheckpointIndex = stack2_1__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_1__ = 1;
    frame__.stack2_3__ = il2c_new_array(Celeste_ModeProperties, stack2_1__);
    frame__.stack3_0__ = frame__.stack2_3__;
    stack4_0__ = 0;
    frame__.stack5_0__ = il2c_get_uninitialized_object(Celeste_ModeProperties);
    Celeste_ModeProperties__ctor(frame__.stack5_0__);
    frame__.local2__ = frame__.stack5_0__;
    frame__.stack5_0__ = frame__.local2__;
    frame__.stack6_1__ = Scan_string39__;
    frame__.stack5_0__->PoemID = frame__.stack6_1__;
    frame__.stack5_0__ = frame__.local2__;
    frame__.stack6_1__ = Scan_string1024__;
    frame__.stack5_0__->Path = frame__.stack6_1__;
    frame__.stack5_0__ = frame__.local2__;
    stack6_2__ = 8;
    frame__.stack6_3__ = il2c_new_array(Celeste_CheckpointData, stack6_2__);
    frame__.stack7_4__ = frame__.stack6_3__;
    stack8_1__ = 0;
    frame__.stack9_0__ = Scan_string1004__;
    frame__.stack10_0__ = Scan_string1025__;
    stack11_0__ = &local3__;
    memset(stack11_0__, 0x00, sizeof(System_Nullable_PlayerInventory_));
    stack11_1__ = local3__;
    stack12_0__ = 0;
    frame__.stack13_1__ = Scan_string1026__;
    frame__.stack13_4__ = il2c_get_uninitialized_object(Celeste_AudioTrackState);
    Celeste_AudioTrackState__ctor__System_String(frame__.stack13_4__, frame__.stack13_1__);
    stack14_1__ = 1;
    frame__.stack13_4__ = Celeste_AudioTrackState_SetProgress__System_Int32(frame__.stack13_4__, stack14_1__);
    stack14_2__ = NULL;
    frame__.stack13_2__ = il2c_get_uninitialized_object(Celeste_AudioState);
    Celeste_AudioState__ctor__Celeste_AudioTrackState_Celeste_AudioTrackState(frame__.stack13_2__, frame__.stack13_4__, (Celeste_AudioTrackState*)stack14_2__);
    frame__.stack9_1__ = il2c_get_uninitialized_object(Celeste_CheckpointData);
    Celeste_CheckpointData__ctor__System_String_System_String_System_Nullable_PlayerInventory__System_Boolean_Celeste_AudioState(frame__.stack9_1__, frame__.stack9_0__, frame__.stack10_0__, stack11_1__, (bool)stack12_0__, frame__.stack13_2__);
    il2c_array_item(frame__.stack7_4__, Celeste_CheckpointData*, stack8_1__) = frame__.stack9_1__;
    frame__.stack7_4__ = frame__.stack6_3__;
    stack8_1__ = 1;
    frame__.stack9_0__ = Scan_string891__;
    frame__.stack10_0__ = Scan_string1027__;
    stack11_0__ = &local3__;
    memset(stack11_0__, 0x00, sizeof(System_Nullable_PlayerInventory_));
    stack11_1__ = local3__;
    stack12_0__ = 0;
    frame__.stack13_1__ = Scan_string1026__;
    frame__.stack13_4__ = il2c_get_uninitialized_object(Celeste_AudioTrackState);
    Celeste_AudioTrackState__ctor__System_String(frame__.stack13_4__, frame__.stack13_1__);
    stack14_1__ = 1;
    frame__.stack13_4__ = Celeste_AudioTrackState_SetProgress__System_Int32(frame__.stack13_4__, stack14_1__);
    stack14_2__ = NULL;
    frame__.stack13_2__ = il2c_get_uninitialized_object(Celeste_AudioState);
    Celeste_AudioState__ctor__Celeste_AudioTrackState_Celeste_AudioTrackState(frame__.stack13_2__, frame__.stack13_4__, (Celeste_AudioTrackState*)stack14_2__);
    frame__.stack9_1__ = il2c_get_uninitialized_object(Celeste_CheckpointData);
    Celeste_CheckpointData__ctor__System_String_System_String_System_Nullable_PlayerInventory__System_Boolean_Celeste_AudioState(frame__.stack9_1__, frame__.stack9_0__, frame__.stack10_0__, stack11_1__, (bool)stack12_0__, frame__.stack13_2__);
    il2c_array_item(frame__.stack7_4__, Celeste_CheckpointData*, stack8_1__) = frame__.stack9_1__;
    frame__.stack7_4__ = frame__.stack6_3__;
    stack8_1__ = 2;
    frame__.stack9_0__ = Scan_string1028__;
    frame__.stack10_0__ = Scan_string1029__;
    stack11_0__ = &local3__;
    memset(stack11_0__, 0x00, sizeof(System_Nullable_PlayerInventory_));
    stack11_1__ = local3__;
    stack12_0__ = 0;
    frame__.stack13_1__ = Scan_string1030__;
    frame__.stack13_4__ = il2c_get_uninitialized_object(Celeste_AudioTrackState);
    Celeste_AudioTrackState__ctor__System_String(frame__.stack13_4__, frame__.stack13_1__);
    stack14_2__ = NULL;
    frame__.stack13_2__ = il2c_get_uninitialized_object(Celeste_AudioState);
    Celeste_AudioState__ctor__Celeste_AudioTrackState_Celeste_AudioTrackState(frame__.stack13_2__, frame__.stack13_4__, (Celeste_AudioTrackState*)stack14_2__);
    frame__.stack9_1__ = il2c_get_uninitialized_object(Celeste_CheckpointData);
    Celeste_CheckpointData__ctor__System_String_System_String_System_Nullable_PlayerInventory__System_Boolean_Celeste_AudioState(frame__.stack9_1__, frame__.stack9_0__, frame__.stack10_0__, stack11_1__, (bool)stack12_0__, frame__.stack13_2__);
    il2c_array_item(frame__.stack7_4__, Celeste_CheckpointData*, stack8_1__) = frame__.stack9_1__;
    frame__.stack7_4__ = frame__.stack6_3__;
    stack8_1__ = 3;
    frame__.stack9_0__ = Scan_string1031__;
    frame__.stack10_0__ = Scan_string1032__;
    stack11_0__ = &local3__;
    memset(stack11_0__, 0x00, sizeof(System_Nullable_PlayerInventory_));
    stack11_1__ = local3__;
    stack12_0__ = 0;
    frame__.stack13_1__ = Scan_string1033__;
    frame__.stack13_4__ = il2c_get_uninitialized_object(Celeste_AudioTrackState);
    Celeste_AudioTrackState__ctor__System_String(frame__.stack13_4__, frame__.stack13_1__);
    stack14_2__ = NULL;
    frame__.stack13_2__ = il2c_get_uninitialized_object(Celeste_AudioState);
    Celeste_AudioState__ctor__Celeste_AudioTrackState_Celeste_AudioTrackState(frame__.stack13_2__, frame__.stack13_4__, (Celeste_AudioTrackState*)stack14_2__);
    frame__.stack9_1__ = il2c_get_uninitialized_object(Celeste_CheckpointData);
    Celeste_CheckpointData__ctor__System_String_System_String_System_Nullable_PlayerInventory__System_Boolean_Celeste_AudioState(frame__.stack9_1__, frame__.stack9_0__, frame__.stack10_0__, stack11_1__, (bool)stack12_0__, frame__.stack13_2__);
    il2c_array_item(frame__.stack7_4__, Celeste_CheckpointData*, stack8_1__) = frame__.stack9_1__;
    frame__.stack7_4__ = frame__.stack6_3__;
    stack8_1__ = 4;
    frame__.stack9_0__ = Scan_string1034__;
    frame__.stack10_0__ = Scan_string1035__;
    stack11_0__ = &local3__;
    memset(stack11_0__, 0x00, sizeof(System_Nullable_PlayerInventory_));
    stack11_1__ = local3__;
    stack12_0__ = 0;
    frame__.stack13_1__ = Scan_string1036__;
    frame__.stack13_4__ = il2c_get_uninitialized_object(Celeste_AudioTrackState);
    Celeste_AudioTrackState__ctor__System_String(frame__.stack13_4__, frame__.stack13_1__);
    stack14_2__ = NULL;
    frame__.stack13_2__ = il2c_get_uninitialized_object(Celeste_AudioState);
    Celeste_AudioState__ctor__Celeste_AudioTrackState_Celeste_AudioTrackState(frame__.stack13_2__, frame__.stack13_4__, (Celeste_AudioTrackState*)stack14_2__);
    frame__.stack9_1__ = il2c_get_uninitialized_object(Celeste_CheckpointData);
    Celeste_CheckpointData__ctor__System_String_System_String_System_Nullable_PlayerInventory__System_Boolean_Celeste_AudioState(frame__.stack9_1__, frame__.stack9_0__, frame__.stack10_0__, stack11_1__, (bool)stack12_0__, frame__.stack13_2__);
    il2c_array_item(frame__.stack7_4__, Celeste_CheckpointData*, stack8_1__) = frame__.stack9_1__;
    frame__.stack7_4__ = frame__.stack6_3__;
    stack8_1__ = 5;
    frame__.stack9_0__ = Scan_string1037__;
    frame__.stack10_0__ = Scan_string1038__;
    stack11_0__ = &local3__;
    memset(stack11_0__, 0x00, sizeof(System_Nullable_PlayerInventory_));
    stack11_1__ = local3__;
    stack12_0__ = 0;
    frame__.stack13_1__ = Scan_string1039__;
    frame__.stack13_4__ = il2c_get_uninitialized_object(Celeste_AudioTrackState);
    Celeste_AudioTrackState__ctor__System_String(frame__.stack13_4__, frame__.stack13_1__);
    frame__.stack14_0__ = Scan_string1040__;
    stack15_0__ = 7.0f;
    frame__.stack13_4__ = Celeste_AudioTrackState_Param__System_String_System_Single(frame__.stack13_4__, frame__.stack14_0__, stack15_0__);
    stack14_2__ = NULL;
    frame__.stack13_2__ = il2c_get_uninitialized_object(Celeste_AudioState);
    Celeste_AudioState__ctor__Celeste_AudioTrackState_Celeste_AudioTrackState(frame__.stack13_2__, frame__.stack13_4__, (Celeste_AudioTrackState*)stack14_2__);
    frame__.stack9_1__ = il2c_get_uninitialized_object(Celeste_CheckpointData);
    Celeste_CheckpointData__ctor__System_String_System_String_System_Nullable_PlayerInventory__System_Boolean_Celeste_AudioState(frame__.stack9_1__, frame__.stack9_0__, frame__.stack10_0__, stack11_1__, (bool)stack12_0__, frame__.stack13_2__);
    frame__.stack10_1__ = frame__.stack9_1__;
    frame__.stack11_3__ = Scan_string1041__;
    frame__.stack10_1__->ColorGrade = frame__.stack11_3__;
    il2c_array_item(frame__.stack7_4__, Celeste_CheckpointData*, stack8_1__) = frame__.stack9_1__;
    frame__.stack7_4__ = frame__.stack6_3__;
    stack8_1__ = 6;
    frame__.stack9_0__ = Scan_string1042__;
    frame__.stack10_0__ = Scan_string1043__;
    stack11_0__ = &local3__;
    memset(stack11_0__, 0x00, sizeof(System_Nullable_PlayerInventory_));
    stack11_1__ = local3__;
    stack12_0__ = 0;
    frame__.stack13_1__ = Scan_string1039__;
    frame__.stack13_4__ = il2c_get_uninitialized_object(Celeste_AudioTrackState);
    Celeste_AudioTrackState__ctor__System_String(frame__.stack13_4__, frame__.stack13_1__);
    frame__.stack14_0__ = Scan_string1040__;
    stack15_0__ = 7.0f;
    frame__.stack13_4__ = Celeste_AudioTrackState_Param__System_String_System_Single(frame__.stack13_4__, frame__.stack14_0__, stack15_0__);
    stack14_1__ = 3;
    frame__.stack13_4__ = Celeste_AudioTrackState_SetProgress__System_Int32(frame__.stack13_4__, stack14_1__);
    stack14_2__ = NULL;
    frame__.stack13_2__ = il2c_get_uninitialized_object(Celeste_AudioState);
    Celeste_AudioState__ctor__Celeste_AudioTrackState_Celeste_AudioTrackState(frame__.stack13_2__, frame__.stack13_4__, (Celeste_AudioTrackState*)stack14_2__);
    frame__.stack9_1__ = il2c_get_uninitialized_object(Celeste_CheckpointData);
    Celeste_CheckpointData__ctor__System_String_System_String_System_Nullable_PlayerInventory__System_Boolean_Celeste_AudioState(frame__.stack9_1__, frame__.stack9_0__, frame__.stack10_0__, stack11_1__, (bool)stack12_0__, frame__.stack13_2__);
    frame__.stack10_1__ = frame__.stack9_1__;
    frame__.stack11_3__ = Scan_string1041__;
    frame__.stack10_1__->ColorGrade = frame__.stack11_3__;
    il2c_array_item(frame__.stack7_4__, Celeste_CheckpointData*, stack8_1__) = frame__.stack9_1__;
    frame__.stack7_4__ = frame__.stack6_3__;
    stack8_1__ = 7;
    frame__.stack9_0__ = Scan_string1044__;
    frame__.stack10_0__ = Scan_string1045__;
    stack11_0__ = &local3__;
    memset(stack11_0__, 0x00, sizeof(System_Nullable_PlayerInventory_));
    stack11_1__ = local3__;
    stack12_0__ = 0;
    frame__.stack13_1__ = Scan_string1046__;
    frame__.stack13_4__ = il2c_get_uninitialized_object(Celeste_AudioTrackState);
    Celeste_AudioTrackState__ctor__System_String(frame__.stack13_4__, frame__.stack13_1__);
    stack14_1__ = 3;
    frame__.stack13_4__ = Celeste_AudioTrackState_SetProgress__System_Int32(frame__.stack13_4__, stack14_1__);
    stack14_2__ = NULL;
    frame__.stack13_2__ = il2c_get_uninitialized_object(Celeste_AudioState);
    Celeste_AudioState__ctor__Celeste_AudioTrackState_Celeste_AudioTrackState(frame__.stack13_2__, frame__.stack13_4__, (Celeste_AudioTrackState*)stack14_2__);
    frame__.stack9_1__ = il2c_get_uninitialized_object(Celeste_CheckpointData);
    Celeste_CheckpointData__ctor__System_String_System_String_System_Nullable_PlayerInventory__System_Boolean_Celeste_AudioState(frame__.stack9_1__, frame__.stack9_0__, frame__.stack10_0__, stack11_1__, (bool)stack12_0__, frame__.stack13_2__);
    il2c_array_item(frame__.stack7_4__, Celeste_CheckpointData*, stack8_1__) = frame__.stack9_1__;
    frame__.stack5_0__->Checkpoints = frame__.stack6_3__;
    frame__.stack5_0__ = frame__.local2__;
    stack6_4__ = *Celeste_PlayerInventory_Farewell_REF__;
    frame__.stack5_0__->Inventory = stack6_4__;
    frame__.stack5_0__ = frame__.local2__;
    frame__.stack6_1__ = Scan_string1026__;
    frame__.stack6_6__ = il2c_get_uninitialized_object(Celeste_AudioTrackState);
    Celeste_AudioTrackState__ctor__System_String(frame__.stack6_6__, frame__.stack6_1__);
    stack7_5__ = 1;
    frame__.stack6_6__ = Celeste_AudioTrackState_SetProgress__System_Int32(frame__.stack6_6__, stack7_5__);
    frame__.stack7_1__ = Scan_string803__;
    frame__.stack7_6__ = il2c_get_uninitialized_object(Celeste_AudioTrackState);
    Celeste_AudioTrackState__ctor__System_String(frame__.stack7_6__, frame__.stack7_1__);
    frame__.stack6_5__ = il2c_get_uninitialized_object(Celeste_AudioState);
    Celeste_AudioState__ctor__Celeste_AudioTrackState_Celeste_AudioTrackState(frame__.stack6_5__, frame__.stack6_6__, frame__.stack7_6__);
    frame__.stack5_0__->AudioState = frame__.stack6_5__;
    frame__.stack5_0__ = frame__.local2__;
    il2c_array_item(frame__.stack3_0__, Celeste_ModeProperties*, stack4_0__) = frame__.stack5_0__;
    frame__.stack1_0__->Mode = frame__.stack2_3__;
    frame__.stack1_0__ = frame__.local1__;
    frame__.stack2_0__ = Scan_string1047__;
    stack2_4__ = Monocle_Calc_HexToColor__System_String(frame__.stack2_0__);
    frame__.stack1_0__->TitleBaseColor = stack2_4__;
    frame__.stack1_0__ = frame__.local1__;
    frame__.stack2_0__ = Scan_string1048__;
    stack2_4__ = Monocle_Calc_HexToColor__System_String(frame__.stack2_0__);
    frame__.stack1_0__->TitleAccentColor = stack2_4__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_4__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack1_0__->TitleTextColor = stack2_4__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_1__ = 9;
    frame__.stack1_0__->IntroType = (Celeste_Player_IntroTypes)stack2_1__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_1__ = 0;
    frame__.stack1_0__->Dreaming = (bool)stack2_1__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_2__ = NULL;
    frame__.stack1_0__->ColorGrade = (System_String*)stack2_2__;
    frame__.stack1_0__ = frame__.local1__;
    frame__.stack2_5__ = *Celeste_AreaData___c___9__39_12_REF__;
    frame__.stack3_1__ = frame__.stack2_5__;
    if (frame__.stack3_1__ != NULL) goto IL_1b9c;
    frame__.stack2_6__ = *Celeste_AreaData___c___9_REF__;
    stack3_2__ = (intptr_t)Celeste_AreaData___c__Load_b__39_12__Monocle_Scene_System_Boolean_System_Action;
    frame__.stack2_5__ = il2c_new_delegate(System_Action_Scene_Boolean_Action_, (System_Object*)frame__.stack2_6__, stack3_2__);
    frame__.stack3_1__ = frame__.stack2_5__;
    *Celeste_AreaData___c___9__39_12_REF__ = frame__.stack3_1__;
IL_1b9c:
    frame__.stack1_0__->Wipe = frame__.stack2_5__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_7__ = 0.05f;
    frame__.stack1_0__->DarknessAlpha = stack2_7__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_7__ = 0.5f;
    frame__.stack1_0__->BloomBase = stack2_7__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_7__ = 1.0f;
    frame__.stack1_0__->BloomStrength = stack2_7__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_2__ = NULL;
    frame__.stack1_0__->OnLevelBegin = (System_Action_Level_*)stack2_2__;
    frame__.stack1_0__ = frame__.local1__;
    frame__.stack2_0__ = Scan_string806__;
    frame__.stack1_0__->Jumpthru = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.local1__;
    frame__.stack2_0__ = Scan_string1020__;
    stack2_4__ = Monocle_Calc_HexToColor__System_String(frame__.stack2_0__);
    frame__.stack1_0__->CassseteNoteColor = stack2_4__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_2__ = NULL;
    frame__.stack1_0__->CassetteSong = (System_String*)stack2_2__;
    frame__.stack1_0__ = frame__.local1__;
    stack2_1__ = 3;
    frame__.stack2_9__ = il2c_new_array(Microsoft_Xna_Framework_Color, stack2_1__);
    frame__.stack3_4__ = frame__.stack2_9__;
    stack4_0__ = 0;
    frame__.stack5_1__ = Scan_string1049__;
    stack5_2__ = Monocle_Calc_HexToColor__System_String(frame__.stack5_1__);
    il2c_array_item(frame__.stack3_4__, Microsoft_Xna_Framework_Color, stack4_0__) = stack5_2__;
    frame__.stack3_4__ = frame__.stack2_9__;
    stack4_0__ = 1;
    frame__.stack5_1__ = Scan_string1050__;
    stack5_2__ = Monocle_Calc_HexToColor__System_String(frame__.stack5_1__);
    il2c_array_item(frame__.stack3_4__, Microsoft_Xna_Framework_Color, stack4_0__) = stack5_2__;
    frame__.stack3_4__ = frame__.stack2_9__;
    stack4_0__ = 2;
    frame__.stack5_1__ = Scan_string1051__;
    stack5_2__ = Monocle_Calc_HexToColor__System_String(frame__.stack5_1__);
    il2c_array_item(frame__.stack3_4__, Microsoft_Xna_Framework_Color, stack4_0__) = stack5_2__;
    frame__.stack2_9__ = (il2c_arraytype(Microsoft_Xna_Framework_Color)*)frame__.stack2_9__;
    frame__.stack1_0__->CobwebColor = frame__.stack2_9__;
    frame__.stack1_0__ = frame__.local1__;
    System_Collections_Generic_List_AreaData__Add__Celeste_AreaData(frame__.stack0_0__, frame__.stack1_0__);
    stack0_1__.type__ = il2c_typeof(Celeste_AreaMode);
    frame__.stack0_2__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack0_1__);
    frame__.stack0_3__ = System_Enum_GetNames__System_Type(frame__.stack0_2__);
    stack0_4__ = (uintptr_t)frame__.stack0_3__->Length;
    stack0_5__ = (int32_t)stack0_4__;
    num = stack0_5__;
    stack0_5__ = 0;
    i = stack0_5__;
    goto IL_1cec;
IL_1c4f:
    frame__.stack0_0__ = *Celeste_AreaData_Areas_REF__;
    stack1_2__ = i;
    frame__.stack0_6__ = System_Collections_Generic_List_AreaData__get_Item__System_Int32(frame__.stack0_0__, stack1_2__);
    stack1_2__ = i;
    frame__.stack0_6__->ID = stack1_2__;
    frame__.stack0_0__ = *Celeste_AreaData_Areas_REF__;
    stack1_2__ = i;
    frame__.stack0_6__ = System_Collections_Generic_List_AreaData__get_Item__System_Int32(frame__.stack0_0__, stack1_2__);
    frame__.stack0_7__ = frame__.stack0_6__->Mode;
    stack1_2__ = 0;
    frame__.stack0_8__ = il2c_array_item(frame__.stack0_7__, Celeste_ModeProperties*, stack1_2__);
    stack1_2__ = i;
    stack2_1__ = 0;
    memset(&stack1_3__, 0x00, sizeof(Celeste_AreaKey));
    Celeste_AreaKey__ctor__System_Int32_Celeste_AreaMode(&stack1_3__, stack1_2__, (Celeste_AreaMode)stack2_1__);
    frame__.stack1_4__ = il2c_get_uninitialized_object(Celeste_MapData);
    Celeste_MapData__ctor__Celeste_AreaKey(frame__.stack1_4__, stack1_3__);
    frame__.stack0_8__->MapData = frame__.stack1_4__;
    frame__.stack0_0__ = *Celeste_AreaData_Areas_REF__;
    stack1_2__ = i;
    frame__.stack0_6__ = System_Collections_Generic_List_AreaData__get_Item__System_Int32(frame__.stack0_0__, stack1_2__);
    stack0_9__ = frame__.stack0_6__->Interlude;
    if (stack0_9__ != false) goto IL_1ce6;
    stack0_5__ = 1;
    j = stack0_5__;
    goto IL_1ce1;
IL_1c9f:
    frame__.stack0_0__ = *Celeste_AreaData_Areas_REF__;
    stack1_2__ = i;
    frame__.stack0_6__ = System_Collections_Generic_List_AreaData__get_Item__System_Int32(frame__.stack0_0__, stack1_2__);
    stack1_2__ = j;
    stack0_9__ = Celeste_AreaData_HasMode__Celeste_AreaMode(frame__.stack0_6__, (Celeste_AreaMode)stack1_2__);
    if (stack0_9__ == false) goto IL_1cdb;
    frame__.stack0_0__ = *Celeste_AreaData_Areas_REF__;
    stack1_2__ = i;
    frame__.stack0_6__ = System_Collections_Generic_List_AreaData__get_Item__System_Int32(frame__.stack0_0__, stack1_2__);
    frame__.stack0_7__ = frame__.stack0_6__->Mode;
    stack1_2__ = j;
    frame__.stack0_8__ = il2c_array_item(frame__.stack0_7__, Celeste_ModeProperties*, stack1_2__);
    stack1_2__ = i;
    stack2_1__ = j;
    memset(&stack1_3__, 0x00, sizeof(Celeste_AreaKey));
    Celeste_AreaKey__ctor__System_Int32_Celeste_AreaMode(&stack1_3__, stack1_2__, (Celeste_AreaMode)stack2_1__);
    frame__.stack1_4__ = il2c_get_uninitialized_object(Celeste_MapData);
    Celeste_MapData__ctor__Celeste_AreaKey(frame__.stack1_4__, stack1_3__);
    frame__.stack0_8__->MapData = frame__.stack1_4__;
IL_1cdb:
    stack0_5__ = j;
    stack1_2__ = 1;
    stack0_5__ = stack0_5__ + stack1_2__;
    j = stack0_5__;
IL_1ce1:
    stack0_5__ = j;
    stack1_2__ = num;
    if (stack0_5__ < stack1_2__) goto IL_1c9f;
IL_1ce6:
    stack0_5__ = i;
    stack1_2__ = 1;
    stack0_5__ = stack0_5__ + stack1_2__;
    i = stack0_5__;
IL_1cec:
    stack0_5__ = i;
    frame__.stack1_1__ = *Celeste_AreaData_Areas_REF__;
    stack1_2__ = System_Collections_Generic_List_AreaData__get_Count(frame__.stack1_1__);
    if (stack0_5__ < stack1_2__) goto IL_1c4f;
    Celeste_AreaData_ReloadMountainViews();
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.AreaData.ReloadMountainViews()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_AreaData_ReloadMountainViews_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AreaData_ReloadMountainViews_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_IEnumerator* local0__;
    System_Xml_XmlElement* item;
    System_IDisposable* local5__;
    System_String* stack0_0__;
    System_Xml_XmlDocument* stack0_1__;
    System_Xml_XmlElement* stack0_2__;
    System_Collections_IEnumerator* stack0_3__;
    System_IDisposable* stack0_4__;
    System_Object* stack0_6__;
    System_Collections_Generic_List_AreaData_* stack0_9__;
    Celeste_AreaData* stack0_10__;
    System_String* stack1_0__;
    System_Collections_Generic_List_AreaData_* stack1_2__;
    System_Xml_XmlElement* stack1_5__;
    System_String* stack2_0__;
} Celeste_AreaData_ReloadMountainViews_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AreaData_ReloadMountainViews(void)
{
    //-------------------
    // [3-3] Local variables (!objref):

    volatile int32_t num = 0;
    volatile Microsoft_Xna_Framework_Vector3 pos;
    memset((void*)&pos, 0x00, sizeof pos);
    volatile Microsoft_Xna_Framework_Vector3 target;
    memset((void*)&target, 0x00, sizeof target);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_5__;
    int32_t stack0_7__;
    Microsoft_Xna_Framework_Vector3 stack0_8__;
    int32_t stack1_1__;
    Microsoft_Xna_Framework_Vector3 stack1_3__;
    Celeste_MountainCamera stack1_4__;
    Microsoft_Xna_Framework_Vector3 stack2_1__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AreaData_ReloadMountainViews_EXECUTION_FRAME__ frame__ =
        { NULL, 15 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Monocle_Engine_get_ContentDirectory();
    frame__.stack1_0__ = Scan_string1052__;
    frame__.stack2_0__ = Scan_string1053__;
    frame__.stack0_0__ = System_IO_Path_Combine__System_String_System_String_System_String(frame__.stack0_0__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_1__ = Monocle_Calc_LoadXML__System_String(frame__.stack0_0__);
    frame__.stack1_0__ = Scan_string1054__;
    frame__.stack0_2__ = frame__.stack0_1__->vptr0__->get_Item__System_String((System_Xml_XmlNode*)frame__.stack0_1__, frame__.stack1_0__);
    frame__.stack0_3__ = System_Xml_XmlNode_GetEnumerator((System_Xml_XmlNode*)frame__.stack0_2__);
    frame__.local0__ = frame__.stack0_3__;
    il2c_try(nest0, Celeste_AreaData_ReloadMountainViews_ExceptionFilter0__)
    {
        goto IL_017a;
    IL_002e:
        frame__.stack0_3__ = frame__.local0__;
        frame__.stack0_6__ = frame__.stack0_3__->vptr0__->get_Current(il2c_adjusted_reference(frame__.stack0_3__));
        frame__.stack0_2__ = il2c_castclass(frame__.stack0_6__, System_Xml_XmlElement);
        frame__.item = frame__.stack0_2__;
        frame__.stack0_2__ = frame__.item;
        frame__.stack1_0__ = Scan_string534__;
        stack0_7__ = Monocle_Calc_AttrInt__System_Xml_XmlElement_System_String(frame__.stack0_2__, frame__.stack1_0__);
        num = stack0_7__;
        stack0_7__ = num;
        stack1_1__ = 0;
        if (stack0_7__ < stack1_1__) goto IL_017a;
        stack0_7__ = num;
        frame__.stack1_2__ = *Celeste_AreaData_Areas_REF__;
        stack1_1__ = System_Collections_Generic_List_AreaData__get_Count(frame__.stack1_2__);
        if (stack0_7__ >= stack1_1__) goto IL_017a;
        frame__.stack0_2__ = frame__.item;
        frame__.stack1_0__ = Scan_string1055__;
        frame__.stack0_2__ = frame__.stack0_2__->vptr0__->get_Item__System_String((System_Xml_XmlNode*)frame__.stack0_2__, frame__.stack1_0__);
        frame__.stack1_0__ = Scan_string1056__;
        stack0_8__ = Monocle_Calc_AttrVector3__System_Xml_XmlElement_System_String(frame__.stack0_2__, frame__.stack1_0__);
        pos = stack0_8__;
        frame__.stack0_2__ = frame__.item;
        frame__.stack1_0__ = Scan_string1055__;
        frame__.stack0_2__ = frame__.stack0_2__->vptr0__->get_Item__System_String((System_Xml_XmlNode*)frame__.stack0_2__, frame__.stack1_0__);
        frame__.stack1_0__ = Scan_string1057__;
        stack0_8__ = Monocle_Calc_AttrVector3__System_Xml_XmlElement_System_String(frame__.stack0_2__, frame__.stack1_0__);
        target = stack0_8__;
        frame__.stack0_9__ = *Celeste_AreaData_Areas_REF__;
        stack1_1__ = num;
        frame__.stack0_10__ = System_Collections_Generic_List_AreaData__get_Item__System_Int32(frame__.stack0_9__, stack1_1__);
        stack1_3__ = pos;
        stack2_1__ = target;
        memset(&stack1_4__, 0x00, sizeof(Celeste_MountainCamera));
        Celeste_MountainCamera__ctor__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(&stack1_4__, stack1_3__, stack2_1__);
        frame__.stack0_10__->MountainIdle = stack1_4__;
        frame__.stack0_2__ = frame__.item;
        frame__.stack1_0__ = Scan_string1058__;
        frame__.stack0_2__ = frame__.stack0_2__->vptr0__->get_Item__System_String((System_Xml_XmlNode*)frame__.stack0_2__, frame__.stack1_0__);
        frame__.stack1_0__ = Scan_string1056__;
        stack0_8__ = Monocle_Calc_AttrVector3__System_Xml_XmlElement_System_String(frame__.stack0_2__, frame__.stack1_0__);
        pos = stack0_8__;
        frame__.stack0_2__ = frame__.item;
        frame__.stack1_0__ = Scan_string1058__;
        frame__.stack0_2__ = frame__.stack0_2__->vptr0__->get_Item__System_String((System_Xml_XmlNode*)frame__.stack0_2__, frame__.stack1_0__);
        frame__.stack1_0__ = Scan_string1057__;
        stack0_8__ = Monocle_Calc_AttrVector3__System_Xml_XmlElement_System_String(frame__.stack0_2__, frame__.stack1_0__);
        target = stack0_8__;
        frame__.stack0_9__ = *Celeste_AreaData_Areas_REF__;
        stack1_1__ = num;
        frame__.stack0_10__ = System_Collections_Generic_List_AreaData__get_Item__System_Int32(frame__.stack0_9__, stack1_1__);
        stack1_3__ = pos;
        stack2_1__ = target;
        memset(&stack1_4__, 0x00, sizeof(Celeste_MountainCamera));
        Celeste_MountainCamera__ctor__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(&stack1_4__, stack1_3__, stack2_1__);
        frame__.stack0_10__->MountainSelect = stack1_4__;
        frame__.stack0_2__ = frame__.item;
        frame__.stack1_0__ = Scan_string1059__;
        frame__.stack0_2__ = frame__.stack0_2__->vptr0__->get_Item__System_String((System_Xml_XmlNode*)frame__.stack0_2__, frame__.stack1_0__);
        frame__.stack1_0__ = Scan_string1056__;
        stack0_8__ = Monocle_Calc_AttrVector3__System_Xml_XmlElement_System_String(frame__.stack0_2__, frame__.stack1_0__);
        pos = stack0_8__;
        frame__.stack0_2__ = frame__.item;
        frame__.stack1_0__ = Scan_string1059__;
        frame__.stack0_2__ = frame__.stack0_2__->vptr0__->get_Item__System_String((System_Xml_XmlNode*)frame__.stack0_2__, frame__.stack1_0__);
        frame__.stack1_0__ = Scan_string1057__;
        stack0_8__ = Monocle_Calc_AttrVector3__System_Xml_XmlElement_System_String(frame__.stack0_2__, frame__.stack1_0__);
        target = stack0_8__;
        frame__.stack0_9__ = *Celeste_AreaData_Areas_REF__;
        stack1_1__ = num;
        frame__.stack0_10__ = System_Collections_Generic_List_AreaData__get_Item__System_Int32(frame__.stack0_9__, stack1_1__);
        stack1_3__ = pos;
        stack2_1__ = target;
        memset(&stack1_4__, 0x00, sizeof(Celeste_MountainCamera));
        Celeste_MountainCamera__ctor__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(&stack1_4__, stack1_3__, stack2_1__);
        frame__.stack0_10__->MountainZoom = stack1_4__;
        frame__.stack0_2__ = frame__.item;
        frame__.stack1_0__ = Scan_string1060__;
        frame__.stack0_2__ = frame__.stack0_2__->vptr0__->get_Item__System_String((System_Xml_XmlNode*)frame__.stack0_2__, frame__.stack1_0__);
        if (frame__.stack0_2__ == NULL) goto IL_015e;
        frame__.stack0_9__ = *Celeste_AreaData_Areas_REF__;
        stack1_1__ = num;
        frame__.stack0_10__ = System_Collections_Generic_List_AreaData__get_Item__System_Int32(frame__.stack0_9__, stack1_1__);
        frame__.stack1_5__ = frame__.item;
        frame__.stack2_0__ = Scan_string1060__;
        frame__.stack1_5__ = frame__.stack1_5__->vptr0__->get_Item__System_String((System_Xml_XmlNode*)frame__.stack1_5__, frame__.stack2_0__);
        frame__.stack2_0__ = Scan_string1056__;
        stack1_3__ = Monocle_Calc_AttrVector3__System_Xml_XmlElement_System_String(frame__.stack1_5__, frame__.stack2_0__);
        frame__.stack0_10__->MountainCursor = stack1_3__;
    IL_015e:
        frame__.stack0_9__ = *Celeste_AreaData_Areas_REF__;
        stack1_1__ = num;
        frame__.stack0_10__ = System_Collections_Generic_List_AreaData__get_Item__System_Int32(frame__.stack0_9__, stack1_1__);
        frame__.stack1_5__ = frame__.item;
        frame__.stack2_0__ = Scan_string1061__;
        stack3_0__ = 0;
        stack1_1__ = Monocle_Calc_AttrInt__System_Xml_XmlElement_System_String_System_Int32(frame__.stack1_5__, frame__.stack2_0__, stack3_0__);
        frame__.stack0_10__->MountainState = stack1_1__;
    IL_017a:
        frame__.stack0_3__ = frame__.local0__;
        stack0_5__ = frame__.stack0_3__->vptr0__->MoveNext(il2c_adjusted_reference(frame__.stack0_3__));
        if (stack0_5__ != false) goto IL_002e;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        frame__.stack0_3__ = frame__.local0__;
        frame__.stack0_4__ = il2c_isinst(frame__.stack0_3__, System_IDisposable);
        frame__.local5__ = frame__.stack0_4__;
        frame__.stack0_4__ = frame__.local5__;
        if (frame__.stack0_4__ == NULL) goto IL_019a;
        frame__.stack0_4__ = frame__.local5__;
        frame__.stack0_4__->vptr0__->Dispose(il2c_adjusted_reference(frame__.stack0_4__));
    IL_019a:
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_019b);
    }
    il2c_end_try(nest0);
IL_019b:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.AreaData.IsPoemRemix(System.String)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_AreaData_IsPoemRemix__System_String_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AreaData_IsPoemRemix__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AreaData* area;
    System_Collections_Generic_List_AreaData_* stack0_0__;
    Celeste_AreaData* stack0_4__;
    il2c_arraytype(Celeste_ModeProperties)* stack0_5__;
    Celeste_ModeProperties* stack0_8__;
    System_String* stack0_9__;
    System_String* stack1_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_AreaData__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_1___type__;
    const System_Collections_Generic_List_AreaData__Enumerator* stack0_1___value_ptr__;
} Celeste_AreaData_IsPoemRemix__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_AreaData_IsPoemRemix__System_String(System_String* id)
{
    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_AreaData__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);
    volatile bool local2__ = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_AreaData__Enumerator stack0_1__;
    memset(&stack0_1__, 0, sizeof stack0_1__);
    System_Collections_Generic_List_AreaData__Enumerator* stack0_2__;
    bool stack0_3__;
    uintptr_t stack0_6__;
    int32_t stack0_7__;
    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AreaData_IsPoemRemix__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 7, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_AreaData__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_AreaData__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_1___value_ptr__ = &stack0_1__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_AreaData_Areas_REF__;
    stack0_1__ = System_Collections_Generic_List_AreaData__GetEnumerator(frame__.stack0_0__);
    local0__ = stack0_1__;
    il2c_try(nest0, Celeste_AreaData_IsPoemRemix__System_String_ExceptionFilter0__)
    {
        goto IL_0058;
    IL_000d:
        stack0_2__ = &local0__;
        frame__.stack0_4__ = System_Collections_Generic_List_AreaData__Enumerator_get_Current(stack0_2__);
        frame__.area = frame__.stack0_4__;
        frame__.stack0_4__ = frame__.area;
        frame__.stack0_5__ = frame__.stack0_4__->Mode;
        stack0_6__ = (uintptr_t)frame__.stack0_5__->Length;
        stack0_7__ = (int32_t)stack0_6__;
        stack1_0__ = 1;
        if (stack0_7__ <= stack1_0__) goto IL_0058;
        frame__.stack0_4__ = frame__.area;
        frame__.stack0_5__ = frame__.stack0_4__->Mode;
        stack1_0__ = 1;
        frame__.stack0_8__ = il2c_array_item(frame__.stack0_5__, Celeste_ModeProperties*, stack1_0__);
        if (frame__.stack0_8__ == NULL) goto IL_0058;
        frame__.stack0_4__ = frame__.area;
        frame__.stack0_5__ = frame__.stack0_4__->Mode;
        stack1_0__ = 1;
        frame__.stack0_8__ = il2c_array_item(frame__.stack0_5__, Celeste_ModeProperties*, stack1_0__);
        frame__.stack0_9__ = frame__.stack0_8__->PoemID;
        stack0_3__ = System_String_IsNullOrEmpty__System_String(frame__.stack0_9__);
        if (stack0_3__ != false) goto IL_0058;
        frame__.stack0_4__ = frame__.area;
        frame__.stack0_5__ = frame__.stack0_4__->Mode;
        stack1_0__ = 1;
        frame__.stack0_8__ = il2c_array_item(frame__.stack0_5__, Celeste_ModeProperties*, stack1_0__);
        frame__.stack0_9__ = frame__.stack0_8__->PoemID;
        frame__.stack1_1__ = id;
        stack2_0__ = 5;
        stack0_3__ = System_String_Equals__System_String_System_StringComparison(frame__.stack0_9__, frame__.stack1_1__, (System_StringComparison)stack2_0__);
        if (stack0_3__ == false) goto IL_0058;
        stack0_7__ = 1;
        local2__ = (bool)stack0_7__;
        il2c_leave(nest0, 1);
    IL_0058:
        stack0_2__ = &local0__;
        stack0_3__ = System_Collections_Generic_List_AreaData__Enumerator_MoveNext(stack0_2__);
        if (stack0_3__ != false) goto IL_000d;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_2__ = &local0__;
        System_Collections_Generic_List_AreaData__Enumerator_Dispose(stack0_2__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0071);
        il2c_leave_bind(nest0, 1, IL_0073);
    }
    il2c_end_try(nest0);
IL_0071:
    stack0_7__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_7__);
IL_0073:
    stack0_3__ = local2__;
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] Celeste.AreaData.GetCheckpointID(Celeste.AreaKey,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AreaData_GetCheckpointID__Celeste_AreaKey_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_AreaData_GetCheckpointID__Celeste_AreaKey_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_AreaData_GetCheckpointID__Celeste_AreaKey_System_String(Celeste_AreaKey area, System_String* level)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AreaData_GetCheckpointID__Celeste_AreaKey_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string1062__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.AreaData.GetCheckpoint(Celeste.AreaKey,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AreaData_GetCheckpoint__Celeste_AreaKey_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Celeste_CheckpointData)* checkpoints;
    il2c_arraytype(Celeste_CheckpointData)* local1__;
    Celeste_CheckpointData* checkpointData;
    System_Collections_Generic_List_AreaData_* stack0_0__;
    Celeste_AreaData* stack0_1__;
    il2c_arraytype(Celeste_ModeProperties)* stack0_2__;
    Celeste_ModeProperties* stack0_3__;
    il2c_arraytype(Celeste_CheckpointData)* stack0_4__;
    System_String* stack0_5__;
    Celeste_CheckpointData* stack0_8__;
    il2c_arraytype(Celeste_CheckpointData)* stack1_3__;
    System_String* stack1_5__;
} Celeste_AreaData_GetCheckpoint__Celeste_AreaKey_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_CheckpointData* Celeste_AreaData_GetCheckpoint__Celeste_AreaKey_System_String(Celeste_AreaKey area, System_String* level)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local2__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_6__;
    untyped_ptr stack0_7__;
    bool stack0_9__;
    Celeste_AreaKey stack1_0__;
    int32_t stack1_1__;
    Celeste_AreaMode stack1_2__;
    uintptr_t stack1_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AreaData_GetCheckpoint__Celeste_AreaKey_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 12 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_AreaData_Areas_REF__;
    stack1_0__ = area;
    stack1_1__ = stack1_0__.ID;
    frame__.stack0_1__ = System_Collections_Generic_List_AreaData__get_Item__System_Int32(frame__.stack0_0__, stack1_1__);
    frame__.stack0_2__ = frame__.stack0_1__->Mode;
    stack1_0__ = area;
    stack1_2__ = stack1_0__.Mode;
    frame__.stack0_3__ = il2c_array_item(frame__.stack0_2__, Celeste_ModeProperties*, stack1_2__);
    frame__.stack0_4__ = frame__.stack0_3__->Checkpoints;
    frame__.checkpoints = frame__.stack0_4__;
    frame__.stack0_5__ = level;
    if (frame__.stack0_5__ == NULL) goto IL_004c;
    frame__.stack0_4__ = frame__.checkpoints;
    if (frame__.stack0_4__ == NULL) goto IL_004c;
    frame__.stack0_4__ = frame__.checkpoints;
    frame__.local1__ = frame__.stack0_4__;
    stack0_6__ = 0;
    local2__ = stack0_6__;
    goto IL_0046;
IL_002e:
    frame__.stack0_4__ = frame__.local1__;
    stack1_1__ = local2__;
    frame__.stack0_8__ = il2c_array_item(frame__.stack0_4__, Celeste_CheckpointData*, stack1_1__);
    frame__.checkpointData = frame__.stack0_8__;
    frame__.stack0_8__ = frame__.checkpointData;
    frame__.stack0_5__ = frame__.stack0_8__->Level;
    frame__.stack1_5__ = level;
    stack0_9__ = System_String_Equals__System_String(frame__.stack0_5__, frame__.stack1_5__);
    if (stack0_9__ == false) goto IL_0042;
    frame__.stack0_8__ = frame__.checkpointData;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_8__);
IL_0042:
    stack0_6__ = local2__;
    stack1_1__ = 1;
    stack0_6__ = stack0_6__ + stack1_1__;
    local2__ = stack0_6__;
IL_0046:
    stack0_6__ = local2__;
    frame__.stack1_3__ = frame__.local1__;
    stack1_4__ = (uintptr_t)frame__.stack1_3__->Length;
    stack1_1__ = (int32_t)stack1_4__;
    if (stack0_6__ < stack1_1__) goto IL_002e;
IL_004c:
    stack0_7__ = NULL;
    il2c_return_unlink_with_objref(&frame__, (Celeste_CheckpointData*)stack0_7__);
}

///////////////////////////////////////
// [3] Celeste.AreaData.GetCheckpointName(Celeste.AreaKey,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AreaData_GetCheckpointName__Celeste_AreaKey_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CheckpointData* checkpoint;
    System_String* stack0_0__;
    Celeste_CheckpointData* stack0_3__;
    System_String* stack1_0__;
} Celeste_AreaData_GetCheckpointName__Celeste_AreaKey_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Celeste_AreaData_GetCheckpointName__Celeste_AreaKey_System_String(Celeste_AreaKey area, System_String* level)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Celeste_AreaKey stack0_2__;
    untyped_ptr stack0_4__;
    untyped_ptr stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AreaData_GetCheckpointName__Celeste_AreaKey_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = level;
    stack0_1__ = System_String_IsNullOrEmpty__System_String(frame__.stack0_0__);
    if (stack0_1__ == false) goto IL_000e;
    frame__.stack0_0__ = Scan_string1063__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
IL_000e:
    stack0_2__ = area;
    frame__.stack1_0__ = level;
    frame__.stack0_3__ = Celeste_AreaData_GetCheckpoint__Celeste_AreaKey_System_String(stack0_2__, frame__.stack1_0__);
    frame__.checkpoint = frame__.stack0_3__;
    frame__.stack0_3__ = frame__.checkpoint;
    if (frame__.stack0_3__ == NULL) goto IL_0026;
    frame__.stack0_3__ = frame__.checkpoint;
    frame__.stack0_0__ = frame__.stack0_3__->Name;
    stack1_1__ = NULL;
    frame__.stack0_0__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack0_0__, (Celeste_Language*)stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
IL_0026:
    stack0_4__ = NULL;
    il2c_return_unlink_with_objref(&frame__, (System_String*)stack0_4__);
}

///////////////////////////////////////
// [3] Celeste.AreaData.GetCheckpointInventory(Celeste.AreaKey,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AreaData_GetCheckpointInventory__Celeste_AreaKey_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CheckpointData* checkpoint;
    Celeste_CheckpointData* stack0_1__;
    System_Collections_Generic_List_AreaData_* stack0_5__;
    Celeste_AreaData* stack0_6__;
    il2c_arraytype(Celeste_ModeProperties)* stack0_7__;
    Celeste_ModeProperties* stack0_8__;
    System_String* stack1_0__;
} Celeste_AreaData_GetCheckpointInventory__Celeste_AreaKey_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_PlayerInventory Celeste_AreaData_GetCheckpointInventory__Celeste_AreaKey_System_String(Celeste_AreaKey area, System_String* level)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_AreaKey stack0_0__;
    System_Nullable_PlayerInventory_* stack0_2__;
    bool stack0_3__;
    Celeste_PlayerInventory stack0_4__;
    Celeste_AreaKey stack1_1__;
    int32_t stack1_2__;
    Celeste_AreaMode stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AreaData_GetCheckpointInventory__Celeste_AreaKey_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = area;
    frame__.stack1_0__ = level;
    frame__.stack0_1__ = Celeste_AreaData_GetCheckpoint__Celeste_AreaKey_System_String(stack0_0__, frame__.stack1_0__);
    frame__.checkpoint = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.checkpoint;
    if (frame__.stack0_1__ == NULL) goto IL_0024;
    frame__.stack0_1__ = frame__.checkpoint;
    stack0_2__ = &frame__.stack0_1__->Inventory;
    stack0_3__ = System_Nullable_PlayerInventory__get_HasValue(stack0_2__);
    if (stack0_3__ == false) goto IL_0024;
    frame__.stack0_1__ = frame__.checkpoint;
    stack0_2__ = &frame__.stack0_1__->Inventory;
    stack0_4__ = System_Nullable_PlayerInventory__get_Value(stack0_2__);
    il2c_return_unlink_with_value(&frame__, stack0_4__);
IL_0024:
    frame__.stack0_5__ = *Celeste_AreaData_Areas_REF__;
    stack1_1__ = area;
    stack1_2__ = stack1_1__.ID;
    frame__.stack0_6__ = System_Collections_Generic_List_AreaData__get_Item__System_Int32(frame__.stack0_5__, stack1_2__);
    frame__.stack0_7__ = frame__.stack0_6__->Mode;
    stack1_1__ = area;
    stack1_3__ = stack1_1__.Mode;
    frame__.stack0_8__ = il2c_array_item(frame__.stack0_7__, Celeste_ModeProperties*, stack1_3__);
    stack0_4__ = frame__.stack0_8__->Inventory;
    il2c_return_unlink_with_value(&frame__, stack0_4__);
}

///////////////////////////////////////
// [3] Celeste.AreaData.GetCheckpointDreaming(Celeste.AreaKey,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AreaData_GetCheckpointDreaming__Celeste_AreaKey_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CheckpointData* stack0_1__;
    System_Collections_Generic_List_AreaData_* stack0_2__;
    Celeste_AreaData* stack0_3__;
    System_String* stack1_0__;
    Celeste_CheckpointData* stack1_1__;
} Celeste_AreaData_GetCheckpointDreaming__Celeste_AreaKey_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_AreaData_GetCheckpointDreaming__Celeste_AreaKey_System_String(Celeste_AreaKey area, System_String* level)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_AreaKey stack0_0__;
    bool stack0_4__;
    Celeste_AreaKey stack1_2__;
    int32_t stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AreaData_GetCheckpointDreaming__Celeste_AreaKey_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = area;
    frame__.stack1_0__ = level;
    frame__.stack0_1__ = Celeste_AreaData_GetCheckpoint__Celeste_AreaKey_System_String(stack0_0__, frame__.stack1_0__);
    frame__.stack1_1__ = frame__.stack0_1__;
    if (frame__.stack1_1__ != NULL) goto IL_0021;
    frame__.stack0_2__ = *Celeste_AreaData_Areas_REF__;
    stack1_2__ = area;
    stack1_3__ = stack1_2__.ID;
    frame__.stack0_3__ = System_Collections_Generic_List_AreaData__get_Item__System_Int32(frame__.stack0_2__, stack1_3__);
    stack0_4__ = frame__.stack0_3__->Dreaming;
    il2c_return_unlink_with_value(&frame__, stack0_4__);
IL_0021:
    stack0_4__ = frame__.stack0_1__->Dreaming;
    il2c_return_unlink_with_value(&frame__, stack0_4__);
}

///////////////////////////////////////
// [3] Celeste.AreaData.GetCheckpointCoreMode(Celeste.AreaKey,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AreaData_GetCheckpointCoreMode__Celeste_AreaKey_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CheckpointData* checkpoint;
    Celeste_CheckpointData* stack0_1__;
    System_Collections_Generic_List_AreaData_* stack0_5__;
    Celeste_AreaData* stack0_6__;
    System_String* stack1_0__;
} Celeste_AreaData_GetCheckpointCoreMode__Celeste_AreaKey_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_Session_CoreModes Celeste_AreaData_GetCheckpointCoreMode__Celeste_AreaKey_System_String(Celeste_AreaKey area, System_String* level)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_AreaKey stack0_0__;
    System_Nullable_Session_CoreModes_* stack0_2__;
    bool stack0_3__;
    Celeste_Session_CoreModes stack0_4__;
    Celeste_AreaKey stack1_1__;
    int32_t stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AreaData_GetCheckpointCoreMode__Celeste_AreaKey_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = area;
    frame__.stack1_0__ = level;
    frame__.stack0_1__ = Celeste_AreaData_GetCheckpoint__Celeste_AreaKey_System_String(stack0_0__, frame__.stack1_0__);
    frame__.checkpoint = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.checkpoint;
    if (frame__.stack0_1__ == NULL) goto IL_0024;
    frame__.stack0_1__ = frame__.checkpoint;
    stack0_2__ = &frame__.stack0_1__->CoreMode;
    stack0_3__ = System_Nullable_Session_CoreModes__get_HasValue(stack0_2__);
    if (stack0_3__ == false) goto IL_0024;
    frame__.stack0_1__ = frame__.checkpoint;
    stack0_2__ = &frame__.stack0_1__->CoreMode;
    stack0_4__ = System_Nullable_Session_CoreModes__get_Value(stack0_2__);
    il2c_return_unlink_with_value(&frame__, stack0_4__);
IL_0024:
    frame__.stack0_5__ = *Celeste_AreaData_Areas_REF__;
    stack1_1__ = area;
    stack1_2__ = stack1_1__.ID;
    frame__.stack0_6__ = System_Collections_Generic_List_AreaData__get_Item__System_Int32(frame__.stack0_5__, stack1_2__);
    stack0_4__ = frame__.stack0_6__->CoreMode;
    il2c_return_unlink_with_value(&frame__, stack0_4__);
}

///////////////////////////////////////
// [3] Celeste.AreaData.GetCheckpointAudioState(Celeste.AreaKey,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AreaData_GetCheckpointAudioState__Celeste_AreaKey_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CheckpointData* stack0_1__;
    Celeste_AudioState* stack0_3__;
    System_String* stack1_0__;
    Celeste_CheckpointData* stack1_1__;
} Celeste_AreaData_GetCheckpointAudioState__Celeste_AreaKey_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_AudioState* Celeste_AreaData_GetCheckpointAudioState__Celeste_AreaKey_System_String(Celeste_AreaKey area, System_String* level)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_AreaKey stack0_0__;
    untyped_ptr stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AreaData_GetCheckpointAudioState__Celeste_AreaKey_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = area;
    frame__.stack1_0__ = level;
    frame__.stack0_1__ = Celeste_AreaData_GetCheckpoint__Celeste_AreaKey_System_String(stack0_0__, frame__.stack1_0__);
    frame__.stack1_1__ = frame__.stack0_1__;
    if (frame__.stack1_1__ != NULL) goto IL_000d;
    stack0_2__ = NULL;
    il2c_return_unlink_with_objref(&frame__, (Celeste_AudioState*)stack0_2__);
IL_000d:
    frame__.stack0_3__ = frame__.stack0_1__->AudioState;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_3__);
}

///////////////////////////////////////
// [3] Celeste.AreaData.GetCheckpointColorGrading(Celeste.AreaKey,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AreaData_GetCheckpointColorGrading__Celeste_AreaKey_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CheckpointData* stack0_1__;
    System_String* stack0_3__;
    System_String* stack1_0__;
    Celeste_CheckpointData* stack1_1__;
} Celeste_AreaData_GetCheckpointColorGrading__Celeste_AreaKey_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Celeste_AreaData_GetCheckpointColorGrading__Celeste_AreaKey_System_String(Celeste_AreaKey area, System_String* level)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_AreaKey stack0_0__;
    untyped_ptr stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AreaData_GetCheckpointColorGrading__Celeste_AreaKey_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = area;
    frame__.stack1_0__ = level;
    frame__.stack0_1__ = Celeste_AreaData_GetCheckpoint__Celeste_AreaKey_System_String(stack0_0__, frame__.stack1_0__);
    frame__.stack1_1__ = frame__.stack0_1__;
    if (frame__.stack1_1__ != NULL) goto IL_000d;
    stack0_2__ = NULL;
    il2c_return_unlink_with_objref(&frame__, (System_String*)stack0_2__);
IL_000d:
    frame__.stack0_3__ = frame__.stack0_1__->ColorGrade;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_3__);
}

///////////////////////////////////////
// [3] Celeste.AreaData.Unload()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AreaData_Unload_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_AreaData_Unload_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AreaData_Unload(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AreaData_Unload_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string1064__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.AreaData.Get(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AreaData_Get__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Scene* stack0_0__;
    Celeste_Level* stack0_1__;
    System_Collections_Generic_List_AreaData_* stack0_2__;
    Celeste_AreaData* stack0_3__;
    Monocle_Scene* stack1_0__;
    Celeste_Level* stack1_1__;
    Celeste_Session* stack1_2__;
} Celeste_AreaData_Get__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_AreaData* Celeste_AreaData_Get__Monocle_Scene(Monocle_Scene* scene)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack0_4__;
    Celeste_AreaKey* stack1_3__;
    int32_t stack1_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AreaData_Get__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = scene;
    if (frame__.stack0_0__ == NULL) goto IL_002b;
    frame__.stack0_0__ = scene;
    frame__.stack0_1__ = il2c_isinst(frame__.stack0_0__, Celeste_Level);
    if (frame__.stack0_1__ == NULL) goto IL_002b;
    frame__.stack0_2__ = *Celeste_AreaData_Areas_REF__;
    frame__.stack1_0__ = scene;
    frame__.stack1_1__ = il2c_isinst(frame__.stack1_0__, Celeste_Level);
    frame__.stack1_2__ = frame__.stack1_1__->Session;
    stack1_3__ = &frame__.stack1_2__->Area;
    stack1_4__ = stack1_3__->ID;
    frame__.stack0_3__ = System_Collections_Generic_List_AreaData__get_Item__System_Int32(frame__.stack0_2__, stack1_4__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_3__);
IL_002b:
    stack0_4__ = NULL;
    il2c_return_unlink_with_objref(&frame__, (Celeste_AreaData*)stack0_4__);
}

///////////////////////////////////////
// [3] Celeste.AreaData.Get(Celeste.Session)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AreaData_Get__Celeste_Session_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Session* stack0_0__;
    System_Collections_Generic_List_AreaData_* stack0_1__;
    Celeste_AreaData* stack0_2__;
    Celeste_Session* stack1_0__;
} Celeste_AreaData_Get__Celeste_Session_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_AreaData* Celeste_AreaData_Get__Celeste_Session(Celeste_Session* session)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack0_3__;
    Celeste_AreaKey* stack1_1__;
    int32_t stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AreaData_Get__Celeste_Session_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = session;
    if (frame__.stack0_0__ == NULL) goto IL_0019;
    frame__.stack0_1__ = *Celeste_AreaData_Areas_REF__;
    frame__.stack1_0__ = session;
    stack1_1__ = &frame__.stack1_0__->Area;
    stack1_2__ = stack1_1__->ID;
    frame__.stack0_2__ = System_Collections_Generic_List_AreaData__get_Item__System_Int32(frame__.stack0_1__, stack1_2__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
IL_0019:
    stack0_3__ = NULL;
    il2c_return_unlink_with_objref(&frame__, (Celeste_AreaData*)stack0_3__);
}

///////////////////////////////////////
// [3] Celeste.AreaData.Get(Celeste.AreaKey)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AreaData_Get__Celeste_AreaKey_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_AreaData_* stack0_0__;
    Celeste_AreaData* stack0_1__;
} Celeste_AreaData_Get__Celeste_AreaKey_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_AreaData* Celeste_AreaData_Get__Celeste_AreaKey(Celeste_AreaKey area)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_AreaKey stack1_0__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AreaData_Get__Celeste_AreaKey_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_AreaData_Areas_REF__;
    stack1_0__ = area;
    stack1_1__ = stack1_0__.ID;
    frame__.stack0_1__ = System_Collections_Generic_List_AreaData__get_Item__System_Int32(frame__.stack0_0__, stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.AreaData.Get(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AreaData_Get__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_AreaData_* stack0_0__;
    Celeste_AreaData* stack0_1__;
} Celeste_AreaData_Get__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_AreaData* Celeste_AreaData_Get__System_Int32(int32_t id)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AreaData_Get__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_AreaData_Areas_REF__;
    stack1_0__ = id;
    frame__.stack0_1__ = System_Collections_Generic_List_AreaData__get_Item__System_Int32(frame__.stack0_0__, stack1_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.AreaData.DoScreenWipe(Monocle.Scene,System.Boolean,System.Action)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AreaData_DoScreenWipe__Monocle_Scene_System_Boolean_System_Action_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AreaData* stack0_0__;
    System_Action_Scene_Boolean_Action_* stack0_1__;
    Monocle_Scene* stack0_2__;
    Celeste_WindWipe* stack0_3__;
    Monocle_Scene* stack1_1__;
    System_Action* stack2_0__;
    System_Action* stack3_0__;
} Celeste_AreaData_DoScreenWipe__Monocle_Scene_System_Boolean_System_Action_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AreaData_DoScreenWipe__Monocle_Scene_System_Boolean_System_Action(Celeste_AreaData* this__, Monocle_Scene* scene, bool wipeIn, System_Action* onComplete)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_0__;
    bool stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AreaData_DoScreenWipe__Monocle_Scene_System_Boolean_System_Action_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Wipe;
    if (frame__.stack0_1__ != NULL) goto IL_0012;
    frame__.stack0_2__ = scene;
    stack1_0__ = wipeIn;
    frame__.stack2_0__ = onComplete;
    frame__.stack0_3__ = il2c_get_uninitialized_object(Celeste_WindWipe);
    Celeste_WindWipe__ctor__Monocle_Scene_System_Boolean_System_Action(frame__.stack0_3__, frame__.stack0_2__, stack1_0__, frame__.stack2_0__);
    il2c_return_unlink(&frame__);
IL_0012:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Wipe;
    frame__.stack1_1__ = scene;
    stack2_1__ = wipeIn;
    frame__.stack3_0__ = onComplete;
    System_Action_Scene_Boolean_Action__Invoke__Monocle_Scene_System_Boolean_System_Action(frame__.stack0_1__, frame__.stack1_1__, stack2_1__, frame__.stack3_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.AreaData.HasMode(Celeste.AreaMode)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AreaData_HasMode__Celeste_AreaMode_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AreaData* stack0_0__;
    il2c_arraytype(Celeste_ModeProperties)* stack0_1__;
    Celeste_ModeProperties* stack0_4__;
    System_String* stack0_5__;
} Celeste_AreaData_HasMode__Celeste_AreaMode_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_AreaData_HasMode__Celeste_AreaMode(Celeste_AreaData* this__, Celeste_AreaMode mode)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    uintptr_t stack0_2__;
    int32_t stack0_3__;
    Celeste_AreaMode stack1_0__;
    untyped_ptr stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AreaData_HasMode__Celeste_AreaMode_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Mode;
    stack0_2__ = (uintptr_t)frame__.stack0_1__->Length;
    stack0_3__ = (int32_t)stack0_2__;
    stack1_0__ = mode;
    if (stack0_3__ <= stack1_0__) goto IL_0026;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Mode;
    stack1_0__ = mode;
    frame__.stack0_4__ = il2c_array_item(frame__.stack0_1__, Celeste_ModeProperties*, stack1_0__);
    if (frame__.stack0_4__ == NULL) goto IL_0026;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Mode;
    stack1_0__ = mode;
    frame__.stack0_4__ = il2c_array_item(frame__.stack0_1__, Celeste_ModeProperties*, stack1_0__);
    frame__.stack0_5__ = frame__.stack0_4__->Path;
    stack1_1__ = NULL;
    stack0_3__ = (uintptr_t)frame__.stack0_5__ > (uintptr_t)stack1_1__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_0026:
    stack0_3__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
}

///////////////////////////////////////
// [3] Celeste.AreaData..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AreaData__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AreaData* stack0_0__;
    System_String* stack1_3__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack1_4__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack2_0__;
    System_String* stack4_0__;
} Celeste_AreaData__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AreaData__ctor(Celeste_AreaData* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    Microsoft_Xna_Framework_Color stack1_1__;
    float stack1_2__;
    int32_t stack3_0__;
    Microsoft_Xna_Framework_Color stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AreaData__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->CassetteCheckpointIndex = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack0_0__->TitleBaseColor = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = Microsoft_Xna_Framework_Color_get_Gray();
    frame__.stack0_0__->TitleAccentColor = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack0_0__->TitleTextColor = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.05f;
    frame__.stack0_0__->DarknessAlpha = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 1.0f;
    frame__.stack0_0__->BloomStrength = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = Scan_string806__;
    frame__.stack0_0__->Jumpthru = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = Scan_string1065__;
    frame__.stack0_0__->Spike = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = Scan_string1065__;
    frame__.stack0_0__->CrumbleBlock = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = Scan_string1065__;
    frame__.stack0_0__->WoodPlatform = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_1__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack0_0__->CassseteNoteColor = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack1_4__ = il2c_new_array(Microsoft_Xna_Framework_Color, stack1_0__);
    frame__.stack2_0__ = frame__.stack1_4__;
    stack3_0__ = 0;
    frame__.stack4_0__ = Scan_string1066__;
    stack4_1__ = Monocle_Calc_HexToColor__System_String(frame__.stack4_0__);
    il2c_array_item(frame__.stack2_0__, Microsoft_Xna_Framework_Color, stack3_0__) = stack4_1__;
    frame__.stack1_4__ = (il2c_arraytype(Microsoft_Xna_Framework_Color)*)frame__.stack1_4__;
    frame__.stack0_0__->CobwebColor = frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = Scan_string828__;
    frame__.stack0_0__->CassetteSong = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_AreaData, "Celeste.AreaData", IL2C_TYPE_REFERENCE, sizeof(Celeste_AreaData), System_Object, 23, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_AreaData, Name)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_AreaData, Icon)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_AreaData, CompleteScreenName)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_AreaData, Mode)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_AreaData, Microsoft_Xna_Framework_Color, TitleBaseColor)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_AreaData, Microsoft_Xna_Framework_Color, TitleAccentColor)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_AreaData, Microsoft_Xna_Framework_Color, TitleTextColor)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_AreaData, Celeste_Player_IntroTypes, IntroType)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_AreaData, ColorGrade)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_AreaData, Wipe)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_AreaData, OnLevelBegin)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_AreaData, Jumpthru)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_AreaData, Spike)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_AreaData, CrumbleBlock)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_AreaData, WoodPlatform)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_AreaData, Microsoft_Xna_Framework_Color, CassseteNoteColor)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_AreaData, CobwebColor)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_AreaData, CassetteSong)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_AreaData, Celeste_Session_CoreModes, CoreMode)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_AreaData, Celeste_MountainCamera, MountainIdle)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_AreaData, Celeste_MountainCamera, MountainSelect)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_AreaData, Celeste_MountainCamera, MountainZoom)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_AreaData, Microsoft_Xna_Framework_Vector3, MountainCursor)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.AreaData

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.AreaData.<>c

extern Celeste_AreaData___c** Celeste_AreaData___c___9_HANDLER__(void);
/* public static readonly */ #define Celeste_AreaData___c___9_REF__ (Celeste_AreaData___c___9_HANDLER__())

extern System_Action_Scene_Boolean_Action_** Celeste_AreaData___c___9__39_0_HANDLER__(void);
/* public static */ #define Celeste_AreaData___c___9__39_0_REF__ (Celeste_AreaData___c___9__39_0_HANDLER__())

extern System_Action_Scene_Boolean_Action_** Celeste_AreaData___c___9__39_1_HANDLER__(void);
/* public static */ #define Celeste_AreaData___c___9__39_1_REF__ (Celeste_AreaData___c___9__39_1_HANDLER__())

extern System_Action_Scene_Boolean_Action_** Celeste_AreaData___c___9__39_2_HANDLER__(void);
/* public static */ #define Celeste_AreaData___c___9__39_2_REF__ (Celeste_AreaData___c___9__39_2_HANDLER__())

extern System_Action_Level_** Celeste_AreaData___c___9__39_3_HANDLER__(void);
/* public static */ #define Celeste_AreaData___c___9__39_3_REF__ (Celeste_AreaData___c___9__39_3_HANDLER__())

extern System_Action_Scene_Boolean_Action_** Celeste_AreaData___c___9__39_4_HANDLER__(void);
/* public static */ #define Celeste_AreaData___c___9__39_4_REF__ (Celeste_AreaData___c___9__39_4_HANDLER__())

extern System_Action_Scene_Boolean_Action_** Celeste_AreaData___c___9__39_5_HANDLER__(void);
/* public static */ #define Celeste_AreaData___c___9__39_5_REF__ (Celeste_AreaData___c___9__39_5_HANDLER__())

extern System_Action_Scene_Boolean_Action_** Celeste_AreaData___c___9__39_6_HANDLER__(void);
/* public static */ #define Celeste_AreaData___c___9__39_6_REF__ (Celeste_AreaData___c___9__39_6_HANDLER__())

extern System_Action_Level_** Celeste_AreaData___c___9__39_7_HANDLER__(void);
/* public static */ #define Celeste_AreaData___c___9__39_7_REF__ (Celeste_AreaData___c___9__39_7_HANDLER__())

extern System_Action_Scene_Boolean_Action_** Celeste_AreaData___c___9__39_8_HANDLER__(void);
/* public static */ #define Celeste_AreaData___c___9__39_8_REF__ (Celeste_AreaData___c___9__39_8_HANDLER__())

extern System_Action_Scene_Boolean_Action_** Celeste_AreaData___c___9__39_9_HANDLER__(void);
/* public static */ #define Celeste_AreaData___c___9__39_9_REF__ (Celeste_AreaData___c___9__39_9_HANDLER__())

extern System_Action_Scene_Boolean_Action_** Celeste_AreaData___c___9__39_10_HANDLER__(void);
/* public static */ #define Celeste_AreaData___c___9__39_10_REF__ (Celeste_AreaData___c___9__39_10_HANDLER__())

extern System_Action_Scene_Boolean_Action_** Celeste_AreaData___c___9__39_11_HANDLER__(void);
/* public static */ #define Celeste_AreaData___c___9__39_11_REF__ (Celeste_AreaData___c___9__39_11_HANDLER__())

extern System_Action_Scene_Boolean_Action_** Celeste_AreaData___c___9__39_12_HANDLER__(void);
/* public static */ #define Celeste_AreaData___c___9__39_12_REF__ (Celeste_AreaData___c___9__39_12_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.AreaData.<>c

static void Celeste_AreaData___c__cctor(void);
extern /* public sealed */ void Celeste_AreaData___c__ctor(Celeste_AreaData___c* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_AreaData___c_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_AreaData___c_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AreaData___c* __9;
    System_Action_Scene_Boolean_Action_* __9__39_0;
    System_Action_Scene_Boolean_Action_* __9__39_1;
    System_Action_Scene_Boolean_Action_* __9__39_2;
    System_Action_Level_* __9__39_3;
    System_Action_Scene_Boolean_Action_* __9__39_4;
    System_Action_Scene_Boolean_Action_* __9__39_5;
    System_Action_Scene_Boolean_Action_* __9__39_6;
    System_Action_Level_* __9__39_7;
    System_Action_Scene_Boolean_Action_* __9__39_8;
    System_Action_Scene_Boolean_Action_* __9__39_9;
    System_Action_Scene_Boolean_Action_* __9__39_10;
    System_Action_Scene_Boolean_Action_* __9__39_11;
    System_Action_Scene_Boolean_Action_* __9__39_12;
} Celeste_AreaData___c_STATIC_FIELDS__ = { NULL, 14, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_AreaData___c__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_AreaData___c_TYPE_INITIALIZER_INFORMATION__, &Celeste_AreaData___c_STATIC_FIELDS__, Celeste_AreaData___c__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Celeste_AreaData___c** Celeste_AreaData___c___9_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_AreaData___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_AreaData___c__TryIntialize__();
    }
    return &Celeste_AreaData___c_STATIC_FIELDS__.__9;
}

System_Action_Scene_Boolean_Action_** Celeste_AreaData___c___9__39_0_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_AreaData___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_AreaData___c__TryIntialize__();
    }
    return &Celeste_AreaData___c_STATIC_FIELDS__.__9__39_0;
}

System_Action_Scene_Boolean_Action_** Celeste_AreaData___c___9__39_1_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_AreaData___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_AreaData___c__TryIntialize__();
    }
    return &Celeste_AreaData___c_STATIC_FIELDS__.__9__39_1;
}

System_Action_Scene_Boolean_Action_** Celeste_AreaData___c___9__39_2_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_AreaData___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_AreaData___c__TryIntialize__();
    }
    return &Celeste_AreaData___c_STATIC_FIELDS__.__9__39_2;
}

System_Action_Level_** Celeste_AreaData___c___9__39_3_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_AreaData___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_AreaData___c__TryIntialize__();
    }
    return &Celeste_AreaData___c_STATIC_FIELDS__.__9__39_3;
}

System_Action_Scene_Boolean_Action_** Celeste_AreaData___c___9__39_4_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_AreaData___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_AreaData___c__TryIntialize__();
    }
    return &Celeste_AreaData___c_STATIC_FIELDS__.__9__39_4;
}

System_Action_Scene_Boolean_Action_** Celeste_AreaData___c___9__39_5_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_AreaData___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_AreaData___c__TryIntialize__();
    }
    return &Celeste_AreaData___c_STATIC_FIELDS__.__9__39_5;
}

System_Action_Scene_Boolean_Action_** Celeste_AreaData___c___9__39_6_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_AreaData___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_AreaData___c__TryIntialize__();
    }
    return &Celeste_AreaData___c_STATIC_FIELDS__.__9__39_6;
}

System_Action_Level_** Celeste_AreaData___c___9__39_7_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_AreaData___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_AreaData___c__TryIntialize__();
    }
    return &Celeste_AreaData___c_STATIC_FIELDS__.__9__39_7;
}

System_Action_Scene_Boolean_Action_** Celeste_AreaData___c___9__39_8_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_AreaData___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_AreaData___c__TryIntialize__();
    }
    return &Celeste_AreaData___c_STATIC_FIELDS__.__9__39_8;
}

System_Action_Scene_Boolean_Action_** Celeste_AreaData___c___9__39_9_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_AreaData___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_AreaData___c__TryIntialize__();
    }
    return &Celeste_AreaData___c_STATIC_FIELDS__.__9__39_9;
}

System_Action_Scene_Boolean_Action_** Celeste_AreaData___c___9__39_10_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_AreaData___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_AreaData___c__TryIntialize__();
    }
    return &Celeste_AreaData___c_STATIC_FIELDS__.__9__39_10;
}

System_Action_Scene_Boolean_Action_** Celeste_AreaData___c___9__39_11_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_AreaData___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_AreaData___c__TryIntialize__();
    }
    return &Celeste_AreaData___c_STATIC_FIELDS__.__9__39_11;
}

System_Action_Scene_Boolean_Action_** Celeste_AreaData___c___9__39_12_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_AreaData___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_AreaData___c__TryIntialize__();
    }
    return &Celeste_AreaData___c_STATIC_FIELDS__.__9__39_12;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.AreaData.<>c

///////////////////////////////////////
// [3] Celeste.AreaData.<>c..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AreaData___c__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AreaData___c* stack0_0__;
} Celeste_AreaData___c__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AreaData___c__cctor(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AreaData___c__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(Celeste_AreaData___c);
    Celeste_AreaData___c__ctor(frame__.stack0_0__);
    Celeste_AreaData___c_STATIC_FIELDS__.__9 = frame__.stack0_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.AreaData.<>c..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AreaData___c__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_AreaData___c* stack0_0__;
} Celeste_AreaData___c__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AreaData___c__ctor(Celeste_AreaData___c* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AreaData___c__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.AreaData.<>c.<Load>b__39_0(Monocle.Scene,System.Boolean,System.Action)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AreaData___c__Load_b__39_0__Monocle_Scene_System_Boolean_System_Action_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Scene* stack0_0__;
    Celeste_CurtainWipe* stack0_1__;
    System_Action* stack2_0__;
} Celeste_AreaData___c__Load_b__39_0__Monocle_Scene_System_Boolean_System_Action_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AreaData___c__Load_b__39_0__Monocle_Scene_System_Boolean_System_Action(Celeste_AreaData___c* this__, Monocle_Scene* scene, bool wipeIn, System_Action* onComplete)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AreaData___c__Load_b__39_0__Monocle_Scene_System_Boolean_System_Action_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = scene;
    stack1_0__ = wipeIn;
    frame__.stack2_0__ = onComplete;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CurtainWipe);
    Celeste_CurtainWipe__ctor__Monocle_Scene_System_Boolean_System_Action(frame__.stack0_1__, frame__.stack0_0__, stack1_0__, frame__.stack2_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.AreaData.<>c.<Load>b__39_1(Monocle.Scene,System.Boolean,System.Action)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AreaData___c__Load_b__39_1__Monocle_Scene_System_Boolean_System_Action_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Scene* stack0_0__;
    Celeste_AngledWipe* stack0_1__;
    System_Action* stack2_0__;
} Celeste_AreaData___c__Load_b__39_1__Monocle_Scene_System_Boolean_System_Action_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AreaData___c__Load_b__39_1__Monocle_Scene_System_Boolean_System_Action(Celeste_AreaData___c* this__, Monocle_Scene* scene, bool wipeIn, System_Action* onComplete)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AreaData___c__Load_b__39_1__Monocle_Scene_System_Boolean_System_Action_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = scene;
    stack1_0__ = wipeIn;
    frame__.stack2_0__ = onComplete;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_AngledWipe);
    Celeste_AngledWipe__ctor__Monocle_Scene_System_Boolean_System_Action(frame__.stack0_1__, frame__.stack0_0__, stack1_0__, frame__.stack2_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.AreaData.<>c.<Load>b__39_2(Monocle.Scene,System.Boolean,System.Action)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AreaData___c__Load_b__39_2__Monocle_Scene_System_Boolean_System_Action_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Scene* stack0_0__;
    Celeste_DreamWipe* stack0_1__;
    System_Action* stack2_0__;
} Celeste_AreaData___c__Load_b__39_2__Monocle_Scene_System_Boolean_System_Action_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AreaData___c__Load_b__39_2__Monocle_Scene_System_Boolean_System_Action(Celeste_AreaData___c* this__, Monocle_Scene* scene, bool wipeIn, System_Action* onComplete)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AreaData___c__Load_b__39_2__Monocle_Scene_System_Boolean_System_Action_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = scene;
    stack1_0__ = wipeIn;
    frame__.stack2_0__ = onComplete;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_DreamWipe);
    Celeste_DreamWipe__ctor__Monocle_Scene_System_Boolean_System_Action(frame__.stack0_1__, frame__.stack0_0__, stack1_0__, frame__.stack2_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.AreaData.<>c.<Load>b__39_3(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AreaData___c__Load_b__39_3__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* stack0_0__;
    Celeste_Session* stack0_1__;
    Celeste_OldSiteChaseMusicHandler* stack1_0__;
} Celeste_AreaData___c__Load_b__39_3__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AreaData___c__Load_b__39_3__Celeste_Level(Celeste_AreaData___c* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_AreaKey* stack0_2__;
    Celeste_AreaMode stack0_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AreaData___c__Load_b__39_3__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = level;
    frame__.stack0_1__ = frame__.stack0_0__->Session;
    stack0_2__ = &frame__.stack0_1__->Area;
    stack0_3__ = stack0_2__->Mode;
    if (stack0_3__ != 0) goto IL_001d;
    frame__.stack0_0__ = level;
    frame__.stack1_0__ = il2c_get_uninitialized_object(Celeste_OldSiteChaseMusicHandler);
    Celeste_OldSiteChaseMusicHandler__ctor(frame__.stack1_0__);
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_0__);
IL_001d:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.AreaData.<>c.<Load>b__39_4(Monocle.Scene,System.Boolean,System.Action)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AreaData___c__Load_b__39_4__Monocle_Scene_System_Boolean_System_Action_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Scene* stack0_0__;
    Celeste_KeyDoorWipe* stack0_1__;
    System_Action* stack2_0__;
} Celeste_AreaData___c__Load_b__39_4__Monocle_Scene_System_Boolean_System_Action_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AreaData___c__Load_b__39_4__Monocle_Scene_System_Boolean_System_Action(Celeste_AreaData___c* this__, Monocle_Scene* scene, bool wipeIn, System_Action* onComplete)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AreaData___c__Load_b__39_4__Monocle_Scene_System_Boolean_System_Action_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = scene;
    stack1_0__ = wipeIn;
    frame__.stack2_0__ = onComplete;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_KeyDoorWipe);
    Celeste_KeyDoorWipe__ctor__Monocle_Scene_System_Boolean_System_Action(frame__.stack0_1__, frame__.stack0_0__, stack1_0__, frame__.stack2_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.AreaData.<>c.<Load>b__39_5(Monocle.Scene,System.Boolean,System.Action)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AreaData___c__Load_b__39_5__Monocle_Scene_System_Boolean_System_Action_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Scene* stack0_0__;
    Celeste_WindWipe* stack0_1__;
    System_Action* stack2_0__;
} Celeste_AreaData___c__Load_b__39_5__Monocle_Scene_System_Boolean_System_Action_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AreaData___c__Load_b__39_5__Monocle_Scene_System_Boolean_System_Action(Celeste_AreaData___c* this__, Monocle_Scene* scene, bool wipeIn, System_Action* onComplete)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AreaData___c__Load_b__39_5__Monocle_Scene_System_Boolean_System_Action_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = scene;
    stack1_0__ = wipeIn;
    frame__.stack2_0__ = onComplete;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_WindWipe);
    Celeste_WindWipe__ctor__Monocle_Scene_System_Boolean_System_Action(frame__.stack0_1__, frame__.stack0_0__, stack1_0__, frame__.stack2_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.AreaData.<>c.<Load>b__39_6(Monocle.Scene,System.Boolean,System.Action)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AreaData___c__Load_b__39_6__Monocle_Scene_System_Boolean_System_Action_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Scene* stack0_0__;
    Celeste_DropWipe* stack0_1__;
    System_Action* stack2_0__;
} Celeste_AreaData___c__Load_b__39_6__Monocle_Scene_System_Boolean_System_Action_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AreaData___c__Load_b__39_6__Monocle_Scene_System_Boolean_System_Action(Celeste_AreaData___c* this__, Monocle_Scene* scene, bool wipeIn, System_Action* onComplete)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AreaData___c__Load_b__39_6__Monocle_Scene_System_Boolean_System_Action_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = scene;
    stack1_0__ = wipeIn;
    frame__.stack2_0__ = onComplete;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_DropWipe);
    Celeste_DropWipe__ctor__Monocle_Scene_System_Boolean_System_Action(frame__.stack0_1__, frame__.stack0_0__, stack1_0__, frame__.stack2_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.AreaData.<>c.<Load>b__39_7(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AreaData___c__Load_b__39_7__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* stack0_0__;
    Celeste_Session* stack0_1__;
    Celeste_SeekerEffectsController* stack1_0__;
    Celeste_TempleEndingMusicHandler* stack1_1__;
} Celeste_AreaData___c__Load_b__39_7__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AreaData___c__Load_b__39_7__Celeste_Level(Celeste_AreaData___c* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_AreaKey* stack0_2__;
    Celeste_AreaMode stack0_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AreaData___c__Load_b__39_7__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = level;
    frame__.stack1_0__ = il2c_get_uninitialized_object(Celeste_SeekerEffectsController);
    Celeste_SeekerEffectsController__ctor(frame__.stack1_0__);
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_0__);
    frame__.stack0_0__ = level;
    frame__.stack0_1__ = frame__.stack0_0__->Session;
    stack0_2__ = &frame__.stack0_1__->Area;
    stack0_3__ = stack0_2__->Mode;
    if (stack0_3__ != 0) goto IL_0028;
    frame__.stack0_0__ = level;
    frame__.stack1_1__ = il2c_get_uninitialized_object(Celeste_TempleEndingMusicHandler);
    Celeste_TempleEndingMusicHandler__ctor(frame__.stack1_1__);
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_1__);
IL_0028:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.AreaData.<>c.<Load>b__39_8(Monocle.Scene,System.Boolean,System.Action)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AreaData___c__Load_b__39_8__Monocle_Scene_System_Boolean_System_Action_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Scene* stack0_0__;
    Celeste_FallWipe* stack0_1__;
    System_Action* stack2_0__;
} Celeste_AreaData___c__Load_b__39_8__Monocle_Scene_System_Boolean_System_Action_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AreaData___c__Load_b__39_8__Monocle_Scene_System_Boolean_System_Action(Celeste_AreaData___c* this__, Monocle_Scene* scene, bool wipeIn, System_Action* onComplete)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AreaData___c__Load_b__39_8__Monocle_Scene_System_Boolean_System_Action_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = scene;
    stack1_0__ = wipeIn;
    frame__.stack2_0__ = onComplete;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_FallWipe);
    Celeste_FallWipe__ctor__Monocle_Scene_System_Boolean_System_Action(frame__.stack0_1__, frame__.stack0_0__, stack1_0__, frame__.stack2_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.AreaData.<>c.<Load>b__39_9(Monocle.Scene,System.Boolean,System.Action)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AreaData___c__Load_b__39_9__Monocle_Scene_System_Boolean_System_Action_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Scene* stack0_0__;
    Celeste_MountainWipe* stack0_1__;
    System_Action* stack2_0__;
} Celeste_AreaData___c__Load_b__39_9__Monocle_Scene_System_Boolean_System_Action_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AreaData___c__Load_b__39_9__Monocle_Scene_System_Boolean_System_Action(Celeste_AreaData___c* this__, Monocle_Scene* scene, bool wipeIn, System_Action* onComplete)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AreaData___c__Load_b__39_9__Monocle_Scene_System_Boolean_System_Action_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = scene;
    stack1_0__ = wipeIn;
    frame__.stack2_0__ = onComplete;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_MountainWipe);
    Celeste_MountainWipe__ctor__Monocle_Scene_System_Boolean_System_Action(frame__.stack0_1__, frame__.stack0_0__, stack1_0__, frame__.stack2_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.AreaData.<>c.<Load>b__39_10(Monocle.Scene,System.Boolean,System.Action)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AreaData___c__Load_b__39_10__Monocle_Scene_System_Boolean_System_Action_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Scene* stack0_0__;
    Celeste_CurtainWipe* stack0_1__;
    System_Action* stack2_0__;
} Celeste_AreaData___c__Load_b__39_10__Monocle_Scene_System_Boolean_System_Action_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AreaData___c__Load_b__39_10__Monocle_Scene_System_Boolean_System_Action(Celeste_AreaData___c* this__, Monocle_Scene* scene, bool wipeIn, System_Action* onComplete)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AreaData___c__Load_b__39_10__Monocle_Scene_System_Boolean_System_Action_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = scene;
    stack1_0__ = wipeIn;
    frame__.stack2_0__ = onComplete;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CurtainWipe);
    Celeste_CurtainWipe__ctor__Monocle_Scene_System_Boolean_System_Action(frame__.stack0_1__, frame__.stack0_0__, stack1_0__, frame__.stack2_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.AreaData.<>c.<Load>b__39_11(Monocle.Scene,System.Boolean,System.Action)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AreaData___c__Load_b__39_11__Monocle_Scene_System_Boolean_System_Action_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Scene* stack0_0__;
    Celeste_HeartWipe* stack0_1__;
    System_Action* stack2_0__;
} Celeste_AreaData___c__Load_b__39_11__Monocle_Scene_System_Boolean_System_Action_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AreaData___c__Load_b__39_11__Monocle_Scene_System_Boolean_System_Action(Celeste_AreaData___c* this__, Monocle_Scene* scene, bool wipeIn, System_Action* onComplete)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AreaData___c__Load_b__39_11__Monocle_Scene_System_Boolean_System_Action_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = scene;
    stack1_0__ = wipeIn;
    frame__.stack2_0__ = onComplete;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_HeartWipe);
    Celeste_HeartWipe__ctor__Monocle_Scene_System_Boolean_System_Action(frame__.stack0_1__, frame__.stack0_0__, stack1_0__, frame__.stack2_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.AreaData.<>c.<Load>b__39_12(Monocle.Scene,System.Boolean,System.Action)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_AreaData___c__Load_b__39_12__Monocle_Scene_System_Boolean_System_Action_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Scene* stack0_0__;
    Celeste_StarfieldWipe* stack0_1__;
    System_Action* stack2_0__;
} Celeste_AreaData___c__Load_b__39_12__Monocle_Scene_System_Boolean_System_Action_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_AreaData___c__Load_b__39_12__Monocle_Scene_System_Boolean_System_Action(Celeste_AreaData___c* this__, Monocle_Scene* scene, bool wipeIn, System_Action* onComplete)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_AreaData___c__Load_b__39_12__Monocle_Scene_System_Boolean_System_Action_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = scene;
    stack1_0__ = wipeIn;
    frame__.stack2_0__ = onComplete;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_StarfieldWipe);
    Celeste_StarfieldWipe__ctor__Monocle_Scene_System_Boolean_System_Action(frame__.stack0_1__, frame__.stack0_0__, stack1_0__, frame__.stack2_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_AreaData___c, "Celeste.AreaData+<>c", IL2C_TYPE_REFERENCE, sizeof(Celeste_AreaData___c), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
