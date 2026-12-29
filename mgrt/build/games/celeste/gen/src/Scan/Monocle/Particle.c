// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.Particle

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.Particle

///////////////////////////////////////
// [3] Monocle.Particle.SimulateFor(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Particle_SimulateFor__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Engine* stack1_3__;
} Monocle_Particle_SimulateFor__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Monocle_Particle_SimulateFor__System_Single(Monocle_Particle* this__, float duration)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;
    System_TimeSpan local1__;
    memset(&local1__, 0x00, sizeof local1__);
    float num2 = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    Monocle_Particle* stack0_1__;
    int32_t stack0_2__;
    Monocle_Particle* stack1_0__;
    float stack1_1__;
    int32_t stack1_2__;
    System_TimeSpan stack1_4__;
    System_TimeSpan* stack1_5__;
    System_Nullable_Single_ stack1_6__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Particle_SimulateFor__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = duration;
    stack1_0__ = this__;
    stack1_1__ = stack1_0__->Life;
    if (!(stack0_0__ > stack1_1__)) goto IL_001d;
    stack0_1__ = this__;
    stack1_1__ = 0.0f;
    stack0_1__->Life = stack1_1__;
    stack0_1__ = this__;
    stack1_2__ = 0;
    stack0_1__->Active = (bool)stack1_2__;
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
IL_001d:
    stack0_0__ = *Monocle_Engine_TimeRate_REF__;
    frame__.stack1_3__ = Monocle_Engine_get_Instance();
    stack1_4__ = Microsoft_Xna_Framework_Game_get_TargetElapsedTime((Microsoft_Xna_Framework_Game*)frame__.stack1_3__);
    local1__ = stack1_4__;
    stack1_5__ = &local1__;
    stack1_2__ = System_TimeSpan_get_Milliseconds(stack1_5__);
    stack1_1__ = (float)stack1_2__;
    stack2_0__ = 1000.0f;
    stack1_1__ = stack1_1__ / stack2_0__;
    stack0_0__ = stack0_0__ * stack1_1__;
    num = stack0_0__;
    stack0_0__ = num;
    stack1_1__ = 0.0f;
    if (!(stack0_0__ > stack1_1__)) goto IL_0061;
    stack0_0__ = 0.0f;
    num2 = stack0_0__;
    goto IL_005d;
IL_004d:
    stack0_1__ = this__;
    stack1_1__ = num;
    memset(&stack1_6__, 0x00, sizeof(System_Nullable_Single_));
    System_Nullable_Single___ctor__System_Single(&stack1_6__, stack1_1__);
    Monocle_Particle_Update__System_Nullable_Single_(stack0_1__, stack1_6__);
    stack0_0__ = num2;
    stack1_1__ = num;
    stack0_0__ = stack0_0__ + stack1_1__;
    num2 = stack0_0__;
IL_005d:
    stack0_0__ = num2;
    stack1_1__ = duration;
    if (stack0_0__ < stack1_1__) goto IL_004d;
IL_0061:
    stack0_2__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.Particle.Update(System.Nullable(Single))

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Particle_Update__System_Nullable_Single__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ParticleType* stack0_4__;
    Monocle_ParticleType* stack1_5__;
    Monocle_ParticleType* stack2_3__;
    Monocle_Ease_Easer* stack2_5__;
    Monocle_ParticleType* stack3_2__;
} Monocle_Particle_Update__System_Nullable_Single__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Particle_Update__System_Nullable_Single_(Monocle_Particle* this__, System_Nullable_Single_ delta)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;
    float num2 = 0.0f;
    float num3 = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    System_Nullable_Single_* stack0_1__;
    bool stack0_2__;
    Monocle_Particle* stack0_3__;
    Monocle_ParticleType_RotationModes stack0_5__;
    Microsoft_Xna_Framework_Vector2 stack0_6__;
    Monocle_ParticleType_FadeModes stack0_7__;
    Monocle_ParticleType_ColorModes stack0_8__;
    Monocle_Particle* stack1_0__;
    float stack1_1__;
    int32_t stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    Microsoft_Xna_Framework_Color stack1_4__;
    bool stack1_6__;
    float stack2_0__;
    Monocle_Particle* stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    double stack2_4__;
    Microsoft_Xna_Framework_Color stack2_6__;
    float stack3_0__;
    Monocle_Particle* stack3_1__;
    double stack3_3__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Particle_Update__System_Nullable_Single__EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0.0f;
    num = stack0_0__;
    stack0_1__ = &delta;
    stack0_2__ = System_Nullable_Single__get_HasValue(stack0_1__);
    if (stack0_2__ == false) goto IL_0018;
    stack0_1__ = &delta;
    stack0_0__ = System_Nullable_Single__get_Value(stack0_1__);
    goto IL_0031;
