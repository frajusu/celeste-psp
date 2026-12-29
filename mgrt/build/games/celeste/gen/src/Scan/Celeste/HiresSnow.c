// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>
extern int32_t mgrt_bg_disabled(void);

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.HiresSnow

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.HiresSnow

///////////////////////////////////////
// [3] Celeste.HiresSnow..ctor(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HiresSnow__ctor__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_HiresSnow* stack0_0__;
    Monocle_Atlas* stack1_2__;
    Monocle_MTexture* stack1_3__;
    il2c_arraytype(Celeste_HiresSnow_Particle)* stack1_5__;
    System_String* stack2_1__;
} Celeste_HiresSnow__ctor__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_HiresSnow__ctor__System_Single(Celeste_HiresSnow* this__, float overlayAlpha)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    int32_t stack1_4__;
    float stack2_0__;
    int32_t stack2_2__;
    int32_t stack3_0__;
    int32_t stack4_0__;
    int32_t stack5_0__;
    untyped_ptr stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HiresSnow__ctor__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1.0f;
    frame__.stack0_0__->Alpha = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1.0f;
    frame__.stack0_0__->ParticleAlpha = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = -1.0f;
    stack2_0__ = 0.0f;
    memset(&stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_1__, stack1_0__, stack2_0__);
    frame__.stack0_0__->Direction = stack1_1__;
    frame__.stack0_0__ = this__;
    Monocle_Renderer__ctor((Monocle_Renderer*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = overlayAlpha;
    frame__.stack0_0__->overlayAlpha = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = *Celeste_OVR_Atlas_REF__;
    frame__.stack2_1__ = Scan_string2971__;
    frame__.stack1_3__ = Monocle_Atlas_get_Item__System_String(frame__.stack1_2__, frame__.stack2_1__);
    frame__.stack0_0__->overlay = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = *Celeste_OVR_Atlas_REF__;
    frame__.stack2_1__ = Scan_string1312__;
    frame__.stack1_3__ = Monocle_Atlas_get_Item__System_String(frame__.stack1_2__, frame__.stack2_1__);
    stack2_2__ = 1;
    stack3_0__ = 1;
    stack4_0__ = 254;
    stack5_0__ = 254;
    stack6_0__ = NULL;
    frame__.stack1_3__ = Monocle_MTexture_GetSubtexture__System_Int32_System_Int32_System_Int32_System_Int32_Monocle_MTexture(frame__.stack1_3__, stack2_2__, stack3_0__, stack4_0__, stack5_0__, (Monocle_MTexture*)stack6_0__);
    frame__.stack0_0__->snow = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_4__ = 30;
    frame__.stack1_5__ = il2c_new_array(Celeste_HiresSnow_Particle, stack1_4__);
    frame__.stack0_0__->particles = frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    Celeste_HiresSnow_Reset(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.HiresSnow.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HiresSnow_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_HiresSnow* stack0_1__;
    il2c_arraytype(Celeste_HiresSnow_Particle)* stack0_2__;
    Celeste_HiresSnow* stack1_0__;
    il2c_arraytype(Celeste_HiresSnow_Particle)* stack1_1__;
    System_Random* stack1_5__;
} Celeste_HiresSnow_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_HiresSnow_Reset(Celeste_HiresSnow* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    Celeste_HiresSnow_Particle* stack0_3__;
    Microsoft_Xna_Framework_Vector2* stack0_4__;
    uintptr_t stack1_2__;
    int32_t stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    float stack1_6__;
    int32_t stack2_0__;
    float stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HiresSnow_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    i = stack0_0__;
    goto IL_006b;
IL_0004:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->particles;
    stack1_3__ = i;
    stack0_3__ = il2c_array_itemptr(frame__.stack0_2__, Celeste_HiresSnow_Particle, stack1_3__);
    frame__.stack1_0__ = this__;
    stack1_4__ = frame__.stack1_0__->Direction;
    Celeste_HiresSnow_Particle_Reset__Microsoft_Xna_Framework_Vector2(stack0_3__, stack1_4__);
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->particles;
    stack1_3__ = i;
    stack0_3__ = il2c_array_itemptr(frame__.stack0_2__, Celeste_HiresSnow_Particle, stack1_3__);
    stack0_4__ = &stack0_3__->Position;
    frame__.stack1_5__ = *Monocle_Calc_Random_REF__;
    stack2_0__ = Monocle_Engine_get_Width();
    stack2_1__ = (float)stack2_0__;
    stack1_6__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack1_5__, stack2_1__);
    stack0_4__->X = stack1_6__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->particles;
    stack1_3__ = i;
    stack0_3__ = il2c_array_itemptr(frame__.stack0_2__, Celeste_HiresSnow_Particle, stack1_3__);
    stack0_4__ = &stack0_3__->Position;
    frame__.stack1_5__ = *Monocle_Calc_Random_REF__;
    stack2_0__ = Monocle_Engine_get_Height();
    stack2_1__ = (float)stack2_0__;
    stack1_6__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack1_5__, stack2_1__);
    stack0_4__->Y = stack1_6__;
    stack0_0__ = i;
    stack1_3__ = 1;
    stack0_0__ = stack0_0__ + stack1_3__;
    i = stack0_0__;
IL_006b:
    stack0_0__ = i;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->particles;
    stack1_2__ = (uintptr_t)frame__.stack1_1__->Length;
    stack1_3__ = (int32_t)stack1_2__;
    if (stack0_0__ < stack1_3__) goto IL_0004;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.HiresSnow.Update(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HiresSnow_Update__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_HiresSnow* stack0_0__;
    Celeste_ScreenWipe* stack0_1__;
    il2c_arraytype(Celeste_HiresSnow_Particle)* stack0_3__;
    Monocle_Scene* stack1_0__;
    Celeste_HiresSnow* stack1_1__;
    Celeste_ScreenWipe* stack1_2__;
    il2c_arraytype(Celeste_HiresSnow_Particle)* stack1_4__;
    Celeste_HiresSnow* stack2_1__;
    il2c_arraytype(Celeste_HiresSnow_Particle)* stack2_3__;
    Celeste_HiresSnow* stack3_0__;
    il2c_arraytype(Celeste_HiresSnow_Particle)* stack3_1__;
} Celeste_HiresSnow_Update__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_HiresSnow_Update__Monocle_Scene(Celeste_HiresSnow* this__, Monocle_Scene* scene)
{
    if (mgrt_bg_disabled()) return; /* cel_bg_option */
    /* Port (PSP) perf: native snow particle update (direct float math + sinf instead of the
     * per-particle Vector2 operator calls and double Math.Sin). */
    extern void Celeste_HiresSnow_Particle_Reset__Microsoft_Xna_Framework_Vector2(Celeste_HiresSnow_Particle*, Microsoft_Xna_Framework_Vector2);
    float dt;
    float dx, dy;
    int n, i, W, H;
    Celeste_HiresSnow_Particle* arr;
    (void)scene;
    if (this__->AttachAlphaTo != NULL) this__->Alpha = this__->AttachAlphaTo->Percent;
    dt = Monocle_Engine_get_DeltaTime();
    dx = this__->Direction.X; dy = this__->Direction.Y;
    W = Monocle_Engine_get_Width(); H = Monocle_Engine_get_Height();
    arr = (this__->particles != NULL) ? (Celeste_HiresSnow_Particle*)il2c_array_item0ptr__(this__->particles) : NULL;
    n = (this__->particles != NULL) ? (int)((System_Array*)this__->particles)->Length : 0;
    for (i = 0; i < n; i++) {
        Celeste_HiresSnow_Particle* p = &arr[i];
        p->Position.X += dx * p->Speed * dt;
        p->Position.Y += dy * p->Speed * dt;
        p->Position.Y += sinf(p->Sin) * 100.0f * dt;
        p->Sin += dt;
        if (p->Position.X < -128.0f || p->Position.X > (float)(W + 128) ||
            p->Position.Y < -128.0f || p->Position.Y > (float)(H + 128)) {
            Celeste_HiresSnow_Particle_Reset__Microsoft_Xna_Framework_Vector2(p, this__->Direction);
        }
    }
    this__->timer += dt;
}

///////////////////////////////////////
// [3] Virtual: Celeste.HiresSnow.Render(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HiresSnow_Render__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_HiresSnow* stack0_0__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_6__;
    il2c_arraytype(Celeste_HiresSnow_Particle)* stack0_9__;
    Monocle_MTexture* stack0_11__;
    Celeste_HiresSnow* stack1_2__;
    il2c_arraytype(Celeste_HiresSnow_Particle)* stack1_3__;
    Monocle_MTexture* stack1_5__;
    Monocle_VirtualTexture* stack1_6__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack1_7__;
    Microsoft_Xna_Framework_Graphics_BlendState* stack2_1__;
    Celeste_HiresSnow* stack2_2__;
    Microsoft_Xna_Framework_Graphics_SamplerState* stack3_1__;
    Celeste_HiresSnow* stack4_4__;
    il2c_arraytype(Celeste_HiresSnow_Particle)* stack4_5__;
} Celeste_HiresSnow_Render__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_HiresSnow_Render__Monocle_Scene(Celeste_HiresSnow* this__, Monocle_Scene* scene)
{
    if (mgrt_bg_disabled()) return; /* cel_bg_option */
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;
    float num2 = 0.0f;
    Microsoft_Xna_Framework_Vector2 one;
    memset(&one, 0x00, sizeof one);
    bool flag = false;
    float num3 = 0.0f;
    float num4 = 0.0f;
    float num5 = 0.0f;
    Microsoft_Xna_Framework_Color val2;
    memset(&val2, 0x00, sizeof val2);
    int32_t i = 0;
    Microsoft_Xna_Framework_Color val;
    memset(&val, 0x00, sizeof val);
    float rotation = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_1__;
    float stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack0_3__;
    int32_t stack0_4__;
    bool stack0_5__;
    double stack0_7__;
    Microsoft_Xna_Framework_Color stack0_8__;
    Celeste_HiresSnow_Particle* stack0_10__;
    float stack1_0__;
    int32_t stack1_1__;
    uintptr_t stack1_4__;
    Celeste_HiresSnow_Particle* stack1_8__;
    Microsoft_Xna_Framework_Vector2 stack1_9__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    int32_t stack2_4__;
    Microsoft_Xna_Framework_Color stack2_5__;
    float stack3_0__;
    int32_t stack3_2__;
    Microsoft_Xna_Framework_Rectangle stack3_3__;
    System_Nullable_Rectangle_ stack3_4__;
    Microsoft_Xna_Framework_Vector2 stack3_5__;
    float stack4_0__;
    untyped_ptr stack4_1__;
    int32_t stack4_2__;
    Microsoft_Xna_Framework_Color stack4_3__;
    Celeste_HiresSnow_Particle* stack4_6__;
    bool stack4_7__;
    float stack5_0__;
    untyped_ptr stack5_1__;
    int32_t stack5_2__;
    untyped_ptr stack6_0__;
    int32_t stack6_1__;
    Microsoft_Xna_Framework_Matrix stack7_0__;
    System_Nullable_Matrix_ stack7_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HiresSnow_Render__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 14 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->Direction;
    stack0_2__ = Microsoft_Xna_Framework_Vector2_Length(stack0_1__);
    stack1_0__ = 0.0f;
    stack2_0__ = 20.0f;
    stack0_2__ = Monocle_Calc_Clamp__System_Single_System_Single_System_Single(stack0_2__, stack1_0__, stack2_0__);
    num = stack0_2__;
    stack0_2__ = 0.0f;
    num2 = stack0_2__;
    stack0_3__ = Microsoft_Xna_Framework_Vector2_get_One();
    one = stack0_3__;
    stack0_2__ = num;
    stack1_0__ = 1.0f;
    stack0_4__ = ((float)stack0_2__ > (float)stack1_0__);
    flag = (bool)stack0_4__;
    stack0_5__ = flag;
    if (stack0_5__ == false) goto IL_0060;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->Direction;
    stack0_2__ = Monocle_Calc_Angle__Microsoft_Xna_Framework_Vector2(stack0_3__);
    num2 = stack0_2__;
    stack0_1__ = &one;
    stack1_0__ = num;
    stack2_0__ = 0.2f;
    stack3_0__ = 1.0f;
    stack4_0__ = num;
    stack5_0__ = 20.0f;
    stack4_0__ = stack4_0__ / stack5_0__;
    stack3_0__ = stack3_0__ - stack4_0__;
    stack4_0__ = 0.8f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack2_0__ = stack2_0__ + stack3_0__;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_1__, stack1_0__, stack2_0__);
