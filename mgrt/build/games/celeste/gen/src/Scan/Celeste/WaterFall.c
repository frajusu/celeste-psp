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
// [9-1] Type: Celeste.WaterFall

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.WaterFall

///////////////////////////////////////
// [3] Celeste.WaterFall..ctor(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaterFall__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaterFall* stack0_0__;
    Monocle_BitTag* stack1_2__;
} Celeste_WaterFall__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WaterFall__ctor__Microsoft_Xna_Framework_Vector2(Celeste_WaterFall* this__, Microsoft_Xna_Framework_Vector2 position)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaterFall__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = -9999;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = *Celeste_Tags_TransitionUpdate_REF__;
    stack1_1__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_2__);
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.WaterFall..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaterFall__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaterFall* stack0_0__;
    Celeste_EntityData* stack1_0__;
} Celeste_WaterFall__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WaterFall__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_WaterFall* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaterFall__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = offset;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    Celeste_WaterFall__ctor__Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.WaterFall.Awake(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaterFall_Awake__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* level;
    Celeste_Water* local3__;
    Celeste_Solid* local4__;
    Celeste_SoundSource* local5__;
    Celeste_WaterFall* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Level* stack0_2__;
    Celeste_Water* stack0_5__;
    Celeste_Solid* stack0_6__;
    Celeste_SoundSource* stack0_8__;
    Monocle_Scene* stack1_0__;
    Celeste_WaterFall* stack1_2__;
    Celeste_Level* stack1_3__;
    Celeste_Water* stack1_7__;
    Celeste_Solid* stack1_8__;
    Celeste_SoundSource* stack1_10__;
    System_String* stack1_11__;
    System_Action* stack1_13__;
    Celeste_DisplacementRenderHook* stack1_14__;
    Celeste_WaterFall* stack2_0__;
    Celeste_Water* stack2_4__;
    Celeste_Solid* stack2_5__;
    Celeste_SoundSource* stack2_6__;
    Celeste_WaterFall* stack3_0__;
    Celeste_SoundSource* stack3_3__;
    Celeste_WaterFall* stack4_0__;
} Celeste_WaterFall_Awake__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WaterFall_Awake__Monocle_Scene(Celeste_WaterFall* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    bool flag = false;
    Microsoft_Xna_Framework_Rectangle bounds;
    memset(&bounds, 0x00, sizeof bounds);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_3__;
    float stack0_4__;
    bool stack0_7__;
    Microsoft_Xna_Framework_Vector2* stack0_9__;
    float stack1_1__;
    Microsoft_Xna_Framework_Rectangle stack1_4__;
    Microsoft_Xna_Framework_Rectangle* stack1_5__;
    int32_t stack1_6__;
    untyped_ptr stack1_9__;
    bool stack1_12__;
    float stack2_1__;
    int32_t stack2_2__;
    Microsoft_Xna_Framework_Rectangle stack2_3__;
    untyped_ptr stack2_7__;
    intptr_t stack2_8__;
    float stack3_1__;
    int32_t stack3_2__;
    float stack4_1__;
    int32_t stack4_2__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaterFall_Awake__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 26 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Awake__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    frame__.level = frame__.stack0_2__;
    stack0_3__ = 0;
    flag = (bool)stack0_3__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 8.0f;
    frame__.stack0_0__->height = stack1_1__;
IL_0020:
    frame__.stack0_0__ = this__;
    stack0_4__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->height;
    stack0_4__ = stack0_4__ + stack1_1__;
    frame__.stack1_3__ = frame__.level;
    stack1_4__ = Celeste_Level_get_Bounds(frame__.stack1_3__);
    bounds = stack1_4__;
    stack1_5__ = &bounds;
    stack1_6__ = Microsoft_Xna_Framework_Rectangle_get_Bottom(stack1_5__);
    stack1_1__ = (float)stack1_6__;
    if (!(stack0_4__ < stack1_1__)) goto IL_00d2;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack1_0__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack1_2__);
    frame__.stack2_0__ = this__;
    stack2_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_0__);
    stack2_2__ = (int32_t)stack2_1__;
    frame__.stack3_0__ = this__;
    stack3_1__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack3_0__);
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->height;
    stack3_1__ = stack3_1__ + stack4_1__;
    stack3_2__ = (int32_t)stack3_1__;
    stack4_2__ = 8;
    stack5_0__ = 8;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack2_3__, stack2_2__, stack3_2__, stack4_2__, stack5_0__);
    frame__.stack1_7__ = Monocle_Scene_CollideFirst_Water___Microsoft_Xna_Framework_Rectangle(frame__.stack1_0__, stack2_3__);
    frame__.stack2_4__ = frame__.stack1_7__;
    frame__.local3__ = frame__.stack2_4__;
    frame__.stack0_0__->water = frame__.stack1_7__;
    frame__.stack0_5__ = frame__.local3__;
    if (frame__.stack0_5__ != NULL) goto IL_00d2;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack1_0__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack1_2__);
    frame__.stack2_0__ = this__;
    stack2_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_0__);
    stack2_2__ = (int32_t)stack2_1__;
    frame__.stack3_0__ = this__;
    stack3_1__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack3_0__);
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->height;
    stack3_1__ = stack3_1__ + stack4_1__;
    stack3_2__ = (int32_t)stack3_1__;
    stack4_2__ = 8;
    stack5_0__ = 8;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack2_3__, stack2_2__, stack3_2__, stack4_2__, stack5_0__);
    frame__.stack1_8__ = Monocle_Scene_CollideFirst_Solid___Microsoft_Xna_Framework_Rectangle(frame__.stack1_0__, stack2_3__);
    frame__.stack2_5__ = frame__.stack1_8__;
    frame__.local4__ = frame__.stack2_5__;
    frame__.stack0_0__->solid = frame__.stack1_8__;
    frame__.stack0_6__ = frame__.local4__;
    if (frame__.stack0_6__ == NULL) goto IL_00b4;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->solid;
    stack0_7__ = frame__.stack0_6__->BlockWaterfalls;
    if (stack0_7__ != false) goto IL_00d2;
