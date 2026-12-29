// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.BadelineDummy

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BadelineDummy

extern /* private */ void Celeste_BadelineDummy_Shockwave(Celeste_BadelineDummy* this__);
extern /* private */ void Celeste_BadelineDummy___ctor_b__9_0__System_String(Celeste_BadelineDummy* this__, System_String* anim);
extern /* private */ void Celeste_BadelineDummy___ctor_b__9_1__System_Single(Celeste_BadelineDummy* this__, float f);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.BadelineDummy

///////////////////////////////////////
// [3] Celeste.BadelineDummy..ctor(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BadelineDummy__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BadelineAutoAnimator* local0__;
    Monocle_SineWave* local1__;
    Celeste_VertexLight* local2__;
    Celeste_BadelineDummy* stack0_0__;
    Celeste_PlayerSprite* stack0_1__;
    Celeste_PlayerHair* stack0_3__;
    Monocle_SineWave* stack0_4__;
    Monocle_Hitbox* stack1_2__;
    Celeste_PlayerSprite* stack1_4__;
    System_String* stack1_5__;
    Celeste_BadelineDummy* stack1_6__;
    Celeste_PlayerHair* stack1_7__;
    Celeste_BadelineAutoAnimator* stack1_9__;
    System_Action_String_* stack1_10__;
    Monocle_SineWave* stack1_11__;
    System_Action_Single_* stack1_12__;
    Celeste_VertexLight* stack1_13__;
    Celeste_BadelineAutoAnimator* stack2_2__;
    Monocle_SineWave* stack2_4__;
    Celeste_VertexLight* stack2_6__;
    Celeste_BadelineAutoAnimator* stack3_2__;
    Monocle_SineWave* stack3_3__;
    Celeste_VertexLight* stack3_5__;
} Celeste_BadelineDummy__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BadelineDummy__ctor__Microsoft_Xna_Framework_Vector2(Celeste_BadelineDummy* this__, Microsoft_Xna_Framework_Vector2 position)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_2__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    int32_t stack1_3__;
    Microsoft_Xna_Framework_Color stack1_8__;
    float stack2_0__;
    int32_t stack2_1__;
    intptr_t stack2_3__;
    Microsoft_Xna_Framework_Vector2 stack2_5__;
    float stack3_0__;
    int32_t stack3_1__;
    Microsoft_Xna_Framework_Color stack3_4__;
    float stack4_0__;
    int32_t stack5_0__;
    int32_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BadelineDummy__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 23 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 120.0f;
    frame__.stack0_0__->FloatSpeed = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 240.0f;
    frame__.stack0_0__->FloatAccel = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2.0f;
    frame__.stack0_0__->Floatness = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0.0f;
    stack2_0__ = 1.0f;
    memset(&stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_1__, stack1_0__, stack2_0__);
    frame__.stack0_0__->floatNormal = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = position;
    Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 6.0f;
    stack2_0__ = 6.0f;
    stack3_0__ = -3.0f;
    stack4_0__ = -7.0f;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Monocle_Hitbox);
    Monocle_Hitbox__ctor__System_Single_System_Single_System_Single_System_Single(frame__.stack1_2__, stack1_0__, stack2_0__, stack3_0__, stack4_0__);
    Monocle_Entity_set_Collider__Monocle_Collider((Monocle_Entity*)frame__.stack0_0__, (Monocle_Collider*)frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_3__ = 2;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Celeste_PlayerSprite);
    Celeste_PlayerSprite__ctor__Celeste_PlayerSpriteMode(frame__.stack1_4__, (Celeste_PlayerSpriteMode)stack1_3__);
    frame__.stack0_0__->Sprite = frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Sprite;
    frame__.stack1_5__ = Scan_string1155__;
    stack2_1__ = 0;
    stack3_1__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_1__, frame__.stack1_5__, (bool)stack2_1__, (bool)stack3_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Sprite;
    stack0_2__ = &frame__.stack0_1__->Scale;
    stack1_0__ = -1.0f;
    stack0_2__->X = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    frame__.stack1_4__ = frame__.stack1_6__->Sprite;
    frame__.stack1_7__ = il2c_get_uninitialized_object(Celeste_PlayerHair);
    Celeste_PlayerHair__ctor__Celeste_PlayerSprite(frame__.stack1_7__, frame__.stack1_4__);
    frame__.stack0_0__->Hair = frame__.stack1_7__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Hair;
    stack1_8__ = *Celeste_BadelineOldsite_HairColor_REF__;
    frame__.stack0_3__->Color = stack1_8__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Hair;
    stack1_8__ = Microsoft_Xna_Framework_Color_get_Black();
    frame__.stack0_3__->Border = stack1_8__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Hair;
    stack1_3__ = -1;
    frame__.stack0_3__->Facing = (Celeste_Facings)stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    frame__.stack1_7__ = frame__.stack1_6__->Hair;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_7__);
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    frame__.stack1_4__ = frame__.stack1_6__->Sprite;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    frame__.stack2_2__ = il2c_get_uninitialized_object(Celeste_BadelineAutoAnimator);
    Celeste_BadelineAutoAnimator__ctor(frame__.stack2_2__);
    frame__.stack3_2__ = frame__.stack2_2__;
    frame__.local0__ = frame__.stack3_2__;
    frame__.stack1_6__->AutoAnimator = frame__.stack2_2__;
    frame__.stack1_9__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_9__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Sprite;
    frame__.stack1_6__ = this__;
    stack2_3__ = (intptr_t)Celeste_BadelineDummy___ctor_b__9_0__System_String;
    frame__.stack1_10__ = il2c_new_delegate(System_Action_String_, (System_Object*)frame__.stack1_6__, stack2_3__);
    frame__.stack0_1__->OnFrameChange = frame__.stack1_10__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    stack2_0__ = 0.25f;
    stack3_0__ = 0.0f;
    frame__.stack2_4__ = il2c_get_uninitialized_object(Monocle_SineWave);
    Monocle_SineWave__ctor__System_Single_System_Single(frame__.stack2_4__, stack2_0__, stack3_0__);
    frame__.stack3_3__ = frame__.stack2_4__;
    frame__.local1__ = frame__.stack3_3__;
    frame__.stack1_6__->Wave = frame__.stack2_4__;
    frame__.stack1_11__ = frame__.local1__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_11__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->Wave;
    frame__.stack1_6__ = this__;
    stack2_3__ = (intptr_t)Celeste_BadelineDummy___ctor_b__9_1__System_Single;
    frame__.stack1_12__ = il2c_new_delegate(System_Action_Single_, (System_Object*)frame__.stack1_6__, stack2_3__);
    frame__.stack0_4__->OnUpdate = frame__.stack1_12__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    stack2_0__ = 0.0f;
    stack3_0__ = -8.0f;
    memset(&stack2_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_5__, stack2_0__, stack3_0__);
    stack3_4__ = Microsoft_Xna_Framework_Color_get_PaleVioletRed();
    stack4_0__ = 1.0f;
    stack5_0__ = 20;
    stack6_0__ = 60;
    frame__.stack2_6__ = il2c_get_uninitialized_object(Celeste_VertexLight);
    Celeste_VertexLight__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Int32_System_Int32(frame__.stack2_6__, stack2_5__, stack3_4__, stack4_0__, stack5_0__, stack6_0__);
    frame__.stack3_5__ = frame__.stack2_6__;
    frame__.local2__ = frame__.stack3_5__;
    frame__.stack1_6__->Light = frame__.stack2_6__;
    frame__.stack1_13__ = frame__.local2__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_13__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.BadelineDummy.Appear(Celeste.Level,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BadelineDummy_Appear__Celeste_Level_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_1__;
    FMOD_Studio_EventInstance* stack0_2__;
    Celeste_Level* stack0_4__;
    Celeste_DisplacementRenderer* stack0_5__;
    Celeste_DisplacementRenderer_Burst* stack0_6__;
    Monocle_ParticleSystem* stack0_7__;
    Celeste_BadelineDummy* stack1_0__;
    Monocle_ParticleType* stack1_3__;
    Celeste_BadelineDummy* stack3_1__;
} Celeste_BadelineDummy_Appear__Celeste_Level_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BadelineDummy_Appear__Celeste_Level_System_Boolean(Celeste_BadelineDummy* this__, Celeste_Level* level, bool silent)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_0__;
    int32_t stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    int32_t stack1_2__;
    float stack2_0__;
    int32_t stack2_1__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    float stack4_0__;
    Microsoft_Xna_Framework_Vector2 stack4_1__;
    float stack5_0__;
    untyped_ptr stack6_0__;
    untyped_ptr stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BadelineDummy_Appear__Celeste_Level_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = silent;
    if (stack0_0__ != false) goto IL_001b;
    frame__.stack0_1__ = Scan_string1178__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    frame__.stack0_2__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_1__, stack1_1__);
    stack0_3__ = 1;
    stack1_2__ = 1;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_3__, (Celeste_RumbleLength)stack1_2__);
