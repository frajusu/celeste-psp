// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CrystalDebris

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CrystalDebris

extern /* private */ void Celeste_CrystalDebris_Init__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Boolean(Celeste_CrystalDebris* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Color color, bool boss);
extern /* private */ void Celeste_CrystalDebris_OnCollideH__Celeste_CollisionData(Celeste_CrystalDebris* this__, Celeste_CollisionData hit);
extern /* private */ void Celeste_CrystalDebris_OnCollideV__Celeste_CollisionData(Celeste_CrystalDebris* this__, Celeste_CollisionData hit);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_CrystalDebris_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_CrystalDebris_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ParticleType* P_Dust;
} Celeste_CrystalDebris_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_CrystalDebris__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_CrystalDebris_TYPE_INITIALIZER_INFORMATION__, &Celeste_CrystalDebris_STATIC_FIELDS__, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Monocle_ParticleType** Celeste_CrystalDebris_P_Dust_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_CrystalDebris_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_CrystalDebris__TryIntialize__();
    }
    return &Celeste_CrystalDebris_STATIC_FIELDS__.P_Dust;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CrystalDebris

///////////////////////////////////////
// [3] Celeste.CrystalDebris..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CrystalDebris__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CrystalDebris* stack0_0__;
    Monocle_Image* stack0_1__;
    Monocle_Hitbox* stack1_3__;
    Celeste_CrystalDebris* stack1_4__;
    Celeste_Collision* stack1_5__;
    Monocle_Atlas* stack1_6__;
    Monocle_MTexture* stack1_7__;
    Monocle_Image* stack1_8__;
    System_String* stack2_2__;
} Celeste_CrystalDebris__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CrystalDebris__ctor(Celeste_CrystalDebris* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;
    int32_t stack1_1__;
    float stack1_2__;
    float stack2_0__;
    intptr_t stack2_1__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CrystalDebris__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    Celeste_Actor__ctor__Microsoft_Xna_Framework_Vector2((Celeste_Actor*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = -9990;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_2__ = 2.0f;
    stack2_0__ = 2.0f;
    stack3_0__ = -1.0f;
    stack4_0__ = -1.0f;
    frame__.stack1_3__ = il2c_get_uninitialized_object(Monocle_Hitbox);
    Monocle_Hitbox__ctor__System_Single_System_Single_System_Single_System_Single(frame__.stack1_3__, stack1_2__, stack2_0__, stack3_0__, stack4_0__);
    Monocle_Entity_set_Collider__Monocle_Collider((Monocle_Entity*)frame__.stack0_0__, (Monocle_Collider*)frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack2_1__ = (intptr_t)Celeste_CrystalDebris_OnCollideH__Celeste_CollisionData;
    frame__.stack1_5__ = il2c_new_delegate(Celeste_Collision, (System_Object*)frame__.stack1_4__, stack2_1__);
    frame__.stack0_0__->collideH = frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack2_1__ = (intptr_t)Celeste_CrystalDebris_OnCollideV__Celeste_CollisionData;
    frame__.stack1_5__ = il2c_new_delegate(Celeste_Collision, (System_Object*)frame__.stack1_4__, stack2_1__);
    frame__.stack0_0__->collideV = frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = *Celeste_GFX_Game_REF__;
    frame__.stack2_2__ = Scan_string2303__;
    frame__.stack1_7__ = Monocle_Atlas_get_Item__System_String(frame__.stack1_6__, frame__.stack2_2__);
    frame__.stack1_8__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack1_8__, frame__.stack1_7__);
    frame__.stack0_0__->image = frame__.stack1_8__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->image;
    frame__.stack0_1__ = Monocle_Image_CenterOrigin(frame__.stack0_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack1_8__ = frame__.stack1_4__->image;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_8__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CrystalDebris.Init(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CrystalDebris_Init__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CrystalDebris* stack0_0__;
    Monocle_Image* stack0_1__;
    Celeste_CrystalDebris* stack1_1__;
    System_Random* stack1_5__;
    System_Random* stack2_3__;
} Celeste_CrystalDebris_Init__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CrystalDebris_Init__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Boolean(Celeste_CrystalDebris* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Color color, bool boss)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Color local0__;
    memset(&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;
    Microsoft_Xna_Framework_Color stack1_2__;
    float stack1_3__;
    bool stack1_4__;
    Microsoft_Xna_Framework_Color stack2_0__;
    float stack2_1__;
    bool stack2_2__;
    int32_t stack2_4__;
    Microsoft_Xna_Framework_Color stack3_0__;
    float stack3_1__;
    int32_t stack3_2__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CrystalDebris_Init__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    frame__.stack0_0__->Position = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->image;
    frame__.stack1_1__ = this__;
    stack2_0__ = color;
    stack3_0__ = stack2_0__;
    local0__ = stack3_0__;
    frame__.stack1_1__->color = stack2_0__;
    stack1_2__ = local0__;
    frame__.stack0_1__->Color = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->image;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_get_One();
    frame__.stack0_1__->Scale = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 0.0f;
    frame__.stack0_0__->percent = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_4__ = boss;
    if (stack1_4__ != false) goto IL_0051;
    frame__.stack1_5__ = *Monocle_Calc_Random_REF__;
    stack2_1__ = 1.0f;
    stack3_1__ = 2.0f;
    stack1_3__ = Monocle_Calc_Range__System_Random_System_Single_System_Single(frame__.stack1_5__, stack2_1__, stack3_1__);
    goto IL_0065;
IL_0051:
    frame__.stack1_5__ = *Monocle_Calc_Random_REF__;
    stack2_1__ = 0.25f;
    stack3_1__ = 1.0f;
    stack1_3__ = Monocle_Calc_Range__System_Random_System_Single_System_Single(frame__.stack1_5__, stack2_1__, stack3_1__);
IL_0065:
    frame__.stack0_0__->duration = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = *Monocle_Calc_Random_REF__;
    stack1_3__ = Monocle_Calc_NextAngle__System_Random(frame__.stack1_5__);
    stack2_2__ = boss;
    if (stack2_2__ != false) goto IL_008b;
    frame__.stack2_3__ = *Monocle_Calc_Random_REF__;
    stack3_2__ = 60;
    stack4_0__ = 160;
    stack2_4__ = Monocle_Calc_Range__System_Random_System_Int32_System_Int32(frame__.stack2_3__, stack3_2__, stack4_0__);
    goto IL_009f;
IL_008b:
    frame__.stack2_3__ = *Monocle_Calc_Random_REF__;
    stack3_2__ = 200;
    stack4_0__ = 240;
    stack2_4__ = Monocle_Calc_Range__System_Random_System_Int32_System_Int32(frame__.stack2_3__, stack3_2__, stack4_0__);
IL_009f:
    stack2_1__ = (float)stack2_4__;
    stack1_0__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack1_3__, stack2_1__);
    frame__.stack0_0__->speed = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_4__ = boss;
    frame__.stack0_0__->bossShatter = stack1_4__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CrystalDebris.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CrystalDebris_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CrystalDebris* stack0_0__;
    Monocle_Image* stack0_5__;
    Monocle_Scene* stack0_6__;
    Celeste_Level* stack0_7__;
    Monocle_ParticleSystem* stack0_8__;
    Celeste_CrystalDebris* stack1_1__;
    Monocle_ParticleType* stack1_5__;
    Celeste_CrystalDebris* stack2_1__;
    Celeste_Collision* stack2_3__;
    Celeste_CrystalDebris* stack3_0__;
} Celeste_CrystalDebris_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CrystalDebris_Update(Celeste_CrystalDebris* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float val = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    bool stack0_2__;
    Microsoft_Xna_Framework_Vector2* stack0_3__;
    float* stack0_4__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2* stack1_2__;
    float* stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2* stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack2_4__;
    float stack3_1__;
    untyped_ptr stack3_2__;
    float stack4_0__;
    float stack5_0__;
    float stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CrystalDebris_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_Actor_Update((Celeste_Actor*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->percent;
    stack1_0__ = 1.0f;
    if (!(stack0_1__ > stack1_0__)) goto IL_001a;
    frame__.stack0_0__ = this__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
IL_001a:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->percent;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->duration;
    stack2_0__ = stack2_0__ / stack3_1__;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack0_0__->percent = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->bossShatter;
    if (stack0_2__ != false) goto IL_0082;
    frame__.stack0_0__ = this__;
    stack0_3__ = &frame__.stack0_0__->speed;
    frame__.stack1_1__ = this__;
    stack1_2__ = &frame__.stack1_1__->speed;
    stack1_0__ = stack1_2__->X;
    stack2_0__ = 0.0f;
    stack3_1__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 20.0f;
    stack3_1__ = stack3_1__ * stack4_0__;
    stack1_0__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_0__, stack2_0__, stack3_1__);
    stack0_3__->X = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_3__ = &frame__.stack0_0__->speed;
    stack0_4__ = &stack0_3__->Y;
    stack1_3__ = stack0_4__;
    stack1_0__ = *stack1_3__;
    stack2_0__ = 200.0f;
    stack3_1__ = Monocle_Engine_get_DeltaTime();
    stack2_0__ = stack2_0__ * stack3_1__;
    stack1_0__ = stack1_0__ + stack2_0__;
    *stack0_4__ = stack1_0__;
    goto IL_00bc;
IL_0082:
    frame__.stack0_0__ = this__;
    stack0_3__ = &frame__.stack0_0__->speed;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_Length(stack0_3__);
    val = stack0_1__;
    stack0_1__ = val;
    stack1_0__ = 0.0f;
    stack2_0__ = 300.0f;
    stack3_1__ = Monocle_Engine_get_DeltaTime();
    stack2_0__ = stack2_0__ * stack3_1__;
    stack0_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack0_1__, stack1_0__, stack2_0__);
    val = stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_4__ = frame__.stack1_1__->speed;
    stack1_4__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2(stack1_4__);
    stack2_0__ = val;
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_4__, stack2_0__);
    frame__.stack0_0__->speed = stack1_4__;
IL_00bc:
    frame__.stack0_0__ = this__;
    stack0_3__ = &frame__.stack0_0__->speed;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_Length(stack0_3__);
    stack1_0__ = 0.0f;
    if (!(stack0_1__ > stack1_0__)) goto IL_00e4;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->image;
    frame__.stack1_1__ = this__;
    stack1_4__ = frame__.stack1_1__->speed;
    stack1_0__ = Monocle_Calc_Angle__Microsoft_Xna_Framework_Vector2(stack1_4__);
    frame__.stack0_5__->Rotation = stack1_0__;
IL_00e4:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->image;
    stack1_4__ = Microsoft_Xna_Framework_Vector2_get_One();
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->percent;
    stack3_1__ = 0.8f;
    stack4_0__ = 1.0f;
    stack5_0__ = 1.0f;
    stack6_0__ = 0.0f;
    stack2_0__ = Monocle_Calc_ClampedMap__System_Single_System_Single_System_Single_System_Single_System_Single(stack2_0__, stack3_1__, stack4_0__, stack5_0__, stack6_0__);
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_4__, stack2_0__);
    frame__.stack0_5__->Scale = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->image;
    stack0_3__ = &frame__.stack0_5__->Scale;
    stack0_4__ = &stack0_3__->X;
    stack1_3__ = stack0_4__;
    stack1_0__ = *stack1_3__;
    frame__.stack2_1__ = this__;
    stack2_2__ = &frame__.stack2_1__->speed;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_Length(stack2_2__);
    stack3_1__ = 0.0f;
    stack4_0__ = 400.0f;
    stack5_0__ = 1.0f;
    stack6_0__ = 2.0f;
    stack2_0__ = Monocle_Calc_ClampedMap__System_Single_System_Single_System_Single_System_Single_System_Single(stack2_0__, stack3_1__, stack4_0__, stack5_0__, stack6_0__);
    stack1_0__ = stack1_0__ * stack2_0__;
    *stack0_4__ = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->image;
    stack0_3__ = &frame__.stack0_5__->Scale;
    stack0_4__ = &stack0_3__->Y;
    stack1_3__ = stack0_4__;
    stack1_0__ = *stack1_3__;
    frame__.stack2_1__ = this__;
    stack2_2__ = &frame__.stack2_1__->speed;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_Length(stack2_2__);
    stack3_1__ = 0.0f;
    stack4_0__ = 400.0f;
    stack5_0__ = 1.0f;
    stack6_0__ = 0.2f;
    stack2_0__ = Monocle_Calc_ClampedMap__System_Single_System_Single_System_Single_System_Single_System_Single(stack2_0__, stack3_1__, stack4_0__, stack5_0__, stack6_0__);
    stack1_0__ = stack1_0__ * stack2_0__;
    *stack0_4__ = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = &frame__.stack1_1__->speed;
    stack1_0__ = stack1_2__->X;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_0__ = stack1_0__ * stack2_0__;
    frame__.stack2_1__ = this__;
    frame__.stack2_3__ = frame__.stack2_1__->collideH;
    stack3_2__ = NULL;
    stack0_2__ = Celeste_Actor_MoveH__System_Single_Celeste_Collision_Celeste_Solid((Celeste_Actor*)frame__.stack0_0__, stack1_0__, frame__.stack2_3__, (Celeste_Solid*)stack3_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = &frame__.stack1_1__->speed;
    stack1_0__ = stack1_2__->Y;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_0__ = stack1_0__ * stack2_0__;
    frame__.stack2_1__ = this__;
    frame__.stack2_3__ = frame__.stack2_1__->collideV;
    stack3_2__ = NULL;
    stack0_2__ = Celeste_Actor_MoveV__System_Single_Celeste_Collision_Celeste_Solid((Celeste_Actor*)frame__.stack0_0__, stack1_0__, frame__.stack2_3__, (Celeste_Solid*)stack3_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    stack1_0__ = 0.05f;
    stack0_2__ = Monocle_Scene_OnInterval__System_Single(frame__.stack0_6__, stack1_0__);
    if (stack0_2__ == false) goto IL_01f8;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_7__ = il2c_isinst(frame__.stack0_6__, Celeste_Level);
    frame__.stack0_8__ = frame__.stack0_7__->ParticlesFG;
    frame__.stack1_5__ = *Celeste_CrystalDebris_P_Dust_REF__;
    frame__.stack2_1__ = this__;
    stack2_4__ = frame__.stack2_1__->Position;
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_Microsoft_Xna_Framework_Vector2(frame__.stack0_8__, frame__.stack1_5__, stack2_4__);
IL_01f8:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CrystalDebris.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CrystalDebris_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CrystalDebris* stack0_0__;
    Monocle_Image* stack0_1__;
} Celeste_CrystalDebris_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CrystalDebris_Render(Celeste_CrystalDebris* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Color val;
    memset(&val, 0x00, sizeof val);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Color stack0_2__;
    Microsoft_Xna_Framework_Color stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CrystalDebris_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->image;
    stack0_2__ = frame__.stack0_1__->Color;
    val = stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->image;
    stack1_0__ = Microsoft_Xna_Framework_Color_get_Black();
    frame__.stack0_1__->Color = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->image;
    stack1_1__ = -1.0f;
    stack2_0__ = 0.0f;
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_2__, stack1_1__, stack2_0__);
    frame__.stack0_1__->Position = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->image;
    frame__.stack0_1__->vptr0__->Render((Monocle_Component*)frame__.stack0_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->image;
    stack1_1__ = 0.0f;
    stack2_0__ = -1.0f;
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_2__, stack1_1__, stack2_0__);
    frame__.stack0_1__->Position = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->image;
    frame__.stack0_1__->vptr0__->Render((Monocle_Component*)frame__.stack0_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->image;
    stack1_1__ = 1.0f;
    stack2_0__ = 0.0f;
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_2__, stack1_1__, stack2_0__);
    frame__.stack0_1__->Position = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->image;
    frame__.stack0_1__->vptr0__->Render((Monocle_Component*)frame__.stack0_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->image;
    stack1_1__ = 0.0f;
    stack2_0__ = 1.0f;
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_2__, stack1_1__, stack2_0__);
    frame__.stack0_1__->Position = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->image;
    frame__.stack0_1__->vptr0__->Render((Monocle_Component*)frame__.stack0_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->image;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    frame__.stack0_1__->Position = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->image;
    stack1_0__ = val;
    frame__.stack0_1__->Color = stack1_0__;
    frame__.stack0_0__ = this__;
    Monocle_Entity_Render((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CrystalDebris.OnCollideH(Celeste.CollisionData)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CrystalDebris_OnCollideH__Celeste_CollisionData_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CrystalDebris* stack0_0__;
} Celeste_CrystalDebris_OnCollideH__Celeste_CollisionData_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CrystalDebris_OnCollideH__Celeste_CollisionData(Celeste_CrystalDebris* this__, Celeste_CollisionData hit)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_1__;
    float* stack0_2__;
    float* stack1_0__;
    float stack1_1__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CrystalDebris_OnCollideH__Celeste_CollisionData_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->speed;
    stack0_2__ = &stack0_1__->X;
    stack1_0__ = stack0_2__;
    stack1_1__ = *stack1_0__;
    stack2_0__ = -0.8f;
    stack1_1__ = stack1_1__ * stack2_0__;
    *stack0_2__ = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CrystalDebris.OnCollideV(Celeste.CollisionData)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CrystalDebris_OnCollideV__Celeste_CollisionData_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CrystalDebris* stack0_0__;
    Celeste_CrystalDebris* stack2_0__;
    System_Random* stack2_4__;
} Celeste_CrystalDebris_OnCollideV__Celeste_CollisionData_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CrystalDebris_OnCollideV__Celeste_CollisionData(Celeste_CrystalDebris* this__, Celeste_CollisionData hit)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Microsoft_Xna_Framework_Vector2* stack0_2__;
    float stack0_3__;
    int32_t stack0_4__;
    float* stack0_5__;
    float* stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2* stack2_1__;
    float stack2_2__;
    int32_t stack2_3__;
    int32_t stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CrystalDebris_OnCollideV__Celeste_CollisionData_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->bossShatter;
    if (stack0_1__ == false) goto IL_000f;
    frame__.stack0_0__ = this__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
IL_000f:
    frame__.stack0_0__ = this__;
    stack0_2__ = &frame__.stack0_0__->speed;
    stack0_3__ = stack0_2__->X;
    stack0_4__ = System_Math_Sign__System_Single(stack0_3__);
    if (stack0_4__ == 0) goto IL_0045;
    frame__.stack0_0__ = this__;
    stack0_2__ = &frame__.stack0_0__->speed;
    stack0_5__ = &stack0_2__->X;
    stack1_0__ = stack0_5__;
    stack1_1__ = *stack1_0__;
    frame__.stack2_0__ = this__;
    stack2_1__ = &frame__.stack2_0__->speed;
    stack2_2__ = stack2_1__->X;
    stack2_3__ = System_Math_Sign__System_Single(stack2_2__);
    stack3_0__ = 5;
    stack2_3__ = stack2_3__ * stack3_0__;
    stack2_2__ = (float)stack2_3__;
    stack1_1__ = stack1_1__ + stack2_2__;
    *stack0_5__ = stack1_1__;
    goto IL_0063;
IL_0045:
    frame__.stack0_0__ = this__;
    stack0_2__ = &frame__.stack0_0__->speed;
    stack0_5__ = &stack0_2__->X;
    stack1_0__ = stack0_5__;
    stack1_1__ = *stack1_0__;
    frame__.stack2_4__ = *Monocle_Calc_Random_REF__;
    stack3_0__ = -1;
    stack4_0__ = 1;
    stack2_3__ = Monocle_Calc_Choose_Int32___System_Random_System_Int32_System_Int32(frame__.stack2_4__, stack3_0__, stack4_0__);
    stack3_0__ = 5;
    stack2_3__ = stack2_3__ * stack3_0__;
    stack2_2__ = (float)stack2_3__;
    stack1_1__ = stack1_1__ + stack2_2__;
    *stack0_5__ = stack1_1__;
IL_0063:
    frame__.stack0_0__ = this__;
    stack0_2__ = &frame__.stack0_0__->speed;
    stack0_5__ = &stack0_2__->Y;
    stack1_0__ = stack0_5__;
    stack1_1__ = *stack1_0__;
    stack2_2__ = -1.2f;
    stack1_1__ = stack1_1__ * stack2_2__;
    *stack0_5__ = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CrystalDebris.Burst(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color,System.Boolean,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CrystalDebris_Burst__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Boolean_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CrystalDebris* crystalDebris;
    Monocle_Pooler* stack0_1__;
    Celeste_CrystalDebris* stack0_2__;
    Monocle_Scene* stack0_4__;
    System_Random* stack1_1__;
    Celeste_CrystalDebris* stack1_4__;
    System_Random* stack2_1__;
} Celeste_CrystalDebris_Burst__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Boolean_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CrystalDebris_Burst__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Boolean_System_Int32(Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Color color, bool boss, int32_t count)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;
    Microsoft_Xna_Framework_Vector2 position2;
    memset(&position2, 0x00, sizeof position2);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    Microsoft_Xna_Framework_Vector2 stack0_3__;
    int32_t stack1_0__;
    float stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    int32_t stack2_0__;
    float stack2_2__;
    Microsoft_Xna_Framework_Color stack2_3__;
    int32_t stack3_0__;
    bool stack3_1__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CrystalDebris_Burst__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Boolean_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    i = stack0_0__;
    goto IL_004f;
IL_0004:
    frame__.stack0_1__ = Monocle_Engine_get_Pooler();
    frame__.stack0_2__ = Monocle_Pooler_Create_CrystalDebris_(frame__.stack0_1__);
    frame__.crystalDebris = frame__.stack0_2__;
    stack0_3__ = position;
    frame__.stack1_1__ = *Monocle_Calc_Random_REF__;
    stack2_0__ = -4;
    stack3_0__ = 4;
    stack1_0__ = Monocle_Calc_Range__System_Random_System_Int32_System_Int32(frame__.stack1_1__, stack2_0__, stack3_0__);
    stack1_2__ = (float)stack1_0__;
    frame__.stack2_1__ = *Monocle_Calc_Random_REF__;
    stack3_0__ = -4;
    stack4_0__ = 4;
    stack2_0__ = Monocle_Calc_Range__System_Random_System_Int32_System_Int32(frame__.stack2_1__, stack3_0__, stack4_0__);
    stack2_2__ = (float)stack2_0__;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_3__, stack1_2__, stack2_2__);
    stack0_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_3__, stack1_3__);
    position2 = stack0_3__;
    frame__.stack0_2__ = frame__.crystalDebris;
    stack1_3__ = position2;
    stack2_3__ = color;
    stack3_1__ = boss;
    Celeste_CrystalDebris_Init__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Boolean(frame__.stack0_2__, stack1_3__, stack2_3__, stack3_1__);
    frame__.stack0_4__ = Monocle_Engine_get_Scene();
    frame__.stack1_4__ = frame__.crystalDebris;
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_4__, (Monocle_Entity*)frame__.stack1_4__);
    stack0_0__ = i;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    i = stack0_0__;
IL_004f:
    stack0_0__ = i;
    stack1_0__ = count;
    if (stack0_0__ < stack1_0__) goto IL_0004;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_CrystalDebris_VTABLE_DECL__ Celeste_CrystalDebris_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_CrystalDebris_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_CrystalDebris_Update,
    (bool (*)(void*, Celeste_JumpThru*))Celeste_Actor_IsRiding__Celeste_JumpThru,
    (bool (*)(void*, Celeste_Solid*))Celeste_Actor_IsRiding__Celeste_Solid,
    (void (*)(void*, Celeste_CollisionData))Celeste_Actor_OnSquish__Celeste_CollisionData,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_CrystalDebris_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CrystalDebris, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_CrystalDebris_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CrystalDebris, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CrystalDebris, "Celeste.CrystalDebris", IL2C_TYPE_REFERENCE, sizeof(Celeste_CrystalDebris), Celeste_Actor, 5, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CrystalDebris, image)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CrystalDebris, Microsoft_Xna_Framework_Vector2, speed)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CrystalDebris, collideH)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CrystalDebris, collideV)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CrystalDebris, Microsoft_Xna_Framework_Color, color)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CrystalDebris, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CrystalDebris, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