IL_00b4:
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->height;
    stack2_1__ = 8.0f;
    stack1_1__ = stack1_1__ + stack2_1__;
    frame__.stack0_0__->height = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_9__ = NULL;
    frame__.stack0_0__->solid = (Celeste_Solid*)stack1_9__;
    goto IL_0020;
IL_00d2:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->water;
    if (frame__.stack0_5__ == NULL) goto IL_0106;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_2__ = this__;
    stack1_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_2__);
    stack1_6__ = (int32_t)stack1_1__;
    frame__.stack2_0__ = this__;
    stack2_1__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack2_0__);
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->height;
    stack2_1__ = stack2_1__ + stack3_1__;
    stack2_2__ = (int32_t)stack2_1__;
    stack3_2__ = 8;
    stack4_2__ = 16;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack1_4__, stack1_6__, stack2_2__, stack3_2__, stack4_2__);
    stack0_7__ = Monocle_Scene_CollideCheck_Solid___Microsoft_Xna_Framework_Rectangle(frame__.stack0_1__, stack1_4__);
    if (stack0_7__ != false) goto IL_0106;
    stack0_3__ = 1;
    flag = (bool)stack0_3__;
IL_0106:
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack2_6__ = il2c_get_uninitialized_object(Celeste_SoundSource);
    Celeste_SoundSource__ctor(frame__.stack2_6__);
    frame__.stack3_3__ = frame__.stack2_6__;
    frame__.local5__ = frame__.stack3_3__;
    frame__.stack1_2__->loopingSfx = frame__.stack2_6__;
    frame__.stack1_10__ = frame__.local5__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_10__);
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->loopingSfx;
    frame__.stack1_11__ = Scan_string5180__;
    stack2_7__ = NULL;
    stack3_1__ = 0.0f;
    frame__.stack0_8__ = Celeste_SoundSource_Play__System_String_System_String_System_Single(frame__.stack0_8__, frame__.stack1_11__, (System_String*)stack2_7__, stack3_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack2_6__ = il2c_get_uninitialized_object(Celeste_SoundSource);
    Celeste_SoundSource__ctor(frame__.stack2_6__);
    frame__.stack3_3__ = frame__.stack2_6__;
    frame__.local5__ = frame__.stack3_3__;
    frame__.stack1_2__->enteringSfx = frame__.stack2_6__;
    frame__.stack1_10__ = frame__.local5__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_10__);
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->enteringSfx;
    stack1_12__ = flag;
    if (stack1_12__ != false) goto IL_0159;
    frame__.stack1_11__ = Scan_string5184__;
    goto IL_015e;
