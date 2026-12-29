// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.FireBarrier

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FireBarrier

extern /* private */ void Celeste_FireBarrier_OnChangeMode__Celeste_Session_CoreModes(Celeste_FireBarrier* this__, Celeste_Session_CoreModes mode);
extern /* private */ void Celeste_FireBarrier_OnPlayer__Celeste_Player(Celeste_FireBarrier* this__, Celeste_Player* player);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_FireBarrier_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_FireBarrier_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ParticleType* P_Deactivate;
} Celeste_FireBarrier_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_FireBarrier__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_FireBarrier_TYPE_INITIALIZER_INFORMATION__, &Celeste_FireBarrier_STATIC_FIELDS__, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Monocle_ParticleType** Celeste_FireBarrier_P_Deactivate_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_FireBarrier_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_FireBarrier__TryIntialize__();
    }
    return &Celeste_FireBarrier_STATIC_FIELDS__.P_Deactivate;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.FireBarrier

///////////////////////////////////////
// [3] Celeste.FireBarrier..ctor(Microsoft.Xna.Framework.Vector2,System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FireBarrier__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LavaRect* local0__;
    Celeste_SoundSource* local1__;
    Celeste_FireBarrier* stack0_0__;
    Celeste_LavaRect* stack0_1__;
    Celeste_SoundSource* stack0_2__;
    Monocle_BitTag* stack1_1__;
    Monocle_Hitbox* stack1_4__;
    Celeste_FireBarrier* stack1_5__;
    System_Action_Player_* stack1_6__;
    Celeste_PlayerCollider* stack1_7__;
    System_Action_Session_CoreModes_* stack1_8__;
    Celeste_CoreModeListener* stack1_9__;
    Celeste_LavaRect* stack1_10__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack1_11__;
    Celeste_SoundSource* stack1_13__;
    Celeste_LavaRect* stack2_3__;
    Celeste_SoundSource* stack2_5__;
    Celeste_FireBarrier* stack2_6__;
    Celeste_LavaRect* stack3_2__;
    Celeste_SoundSource* stack3_3__;
} Celeste_FireBarrier__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FireBarrier__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single(Celeste_FireBarrier* this__, Microsoft_Xna_Framework_Vector2 position, float width, float height)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;
    int32_t stack1_2__;
    float stack1_3__;
    Microsoft_Xna_Framework_Color stack1_12__;
    float stack2_0__;
    intptr_t stack2_1__;
    untyped_ptr stack2_2__;
    int32_t stack2_4__;
    float stack3_0__;
    untyped_ptr stack3_1__;
    float stack4_0__;
    int32_t stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FireBarrier__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 20 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = *Celeste_Tags_TransitionUpdate_REF__;
    stack1_2__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_1__);
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_3__ = width;
    stack2_0__ = height;
    stack3_0__ = 0.0f;
    stack4_0__ = 0.0f;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Monocle_Hitbox);
    Monocle_Hitbox__ctor__System_Single_System_Single_System_Single_System_Single(frame__.stack1_4__, stack1_3__, stack2_0__, stack3_0__, stack4_0__);
    Monocle_Entity_set_Collider__Monocle_Collider((Monocle_Entity*)frame__.stack0_0__, (Monocle_Collider*)frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    stack2_1__ = (intptr_t)Celeste_FireBarrier_OnPlayer__Celeste_Player;
    frame__.stack1_6__ = il2c_new_delegate(System_Action_Player_, (System_Object*)frame__.stack1_5__, stack2_1__);
    stack2_2__ = NULL;
    stack3_1__ = NULL;
    frame__.stack1_7__ = il2c_get_uninitialized_object(Celeste_PlayerCollider);
    Celeste_PlayerCollider__ctor__System_Action_Player__Monocle_Collider_Monocle_Collider(frame__.stack1_7__, frame__.stack1_6__, (Monocle_Collider*)stack2_2__, (Monocle_Collider*)stack3_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_7__);
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    stack2_1__ = (intptr_t)Celeste_FireBarrier_OnChangeMode__Celeste_Session_CoreModes;
    frame__.stack1_8__ = il2c_new_delegate(System_Action_Session_CoreModes_, (System_Object*)frame__.stack1_5__, stack2_1__);
    frame__.stack1_9__ = il2c_get_uninitialized_object(Celeste_CoreModeListener);
    Celeste_CoreModeListener__ctor__System_Action_Session_CoreModes_(frame__.stack1_9__, frame__.stack1_8__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_9__);
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    stack2_0__ = width;
    stack3_0__ = height;
    stack4_1__ = 4;
    frame__.stack2_3__ = il2c_get_uninitialized_object(Celeste_LavaRect);
    Celeste_LavaRect__ctor__System_Single_System_Single_System_Int32(frame__.stack2_3__, stack2_0__, stack3_0__, stack4_1__);
    frame__.stack3_2__ = frame__.stack2_3__;
    frame__.local0__ = frame__.stack3_2__;
    frame__.stack1_5__->Lava = frame__.stack2_3__;
    frame__.stack1_10__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_10__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Lava;
    frame__.stack1_11__ = *Celeste_RisingLava_Hot_REF__;
    stack2_4__ = 0;
    stack1_12__ = il2c_array_item(frame__.stack1_11__, Microsoft_Xna_Framework_Color, stack2_4__);
    frame__.stack0_1__->SurfaceColor = stack1_12__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Lava;
    frame__.stack1_11__ = *Celeste_RisingLava_Hot_REF__;
    stack2_4__ = 1;
    stack1_12__ = il2c_array_item(frame__.stack1_11__, Microsoft_Xna_Framework_Color, stack2_4__);
    frame__.stack0_1__->EdgeColor = stack1_12__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Lava;
    frame__.stack1_11__ = *Celeste_RisingLava_Hot_REF__;
    stack2_4__ = 2;
    stack1_12__ = il2c_array_item(frame__.stack1_11__, Microsoft_Xna_Framework_Color, stack2_4__);
    frame__.stack0_1__->CenterColor = stack1_12__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Lava;
    stack1_3__ = 2.0f;
    frame__.stack0_1__->SmallWaveAmplitude = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Lava;
    stack1_3__ = 1.0f;
    frame__.stack0_1__->BigWaveAmplitude = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Lava;
    stack1_3__ = 1.0f;
    frame__.stack0_1__->CurveAmplitude = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_2__ = -8500;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    frame__.stack2_5__ = il2c_get_uninitialized_object(Celeste_SoundSource);
    Celeste_SoundSource__ctor(frame__.stack2_5__);
    frame__.stack3_3__ = frame__.stack2_5__;
    frame__.local1__ = frame__.stack3_3__;
    frame__.stack1_5__->idleSfx = frame__.stack2_5__;
    frame__.stack1_13__ = frame__.local1__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_13__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->idleSfx;
    frame__.stack1_5__ = this__;
    stack1_3__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack1_5__);
    frame__.stack2_6__ = this__;
    stack2_0__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack2_6__);
    memset(&stack1_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_0__, stack1_3__, stack2_0__);
    stack2_0__ = 2.0f;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_op_Division__Microsoft_Xna_Framework_Vector2_System_Single(stack1_0__, stack2_0__);
    frame__.stack0_2__->Position = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FireBarrier..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FireBarrier__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FireBarrier* stack0_0__;
    Celeste_EntityData* stack1_0__;
    Celeste_EntityData* stack2_1__;
    Celeste_EntityData* stack3_0__;
} Celeste_FireBarrier__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FireBarrier__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_FireBarrier* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    int32_t stack2_2__;
    float stack2_3__;
    int32_t stack3_1__;
    float stack3_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FireBarrier__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = offset;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    frame__.stack2_1__ = data;
    stack2_2__ = frame__.stack2_1__->Width;
    stack2_3__ = (float)stack2_2__;
    frame__.stack3_0__ = data;
    stack3_1__ = frame__.stack3_0__->Height;
    stack3_2__ = (float)stack3_1__;
    Celeste_FireBarrier__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single(frame__.stack0_0__, stack1_1__, stack2_3__, stack3_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.FireBarrier.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FireBarrier_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Solid* local0__;
    Celeste_FireBarrier* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_SoundSource* stack0_3__;
    Monocle_Scene* stack1_0__;
    Celeste_FireBarrier* stack1_1__;
    Celeste_Solid* stack1_2__;
    System_String* stack1_4__;
    Celeste_FireBarrier* stack2_0__;
    Celeste_Solid* stack2_2__;
    Celeste_Level* stack2_3__;
    Celeste_FireBarrier* stack3_2__;
    Celeste_Solid* stack3_3__;
    Celeste_FireBarrier* stack4_1__;
} Celeste_FireBarrier_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FireBarrier_Added__Monocle_Scene(Celeste_FireBarrier* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    bool local1__ = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    bool stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    Celeste_Session_CoreModes stack2_4__;
    int32_t stack2_5__;
    untyped_ptr stack2_6__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    int32_t stack3_4__;
    float stack4_0__;
    float stack5_0__;
    int32_t stack5_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FireBarrier_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 14 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Added__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_1__ = scene;
    frame__.stack1_1__ = this__;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Position;
    stack3_0__ = 2.0f;
    stack4_0__ = 3.0f;
    memset(&stack3_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_1__, stack3_0__, stack4_0__);
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_1__);
    frame__.stack3_2__ = this__;
    stack3_0__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack3_2__);
    stack4_0__ = 4.0f;
    stack3_0__ = stack3_0__ - stack4_0__;
    frame__.stack4_1__ = this__;
    stack4_0__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack4_1__);
    stack5_0__ = 5.0f;
    stack4_0__ = stack4_0__ - stack5_0__;
    stack5_1__ = 0;
    frame__.stack2_2__ = il2c_get_uninitialized_object(Celeste_Solid);
    Celeste_Solid__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Boolean(frame__.stack2_2__, stack2_1__, stack3_0__, stack4_0__, (bool)stack5_1__);
    frame__.stack3_3__ = frame__.stack2_2__;
    frame__.local0__ = frame__.stack3_3__;
    frame__.stack1_1__->solid = frame__.stack2_2__;
    frame__.stack1_2__ = frame__.local0__;
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_1__, (Monocle_Entity*)frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->solid;
    frame__.stack2_0__ = this__;
    frame__.stack2_3__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack2_0__);
    stack2_4__ = Celeste_Level_get_CoreMode(frame__.stack2_3__);
    stack3_4__ = 1;
    stack2_5__ = (int32_t)stack2_4__ == (int32_t)stack3_4__;
    stack3_4__ = stack2_5__;
    local1__ = (bool)stack3_4__;
    frame__.stack1_2__->Collidable = (bool)stack2_5__;
    stack1_3__ = local1__;
    frame__.stack0_0__->Collidable = stack1_3__;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->Collidable;
    if (stack0_2__ == false) goto IL_008f;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->idleSfx;
    frame__.stack1_4__ = Scan_string2722__;
    stack2_6__ = NULL;
    stack3_0__ = 0.0f;
    frame__.stack0_3__ = Celeste_SoundSource_Play__System_String_System_String_System_Single(frame__.stack0_3__, frame__.stack1_4__, (System_String*)stack2_6__, stack3_0__);
