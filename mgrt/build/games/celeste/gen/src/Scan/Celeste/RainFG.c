// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.RainFG

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.RainFG

extern /* private */ float Celeste_RainFG_mod__System_Single_System_Single(Celeste_RainFG* this__, float x, float m);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.RainFG

///////////////////////////////////////
// [3] Celeste.RainFG..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_RainFG__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_RainFG* stack0_0__;
    il2c_arraytype(Celeste_RainFG_Particle)* stack0_2__;
    il2c_arraytype(Celeste_RainFG_Particle)* stack1_2__;
    Celeste_RainFG* stack1_3__;
} Celeste_RainFG__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_RainFG__ctor(Celeste_RainFG* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_RainFG_Particle* stack0_3__;
    float stack1_0__;
    int32_t stack1_1__;
    uintptr_t stack1_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_RainFG__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1.0f;
    frame__.stack0_0__->Alpha = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1.0f;
    frame__.stack0_0__->visibleFade = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1.0f;
    frame__.stack0_0__->linearFade = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 240;
    frame__.stack1_2__ = il2c_new_array(Celeste_RainFG_Particle, stack1_1__);
    frame__.stack0_0__->particles = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    Celeste_Backdrop__ctor((Celeste_Backdrop*)frame__.stack0_0__);
    stack0_1__ = 0;
    i = stack0_1__;
    goto IL_0050;
IL_003b:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->particles;
    stack1_1__ = i;
    stack0_3__ = il2c_array_itemptr(frame__.stack0_2__, Celeste_RainFG_Particle, stack1_1__);
    Celeste_RainFG_Particle_Init(stack0_3__);
    stack0_1__ = i;
    stack1_1__ = 1;
    stack0_1__ = stack0_1__ + stack1_1__;
    i = stack0_1__;
IL_0050:
    stack0_1__ = i;
    frame__.stack1_3__ = this__;
    frame__.stack1_2__ = frame__.stack1_3__->particles;
    stack1_4__ = (uintptr_t)frame__.stack1_2__->Length;
    stack1_1__ = (int32_t)stack1_4__;
    if (stack0_1__ < stack1_1__) goto IL_003b;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.RainFG.Update(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_RainFG_Update__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_RainFG* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Level* stack0_2__;
    Celeste_Backdrop_Fader* stack0_4__;
    il2c_arraytype(Celeste_RainFG_Particle)* stack0_6__;
    Monocle_Scene* stack1_0__;
    Celeste_RainFG* stack1_1__;
    Celeste_Backdrop_Fader* stack1_4__;
    il2c_arraytype(Celeste_RainFG_Particle)* stack1_5__;
    Monocle_Scene* stack2_0__;
    Celeste_Level* stack2_1__;
    Monocle_Camera* stack2_5__;
    Celeste_RainFG* stack2_6__;
    il2c_arraytype(Celeste_RainFG_Particle)* stack2_7__;
} Celeste_RainFG_Update__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_RainFG_Update__Monocle_Scene(Celeste_RainFG* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    bool flag = false;
    bool local1__ = false;
    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    int32_t stack0_5__;
    Celeste_RainFG_Particle* stack0_7__;
    Microsoft_Xna_Framework_Vector2* stack0_8__;
    bool stack1_2__;
    float stack1_3__;
    uintptr_t stack1_6__;
    int32_t stack1_7__;
    Microsoft_Xna_Framework_Vector2* stack1_8__;
    Microsoft_Xna_Framework_Vector2 stack1_9__;
    bool stack2_2__;
    int32_t stack2_3__;
    float stack2_4__;
    Celeste_RainFG_Particle* stack2_8__;
    Microsoft_Xna_Framework_Vector2 stack2_9__;
    int32_t stack3_0__;
    float stack3_1__;
    bool stack4_0__;
    float stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_RainFG_Update__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 14 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Celeste_Backdrop_Update__Monocle_Scene((Celeste_Backdrop*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_1__ = scene;
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    frame__.stack1_1__ = this__;
    frame__.stack2_0__ = scene;
    frame__.stack2_1__ = il2c_isinst(frame__.stack2_0__, Celeste_Level);
    stack1_2__ = Celeste_Backdrop_IsVisible__Celeste_Level((Celeste_Backdrop*)frame__.stack1_1__, frame__.stack2_1__);
    stack2_2__ = stack1_2__;
    local1__ = stack2_2__;
    frame__.stack0_2__->Raining = stack1_2__;
    stack0_3__ = local1__;
    flag = stack0_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_3__ = frame__.stack1_1__->visibleFade;
    stack2_2__ = flag;
    stack3_0__ = 0;
    stack2_3__ = (uint32_t)stack2_2__ > (uint32_t)stack3_0__;
    stack2_4__ = (float)stack2_3__;
    stack3_1__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = flag;
    if (stack4_0__ != false) goto IL_003d;
    stack4_1__ = 0.25f;
    goto IL_0042;
IL_003d:
    stack4_1__ = 10.0f;
IL_0042:
    stack3_1__ = stack3_1__ * stack4_1__;
    stack1_3__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_3__, stack2_4__, stack3_1__);
    frame__.stack0_0__->visibleFade = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->FadeX;
    if (frame__.stack0_4__ == NULL) goto IL_007c;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_4__ = frame__.stack1_1__->FadeX;
    frame__.stack2_0__ = scene;
    frame__.stack2_1__ = il2c_isinst(frame__.stack2_0__, Celeste_Level);
    frame__.stack2_5__ = frame__.stack2_1__->Camera;
    stack2_4__ = Monocle_Camera_get_X(frame__.stack2_5__);
    stack3_1__ = 160.0f;
    stack2_4__ = stack2_4__ + stack3_1__;
    stack1_3__ = Celeste_Backdrop_Fader_Value__System_Single(frame__.stack1_4__, stack2_4__);
    frame__.stack0_0__->linearFade = stack1_3__;
IL_007c:
    stack0_5__ = 0;
    i = stack0_5__;
    goto IL_00c0;
IL_0080:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->particles;
    stack1_7__ = i;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, Celeste_RainFG_Particle, stack1_7__);
    stack0_8__ = &stack0_7__->Position;
    stack1_8__ = stack0_8__;
    stack1_9__ = *stack1_8__;
    frame__.stack2_6__ = this__;
    frame__.stack2_7__ = frame__.stack2_6__->particles;
    stack3_0__ = i;
    stack2_8__ = il2c_array_itemptr(frame__.stack2_7__, Celeste_RainFG_Particle, stack3_0__);
    stack2_9__ = stack2_8__->Speed;
    stack3_1__ = Monocle_Engine_get_DeltaTime();
    stack2_9__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_9__, stack3_1__);
    stack1_9__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_9__, stack2_9__);
    *stack0_8__ = stack1_9__;
    stack0_5__ = i;
    stack1_7__ = 1;
    stack0_5__ = stack0_5__ + stack1_7__;
    i = stack0_5__;