IL_001b:
    frame__.stack0_4__ = level;
    frame__.stack0_5__ = frame__.stack0_4__->Displacement;
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_0__);
    stack2_0__ = 0.5f;
    stack3_0__ = 24.0f;
    stack4_0__ = 96.0f;
    stack5_0__ = 0.4f;
    stack6_0__ = NULL;
    stack7_0__ = NULL;
    frame__.stack0_6__ = Celeste_DisplacementRenderer_AddBurst__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Single_System_Single_Monocle_Ease_Easer_Monocle_Ease_Easer(frame__.stack0_5__, stack1_1__, stack2_0__, stack3_0__, stack4_0__, stack5_0__, (Monocle_Ease_Easer*)stack6_0__, (Monocle_Ease_Easer*)stack7_0__);
    frame__.stack0_4__ = level;
    frame__.stack0_7__ = frame__.stack0_4__->Particles;
    frame__.stack1_3__ = *Celeste_BadelineOldsite_P_Vanish_REF__;
    stack2_1__ = 12;
    frame__.stack3_1__ = this__;
    stack3_2__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack3_1__);
    stack4_1__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack5_0__ = 6.0f;
    stack4_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack4_1__, stack5_0__);
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack0_7__, frame__.stack1_3__, stack2_1__, stack3_2__, stack4_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.BadelineDummy.Vanish()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BadelineDummy_Vanish_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    FMOD_Studio_EventInstance* stack0_1__;
    Celeste_BadelineDummy* stack0_2__;
    Celeste_Level* stack0_3__;
    Monocle_ParticleSystem* stack0_4__;
    Celeste_BadelineDummy* stack1_0__;
    Monocle_ParticleType* stack1_2__;
    Celeste_BadelineDummy* stack3_0__;
} Celeste_BadelineDummy_Vanish_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BadelineDummy_Vanish(Celeste_BadelineDummy* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack4_0__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BadelineDummy_Vanish_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string1179__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    frame__.stack0_1__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, stack1_1__);
    frame__.stack0_2__ = this__;
    Celeste_BadelineDummy_Shockwave(frame__.stack0_2__);
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_4__ = frame__.stack0_3__->Particles;
    frame__.stack1_2__ = *Celeste_BadelineOldsite_P_Vanish_REF__;
    stack2_0__ = 12;
    frame__.stack3_0__ = this__;
    stack3_1__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack3_0__);
    stack4_0__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack5_0__ = 6.0f;
    stack4_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack4_0__, stack5_0__);
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, frame__.stack1_2__, stack2_0__, stack3_1__, stack4_0__);
    frame__.stack0_2__ = this__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.BadelineDummy.Shockwave()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BadelineDummy_Shockwave_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BadelineDummy* stack0_0__;
    Celeste_Level* stack0_1__;
    Celeste_DisplacementRenderer* stack0_2__;
    Celeste_DisplacementRenderer_Burst* stack0_3__;
    Celeste_BadelineDummy* stack1_0__;
} Celeste_BadelineDummy_Shockwave_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BadelineDummy_Shockwave(Celeste_BadelineDummy* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack2_0__;
    float stack3_0__;
    float stack4_0__;
    float stack5_0__;
    untyped_ptr stack6_0__;
    untyped_ptr stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BadelineDummy_Shockwave_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = frame__.stack0_1__->Displacement;
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_0__);
    stack2_0__ = 0.5f;
    stack3_0__ = 24.0f;
    stack4_0__ = 96.0f;
    stack5_0__ = 0.4f;
    stack6_0__ = NULL;
    stack7_0__ = NULL;
    frame__.stack0_3__ = Celeste_DisplacementRenderer_AddBurst__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Single_System_Single_Monocle_Ease_Easer_Monocle_Ease_Easer(frame__.stack0_2__, stack1_1__, stack2_0__, stack3_0__, stack4_0__, stack5_0__, (Monocle_Ease_Easer*)stack6_0__, (Monocle_Ease_Easer*)stack7_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.BadelineDummy.FloatTo(Microsoft.Xna.Framework.Vector2,System.Nullable(Int32),System.Boolean,System.Boolean,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BadelineDummy_FloatTo__Microsoft_Xna_Framework_Vector2_System_Nullable_Int32__System_Boolean_System_Boolean_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BadelineDummy__FloatTo_d__13* stack0_1__;
    Celeste_BadelineDummy__FloatTo_d__13* stack1_0__;
    Celeste_BadelineDummy* stack2_0__;
} Celeste_BadelineDummy_FloatTo__Microsoft_Xna_Framework_Vector2_System_Nullable_Int32__System_Boolean_System_Boolean_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_BadelineDummy_FloatTo__Microsoft_Xna_Framework_Vector2_System_Nullable_Int32__System_Boolean_System_Boolean_System_Boolean(Celeste_BadelineDummy* this__, Microsoft_Xna_Framework_Vector2 target, System_Nullable_Int32_ turnAtEndTo, bool faceDirection, bool fadeLight, bool quickEnd)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    System_Nullable_Int32_ stack2_2__;
    bool stack2_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BadelineDummy_FloatTo__Microsoft_Xna_Framework_Vector2_System_Nullable_Int32__System_Boolean_System_Boolean_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_BadelineDummy__FloatTo_d__13);
    Celeste_BadelineDummy__FloatTo_d__13__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_1__ = target;
    frame__.stack1_0__->target = stack2_1__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_2__ = turnAtEndTo;
    frame__.stack1_0__->turnAtEndTo = stack2_2__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_3__ = faceDirection;
    frame__.stack1_0__->faceDirection = stack2_3__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_3__ = fadeLight;
    frame__.stack1_0__->fadeLight = stack2_3__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_3__ = quickEnd;
    frame__.stack1_0__->quickEnd = stack2_3__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_BadelineDummy__FloatTo_d__13, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.BadelineDummy.WalkTo(System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BadelineDummy_WalkTo__System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BadelineDummy__WalkTo_d__14* stack0_1__;
    Celeste_BadelineDummy__WalkTo_d__14* stack1_0__;
    Celeste_BadelineDummy* stack2_0__;
} Celeste_BadelineDummy_WalkTo__System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_BadelineDummy_WalkTo__System_Single_System_Single(Celeste_BadelineDummy* this__, float x, float speed)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    float stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BadelineDummy_WalkTo__System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_BadelineDummy__WalkTo_d__14);
    Celeste_BadelineDummy__WalkTo_d__14__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_1__ = x;
    frame__.stack1_0__->x = stack2_1__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_1__ = speed;
    frame__.stack1_0__->speed = stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_BadelineDummy__WalkTo_d__14, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.BadelineDummy.SmashBlock(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BadelineDummy_SmashBlock__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BadelineDummy__SmashBlock_d__15* stack0_1__;
    Celeste_BadelineDummy__SmashBlock_d__15* stack1_0__;
    Celeste_BadelineDummy* stack2_0__;
} Celeste_BadelineDummy_SmashBlock__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_BadelineDummy_SmashBlock__Microsoft_Xna_Framework_Vector2(Celeste_BadelineDummy* this__, Microsoft_Xna_Framework_Vector2 target)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BadelineDummy_SmashBlock__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_BadelineDummy__SmashBlock_d__15);
    Celeste_BadelineDummy__SmashBlock_d__15__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_1__ = target;
    frame__.stack1_0__->target = stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_BadelineDummy__SmashBlock_d__15, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Virtual: Celeste.BadelineDummy.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BadelineDummy_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BadelineDummy* stack0_0__;
    Celeste_PlayerSprite* stack0_1__;
    Celeste_PlayerHair* stack0_4__;
    Celeste_BadelineDummy* stack1_1__;
    Celeste_PlayerSprite* stack1_2__;
} Celeste_BadelineDummy_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BadelineDummy_Update(Celeste_BadelineDummy* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_2__;
    float stack0_3__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2* stack1_3__;
    int32_t stack1_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BadelineDummy_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Sprite;
    stack0_2__ = &frame__.stack0_1__->Scale;
    stack0_3__ = stack0_2__->X;
    stack1_0__ = 0.0f;
    if (stack0_3__ == stack1_0__) goto IL_0037;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->Hair;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->Sprite;
    stack1_3__ = &frame__.stack1_2__->Scale;
    stack1_0__ = stack1_3__->X;
    stack1_4__ = System_Math_Sign__System_Single(stack1_0__);
    frame__.stack0_4__->Facing = (Celeste_Facings)stack1_4__;
IL_0037:
    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.BadelineDummy.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BadelineDummy_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BadelineDummy* stack0_0__;
    Celeste_PlayerSprite* stack0_1__;
    Celeste_BadelineDummy* stack1_0__;
    Celeste_PlayerSprite* stack1_1__;
} Celeste_BadelineDummy_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BadelineDummy_Render(Celeste_BadelineDummy* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 renderPosition;
    memset(&renderPosition, 0x00, sizeof renderPosition);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BadelineDummy_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Sprite;
    stack0_2__ = Monocle_GraphicsComponent_get_RenderPosition((Monocle_GraphicsComponent*)frame__.stack0_1__);
    renderPosition = stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Sprite;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->Sprite;
    stack1_2__ = Monocle_GraphicsComponent_get_RenderPosition((Monocle_GraphicsComponent*)frame__.stack1_1__);
    stack1_2__ = _VectorCompat_FloorVec__Microsoft_Xna_Framework_Vector2(stack1_2__);
    Monocle_GraphicsComponent_set_RenderPosition__Microsoft_Xna_Framework_Vector2((Monocle_GraphicsComponent*)frame__.stack0_1__, stack1_2__);
    frame__.stack0_0__ = this__;
    Monocle_Entity_Render((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Sprite;
    stack1_2__ = renderPosition;
    Monocle_GraphicsComponent_set_RenderPosition__Microsoft_Xna_Framework_Vector2((Monocle_GraphicsComponent*)frame__.stack0_1__, stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.BadelineDummy.<.ctor>b__9_0(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BadelineDummy___ctor_b__9_0__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BadelineDummy* stack0_0__;
    Celeste_PlayerSprite* stack0_1__;
    System_String* stack0_3__;
    FMOD_Studio_EventInstance* stack0_5__;
    System_String* stack1_0__;
    Celeste_BadelineDummy* stack1_2__;
} Celeste_BadelineDummy___ctor_b__9_0__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BadelineDummy___ctor_b__9_0__System_String(Celeste_BadelineDummy* this__, System_String* anim)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t currentAnimationFrame = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    bool stack0_4__;
    int32_t stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BadelineDummy___ctor_b__9_0__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Sprite;
    stack0_2__ = Monocle_Sprite_get_CurrentAnimationFrame((Monocle_Sprite*)frame__.stack0_1__);
    currentAnimationFrame = stack0_2__;
    frame__.stack0_3__ = anim;
    frame__.stack1_0__ = Scan_string1180__;
    stack0_4__ = System_String_op_Equality__System_String_System_String(frame__.stack0_3__, frame__.stack1_0__);
    if (stack0_4__ == false) goto IL_0020;
    stack0_2__ = currentAnimationFrame;
    if (stack0_2__ == 0) goto IL_0048;
    stack0_2__ = currentAnimationFrame;
    stack1_1__ = 6;
    if (stack0_2__ == stack1_1__) goto IL_0048;
IL_0020:
    frame__.stack0_3__ = anim;
    frame__.stack1_0__ = Scan_string1181__;
    stack0_4__ = System_String_op_Equality__System_String_System_String(frame__.stack0_3__, frame__.stack1_0__);
    if (stack0_4__ == false) goto IL_0034;
    stack0_2__ = currentAnimationFrame;
    if (stack0_2__ == 0) goto IL_0048;
    stack0_2__ = currentAnimationFrame;
    stack1_1__ = 6;
    if (stack0_2__ == stack1_1__) goto IL_0048;
IL_0034:
    frame__.stack0_3__ = anim;
    frame__.stack1_0__ = Scan_string1182__;
    stack0_4__ = System_String_op_Equality__System_String_System_String(frame__.stack0_3__, frame__.stack1_0__);
    if (stack0_4__ == false) goto IL_0059;
    stack0_2__ = currentAnimationFrame;
    if (stack0_2__ == 0) goto IL_0048;
    stack0_2__ = currentAnimationFrame;
    stack1_1__ = 6;
    if (stack0_2__ != stack1_1__) goto IL_0059;
IL_0048:
    frame__.stack0_3__ = Scan_string1183__;
    frame__.stack1_2__ = this__;
    stack1_3__ = frame__.stack1_2__->Position;
    frame__.stack0_5__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_3__, stack1_3__);
IL_0059:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.BadelineDummy.<.ctor>b__9_1(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BadelineDummy___ctor_b__9_1__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BadelineDummy* stack0_0__;
    Celeste_PlayerSprite* stack0_1__;
    Celeste_BadelineDummy* stack1_0__;
    Celeste_BadelineDummy* stack2_1__;
} Celeste_BadelineDummy___ctor_b__9_1__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BadelineDummy___ctor_b__9_1__System_Single(Celeste_BadelineDummy* this__, float f)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BadelineDummy___ctor_b__9_1__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Sprite;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->floatNormal;
    stack2_0__ = f;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_1__, stack2_0__);
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->Floatness;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_1__, stack2_0__);
    frame__.stack0_1__->Position = stack1_1__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_BadelineDummy_VTABLE_DECL__ Celeste_BadelineDummy_VTABLE__ = {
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
    (void (*)(void*))Celeste_BadelineDummy_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_BadelineDummy_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_BadelineDummy_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BadelineDummy, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_BadelineDummy_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BadelineDummy, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_BadelineDummy, "Celeste.BadelineDummy", IL2C_TYPE_REFERENCE, sizeof(Celeste_BadelineDummy), Monocle_Entity, 6, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BadelineDummy, Sprite)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BadelineDummy, Hair)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BadelineDummy, AutoAnimator)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BadelineDummy, Wave)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BadelineDummy, Light)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_BadelineDummy, Microsoft_Xna_Framework_Vector2, floatNormal)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BadelineDummy, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BadelineDummy, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.BadelineDummy

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BadelineDummy.<FloatTo>d__13

