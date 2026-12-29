// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>
extern int32_t mgrt_bg_disabled(void);
extern int32_t mgrt_anim_disabled(void);

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.BigWaterfall

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.BigWaterfall.Layers

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Enum)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_BigWaterfall_Layers, "Celeste.BigWaterfall+Layers", IL2C_TYPE_INTEGER, sizeof(Celeste_BigWaterfall_Layers), System_Enum, 0, 0)
    (uintptr_t)2,
    (uintptr_t)(intptr_t)(0), (uintptr_t)"FG",
    (uintptr_t)(intptr_t)(1), (uintptr_t)"BG",
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.BigWaterfall

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BigWaterfall

extern /* private */ Microsoft_Xna_Framework_Vector2 Celeste_BigWaterfall_get_RenderPosition(Celeste_BigWaterfall* this__);
extern /* private */ void Celeste_BigWaterfall___ctor_b__13_0__System_Single(Celeste_BigWaterfall* this__, float f);
extern /* private */ void Celeste_BigWaterfall___ctor_b__13_1__System_Single(Celeste_BigWaterfall* this__, float f);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.BigWaterfall

///////////////////////////////////////
// [3] Celeste.BigWaterfall.get_RenderPosition()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BigWaterfall_get_RenderPosition_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BigWaterfall* stack0_0__;
    Celeste_BigWaterfall* stack1_0__;
    Monocle_Scene* stack1_1__;
    Celeste_Level* stack1_2__;
    Monocle_Camera* stack1_3__;
} Celeste_BigWaterfall_get_RenderPosition_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Celeste_BigWaterfall_get_RenderPosition(Celeste_BigWaterfall* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BigWaterfall_get_RenderPosition_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack1_0__);
    frame__.stack1_2__ = il2c_isinst(frame__.stack1_1__, Celeste_Level);
    frame__.stack1_3__ = frame__.stack1_2__->Camera;
    stack1_4__ = Monocle_Camera_get_Position(frame__.stack1_3__);
    stack2_0__ = 160.0f;
    stack3_0__ = 90.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_1__);
    stack0_1__ = Celeste_BigWaterfall_RenderPositionAtCamera__Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, stack1_4__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.BigWaterfall..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BigWaterfall__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SoundSource* local0__;
    Celeste_BigWaterfall* stack0_0__;
    System_Collections_Generic_List_Single_* stack0_2__;
    Celeste_SoundSource* stack0_3__;
    System_Random* stack0_5__;
    System_Collections_Generic_List_Single_* stack1_0__;
    Celeste_EntityData* stack1_1__;
    Monocle_BitTag* stack1_3__;
    Celeste_BigWaterfall* stack1_8__;
    System_Action* stack1_9__;
    Celeste_DisplacementRenderHook* stack1_10__;
    Celeste_SoundSource* stack1_11__;
    System_String* stack1_12__;
    Celeste_TransitionListener* stack1_13__;
    System_String* stack2_1__;
    System_Random* stack2_2__;
    Celeste_SoundSource* stack2_5__;
    Celeste_TransitionListener* stack2_7__;
    Celeste_SoundSource* stack3_2__;
    System_Random* stack3_3__;
    Celeste_BigWaterfall* stack3_4__;
    System_Action_Single_* stack3_5__;
} Celeste_BigWaterfall__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BigWaterfall__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_BigWaterfall* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;
    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_BigWaterfall_Layers stack0_1__;
    float stack0_4__;
    int32_t stack0_6__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    int32_t stack1_4__;
    Celeste_BigWaterfall_Layers stack1_5__;
    float stack1_6__;
    Microsoft_Xna_Framework_Color stack1_7__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    float stack2_3__;
    intptr_t stack2_4__;
    untyped_ptr stack2_6__;
    int32_t stack3_0__;
    float stack3_1__;
    float stack4_0__;
    intptr_t stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BigWaterfall__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 22 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Single_);
    System_Collections_Generic_List_Single___ctor(frame__.stack1_0__);
    frame__.stack0_0__->lines = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = data;
    stack1_2__ = frame__.stack1_1__->Position;
    stack2_0__ = offset;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_0__);
    Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = *Celeste_Tags_TransitionUpdate_REF__;
    stack1_4__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_3__);
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = data;
    frame__.stack2_1__ = Scan_string1134__;
    stack3_0__ = 1;
    stack1_5__ = Celeste_EntityData_Enum_BigWaterfall_Layers___System_String_Celeste_BigWaterfall_Layers(frame__.stack1_1__, frame__.stack2_1__, (Celeste_BigWaterfall_Layers)stack3_0__);
    frame__.stack0_0__->layer = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = data;
    stack1_4__ = frame__.stack1_1__->Width;
    stack1_6__ = (float)stack1_4__;
    frame__.stack0_0__->width = stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = data;
    stack1_4__ = frame__.stack1_1__->Height;
    stack1_6__ = (float)stack1_4__;
    frame__.stack0_0__->height = stack1_6__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->layer;
    if (stack0_1__ != 0) goto IL_010f;
    frame__.stack0_0__ = this__;
    stack1_4__ = -49900;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_6__ = 0.1f;
    frame__.stack2_2__ = *Monocle_Calc_Random_REF__;
    stack2_3__ = Monocle_Calc_NextFloat__System_Random(frame__.stack2_2__);
    stack3_1__ = 0.2f;
    stack2_3__ = stack2_3__ * stack3_1__;
    stack1_6__ = stack1_6__ + stack2_3__;
    frame__.stack0_0__->parallax = stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_7__ = *Celeste_Water_SurfaceColor_REF__;
    frame__.stack0_0__->surfaceColor = stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_7__ = *Celeste_Water_FillColor_REF__;
    frame__.stack0_0__->fillColor = stack1_7__;
    frame__.stack0_0__ = this__;
    frame__.stack1_8__ = this__;
    stack2_4__ = (intptr_t)Celeste_BigWaterfall_RenderDisplacement;
    frame__.stack1_9__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack1_8__, stack2_4__);
    frame__.stack1_10__ = il2c_get_uninitialized_object(Celeste_DisplacementRenderHook);
    Celeste_DisplacementRenderHook__ctor__System_Action(frame__.stack1_10__, frame__.stack1_9__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_10__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->lines;
    stack1_6__ = 3.0f;
    System_Collections_Generic_List_Single__Add__System_Single(frame__.stack0_2__, stack1_6__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->lines;
    frame__.stack1_8__ = this__;
    stack1_6__ = frame__.stack1_8__->width;
    stack2_3__ = 4.0f;
    stack1_6__ = stack1_6__ - stack2_3__;
    System_Collections_Generic_List_Single__Add__System_Single(frame__.stack0_2__, stack1_6__);
    frame__.stack0_0__ = this__;
    frame__.stack1_8__ = this__;
    frame__.stack2_5__ = il2c_get_uninitialized_object(Celeste_SoundSource);
    Celeste_SoundSource__ctor(frame__.stack2_5__);
    frame__.stack3_2__ = frame__.stack2_5__;
    frame__.local0__ = frame__.stack3_2__;
    frame__.stack1_8__->loopingSfx = frame__.stack2_5__;
    frame__.stack1_11__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_11__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->loopingSfx;
    frame__.stack1_12__ = Scan_string1200__;
    stack2_6__ = NULL;
    stack3_1__ = 0.0f;
    frame__.stack0_3__ = Celeste_SoundSource_Play__System_String_System_String_System_Single(frame__.stack0_3__, frame__.stack1_12__, (System_String*)stack2_6__, stack3_1__);
    goto IL_0197;
IL_010f:
    frame__.stack0_0__ = this__;
    stack1_4__ = 10010;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_6__ = 0.0f;
    stack2_3__ = 0.7f;
    frame__.stack3_3__ = *Monocle_Calc_Random_REF__;
    stack3_1__ = Monocle_Calc_NextFloat__System_Random(frame__.stack3_3__);
    stack4_0__ = 0.2f;
    stack3_1__ = stack3_1__ * stack4_0__;
    stack2_3__ = stack2_3__ + stack3_1__;
    stack1_6__ = stack1_6__ - stack2_3__;
    frame__.stack0_0__->parallax = stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack1_12__ = Scan_string1201__;
    stack1_7__ = Monocle_Calc_HexToColor__System_String(frame__.stack1_12__);
    stack2_3__ = 0.5f;
    stack1_7__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack1_7__, stack2_3__);
    frame__.stack0_0__->surfaceColor = stack1_7__;
    frame__.stack0_0__ = this__;
    frame__.stack1_12__ = Scan_string1202__;
    stack1_7__ = Monocle_Calc_HexToColor__System_String(frame__.stack1_12__);
    stack2_3__ = 0.3f;
    stack1_7__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack1_7__, stack2_3__);
    frame__.stack0_0__->fillColor = stack1_7__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->lines;
    stack1_6__ = 6.0f;
    System_Collections_Generic_List_Single__Add__System_Single(frame__.stack0_2__, stack1_6__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->lines;
    frame__.stack1_8__ = this__;
    stack1_6__ = frame__.stack1_8__->width;
    stack2_3__ = 7.0f;
    stack1_6__ = stack1_6__ - stack2_3__;
    System_Collections_Generic_List_Single__Add__System_Single(frame__.stack0_2__, stack1_6__);
IL_0197:
    frame__.stack0_0__ = this__;
    stack1_6__ = 1.0f;
    frame__.stack0_0__->fade = stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack1_13__ = il2c_get_uninitialized_object(Celeste_TransitionListener);
    Celeste_TransitionListener__ctor(frame__.stack1_13__);
    frame__.stack2_7__ = frame__.stack1_13__;
    frame__.stack3_4__ = this__;
    stack4_1__ = (intptr_t)Celeste_BigWaterfall___ctor_b__13_0__System_Single;
    frame__.stack3_5__ = il2c_new_delegate(System_Action_Single_, (System_Object*)frame__.stack3_4__, stack4_1__);
    frame__.stack2_7__->OnIn = frame__.stack3_5__;
    frame__.stack2_7__ = frame__.stack1_13__;
    frame__.stack3_4__ = this__;
    stack4_1__ = (intptr_t)Celeste_BigWaterfall___ctor_b__13_1__System_Single;
    frame__.stack3_5__ = il2c_new_delegate(System_Action_Single_, (System_Object*)frame__.stack3_4__, stack4_1__);
    frame__.stack2_7__->OnOut = frame__.stack3_5__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_13__);
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->width;
    stack1_6__ = 16.0f;
    if (!(stack0_4__ > stack1_6__)) goto IL_0229;
    frame__.stack0_5__ = *Monocle_Calc_Random_REF__;
    frame__.stack1_8__ = this__;
    stack1_6__ = frame__.stack1_8__->width;
    stack2_3__ = 16.0f;
    stack1_6__ = stack1_6__ / stack2_3__;
    stack1_4__ = (int32_t)stack1_6__;
    stack0_6__ = frame__.stack0_5__->vptr0__->Next__System_Int32(frame__.stack0_5__, stack1_4__);
    num = stack0_6__;
    stack0_6__ = 0;
    i = stack0_6__;
    goto IL_0225;