IL_0060:
    frame__.stack0_6__ = Monocle_Draw_get_SpriteBatch();
    stack1_1__ = 0;
    frame__.stack2_1__ = *Microsoft_Xna_Framework_Graphics_BlendState_Additive_REF__;
    frame__.stack3_1__ = *Microsoft_Xna_Framework_Graphics_SamplerState_LinearWrap_REF__;
    stack4_1__ = NULL;
    stack5_1__ = NULL;
    stack6_0__ = NULL;
    stack7_0__ = *Monocle_Engine_ScreenMatrix_REF__;
    memset(&stack7_1__, 0x00, sizeof(System_Nullable_Matrix_));
    System_Nullable_Matrix___ctor__Microsoft_Xna_Framework_Matrix(&stack7_1__, stack7_0__);
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Begin__Microsoft_Xna_Framework_Graphics_SpriteSortMode_Microsoft_Xna_Framework_Graphics_BlendState_Microsoft_Xna_Framework_Graphics_SamplerState_Microsoft_Xna_Framework_Graphics_DepthStencilState_Microsoft_Xna_Framework_Graphics_RasterizerState_Microsoft_Xna_Framework_Graphics_Effect_System_Nullable_Matrix_(frame__.stack0_6__, (Microsoft_Xna_Framework_Graphics_SpriteSortMode)stack1_1__, frame__.stack2_1__, frame__.stack3_1__, (Microsoft_Xna_Framework_Graphics_DepthStencilState*)stack4_1__, (Microsoft_Xna_Framework_Graphics_RasterizerState*)stack5_1__, (Microsoft_Xna_Framework_Graphics_Effect*)stack6_0__, stack7_1__);
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->Alpha;
    frame__.stack1_2__ = this__;
    stack1_0__ = frame__.stack1_2__->ParticleAlpha;
    stack0_2__ = stack0_2__ * stack1_0__;
    num3 = stack0_2__;
    stack0_4__ = 0;
    i = stack0_4__;
    goto IL_011a;