extern /* public sealed */ void Celeste_BadelineDummy__FloatTo_d__13__ctor__System_Int32(Celeste_BadelineDummy__FloatTo_d__13* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_BadelineDummy__FloatTo_d__13_System_IDisposable_Dispose(Celeste_BadelineDummy__FloatTo_d__13* this__);
extern /* private sealed */ System_Object* Celeste_BadelineDummy__FloatTo_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_BadelineDummy__FloatTo_d__13* this__);
extern /* private sealed */ void Celeste_BadelineDummy__FloatTo_d__13_System_Collections_IEnumerator_Reset(Celeste_BadelineDummy__FloatTo_d__13* this__);
extern /* private sealed */ System_Object* Celeste_BadelineDummy__FloatTo_d__13_System_Collections_IEnumerator_get_Current(Celeste_BadelineDummy__FloatTo_d__13* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.BadelineDummy.<FloatTo>d__13

///////////////////////////////////////
// [3] Celeste.BadelineDummy.<FloatTo>d__13..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BadelineDummy__FloatTo_d__13__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BadelineDummy__FloatTo_d__13* stack0_0__;
} Celeste_BadelineDummy__FloatTo_d__13__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BadelineDummy__FloatTo_d__13__ctor__System_Int32(Celeste_BadelineDummy__FloatTo_d__13* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BadelineDummy__FloatTo_d__13__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = __1__state;
    frame__.stack0_0__->__1__state = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.BadelineDummy.<FloatTo>d__13.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_BadelineDummy__FloatTo_d__13_System_IDisposable_Dispose(Celeste_BadelineDummy__FloatTo_d__13* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.BadelineDummy.<FloatTo>d__13.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BadelineDummy__FloatTo_d__13_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BadelineDummy* local1__;
    Celeste_BadelineDummy__FloatTo_d__13* stack0_0__;
    Celeste_BadelineDummy* stack0_2__;
    Celeste_PlayerSprite* stack0_3__;
    Celeste_VertexLight* stack0_9__;
    System_String* stack1_1__;
    Celeste_BadelineDummy* stack1_2__;
    Celeste_BadelineDummy__FloatTo_d__13* stack1_4__;
    Celeste_VertexLight* stack1_8__;
    Celeste_BadelineDummy* stack2_1__;
    Celeste_BadelineDummy__FloatTo_d__13* stack2_4__;
    Celeste_BadelineDummy* stack3_1__;
    Celeste_BadelineDummy__FloatTo_d__13* stack3_3__;
} Celeste_BadelineDummy__FloatTo_d__13_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_BadelineDummy__FloatTo_d__13_MoveNext(Celeste_BadelineDummy__FloatTo_d__13* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_4__;
    Microsoft_Xna_Framework_Vector2* stack0_5__;
    float stack0_6__;
    Microsoft_Xna_Framework_Vector2 stack0_7__;
    System_Nullable_Int32_* stack0_8__;
    int32_t stack1_0__;
    float stack1_3__;
    Microsoft_Xna_Framework_Vector2* stack1_5__;
    Microsoft_Xna_Framework_Vector2 stack1_6__;
    System_Nullable_Int32_* stack1_7__;
    untyped_ptr stack1_9__;
    int32_t stack2_0__;
    float stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    int32_t stack3_0__;
    float stack3_2__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BadelineDummy__FloatTo_d__13_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 13 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->__1__state;
    local0__ = stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->__4__this;
    frame__.local1__ = frame__.stack0_2__;
    stack0_1__ = local0__;
    if ((uint32_t)stack0_1__ == 0u) goto IL_0022;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0194;
    if ((uint32_t)stack0_1__ == 2u) goto IL_01f7;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0022:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->Sprite;
    frame__.stack1_1__ = Scan_string1155__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_3__, frame__.stack1_1__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->faceDirection;
    if (stack0_4__ == false) goto IL_0084;
    frame__.stack0_0__ = this__;
    stack0_5__ = &frame__.stack0_0__->target;
    stack0_6__ = stack0_5__->X;
    frame__.stack1_2__ = frame__.local1__;
    stack1_3__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_2__);
    stack0_6__ = stack0_6__ - stack1_3__;
    stack0_1__ = System_Math_Sign__System_Single(stack0_6__);
    if (stack0_1__ == 0) goto IL_0084;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->Sprite;
    stack0_5__ = &frame__.stack0_3__->Scale;
    frame__.stack1_4__ = this__;
    stack1_5__ = &frame__.stack1_4__->target;
    stack1_3__ = stack1_5__->X;
    frame__.stack2_1__ = frame__.local1__;
    stack2_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_1__);
    stack1_3__ = stack1_3__ - stack2_2__;
    stack1_0__ = System_Math_Sign__System_Single(stack1_3__);
    stack1_3__ = (float)stack1_0__;
    stack0_5__->X = stack1_3__;