IL_00c0:
    stack0_5__ = i;
    frame__.stack1_1__ = this__;
    frame__.stack1_5__ = frame__.stack1_1__->particles;
    stack1_6__ = (uintptr_t)frame__.stack1_5__->Length;
    stack1_7__ = (int32_t)stack1_6__;
    if (stack0_5__ < stack1_7__) goto IL_0080;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.RainFG.Render(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_RainFG_Render__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Camera* camera;
    Celeste_RainFG* stack0_0__;
    System_String* stack0_2__;
    Monocle_Scene* stack0_4__;
    Celeste_Level* stack0_5__;
    Monocle_Camera* stack0_6__;
    Monocle_MTexture* stack0_9__;
    Celeste_RainFG* stack1_1__;
    il2c_arraytype(Celeste_RainFG_Particle)* stack1_2__;
    Celeste_RainFG* stack2_0__;
    il2c_arraytype(Celeste_RainFG_Particle)* stack2_1__;
    Monocle_Camera* stack3_1__;
    Celeste_RainFG* stack3_3__;
    il2c_arraytype(Celeste_RainFG_Particle)* stack3_4__;
    Monocle_Camera* stack4_1__;
    Celeste_RainFG* stack4_3__;
    il2c_arraytype(Celeste_RainFG_Particle)* stack4_4__;
} Celeste_RainFG_Render__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_RainFG_Render__Monocle_Scene(Celeste_RainFG* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Color color;
    memset(&color, 0x00, sizeof color);
    Microsoft_Xna_Framework_Vector2 position;
    memset(&position, 0x00, sizeof position);
    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    Microsoft_Xna_Framework_Color stack0_3__;
    Microsoft_Xna_Framework_Vector2* stack0_7__;
    int32_t stack0_8__;
    float stack1_0__;
    uintptr_t stack1_3__;
    int32_t stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    Celeste_RainFG_Particle* stack2_2__;
    Microsoft_Xna_Framework_Vector2* stack2_3__;
    float stack2_4__;
    Microsoft_Xna_Framework_Color stack2_5__;
    int32_t stack3_0__;
    float stack3_2__;
    Celeste_RainFG_Particle* stack3_5__;
    Microsoft_Xna_Framework_Vector2* stack3_6__;
    Microsoft_Xna_Framework_Vector2 stack3_7__;
    int32_t stack4_0__;
    float stack4_2__;
    Celeste_RainFG_Particle* stack4_5__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_RainFG_Render__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 17 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Alpha;
    stack1_0__ = 0.0f;
    if (stack0_1__ <= stack1_0__) goto IL_0124;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->visibleFade;
    stack1_0__ = 0.0f;
    if (stack0_1__ <= stack1_0__) goto IL_0124;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->linearFade;
    stack1_0__ = 0.0f;
    if (stack0_1__ <= stack1_0__) goto IL_0124;
    frame__.stack0_2__ = Scan_string4317__;
    stack0_3__ = Monocle_Calc_HexToColor__System_String(frame__.stack0_2__);
    stack1_0__ = 0.5f;
    stack0_3__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack0_3__, stack1_0__);
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->Alpha;
    stack0_3__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack0_3__, stack1_0__);
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->linearFade;
    stack0_3__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack0_3__, stack1_0__);
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->visibleFade;
    stack0_3__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack0_3__, stack1_0__);
    color = stack0_3__;
    frame__.stack0_4__ = scene;
    frame__.stack0_5__ = il2c_isinst(frame__.stack0_4__, Celeste_Level);
    frame__.stack0_6__ = frame__.stack0_5__->Camera;
    frame__.camera = frame__.stack0_6__;
    stack0_7__ = &position;
    memset(stack0_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_8__ = 0;
    i = stack0_8__;
    goto IL_0116;
IL_0081:
    stack0_7__ = &position;
    frame__.stack1_1__ = this__;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->particles;
    stack3_0__ = i;
    stack2_2__ = il2c_array_itemptr(frame__.stack2_1__, Celeste_RainFG_Particle, stack3_0__);
    stack2_3__ = &stack2_2__->Position;
    stack2_4__ = stack2_3__->X;
    frame__.stack3_1__ = frame__.camera;
    stack3_2__ = Monocle_Camera_get_X(frame__.stack3_1__);
    stack2_4__ = stack2_4__ - stack3_2__;
    stack3_2__ = 32.0f;
    stack2_4__ = stack2_4__ - stack3_2__;
    stack3_2__ = 384.0f;
    stack1_0__ = Celeste_RainFG_mod__System_Single_System_Single(frame__.stack1_1__, stack2_4__, stack3_2__);
    frame__.stack2_0__ = this__;
    frame__.stack3_3__ = this__;
    frame__.stack3_4__ = frame__.stack3_3__->particles;
    stack4_0__ = i;
    stack3_5__ = il2c_array_itemptr(frame__.stack3_4__, Celeste_RainFG_Particle, stack4_0__);
    stack3_6__ = &stack3_5__->Position;
    stack3_2__ = stack3_6__->Y;
    frame__.stack4_1__ = frame__.camera;
    stack4_2__ = Monocle_Camera_get_Y(frame__.stack4_1__);
    stack3_2__ = stack3_2__ - stack4_2__;
    stack4_2__ = 32.0f;
    stack3_2__ = stack3_2__ - stack4_2__;
    stack4_2__ = 244.0f;
    stack2_4__ = Celeste_RainFG_mod__System_Single_System_Single(frame__.stack2_0__, stack3_2__, stack4_2__);
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_7__, stack1_0__, stack2_4__);
    frame__.stack0_9__ = *Monocle_Draw_Pixel_REF__;
    stack1_5__ = position;
    stack2_5__ = color;
    frame__.stack3_3__ = this__;
    frame__.stack3_4__ = frame__.stack3_3__->particles;
    stack4_0__ = i;
    stack3_5__ = il2c_array_itemptr(frame__.stack3_4__, Celeste_RainFG_Particle, stack4_0__);
    stack3_7__ = stack3_5__->Scale;
    frame__.stack4_3__ = this__;
    frame__.stack4_4__ = frame__.stack4_3__->particles;
    stack5_0__ = i;
    stack4_5__ = il2c_array_itemptr(frame__.stack4_4__, Celeste_RainFG_Particle, stack5_0__);
    stack4_2__ = stack4_5__->Rotation;
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_9__, stack1_5__, stack2_5__, stack3_7__, stack4_2__);
    stack0_8__ = i;
    stack1_4__ = 1;
    stack0_8__ = stack0_8__ + stack1_4__;
    i = stack0_8__;