IL_0018:
    stack0_3__ = this__;
    frame__.stack0_4__ = stack0_3__->Type;
    stack0_2__ = frame__.stack0_4__->UseActualDeltaTime;
    if (stack0_2__ != false) goto IL_002c;
    stack0_0__ = Monocle_Engine_get_DeltaTime();
    goto IL_0031;
IL_002c:
    stack0_0__ = Monocle_Engine_get_RawDeltaTime();
IL_0031:
    num = stack0_0__;
    stack0_3__ = this__;
    stack0_0__ = stack0_3__->Life;
    stack1_0__ = this__;
    stack1_1__ = stack1_0__->StartLife;
    stack0_0__ = stack0_0__ / stack1_1__;
    num2 = stack0_0__;
    stack0_3__ = this__;
    stack1_0__ = this__;
    stack1_1__ = stack1_0__->Life;
    stack2_0__ = num;
    stack1_1__ = stack1_1__ - stack2_0__;
    stack0_3__->Life = stack1_1__;
    stack0_3__ = this__;
    stack0_0__ = stack0_3__->Life;
    stack1_1__ = 0.0f;
    if (!(stack0_0__ <= stack1_1__)) goto IL_0063;
    stack0_3__ = this__;
    stack1_2__ = 0;
    stack0_3__->Active = (bool)stack1_2__;
    il2c_return_unlink(&frame__);
IL_0063:
    stack0_3__ = this__;
    frame__.stack0_4__ = stack0_3__->Type;
    stack0_5__ = frame__.stack0_4__->RotationMode;
    stack1_2__ = 2;
    if (stack0_5__ != stack1_2__) goto IL_0096;
    stack0_3__ = this__;
    stack0_6__ = stack0_3__->Speed;
    stack1_3__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Inequality__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_6__, stack1_3__);
    if (stack0_2__ == false) goto IL_00ab;
    stack0_3__ = this__;
    stack1_0__ = this__;
    stack1_3__ = stack1_0__->Speed;
    stack1_1__ = Monocle_Calc_Angle__Microsoft_Xna_Framework_Vector2(stack1_3__);
    stack0_3__->Rotation = stack1_1__;
    goto IL_00ab;
IL_0096:
    stack0_3__ = this__;
    stack1_0__ = this__;
    stack1_1__ = stack1_0__->Rotation;
    stack2_1__ = this__;
    stack2_0__ = stack2_1__->Spin;
    stack3_0__ = num;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_1__ = stack1_1__ + stack2_0__;
    stack0_3__->Rotation = stack1_1__;
IL_00ab:
    stack0_3__ = this__;
    frame__.stack0_4__ = stack0_3__->Type;
    stack0_7__ = frame__.stack0_4__->FadeMode;
    stack1_2__ = 1;
    if (stack0_7__ == stack1_2__) goto IL_0127;
    stack0_3__ = this__;
    frame__.stack0_4__ = stack0_3__->Type;
    stack0_7__ = frame__.stack0_4__->FadeMode;
    stack1_2__ = 2;
    if (stack0_7__ == stack1_2__) goto IL_0114;
    stack0_3__ = this__;
    frame__.stack0_4__ = stack0_3__->Type;
    stack0_7__ = frame__.stack0_4__->FadeMode;
    stack1_2__ = 3;
    if (stack0_7__ != stack1_2__) goto IL_010d;
    stack0_0__ = num2;
    stack1_1__ = 0.75f;
    if (stack0_0__ > stack1_1__) goto IL_00f8;
    stack0_0__ = num2;
    stack1_1__ = 0.25f;
    if (!(stack0_0__ < stack1_1__)) goto IL_00f1;
    stack0_0__ = num2;
    stack1_1__ = 0.25f;
    stack0_0__ = stack0_0__ / stack1_1__;
    goto IL_0128;