IL_0084:
    frame__.stack0_0__ = this__;
    stack0_7__ = frame__.stack0_0__->target;
    frame__.stack1_2__ = frame__.local1__;
    stack1_6__ = frame__.stack1_2__->Position;
    stack0_7__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_7__, stack1_6__);
    stack0_7__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2(stack0_7__);
    val = stack0_7__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 0.0f;
    stack2_3__ = val;
    stack2_2__ = stack2_3__.Y;
    stack1_3__ = stack1_3__ - stack2_2__;
    stack2_3__ = val;
    stack2_2__ = stack2_3__.X;
    memset(&stack1_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_6__, stack1_3__, stack2_2__);
    frame__.stack0_0__->_perp_5__2 = stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 0.0f;
    frame__.stack0_0__->_speed_5__3 = stack1_3__;
    goto IL_019b;
IL_00c8:
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack1_3__ = frame__.stack1_4__->_speed_5__3;
    frame__.stack2_1__ = frame__.local1__;
    stack2_2__ = frame__.stack2_1__->FloatSpeed;
    frame__.stack3_1__ = frame__.local1__;
    stack3_2__ = frame__.stack3_1__->FloatAccel;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_2__ = stack3_2__ * stack4_0__;
    stack1_3__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_3__, stack2_2__, stack3_2__);
    frame__.stack0_0__->_speed_5__3 = stack1_3__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_2__ = frame__.local1__;
    stack1_6__ = frame__.stack1_2__->Position;
    frame__.stack2_4__ = this__;
    stack2_3__ = frame__.stack2_4__->target;
    frame__.stack3_3__ = this__;
    stack3_2__ = frame__.stack3_3__->_speed_5__3;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_2__ = stack3_2__ * stack4_0__;
    stack1_6__ = Monocle_Calc_Approach__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack1_6__, stack2_3__, stack3_2__);
    frame__.stack0_2__->Position = stack1_6__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_2__ = frame__.local1__;
    stack1_3__ = frame__.stack1_2__->Floatness;
    stack2_2__ = 4.0f;
    stack3_2__ = 8.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_2__ = stack3_2__ * stack4_0__;
    stack1_3__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_3__, stack2_2__, stack3_2__);
    frame__.stack0_2__->Floatness = stack1_3__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_2__ = frame__.local1__;
    stack1_6__ = frame__.stack1_2__->floatNormal;
    frame__.stack2_4__ = this__;
    stack2_3__ = frame__.stack2_4__->_perp_5__2;
    stack3_2__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 12.0f;
    stack3_2__ = stack3_2__ * stack4_0__;
    stack1_6__ = Monocle_Calc_Approach__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack1_6__, stack2_3__, stack3_2__);
    frame__.stack0_2__->floatNormal = stack1_6__;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->fadeLight;
    if (stack0_4__ == false) goto IL_0184;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = frame__.stack0_2__->Light;
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack1_8__ = frame__.stack1_2__->Light;
    stack1_3__ = frame__.stack1_8__->Alpha;
    stack2_2__ = 0.0f;
    stack3_2__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 2.0f;
    stack3_2__ = stack3_2__ * stack4_0__;
    stack1_3__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_3__, stack2_2__, stack3_2__);
    frame__.stack0_9__->Alpha = stack1_3__;