IL_008f:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FireBarrier.OnChangeMode(Celeste.Session.CoreModes)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FireBarrier_OnChangeMode__Celeste_Session_CoreModes_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* level;
    Celeste_FireBarrier* stack0_0__;
    Celeste_Level* stack0_2__;
    Celeste_SoundSource* stack0_5__;
    Monocle_ParticleSystem* stack0_7__;
    Celeste_FireBarrier* stack1_0__;
    Celeste_Solid* stack1_1__;
    System_String* stack1_3__;
    System_Random* stack1_7__;
    Monocle_ParticleType* stack1_8__;
} Celeste_FireBarrier_OnChangeMode__Celeste_Session_CoreModes_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FireBarrier_OnChangeMode__Celeste_Session_CoreModes(Celeste_FireBarrier* this__, Celeste_Session_CoreModes mode)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    bool local0__ = false;
    Microsoft_Xna_Framework_Vector2 center;
    memset(&center, 0x00, sizeof center);
    int32_t i = 0;
    int32_t j = 0;
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack0_3__;
    int32_t stack0_4__;
    float stack0_6__;
    bool stack1_2__;
    float stack1_4__;
    int32_t stack1_5__;
    Microsoft_Xna_Framework_Vector2 stack1_6__;
    Celeste_Session_CoreModes stack2_0__;
    int32_t stack2_1__;
    untyped_ptr stack2_2__;
    float stack2_3__;
    Microsoft_Xna_Framework_Vector2 stack2_4__;
    int32_t stack3_0__;
    float stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    float stack4_0__;
    Microsoft_Xna_Framework_Vector2 stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FireBarrier_OnChangeMode__Celeste_Session_CoreModes_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->solid;
    stack2_0__ = mode;
    stack3_0__ = 1;
    stack2_1__ = (int32_t)stack2_0__ == (int32_t)stack3_0__;
    stack3_0__ = stack2_1__;
    local0__ = (bool)stack3_0__;
    frame__.stack1_1__->Collidable = (bool)stack2_1__;
    stack1_2__ = local0__;
    frame__.stack0_0__->Collidable = stack1_2__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Collidable;
    if (stack0_1__ != false) goto IL_00d9;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    frame__.level = frame__.stack0_2__;
    frame__.stack0_0__ = this__;
    stack0_3__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack0_0__);
    center = stack0_3__;
    stack0_4__ = 0;
    i = stack0_4__;
    goto IL_00be;