IL_0099:
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->particles;
    stack1_1__ = i;
    stack0_10__ = il2c_array_itemptr(frame__.stack0_9__, Celeste_HiresSnow_Particle, stack1_1__);
    stack0_8__ = stack0_10__->Color;
    val = stack0_8__;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->particles;
    stack1_1__ = i;
    stack0_10__ = il2c_array_itemptr(frame__.stack0_9__, Celeste_HiresSnow_Particle, stack1_1__);
    stack0_2__ = stack0_10__->Rotation;
    rotation = stack0_2__;
    stack0_2__ = num3;
    stack1_0__ = 1.0f;
    if (!(stack0_2__ < stack1_0__)) goto IL_00d5;
    stack0_8__ = val;
    stack1_0__ = num3;
    stack0_8__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack0_8__, stack1_0__);
    val = stack0_8__;
IL_00d5:
    frame__.stack0_0__ = this__;
    frame__.stack0_11__ = frame__.stack0_0__->snow;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->particles;
    stack2_4__ = i;
    stack1_8__ = il2c_array_itemptr(frame__.stack1_3__, Celeste_HiresSnow_Particle, stack2_4__);
    stack1_9__ = stack1_8__->Position;
    stack2_5__ = val;
    stack3_5__ = one;
    frame__.stack4_4__ = this__;
    frame__.stack4_5__ = frame__.stack4_4__->particles;
    stack5_2__ = i;
    stack4_6__ = il2c_array_itemptr(frame__.stack4_5__, Celeste_HiresSnow_Particle, stack5_2__);
    stack4_0__ = stack4_6__->Scale;
    stack3_5__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_5__, stack4_0__);
    stack4_7__ = flag;
    if (stack4_7__ != false) goto IL_010e;
    stack4_0__ = rotation;
    goto IL_010f;