IL_0184:
    frame__.stack0_0__ = this__;
    stack1_9__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_9__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0194:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_019b:
    frame__.stack0_2__ = frame__.local1__;
    stack0_7__ = frame__.stack0_2__->Position;
    frame__.stack1_4__ = this__;
    stack1_6__ = frame__.stack1_4__->target;
    stack0_4__ = Microsoft_Xna_Framework_Vector2_op_Inequality__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_7__, stack1_6__);
    if (stack0_4__ != false) goto IL_00c8;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->quickEnd;
    if (stack0_4__ == false) goto IL_01fe;
    frame__.stack0_2__ = frame__.local1__;
    stack1_3__ = 2.0f;
    frame__.stack0_2__->Floatness = stack1_3__;
    goto IL_020b;
IL_01c6:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_2__ = frame__.local1__;
    stack1_3__ = frame__.stack1_2__->Floatness;
    stack2_2__ = 2.0f;
    stack3_2__ = 8.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_2__ = stack3_2__ * stack4_0__;
    stack1_3__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_3__, stack2_2__, stack3_2__);
    frame__.stack0_2__->Floatness = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_9__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_9__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01f7:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_01fe:
    frame__.stack0_2__ = frame__.local1__;
    stack0_6__ = frame__.stack0_2__->Floatness;
    stack1_3__ = 2.0f;
    if (stack0_6__ != stack1_3__) goto IL_01c6;
IL_020b:
    frame__.stack0_0__ = this__;
    stack0_8__ = &frame__.stack0_0__->turnAtEndTo;
    stack0_4__ = System_Nullable_Int32__get_HasValue(stack0_8__);
    if (stack0_4__ == false) goto IL_0234;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->Sprite;
    stack0_5__ = &frame__.stack0_3__->Scale;
    frame__.stack1_4__ = this__;
    stack1_7__ = &frame__.stack1_4__->turnAtEndTo;
    stack1_0__ = System_Nullable_Int32__get_Value(stack1_7__);
    stack1_3__ = (float)stack1_0__;
    stack0_5__->X = stack1_3__;