IL_0116:
    stack0_8__ = i;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->particles;
    stack1_3__ = (uintptr_t)frame__.stack1_2__->Length;
    stack1_4__ = (int32_t)stack1_3__;
    if (stack0_8__ < stack1_4__) goto IL_0081;
IL_0124:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.RainFG.mod(System.Single,System.Single)

//-------------------
// [3-2] Function body:

float Celeste_RainFG_mod__System_Single_System_Single(Celeste_RainFG* this__, float x, float m)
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
Celeste_RainFG_VTABLE_DECL__ Celeste_RainFG_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_Backdrop_BeforeRender__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_Backdrop_Ended__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_RainFG_Render__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_RainFG_Update__Monocle_Scene,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_RainFG, "Celeste.RainFG", IL2C_TYPE_REFERENCE, sizeof(Celeste_RainFG), Celeste_Backdrop, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_RainFG, particles)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.RainFG

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.RainFG.Particle

extern /* public sealed */ void Celeste_RainFG_Particle_Init(Celeste_RainFG_Particle* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.RainFG.Particle

///////////////////////////////////////
// [3] Celeste.RainFG.Particle.Init()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_RainFG_Particle_Init_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Random* stack2_0__;
    System_Random* stack3_1__;
} Celeste_RainFG_Particle_Init_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_RainFG_Particle_Init(Celeste_RainFG_Particle* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_RainFG_Particle* stack0_0__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Celeste_RainFG_Particle* stack1_2__;
    float stack2_1__;
    Celeste_RainFG_Particle* stack2_2__;
    Microsoft_Xna_Framework_Vector2* stack2_3__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_RainFG_Particle_Init_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack1_0__ = -32.0f;
    frame__.stack2_0__ = *Monocle_Calc_Random_REF__;
    stack3_0__ = 384.0f;
    stack2_1__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack2_0__, stack3_0__);
    stack1_0__ = stack1_0__ + stack2_1__;
    stack2_1__ = -32.0f;
    frame__.stack3_1__ = *Monocle_Calc_Random_REF__;
    stack4_0__ = 244.0f;
    stack3_0__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack3_1__, stack4_0__);
    stack2_1__ = stack2_1__ + stack3_0__;
    memset(&stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_1__, stack1_0__, stack2_1__);
    stack0_0__->Position = stack1_1__;
    stack0_0__ = this__;
    stack1_0__ = 1.5707964f;
    frame__.stack2_0__ = *Monocle_Calc_Random_REF__;
    stack3_0__ = -0.05f;
    stack4_0__ = 0.05f;
    stack2_1__ = Monocle_Calc_Range__System_Random_System_Single_System_Single(frame__.stack2_0__, stack3_0__, stack4_0__);
    stack1_0__ = stack1_0__ + stack2_1__;
    stack0_0__->Rotation = stack1_0__;
    stack0_0__ = this__;
    stack1_2__ = this__;
    stack1_0__ = stack1_2__->Rotation;
    frame__.stack2_0__ = *Monocle_Calc_Random_REF__;
    stack3_0__ = 200.0f;
    stack4_0__ = 600.0f;
    stack2_1__ = Monocle_Calc_Range__System_Random_System_Single_System_Single(frame__.stack2_0__, stack3_0__, stack4_0__);
    stack1_1__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack1_0__, stack2_1__);
    stack0_0__->Speed = stack1_1__;
    stack0_0__ = this__;
    stack1_0__ = 4.0f;
    stack2_2__ = this__;
    stack2_3__ = &stack2_2__->Speed;
    stack2_1__ = Microsoft_Xna_Framework_Vector2_Length(stack2_3__);
    stack3_0__ = 200.0f;
    stack2_1__ = stack2_1__ - stack3_0__;
    stack3_0__ = 400.0f;
    stack2_1__ = stack2_1__ / stack3_0__;
    stack3_0__ = 12.0f;
    stack2_1__ = stack2_1__ * stack3_0__;
    stack1_0__ = stack1_0__ + stack2_1__;
    stack2_1__ = 1.0f;
    memset(&stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_1__, stack1_0__, stack2_1__);
    stack0_0__->Scale = stack1_1__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-12] Trampoline virtual function: Celeste.RainFG.Particle.Init()
static void Celeste_RainFG_Particle_Init__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    Celeste_RainFG_Particle* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, Celeste_RainFG_Particle);
    return Celeste_RainFG_Particle_Init(pUnboxedValue__);
}

// [7-10-1] VTable (Not defined, same as System.ValueType)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_RainFG_Particle, "Celeste.RainFG+Particle", IL2C_TYPE_VALUE, sizeof(Celeste_RainFG_Particle), System_ValueType, 3, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_RainFG_Particle, Microsoft_Xna_Framework_Vector2, Position)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_RainFG_Particle, Microsoft_Xna_Framework_Vector2, Speed)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_RainFG_Particle, Microsoft_Xna_Framework_Vector2, Scale)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