IL_010e:
    stack4_0__ = num2;
IL_010f:
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_11__, stack1_9__, stack2_5__, stack3_5__, stack4_0__);
    stack0_4__ = i;
    stack1_1__ = 1;
    stack0_4__ = stack0_4__ + stack1_1__;
    i = stack0_4__;
IL_011a:
    stack0_4__ = i;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->particles;
    stack1_4__ = (uintptr_t)frame__.stack1_3__->Length;
    stack1_1__ = (int32_t)stack1_4__;
    if (stack0_4__ < stack1_1__) goto IL_0099;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->timer;
    stack1_0__ = 32.0f;
    stack0_2__ = stack0_2__ * stack1_0__;
    frame__.stack1_2__ = this__;
    frame__.stack1_5__ = frame__.stack1_2__->overlay;
    stack1_1__ = Monocle_MTexture_get_Width(frame__.stack1_5__);
    stack1_0__ = (float)stack1_1__;
    stack0_7__ = il2c_fmod(stack0_2__, stack1_0__);
    num4 = (float)stack0_7__;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->timer;
    stack1_0__ = 20.0f;
    stack0_2__ = stack0_2__ * stack1_0__;
    frame__.stack1_2__ = this__;
    frame__.stack1_5__ = frame__.stack1_2__->overlay;
    stack1_1__ = Monocle_MTexture_get_Height(frame__.stack1_5__);
    stack1_0__ = (float)stack1_1__;
    stack0_7__ = il2c_fmod(stack0_2__, stack1_0__);
    num5 = (float)stack0_7__;
    stack0_8__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack1_2__ = this__;
    stack1_0__ = frame__.stack1_2__->Alpha;
    frame__.stack2_2__ = this__;
    stack2_0__ = frame__.stack2_2__->overlayAlpha;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack0_8__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack0_8__, stack1_0__);
    val2 = stack0_8__;
    frame__.stack0_6__ = Monocle_Draw_get_SpriteBatch();
    frame__.stack1_2__ = this__;
    frame__.stack1_5__ = frame__.stack1_2__->overlay;
    frame__.stack1_6__ = frame__.stack1_5__->Texture;
    frame__.stack1_7__ = Monocle_VirtualTexture_get_Texture(frame__.stack1_6__);
    stack2_3__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack3_0__ = num4;
    stack3_2__ = (int32_t)stack3_0__;
    stack3_2__ = -stack3_2__;
    stack4_0__ = num5;
    stack4_2__ = (int32_t)stack4_0__;
    stack4_2__ = -stack4_2__;
    stack5_2__ = 1920;
    stack6_1__ = 1080;
    memset(&stack3_3__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack3_3__, stack3_2__, stack4_2__, stack5_2__, stack6_1__);
    memset(&stack3_4__, 0x00, sizeof(System_Nullable_Rectangle_));
    System_Nullable_Rectangle___ctor__Microsoft_Xna_Framework_Rectangle(&stack3_4__, stack3_3__);
    stack4_3__ = val2;
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Draw__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Vector2_System_Nullable_Rectangle__Microsoft_Xna_Framework_Color(frame__.stack0_6__, frame__.stack1_7__, stack2_3__, stack3_4__, stack4_3__);
    frame__.stack0_6__ = Monocle_Draw_get_SpriteBatch();
    Microsoft_Xna_Framework_Graphics_SpriteBatch_End(frame__.stack0_6__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_HiresSnow_VTABLE_DECL__ Celeste_HiresSnow_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Monocle_Renderer_AfterRender__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Renderer_BeforeRender__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_HiresSnow_Render__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_HiresSnow_Update__Monocle_Scene,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_HiresSnow, "Celeste.HiresSnow", IL2C_TYPE_REFERENCE, sizeof(Celeste_HiresSnow), Monocle_Renderer, 5, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_HiresSnow, Microsoft_Xna_Framework_Vector2, Direction)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_HiresSnow, AttachAlphaTo)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_HiresSnow, particles)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_HiresSnow, overlay)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_HiresSnow, snow)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.HiresSnow

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.HiresSnow.Particle