IL_0159:
    frame__.stack1_11__ = Scan_string5182__;
IL_015e:
    stack2_7__ = NULL;
    stack3_1__ = 0.0f;
    frame__.stack0_8__ = Celeste_SoundSource_Play__System_String_System_String_System_Single(frame__.stack0_8__, frame__.stack1_11__, (System_String*)stack2_7__, stack3_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->enteringSfx;
    stack0_9__ = &frame__.stack0_8__->Position;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->height;
    stack0_9__->Y = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack2_8__ = (intptr_t)Celeste_WaterFall_RenderDisplacement;
    frame__.stack1_13__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack1_2__, stack2_8__);
    frame__.stack1_14__ = il2c_get_uninitialized_object(Celeste_DisplacementRenderHook);
    Celeste_DisplacementRenderHook__ctor__System_Action(frame__.stack1_14__, frame__.stack1_13__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_14__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.WaterFall.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaterFall_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaterFall* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Level* stack0_2__;
    Monocle_Camera* stack0_3__;
    Celeste_SoundSource* stack0_5__;
    Celeste_Water* stack0_7__;
    Celeste_Water_Surface* stack0_9__;
    Celeste_Solid* stack0_10__;
    Monocle_ParticleSystem* stack0_11__;
    Celeste_WaterFall* stack1_2__;
    Monocle_ParticleType* stack1_3__;
    Celeste_WaterFall* stack2_1__;
    Celeste_Water* stack2_2__;
    Celeste_WaterFall* stack3_0__;
} Celeste_WaterFall_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WaterFall_Update(Celeste_WaterFall* this__)
{
    if (mgrt_bg_disabled() || mgrt_anim_disabled()) return; /* cel_opt_skip */
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 position;
    memset(&position, 0x00, sizeof position);
    Microsoft_Xna_Framework_Vector2 position2;
    memset(&position2, 0x00, sizeof position2);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_4__;
    Microsoft_Xna_Framework_Vector2* stack0_6__;
    bool stack0_8__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    float stack1_1__;
    float stack2_0__;
    int32_t stack2_3__;
    float stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    float stack4_0__;
    Microsoft_Xna_Framework_Vector2 stack4_1__;
    float stack5_0__;
    Microsoft_Xna_Framework_Vector2 stack5_1__;
    float stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaterFall_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 14 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    frame__.stack0_3__ = frame__.stack0_2__->Camera;
    stack0_4__ = Monocle_Camera_get_Position(frame__.stack0_3__);
    position = stack0_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->loopingSfx;
    stack0_6__ = &frame__.stack0_5__->Position;
    stack1_0__ = position;
    stack1_1__ = stack1_0__.Y;
    stack2_0__ = 90.0f;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack2_1__ = this__;
    stack2_0__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack2_1__);
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->height;
    stack1_1__ = Monocle_Calc_Clamp__System_Single_System_Single_System_Single(stack1_1__, stack2_0__, stack3_1__);
    stack0_6__->Y = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->water;
    if (frame__.stack0_7__ == NULL) goto IL_008e;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    stack1_1__ = 0.3f;
    stack0_8__ = Monocle_Scene_OnInterval__System_Single(frame__.stack0_1__, stack1_1__);
    if (stack0_8__ == false) goto IL_008e;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->water;
    frame__.stack0_9__ = frame__.stack0_7__->TopSurface;
    frame__.stack1_2__ = this__;
    stack1_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_2__);
    stack2_0__ = 4.0f;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack2_1__ = this__;
    frame__.stack2_2__ = frame__.stack2_1__->water;
    stack2_0__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack2_2__);
    memset(&stack1_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_0__, stack1_1__, stack2_0__);
    stack2_0__ = 0.75f;
    Celeste_Water_Surface_DoRipple__Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_9__, stack1_0__, stack2_0__);
