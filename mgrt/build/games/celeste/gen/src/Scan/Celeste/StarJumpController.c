// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.StarJumpController

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.StarJumpController

extern int32_t* Celeste_StarJumpController_RayCount_HANDLER__(void);
/* private const */ #define Celeste_StarJumpController_RayCount_REF__ (Celeste_StarJumpController_RayCount_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.StarJumpController

extern /* private */ void Celeste_StarJumpController_InitBlockFill(Celeste_StarJumpController* this__);
extern /* private */ void Celeste_StarJumpController_UpdateBlockFill(Celeste_StarJumpController* this__);
extern /* private */ void Celeste_StarJumpController_BeforeRender(Celeste_StarJumpController* this__);
extern /* private */ void Celeste_StarJumpController_Dispose(Celeste_StarJumpController* this__);
extern /* private */ float Celeste_StarJumpController_mod__System_Single_System_Single(Celeste_StarJumpController* this__, float x, float m);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_StarJumpController_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static int32_t Celeste_StarJumpController_RayCount = 0;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_StarJumpController__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_StarJumpController_TYPE_INITIALIZER_INFORMATION__, NULL, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

int32_t* Celeste_StarJumpController_RayCount_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_StarJumpController_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_StarJumpController__TryIntialize__();
    }
    return &Celeste_StarJumpController_RayCount;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.StarJumpController