IL_00f1:
    stack0_0__ = 1.0f;
    goto IL_0128;
IL_00f8:
    stack0_0__ = 1.0f;
    stack1_1__ = num2;
    stack2_0__ = 0.75f;
    stack1_1__ = stack1_1__ - stack2_0__;
    stack2_0__ = 0.25f;
    stack1_1__ = stack1_1__ / stack2_0__;
    stack0_0__ = stack0_0__ - stack1_1__;
    goto IL_0128;
IL_010d:
    stack0_0__ = 1.0f;
    goto IL_0128;
IL_0114:
    stack0_0__ = 1.0f;
    stack1_1__ = num2;
    stack2_0__ = 0.25f;
    stack1_1__ = stack1_1__ / stack2_0__;
    stack0_0__ = System_Math_Min__System_Single_System_Single(stack0_0__, stack1_1__);
    goto IL_0128;
IL_0127:
    stack0_0__ = num2;
IL_0128:
    num3 = stack0_0__;
    stack0_0__ = num3;
    stack1_1__ = 0.0f;
    if (stack0_0__ != stack1_1__) goto IL_0141;
    stack0_3__ = this__;
    stack1_4__ = Microsoft_Xna_Framework_Color_get_Transparent();
    stack0_3__->Color = stack1_4__;
    goto IL_01fb;
IL_0141:
    stack0_3__ = this__;
    frame__.stack0_4__ = stack0_3__->Type;
    stack0_8__ = frame__.stack0_4__->ColorMode;
    if (stack0_8__ != 0) goto IL_015f;
    stack0_3__ = this__;
    stack1_0__ = this__;
    stack1_4__ = stack1_0__->StartColor;
    stack0_3__->Color = stack1_4__;
    goto IL_01e1;
IL_015f:
    stack0_3__ = this__;
    frame__.stack0_4__ = stack0_3__->Type;
    stack0_8__ = frame__.stack0_4__->ColorMode;
    stack1_2__ = 3;
    if (stack0_8__ != stack1_2__) goto IL_018c;
    stack0_3__ = this__;
    stack1_0__ = this__;
    frame__.stack1_5__ = stack1_0__->Type;
    stack1_4__ = frame__.stack1_5__->Color2;
    stack2_1__ = this__;
    stack2_6__ = stack2_1__->StartColor;
    stack3_0__ = num2;
    stack1_4__ = Microsoft_Xna_Framework_Color_Lerp__Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_System_Single(stack1_4__, stack2_6__, stack3_0__);
    stack0_3__->Color = stack1_4__;
    goto IL_01e1;
IL_018c:
    stack0_3__ = this__;
    frame__.stack0_4__ = stack0_3__->Type;
    stack0_8__ = frame__.stack0_4__->ColorMode;
    stack1_2__ = 2;
    if (stack0_8__ != stack1_2__) goto IL_01c7;
    stack0_3__ = this__;
    stack1_0__ = this__;
    stack1_1__ = stack1_0__->Life;
    stack2_0__ = 0.1f;
    stack1_6__ = Monocle_Calc_BetweenInterval__System_Single_System_Single(stack1_1__, stack2_0__);
    if (stack1_6__ != false) goto IL_01ba;
    stack1_0__ = this__;
    frame__.stack1_5__ = stack1_0__->Type;
    stack1_4__ = frame__.stack1_5__->Color2;
    goto IL_01c0;
IL_01ba:
    stack1_0__ = this__;
    stack1_4__ = stack1_0__->StartColor;
IL_01c0:
    stack0_3__->Color = stack1_4__;
    goto IL_01e1;
IL_01c7:
    stack0_3__ = this__;
    frame__.stack0_4__ = stack0_3__->Type;
    stack0_8__ = frame__.stack0_4__->ColorMode;
    stack1_2__ = 1;
    if (stack0_8__ != stack1_2__) goto IL_01e1;
    stack0_3__ = this__;
    stack1_0__ = this__;
    stack1_4__ = stack1_0__->StartColor;
    stack0_3__->Color = stack1_4__;
IL_01e1:
    stack0_0__ = num3;
    stack1_1__ = 1.0f;
    if (!(stack0_0__ < stack1_1__)) goto IL_01fb;
    stack0_3__ = this__;
    stack1_0__ = this__;
    stack1_4__ = stack1_0__->Color;
    stack2_0__ = num3;
    stack1_4__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack1_4__, stack2_0__);
    stack0_3__->Color = stack1_4__;