IL_01fa:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->lines;
    stack1_6__ = 8.0f;
    frame__.stack2_2__ = *Monocle_Calc_Random_REF__;
    frame__.stack3_4__ = this__;
    stack3_1__ = frame__.stack3_4__->width;
    stack4_0__ = 16.0f;
    stack3_1__ = stack3_1__ - stack4_0__;
    stack2_3__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack2_2__, stack3_1__);
    stack1_6__ = stack1_6__ + stack2_3__;
    System_Collections_Generic_List_Single__Add__System_Single(frame__.stack0_2__, stack1_6__);
    stack0_6__ = i;
    stack1_4__ = 1;
    stack0_6__ = stack0_6__ + stack1_4__;
    i = stack0_6__;
IL_0225:
    stack0_6__ = i;
    stack1_4__ = num;
    if (stack0_6__ < stack1_4__) goto IL_01fa;
IL_0229:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.BigWaterfall.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BigWaterfall_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BigWaterfall* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Level* stack0_2__;
    Monocle_Scene* stack1_0__;
} Celeste_BigWaterfall_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BigWaterfall_Added__Monocle_Scene(Celeste_BigWaterfall* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    float stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BigWaterfall_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Added__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    stack0_3__ = Celeste_Level_get_Transitioning(frame__.stack0_2__);
    if (stack0_3__ == false) goto IL_0024;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.0f;
    frame__.stack0_0__->fade = stack1_1__;
IL_0024:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.BigWaterfall.RenderPositionAtCamera(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BigWaterfall_RenderPositionAtCamera__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BigWaterfall* stack0_0__;
    Celeste_BigWaterfall* stack1_0__;
    Celeste_BigWaterfall* stack2_0__;
} Celeste_BigWaterfall_RenderPositionAtCamera__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Celeste_BigWaterfall_RenderPositionAtCamera__Microsoft_Xna_Framework_Vector2(Celeste_BigWaterfall* this__, Microsoft_Xna_Framework_Vector2 camera)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    Microsoft_Xna_Framework_Vector2 val2;
    memset(&val2, 0x00, sizeof val2);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;
    Celeste_BigWaterfall_Layers stack0_2__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    int32_t stack1_3__;
    float stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BigWaterfall_RenderPositionAtCamera__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Position;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->width;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->height;
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_2__, stack1_1__, stack2_1__);
    stack2_1__ = 2.0f;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Division__Microsoft_Xna_Framework_Vector2_System_Single(stack1_2__, stack2_1__);
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_2__);
    stack1_2__ = camera;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_2__);
    val = stack0_1__;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    val2 = stack0_1__;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->layer;
    stack1_3__ = 1;
    if (stack0_2__ != stack1_3__) goto IL_0050;
    stack0_1__ = val2;
    stack1_2__ = val;
    stack2_1__ = 0.6f;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_2__, stack2_1__);
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_2__);
    val2 = stack0_1__;
    goto IL_006a;