///////////////////////////////////////
// [3] Celeste.StarJumpController..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_StarJumpController__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_StarJumpController* stack0_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* stack1_1__;
    System_String* stack1_2__;
    il2c_arraytype(Celeste_StarJumpController_Ray)* stack1_4__;
} Celeste_StarJumpController__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_StarJumpController__ctor(Celeste_StarJumpController* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    Microsoft_Xna_Framework_Color stack1_3__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_StarJumpController__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 600;
    frame__.stack1_1__ = il2c_new_array(Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_0__);
    frame__.stack1_1__ = (il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)*)frame__.stack1_1__;
    frame__.stack0_0__->vertices = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = Scan_string5425__;
    stack1_3__ = Monocle_Calc_HexToColor__System_String(frame__.stack1_2__);
    stack2_0__ = 0.25f;
    stack1_3__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack1_3__, stack2_0__);
    frame__.stack0_0__->rayColor = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 100;
    frame__.stack1_4__ = il2c_new_array(Celeste_StarJumpController_Ray, stack1_0__);
    frame__.stack0_0__->rays = frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    Celeste_StarJumpController_InitBlockFill(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.StarJumpController.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_StarJumpController_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_StarJumpController* stack0_0__;
    Celeste_Level* stack0_1__;
    Celeste_Session* stack0_3__;
    Celeste_AudioState* stack0_4__;
    Celeste_AudioTrackState* stack0_5__;
    Monocle_Scene* stack1_0__;
    Celeste_StarJumpController* stack1_1__;
    Celeste_Level* stack1_2__;
    System_String* stack1_6__;
    System_Random* stack1_7__;
    System_Action* stack1_8__;
    Celeste_BeforeRenderHook* stack1_9__;
} Celeste_StarJumpController_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_StarJumpController_Added__Monocle_Scene(Celeste_StarJumpController* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Rectangle bounds;
    memset(&bounds, 0x00, sizeof bounds);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Rectangle stack0_2__;
    Microsoft_Xna_Framework_Rectangle* stack1_3__;
    int32_t stack1_4__;
    float stack1_5__;
    int32_t stack2_0__;
    float stack2_1__;
    intptr_t stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_StarJumpController_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 12 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Added__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack0_0__->level = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->level;
    stack0_2__ = Celeste_Level_get_Bounds(frame__.stack0_1__);
    bounds = stack0_2__;
    frame__.stack0_0__ = this__;
    stack1_3__ = &bounds;
    stack1_4__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack1_3__);
    stack2_0__ = 80;
    stack1_4__ = stack1_4__ + stack2_0__;
    stack1_5__ = (float)stack1_4__;
    frame__.stack0_0__->minY = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->level;
    stack0_2__ = Celeste_Level_get_Bounds(frame__.stack0_1__);
    bounds = stack0_2__;
    frame__.stack0_0__ = this__;
    stack1_3__ = &bounds;
    stack1_4__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack1_3__);
    stack2_0__ = 1800;
    stack1_4__ = stack1_4__ + stack2_0__;
    stack1_5__ = (float)stack1_4__;
    frame__.stack0_0__->maxY = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->level;
    stack0_2__ = Celeste_Level_get_Bounds(frame__.stack0_1__);
    bounds = stack0_2__;
    frame__.stack0_0__ = this__;
    stack1_3__ = &bounds;
    stack1_4__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack1_3__);
    stack2_0__ = 80;
    stack1_4__ = stack1_4__ + stack2_0__;
    stack1_5__ = (float)stack1_4__;
    frame__.stack0_0__->minX = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->level;
    stack0_2__ = Celeste_Level_get_Bounds(frame__.stack0_1__);
    bounds = stack0_2__;
    frame__.stack0_0__ = this__;
    stack1_3__ = &bounds;
    stack1_4__ = Microsoft_Xna_Framework_Rectangle_get_Right(stack1_3__);
    stack2_0__ = 80;
    stack1_4__ = stack1_4__ - stack2_0__;
    stack1_5__ = (float)stack1_4__;
    frame__.stack0_0__->maxX = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->level;
    frame__.stack0_3__ = frame__.stack0_1__->Session;
    frame__.stack0_4__ = frame__.stack0_3__->Audio;
    frame__.stack0_5__ = frame__.stack0_4__->Music;
    frame__.stack1_6__ = Scan_string4421__;
    Celeste_AudioTrackState_set_Event__System_String(frame__.stack0_5__, frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->level;
    frame__.stack0_3__ = frame__.stack0_1__->Session;
    frame__.stack0_4__ = frame__.stack0_3__->Audio;
    frame__.stack0_5__ = frame__.stack0_4__->Music;
    stack1_4__ = 1;
    stack2_1__ = 1.0f;
    frame__.stack0_5__ = Celeste_AudioTrackState_Layer__System_Int32_System_Single(frame__.stack0_5__, stack1_4__, stack2_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->level;
    frame__.stack0_3__ = frame__.stack0_1__->Session;
    frame__.stack0_4__ = frame__.stack0_3__->Audio;
    frame__.stack0_5__ = frame__.stack0_4__->Music;
    stack1_4__ = 2;
    stack2_1__ = 0.0f;
    frame__.stack0_5__ = Celeste_AudioTrackState_Layer__System_Int32_System_Single(frame__.stack0_5__, stack1_4__, stack2_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->level;
    frame__.stack0_3__ = frame__.stack0_1__->Session;
    frame__.stack0_4__ = frame__.stack0_3__->Audio;
    frame__.stack0_5__ = frame__.stack0_4__->Music;
    stack1_4__ = 3;
    stack2_1__ = 0.0f;
    frame__.stack0_5__ = Celeste_AudioTrackState_Layer__System_Int32_System_Single(frame__.stack0_5__, stack1_4__, stack2_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->level;
    frame__.stack0_3__ = frame__.stack0_1__->Session;
    frame__.stack0_4__ = frame__.stack0_3__->Audio;
    frame__.stack0_5__ = frame__.stack0_4__->Music;
    stack1_4__ = 4;
    stack2_1__ = 0.0f;
    frame__.stack0_5__ = Celeste_AudioTrackState_Layer__System_Int32_System_Single(frame__.stack0_5__, stack1_4__, stack2_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->level;
    frame__.stack0_3__ = frame__.stack0_1__->Session;
    frame__.stack0_4__ = frame__.stack0_3__->Audio;
    stack1_4__ = 0;
    Celeste_AudioState_Apply__System_Boolean(frame__.stack0_4__, (bool)stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_4__ = 666;
    frame__.stack1_7__ = il2c_get_uninitialized_object(System_Random);
    System_Random__ctor__System_Int32(frame__.stack1_7__, stack1_4__);
    frame__.stack0_0__->random = frame__.stack1_7__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack2_2__ = (intptr_t)Celeste_StarJumpController_BeforeRender;
    frame__.stack1_8__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack1_1__, stack2_2__);
    frame__.stack1_9__ = il2c_get_uninitialized_object(Celeste_BeforeRenderHook);
    Celeste_BeforeRenderHook__ctor__System_Action(frame__.stack1_9__, frame__.stack1_8__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_9__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.StarJumpController.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_StarJumpController_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* entity;
    Celeste_StarJumpController* stack0_0__;
    Monocle_Scene* stack0_1__;
    Monocle_Tracker* stack0_2__;
    Celeste_Player* stack0_3__;
    Celeste_Level* stack0_5__;
    Celeste_Session* stack0_6__;
    Celeste_AudioState* stack0_7__;
    Celeste_AudioTrackState* stack0_8__;
    Monocle_StateMachine* stack0_10__;
    Celeste_StarJumpController* stack1_2__;
    Celeste_Level* stack1_3__;
    Monocle_Camera* stack1_4__;
    Celeste_StarJumpController* stack3_0__;
    Celeste_StarJumpController* stack4_0__;
} Celeste_StarJumpController_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_StarJumpController_Update(Celeste_StarJumpController* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float centerY = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_4__;
    Microsoft_Xna_Framework_Vector2* stack0_9__;
    int32_t stack0_11__;
    int32_t stack1_0__;
    float stack1_1__;
    float stack2_0__;
    float stack3_1__;
    float stack4_1__;
    float stack5_0__;
    float stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_StarJumpController_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 15 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_Scene_get_Tracker(frame__.stack0_1__);
    frame__.stack0_3__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_2__);
    frame__.entity = frame__.stack0_3__;
    frame__.stack0_3__ = frame__.entity;
    if (frame__.stack0_3__ == NULL) goto IL_0194;
    frame__.stack0_3__ = frame__.entity;
    stack0_4__ = Monocle_Entity_get_CenterY((Monocle_Entity*)frame__.stack0_3__);
    centerY = stack0_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->level;
    frame__.stack0_6__ = frame__.stack0_5__->Session;
    frame__.stack0_7__ = frame__.stack0_6__->Audio;
    frame__.stack0_8__ = frame__.stack0_7__->Music;
    stack1_0__ = 1;
    stack2_0__ = centerY;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->maxY;
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->minY;
    stack5_0__ = 1.0f;
    stack6_0__ = 0.0f;
    stack2_0__ = Monocle_Calc_ClampedMap__System_Single_System_Single_System_Single_System_Single_System_Single(stack2_0__, stack3_1__, stack4_1__, stack5_0__, stack6_0__);
    frame__.stack0_8__ = Celeste_AudioTrackState_Layer__System_Int32_System_Single(frame__.stack0_8__, stack1_0__, stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->level;
    frame__.stack0_6__ = frame__.stack0_5__->Session;
    frame__.stack0_7__ = frame__.stack0_6__->Audio;
    frame__.stack0_8__ = frame__.stack0_7__->Music;
    stack1_0__ = 2;
    stack2_0__ = centerY;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->maxY;
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->minY;
    stack5_0__ = 0.0f;
    stack6_0__ = 1.0f;
    stack2_0__ = Monocle_Calc_ClampedMap__System_Single_System_Single_System_Single_System_Single_System_Single(stack2_0__, stack3_1__, stack4_1__, stack5_0__, stack6_0__);
    frame__.stack0_8__ = Celeste_AudioTrackState_Layer__System_Int32_System_Single(frame__.stack0_8__, stack1_0__, stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->level;
    frame__.stack0_6__ = frame__.stack0_5__->Session;
    frame__.stack0_7__ = frame__.stack0_6__->Audio;
    stack1_0__ = 0;
    Celeste_AudioState_Apply__System_Boolean(frame__.stack0_7__, (bool)stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->level;
    stack0_9__ = &frame__.stack0_5__->CameraOffset;
    stack0_4__ = stack0_9__->Y;
    stack1_1__ = -38.4f;
    if (stack0_4__ != stack1_1__) goto IL_0121;
    frame__.stack0_3__ = frame__.entity;
    frame__.stack0_10__ = frame__.stack0_3__->StateMachine;
    stack0_11__ = Monocle_StateMachine_get_State(frame__.stack0_10__);
    stack1_0__ = 19;
    if (stack0_11__ == stack1_0__) goto IL_0114;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->cameraOffsetTimer;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->cameraOffsetTimer = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->cameraOffsetTimer;
    stack1_1__ = 0.5f;
    if (!(stack0_4__ >= stack1_1__)) goto IL_017c;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.0f;
    frame__.stack0_0__->cameraOffsetTimer = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->level;
    stack0_9__ = &frame__.stack0_5__->CameraOffset;
    stack1_1__ = -12.8f;
    stack0_9__->Y = stack1_1__;
    goto IL_017c;
IL_0114:
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.0f;
    frame__.stack0_0__->cameraOffsetTimer = stack1_1__;
    goto IL_017c;
IL_0121:
    frame__.stack0_3__ = frame__.entity;
    frame__.stack0_10__ = frame__.stack0_3__->StateMachine;
    stack0_11__ = Monocle_StateMachine_get_State(frame__.stack0_10__);
    stack1_0__ = 19;
    if (stack0_11__ != stack1_0__) goto IL_0171;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->cameraOffsetTimer;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->cameraOffsetTimer = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->cameraOffsetTimer;
    stack1_1__ = 0.1f;
    if (!(stack0_4__ >= stack1_1__)) goto IL_017c;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.0f;
    frame__.stack0_0__->cameraOffsetTimer = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->level;
    stack0_9__ = &frame__.stack0_5__->CameraOffset;
    stack1_1__ = -38.4f;
    stack0_9__->Y = stack1_1__;
    goto IL_017c;
IL_0171:
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.0f;
    frame__.stack0_0__->cameraOffsetTimer = stack1_1__;
IL_017c:
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->level;
    frame__.stack1_4__ = frame__.stack1_3__->Camera;
    stack1_1__ = Monocle_Camera_get_Y(frame__.stack1_4__);
    frame__.stack0_0__->cameraOffsetMarker = stack1_1__;
    goto IL_01ec;
IL_0194:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->level;
    frame__.stack0_6__ = frame__.stack0_5__->Session;
    frame__.stack0_7__ = frame__.stack0_6__->Audio;
    frame__.stack0_8__ = frame__.stack0_7__->Music;
    stack1_0__ = 1;
    stack2_0__ = 1.0f;
    frame__.stack0_8__ = Celeste_AudioTrackState_Layer__System_Int32_System_Single(frame__.stack0_8__, stack1_0__, stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->level;
    frame__.stack0_6__ = frame__.stack0_5__->Session;
    frame__.stack0_7__ = frame__.stack0_6__->Audio;
    frame__.stack0_8__ = frame__.stack0_7__->Music;
    stack1_0__ = 2;
    stack2_0__ = 0.0f;
    frame__.stack0_8__ = Celeste_AudioTrackState_Layer__System_Int32_System_Single(frame__.stack0_8__, stack1_0__, stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->level;
    frame__.stack0_6__ = frame__.stack0_5__->Session;
    frame__.stack0_7__ = frame__.stack0_6__->Audio;
    stack1_0__ = 0;
    Celeste_AudioState_Apply__System_Boolean(frame__.stack0_7__, (bool)stack1_0__);
IL_01ec:
    frame__.stack0_0__ = this__;
    Celeste_StarJumpController_UpdateBlockFill(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.StarJumpController.InitBlockFill()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_StarJumpController_InitBlockFill_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_StarJumpController* stack0_1__;
    il2c_arraytype(Celeste_StarJumpController_Ray)* stack0_2__;
    Celeste_StarJumpController* stack1_0__;
    il2c_arraytype(Celeste_StarJumpController_Ray)* stack1_1__;
    System_Random* stack1_4__;
} Celeste_StarJumpController_InitBlockFill_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_StarJumpController_InitBlockFill(Celeste_StarJumpController* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    Celeste_StarJumpController_Ray* stack0_3__;
    uintptr_t stack1_2__;
    int32_t stack1_3__;
    float stack1_5__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_StarJumpController_InitBlockFill_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    i = stack0_0__;
    goto IL_0034;
IL_0004:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->rays;
    stack1_3__ = i;
    stack0_3__ = il2c_array_itemptr(frame__.stack0_2__, Celeste_StarJumpController_Ray, stack1_3__);
    Celeste_StarJumpController_Ray_Reset(stack0_3__);
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->rays;
    stack1_3__ = i;
    stack0_3__ = il2c_array_itemptr(frame__.stack0_2__, Celeste_StarJumpController_Ray, stack1_3__);
    frame__.stack1_4__ = *Monocle_Calc_Random_REF__;
    stack1_5__ = Monocle_Calc_NextFloat__System_Random(frame__.stack1_4__);
    stack0_3__->Percent = stack1_5__;
    stack0_0__ = i;
    stack1_3__ = 1;
    stack0_0__ = stack0_0__ + stack1_3__;
    i = stack0_0__;
IL_0034:
    stack0_0__ = i;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->rays;
    stack1_2__ = (uintptr_t)frame__.stack1_1__->Length;
    stack1_3__ = (int32_t)stack1_2__;
    if (stack0_0__ < stack1_3__) goto IL_0004;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.StarJumpController.UpdateBlockFill()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_StarJumpController_UpdateBlockFill_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* level;
    Celeste_StarJumpController* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Level* stack0_2__;
    il2c_arraytype(Celeste_StarJumpController_Ray)* stack0_8__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* stack0_12__;
    Celeste_StarJumpController* stack1_1__;
    il2c_arraytype(Celeste_StarJumpController_Ray)* stack1_2__;
    Monocle_Ease_Easer* stack1_7__;
    Celeste_Level* stack2_3__;
    Monocle_Camera* stack2_4__;
    Celeste_StarJumpController* stack2_5__;
    il2c_arraytype(Celeste_StarJumpController_Ray)* stack2_6__;
    Celeste_StarJumpController* stack3_0__;
    il2c_arraytype(Celeste_StarJumpController_Ray)* stack3_1__;
    Celeste_Level* stack3_5__;
    Monocle_Camera* stack3_6__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE val5_type__;
    const Microsoft_Xna_Framework_Graphics_VertexPositionColor* val5_value_ptr__;
    const IL2C_RUNTIME_TYPE val6_type__;
    const Microsoft_Xna_Framework_Graphics_VertexPositionColor* val6_value_ptr__;
    const IL2C_RUNTIME_TYPE val7_type__;
    const Microsoft_Xna_Framework_Graphics_VertexPositionColor* val7_value_ptr__;
    const IL2C_RUNTIME_TYPE val8_type__;
    const Microsoft_Xna_Framework_Graphics_VertexPositionColor* val8_value_ptr__;
    const IL2C_RUNTIME_TYPE stack2_9___type__;
    const Microsoft_Xna_Framework_Graphics_VertexPositionColor* stack2_9___value_ptr__;
} Celeste_StarJumpController_UpdateBlockFill_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_StarJumpController_UpdateBlockFill(Celeste_StarJumpController* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    Microsoft_Xna_Framework_Vector2 val2;
    memset(&val2, 0x00, sizeof val2);
    int32_t num = 0;
    Microsoft_Xna_Framework_Vector2 val3;
    memset(&val3, 0x00, sizeof val3);
    Microsoft_Xna_Framework_Graphics_VertexPositionColor val5;
    memset(&val5, 0x00, sizeof val5);
    Microsoft_Xna_Framework_Graphics_VertexPositionColor val6;
    memset(&val6, 0x00, sizeof val6);
    Microsoft_Xna_Framework_Graphics_VertexPositionColor val7;
    memset(&val7, 0x00, sizeof val7);
    Microsoft_Xna_Framework_Graphics_VertexPositionColor val8;
    memset(&val8, 0x00, sizeof val8);
    int32_t i = 0;
    float percent = 0.0f;
    float num2 = 0.0f;
    float num3 = 0.0f;
    float width = 0.0f;
    float length = 0.0f;
    Microsoft_Xna_Framework_Color val4;
    memset(&val4, 0x00, sizeof val4);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack0_4__;
    Microsoft_Xna_Framework_Vector2* stack0_5__;
    int32_t stack0_6__;
    Microsoft_Xna_Framework_Graphics_VertexPositionColor* stack0_7__;
    Celeste_StarJumpController_Ray* stack0_9__;
    float* stack0_10__;
    Microsoft_Xna_Framework_Color stack0_11__;
    float stack1_0__;
    uintptr_t stack1_3__;
    int32_t stack1_4__;
    float* stack1_5__;
    Celeste_StarJumpController_Ray* stack1_6__;
    Microsoft_Xna_Framework_Vector2 stack1_8__;
    Microsoft_Xna_Framework_Vector3 stack1_9__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    float stack2_1__;
    int32_t stack2_2__;
    Celeste_StarJumpController_Ray* stack2_7__;
    Microsoft_Xna_Framework_Color stack2_8__;
    Microsoft_Xna_Framework_Graphics_VertexPositionColor stack2_9__;
    memset(&stack2_9__, 0, sizeof stack2_9__);
    Celeste_StarJumpController_Ray* stack3_2__;
    float stack3_3__;
    int32_t stack3_4__;
    int32_t stack4_0__;
    float stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_StarJumpController_UpdateBlockFill_EXECUTION_FRAME__ frame__ =
        { NULL, 17, 5, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Microsoft_Xna_Framework_Graphics_VertexPositionColor), NULL, il2c_typeof(Microsoft_Xna_Framework_Graphics_VertexPositionColor), NULL, il2c_typeof(Microsoft_Xna_Framework_Graphics_VertexPositionColor), NULL, il2c_typeof(Microsoft_Xna_Framework_Graphics_VertexPositionColor), NULL, il2c_typeof(Microsoft_Xna_Framework_Graphics_VertexPositionColor), NULL };
    frame__.val5_value_ptr__ = &val5;
    frame__.val6_value_ptr__ = &val6;
    frame__.val7_value_ptr__ = &val7;
    frame__.val8_value_ptr__ = &val8;
    frame__.stack2_9___value_ptr__ = &stack2_9__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    frame__.level = frame__.stack0_2__;
    stack0_3__ = -1.6707964f;
    stack1_0__ = 1.0f;
    stack0_4__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack0_3__, stack1_0__);
    val = stack0_4__;
    stack0_5__ = &val2;
    memset(stack0_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_5__ = &val2;
    stack1_0__ = 0.0f;
    stack2_0__ = val;
    stack2_1__ = stack2_0__.Y;
    stack1_0__ = stack1_0__ - stack2_1__;
    stack2_0__ = val;
    stack2_1__ = stack2_0__.X;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_5__, stack1_0__, stack2_1__);
    stack0_6__ = 0;
    num = stack0_6__;
    stack0_5__ = &val3;
    memset(stack0_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_7__ = &val5;
    memset(stack0_7__, 0x00, sizeof(Microsoft_Xna_Framework_Graphics_VertexPositionColor));
    stack0_7__ = &val6;
    memset(stack0_7__, 0x00, sizeof(Microsoft_Xna_Framework_Graphics_VertexPositionColor));
    stack0_7__ = &val7;
    memset(stack0_7__, 0x00, sizeof(Microsoft_Xna_Framework_Graphics_VertexPositionColor));
    stack0_7__ = &val8;
    memset(stack0_7__, 0x00, sizeof(Microsoft_Xna_Framework_Graphics_VertexPositionColor));
    stack0_6__ = 0;
    i = stack0_6__;
    goto IL_02ce;
IL_006f:
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->rays;
    stack1_4__ = i;
    stack0_9__ = il2c_array_itemptr(frame__.stack0_8__, Celeste_StarJumpController_Ray, stack1_4__);
    stack0_3__ = stack0_9__->Percent;
    stack1_0__ = 1.0f;
    if (!(stack0_3__ >= stack1_0__)) goto IL_009a;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->rays;
    stack1_4__ = i;
    stack0_9__ = il2c_array_itemptr(frame__.stack0_8__, Celeste_StarJumpController_Ray, stack1_4__);
    Celeste_StarJumpController_Ray_Reset(stack0_9__);
IL_009a:
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->rays;
    stack1_4__ = i;
    stack0_9__ = il2c_array_itemptr(frame__.stack0_8__, Celeste_StarJumpController_Ray, stack1_4__);
    stack0_10__ = &stack0_9__->Percent;
    stack1_5__ = stack0_10__;
    stack1_0__ = *stack1_5__;
    stack2_1__ = Monocle_Engine_get_DeltaTime();
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = frame__.stack3_0__->rays;
    stack4_0__ = i;
    stack3_2__ = il2c_array_itemptr(frame__.stack3_1__, Celeste_StarJumpController_Ray, stack4_0__);
    stack3_3__ = stack3_2__->Duration;
    stack2_1__ = stack2_1__ / stack3_3__;
    stack1_0__ = stack1_0__ + stack2_1__;
    *stack0_10__ = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->rays;
    stack1_4__ = i;
    stack0_9__ = il2c_array_itemptr(frame__.stack0_8__, Celeste_StarJumpController_Ray, stack1_4__);
    stack0_10__ = &stack0_9__->Y;
    stack1_5__ = stack0_10__;
    stack1_0__ = *stack1_5__;
    stack2_1__ = 8.0f;
    stack3_3__ = Monocle_Engine_get_DeltaTime();
    stack2_1__ = stack2_1__ * stack3_3__;
    stack1_0__ = stack1_0__ + stack2_1__;
    *stack0_10__ = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->rays;
    stack1_4__ = i;
    stack0_9__ = il2c_array_itemptr(frame__.stack0_8__, Celeste_StarJumpController_Ray, stack1_4__);
    stack0_3__ = stack0_9__->Percent;
    percent = stack0_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->rays;
    stack2_2__ = i;
    stack1_6__ = il2c_array_itemptr(frame__.stack1_2__, Celeste_StarJumpController_Ray, stack2_2__);
    stack1_0__ = stack1_6__->X;
    frame__.stack2_3__ = frame__.level;
    frame__.stack2_4__ = frame__.stack2_3__->Camera;
    stack2_1__ = Monocle_Camera_get_X(frame__.stack2_4__);
    stack3_3__ = 0.9f;
    stack2_1__ = stack2_1__ * stack3_3__;
    stack1_0__ = stack1_0__ - stack2_1__;
    stack2_1__ = 320.0f;
    stack0_3__ = Celeste_StarJumpController_mod__System_Single_System_Single(frame__.stack0_0__, stack1_0__, stack2_1__);
    num2 = stack0_3__;
    stack0_3__ = -200.0f;
    frame__.stack1_1__ = this__;
    frame__.stack2_5__ = this__;
    frame__.stack2_6__ = frame__.stack2_5__->rays;
    stack3_4__ = i;
    stack2_7__ = il2c_array_itemptr(frame__.stack2_6__, Celeste_StarJumpController_Ray, stack3_4__);
    stack2_1__ = stack2_7__->Y;
    frame__.stack3_5__ = frame__.level;
    frame__.stack3_6__ = frame__.stack3_5__->Camera;
    stack3_3__ = Monocle_Camera_get_Y(frame__.stack3_6__);
    stack4_1__ = 0.7f;
    stack3_3__ = stack3_3__ * stack4_1__;
    stack2_1__ = stack2_1__ - stack3_3__;
    stack3_3__ = 580.0f;
    stack1_0__ = Celeste_StarJumpController_mod__System_Single_System_Single(frame__.stack1_1__, stack2_1__, stack3_3__);
    stack0_3__ = stack0_3__ + stack1_0__;
    num3 = stack0_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->rays;
    stack1_4__ = i;
    stack0_9__ = il2c_array_itemptr(frame__.stack0_8__, Celeste_StarJumpController_Ray, stack1_4__);
    stack0_3__ = stack0_9__->Width;
    width = stack0_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->rays;
    stack1_4__ = i;
    stack0_9__ = il2c_array_itemptr(frame__.stack0_8__, Celeste_StarJumpController_Ray, stack1_4__);
    stack0_3__ = stack0_9__->Length;
    length = stack0_3__;
    stack0_5__ = &val3;
    stack1_0__ = num2;
    stack1_4__ = (int32_t)stack1_0__;
    stack1_0__ = (float)stack1_4__;
    stack2_1__ = num3;
    stack2_2__ = (int32_t)stack2_1__;
    stack2_1__ = (float)stack2_2__;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_5__, stack1_0__, stack2_1__);
    frame__.stack0_0__ = this__;
    stack0_11__ = frame__.stack0_0__->rayColor;
    frame__.stack1_7__ = *Monocle_Ease_CubeInOut_REF__;
    stack2_1__ = percent;
    stack2_1__ = Monocle_Calc_YoYo__System_Single(stack2_1__);
    stack1_0__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack1_7__, stack2_1__);
    stack0_11__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack0_11__, stack1_0__);
    val4 = stack0_11__;
    stack0_7__ = &val5;
    stack1_8__ = val3;
    stack2_0__ = val2;
    stack3_3__ = width;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_0__, stack3_3__);
    stack1_8__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_8__, stack2_0__);
    stack2_0__ = val;
    stack3_3__ = length;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_0__, stack3_3__);
    stack1_8__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_8__, stack2_0__);
    stack2_1__ = 0.0f;
    memset(&stack1_9__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_9__, stack1_8__, stack2_1__);
    stack2_8__ = val4;
    Microsoft_Xna_Framework_Graphics_VertexPositionColor__ctor__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Color(stack0_7__, stack1_9__, stack2_8__);
    stack0_7__ = &val6;
    stack1_8__ = val3;
    stack2_0__ = val2;
    stack3_3__ = width;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_0__, stack3_3__);
    stack1_8__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_8__, stack2_0__);
    stack2_1__ = 0.0f;
    memset(&stack1_9__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_9__, stack1_8__, stack2_1__);
    stack2_8__ = val4;
    Microsoft_Xna_Framework_Graphics_VertexPositionColor__ctor__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Color(stack0_7__, stack1_9__, stack2_8__);
    stack0_7__ = &val7;
    stack1_8__ = val3;
    stack2_0__ = val2;
    stack3_3__ = width;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_0__, stack3_3__);
    stack1_8__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_8__, stack2_0__);
    stack2_1__ = 0.0f;
    memset(&stack1_9__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_9__, stack1_8__, stack2_1__);
    stack2_8__ = val4;
    Microsoft_Xna_Framework_Graphics_VertexPositionColor__ctor__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Color(stack0_7__, stack1_9__, stack2_8__);
    stack0_7__ = &val8;
    stack1_8__ = val3;
    stack2_0__ = val2;
    stack3_3__ = width;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_0__, stack3_3__);
    stack1_8__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_8__, stack2_0__);
    stack2_0__ = val;
    stack3_3__ = length;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_0__, stack3_3__);
    stack1_8__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_8__, stack2_0__);
    stack2_1__ = 0.0f;
    memset(&stack1_9__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(&stack1_9__, stack1_8__, stack2_1__);
    stack2_8__ = val4;
    Microsoft_Xna_Framework_Graphics_VertexPositionColor__ctor__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Color(stack0_7__, stack1_9__, stack2_8__);
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = frame__.stack0_0__->vertices;
    stack1_4__ = num;
    stack2_2__ = stack1_4__;
    stack3_4__ = 1;
    stack2_2__ = stack2_2__ + stack3_4__;
    num = stack2_2__;
    stack2_9__ = val5;
    il2c_array_item(frame__.stack0_12__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_4__) = stack2_9__;
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = frame__.stack0_0__->vertices;
    stack1_4__ = num;
    stack2_2__ = stack1_4__;
    stack3_4__ = 1;
    stack2_2__ = stack2_2__ + stack3_4__;
    num = stack2_2__;
    stack2_9__ = val6;
    il2c_array_item(frame__.stack0_12__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_4__) = stack2_9__;
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = frame__.stack0_0__->vertices;
    stack1_4__ = num;
    stack2_2__ = stack1_4__;
    stack3_4__ = 1;
    stack2_2__ = stack2_2__ + stack3_4__;
    num = stack2_2__;
    stack2_9__ = val7;
    il2c_array_item(frame__.stack0_12__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_4__) = stack2_9__;
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = frame__.stack0_0__->vertices;
    stack1_4__ = num;
    stack2_2__ = stack1_4__;
    stack3_4__ = 1;
    stack2_2__ = stack2_2__ + stack3_4__;
    num = stack2_2__;
    stack2_9__ = val6;
    il2c_array_item(frame__.stack0_12__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_4__) = stack2_9__;
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = frame__.stack0_0__->vertices;
    stack1_4__ = num;
    stack2_2__ = stack1_4__;
    stack3_4__ = 1;
    stack2_2__ = stack2_2__ + stack3_4__;
    num = stack2_2__;
    stack2_9__ = val7;
    il2c_array_item(frame__.stack0_12__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_4__) = stack2_9__;
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = frame__.stack0_0__->vertices;
    stack1_4__ = num;
    stack2_2__ = stack1_4__;
    stack3_4__ = 1;
    stack2_2__ = stack2_2__ + stack3_4__;
    num = stack2_2__;
    stack2_9__ = val8;
    il2c_array_item(frame__.stack0_12__, Microsoft_Xna_Framework_Graphics_VertexPositionColor, stack1_4__) = stack2_9__;
    stack0_6__ = i;
    stack1_4__ = 1;
    stack0_6__ = stack0_6__ + stack1_4__;
    i = stack0_6__;
IL_02ce:
    stack0_6__ = i;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->rays;
    stack1_3__ = (uintptr_t)frame__.stack1_2__->Length;
    stack1_4__ = (int32_t)stack1_3__;
    if (stack0_6__ < stack1_4__) goto IL_006f;
    frame__.stack0_0__ = this__;
    stack1_4__ = num;
    frame__.stack0_0__->vertexCount = stack1_4__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.StarJumpController.BeforeRender()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_StarJumpController_BeforeRender_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_StarJumpController* stack0_0__;
    Monocle_VirtualRenderTarget* stack0_1__;
    Microsoft_Xna_Framework_GraphicsDeviceManager* stack0_3__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack0_4__;
    System_String* stack1_0__;
    Monocle_VirtualRenderTarget* stack1_1__;
    Celeste_StarJumpController* stack1_3__;
    Microsoft_Xna_Framework_Graphics_RenderTarget2D* stack1_4__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* stack1_6__;
    Celeste_StarJumpController* stack2_2__;
} Celeste_StarJumpController_BeforeRender_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_StarJumpController_BeforeRender(Celeste_StarJumpController* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    Microsoft_Xna_Framework_Matrix stack0_5__;
    int32_t stack1_2__;
    Microsoft_Xna_Framework_Color stack1_5__;
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Color stack2_1__;
    int32_t stack3_0__;
    float stack3_1__;
    untyped_ptr stack3_2__;
    int32_t stack4_0__;
    untyped_ptr stack4_1__;
    int32_t stack5_0__;
    int32_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_StarJumpController_BeforeRender_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->BlockFill;
    if (frame__.stack0_1__ != NULL) goto IL_0025;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string5426__;
    stack2_0__ = 320;
    stack3_0__ = 180;
    stack4_0__ = 0;
    stack5_0__ = 1;
    stack6_0__ = 0;
    frame__.stack1_1__ = Monocle_VirtualContent_CreateRenderTarget__System_String_System_Int32_System_Int32_System_Boolean_System_Boolean_System_Int32(frame__.stack1_0__, stack2_0__, stack3_0__, (bool)stack4_0__, (bool)stack5_0__, stack6_0__);
    frame__.stack0_0__->BlockFill = frame__.stack1_1__;
IL_0025:
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->vertexCount;
    stack1_2__ = 0;
    if (stack0_2__ <= stack1_2__) goto IL_0083;
    frame__.stack0_3__ = Monocle_Engine_get_Graphics();
    frame__.stack0_4__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_3__);
    frame__.stack1_3__ = this__;
    frame__.stack1_1__ = frame__.stack1_3__->BlockFill;
    frame__.stack1_4__ = Monocle_VirtualRenderTarget_op_Implicit__Monocle_VirtualRenderTarget(frame__.stack1_1__);
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_SetRenderTarget__Microsoft_Xna_Framework_Graphics_RenderTarget2D(frame__.stack0_4__, frame__.stack1_4__);
    frame__.stack0_3__ = Monocle_Engine_get_Graphics();
    frame__.stack0_4__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_3__);
    stack1_5__ = Microsoft_Xna_Framework_Color_get_Black();
    stack2_1__ = Microsoft_Xna_Framework_Color_get_LightSkyBlue();
    stack3_1__ = 0.3f;
    stack1_5__ = Microsoft_Xna_Framework_Color_Lerp__Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_System_Single(stack1_5__, stack2_1__, stack3_1__);
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_Clear__Microsoft_Xna_Framework_Color(frame__.stack0_4__, stack1_5__);
    stack0_5__ = Microsoft_Xna_Framework_Matrix_get_Identity();
    frame__.stack1_3__ = this__;
    frame__.stack1_6__ = frame__.stack1_3__->vertices;
    frame__.stack2_2__ = this__;
    stack2_0__ = frame__.stack2_2__->vertexCount;
    stack3_2__ = NULL;
    stack4_1__ = NULL;
    Celeste_GFX_DrawVertices_VertexPositionColor___Microsoft_Xna_Framework_Matrix_System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColor_System_Int32_Microsoft_Xna_Framework_Graphics_Effect_Microsoft_Xna_Framework_Graphics_BlendState(stack0_5__, frame__.stack1_6__, stack2_0__, (Microsoft_Xna_Framework_Graphics_Effect*)stack3_2__, (Microsoft_Xna_Framework_Graphics_BlendState*)stack4_1__);