IL_008e:
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->water;
    if (frame__.stack0_7__ != NULL) goto IL_009e;
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->solid;
    if (frame__.stack0_10__ == NULL) goto IL_010b;
IL_009e:
    stack0_6__ = &position2;
    memset(stack0_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_6__ = &position2;
    frame__.stack1_2__ = this__;
    stack1_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_2__);
    stack2_0__ = 4.0f;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack2_1__ = this__;
    stack2_0__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack2_1__);
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->height;
    stack2_0__ = stack2_0__ + stack3_1__;
    stack3_1__ = 2.0f;
    stack2_0__ = stack2_0__ + stack3_1__;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_6__, stack1_1__, stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    frame__.stack0_11__ = frame__.stack0_2__->ParticlesFG;
    frame__.stack1_3__ = *Celeste_Water_P_Splash_REF__;
    stack2_3__ = 1;
    stack3_2__ = position2;
    stack4_0__ = 8.0f;
    stack5_0__ = 2.0f;
    memset(&stack4_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_1__, stack4_0__, stack5_0__);
    stack5_0__ = 0.0f;
    stack6_0__ = -1.0f;
    memset(&stack5_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack5_1__, stack5_0__, stack6_0__);
    stack5_0__ = Monocle_Calc_Angle__Microsoft_Xna_Framework_Vector2(stack5_1__);
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_11__, frame__.stack1_3__, stack2_3__, stack3_2__, stack4_1__, stack5_0__);
IL_010b:
    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.WaterFall.RenderDisplacement()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaterFall_RenderDisplacement_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_WaterFall* stack0_0__;
    Celeste_WaterFall* stack1_0__;
    Celeste_WaterFall* stack3_0__;
} Celeste_WaterFall_RenderDisplacement_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WaterFall_RenderDisplacement(Celeste_WaterFall* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    float stack1_1__;
    float stack2_0__;
    float stack3_1__;
    float stack4_0__;
    Microsoft_Xna_Framework_Color stack4_1__;
    float stack5_0__;
    float stack6_0__;
    float stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaterFall_RenderDisplacement_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_0__);
    stack2_0__ = 8.0f;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->height;
    stack4_0__ = 0.5f;
    stack5_0__ = 0.5f;
    stack6_0__ = 0.8f;
    stack7_0__ = 1.0f;
    memset(&stack4_1__, 0x00, sizeof(Microsoft_Xna_Framework_Color));
    Microsoft_Xna_Framework_Color__ctor__System_Single_System_Single_System_Single_System_Single(&stack4_1__, stack4_0__, stack5_0__, stack6_0__, stack7_0__);
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_1__, stack1_1__, stack2_0__, stack3_1__, stack4_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.WaterFall.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_WaterFall_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Water_Surface* topSurface;
    Celeste_WaterFall* stack0_0__;
    Celeste_Water* stack0_1__;
    Celeste_Water_Surface* stack0_2__;
    Celeste_WaterFall* stack1_1__;
    Celeste_Water* stack1_2__;
    Celeste_Water_Surface* stack1_3__;
    Celeste_WaterFall* stack3_0__;
    Celeste_Water_Surface* stack4_1__;
    Celeste_WaterFall* stack5_0__;
    Celeste_WaterFall* stack6_0__;
    Celeste_Water* stack6_1__;
} Celeste_WaterFall_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_WaterFall_Render(Celeste_WaterFall* this__)
{
    if (mgrt_bg_disabled()) return; /* cel_opt_skip */
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;
    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_3__;
    int32_t stack0_4__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2* stack1_4__;
    int32_t stack1_5__;
    float stack2_0__;
    float stack3_1__;
    Microsoft_Xna_Framework_Color stack4_0__;
    float stack4_2__;
    float stack5_1__;
    Microsoft_Xna_Framework_Vector2 stack5_2__;
    float stack6_2__;
    int32_t stack6_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_WaterFall_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 12 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->water;
    if (frame__.stack0_1__ == NULL) goto IL_0015;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->water;
    frame__.stack0_2__ = frame__.stack0_1__->TopSurface;
    if (frame__.stack0_2__ != NULL) goto IL_008b;
IL_0015:
    frame__.stack0_0__ = this__;
    stack0_3__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_0__);
    stack1_0__ = 1.0f;
    stack0_3__ = stack0_3__ + stack1_0__;
    frame__.stack1_1__ = this__;
    stack1_0__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_1__);
    stack2_0__ = 6.0f;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->height;
    stack4_0__ = *Celeste_Water_FillColor_REF__;
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_3__, stack1_0__, stack2_0__, stack3_1__, stack4_0__);
    frame__.stack0_0__ = this__;
    stack0_3__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_0__);
    stack1_0__ = 1.0f;
    stack0_3__ = stack0_3__ - stack1_0__;
    frame__.stack1_1__ = this__;
    stack1_0__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_1__);
    stack2_0__ = 2.0f;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->height;
    stack4_0__ = *Celeste_Water_SurfaceColor_REF__;
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_3__, stack1_0__, stack2_0__, stack3_1__, stack4_0__);
    frame__.stack0_0__ = this__;
    stack0_3__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_0__);
    stack1_0__ = 7.0f;
    stack0_3__ = stack0_3__ + stack1_0__;
    frame__.stack1_1__ = this__;
    stack1_0__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_1__);
    stack2_0__ = 2.0f;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->height;
    stack4_0__ = *Celeste_Water_SurfaceColor_REF__;
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_3__, stack1_0__, stack2_0__, stack3_1__, stack4_0__);
    il2c_return_unlink(&frame__);