IL_0050:
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->layer;
    if (stack0_2__ != 0) goto IL_006a;
    stack0_1__ = val2;
    stack1_2__ = val;
    stack2_1__ = 0.2f;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_2__, stack2_1__);
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_2__);
    val2 = stack0_1__;
IL_006a:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Position;
    stack1_2__ = val2;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.BigWaterfall.RenderDisplacement()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BigWaterfall_RenderDisplacement_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BigWaterfall* stack0_0__;
    Celeste_BigWaterfall* stack1_0__;
    Celeste_BigWaterfall* stack2_0__;
    Celeste_BigWaterfall* stack3_0__;
} Celeste_BigWaterfall_RenderDisplacement_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BigWaterfall_RenderDisplacement(Celeste_BigWaterfall* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;
    float stack0_2__;
    float stack1_1__;
    float stack2_1__;
    float stack3_1__;
    float stack4_0__;
    Microsoft_Xna_Framework_Color stack4_1__;
    float stack5_0__;
    float stack6_0__;
    float stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BigWaterfall_RenderDisplacement_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_BigWaterfall_get_RenderPosition(frame__.stack0_0__);
    stack0_2__ = stack0_1__.X;
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_0__);
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->width;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->height;
    stack4_0__ = 0.5f;
    stack5_0__ = 0.5f;
    stack6_0__ = 1.0f;
    stack7_0__ = 1.0f;
    memset(&stack4_1__, 0x00, sizeof(Microsoft_Xna_Framework_Color));
    Microsoft_Xna_Framework_Color__ctor__System_Single_System_Single_System_Single_System_Single(&stack4_1__, stack4_0__, stack5_0__, stack6_0__, stack7_0__);
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_2__, stack1_1__, stack2_1__, stack3_1__, stack4_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.BigWaterfall.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BigWaterfall_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BigWaterfall* stack0_0__;
    Celeste_SoundSource* stack0_1__;
    Monocle_Scene* stack0_2__;
    Celeste_Level* stack0_3__;
    Monocle_Camera* stack0_4__;
    Celeste_BigWaterfall* stack1_0__;
    Celeste_BigWaterfall* stack2_1__;
    Celeste_BigWaterfall* stack3_1__;
    Celeste_BigWaterfall* stack4_0__;
} Celeste_BigWaterfall_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BigWaterfall_Update(Celeste_BigWaterfall* this__)
{
    if (mgrt_bg_disabled() || mgrt_anim_disabled()) return; /* cel_opt_skip */
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 position;
    memset(&position, 0x00, sizeof position);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_5__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    float stack3_0__;
    float stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BigWaterfall_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->sine;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->sine = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->loopingSfx;
    if (frame__.stack0_1__ == NULL) goto IL_0076;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_3__ = il2c_isinst(frame__.stack0_2__, Celeste_Level);
    frame__.stack0_4__ = frame__.stack0_3__->Camera;
    stack0_5__ = Monocle_Camera_get_Position(frame__.stack0_4__);
    position = stack0_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->loopingSfx;
    frame__.stack1_0__ = this__;
    stack1_2__ = Celeste_BigWaterfall_get_RenderPosition(frame__.stack1_0__);
    stack1_1__ = stack1_2__.X;
    frame__.stack2_1__ = this__;
    stack2_0__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_1__);
    stack1_1__ = stack1_1__ - stack2_0__;
    stack2_2__ = position;
    stack2_0__ = stack2_2__.Y;
    stack3_0__ = 90.0f;
    stack2_0__ = stack2_0__ + stack3_0__;
    frame__.stack3_1__ = this__;
    stack3_0__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack3_1__);
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->height;
    stack2_0__ = Monocle_Calc_Clamp__System_Single_System_Single_System_Single(stack2_0__, stack3_0__, stack4_1__);
    frame__.stack3_1__ = this__;
    stack3_0__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack3_1__);
    stack2_0__ = stack2_0__ - stack3_0__;
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_2__, stack1_1__, stack2_0__);
    frame__.stack0_1__->Position = stack1_2__;