IL_01fb:
    stack0_3__ = this__;
    stack1_0__ = this__;
    stack1_3__ = stack1_0__->Position;
    stack2_1__ = this__;
    stack2_2__ = stack2_1__->Speed;
    stack3_0__ = num;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_2__, stack3_0__);
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_2__);
    stack0_3__->Position = stack1_3__;
    stack0_3__ = this__;
    stack1_0__ = this__;
    stack1_3__ = stack1_0__->Speed;
    stack2_1__ = this__;
    frame__.stack2_3__ = stack2_1__->Type;
    stack2_2__ = frame__.stack2_3__->Acceleration;
    stack3_0__ = num;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_2__, stack3_0__);
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_2__);
    stack0_3__->Speed = stack1_3__;
    stack0_3__ = this__;
    stack1_0__ = this__;
    stack1_3__ = stack1_0__->Speed;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack3_1__ = this__;
    frame__.stack3_2__ = stack3_1__->Type;
    stack3_0__ = frame__.stack3_2__->Friction;
    stack4_0__ = num;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_3__ = Monocle_Calc_Approach__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack1_3__, stack2_2__, stack3_0__);
    stack0_3__->Speed = stack1_3__;
    stack0_3__ = this__;
    frame__.stack0_4__ = stack0_3__->Type;
    stack0_0__ = frame__.stack0_4__->SpeedMultiplier;
    stack1_1__ = 1.0f;
    if (stack0_0__ == stack1_1__) goto IL_0294;
    stack0_3__ = this__;
    stack1_0__ = this__;
    stack1_3__ = stack1_0__->Speed;
    stack2_1__ = this__;
    frame__.stack2_3__ = stack2_1__->Type;
    stack2_0__ = frame__.stack2_3__->SpeedMultiplier;
    stack2_4__ = (double)stack2_0__;
    stack3_0__ = num;
    stack3_3__ = (double)stack3_0__;
    stack2_4__ = System_Math_Pow__System_Double_System_Double(stack2_4__, stack3_3__);
    stack2_0__ = (float)stack2_4__;
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_3__, stack2_0__);
    stack0_3__->Speed = stack1_3__;
IL_0294:
    stack0_3__ = this__;
    frame__.stack0_4__ = stack0_3__->Type;
    stack0_2__ = frame__.stack0_4__->ScaleOut;
    if (stack0_2__ == false) goto IL_02b9;
    stack0_3__ = this__;
    stack1_0__ = this__;
    stack1_1__ = stack1_0__->StartSize;
    frame__.stack2_5__ = *Monocle_Ease_CubeOut_REF__;
    stack3_0__ = num2;
    stack2_0__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack2_5__, stack3_0__);
    stack1_1__ = stack1_1__ * stack2_0__;
    stack0_3__->Size = stack1_1__;
IL_02b9:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.Particle.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Particle_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_Texture2D* tex;
    Monocle_Entity* stack0_2__;
    Monocle_MTexture* stack0_4__;
    Monocle_VirtualTexture* stack0_6__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack0_7__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_9__;
    Monocle_Entity* stack1_4__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack1_6__;
    Monocle_MTexture* stack6_2__;
    Monocle_MTexture* stack7_2__;
} Monocle_Particle_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

/* Port (PSP) perf: native particle draw (the managed Particle.Render did ClipRect/Texture/
 * Center properties + MgrtDrawRot calls per active particle). */