IL_008b:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->water;
    frame__.stack0_2__ = frame__.stack0_1__->TopSurface;
    frame__.topSurface = frame__.stack0_2__;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->height;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->water;
    frame__.stack1_3__ = frame__.stack1_2__->TopSurface;
    stack1_4__ = &frame__.stack1_3__->Position;
    stack1_0__ = stack1_4__->Y;
    stack0_3__ = stack0_3__ + stack1_0__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->water;
    stack1_0__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_2__);
    stack0_3__ = stack0_3__ - stack1_0__;
    num = stack0_3__;
    stack0_4__ = 0;
    i = stack0_4__;
    goto IL_0113;
IL_00c4:
    frame__.stack0_0__ = this__;
    stack0_3__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_0__);
    stack1_5__ = i;
    stack1_0__ = (float)stack1_5__;
    stack0_3__ = stack0_3__ + stack1_0__;
    stack1_0__ = 1.0f;
    stack0_3__ = stack0_3__ + stack1_0__;
    frame__.stack1_1__ = this__;
    stack1_0__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_1__);
    stack2_0__ = 1.0f;
    stack3_1__ = num;
    frame__.stack4_1__ = frame__.topSurface;
    frame__.stack5_0__ = this__;
    stack5_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack5_0__);
    stack6_2__ = 1.0f;
    stack5_1__ = stack5_1__ + stack6_2__;
    stack6_3__ = i;
    stack6_2__ = (float)stack6_3__;
    stack5_1__ = stack5_1__ + stack6_2__;
    frame__.stack6_0__ = this__;
    frame__.stack6_1__ = frame__.stack6_0__->water;
    stack6_2__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack6_1__);
    memset(&stack5_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack5_2__, stack5_1__, stack6_2__);
    stack4_2__ = Celeste_Water_Surface_GetSurfaceHeight__Microsoft_Xna_Framework_Vector2(frame__.stack4_1__, stack5_2__);
    stack3_1__ = stack3_1__ - stack4_2__;
    stack4_0__ = *Celeste_Water_FillColor_REF__;
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_3__, stack1_0__, stack2_0__, stack3_1__, stack4_0__);
    stack0_4__ = i;
    stack1_5__ = 1;
    stack0_4__ = stack0_4__ + stack1_5__;
    i = stack0_4__;