IL_0038:
    stack0_4__ = 0;
    j = stack0_4__;
    goto IL_00af;
IL_003d:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->Position;
    stack1_5__ = i;
    stack2_1__ = 2;
    stack1_5__ = stack1_5__ + stack2_1__;
    stack1_4__ = (float)stack1_5__;
    stack2_1__ = j;
    stack3_0__ = 2;
    stack2_1__ = stack2_1__ + stack3_0__;
    stack2_3__ = (float)stack2_1__;
    memset(&stack1_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_6__, stack1_4__, stack2_3__);
    stack0_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_3__, stack1_6__);
    frame__.stack1_7__ = *Monocle_Calc_Random_REF__;
    stack2_4__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack2_4__ = Microsoft_Xna_Framework_Vector2_op_UnaryNegation__Microsoft_Xna_Framework_Vector2(stack2_4__);
    stack3_1__ = 2.0f;
    stack2_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_4__, stack3_1__);
    stack3_2__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack4_0__ = 2.0f;
    stack3_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack3_2__, stack4_0__);
    stack1_6__ = Monocle_Calc_Range__System_Random_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack1_7__, stack2_4__, stack3_2__);
    stack0_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_3__, stack1_6__);
    val = stack0_3__;
    frame__.stack0_2__ = frame__.level;
    frame__.stack0_7__ = frame__.stack0_2__->Particles;
    frame__.stack1_8__ = *Celeste_FireBarrier_P_Deactivate_REF__;
    stack2_4__ = val;
    stack3_2__ = val;
    stack4_1__ = center;
    stack3_2__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack3_2__, stack4_1__);
    stack3_1__ = Monocle_Calc_Angle__Microsoft_Xna_Framework_Vector2(stack3_2__);
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_7__, frame__.stack1_8__, stack2_4__, stack3_1__);
    stack0_4__ = j;
    stack1_5__ = 4;
    stack0_4__ = stack0_4__ + stack1_5__;
    j = stack0_4__;