IL_0076:
    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.BigWaterfall.Render()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_BigWaterfall_Render_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_BigWaterfall_Render_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BigWaterfall_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BigWaterfall* stack0_0__;
    System_Collections_Generic_List_Single_* stack0_5__;
    Monocle_Scene* stack0_8__;
    Celeste_Level* stack0_9__;
    Monocle_Camera* stack0_10__;
    Celeste_BigWaterfall* stack1_0__;
    Celeste_BigWaterfall* stack2_0__;
    Celeste_BigWaterfall* stack3_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local6___type__;
    const System_Collections_Generic_List_Single__Enumerator* local6___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_6___type__;
    const System_Collections_Generic_List_Single__Enumerator* stack0_6___value_ptr__;
} Celeste_BigWaterfall_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BigWaterfall_Render(Celeste_BigWaterfall* this__)
{
    if (mgrt_bg_disabled()) return; /* cel_opt_skip */
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile float x = 0.0f;
    volatile Microsoft_Xna_Framework_Color color;
    memset((void*)&color, 0x00, sizeof color);
    volatile Microsoft_Xna_Framework_Color color2;
    memset((void*)&color2, 0x00, sizeof color2);
    volatile Microsoft_Xna_Framework_Vector2 position;
    memset((void*)&position, 0x00, sizeof position);
    volatile int32_t num = 0;
    volatile float num3 = 0.0f;
    volatile System_Collections_Generic_List_Single__Enumerator local6__;
    memset((void*)&local6__, 0x00, sizeof local6__);
    volatile float line = 0.0f;
    volatile float num4 = 0.0f;
    volatile int32_t num5 = 0;
    volatile float line2 = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;
    float stack0_2__;
    Microsoft_Xna_Framework_Color stack0_3__;
    Celeste_BigWaterfall_Layers stack0_4__;
    System_Collections_Generic_List_Single__Enumerator stack0_6__;
    memset(&stack0_6__, 0, sizeof stack0_6__);
    System_Collections_Generic_List_Single__Enumerator* stack0_7__;
    int32_t stack0_11__;
    bool stack0_12__;
    double stack0_13__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    double stack1_3__;
    int32_t stack1_4__;
    float stack2_1__;
    int32_t stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    float stack3_1__;
    int32_t stack3_2__;
    Microsoft_Xna_Framework_Color stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BigWaterfall_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 8, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Single__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Single__Enumerator), NULL };
    frame__.local6___value_ptr__ = &local6__;
    frame__.stack0_6___value_ptr__ = &stack0_6__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_BigWaterfall_get_RenderPosition(frame__.stack0_0__);
    stack0_2__ = stack0_1__.X;
    x = stack0_2__;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->fillColor;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->fade;
    stack0_3__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack0_3__, stack1_1__);
    color = stack0_3__;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->surfaceColor;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->fade;
    stack0_3__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack0_3__, stack1_1__);
    color2 = stack0_3__;
    stack0_2__ = x;
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_0__);
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->width;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->height;
    stack4_0__ = color;
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_2__, stack1_1__, stack2_1__, stack3_1__, stack4_0__);
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->layer;
    if (stack0_4__ != 0) goto IL_00e4;
    stack0_2__ = x;
    stack1_1__ = 1.0f;
    stack0_2__ = stack0_2__ - stack1_1__;
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_0__);
    stack2_1__ = 3.0f;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->height;
    stack4_0__ = color2;
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_2__, stack1_1__, stack2_1__, stack3_1__, stack4_0__);
    stack0_2__ = x;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->width;
    stack0_2__ = stack0_2__ + stack1_1__;
    stack1_1__ = 2.0f;
    stack0_2__ = stack0_2__ - stack1_1__;
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_0__);
    stack2_1__ = 3.0f;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->height;
    stack4_0__ = color2;
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_2__, stack1_1__, stack2_1__, stack3_1__, stack4_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->lines;
    stack0_6__ = System_Collections_Generic_List_Single__GetEnumerator(frame__.stack0_5__);
    local6__ = stack0_6__;
    il2c_try(nest0, Celeste_BigWaterfall_Render_ExceptionFilter0__)
    {
        goto IL_00ca;
    IL_00a6:
        stack0_7__ = &local6__;
        stack0_2__ = System_Collections_Generic_List_Single__Enumerator_get_Current(stack0_7__);
        line = stack0_2__;
        stack0_2__ = x;
        stack1_1__ = line;
        stack0_2__ = stack0_2__ + stack1_1__;
        frame__.stack1_0__ = this__;
        stack1_1__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_0__);
        stack2_1__ = 1.0f;
        frame__.stack3_0__ = this__;
        stack3_1__ = frame__.stack3_0__->height;
        stack4_0__ = color2;
        Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_2__, stack1_1__, stack2_1__, stack3_1__, stack4_0__);
    IL_00ca:
        stack0_7__ = &local6__;
        stack0_12__ = System_Collections_Generic_List_Single__Enumerator_MoveNext(stack0_7__);
        if (stack0_12__ != false) goto IL_00a6;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_7__ = &local6__;
        System_Collections_Generic_List_Single__Enumerator_Dispose(stack0_7__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_00e3);
    }
    il2c_end_try(nest0);
