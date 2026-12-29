// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Refill

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Refill

extern /* private */ void Celeste_Refill_Respawn(Celeste_Refill* this__);
extern /* private */ void Celeste_Refill_UpdateY(Celeste_Refill* this__);
extern /* private */ void Celeste_Refill_OnPlayer__Celeste_Player(Celeste_Refill* this__, Celeste_Player* player);
extern /* private */ System_Collections_IEnumerator* Celeste_Refill_RefillRoutine__Celeste_Player(Celeste_Refill* this__, Celeste_Player* player);
extern /* private */ void Celeste_Refill___ctor_b__20_0__System_String(Celeste_Refill* this__, System_String* _p0_);
extern /* private */ void Celeste_Refill___ctor_b__20_1__System_Single(Celeste_Refill* this__, float v);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_Refill_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_Refill_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ParticleType* P_Shatter;
    Monocle_ParticleType* P_Regen;
    Monocle_ParticleType* P_Glow;
    Monocle_ParticleType* P_ShatterTwo;
    Monocle_ParticleType* P_RegenTwo;
    Monocle_ParticleType* P_GlowTwo;
} Celeste_Refill_STATIC_FIELDS__ = { NULL, 6, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_Refill__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_Refill_TYPE_INITIALIZER_INFORMATION__, &Celeste_Refill_STATIC_FIELDS__, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Monocle_ParticleType** Celeste_Refill_P_Shatter_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Refill_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Refill__TryIntialize__();
    }
    return &Celeste_Refill_STATIC_FIELDS__.P_Shatter;
}

Monocle_ParticleType** Celeste_Refill_P_Regen_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Refill_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Refill__TryIntialize__();
    }
    return &Celeste_Refill_STATIC_FIELDS__.P_Regen;
}

Monocle_ParticleType** Celeste_Refill_P_Glow_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Refill_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Refill__TryIntialize__();
    }
    return &Celeste_Refill_STATIC_FIELDS__.P_Glow;
}

Monocle_ParticleType** Celeste_Refill_P_ShatterTwo_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Refill_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Refill__TryIntialize__();
    }
    return &Celeste_Refill_STATIC_FIELDS__.P_ShatterTwo;
}

Monocle_ParticleType** Celeste_Refill_P_RegenTwo_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Refill_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Refill__TryIntialize__();
    }
    return &Celeste_Refill_STATIC_FIELDS__.P_RegenTwo;
}

Monocle_ParticleType** Celeste_Refill_P_GlowTwo_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Refill_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Refill__TryIntialize__();
    }
    return &Celeste_Refill_STATIC_FIELDS__.P_GlowTwo;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Refill