IL_0113:
    stack0_4__ = i;
    stack1_5__ = 6;
    if (stack0_4__ < stack1_5__) goto IL_00c4;
    frame__.stack0_0__ = this__;
    stack0_3__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_0__);
    stack1_0__ = 1.0f;
    stack0_3__ = stack0_3__ - stack1_0__;
    frame__.stack1_1__ = this__;
    stack1_0__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_1__);
    stack2_0__ = 2.0f;
    stack3_1__ = num;
    frame__.stack4_1__ = frame__.topSurface;
    frame__.stack5_0__ = this__;
    stack5_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack5_0__);
    frame__.stack6_0__ = this__;
    frame__.stack6_1__ = frame__.stack6_0__->water;
    stack6_2__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack6_1__);
    memset(&stack5_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack5_2__, stack5_1__, stack6_2__);
    stack4_2__ = Celeste_Water_Surface_GetSurfaceHeight__Microsoft_Xna_Framework_Vector2(frame__.stack4_1__, stack5_2__);
    stack3_1__ = stack3_1__ - stack4_2__;
    stack4_0__ = *Celeste_Water_SurfaceColor_REF__;
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_3__, stack1_0__, stack2_0__, stack3_1__, stack4_0__);
    frame__.stack0_0__ = this__;
    stack0_3__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_0__);
    stack1_0__ = 7.0f;
    stack0_3__ = stack0_3__ + stack1_0__;
    frame__.stack1_1__ = this__;
    stack1_0__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_1__);
    stack2_0__ = 2.0f;
    stack3_1__ = num;
    frame__.stack4_1__ = frame__.topSurface;
    frame__.stack5_0__ = this__;
    stack5_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack5_0__);
    stack6_2__ = 8.0f;
    stack5_1__ = stack5_1__ + stack6_2__;
    frame__.stack6_0__ = this__;
    frame__.stack6_1__ = frame__.stack6_0__->water;
    stack6_2__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack6_1__);
    memset(&stack5_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack5_2__, stack5_1__, stack6_2__);
    stack4_2__ = Celeste_Water_Surface_GetSurfaceHeight__Microsoft_Xna_Framework_Vector2(frame__.stack4_1__, stack5_2__);
    stack3_1__ = stack3_1__ - stack4_2__;
    stack4_0__ = *Celeste_Water_SurfaceColor_REF__;
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_3__, stack1_0__, stack2_0__, stack3_1__, stack4_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_WaterFall_VTABLE_DECL__ Celeste_WaterFall_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_WaterFall_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_WaterFall_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_WaterFall_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_WaterFall_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_WaterFall, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_WaterFall_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_WaterFall, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_WaterFall, "Celeste.WaterFall", IL2C_TYPE_REFERENCE, sizeof(Celeste_WaterFall), Monocle_Entity, 4, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_WaterFall, water)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_WaterFall, solid)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_WaterFall, loopingSfx)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_WaterFall, enteringSfx)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_WaterFall, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_WaterFall, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