extern /* public sealed */ void Celeste_HiresSnow_Particle_Reset__Microsoft_Xna_Framework_Vector2(Celeste_HiresSnow_Particle* this__, Microsoft_Xna_Framework_Vector2 direction);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.HiresSnow.Particle

///////////////////////////////////////
// [3] Celeste.HiresSnow.Particle.Reset(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HiresSnow_Particle_Reset__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Random* stack0_0__;
    System_Random* stack1_4__;
    System_Random* stack2_1__;
} Celeste_HiresSnow_Particle_Reset__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_HiresSnow_Particle_Reset__Microsoft_Xna_Framework_Vector2(Celeste_HiresSnow_Particle* this__, Microsoft_Xna_Framework_Vector2 direction)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    Celeste_HiresSnow_Particle* stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack0_3__;
    float stack1_0__;
    Celeste_HiresSnow_Particle* stack1_1__;
    int32_t stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    Microsoft_Xna_Framework_Color stack1_5__;
    float stack2_0__;
    int32_t stack2_2__;
    Microsoft_Xna_Framework_Color stack2_3__;
    float stack3_0__;
    int32_t stack3_1__;
    float stack4_0__;
    int32_t stack4_1__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HiresSnow_Particle_Reset__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Monocle_Calc_Random_REF__;
    stack0_1__ = Monocle_Calc_NextFloat__System_Random(frame__.stack0_0__);
    num = stack0_1__;
    stack0_1__ = num;
    stack1_0__ = num;
    stack2_0__ = num;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack2_0__ = num;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack0_1__ = stack0_1__ * stack1_0__;
    num = stack0_1__;
    stack0_2__ = this__;
    stack1_0__ = num;
    stack2_0__ = 0.0f;
    stack3_0__ = 1.0f;
    stack4_0__ = 0.05f;
    stack5_0__ = 0.8f;
    stack1_0__ = Monocle_Calc_Map__System_Single_System_Single_System_Single_System_Single_System_Single(stack1_0__, stack2_0__, stack3_0__, stack4_0__, stack5_0__);
    stack0_2__->Scale = stack1_0__;
    stack0_2__ = this__;
    stack1_1__ = this__;
    stack1_0__ = stack1_1__->Scale;
    frame__.stack2_1__ = *Monocle_Calc_Random_REF__;
    stack3_1__ = 2500;
    stack4_1__ = 5000;
    stack2_2__ = Monocle_Calc_Range__System_Random_System_Int32_System_Int32(frame__.stack2_1__, stack3_1__, stack4_1__);
    stack2_0__ = (float)stack2_2__;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack0_2__->Speed = stack1_0__;
    stack0_3__ = direction;
    stack0_1__ = stack0_3__.X;
    stack1_0__ = 0.0f;
    if (!(stack0_1__ < stack1_0__)) goto IL_008e;
    stack0_2__ = this__;
    stack1_2__ = Monocle_Engine_get_Width();
    stack2_2__ = 128;
    stack1_2__ = stack1_2__ + stack2_2__;
    stack1_0__ = (float)stack1_2__;
    frame__.stack2_1__ = *Monocle_Calc_Random_REF__;
    stack3_1__ = Monocle_Engine_get_Height();
    stack3_0__ = (float)stack3_1__;
    stack2_0__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack2_1__, stack3_0__);
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_3__, stack1_0__, stack2_0__);
    stack0_2__->Position = stack1_3__;
    goto IL_0120;