///////////////////////////////////////
// [3] Celeste.Refill..ctor(Microsoft.Xna.Framework.Vector2,System.Boolean,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Refill__ctor__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* text;
    Monocle_Image* local1__;
    Monocle_Sprite* local2__;
    Monocle_Wiggler* local3__;
    Celeste_BloomPoint* local4__;
    Celeste_VertexLight* local5__;
    Monocle_SineWave* local6__;
    Celeste_Refill* stack0_0__;
    System_String* stack0_2__;
    Monocle_Image* stack0_3__;
    Monocle_Sprite* stack0_4__;
    Monocle_SineWave* stack0_5__;
    Monocle_Hitbox* stack1_2__;
    Celeste_Refill* stack1_3__;
    System_Action_Player_* stack1_4__;
    Celeste_PlayerCollider* stack1_5__;
    Monocle_ParticleType* stack1_7__;
    Monocle_Image* stack1_8__;
    Monocle_Sprite* stack1_10__;
    System_String* stack1_11__;
    System_Action_String_* stack1_12__;
    Monocle_Wiggler* stack1_13__;
    Celeste_MirrorReflection* stack1_14__;
    Celeste_BloomPoint* stack1_15__;
    Celeste_VertexLight* stack1_16__;
    Monocle_SineWave* stack1_17__;
    Monocle_Atlas* stack2_3__;
    Monocle_MTexture* stack2_4__;
    Monocle_Image* stack2_5__;
    Monocle_Sprite* stack2_6__;
    System_String* stack2_7__;
    Monocle_Wiggler* stack2_9__;
    Celeste_BloomPoint* stack2_10__;
    Celeste_VertexLight* stack2_12__;
    Monocle_SineWave* stack2_13__;
    System_String* stack3_2__;
    Monocle_Image* stack3_3__;
    Monocle_Sprite* stack3_4__;
    Monocle_Wiggler* stack3_6__;
    Celeste_BloomPoint* stack3_7__;
    Celeste_VertexLight* stack3_8__;
    Monocle_SineWave* stack3_9__;
    System_String* stack4_1__;
    Celeste_Refill* stack4_2__;
    System_Action_Single_* stack4_3__;
} Celeste_Refill__ctor__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Refill__ctor__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean(Celeste_Refill* this__, Microsoft_Xna_Framework_Vector2 position, bool twoDashes, bool oneUse)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    float stack1_1__;
    bool stack1_6__;
    int32_t stack1_9__;
    float stack2_0__;
    intptr_t stack2_1__;
    untyped_ptr stack2_2__;
    int32_t stack2_8__;
    Microsoft_Xna_Framework_Color stack2_11__;
    float stack3_0__;
    untyped_ptr stack3_1__;
    int32_t stack3_5__;
    float stack4_0__;
    int32_t stack4_4__;
    intptr_t stack5_0__;
    int32_t stack5_1__;
    int32_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Refill__ctor__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 45 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 16.0f;
    stack2_0__ = 16.0f;
    stack3_0__ = -8.0f;
    stack4_0__ = -8.0f;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Monocle_Hitbox);
    Monocle_Hitbox__ctor__System_Single_System_Single_System_Single_System_Single(frame__.stack1_2__, stack1_1__, stack2_0__, stack3_0__, stack4_0__);
    Monocle_Entity_set_Collider__Monocle_Collider((Monocle_Entity*)frame__.stack0_0__, (Monocle_Collider*)frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack2_1__ = (intptr_t)Celeste_Refill_OnPlayer__Celeste_Player;
    frame__.stack1_4__ = il2c_new_delegate(System_Action_Player_, (System_Object*)frame__.stack1_3__, stack2_1__);
    stack2_2__ = NULL;
    stack3_1__ = NULL;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Celeste_PlayerCollider);
    Celeste_PlayerCollider__ctor__System_Action_Player__Monocle_Collider_Monocle_Collider(frame__.stack1_5__, frame__.stack1_4__, (Monocle_Collider*)stack2_2__, (Monocle_Collider*)stack3_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    stack1_6__ = twoDashes;
    frame__.stack0_0__->twoDashes = stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_6__ = oneUse;
    frame__.stack0_0__->oneUse = stack1_6__;
    stack0_1__ = twoDashes;
    if (stack0_1__ == false) goto IL_0079;
    frame__.stack0_2__ = Scan_string4318__;
    frame__.text = frame__.stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = *Celeste_Refill_P_ShatterTwo_REF__;
    frame__.stack0_0__->p_shatter = frame__.stack1_7__;
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = *Celeste_Refill_P_RegenTwo_REF__;
    frame__.stack0_0__->p_regen = frame__.stack1_7__;
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = *Celeste_Refill_P_GlowTwo_REF__;
    frame__.stack0_0__->p_glow = frame__.stack1_7__;
    goto IL_00a0;
IL_0079:
    frame__.stack0_2__ = Scan_string4319__;
    frame__.text = frame__.stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = *Celeste_Refill_P_Shatter_REF__;
    frame__.stack0_0__->p_shatter = frame__.stack1_7__;
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = *Celeste_Refill_P_Regen_REF__;
    frame__.stack0_0__->p_regen = frame__.stack1_7__;
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = *Celeste_Refill_P_Glow_REF__;
    frame__.stack0_0__->p_glow = frame__.stack1_7__;
IL_00a0:
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack2_3__ = *Celeste_GFX_Game_REF__;
    frame__.stack3_2__ = frame__.text;
    frame__.stack4_1__ = Scan_string994__;
    frame__.stack3_2__ = System_String_Concat__System_String_System_String(frame__.stack3_2__, frame__.stack4_1__);
    frame__.stack2_4__ = Monocle_Atlas_get_Item__System_String(frame__.stack2_3__, frame__.stack3_2__);
    frame__.stack2_5__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack2_5__, frame__.stack2_4__);
    frame__.stack3_3__ = frame__.stack2_5__;
    frame__.local1__ = frame__.stack3_3__;
    frame__.stack1_3__->outline = frame__.stack2_5__;
    frame__.stack1_8__ = frame__.local1__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->outline;
    frame__.stack0_3__ = Monocle_Image_CenterOrigin(frame__.stack0_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->outline;
    stack1_9__ = 0;
    frame__.stack0_3__->Visible = (bool)stack1_9__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack2_3__ = *Celeste_GFX_Game_REF__;
    frame__.stack3_2__ = frame__.text;
    frame__.stack4_1__ = Scan_string776__;
    frame__.stack3_2__ = System_String_Concat__System_String_System_String(frame__.stack3_2__, frame__.stack4_1__);
    frame__.stack2_6__ = il2c_get_uninitialized_object(Monocle_Sprite);
    Monocle_Sprite__ctor__Monocle_Atlas_System_String(frame__.stack2_6__, frame__.stack2_3__, frame__.stack3_2__);
    frame__.stack3_4__ = frame__.stack2_6__;
    frame__.local2__ = frame__.stack3_4__;
    frame__.stack1_3__->sprite = frame__.stack2_6__;
    frame__.stack1_10__ = frame__.local2__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_10__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->sprite;
    frame__.stack1_11__ = Scan_string776__;
    frame__.stack2_7__ = Scan_string18__;
    stack3_0__ = 0.1f;
    Monocle_Sprite_AddLoop__System_String_System_String_System_Single(frame__.stack0_4__, frame__.stack1_11__, frame__.stack2_7__, stack3_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->sprite;
    frame__.stack1_11__ = Scan_string776__;
    stack2_8__ = 0;
    stack3_5__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_4__, frame__.stack1_11__, (bool)stack2_8__, (bool)stack3_5__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->sprite;
    frame__.stack0_3__ = Monocle_Image_CenterOrigin((Monocle_Image*)frame__.stack0_4__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack2_3__ = *Celeste_GFX_Game_REF__;
    frame__.stack3_2__ = frame__.text;
    frame__.stack4_1__ = Scan_string1984__;
    frame__.stack3_2__ = System_String_Concat__System_String_System_String(frame__.stack3_2__, frame__.stack4_1__);
    frame__.stack2_6__ = il2c_get_uninitialized_object(Monocle_Sprite);
    Monocle_Sprite__ctor__Monocle_Atlas_System_String(frame__.stack2_6__, frame__.stack2_3__, frame__.stack3_2__);
    frame__.stack3_4__ = frame__.stack2_6__;
    frame__.local2__ = frame__.stack3_4__;
    frame__.stack1_3__->flash = frame__.stack2_6__;
    frame__.stack1_10__ = frame__.local2__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_10__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->flash;
    frame__.stack1_11__ = Scan_string1984__;
    frame__.stack2_7__ = Scan_string18__;
    stack3_0__ = 0.05f;
    Monocle_Sprite_Add__System_String_System_String_System_Single(frame__.stack0_4__, frame__.stack1_11__, frame__.stack2_7__, stack3_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->flash;
    frame__.stack1_3__ = this__;
    stack2_1__ = (intptr_t)Celeste_Refill___ctor_b__20_0__System_String;
    frame__.stack1_12__ = il2c_new_delegate(System_Action_String_, (System_Object*)frame__.stack1_3__, stack2_1__);
    frame__.stack0_4__->OnFinish = frame__.stack1_12__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->flash;
    frame__.stack0_3__ = Monocle_Image_CenterOrigin((Monocle_Image*)frame__.stack0_4__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack2_0__ = 1.0f;
    stack3_0__ = 4.0f;
    frame__.stack4_2__ = this__;
    stack5_0__ = (intptr_t)Celeste_Refill___ctor_b__20_1__System_Single;
    frame__.stack4_3__ = il2c_new_delegate(System_Action_Single_, (System_Object*)frame__.stack4_2__, stack5_0__);
    stack5_1__ = 0;
    stack6_0__ = 0;
    frame__.stack2_9__ = Monocle_Wiggler_Create__System_Single_System_Single_System_Action_Single__System_Boolean_System_Boolean(stack2_0__, stack3_0__, frame__.stack4_3__, (bool)stack5_1__, (bool)stack6_0__);
    frame__.stack3_6__ = frame__.stack2_9__;
    frame__.local3__ = frame__.stack3_6__;
    frame__.stack1_3__->wiggler = frame__.stack2_9__;
    frame__.stack1_13__ = frame__.local3__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_13__);
    frame__.stack0_0__ = this__;
    frame__.stack1_14__ = il2c_get_uninitialized_object(Celeste_MirrorReflection);
    Celeste_MirrorReflection__ctor(frame__.stack1_14__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_14__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack2_0__ = 0.8f;
    stack3_0__ = 16.0f;
    frame__.stack2_10__ = il2c_get_uninitialized_object(Celeste_BloomPoint);
    Celeste_BloomPoint__ctor__System_Single_System_Single(frame__.stack2_10__, stack2_0__, stack3_0__);
    frame__.stack3_7__ = frame__.stack2_10__;
    frame__.local4__ = frame__.stack3_7__;
    frame__.stack1_3__->bloom = frame__.stack2_10__;
    frame__.stack1_15__ = frame__.local4__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_15__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack2_11__ = Microsoft_Xna_Framework_Color_get_White();
    stack3_0__ = 1.0f;
    stack4_4__ = 16;
    stack5_1__ = 48;
    frame__.stack2_12__ = il2c_get_uninitialized_object(Celeste_VertexLight);
    Celeste_VertexLight__ctor__Microsoft_Xna_Framework_Color_System_Single_System_Int32_System_Int32(frame__.stack2_12__, stack2_11__, stack3_0__, stack4_4__, stack5_1__);
    frame__.stack3_8__ = frame__.stack2_12__;
    frame__.local5__ = frame__.stack3_8__;
    frame__.stack1_3__->light = frame__.stack2_12__;
    frame__.stack1_16__ = frame__.local5__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_16__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack2_0__ = 0.6f;
    stack3_0__ = 0.0f;
    frame__.stack2_13__ = il2c_get_uninitialized_object(Monocle_SineWave);
    Monocle_SineWave__ctor__System_Single_System_Single(frame__.stack2_13__, stack2_0__, stack3_0__);
    frame__.stack3_9__ = frame__.stack2_13__;
    frame__.local6__ = frame__.stack3_9__;
    frame__.stack1_3__->sine = frame__.stack2_13__;
    frame__.stack1_17__ = frame__.local6__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_17__);
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->sine;
    frame__.stack0_5__ = Monocle_SineWave_Randomize(frame__.stack0_5__);
    frame__.stack0_0__ = this__;
    Celeste_Refill_UpdateY(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_9__ = -100;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_9__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Refill..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Refill__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Refill* stack0_0__;
    Celeste_EntityData* stack1_0__;
    Celeste_EntityData* stack2_1__;
    System_String* stack3_0__;
    Celeste_EntityData* stack3_1__;
    System_String* stack4_1__;
} Celeste_Refill__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Refill__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_Refill* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    bool stack2_2__;
    bool stack3_2__;
    int32_t stack4_0__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Refill__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = offset;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    frame__.stack2_1__ = data;
    frame__.stack3_0__ = Scan_string4320__;
    stack4_0__ = 0;
    stack2_2__ = Celeste_EntityData_Bool__System_String_System_Boolean(frame__.stack2_1__, frame__.stack3_0__, (bool)stack4_0__);
    frame__.stack3_1__ = data;
    frame__.stack4_1__ = Scan_string2541__;
    stack5_0__ = 0;
    stack3_2__ = Celeste_EntityData_Bool__System_String_System_Boolean(frame__.stack3_1__, frame__.stack4_1__, (bool)stack5_0__);
    Celeste_Refill__ctor__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean(frame__.stack0_0__, stack1_1__, stack2_2__, stack3_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Refill.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Refill_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Refill* stack0_0__;
    Monocle_Scene* stack1_0__;
    Celeste_Refill* stack1_1__;
    Celeste_Level* stack1_2__;
} Celeste_Refill_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Refill_Added__Monocle_Scene(Celeste_Refill* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Refill_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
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
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Refill.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Refill_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Refill* stack0_0__;
    Monocle_Scene* stack0_2__;
    Celeste_Level* stack0_4__;
    Monocle_ParticleSystem* stack0_5__;
    Celeste_VertexLight* stack0_6__;
    Celeste_BloomPoint* stack0_7__;
    Monocle_Sprite* stack0_8__;
    Celeste_Refill* stack1_1__;
    Monocle_ParticleType* stack1_2__;
    Celeste_VertexLight* stack1_3__;
    System_String* stack1_4__;
    Celeste_Refill* stack2_2__;
    Monocle_Sprite* stack2_3__;
    Celeste_Refill* stack3_0__;
} Celeste_Refill_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Refill_Update(Celeste_Refill* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    bool stack0_3__;
    float stack1_0__;
    int32_t stack1_5__;
    float stack2_0__;
    int32_t stack2_1__;
    bool stack2_4__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    float stack3_2__;
    int32_t stack3_3__;
    Microsoft_Xna_Framework_Vector2 stack4_0__;
    float stack4_1__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Refill_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 14 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->respawnTimer;
    stack1_0__ = 0.0f;
    if (!(stack0_1__ > stack1_0__)) goto IL_003a;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->respawnTimer;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_0__ = stack1_0__ - stack2_0__;
    frame__.stack0_0__->respawnTimer = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->respawnTimer;
    stack1_0__ = 0.0f;
    if (!(stack0_1__ <= stack1_0__)) goto IL_0078;
    frame__.stack0_0__ = this__;
    Celeste_Refill_Respawn(frame__.stack0_0__);
    goto IL_0078;
IL_003a:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    stack1_0__ = 0.1f;
    stack0_3__ = Monocle_Scene_OnInterval__System_Single(frame__.stack0_2__, stack1_0__);
    if (stack0_3__ == false) goto IL_0078;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->level;
    frame__.stack0_5__ = frame__.stack0_4__->ParticlesFG;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->p_glow;
    stack2_1__ = 1;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->Position;
    stack4_0__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack5_0__ = 5.0f;
    stack4_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack4_0__, stack5_0__);
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack0_5__, frame__.stack1_2__, stack2_1__, stack3_1__, stack4_0__);
IL_0078:
    frame__.stack0_0__ = this__;
    Celeste_Refill_UpdateY(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->light;
    frame__.stack1_1__ = this__;
    frame__.stack1_3__ = frame__.stack1_1__->light;
    stack1_0__ = frame__.stack1_3__->Alpha;
    frame__.stack2_2__ = this__;
    frame__.stack2_3__ = frame__.stack2_2__->sprite;
    stack2_4__ = frame__.stack2_3__->Visible;
    if (stack2_4__ != false) goto IL_00a3;
    stack2_0__ = 0.0f;
    goto IL_00a8;
IL_00a3:
    stack2_0__ = 1.0f;
IL_00a8:
    stack3_2__ = 4.0f;
    stack4_1__ = Monocle_Engine_get_DeltaTime();
    stack3_2__ = stack3_2__ * stack4_1__;
    stack1_0__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_0__, stack2_0__, stack3_2__);
    frame__.stack0_6__->Alpha = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->bloom;
    frame__.stack1_1__ = this__;
    frame__.stack1_3__ = frame__.stack1_1__->light;
    stack1_0__ = frame__.stack1_3__->Alpha;
    stack2_0__ = 0.8f;
    stack1_0__ = stack1_0__ * stack2_0__;
    frame__.stack0_7__->Alpha = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    stack1_0__ = 2.0f;
    stack0_3__ = Monocle_Scene_OnInterval__System_Single(frame__.stack0_2__, stack1_0__);
    if (stack0_3__ == false) goto IL_0116;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->sprite;
    stack0_3__ = frame__.stack0_8__->Visible;
    if (stack0_3__ == false) goto IL_0116;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->flash;
    frame__.stack1_4__ = Scan_string1984__;
    stack2_1__ = 1;
    stack3_3__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_8__, frame__.stack1_4__, (bool)stack2_1__, (bool)stack3_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->flash;
    stack1_5__ = 1;
    frame__.stack0_8__->Visible = (bool)stack1_5__;
IL_0116:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Refill.Respawn()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Refill_Respawn_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Refill* stack0_0__;
    Monocle_Sprite* stack0_2__;
    Monocle_Image* stack0_3__;
    Monocle_Wiggler* stack0_4__;
    System_String* stack0_5__;
    FMOD_Studio_EventInstance* stack0_6__;
    Celeste_Level* stack0_7__;
    Monocle_ParticleSystem* stack0_8__;
    Celeste_Refill* stack1_1__;
    Monocle_ParticleType* stack1_3__;
    Celeste_Refill* stack3_0__;
} Celeste_Refill_Respawn_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Refill_Respawn(Celeste_Refill* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack4_0__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Refill_Respawn_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Collidable;
    if (stack0_1__ != false) goto IL_008a;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->Collidable = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->sprite;
    stack1_0__ = 1;
    frame__.stack0_2__->Visible = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->outline;
    stack1_0__ = 0;
    frame__.stack0_3__->Visible = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = -100;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->wiggler;
    Monocle_Wiggler_Start(frame__.stack0_4__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->twoDashes;
    if (stack0_1__ != false) goto IL_004c;
    frame__.stack0_5__ = Scan_string4321__;
    goto IL_0051;
IL_004c:
    frame__.stack0_5__ = Scan_string4322__;
IL_0051:
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->Position;
    frame__.stack0_6__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_5__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->level;
    frame__.stack0_8__ = frame__.stack0_7__->ParticlesFG;
    frame__.stack1_1__ = this__;
    frame__.stack1_3__ = frame__.stack1_1__->p_regen;
    stack2_0__ = 16;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->Position;
    stack4_0__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack5_0__ = 2.0f;
    stack4_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack4_0__, stack5_0__);
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack0_8__, frame__.stack1_3__, stack2_0__, stack3_1__, stack4_0__);
IL_008a:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Refill.UpdateY()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Refill_UpdateY_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Refill* stack0_0__;
    Monocle_Sprite* stack0_1__;
    Celeste_Refill* stack1_0__;
    Monocle_Sprite* stack1_1__;
    Celeste_Refill* stack2_0__;
    Celeste_BloomPoint* stack2_1__;
    Celeste_Refill* stack3_0__;
    Monocle_SineWave* stack3_1__;
} Celeste_Refill_UpdateY_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Refill_UpdateY(Celeste_Refill* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num2 = 0.0f;
    float y = 0.0f;
    float local2__ = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_2__;
    float stack2_2__;
    float stack3_2__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Refill_UpdateY_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->flash;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->sprite;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->bloom;
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = frame__.stack3_0__->sine;
    stack3_2__ = Monocle_SineWave_get_Value(frame__.stack3_1__);
    stack4_0__ = 2.0f;
    stack3_2__ = stack3_2__ * stack4_0__;
    stack4_0__ = stack3_2__;
    local2__ = stack4_0__;
    Celeste_BloomPoint_set_Y__System_Single(frame__.stack2_1__, stack3_2__);
    stack2_2__ = local2__;
    num2 = stack2_2__;
    stack2_2__ = num2;
    stack3_2__ = stack2_2__;
    local2__ = stack3_2__;
    Monocle_GraphicsComponent_set_Y__System_Single((Monocle_GraphicsComponent*)frame__.stack1_1__, stack2_2__);
    stack1_2__ = local2__;
    y = stack1_2__;
    stack1_2__ = y;
    Monocle_GraphicsComponent_set_Y__System_Single((Monocle_GraphicsComponent*)frame__.stack0_1__, stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Refill.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Refill_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Refill* stack0_0__;
    Monocle_Sprite* stack0_1__;
} Celeste_Refill_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Refill_Render(Celeste_Refill* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Refill_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    stack0_2__ = frame__.stack0_1__->Visible;
    if (stack0_2__ == false) goto IL_0019;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    stack1_0__ = 1;
    Monocle_GraphicsComponent_DrawOutline__System_Int32((Monocle_GraphicsComponent*)frame__.stack0_1__, stack1_0__);
IL_0019:
    frame__.stack0_0__ = this__;
    Monocle_Entity_Render((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Refill.OnPlayer(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Refill_OnPlayer__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* stack0_0__;
    Celeste_Refill* stack0_2__;
    System_String* stack0_3__;
    FMOD_Studio_EventInstance* stack0_4__;
    Celeste_Refill* stack1_0__;
    System_Collections_IEnumerator* stack1_4__;
    Monocle_Coroutine* stack1_5__;
    Celeste_Player* stack2_0__;
} Celeste_Refill_OnPlayer__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Refill_OnPlayer__Celeste_Player(Celeste_Refill* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_5__;
    bool stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    int32_t stack1_3__;
    float stack1_6__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Refill_OnPlayer__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = player;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->twoDashes;
    stack0_1__ = Celeste_Player_UseRefill__System_Boolean(frame__.stack0_0__, stack1_1__);
    if (stack0_1__ == false) goto IL_005a;
    frame__.stack0_2__ = this__;
    stack0_1__ = frame__.stack0_2__->twoDashes;
    if (stack0_1__ != false) goto IL_001d;
    frame__.stack0_3__ = Scan_string4323__;
    goto IL_0022;
IL_001d:
    frame__.stack0_3__ = Scan_string4324__;
IL_0022:
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->Position;
    frame__.stack0_4__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_3__, stack1_2__);
    stack0_5__ = 1;
    stack1_3__ = 1;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_5__, (Celeste_RumbleLength)stack1_3__);
    frame__.stack0_2__ = this__;
    stack1_3__ = 0;
    frame__.stack0_2__->Collidable = (bool)stack1_3__;
    frame__.stack0_2__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack2_0__ = player;
    frame__.stack1_4__ = Celeste_Refill_RefillRoutine__Celeste_Player(frame__.stack1_0__, frame__.stack2_0__);
    stack2_1__ = 1;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_5__, frame__.stack1_4__, (bool)stack2_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_5__);
    frame__.stack0_2__ = this__;
    stack1_6__ = 2.5f;
    frame__.stack0_2__->respawnTimer = stack1_6__;
IL_005a:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Refill.RefillRoutine(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Refill_RefillRoutine__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Refill__RefillRoutine_d__28* stack0_1__;
    Celeste_Refill__RefillRoutine_d__28* stack1_0__;
    Celeste_Refill* stack2_0__;
    Celeste_Player* stack2_1__;
} Celeste_Refill_RefillRoutine__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_Refill_RefillRoutine__Celeste_Player(Celeste_Refill* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Refill_RefillRoutine__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_Refill__RefillRoutine_d__28);
    Celeste_Refill__RefillRoutine_d__28__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_1__ = player;
    frame__.stack1_0__->player = frame__.stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_Refill__RefillRoutine_d__28, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.Refill.<.ctor>b__20_0(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Refill___ctor_b__20_0__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Refill* stack0_0__;
    Monocle_Sprite* stack0_1__;
} Celeste_Refill___ctor_b__20_0__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Refill___ctor_b__20_0__System_String(Celeste_Refill* this__, System_String* _p0_)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Refill___ctor_b__20_0__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->flash;
    stack1_0__ = 0;
    frame__.stack0_1__->Visible = (bool)stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Refill.<.ctor>b__20_1(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Refill___ctor_b__20_1__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Refill* stack0_0__;
    Monocle_Sprite* stack0_1__;
    Celeste_Refill* stack1_0__;
    Monocle_Sprite* stack1_1__;
} Celeste_Refill___ctor_b__20_1__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Refill___ctor_b__20_1__System_Single(Celeste_Refill* this__, float v)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 local0__;
    memset(&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    float stack4_0__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Refill___ctor_b__20_1__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->flash;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack3_0__ = 1.0f;
    stack4_0__ = v;
    stack5_0__ = 0.2f;
    stack4_0__ = stack4_0__ * stack5_0__;
    stack3_0__ = stack3_0__ + stack4_0__;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_0__, stack3_0__);
    stack3_1__ = stack2_0__;
    local0__ = stack3_1__;
    frame__.stack1_1__->Scale = stack2_0__;
    stack1_2__ = local0__;
    frame__.stack0_1__->Scale = stack1_2__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_Refill_VTABLE_DECL__ Celeste_Refill_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_Refill_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_Refill_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_Refill_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_Refill_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Refill, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_Refill_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Refill, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Refill, "Celeste.Refill", IL2C_TYPE_REFERENCE, sizeof(Celeste_Refill), Monocle_Entity, 11, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Refill, sprite)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Refill, flash)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Refill, outline)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Refill, wiggler)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Refill, bloom)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Refill, light)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Refill, level)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Refill, sine)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Refill, p_shatter)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Refill, p_regen)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Refill, p_glow)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Refill, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Refill, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Refill

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Refill.<RefillRoutine>d__28