IL_00e3:
    il2c_return_unlink(&frame__);
IL_00e4:
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_9__ = il2c_isinst(frame__.stack0_8__, Celeste_Level);
    frame__.stack0_10__ = frame__.stack0_9__->Camera;
    stack0_1__ = Monocle_Camera_get_Position(frame__.stack0_10__);
    position = stack0_1__;
    stack0_11__ = 3;
    num = stack0_11__;
    frame__.stack0_0__ = this__;
    stack0_2__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack0_0__);
    stack1_2__ = position;
    stack1_1__ = stack1_2__.Y;
    stack2_2__ = num;
    stack2_1__ = (float)stack2_2__;
    stack1_1__ = stack1_1__ / stack2_1__;
    stack1_3__ = (double)stack1_1__;
    stack1_3__ = System_Math_Floor__System_Double(stack1_3__);
    stack1_1__ = (float)stack1_3__;
    stack2_2__ = num;
    stack2_1__ = (float)stack2_2__;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_2__ = System_Math_Max__System_Single_System_Single(stack0_2__, stack1_1__);
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_0__);
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->height;
    stack1_1__ = stack1_1__ + stack2_1__;
    stack2_3__ = position;
    stack2_1__ = stack2_3__.Y;
    stack3_1__ = 180.0f;
    stack2_1__ = stack2_1__ + stack3_1__;
    stack1_1__ = System_Math_Min__System_Single_System_Single(stack1_1__, stack2_1__);
    num3 = stack1_1__;
    num4 = stack0_2__;
    goto IL_01f0;