IL_0234:
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.BadelineDummy.<FloatTo>d__13.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BadelineDummy__FloatTo_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BadelineDummy__FloatTo_d__13* stack0_0__;
    System_Object* stack0_1__;
} Celeste_BadelineDummy__FloatTo_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_BadelineDummy__FloatTo_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_BadelineDummy__FloatTo_d__13* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BadelineDummy__FloatTo_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.BadelineDummy.<FloatTo>d__13.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BadelineDummy__FloatTo_d__13_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_BadelineDummy__FloatTo_d__13_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BadelineDummy__FloatTo_d__13_System_Collections_IEnumerator_Reset(Celeste_BadelineDummy__FloatTo_d__13* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BadelineDummy__FloatTo_d__13_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.BadelineDummy.<FloatTo>d__13.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BadelineDummy__FloatTo_d__13_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BadelineDummy__FloatTo_d__13* stack0_0__;
    System_Object* stack0_1__;
} Celeste_BadelineDummy__FloatTo_d__13_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_BadelineDummy__FloatTo_d__13_System_Collections_IEnumerator_get_Current(Celeste_BadelineDummy__FloatTo_d__13* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BadelineDummy__FloatTo_d__13_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-13] VTable for System.IDisposable
System_IDisposable_VTABLE_DECL__ Celeste_BadelineDummy__FloatTo_d__13_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BadelineDummy__FloatTo_d__13, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_BadelineDummy__FloatTo_d__13_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_BadelineDummy__FloatTo_d__13_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BadelineDummy__FloatTo_d__13, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_BadelineDummy__FloatTo_d__13_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_BadelineDummy__FloatTo_d__13_MoveNext,
    .Reset = (void (*)(void*))Celeste_BadelineDummy__FloatTo_d__13_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_BadelineDummy__FloatTo_d__13_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BadelineDummy__FloatTo_d__13, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_BadelineDummy__FloatTo_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_BadelineDummy__FloatTo_d__13, "Celeste.BadelineDummy+<FloatTo>d__13", IL2C_TYPE_REFERENCE, sizeof(Celeste_BadelineDummy__FloatTo_d__13), System_Object, 5, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BadelineDummy__FloatTo_d__13, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BadelineDummy__FloatTo_d__13, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_BadelineDummy__FloatTo_d__13, Microsoft_Xna_Framework_Vector2, target)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_BadelineDummy__FloatTo_d__13, System_Nullable_Int32_, turnAtEndTo)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_BadelineDummy__FloatTo_d__13, Microsoft_Xna_Framework_Vector2, _perp_5__2)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BadelineDummy__FloatTo_d__13, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BadelineDummy__FloatTo_d__13, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BadelineDummy__FloatTo_d__13, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.BadelineDummy

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BadelineDummy.<SmashBlock>d__15

extern /* public sealed */ void Celeste_BadelineDummy__SmashBlock_d__15__ctor__System_Int32(Celeste_BadelineDummy__SmashBlock_d__15* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_BadelineDummy__SmashBlock_d__15_System_IDisposable_Dispose(Celeste_BadelineDummy__SmashBlock_d__15* this__);
extern /* private sealed */ System_Object* Celeste_BadelineDummy__SmashBlock_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_BadelineDummy__SmashBlock_d__15* this__);
extern /* private sealed */ void Celeste_BadelineDummy__SmashBlock_d__15_System_Collections_IEnumerator_Reset(Celeste_BadelineDummy__SmashBlock_d__15* this__);
extern /* private sealed */ System_Object* Celeste_BadelineDummy__SmashBlock_d__15_System_Collections_IEnumerator_get_Current(Celeste_BadelineDummy__SmashBlock_d__15* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.BadelineDummy.<SmashBlock>d__15

///////////////////////////////////////
// [3] Celeste.BadelineDummy.<SmashBlock>d__15..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BadelineDummy__SmashBlock_d__15__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BadelineDummy__SmashBlock_d__15* stack0_0__;
} Celeste_BadelineDummy__SmashBlock_d__15__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BadelineDummy__SmashBlock_d__15__ctor__System_Int32(Celeste_BadelineDummy__SmashBlock_d__15* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BadelineDummy__SmashBlock_d__15__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = __1__state;
    frame__.stack0_0__->__1__state = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.BadelineDummy.<SmashBlock>d__15.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_BadelineDummy__SmashBlock_d__15_System_IDisposable_Dispose(Celeste_BadelineDummy__SmashBlock_d__15* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.BadelineDummy.<SmashBlock>d__15.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BadelineDummy__SmashBlock_d__15_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BadelineDummy* local1__;
    Celeste_BadelineDummy__SmashBlock_d__15* stack0_0__;
    Celeste_BadelineDummy* stack0_2__;
    Celeste_Level* stack0_3__;
    Celeste_DisplacementRenderer* stack0_4__;
    Celeste_DisplacementRenderer_Burst* stack0_5__;
    Celeste_PlayerSprite* stack0_6__;
    Monocle_Scene* stack0_8__;
    Monocle_EntityList* stack0_9__;
    Celeste_DashBlock* stack0_10__;
    Celeste_BadelineDummy* stack1_1__;
    System_String* stack1_3__;
    Celeste_BadelineDummy__SmashBlock_d__15* stack1_5__;
    Celeste_BadelineDummy__SmashBlock_d__15* stack2_3__;
    Celeste_BadelineDummy__SmashBlock_d__15* stack3_2__;
    Monocle_Ease_Easer* stack3_4__;
    Celeste_BadelineDummy__SmashBlock_d__15* stack4_2__;
} Celeste_BadelineDummy__SmashBlock_d__15_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_BadelineDummy__SmashBlock_d__15_MoveNext(Celeste_BadelineDummy__SmashBlock_d__15* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_7__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float stack1_4__;
    untyped_ptr stack1_6__;
    float stack2_0__;
    int32_t stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    float stack3_0__;
    int32_t stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack3_3__;
    float stack4_0__;
    int32_t stack4_1__;
    float stack5_0__;
    untyped_ptr stack6_0__;
    untyped_ptr stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BadelineDummy__SmashBlock_d__15_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 17 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->__1__state;
    local0__ = stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->__4__this;
    frame__.local1__ = frame__.stack0_2__;
    stack0_1__ = local0__;
    if ((uint32_t)stack0_1__ == 0u) goto IL_0022;
    if ((uint32_t)stack0_1__ == 1u) goto IL_00c8;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0186;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0022:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_4__ = frame__.stack0_3__->Displacement;
    frame__.stack1_1__ = frame__.local1__;
    stack1_2__ = frame__.stack1_1__->Position;
    stack2_0__ = 0.5f;
    stack3_0__ = 24.0f;
    stack4_0__ = 96.0f;
    stack5_0__ = 1.0f;
    stack6_0__ = NULL;
    stack7_0__ = NULL;
    frame__.stack0_5__ = Celeste_DisplacementRenderer_AddBurst__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Single_System_Single_Monocle_Ease_Easer_Monocle_Ease_Easer(frame__.stack0_4__, stack1_2__, stack2_0__, stack3_0__, stack4_0__, stack5_0__, (Monocle_Ease_Easer*)stack6_0__, (Monocle_Ease_Easer*)stack7_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->Sprite;
    frame__.stack1_3__ = Scan_string1184__;
    stack2_1__ = 0;
    stack3_1__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_6__, frame__.stack1_3__, (bool)stack2_1__, (bool)stack3_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_2__ = frame__.stack1_1__->Position;
    frame__.stack0_0__->_from_5__2 = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.0f;
    frame__.stack0_0__->_p2_5__3 = stack1_4__;
    goto IL_00e7;
IL_0081:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_5__ = this__;
    stack1_2__ = frame__.stack1_5__->_from_5__2;
    frame__.stack2_3__ = this__;
    stack2_2__ = frame__.stack2_3__->target;
    frame__.stack3_2__ = this__;
    stack3_3__ = frame__.stack3_2__->_from_5__2;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_2__, stack3_3__);
    frame__.stack3_4__ = *Monocle_Ease_CubeOut_REF__;
    frame__.stack4_2__ = this__;
    stack4_0__ = frame__.stack4_2__->_p2_5__3;
    stack3_0__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_4__, stack4_0__);
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_2__, stack3_0__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_2__);
    frame__.stack0_2__->Position = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_6__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00c8:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    stack1_4__ = frame__.stack1_5__->_p2_5__3;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = 6.0f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_4__ = stack1_4__ + stack2_0__;
    frame__.stack0_0__->_p2_5__3 = stack1_4__;