static inline Microsoft_Xna_Framework_Color psp_particle_color_mul(Microsoft_Xna_Framework_Color c, float alpha)
{
    Microsoft_Xna_Framework_Color r;
    uint32_t v = c._packedValue;
    int rr = (int)((float)(v & 0xFFu) * alpha), gg = (int)((float)((v >> 8) & 0xFFu) * alpha);
    int bb = (int)((float)((v >> 16) & 0xFFu) * alpha), aa = (int)((float)((v >> 24) & 0xFFu) * alpha);
    if (rr < 0) rr = 0; else if (rr > 255) rr = 255;
    if (gg < 0) gg = 0; else if (gg > 255) gg = 255;
    if (bb < 0) bb = 0; else if (bb > 255) bb = 255;
    if (aa < 0) aa = 0; else if (aa > 255) aa = 255;
    r._packedValue = ((uint32_t)aa << 24) | ((uint32_t)bb << 16) | ((uint32_t)gg << 8) | (uint32_t)rr;
    return r;
}
static void psp_particle_render_impl(Monocle_Particle* p, uint32_t color)
{
    extern void mgrt_sb_draw(int32_t, float, float, float, float, float, float, float, float, float, float, float, uint32_t, float);
    float x = (float)(int)p->Position.X, y = (float)(int)p->Position.Y;
    Monocle_MTexture* src = p->Source;
    Monocle_VirtualTexture* vt;
    if (p->Track != NULL) { x += p->Track->Position.X; y += p->Track->Position.Y; }
    if (src == NULL) return;
    vt = src->Texture;
    if (vt == NULL) return;
    vt->lastUsedMs = *Monocle_VirtualTexture_nowMs_HANDLER__();
    {
        Microsoft_Xna_Framework_Graphics_Texture2D* t2 = vt->texture;
        if (t2 == NULL) t2 = Monocle_VirtualTexture_get_Texture(vt);
        if (t2 != NULL) {
            float iw = vt->invW, ih = vt->invH, sz = p->Size;
            mgrt_sb_draw(t2->handle, x, y, (float)src->clipW * sz, (float)src->clipH * sz,
                         (float)src->width * 0.5f * sz, (float)src->height * 0.5f * sz, p->Rotation,
                         (float)src->clipX * iw, (float)src->clipY * ih,
                         (float)(src->clipX + src->clipW) * iw, (float)(src->clipY + src->clipH) * ih,
                         color, 0.0f);
        }
    }
}
void Monocle_Particle_Render(Monocle_Particle* this__)
{
    psp_particle_render_impl(this__, this__->Color._packedValue);
}
void Monocle_Particle_Render__System_Single(Monocle_Particle* this__, float alpha)
{
    psp_particle_render_impl(this__, psp_particle_color_mul(this__->Color, alpha)._packedValue);
}

//////////////////////
// [7] Runtime helpers:

// [7-12] Trampoline virtual function: Monocle.Particle.SimulateFor(System.Single)
static bool Monocle_Particle_SimulateFor__System_Single__Trampoline_VFunc__(System_ValueType* this__, float duration)
{
    il2c_assert(this__ != NULL);

    Monocle_Particle* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, Monocle_Particle);
    return Monocle_Particle_SimulateFor__System_Single(pUnboxedValue__, duration);
}

// [7-12] Trampoline virtual function: Monocle.Particle.Update(System.Nullable(Single))
static void Monocle_Particle_Update__System_Nullable_Single___Trampoline_VFunc__(System_ValueType* this__, System_Nullable_Single_ delta)
{
    il2c_assert(this__ != NULL);

    Monocle_Particle* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, Monocle_Particle);
    return Monocle_Particle_Update__System_Nullable_Single_(pUnboxedValue__, delta);
}

// [7-12] Trampoline virtual function: Monocle.Particle.Render()
static void Monocle_Particle_Render__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    Monocle_Particle* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, Monocle_Particle);
    return Monocle_Particle_Render(pUnboxedValue__);
}

// [7-12] Trampoline virtual function: Monocle.Particle.Render(System.Single)
static void Monocle_Particle_Render__System_Single__Trampoline_VFunc__(System_ValueType* this__, float alpha)
{
    il2c_assert(this__ != NULL);

    Monocle_Particle* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, Monocle_Particle);
    return Monocle_Particle_Render__System_Single(pUnboxedValue__, alpha);
}

// [7-10-1] VTable (Not defined, same as System.ValueType)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_Particle, "Monocle.Particle", IL2C_TYPE_VALUE, sizeof(Monocle_Particle), System_ValueType, 7, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_Particle, Track)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_Particle, Type)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_Particle, Source)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Monocle_Particle, Microsoft_Xna_Framework_Color, Color)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Monocle_Particle, Microsoft_Xna_Framework_Color, StartColor)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Monocle_Particle, Microsoft_Xna_Framework_Vector2, Position)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Monocle_Particle, Microsoft_Xna_Framework_Vector2, Speed)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