IL_0083:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.StarJumpController.Removed(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_StarJumpController_Removed__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_StarJumpController* stack0_0__;
    Monocle_Scene* stack1_0__;
} Celeste_StarJumpController_Removed__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_StarJumpController_Removed__Monocle_Scene(Celeste_StarJumpController* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_StarJumpController_Removed__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_StarJumpController_Dispose(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Removed__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.StarJumpController.SceneEnd(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_StarJumpController_SceneEnd__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_StarJumpController* stack0_0__;
    Monocle_Scene* stack1_0__;
} Celeste_StarJumpController_SceneEnd__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_StarJumpController_SceneEnd__Monocle_Scene(Celeste_StarJumpController* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_StarJumpController_SceneEnd__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_StarJumpController_Dispose(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_SceneEnd__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.StarJumpController.Dispose()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_StarJumpController_Dispose_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_StarJumpController* stack0_0__;
    Monocle_VirtualRenderTarget* stack0_1__;
} Celeste_StarJumpController_Dispose_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_StarJumpController_Dispose(Celeste_StarJumpController* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_StarJumpController_Dispose_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->BlockFill;
    if (frame__.stack0_1__ == NULL) goto IL_0013;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->BlockFill;
    frame__.stack0_1__->vptr0__->Dispose((Monocle_VirtualAsset*)frame__.stack0_1__);
IL_0013:
    frame__.stack0_0__ = this__;
    stack1_0__ = NULL;
    frame__.stack0_0__->BlockFill = (Monocle_VirtualRenderTarget*)stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.StarJumpController.mod(System.Single,System.Single)

//-------------------
// [3-2] Function body:

float Celeste_StarJumpController_mod__System_Single_System_Single(Celeste_StarJumpController* this__, float x, float m)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    double stack0_1__;
    float stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = x;
    stack1_0__ = m;
    stack0_1__ = il2c_fmod(stack0_0__, stack1_0__);
    stack1_0__ = m;
    stack0_1__ = (double)stack0_1__ + (double)stack1_0__;
    stack1_0__ = m;
    stack0_1__ = il2c_fmod(stack0_1__, stack1_0__);
    il2c_return_with_value((float)stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_StarJumpController_VTABLE_DECL__ Celeste_StarJumpController_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_StarJumpController_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Celeste_StarJumpController_Removed__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_StarJumpController_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_StarJumpController_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_StarJumpController_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_StarJumpController, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_StarJumpController_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_StarJumpController, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_StarJumpController, "Celeste.StarJumpController", IL2C_TYPE_REFERENCE, sizeof(Celeste_StarJumpController), Monocle_Entity, 6, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_StarJumpController, level)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_StarJumpController, random)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_StarJumpController, BlockFill)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_StarJumpController, vertices)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_StarJumpController, Microsoft_Xna_Framework_Color, rayColor)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_StarJumpController, rays)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_StarJumpController, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_StarJumpController, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.StarJumpController

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.StarJumpController.Ray