extern /* public sealed */ void Celeste_Refill__RefillRoutine_d__28__ctor__System_Int32(Celeste_Refill__RefillRoutine_d__28* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Refill__RefillRoutine_d__28_System_IDisposable_Dispose(Celeste_Refill__RefillRoutine_d__28* this__);
extern /* private sealed */ System_Object* Celeste_Refill__RefillRoutine_d__28_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Refill__RefillRoutine_d__28* this__);
extern /* private sealed */ void Celeste_Refill__RefillRoutine_d__28_System_Collections_IEnumerator_Reset(Celeste_Refill__RefillRoutine_d__28* this__);
extern /* private sealed */ System_Object* Celeste_Refill__RefillRoutine_d__28_System_Collections_IEnumerator_get_Current(Celeste_Refill__RefillRoutine_d__28* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Refill.<RefillRoutine>d__28

///////////////////////////////////////
// [3] Celeste.Refill.<RefillRoutine>d__28..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Refill__RefillRoutine_d__28__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Refill__RefillRoutine_d__28* stack0_0__;
} Celeste_Refill__RefillRoutine_d__28__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Refill__RefillRoutine_d__28__ctor__System_Int32(Celeste_Refill__RefillRoutine_d__28* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Refill__RefillRoutine_d__28__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.Refill.<RefillRoutine>d__28.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_Refill__RefillRoutine_d__28_System_IDisposable_Dispose(Celeste_Refill__RefillRoutine_d__28* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.Refill.<RefillRoutine>d__28.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Refill__RefillRoutine_d__28_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Refill* local1__;
    Celeste_Refill__RefillRoutine_d__28* stack0_0__;
    Celeste_Refill* stack0_2__;
    Celeste_Level* stack0_4__;
    Monocle_Sprite* stack0_5__;
    Monocle_Image* stack0_7__;
    Celeste_Player* stack0_8__;
    Monocle_ParticleSystem* stack0_10__;
    Celeste_SlashFx* stack0_11__;
    Celeste_Refill* stack1_3__;
    Monocle_Sprite* stack1_4__;
    il2c_boxedtype(System_Single)* stack1_6__;
    Monocle_ParticleType* stack1_7__;
    Celeste_Refill* stack3_0__;
} Celeste_Refill__RefillRoutine_d__28_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Refill__RefillRoutine_d__28_MoveNext(Celeste_Refill__RefillRoutine_d__28* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    bool visible = false;
    float num = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_3__;
    bool stack0_6__;
    Microsoft_Xna_Framework_Vector2 stack0_9__;
    int32_t stack1_0__;
    untyped_ptr stack1_1__;
    float stack1_2__;
    bool stack1_5__;
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack4_0__;
    float stack5_0__;
    float stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Refill__RefillRoutine_d__28_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 14 };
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
    if ((uint32_t)stack0_1__ == 1u) goto IL_0043;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00ac;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0022:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_3__ = 0.05f;
    Celeste_Celeste_Freeze__System_Single(stack0_3__);
    frame__.stack0_0__ = this__;
    stack1_1__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0043:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->level;
    stack1_2__ = 0.3f;
    Celeste_Level_Shake__System_Single(frame__.stack0_4__, stack1_2__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->sprite;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_4__ = frame__.stack1_3__->flash;
    stack2_0__ = 0;
    visible = (bool)stack2_0__;
    stack2_0__ = 0;
    frame__.stack1_4__->Visible = (bool)stack2_0__;
    stack1_5__ = visible;
    frame__.stack0_5__->Visible = stack1_5__;
    frame__.stack0_2__ = frame__.local1__;
    stack0_6__ = frame__.stack0_2__->oneUse;
    if (stack0_6__ != false) goto IL_0088;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->outline;
    stack1_0__ = 1;
    frame__.stack0_7__->Visible = (bool)stack1_0__;
IL_0088:
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 8999;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_2__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.05f;
    frame__.stack1_6__ = il2c_box(&stack1_2__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00ac:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->player;
    stack0_9__ = frame__.stack0_8__->Speed;
    stack0_3__ = Monocle_Calc_Angle__Microsoft_Xna_Framework_Vector2(stack0_9__);
    num = stack0_3__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->level;
    frame__.stack0_10__ = frame__.stack0_4__->ParticlesFG;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_7__ = frame__.stack1_3__->p_shatter;
    stack2_0__ = 5;
    frame__.stack3_0__ = frame__.local1__;
    stack3_1__ = frame__.stack3_0__->Position;
    stack4_0__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack5_0__ = 4.0f;
    stack4_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack4_0__, stack5_0__);
    stack5_0__ = num;
    stack6_0__ = 1.5707964f;
    stack5_0__ = stack5_0__ - stack6_0__;
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_10__, frame__.stack1_7__, stack2_0__, stack3_1__, stack4_0__, stack5_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->level;
    frame__.stack0_10__ = frame__.stack0_4__->ParticlesFG;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_7__ = frame__.stack1_3__->p_shatter;
    stack2_0__ = 5;
    frame__.stack3_0__ = frame__.local1__;
    stack3_1__ = frame__.stack3_0__->Position;
    stack4_0__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack5_0__ = 4.0f;
    stack4_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack4_0__, stack5_0__);
    stack5_0__ = num;
    stack6_0__ = 1.5707964f;
    stack5_0__ = stack5_0__ + stack6_0__;
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_10__, frame__.stack1_7__, stack2_0__, stack3_1__, stack4_0__, stack5_0__);
    frame__.stack0_2__ = frame__.local1__;
    stack0_9__ = frame__.stack0_2__->Position;
    stack1_2__ = num;
    frame__.stack0_11__ = Celeste_SlashFx_Burst__Microsoft_Xna_Framework_Vector2_System_Single(stack0_9__, stack1_2__);
    frame__.stack0_2__ = frame__.local1__;
    stack0_6__ = frame__.stack0_2__->oneUse;
    if (stack0_6__ == false) goto IL_0145;
    frame__.stack0_2__ = frame__.local1__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_2__);
