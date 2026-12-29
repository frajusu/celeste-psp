// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.ReturnMapHint

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ReturnMapHint

extern /* private */ Monocle_MTexture* Celeste_ReturnMapHint_GetCheckpointPreview__Celeste_AreaKey_System_String(Celeste_ReturnMapHint* this__, Celeste_AreaKey area, System_String* level);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.ReturnMapHint

///////////////////////////////////////
// [3] Celeste.ReturnMapHint..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ReturnMapHint__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ReturnMapHint* stack0_0__;
    Monocle_BitTag* stack1_0__;
} Celeste_ReturnMapHint__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ReturnMapHint__ctor(Celeste_ReturnMapHint* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ReturnMapHint__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = *Celeste_Tags_HUD_REF__;
    stack1_1__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_0__);
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.ReturnMapHint.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ReturnMapHint_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Session* session;
    System_Collections_Generic_HashSet_String_* checkpoints;
    Celeste_CheckpointData* checkpointData;
    Celeste_ModeProperties* modeProperties;
    System_String* text;
    il2c_arraytype(Celeste_CheckpointData)* local6__;
    Celeste_CheckpointData* checkpointData2;
    Celeste_ReturnMapHint* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Level* stack0_2__;
    Celeste_Session* stack0_3__;
    Celeste_SaveData* stack0_5__;
    System_Collections_Generic_HashSet_String_* stack0_6__;
    System_Collections_Generic_List_AreaData_* stack0_8__;
    Celeste_AreaData* stack0_9__;
    il2c_arraytype(Celeste_ModeProperties)* stack0_10__;
    Celeste_ModeProperties* stack0_11__;
    il2c_arraytype(Celeste_CheckpointData)* stack0_12__;
    System_String* stack0_15__;
    Celeste_CheckpointData* stack0_16__;
    Monocle_Atlas* stack0_17__;
    Monocle_Scene* stack1_0__;
    System_String* stack1_4__;
    Monocle_Atlas* stack1_5__;
    Monocle_MTexture* stack1_6__;
    il2c_arraytype(Celeste_CheckpointData)* stack1_7__;
    Celeste_CheckpointData* stack1_9__;
    Celeste_CheckpointData* stack2_0__;
    System_String* stack2_1__;
} Celeste_ReturnMapHint_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ReturnMapHint_Added__Monocle_Scene(Celeste_ReturnMapHint* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Celeste_AreaKey area;
    memset(&area, 0x00, sizeof area);
    int32_t local7__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_AreaKey stack0_4__;
    untyped_ptr stack0_7__;
    int32_t stack0_13__;
    Celeste_AreaKey* stack0_14__;
    bool stack0_18__;
    Celeste_AreaKey stack1_1__;
    int32_t stack1_2__;
    Celeste_AreaMode stack1_3__;
    uintptr_t stack1_8__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ReturnMapHint_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 29 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Added__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    frame__.stack0_3__ = frame__.stack0_2__->Session;
    frame__.session = frame__.stack0_3__;
    frame__.stack0_3__ = frame__.session;
    stack0_4__ = frame__.stack0_3__->Area;
    area = stack0_4__;
    frame__.stack0_5__ = *Celeste_SaveData_Instance_REF__;
    stack1_1__ = area;
    frame__.stack0_6__ = Celeste_SaveData_GetCheckpoints__Celeste_AreaKey(frame__.stack0_5__, stack1_1__);
    frame__.checkpoints = frame__.stack0_6__;
    stack0_7__ = NULL;
    frame__.checkpointData = (Celeste_CheckpointData*)stack0_7__;
    frame__.stack0_8__ = *Celeste_AreaData_Areas_REF__;
    stack1_1__ = area;
    stack1_2__ = stack1_1__.ID;
    frame__.stack0_9__ = System_Collections_Generic_List_AreaData__get_Item__System_Int32(frame__.stack0_8__, stack1_2__);
    frame__.stack0_10__ = frame__.stack0_9__->Mode;
    stack1_1__ = area;
    stack1_3__ = stack1_1__.Mode;
    frame__.stack0_11__ = il2c_array_item(frame__.stack0_10__, Celeste_ModeProperties*, stack1_3__);
    frame__.modeProperties = frame__.stack0_11__;
    frame__.stack0_11__ = frame__.modeProperties;
    frame__.stack0_12__ = frame__.stack0_11__->Checkpoints;
    if (frame__.stack0_12__ == NULL) goto IL_009d;
    frame__.stack0_11__ = frame__.modeProperties;
    frame__.stack0_12__ = frame__.stack0_11__->Checkpoints;
    frame__.local6__ = frame__.stack0_12__;
    stack0_13__ = 0;
    local7__ = stack0_13__;
    goto IL_0095;
IL_0062:
    frame__.stack0_12__ = frame__.local6__;
    stack1_2__ = local7__;
    frame__.stack0_16__ = il2c_array_item(frame__.stack0_12__, Celeste_CheckpointData*, stack1_2__);
    frame__.checkpointData2 = frame__.stack0_16__;
    frame__.stack0_3__ = frame__.session;
    frame__.stack0_6__ = frame__.stack0_3__->LevelFlags;
    frame__.stack1_9__ = frame__.checkpointData2;
    frame__.stack1_4__ = frame__.stack1_9__->Level;
    stack0_18__ = System_Collections_Generic_HashSet_String__Contains__System_String(frame__.stack0_6__, frame__.stack1_4__);
    if (stack0_18__ == false) goto IL_008f;
    frame__.stack0_6__ = frame__.checkpoints;
    frame__.stack1_9__ = frame__.checkpointData2;
    frame__.stack1_4__ = frame__.stack1_9__->Level;
    stack0_18__ = System_Collections_Generic_HashSet_String__Contains__System_String(frame__.stack0_6__, frame__.stack1_4__);
    if (stack0_18__ == false) goto IL_008f;
    frame__.stack0_16__ = frame__.checkpointData2;
    frame__.checkpointData = frame__.stack0_16__;
IL_008f:
    stack0_13__ = local7__;
    stack1_2__ = 1;
    stack0_13__ = stack0_13__ + stack1_2__;
    local7__ = stack0_13__;
IL_0095:
    stack0_13__ = local7__;
    frame__.stack1_7__ = frame__.local6__;
    stack1_8__ = (uintptr_t)frame__.stack1_7__->Length;
    stack1_2__ = (int32_t)stack1_8__;
    if (stack0_13__ < stack1_2__) goto IL_0062;
IL_009d:
    stack0_14__ = &area;
    frame__.stack0_15__ = Celeste_AreaKey_ToString(stack0_14__);
    frame__.text = frame__.stack0_15__;
    frame__.stack0_16__ = frame__.checkpointData;
    if (frame__.stack0_16__ == NULL) goto IL_00c3;
    frame__.stack0_15__ = frame__.text;
    frame__.stack1_4__ = Scan_string233__;
    frame__.stack2_0__ = frame__.checkpointData;
    frame__.stack2_1__ = frame__.stack2_0__->Level;
    frame__.stack0_15__ = System_String_Concat__System_String_System_String_System_String(frame__.stack0_15__, frame__.stack1_4__, frame__.stack2_1__);
    frame__.text = frame__.stack0_15__;
IL_00c3:
    frame__.stack0_17__ = *Celeste_MTN_Checkpoints_REF__;
    frame__.stack1_4__ = frame__.text;
    stack0_18__ = Monocle_Atlas_Has__System_String(frame__.stack0_17__, frame__.stack1_4__);
    if (stack0_18__ == false) goto IL_00e3;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = *Celeste_MTN_Checkpoints_REF__;
    frame__.stack2_1__ = frame__.text;
    frame__.stack1_6__ = Monocle_Atlas_get_Item__System_String(frame__.stack1_5__, frame__.stack2_1__);
    frame__.stack0_0__->checkpoint = frame__.stack1_6__;
IL_00e3:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.ReturnMapHint.GetCheckpointPreviewName(Celeste.AreaKey,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ReturnMapHint_GetCheckpointPreviewName__Celeste_AreaKey_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_ReturnMapHint_GetCheckpointPreviewName__Celeste_AreaKey_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Celeste_ReturnMapHint_GetCheckpointPreviewName__Celeste_AreaKey_System_String(Celeste_AreaKey area, System_String* level)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ReturnMapHint_GetCheckpointPreviewName__Celeste_AreaKey_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string4364__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.ReturnMapHint.GetCheckpointPreview(Celeste.AreaKey,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ReturnMapHint_GetCheckpointPreview__Celeste_AreaKey_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_ReturnMapHint_GetCheckpointPreview__Celeste_AreaKey_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_MTexture* Celeste_ReturnMapHint_GetCheckpointPreview__Celeste_AreaKey_System_String(Celeste_ReturnMapHint* this__, Celeste_AreaKey area, System_String* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ReturnMapHint_GetCheckpointPreview__Celeste_AreaKey_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string4365__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.ReturnMapHint.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ReturnMapHint_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* mTexture;
    System_String* text;
    Monocle_MTexture* mTexture2;
    Monocle_Atlas* stack0_0__;
    Monocle_MTexture* stack0_1__;
    System_String* stack0_2__;
    Celeste_ReturnMapHint* stack0_5__;
    System_String* stack1_0__;
    Celeste_ReturnMapHint* stack1_3__;
    Monocle_MTexture* stack1_4__;
    Monocle_MTexture* stack3_2__;
} Celeste_ReturnMapHint_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ReturnMapHint_Render(Celeste_ReturnMapHint* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;
    float num2 = 0.0f;
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    float num3 = 0.0f;
    float num4 = 0.0f;
    Microsoft_Xna_Framework_Vector2 val2;
    memset(&val2, 0x00, sizeof val2);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_3__;
    float stack0_4__;
    int32_t stack0_6__;
    Microsoft_Xna_Framework_Vector2* stack0_7__;
    float* stack0_8__;
    untyped_ptr stack1_1__;
    float stack1_2__;
    Microsoft_Xna_Framework_Rectangle stack1_5__;
    int32_t stack1_6__;
    Microsoft_Xna_Framework_Vector2 stack1_7__;
    float* stack1_8__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    Microsoft_Xna_Framework_Color stack2_2__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    int32_t stack3_3__;
    float stack4_0__;
    Microsoft_Xna_Framework_Color stack4_1__;
    float stack5_0__;
    Microsoft_Xna_Framework_Color stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ReturnMapHint_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_GFX_Gui_REF__;
    frame__.stack1_0__ = Scan_string3210__;
    frame__.stack0_1__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.mTexture = frame__.stack0_1__;
    frame__.stack0_2__ = Scan_string4366__;
    stack1_1__ = NULL;
    frame__.stack0_2__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack0_2__, (Celeste_Language*)stack1_1__);
    frame__.text = frame__.stack0_2__;
    frame__.stack0_0__ = *Celeste_MTN_Checkpoints_REF__;
    frame__.stack1_0__ = Scan_string3788__;
    frame__.stack0_1__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.mTexture2 = frame__.stack0_1__;
    frame__.stack0_2__ = frame__.text;
    stack0_3__ = Celeste_ActiveFont_Measure__System_String(frame__.stack0_2__);
    stack0_4__ = stack0_3__.X;
    stack1_2__ = 0.75f;
    stack0_4__ = stack0_4__ * stack1_2__;
    num = stack0_4__;
    frame__.stack0_5__ = this__;
    frame__.stack0_1__ = frame__.stack0_5__->checkpoint;
    if (frame__.stack0_1__ == NULL) goto IL_019a;
    frame__.stack0_1__ = frame__.mTexture2;
    stack0_6__ = Monocle_MTexture_get_Width(frame__.stack0_1__);
    stack0_4__ = (float)stack0_6__;
    stack1_2__ = 0.25f;
    stack0_4__ = stack0_4__ * stack1_2__;
    num2 = stack0_4__;
    stack0_7__ = &val;
    memset(stack0_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_7__ = &val;
    stack1_2__ = 1920.0f;
    stack2_0__ = num;
    stack1_2__ = stack1_2__ - stack2_0__;
    stack2_0__ = num2;
    stack1_2__ = stack1_2__ - stack2_0__;
    stack2_0__ = 64.0f;
    stack1_2__ = stack1_2__ - stack2_0__;
    stack2_0__ = 2.0f;
    stack1_2__ = stack1_2__ / stack2_0__;
    stack2_0__ = 730.0f;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_7__, stack1_2__, stack2_0__);
    stack0_4__ = 720.0f;
    frame__.stack1_3__ = this__;
    frame__.stack1_4__ = frame__.stack1_3__->checkpoint;
    stack1_5__ = Monocle_MTexture_get_ClipRect(frame__.stack1_4__);
    stack1_6__ = stack1_5__.Width;
    stack1_2__ = (float)stack1_6__;
    stack0_4__ = stack0_4__ / stack1_2__;
    num3 = stack0_4__;
    frame__.stack0_2__ = frame__.text;
    stack1_7__ = val;
    stack2_0__ = num;
    stack3_0__ = 2.0f;
    stack2_0__ = stack2_0__ / stack3_0__;
    stack3_0__ = 0.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack1_7__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_7__, stack2_1__);
    stack2_0__ = 0.5f;
    stack3_0__ = 0.5f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack3_1__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack4_0__ = 0.75f;
    stack3_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_1__, stack4_0__);
    stack4_1__ = Microsoft_Xna_Framework_Color_get_LightGray();
    stack5_0__ = 2.0f;
    stack6_0__ = Microsoft_Xna_Framework_Color_get_Black();
    Celeste_ActiveFont_DrawOutline__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color(frame__.stack0_2__, stack1_7__, stack2_1__, stack3_1__, stack4_1__, stack5_0__, stack6_0__);
    stack0_7__ = &val;
    stack0_8__ = &stack0_7__->X;
    stack1_8__ = stack0_8__;
    stack1_2__ = *stack1_8__;
    stack2_0__ = num;
    stack3_0__ = 64.0f;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack1_2__ = stack1_2__ + stack2_0__;
    *stack0_8__ = stack1_2__;
    frame__.stack0_1__ = frame__.mTexture2;
    stack1_7__ = val;
    stack2_0__ = num2;
    stack3_0__ = 2.0f;
    stack2_0__ = stack2_0__ / stack3_0__;
    stack3_0__ = 0.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack1_7__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_7__, stack2_1__);
    stack2_2__ = Microsoft_Xna_Framework_Color_get_White();
    stack3_0__ = 0.25f;
    stack4_0__ = 0.1f;
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single(frame__.stack0_1__, stack1_7__, stack2_2__, stack3_0__, stack4_0__);
    frame__.stack0_5__ = this__;
    frame__.stack0_1__ = frame__.stack0_5__->checkpoint;
    stack1_7__ = val;
    stack2_0__ = num2;
    stack3_0__ = 2.0f;
    stack2_0__ = stack2_0__ / stack3_0__;
    stack3_0__ = 0.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack1_7__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_7__, stack2_1__);
    stack2_2__ = Microsoft_Xna_Framework_Color_get_White();
    stack3_0__ = 0.25f;
    stack4_0__ = num3;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack4_0__ = 0.1f;
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single(frame__.stack0_1__, stack1_7__, stack2_2__, stack3_0__, stack4_0__);
    frame__.stack0_1__ = frame__.mTexture;
    stack1_7__ = val;
    stack2_0__ = num2;
    stack3_0__ = 0.8f;
    stack2_0__ = stack2_0__ * stack3_0__;
    frame__.stack3_2__ = frame__.mTexture2;
    stack3_3__ = Monocle_MTexture_get_Height(frame__.stack3_2__);
    stack3_0__ = (float)stack3_3__;
    stack4_0__ = 0.25f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack4_0__ = 0.5f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack4_0__ = 0.8f;
    stack3_0__ = stack3_0__ * stack4_0__;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack1_7__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_7__, stack2_1__);
    stack2_2__ = Microsoft_Xna_Framework_Color_get_White();
    stack3_0__ = 0.75f;
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single(frame__.stack0_1__, stack1_7__, stack2_2__, stack3_0__);
    il2c_return_unlink(&frame__);