IL_0144:
    stack0_2__ = num4;
    stack1_1__ = 6.0f;
    stack0_2__ = stack0_2__ / stack1_1__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->sine;
    stack2_1__ = 8.0f;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_2__ = stack0_2__ - stack1_1__;
    stack0_13__ = (double)stack0_2__;
    stack0_13__ = System_Math_Sin__System_Double(stack0_13__);
    stack1_3__ = 2.0;
    stack0_13__ = (double)stack0_13__ * (double)stack1_3__;
    stack0_11__ = (int32_t)stack0_13__;
    num5 = stack0_11__;
    stack0_2__ = x;
    stack1_1__ = num4;
    stack2_2__ = 4;
    stack3_2__ = num5;
    stack2_2__ = stack2_2__ + stack3_2__;
    stack2_1__ = (float)stack2_2__;
    stack3_2__ = num;
    stack3_1__ = (float)stack3_2__;
    stack4_0__ = color2;
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_2__, stack1_1__, stack2_1__, stack3_1__, stack4_0__);
    stack0_2__ = x;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->width;
    stack0_2__ = stack0_2__ + stack1_1__;
    stack1_1__ = 4.0f;
    stack0_2__ = stack0_2__ - stack1_1__;
    stack1_4__ = num5;
    stack1_1__ = (float)stack1_4__;
    stack0_2__ = stack0_2__ + stack1_1__;
    stack1_1__ = num4;
    stack2_2__ = 4;
    stack3_2__ = num5;
    stack2_2__ = stack2_2__ - stack3_2__;
    stack2_1__ = (float)stack2_2__;
    stack3_2__ = num;
    stack3_1__ = (float)stack3_2__;
    stack4_0__ = color2;
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_2__, stack1_1__, stack2_1__, stack3_1__, stack4_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->lines;
    stack0_6__ = System_Collections_Generic_List_Single__GetEnumerator(frame__.stack0_5__);
    local6__ = stack0_6__;
    il2c_try(nest0, Celeste_BigWaterfall_Render_ExceptionFilter1__)
    {
        goto IL_01cf;
    IL_01ae:
        stack0_7__ = &local6__;
        stack0_2__ = System_Collections_Generic_List_Single__Enumerator_get_Current(stack0_7__);
        line2 = stack0_2__;
        stack0_2__ = x;
        stack1_4__ = num5;
        stack1_1__ = (float)stack1_4__;
        stack0_2__ = stack0_2__ + stack1_1__;
        stack1_1__ = line2;
        stack0_2__ = stack0_2__ + stack1_1__;
        stack1_1__ = num4;
        stack2_1__ = 1.0f;
        stack3_2__ = num;
        stack3_1__ = (float)stack3_2__;
        stack4_0__ = color2;
        Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_2__, stack1_1__, stack2_1__, stack3_1__, stack4_0__);
    IL_01cf:
        stack0_7__ = &local6__;
        stack0_12__ = System_Collections_Generic_List_Single__Enumerator_MoveNext(stack0_7__);
        if (stack0_12__ != false) goto IL_01ae;
        il2c_leave(nest0, 1);
    }
    il2c_finally(nest0)
    {
        stack0_7__ = &local6__;
        System_Collections_Generic_List_Single__Enumerator_Dispose(stack0_7__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 1, IL_01e8);
    }
    il2c_end_try(nest0);