IL_00e7:
    frame__.stack0_0__ = this__;
    stack0_7__ = frame__.stack0_0__->_p2_5__3;
    stack1_4__ = 1.0f;
    if (stack0_7__ < stack1_4__) goto IL_0081;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_9__ = Monocle_Scene_get_Entities(frame__.stack0_8__);
    frame__.stack0_10__ = Monocle_EntityList_FindFirst_DashBlock_(frame__.stack0_9__);
    frame__.stack1_1__ = frame__.local1__;
    stack1_2__ = frame__.stack1_1__->Position;
    stack2_0__ = 0.0f;
    stack3_0__ = -1.0f;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_0__, stack3_0__);
    stack3_1__ = 0;
    stack4_1__ = 1;
    Celeste_DashBlock_Break__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean(frame__.stack0_10__, stack1_2__, stack2_2__, (bool)stack3_1__, (bool)stack4_1__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->Sprite;
    frame__.stack1_3__ = Scan_string776__;
    stack2_1__ = 0;
    stack3_1__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_6__, frame__.stack1_3__, (bool)stack2_1__, (bool)stack3_1__);
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.0f;
    frame__.stack0_0__->_p2_5__3 = stack1_4__;
    goto IL_01a5;
IL_013f:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_5__ = this__;
    stack1_2__ = frame__.stack1_5__->target;
    frame__.stack2_3__ = this__;
    stack2_2__ = frame__.stack2_3__->_from_5__2;
    frame__.stack3_2__ = this__;
    stack3_3__ = frame__.stack3_2__->target;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_2__, stack3_3__);
    frame__.stack3_4__ = *Monocle_Ease_CubeOut_REF__;
    frame__.stack4_2__ = this__;
    stack4_0__ = frame__.stack4_2__->_p2_5__3;
    stack3_0__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_4__, stack4_0__);
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_2__, stack3_0__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_2__);
    frame__.stack0_2__->Position = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_6__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0186:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    stack1_4__ = frame__.stack1_5__->_p2_5__3;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = 4.0f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_4__ = stack1_4__ + stack2_0__;
    frame__.stack0_0__->_p2_5__3 = stack1_4__;
IL_01a5:
    frame__.stack0_0__ = this__;
    stack0_7__ = frame__.stack0_0__->_p2_5__3;
    stack1_4__ = 1.0f;
    if (stack0_7__ < stack1_4__) goto IL_013f;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->Sprite;
    frame__.stack1_3__ = Scan_string1155__;
    stack2_1__ = 0;
    stack3_1__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_6__, frame__.stack1_3__, (bool)stack2_1__, (bool)stack3_1__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.BadelineDummy.<SmashBlock>d__15.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BadelineDummy__SmashBlock_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BadelineDummy__SmashBlock_d__15* stack0_0__;
    System_Object* stack0_1__;
} Celeste_BadelineDummy__SmashBlock_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_BadelineDummy__SmashBlock_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_BadelineDummy__SmashBlock_d__15* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BadelineDummy__SmashBlock_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.BadelineDummy.<SmashBlock>d__15.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BadelineDummy__SmashBlock_d__15_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_BadelineDummy__SmashBlock_d__15_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BadelineDummy__SmashBlock_d__15_System_Collections_IEnumerator_Reset(Celeste_BadelineDummy__SmashBlock_d__15* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BadelineDummy__SmashBlock_d__15_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.BadelineDummy.<SmashBlock>d__15.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BadelineDummy__SmashBlock_d__15_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BadelineDummy__SmashBlock_d__15* stack0_0__;
    System_Object* stack0_1__;
} Celeste_BadelineDummy__SmashBlock_d__15_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_BadelineDummy__SmashBlock_d__15_System_Collections_IEnumerator_get_Current(Celeste_BadelineDummy__SmashBlock_d__15* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BadelineDummy__SmashBlock_d__15_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-13] VTable for System.IDisposable
System_IDisposable_VTABLE_DECL__ Celeste_BadelineDummy__SmashBlock_d__15_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BadelineDummy__SmashBlock_d__15, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_BadelineDummy__SmashBlock_d__15_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_BadelineDummy__SmashBlock_d__15_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BadelineDummy__SmashBlock_d__15, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_BadelineDummy__SmashBlock_d__15_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_BadelineDummy__SmashBlock_d__15_MoveNext,
    .Reset = (void (*)(void*))Celeste_BadelineDummy__SmashBlock_d__15_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_BadelineDummy__SmashBlock_d__15_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BadelineDummy__SmashBlock_d__15, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_BadelineDummy__SmashBlock_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_BadelineDummy__SmashBlock_d__15, "Celeste.BadelineDummy+<SmashBlock>d__15", IL2C_TYPE_REFERENCE, sizeof(Celeste_BadelineDummy__SmashBlock_d__15), System_Object, 4, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BadelineDummy__SmashBlock_d__15, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BadelineDummy__SmashBlock_d__15, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_BadelineDummy__SmashBlock_d__15, Microsoft_Xna_Framework_Vector2, target)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_BadelineDummy__SmashBlock_d__15, Microsoft_Xna_Framework_Vector2, _from_5__2)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BadelineDummy__SmashBlock_d__15, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BadelineDummy__SmashBlock_d__15, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BadelineDummy__SmashBlock_d__15, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.BadelineDummy

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BadelineDummy.<WalkTo>d__14