extern /* public sealed */ void Celeste_StarJumpController_Ray_Reset(Celeste_StarJumpController_Ray* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.StarJumpController.Ray

///////////////////////////////////////
// [3] Celeste.StarJumpController.Ray.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_StarJumpController_Ray_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Random* stack1_1__;
    System_Random* stack2_1__;
} Celeste_StarJumpController_Ray_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_StarJumpController_Ray_Reset(Celeste_StarJumpController_Ray* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_StarJumpController_Ray* stack0_0__;
    float stack1_0__;
    int32_t stack1_2__;
    float stack2_0__;
    int32_t stack2_2__;
    float stack3_0__;
    int32_t stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_StarJumpController_Ray_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack1_0__ = 0.0f;
    stack0_0__->Percent = stack1_0__;
    stack0_0__ = this__;
    frame__.stack1_1__ = *Monocle_Calc_Random_REF__;
    stack2_0__ = 320.0f;
    stack1_0__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack1_1__, stack2_0__);
    stack0_0__->X = stack1_0__;
    stack0_0__ = this__;
    frame__.stack1_1__ = *Monocle_Calc_Random_REF__;
    stack2_0__ = 580.0f;
    stack1_0__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack1_1__, stack2_0__);
    stack0_0__->Y = stack1_0__;
    stack0_0__ = this__;
    stack1_0__ = 4.0f;
    frame__.stack2_1__ = *Monocle_Calc_Random_REF__;
    stack2_0__ = Monocle_Calc_NextFloat__System_Random(frame__.stack2_1__);
    stack3_0__ = 8.0f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack0_0__->Duration = stack1_0__;
    stack0_0__ = this__;
    frame__.stack1_1__ = *Monocle_Calc_Random_REF__;
    stack2_2__ = 8;
    stack3_1__ = 80;
    stack1_2__ = frame__.stack1_1__->vptr0__->Next__System_Int32_System_Int32(frame__.stack1_1__, stack2_2__, stack3_1__);
    stack1_0__ = (float)stack1_2__;
    stack0_0__->Width = stack1_0__;
    stack0_0__ = this__;
    frame__.stack1_1__ = *Monocle_Calc_Random_REF__;
    stack2_2__ = 20;
    stack3_1__ = 200;
    stack1_2__ = frame__.stack1_1__->vptr0__->Next__System_Int32_System_Int32(frame__.stack1_1__, stack2_2__, stack3_1__);
    stack1_0__ = (float)stack1_2__;
    stack0_0__->Length = stack1_0__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-12] Trampoline virtual function: Celeste.StarJumpController.Ray.Reset()
static void Celeste_StarJumpController_Ray_Reset__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    Celeste_StarJumpController_Ray* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, Celeste_StarJumpController_Ray);
    return Celeste_StarJumpController_Ray_Reset(pUnboxedValue__);
}

// [7-10-1] VTable (Not defined, same as System.ValueType)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_StarJumpController_Ray, "Celeste.StarJumpController+Ray", IL2C_TYPE_VALUE, sizeof(Celeste_StarJumpController_Ray), System_ValueType, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