IL_01e8:
    stack0_2__ = num4;
    stack1_4__ = num;
    stack1_1__ = (float)stack1_4__;
    stack0_2__ = stack0_2__ + stack1_1__;
    num4 = stack0_2__;
IL_01f0:
    stack0_2__ = num4;
    stack1_1__ = num3;
    if (stack0_2__ < stack1_1__) goto IL_0144;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.BigWaterfall.<.ctor>b__13_0(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BigWaterfall___ctor_b__13_0__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BigWaterfall* stack0_0__;
} Celeste_BigWaterfall___ctor_b__13_0__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BigWaterfall___ctor_b__13_0__System_Single(Celeste_BigWaterfall* this__, float f)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BigWaterfall___ctor_b__13_0__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = f;
    frame__.stack0_0__->fade = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.BigWaterfall.<.ctor>b__13_1(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BigWaterfall___ctor_b__13_1__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BigWaterfall* stack0_0__;
} Celeste_BigWaterfall___ctor_b__13_1__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BigWaterfall___ctor_b__13_1__System_Single(Celeste_BigWaterfall* this__, float f)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BigWaterfall___ctor_b__13_1__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1.0f;
    stack2_0__ = f;
    stack1_0__ = stack1_0__ - stack2_0__;
    frame__.stack0_0__->fade = stack1_0__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_BigWaterfall_VTABLE_DECL__ Celeste_BigWaterfall_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_BigWaterfall_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_BigWaterfall_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_BigWaterfall_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_BigWaterfall_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BigWaterfall, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_BigWaterfall_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BigWaterfall, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_BigWaterfall, "Celeste.BigWaterfall", IL2C_TYPE_REFERENCE, sizeof(Celeste_BigWaterfall), Monocle_Entity, 5, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_BigWaterfall, Celeste_BigWaterfall_Layers, layer)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BigWaterfall, lines)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_BigWaterfall, Microsoft_Xna_Framework_Color, surfaceColor)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_BigWaterfall, Microsoft_Xna_Framework_Color, fillColor)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BigWaterfall, loopingSfx)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BigWaterfall, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BigWaterfall, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