IL_0145:
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Refill.<RefillRoutine>d__28.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Refill__RefillRoutine_d__28_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Refill__RefillRoutine_d__28* stack0_0__;
    System_Object* stack0_1__;
} Celeste_Refill__RefillRoutine_d__28_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_Refill__RefillRoutine_d__28_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Refill__RefillRoutine_d__28* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Refill__RefillRoutine_d__28_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Refill.<RefillRoutine>d__28.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Refill__RefillRoutine_d__28_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_Refill__RefillRoutine_d__28_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Refill__RefillRoutine_d__28_System_Collections_IEnumerator_Reset(Celeste_Refill__RefillRoutine_d__28* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Refill__RefillRoutine_d__28_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.Refill.<RefillRoutine>d__28.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Refill__RefillRoutine_d__28_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Refill__RefillRoutine_d__28* stack0_0__;
    System_Object* stack0_1__;
} Celeste_Refill__RefillRoutine_d__28_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_Refill__RefillRoutine_d__28_System_Collections_IEnumerator_get_Current(Celeste_Refill__RefillRoutine_d__28* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Refill__RefillRoutine_d__28_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_Refill__RefillRoutine_d__28_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Refill__RefillRoutine_d__28, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_Refill__RefillRoutine_d__28_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_Refill__RefillRoutine_d__28_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Refill__RefillRoutine_d__28, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_Refill__RefillRoutine_d__28_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_Refill__RefillRoutine_d__28_MoveNext,
    .Reset = (void (*)(void*))Celeste_Refill__RefillRoutine_d__28_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_Refill__RefillRoutine_d__28_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Refill__RefillRoutine_d__28, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_Refill__RefillRoutine_d__28_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Refill__RefillRoutine_d__28, "Celeste.Refill+<RefillRoutine>d__28", IL2C_TYPE_REFERENCE, sizeof(Celeste_Refill__RefillRoutine_d__28), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Refill__RefillRoutine_d__28, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Refill__RefillRoutine_d__28, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Refill__RefillRoutine_d__28, player)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Refill__RefillRoutine_d__28, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Refill__RefillRoutine_d__28, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Refill__RefillRoutine_d__28, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