IL_008e:
    stack0_3__ = direction;
    stack0_1__ = stack0_3__.X;
    stack1_0__ = 0.0f;
    if (!(stack0_1__ > stack1_0__)) goto IL_00bd;
    stack0_2__ = this__;
    stack1_0__ = -128.0f;
    frame__.stack2_1__ = *Monocle_Calc_Random_REF__;
    stack3_1__ = Monocle_Engine_get_Height();
    stack3_0__ = (float)stack3_1__;
    stack2_0__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack2_1__, stack3_0__);
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_3__, stack1_0__, stack2_0__);
    stack0_2__->Position = stack1_3__;
    goto IL_0120;
IL_00bd:
    stack0_3__ = direction;
    stack0_1__ = stack0_3__.Y;
    stack1_0__ = 0.0f;
    if (!(stack0_1__ > stack1_0__)) goto IL_00ec;
    stack0_2__ = this__;
    frame__.stack1_4__ = *Monocle_Calc_Random_REF__;
    stack2_2__ = Monocle_Engine_get_Width();
    stack2_0__ = (float)stack2_2__;
    stack1_0__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack1_4__, stack2_0__);
    stack2_0__ = -128.0f;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_3__, stack1_0__, stack2_0__);
    stack0_2__->Position = stack1_3__;
    goto IL_0120;