IL_00af:
    stack0_4__ = j;
    stack0_6__ = (float)stack0_4__;
    frame__.stack1_0__ = this__;
    stack1_4__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack1_0__);
    if (stack0_6__ < stack1_4__) goto IL_003d;
    stack0_4__ = i;
    stack1_5__ = 4;
    stack0_4__ = stack0_4__ + stack1_5__;
    i = stack0_4__;
IL_00be:
    stack0_4__ = i;
    stack0_6__ = (float)stack0_4__;
    frame__.stack1_0__ = this__;
    stack1_4__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack1_0__);
    if (stack0_6__ < stack1_4__) goto IL_0038;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->idleSfx;
    stack1_5__ = 1;
    frame__.stack0_5__ = Celeste_SoundSource_Stop__System_Boolean(frame__.stack0_5__, (bool)stack1_5__);
    il2c_return_unlink(&frame__);
IL_00d9:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->idleSfx;
    frame__.stack1_3__ = Scan_string2722__;
    stack2_2__ = NULL;
    stack3_1__ = 0.0f;
    frame__.stack0_5__ = Celeste_SoundSource_Play__System_String_System_String_System_Single(frame__.stack0_5__, frame__.stack1_3__, (System_String*)stack2_2__, stack3_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FireBarrier.OnPlayer(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FireBarrier_OnPlayer__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* stack0_0__;
    Celeste_PlayerDeadBody* stack0_1__;
    Celeste_Player* stack1_0__;
    Celeste_FireBarrier* stack2_0__;
} Celeste_FireBarrier_OnPlayer__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FireBarrier_OnPlayer__Celeste_Player(Celeste_FireBarrier* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    int32_t stack2_2__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FireBarrier_OnPlayer__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = player;
    frame__.stack1_0__ = player;
    stack1_1__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_0__);
    frame__.stack2_0__ = this__;
    stack2_1__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack2_0__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_1__);
    stack1_1__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2(stack1_1__);
    stack2_2__ = 0;
    stack3_0__ = 1;
    frame__.stack0_1__ = Celeste_Player_Die__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean(frame__.stack0_0__, stack1_1__, (bool)stack2_2__, (bool)stack3_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.FireBarrier.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FireBarrier_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FireBarrier* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Level* stack0_2__;
    Celeste_SoundSource* stack0_4__;
} Celeste_FireBarrier_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FireBarrier_Update(Celeste_FireBarrier* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FireBarrier_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    stack0_3__ = Celeste_Level_get_Transitioning(frame__.stack0_2__);
    if (stack0_3__ == false) goto IL_0026;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->idleSfx;
    if (frame__.stack0_4__ == NULL) goto IL_002c;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->idleSfx;
    Celeste_SoundSource_UpdateSfxPosition(frame__.stack0_4__);
    il2c_return_unlink(&frame__);
IL_0026:
    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
IL_002c:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.FireBarrier.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FireBarrier_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FireBarrier* stack0_0__;
} Celeste_FireBarrier_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FireBarrier_Render(Celeste_FireBarrier* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FireBarrier_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Collidable;
    if (stack0_1__ == false) goto IL_000e;
    frame__.stack0_0__ = this__;
    Monocle_Entity_Render((Monocle_Entity*)frame__.stack0_0__);
IL_000e:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_FireBarrier_VTABLE_DECL__ Celeste_FireBarrier_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_FireBarrier_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_FireBarrier_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_FireBarrier_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_FireBarrier_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FireBarrier, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_FireBarrier_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FireBarrier, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_FireBarrier, "Celeste.FireBarrier", IL2C_TYPE_REFERENCE, sizeof(Celeste_FireBarrier), Monocle_Entity, 3, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FireBarrier, Lava)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FireBarrier, solid)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FireBarrier, idleSfx)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FireBarrier, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FireBarrier, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