extern /* public sealed */ void Celeste_BadelineDummy__WalkTo_d__14__ctor__System_Int32(Celeste_BadelineDummy__WalkTo_d__14* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_BadelineDummy__WalkTo_d__14_System_IDisposable_Dispose(Celeste_BadelineDummy__WalkTo_d__14* this__);
extern /* private sealed */ System_Object* Celeste_BadelineDummy__WalkTo_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_BadelineDummy__WalkTo_d__14* this__);
extern /* private sealed */ void Celeste_BadelineDummy__WalkTo_d__14_System_Collections_IEnumerator_Reset(Celeste_BadelineDummy__WalkTo_d__14* this__);
extern /* private sealed */ System_Object* Celeste_BadelineDummy__WalkTo_d__14_System_Collections_IEnumerator_get_Current(Celeste_BadelineDummy__WalkTo_d__14* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.BadelineDummy.<WalkTo>d__14

///////////////////////////////////////
// [3] Celeste.BadelineDummy.<WalkTo>d__14..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BadelineDummy__WalkTo_d__14__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BadelineDummy__WalkTo_d__14* stack0_0__;
} Celeste_BadelineDummy__WalkTo_d__14__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BadelineDummy__WalkTo_d__14__ctor__System_Int32(Celeste_BadelineDummy__WalkTo_d__14* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BadelineDummy__WalkTo_d__14__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = __1__state;
    frame__.stack0_0__->__1__state = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.BadelineDummy.<WalkTo>d__14.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_BadelineDummy__WalkTo_d__14_System_IDisposable_Dispose(Celeste_BadelineDummy__WalkTo_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.BadelineDummy.<WalkTo>d__14.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BadelineDummy__WalkTo_d__14_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BadelineDummy* local1__;
    Celeste_BadelineDummy__WalkTo_d__14* stack0_0__;
    Celeste_BadelineDummy* stack0_2__;
    Celeste_PlayerSprite* stack0_3__;
    System_String* stack1_2__;
    Celeste_BadelineDummy* stack1_3__;
    Celeste_BadelineDummy__WalkTo_d__14* stack1_4__;
    Celeste_BadelineDummy* stack2_1__;
    Celeste_BadelineDummy__WalkTo_d__14* stack2_3__;
    Celeste_BadelineDummy__WalkTo_d__14* stack4_0__;
} Celeste_BadelineDummy__WalkTo_d__14_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_BadelineDummy__WalkTo_d__14_MoveNext(Celeste_BadelineDummy__WalkTo_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_4__;
    Microsoft_Xna_Framework_Vector2* stack0_5__;
    int32_t stack1_0__;
    float stack1_1__;
    untyped_ptr stack1_5__;
    int32_t stack2_0__;
    float stack2_2__;
    int32_t stack3_0__;
    float stack3_1__;
    float stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BadelineDummy__WalkTo_d__14_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->__1__state;
    local0__ = stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->__4__this;
    frame__.local1__ = frame__.stack0_2__;
    stack0_1__ = local0__;
    if (stack0_1__ == 0) goto IL_001a;
    stack0_1__ = local0__;
    stack1_0__ = 1;
    if (stack0_1__ == stack1_0__) goto IL_00aa;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_001a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_1__ = 0.0f;
    frame__.stack0_2__->Floatness = stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->Sprite;
    frame__.stack1_2__ = Scan_string1180__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_3__, frame__.stack1_2__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->x;
    frame__.stack1_3__ = frame__.local1__;
    stack1_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_3__);
    stack0_4__ = stack0_4__ - stack1_1__;
    stack0_1__ = System_Math_Sign__System_Single(stack0_4__);
    if (stack0_1__ == 0) goto IL_00b1;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->Sprite;
    stack0_5__ = &frame__.stack0_3__->Scale;
    frame__.stack1_4__ = this__;
    stack1_1__ = frame__.stack1_4__->x;
    frame__.stack2_1__ = frame__.local1__;
    stack2_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_1__);
    stack1_1__ = stack1_1__ - stack2_2__;
    stack1_0__ = System_Math_Sign__System_Single(stack1_1__);
    stack1_1__ = (float)stack1_0__;
    stack0_5__->X = stack1_1__;
    goto IL_00b1;
IL_0077:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.local1__;
    stack1_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_3__);
    frame__.stack2_3__ = this__;
    stack2_2__ = frame__.stack2_3__->x;
    stack3_1__ = Monocle_Engine_get_DeltaTime();
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->speed;
    stack3_1__ = stack3_1__ * stack4_1__;
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_2__, stack3_1__);
    Monocle_Entity_set_X__System_Single((Monocle_Entity*)frame__.stack0_2__, stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_5__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00aa:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_00b1:
    frame__.stack0_2__ = frame__.local1__;
    stack0_4__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_4__ = this__;
    stack1_1__ = frame__.stack1_4__->x;
    if (stack0_4__ != stack1_1__) goto IL_0077;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->Sprite;
    frame__.stack1_2__ = Scan_string776__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_3__, frame__.stack1_2__, (bool)stack2_0__, (bool)stack3_0__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.BadelineDummy.<WalkTo>d__14.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BadelineDummy__WalkTo_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BadelineDummy__WalkTo_d__14* stack0_0__;
    System_Object* stack0_1__;
} Celeste_BadelineDummy__WalkTo_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_BadelineDummy__WalkTo_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_BadelineDummy__WalkTo_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BadelineDummy__WalkTo_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.BadelineDummy.<WalkTo>d__14.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BadelineDummy__WalkTo_d__14_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_BadelineDummy__WalkTo_d__14_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BadelineDummy__WalkTo_d__14_System_Collections_IEnumerator_Reset(Celeste_BadelineDummy__WalkTo_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BadelineDummy__WalkTo_d__14_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.BadelineDummy.<WalkTo>d__14.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BadelineDummy__WalkTo_d__14_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BadelineDummy__WalkTo_d__14* stack0_0__;
    System_Object* stack0_1__;
} Celeste_BadelineDummy__WalkTo_d__14_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_BadelineDummy__WalkTo_d__14_System_Collections_IEnumerator_get_Current(Celeste_BadelineDummy__WalkTo_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BadelineDummy__WalkTo_d__14_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-13] VTable for System.IDisposable
System_IDisposable_VTABLE_DECL__ Celeste_BadelineDummy__WalkTo_d__14_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BadelineDummy__WalkTo_d__14, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_BadelineDummy__WalkTo_d__14_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_BadelineDummy__WalkTo_d__14_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BadelineDummy__WalkTo_d__14, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_BadelineDummy__WalkTo_d__14_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_BadelineDummy__WalkTo_d__14_MoveNext,
    .Reset = (void (*)(void*))Celeste_BadelineDummy__WalkTo_d__14_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_BadelineDummy__WalkTo_d__14_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BadelineDummy__WalkTo_d__14, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_BadelineDummy__WalkTo_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_BadelineDummy__WalkTo_d__14, "Celeste.BadelineDummy+<WalkTo>d__14", IL2C_TYPE_REFERENCE, sizeof(Celeste_BadelineDummy__WalkTo_d__14), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BadelineDummy__WalkTo_d__14, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BadelineDummy__WalkTo_d__14, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BadelineDummy__WalkTo_d__14, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BadelineDummy__WalkTo_d__14, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BadelineDummy__WalkTo_d__14, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