IL_019a:
    frame__.stack0_1__ = frame__.mTexture;
    stack0_6__ = Monocle_MTexture_get_Width(frame__.stack0_1__);
    stack0_4__ = (float)stack0_6__;
    stack1_2__ = 0.75f;
    stack0_4__ = stack0_4__ * stack1_2__;
    num4 = stack0_4__;
    stack0_7__ = &val2;
    memset(stack0_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_7__ = &val2;
    stack1_2__ = 1920.0f;
    stack2_0__ = num;
    stack1_2__ = stack1_2__ - stack2_0__;
    stack2_0__ = num4;
    stack1_2__ = stack1_2__ - stack2_0__;
    stack2_0__ = 64.0f;
    stack1_2__ = stack1_2__ - stack2_0__;
    stack2_0__ = 2.0f;
    stack1_2__ = stack1_2__ / stack2_0__;
    stack2_0__ = 730.0f;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_7__, stack1_2__, stack2_0__);
    frame__.stack0_2__ = frame__.text;
    stack1_7__ = val2;
    stack2_0__ = num;
    stack3_0__ = 2.0f;
    stack2_0__ = stack2_0__ / stack3_0__;
    stack3_0__ = 0.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack1_7__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_7__, stack2_1__);
    stack2_0__ = 0.5f;
    stack3_0__ = 0.5f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack3_1__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack4_0__ = 0.75f;
    stack3_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_1__, stack4_0__);
    stack4_1__ = Microsoft_Xna_Framework_Color_get_LightGray();
    stack5_0__ = 2.0f;
    stack6_0__ = Microsoft_Xna_Framework_Color_get_Black();
    Celeste_ActiveFont_DrawOutline__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color(frame__.stack0_2__, stack1_7__, stack2_1__, stack3_1__, stack4_1__, stack5_0__, stack6_0__);
    stack0_7__ = &val2;
    stack0_8__ = &stack0_7__->X;
    stack1_8__ = stack0_8__;
    stack1_2__ = *stack1_8__;
    stack2_0__ = num;
    stack3_0__ = 64.0f;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack1_2__ = stack1_2__ + stack2_0__;
    *stack0_8__ = stack1_2__;
    frame__.stack0_1__ = frame__.mTexture;
    stack1_7__ = val2;
    stack2_0__ = num4;
    stack3_0__ = 0.5f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack3_0__ = 0.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack1_7__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_7__, stack2_1__);
    stack2_2__ = Microsoft_Xna_Framework_Color_get_White();
    stack3_0__ = 0.75f;
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single(frame__.stack0_1__, stack1_7__, stack2_2__, stack3_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_ReturnMapHint_VTABLE_DECL__ Celeste_ReturnMapHint_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_ReturnMapHint_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_ReturnMapHint_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_ReturnMapHint_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_ReturnMapHint, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_ReturnMapHint_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_ReturnMapHint, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_ReturnMapHint, "Celeste.ReturnMapHint", IL2C_TYPE_REFERENCE, sizeof(Celeste_ReturnMapHint), Monocle_Entity, 1, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ReturnMapHint, checkpoint)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_ReturnMapHint, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_ReturnMapHint, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