IL_00ec:
    stack0_3__ = direction;
    stack0_1__ = stack0_3__.Y;
    stack1_0__ = 0.0f;
    if (!(stack0_1__ < stack1_0__)) goto IL_0120;
    stack0_2__ = this__;
    frame__.stack1_4__ = *Monocle_Calc_Random_REF__;
    stack2_2__ = Monocle_Engine_get_Width();
    stack2_0__ = (float)stack2_2__;
    stack1_0__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack1_4__, stack2_0__);
    stack2_2__ = Monocle_Engine_get_Height();
    stack3_1__ = 128;
    stack2_2__ = stack2_2__ + stack3_1__;
    stack2_0__ = (float)stack2_2__;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_3__, stack1_0__, stack2_0__);
    stack0_2__->Position = stack1_3__;
IL_0120:
    stack0_2__ = this__;
    frame__.stack1_4__ = *Monocle_Calc_Random_REF__;
    stack2_0__ = 6.2831855f;
    stack1_0__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack1_4__, stack2_0__);
    stack0_2__->Sin = stack1_0__;
    stack0_2__ = this__;
    frame__.stack1_4__ = *Monocle_Calc_Random_REF__;
    stack2_0__ = 6.2831855f;
    stack1_0__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack1_4__, stack2_0__);
    stack0_2__->Rotation = stack1_0__;
    stack0_2__ = this__;
    stack1_5__ = Microsoft_Xna_Framework_Color_get_White();
    stack2_3__ = Microsoft_Xna_Framework_Color_get_Transparent();
    stack3_0__ = num;
    stack4_0__ = 0.8f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_5__ = Microsoft_Xna_Framework_Color_Lerp__Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_System_Single(stack1_5__, stack2_3__, stack3_0__);
    stack0_2__->Color = stack1_5__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-12] Trampoline virtual function: Celeste.HiresSnow.Particle.Reset(Microsoft.Xna.Framework.Vector2)
static void Celeste_HiresSnow_Particle_Reset__Microsoft_Xna_Framework_Vector2__Trampoline_VFunc__(System_ValueType* this__, Microsoft_Xna_Framework_Vector2 direction)
{
    il2c_assert(this__ != NULL);

    Celeste_HiresSnow_Particle* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, Celeste_HiresSnow_Particle);
    return Celeste_HiresSnow_Particle_Reset__Microsoft_Xna_Framework_Vector2(pUnboxedValue__, direction);
}

// [7-10-1] VTable (Not defined, same as System.ValueType)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_HiresSnow_Particle, "Celeste.HiresSnow+Particle", IL2C_TYPE_VALUE, sizeof(Celeste_HiresSnow_Particle), System_ValueType, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_HiresSnow_Particle, Microsoft_Xna_Framework_Vector2, Position)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_HiresSnow_Particle, Microsoft_Xna_Framework_Color, Color)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
