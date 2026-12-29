// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.FireBall

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.FireBall

extern float* Celeste_FireBall_FireSpeed_HANDLER__(void);
/* private const */ #define Celeste_FireBall_FireSpeed_REF__ (Celeste_FireBall_FireSpeed_HANDLER__())

extern float* Celeste_FireBall_IceSpeed_HANDLER__(void);
/* private const */ #define Celeste_FireBall_IceSpeed_REF__ (Celeste_FireBall_IceSpeed_HANDLER__())

extern float* Celeste_FireBall_IceSpeedMult_HANDLER__(void);
/* private const */ #define Celeste_FireBall_IceSpeedMult_REF__ (Celeste_FireBall_IceSpeedMult_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FireBall

extern /* private */ void Celeste_FireBall_OnPlayer__Celeste_Player(Celeste_FireBall* this__, Celeste_Player* player);
extern /* private */ void Celeste_FireBall_KillPlayer__Celeste_Player(Celeste_FireBall* this__, Celeste_Player* player);
extern /* private */ void Celeste_FireBall_OnBounce__Celeste_Player(Celeste_FireBall* this__, Celeste_Player* player);
extern /* private */ void Celeste_FireBall_OnChangeMode__Celeste_Session_CoreModes(Celeste_FireBall* this__, Celeste_Session_CoreModes mode);
extern /* private */ Microsoft_Xna_Framework_Vector2 Celeste_FireBall_GetPercentPosition__System_Single(Celeste_FireBall* this__, float percent);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_FireBall_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_FireBall_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ParticleType* P_FireTrail;
    Monocle_ParticleType* P_IceTrail;
    Monocle_ParticleType* P_IceBreak;
} Celeste_FireBall_STATIC_FIELDS__ = { NULL, 3, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static float Celeste_FireBall_FireSpeed = 0.0f;
static float Celeste_FireBall_IceSpeed = 0.0f;
static float Celeste_FireBall_IceSpeedMult = 0.0f;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_FireBall__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_FireBall_TYPE_INITIALIZER_INFORMATION__, &Celeste_FireBall_STATIC_FIELDS__, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Monocle_ParticleType** Celeste_FireBall_P_FireTrail_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_FireBall_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_FireBall__TryIntialize__();
    }
    return &Celeste_FireBall_STATIC_FIELDS__.P_FireTrail;
}

Monocle_ParticleType** Celeste_FireBall_P_IceTrail_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_FireBall_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_FireBall__TryIntialize__();
    }
    return &Celeste_FireBall_STATIC_FIELDS__.P_IceTrail;
}

Monocle_ParticleType** Celeste_FireBall_P_IceBreak_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_FireBall_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_FireBall__TryIntialize__();
    }
    return &Celeste_FireBall_STATIC_FIELDS__.P_IceBreak;
}

float* Celeste_FireBall_FireSpeed_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_FireBall_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_FireBall__TryIntialize__();
    }
    return &Celeste_FireBall_FireSpeed;
}

float* Celeste_FireBall_IceSpeed_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_FireBall_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_FireBall__TryIntialize__();
    }
    return &Celeste_FireBall_IceSpeed;
}

float* Celeste_FireBall_IceSpeedMult_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_FireBall_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_FireBall__TryIntialize__();
    }
    return &Celeste_FireBall_IceSpeedMult;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.FireBall

///////////////////////////////////////
// [3] Celeste.FireBall..ctor(System.Array<Microsoft.Xna.Framework.Vector2>,System.Int32,System.Int32,System.Single,System.Single,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FireBall__ctor__System_Array__Microsoft_Xna_Framework_Vector2_System_Int32_System_Int32_System_Single_System_Single_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Sprite* local1__;
    Monocle_Wiggler* local2__;
    Celeste_SoundSource* local3__;
    Celeste_FireBall* stack0_0__;
    il2c_arraytype(System_Single)* stack0_2__;
    Monocle_Wiggler* stack0_3__;
    Monocle_BitTag* stack1_0__;
    Monocle_Circle* stack1_3__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack1_4__;
    il2c_arraytype(System_Single)* stack1_7__;
    Celeste_FireBall* stack1_8__;
    System_Action_Player_* stack1_11__;
    Celeste_PlayerCollider* stack1_12__;
    System_Action_Session_CoreModes_* stack1_13__;
    Celeste_CoreModeListener* stack1_14__;
    Monocle_Sprite* stack1_15__;
    Monocle_Wiggler* stack1_16__;
    Celeste_SoundSource* stack1_17__;
    Celeste_FireBall* stack2_1__;
    il2c_arraytype(System_Single)* stack2_2__;
    Monocle_Hitbox* stack2_6__;
    Monocle_SpriteBank* stack2_7__;
    Monocle_Sprite* stack2_8__;
    Monocle_Wiggler* stack2_9__;
    Celeste_SoundSource* stack2_10__;
    Celeste_FireBall* stack3_1__;
    il2c_arraytype(System_Single)* stack3_2__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack3_5__;
    System_String* stack3_8__;
    Monocle_Sprite* stack3_9__;
    Monocle_Wiggler* stack3_10__;
    Celeste_SoundSource* stack3_11__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack4_1__;
} Celeste_FireBall__ctor__System_Array__Microsoft_Xna_Framework_Vector2_System_Int32_System_Int32_System_Single_System_Single_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FireBall__ctor__System_Array__Microsoft_Xna_Framework_Vector2_System_Int32_System_Int32_System_Single_System_Single_System_Boolean(Celeste_FireBall* this__, il2c_arraytype(Microsoft_Xna_Framework_Vector2)* nodes, int32_t amount, int32_t index, float offset, float speedMult, bool notCoreMode)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_1__;
    float stack1_2__;
    bool stack1_5__;
    uintptr_t stack1_6__;
    double stack1_9__;
    Microsoft_Xna_Framework_Vector2 stack1_10__;
    float stack2_0__;
    int32_t stack2_3__;
    intptr_t stack2_4__;
    untyped_ptr stack2_5__;
    float stack3_0__;
    uintptr_t stack3_3__;
    int32_t stack3_4__;
    Microsoft_Xna_Framework_Vector2 stack3_6__;
    untyped_ptr stack3_7__;
    int32_t stack4_0__;
    Microsoft_Xna_Framework_Vector2 stack4_2__;
    float stack4_3__;
    untyped_ptr stack4_4__;
    int32_t stack5_0__;
    float stack5_1__;
    int32_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FireBall__ctor__System_Array__Microsoft_Xna_Framework_Vector2_System_Int32_System_Int32_System_Single_System_Single_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 33 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = *Celeste_Tags_TransitionUpdate_REF__;
    stack1_1__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_0__);
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_2__ = 6.0f;
    stack2_0__ = 0.0f;
    stack3_0__ = 0.0f;
    frame__.stack1_3__ = il2c_get_uninitialized_object(Monocle_Circle);
    Monocle_Circle__ctor__System_Single_System_Single_System_Single(frame__.stack1_3__, stack1_2__, stack2_0__, stack3_0__);
    Monocle_Entity_set_Collider__Monocle_Collider((Monocle_Entity*)frame__.stack0_0__, (Monocle_Collider*)frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = nodes;
    frame__.stack0_0__->nodes = frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_1__ = amount;
    frame__.stack0_0__->amount = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = index;
    frame__.stack0_0__->index = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = offset;
    frame__.stack0_0__->offset = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = speedMult;
    frame__.stack0_0__->mult = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_5__ = notCoreMode;
    frame__.stack0_0__->notCoreMode = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = nodes;
    stack1_6__ = (uintptr_t)frame__.stack1_4__->Length;
    stack1_1__ = (int32_t)stack1_6__;
    frame__.stack1_7__ = il2c_new_array(System_Single, stack1_1__);
    frame__.stack0_0__->lengths = frame__.stack1_7__;
    stack0_1__ = 1;
    i = stack0_1__;
    goto IL_009b;
IL_006f:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->lengths;
    stack1_1__ = i;
    frame__.stack2_1__ = this__;
    frame__.stack2_2__ = frame__.stack2_1__->lengths;
    stack3_4__ = i;
    stack4_0__ = 1;
    stack3_4__ = stack3_4__ - stack4_0__;
    stack2_0__ = il2c_array_item(frame__.stack2_2__, float, stack3_4__);
    frame__.stack3_5__ = nodes;
    stack4_0__ = i;
    stack5_0__ = 1;
    stack4_0__ = stack4_0__ - stack5_0__;
    stack3_6__ = il2c_array_item(frame__.stack3_5__, Microsoft_Xna_Framework_Vector2, stack4_0__);
    frame__.stack4_1__ = nodes;
    stack5_0__ = i;
    stack4_2__ = il2c_array_item(frame__.stack4_1__, Microsoft_Xna_Framework_Vector2, stack5_0__);
    stack3_0__ = Microsoft_Xna_Framework_Vector2_Distance__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack3_6__, stack4_2__);
    stack2_0__ = stack2_0__ + stack3_0__;
    il2c_array_item(frame__.stack0_2__, System_Single, stack1_1__) = stack2_0__;
    stack0_1__ = i;
    stack1_1__ = 1;
    stack0_1__ = stack0_1__ + stack1_1__;
    i = stack0_1__;
IL_009b:
    stack0_1__ = i;
    frame__.stack1_8__ = this__;
    frame__.stack1_7__ = frame__.stack1_8__->lengths;
    stack1_6__ = (uintptr_t)frame__.stack1_7__->Length;
    stack1_1__ = (int32_t)stack1_6__;
    if (stack0_1__ < stack1_1__) goto IL_006f;
    frame__.stack0_0__ = this__;
    stack1_2__ = 60.0f;
    frame__.stack2_1__ = this__;
    frame__.stack2_2__ = frame__.stack2_1__->lengths;
    frame__.stack3_1__ = this__;
    frame__.stack3_2__ = frame__.stack3_1__->lengths;
    stack3_3__ = (uintptr_t)frame__.stack3_2__->Length;
    stack3_4__ = (int32_t)stack3_3__;
    stack4_0__ = 1;
    stack3_4__ = stack3_4__ - stack4_0__;
    stack2_0__ = il2c_array_item(frame__.stack2_2__, float, stack3_4__);
    stack1_2__ = stack1_2__ / stack2_0__;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->mult;
    stack1_2__ = stack1_2__ * stack2_0__;
    frame__.stack0_0__->speed = stack1_2__;
    stack0_1__ = index;
    if (stack0_1__ != 0) goto IL_00da;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.0f;
    frame__.stack0_0__->percent = stack1_2__;
    goto IL_00e5;
IL_00da:
    frame__.stack0_0__ = this__;
    stack1_1__ = index;
    stack1_2__ = (float)stack1_1__;
    stack2_3__ = amount;
    stack2_0__ = (float)stack2_3__;
    stack1_2__ = stack1_2__ / stack2_0__;
    frame__.stack0_0__->percent = stack1_2__;
IL_00e5:
    frame__.stack0_0__ = this__;
    frame__.stack1_8__ = this__;
    stack1_2__ = frame__.stack1_8__->percent;
    stack2_0__ = 1.0f;
    stack3_4__ = amount;
    stack3_0__ = (float)stack3_4__;
    stack2_0__ = stack2_0__ / stack3_0__;
    stack3_0__ = offset;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_2__ = stack1_2__ + stack2_0__;
    frame__.stack0_0__->percent = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_8__ = this__;
    stack1_2__ = frame__.stack1_8__->percent;
    stack2_0__ = 1.0f;
    stack1_9__ = il2c_fmod(stack1_2__, stack2_0__);
    frame__.stack0_0__->percent = (float)stack1_9__;
    frame__.stack0_0__ = this__;
    frame__.stack1_8__ = this__;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->percent;
    stack1_10__ = Celeste_FireBall_GetPercentPosition__System_Single(frame__.stack1_8__, stack2_0__);
    frame__.stack0_0__->Position = stack1_10__;
    frame__.stack0_0__ = this__;
    frame__.stack1_8__ = this__;
    stack2_4__ = (intptr_t)Celeste_FireBall_OnPlayer__Celeste_Player;
    frame__.stack1_11__ = il2c_new_delegate(System_Action_Player_, (System_Object*)frame__.stack1_8__, stack2_4__);
    stack2_5__ = NULL;
    stack3_7__ = NULL;
    frame__.stack1_12__ = il2c_get_uninitialized_object(Celeste_PlayerCollider);
    Celeste_PlayerCollider__ctor__System_Action_Player__Monocle_Collider_Monocle_Collider(frame__.stack1_12__, frame__.stack1_11__, (Monocle_Collider*)stack2_5__, (Monocle_Collider*)stack3_7__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_12__);
    frame__.stack0_0__ = this__;
    frame__.stack1_8__ = this__;
    stack2_4__ = (intptr_t)Celeste_FireBall_OnBounce__Celeste_Player;
    frame__.stack1_11__ = il2c_new_delegate(System_Action_Player_, (System_Object*)frame__.stack1_8__, stack2_4__);
    stack2_0__ = 16.0f;
    stack3_0__ = 6.0f;
    stack4_3__ = -8.0f;
    stack5_1__ = -3.0f;
    frame__.stack2_6__ = il2c_get_uninitialized_object(Monocle_Hitbox);
    Monocle_Hitbox__ctor__System_Single_System_Single_System_Single_System_Single(frame__.stack2_6__, stack2_0__, stack3_0__, stack4_3__, stack5_1__);
    stack3_7__ = NULL;
    frame__.stack1_12__ = il2c_get_uninitialized_object(Celeste_PlayerCollider);
    Celeste_PlayerCollider__ctor__System_Action_Player__Monocle_Collider_Monocle_Collider(frame__.stack1_12__, frame__.stack1_11__, (Monocle_Collider*)frame__.stack2_6__, (Monocle_Collider*)stack3_7__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_12__);
    frame__.stack0_0__ = this__;
    frame__.stack1_8__ = this__;
    stack2_4__ = (intptr_t)Celeste_FireBall_OnChangeMode__Celeste_Session_CoreModes;
    frame__.stack1_13__ = il2c_new_delegate(System_Action_Session_CoreModes_, (System_Object*)frame__.stack1_8__, stack2_4__);
    frame__.stack1_14__ = il2c_get_uninitialized_object(Celeste_CoreModeListener);
    Celeste_CoreModeListener__ctor__System_Action_Session_CoreModes_(frame__.stack1_14__, frame__.stack1_13__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_14__);
    frame__.stack0_0__ = this__;
    frame__.stack1_8__ = this__;
    frame__.stack2_7__ = *Celeste_GFX_SpriteBank_REF__;
    frame__.stack3_8__ = Scan_string2716__;
    frame__.stack2_8__ = Monocle_SpriteBank_Create__System_String(frame__.stack2_7__, frame__.stack3_8__);
    frame__.stack3_9__ = frame__.stack2_8__;
    frame__.local1__ = frame__.stack3_9__;
    frame__.stack1_8__->sprite = frame__.stack2_8__;
    frame__.stack1_15__ = frame__.local1__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_15__);
    frame__.stack0_0__ = this__;
    frame__.stack1_8__ = this__;
    stack2_0__ = 1.2f;
    stack3_0__ = 2.0f;
    stack4_4__ = NULL;
    stack5_0__ = 0;
    stack6_0__ = 0;
    frame__.stack2_9__ = Monocle_Wiggler_Create__System_Single_System_Single_System_Action_Single__System_Boolean_System_Boolean(stack2_0__, stack3_0__, (System_Action_Single_*)stack4_4__, (bool)stack5_0__, (bool)stack6_0__);
    frame__.stack3_10__ = frame__.stack2_9__;
    frame__.local2__ = frame__.stack3_10__;
    frame__.stack1_8__->hitWiggler = frame__.stack2_9__;
    frame__.stack1_16__ = frame__.local2__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_16__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->hitWiggler;
    stack1_1__ = 1;
    frame__.stack0_3__->StartZero = (bool)stack1_1__;
    stack0_1__ = index;
    if (stack0_1__ != 0) goto IL_01e4;
    frame__.stack0_0__ = this__;
    frame__.stack1_8__ = this__;
    frame__.stack2_10__ = il2c_get_uninitialized_object(Celeste_SoundSource);
    Celeste_SoundSource__ctor(frame__.stack2_10__);
    frame__.stack3_11__ = frame__.stack2_10__;
    frame__.local3__ = frame__.stack3_11__;
    frame__.stack1_8__->trackSfx = frame__.stack2_10__;
    frame__.stack1_17__ = frame__.local3__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_17__);
IL_01e4:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FireBall..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FireBall__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FireBall* stack0_0__;
    Celeste_EntityData* stack1_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack1_1__;
    Celeste_EntityData* stack2_1__;
    System_String* stack3_0__;
    Celeste_EntityData* stack4_1__;
    System_String* stack5_0__;
    Celeste_EntityData* stack5_1__;
    System_String* stack6_1__;
    Celeste_EntityData* stack6_2__;
    System_String* stack7_1__;
} Celeste_FireBall__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FireBall__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_FireBall* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack2_0__;
    int32_t stack2_2__;
    int32_t stack3_1__;
    int32_t stack4_0__;
    float stack4_2__;
    float stack5_2__;
    float stack6_0__;
    bool stack6_3__;
    float stack7_0__;
    int32_t stack8_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FireBall__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    stack2_0__ = offset;
    frame__.stack1_1__ = Celeste_EntityData_NodesWithPosition__Microsoft_Xna_Framework_Vector2(frame__.stack1_0__, stack2_0__);
    frame__.stack2_1__ = data;
    frame__.stack3_0__ = Scan_string537__;
    stack4_0__ = 1;
    stack2_2__ = Celeste_EntityData_Int__System_String_System_Int32(frame__.stack2_1__, frame__.stack3_0__, stack4_0__);
    stack3_1__ = 0;
    frame__.stack4_1__ = data;
    frame__.stack5_0__ = Scan_string2097__;
    stack6_0__ = 0.0f;
    stack4_2__ = Celeste_EntityData_Float__System_String_System_Single(frame__.stack4_1__, frame__.stack5_0__, stack6_0__);
    frame__.stack5_1__ = data;
    frame__.stack6_1__ = Scan_string2717__;
    stack7_0__ = 1.0f;
    stack5_2__ = Celeste_EntityData_Float__System_String_System_Single(frame__.stack5_1__, frame__.stack6_1__, stack7_0__);
    frame__.stack6_2__ = data;
    frame__.stack7_1__ = Scan_string2718__;
    stack8_0__ = 0;
    stack6_3__ = Celeste_EntityData_Bool__System_String_System_Boolean(frame__.stack6_2__, frame__.stack7_1__, (bool)stack8_0__);
    Celeste_FireBall__ctor__System_Array__Microsoft_Xna_Framework_Vector2_System_Int32_System_Int32_System_Single_System_Single_System_Boolean(frame__.stack0_0__, frame__.stack1_1__, stack2_2__, stack3_1__, stack4_2__, stack5_2__, stack6_3__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.FireBall.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FireBall_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FireBall* stack0_0__;
    Monocle_Sprite* stack0_1__;
    Celeste_SoundSource* stack0_3__;
    Monocle_Scene* stack0_5__;
    Monocle_Scene* stack1_0__;
    Celeste_FireBall* stack1_1__;
    Celeste_Level* stack1_2__;
    System_String* stack1_7__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack1_8__;
    Celeste_FireBall* stack2_2__;
    Celeste_FireBall* stack4_0__;
    Celeste_FireBall* stack5_0__;
    Celeste_FireBall* stack6_0__;
} Celeste_FireBall_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FireBall_Added__Monocle_Scene(Celeste_FireBall* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    bool stack0_4__;
    Celeste_Session_CoreModes stack1_3__;
    bool stack1_4__;
    int32_t stack1_5__;
    float stack1_6__;
    int32_t stack2_0__;
    untyped_ptr stack2_1__;
    int32_t stack3_0__;
    float stack3_1__;
    float stack4_1__;
    float stack5_1__;
    bool stack6_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FireBall_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 13 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Added__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack1_1__);
    stack1_3__ = Celeste_Level_get_CoreMode(frame__.stack1_2__);
    stack2_0__ = 2;
    if (stack1_3__ == stack2_0__) goto IL_001e;
    frame__.stack1_1__ = this__;
    stack1_4__ = frame__.stack1_1__->notCoreMode;
    { stack1_5__ = (int)stack1_4__; goto IL_001f; };
IL_001e:
    stack1_5__ = 1;
IL_001f:
    frame__.stack0_0__->iceMode = (bool)stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_4__ = frame__.stack1_1__->iceMode;
    stack2_0__ = 0;
    stack1_5__ = (int32_t)stack1_4__ == (int32_t)stack2_0__;
    stack1_6__ = (float)stack1_5__;
    frame__.stack0_0__->speedMult = stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    frame__.stack1_1__ = this__;
    stack1_4__ = frame__.stack1_1__->iceMode;
    if (stack1_4__ != false) goto IL_0049;
    frame__.stack1_7__ = Scan_string2117__;
    goto IL_004e;
IL_0049:
    frame__.stack1_7__ = Scan_string2123__;
IL_004e:
    stack2_0__ = 0;
    stack3_0__ = 1;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_1__, frame__.stack1_7__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->index;
    if (stack0_2__ != 0) goto IL_009d;
    stack0_2__ = 1;
    i = stack0_2__;
    goto IL_0094;
IL_0061:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_1__ = this__;
    frame__.stack1_8__ = frame__.stack1_1__->nodes;
    frame__.stack2_2__ = this__;
    stack2_0__ = frame__.stack2_2__->amount;
    stack3_0__ = i;
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->offset;
    frame__.stack5_0__ = this__;
    stack5_1__ = frame__.stack5_0__->mult;
    frame__.stack6_0__ = this__;
    stack6_1__ = frame__.stack6_0__->notCoreMode;
    frame__.stack1_1__ = il2c_get_uninitialized_object(Celeste_FireBall);
    Celeste_FireBall__ctor__System_Array__Microsoft_Xna_Framework_Vector2_System_Int32_System_Int32_System_Single_System_Single_System_Boolean(frame__.stack1_1__, frame__.stack1_8__, stack2_0__, stack3_0__, stack4_1__, stack5_1__, stack6_1__);
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_5__, (Monocle_Entity*)frame__.stack1_1__);
    stack0_2__ = i;
    stack1_5__ = 1;
    stack0_2__ = stack0_2__ + stack1_5__;
    i = stack0_2__;
IL_0094:
    stack0_2__ = i;
    frame__.stack1_1__ = this__;
    stack1_5__ = frame__.stack1_1__->amount;
    if (stack0_2__ < stack1_5__) goto IL_0061;
IL_009d:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->trackSfx;
    if (frame__.stack0_3__ == NULL) goto IL_00ca;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->iceMode;
    if (stack0_4__ != false) goto IL_00ca;
    frame__.stack0_0__ = this__;
    Celeste_FireBall_PositionTrackSfx(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->trackSfx;
    frame__.stack1_7__ = Scan_string2719__;
    stack2_1__ = NULL;
    stack3_1__ = 0.0f;
    frame__.stack0_3__ = Celeste_SoundSource_Play__System_String_System_String_System_Single(frame__.stack0_3__, frame__.stack1_7__, (System_String*)stack2_1__, stack3_1__);
IL_00ca:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.FireBall.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FireBall_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FireBall* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Level* stack0_2__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack0_5__;
    Monocle_Sprite* stack0_7__;
    Monocle_ParticleSystem* stack0_8__;
    Celeste_FireBall* stack1_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack1_3__;
    System_String* stack1_8__;
    Monocle_ParticleType* stack1_9__;
    Celeste_FireBall* stack2_0__;
    Celeste_FireBall* stack3_1__;
} Celeste_FireBall_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FireBall_Update(Celeste_FireBall* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    float stack0_4__;
    Microsoft_Xna_Framework_Vector2 stack0_6__;
    float stack1_1__;
    double stack1_2__;
    uintptr_t stack1_4__;
    int32_t stack1_5__;
    Microsoft_Xna_Framework_Vector2 stack1_6__;
    bool stack1_7__;
    bool stack2_1__;
    float stack2_2__;
    int32_t stack2_3__;
    float stack3_0__;
    int32_t stack3_2__;
    Microsoft_Xna_Framework_Vector2 stack3_3__;
    float stack4_0__;
    Microsoft_Xna_Framework_Vector2 stack4_1__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FireBall_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 12 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    stack0_3__ = Celeste_Level_get_Transitioning(frame__.stack0_2__);
    if (stack0_3__ == false) goto IL_0019;
    frame__.stack0_0__ = this__;
    Celeste_FireBall_PositionTrackSfx(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
IL_0019:
    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->speedMult;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->iceMode;
    if (stack2_1__ != false) goto IL_0035;
    stack2_2__ = 1.0f;
    goto IL_003a;
IL_0035:
    stack2_2__ = 0.5f;
IL_003a:
    stack3_0__ = 2.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_2__, stack3_0__);
    frame__.stack0_0__->speedMult = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->percent;
    frame__.stack2_0__ = this__;
    stack2_2__ = frame__.stack2_0__->speed;
    frame__.stack3_1__ = this__;
    stack3_0__ = frame__.stack3_1__->speedMult;
    stack2_2__ = stack2_2__ * stack3_0__;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack2_2__ = stack2_2__ * stack3_0__;
    stack1_1__ = stack1_1__ + stack2_2__;
    frame__.stack0_0__->percent = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->percent;
    stack1_1__ = 1.0f;
    if (!(stack0_4__ >= stack1_1__)) goto IL_00ed;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->percent;
    stack2_2__ = 1.0f;
    stack1_2__ = il2c_fmod(stack1_1__, stack2_2__);
    frame__.stack0_0__->percent = (float)stack1_2__;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->broken;
    if (stack0_3__ == false) goto IL_00ed;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->nodes;
    frame__.stack1_0__ = this__;
    frame__.stack1_3__ = frame__.stack1_0__->nodes;
    stack1_4__ = (uintptr_t)frame__.stack1_3__->Length;
    stack1_5__ = (int32_t)stack1_4__;
    stack2_3__ = 1;
    stack1_5__ = stack1_5__ - stack2_3__;
    stack0_6__ = il2c_array_item(frame__.stack0_5__, Microsoft_Xna_Framework_Vector2, stack1_5__);
    frame__.stack1_0__ = this__;
    frame__.stack1_3__ = frame__.stack1_0__->nodes;
    stack2_3__ = 0;
    stack1_6__ = il2c_array_item(frame__.stack1_3__, Microsoft_Xna_Framework_Vector2, stack2_3__);
    stack0_3__ = Microsoft_Xna_Framework_Vector2_op_Inequality__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_6__, stack1_6__);
    if (stack0_3__ == false) goto IL_00ed;
    frame__.stack0_0__ = this__;
    stack1_5__ = 0;
    frame__.stack0_0__->broken = (bool)stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_5__ = 1;
    frame__.stack0_0__->Collidable = (bool)stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->sprite;
    frame__.stack1_0__ = this__;
    stack1_7__ = frame__.stack1_0__->iceMode;
    if (stack1_7__ != false) goto IL_00e1;
    frame__.stack1_8__ = Scan_string2117__;
    goto IL_00e6;
IL_00e1:
    frame__.stack1_8__ = Scan_string2123__;
IL_00e6:
    stack2_3__ = 0;
    stack3_2__ = 1;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_7__, frame__.stack1_8__, (bool)stack2_3__, (bool)stack3_2__);
IL_00ed:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack2_0__ = this__;
    stack2_2__ = frame__.stack2_0__->percent;
    stack1_6__ = Celeste_FireBall_GetPercentPosition__System_Single(frame__.stack1_0__, stack2_2__);
    frame__.stack0_0__->Position = stack1_6__;
    frame__.stack0_0__ = this__;
    Celeste_FireBall_PositionTrackSfx(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->broken;
    if (stack0_3__ != false) goto IL_0168;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    stack1_7__ = frame__.stack1_0__->iceMode;
    if (stack1_7__ != false) goto IL_0122;
    stack1_1__ = 0.05f;
    goto IL_0127;
IL_0122:
    stack1_1__ = 0.08f;
IL_0127:
    stack0_3__ = Monocle_Scene_OnInterval__System_Single(frame__.stack0_1__, stack1_1__);
    if (stack0_3__ == false) goto IL_0168;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_8__ = frame__.stack0_2__->ParticlesBG;
    frame__.stack1_0__ = this__;
    stack1_7__ = frame__.stack1_0__->iceMode;
    if (stack1_7__ != false) goto IL_0148;
    frame__.stack1_9__ = *Celeste_FireBall_P_FireTrail_REF__;
    goto IL_014d;
IL_0148:
    frame__.stack1_9__ = *Celeste_FireBall_P_IceTrail_REF__;
IL_014d:
    stack2_3__ = 1;
    frame__.stack3_1__ = this__;
    stack3_3__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack3_1__);
    stack4_1__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack5_0__ = 4.0f;
    stack4_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack4_1__, stack5_0__);
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack0_8__, frame__.stack1_9__, stack2_3__, stack3_3__, stack4_1__);
IL_0168:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FireBall.PositionTrackSfx()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FireBall_PositionTrackSfx_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* entity;
    Celeste_FireBall* stack0_0__;
    Celeste_SoundSource* stack0_1__;
    Monocle_Scene* stack0_2__;
    Monocle_Tracker* stack0_3__;
    Celeste_Player* stack0_4__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack0_8__;
    Celeste_FireBall* stack1_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack1_1__;
    Celeste_Player* stack1_6__;
    Celeste_FireBall* stack2_0__;
    Celeste_Player* stack2_3__;
} Celeste_FireBall_PositionTrackSfx_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FireBall_PositionTrackSfx(Celeste_FireBall* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    System_Nullable_Vector2_ val;
    memset(&val, 0x00, sizeof val);
    int32_t i = 0;
    Microsoft_Xna_Framework_Vector2 val2;
    memset(&val2, 0x00, sizeof val2);
    Microsoft_Xna_Framework_Vector2 val3;
    memset(&val3, 0x00, sizeof val3);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Nullable_Vector2_* stack0_5__;
    int32_t stack0_6__;
    bool stack0_7__;
    Microsoft_Xna_Framework_Vector2 stack0_9__;
    Microsoft_Xna_Framework_Vector2* stack0_10__;
    float stack0_11__;
    uintptr_t stack1_2__;
    int32_t stack1_3__;
    System_Nullable_Vector2_* stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    Microsoft_Xna_Framework_Vector2* stack1_7__;
    float stack1_8__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    int32_t stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FireBall_PositionTrackSfx_EXECUTION_FRAME__ frame__ =
        { NULL, 12 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->trackSfx;
    if (frame__.stack0_1__ != NULL) goto IL_0009;
    il2c_return_unlink(&frame__);
IL_0009:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_3__ = Monocle_Scene_get_Tracker(frame__.stack0_2__);
    frame__.stack0_4__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_3__);
    frame__.entity = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.entity;
    if (frame__.stack0_4__ != NULL) goto IL_001e;
    il2c_return_unlink(&frame__);
IL_001e:
    stack0_5__ = &val;
    memset(stack0_5__, 0x00, sizeof(System_Nullable_Vector2_));
    stack0_6__ = 1;
    i = stack0_6__;
    goto IL_0097;
IL_002a:
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->nodes;
    stack1_3__ = i;
    stack2_2__ = 1;
    stack1_3__ = stack1_3__ - stack2_2__;
    stack0_9__ = il2c_array_item(frame__.stack0_8__, Microsoft_Xna_Framework_Vector2, stack1_3__);
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->nodes;
    stack2_2__ = i;
    stack1_5__ = il2c_array_item(frame__.stack1_1__, Microsoft_Xna_Framework_Vector2, stack2_2__);
    frame__.stack2_3__ = frame__.entity;
    stack2_1__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack2_3__);
    stack0_9__ = Monocle_Calc_ClosestPointOnLine__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_9__, stack1_5__, stack2_1__);
    val2 = stack0_9__;
    stack0_5__ = &val;
    stack0_7__ = System_Nullable_Vector2__get_HasValue(stack0_5__);
    if (stack0_7__ == false) goto IL_008b;
    stack0_9__ = val2;
    frame__.stack1_6__ = frame__.entity;
    stack1_5__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_6__);
    stack0_9__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_9__, stack1_5__);
    val3 = stack0_9__;
    stack0_10__ = &val3;
    stack0_11__ = Microsoft_Xna_Framework_Vector2_Length(stack0_10__);
    stack1_4__ = &val;
    stack1_5__ = System_Nullable_Vector2__get_Value(stack1_4__);
    frame__.stack2_3__ = frame__.entity;
    stack2_1__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack2_3__);
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_5__, stack2_1__);
    val3 = stack1_5__;
    stack1_7__ = &val3;
    stack1_8__ = Microsoft_Xna_Framework_Vector2_Length(stack1_7__);
    if (!(stack0_11__ < stack1_8__)) goto IL_0093;
IL_008b:
    stack0_5__ = &val;
    stack1_5__ = val2;
    System_Nullable_Vector2___ctor__Microsoft_Xna_Framework_Vector2(stack0_5__, stack1_5__);
IL_0093:
    stack0_6__ = i;
    stack1_3__ = 1;
    stack0_6__ = stack0_6__ + stack1_3__;
    i = stack0_6__;
IL_0097:
    stack0_6__ = i;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->nodes;
    stack1_2__ = (uintptr_t)frame__.stack1_1__->Length;
    stack1_3__ = (int32_t)stack1_2__;
    if (stack0_6__ < stack1_3__) goto IL_002a;
    stack0_5__ = &val;
    stack0_7__ = System_Nullable_Vector2__get_HasValue(stack0_5__);
    if (stack0_7__ == false) goto IL_00d3;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->trackSfx;
    stack1_4__ = &val;
    stack1_5__ = System_Nullable_Vector2__get_Value(stack1_4__);
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Position;
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_5__, stack2_1__);
    frame__.stack0_1__->Position = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->trackSfx;
    Celeste_SoundSource_UpdateSfxPosition(frame__.stack0_1__);
IL_00d3:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.FireBall.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FireBall_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FireBall* stack0_0__;
    Monocle_Sprite* stack0_1__;
    Celeste_FireBall* stack1_0__;
    Celeste_FireBall* stack2_0__;
    Monocle_Wiggler* stack2_1__;
} Celeste_FireBall_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FireBall_Render(Celeste_FireBall* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Color stack1_2__;
    float stack2_2__;
    int32_t stack2_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FireBall_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->hitDir;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->hitWiggler;
    stack2_2__ = Monocle_Wiggler_get_Value(frame__.stack2_1__);
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_1__, stack2_2__);
    stack2_2__ = 8.0f;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_1__, stack2_2__);
    frame__.stack0_1__->Position = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->broken;
    if (stack0_2__ != false) goto IL_0044;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    stack1_2__ = Microsoft_Xna_Framework_Color_get_Black();
    stack2_3__ = 1;
    Monocle_GraphicsComponent_DrawOutline__Microsoft_Xna_Framework_Color_System_Int32((Monocle_GraphicsComponent*)frame__.stack0_1__, stack1_2__, stack2_3__);
IL_0044:
    frame__.stack0_0__ = this__;
    Monocle_Entity_Render((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FireBall.OnPlayer(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FireBall_OnPlayer__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FireBall* stack0_0__;
    Celeste_Player* stack0_2__;
    Celeste_Player* stack1_0__;
    Celeste_FireBall* stack1_1__;
} Celeste_FireBall_OnPlayer__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FireBall_OnPlayer__Celeste_Player(Celeste_FireBall* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack0_3__;
    float stack1_2__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FireBall_OnPlayer__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->iceMode;
    if (stack0_1__ != false) goto IL_0018;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->broken;
    if (stack0_1__ != false) goto IL_0018;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = player;
    Celeste_FireBall_KillPlayer__Celeste_Player(frame__.stack0_0__, frame__.stack1_0__);
    il2c_return_unlink(&frame__);
IL_0018:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->iceMode;
    if (stack0_1__ == false) goto IL_0043;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->broken;
    if (stack0_1__ != false) goto IL_0043;
    frame__.stack0_2__ = player;
    stack0_3__ = Monocle_Entity_get_Bottom((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_1__ = this__;
    stack1_2__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_1__);
    stack2_0__ = 4.0f;
    stack1_2__ = stack1_2__ + stack2_0__;
    if (!(stack0_3__ > stack1_2__)) goto IL_0043;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = player;
    Celeste_FireBall_KillPlayer__Celeste_Player(frame__.stack0_0__, frame__.stack1_0__);
IL_0043:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FireBall.KillPlayer(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FireBall_KillPlayer__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* stack0_0__;
    Celeste_PlayerDeadBody* stack0_2__;
    Celeste_FireBall* stack0_3__;
    Monocle_Wiggler* stack0_4__;
    Celeste_FireBall* stack1_0__;
} Celeste_FireBall_KillPlayer__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FireBall_KillPlayer__Celeste_Player(Celeste_FireBall* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 direction;
    memset(&direction, 0x00, sizeof direction);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FireBall_KillPlayer__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = player;
    stack0_1__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_0__);
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_1__);
    stack0_1__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2(stack0_1__);
    direction = stack0_1__;
    frame__.stack0_0__ = player;
    stack1_1__ = direction;
    stack2_0__ = 0;
    stack3_0__ = 1;
    frame__.stack0_2__ = Celeste_Player_Die__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean(frame__.stack0_0__, stack1_1__, (bool)stack2_0__, (bool)stack3_0__);
    if (frame__.stack0_2__ == NULL) goto IL_0034;
    frame__.stack0_3__ = this__;
    stack1_1__ = direction;
    frame__.stack0_3__->hitDir = stack1_1__;
    frame__.stack0_3__ = this__;
    frame__.stack0_4__ = frame__.stack0_3__->hitWiggler;
    Monocle_Wiggler_Start(frame__.stack0_4__);
IL_0034:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FireBall.OnBounce(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FireBall_OnBounce__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FireBall* stack0_0__;
    Celeste_Player* stack0_2__;
    System_String* stack0_5__;
    FMOD_Studio_EventInstance* stack0_6__;
    Monocle_Sprite* stack0_7__;
    Celeste_Level* stack0_8__;
    Monocle_ParticleSystem* stack0_9__;
    Celeste_FireBall* stack1_0__;
    System_String* stack1_3__;
    Monocle_ParticleType* stack1_5__;
    Celeste_FireBall* stack3_1__;
} Celeste_FireBall_OnBounce__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FireBall_OnBounce__Celeste_Player(Celeste_FireBall* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack0_3__;
    Microsoft_Xna_Framework_Vector2* stack0_4__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    int32_t stack1_4__;
    float stack2_0__;
    int32_t stack2_1__;
    int32_t stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    Microsoft_Xna_Framework_Vector2 stack4_0__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FireBall_OnBounce__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->iceMode;
    if (stack0_1__ == false) goto IL_00b0;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->broken;
    if (stack0_1__ != false) goto IL_00b0;
    frame__.stack0_2__ = player;
    stack0_3__ = Monocle_Entity_get_Bottom((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_0__);
    stack2_0__ = 4.0f;
    stack1_1__ = stack1_1__ + stack2_0__;
    if (!(stack0_3__ <= stack1_1__)) goto IL_00b0;
    frame__.stack0_2__ = player;
    stack0_4__ = &frame__.stack0_2__->Speed;
    stack0_3__ = stack0_4__->Y;
    stack1_1__ = 0.0f;
    if (!(stack0_3__ >= stack1_1__)) goto IL_00b0;
    frame__.stack0_5__ = Scan_string2720__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->Position;
    frame__.stack0_6__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_5__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->sprite;
    frame__.stack1_3__ = Scan_string2721__;
    stack2_1__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_7__, frame__.stack1_3__, (bool)stack2_1__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    stack1_4__ = 1;
    frame__.stack0_0__->broken = (bool)stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_4__ = 0;
    frame__.stack0_0__->Collidable = (bool)stack1_4__;
    frame__.stack0_2__ = player;
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_0__);
    stack2_0__ = 2.0f;
    stack1_1__ = stack1_1__ - stack2_0__;
    stack1_4__ = (int32_t)stack1_1__;
    stack1_1__ = (float)stack1_4__;
    Celeste_Player_Bounce__System_Single(frame__.stack0_2__, stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_9__ = frame__.stack0_8__->Particles;
    frame__.stack1_5__ = *Celeste_FireBall_P_IceBreak_REF__;
    stack2_1__ = 18;
    frame__.stack3_1__ = this__;
    stack3_2__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack3_1__);
    stack4_0__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack5_0__ = 6.0f;
    stack4_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack4_0__, stack5_0__);
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack0_9__, frame__.stack1_5__, stack2_1__, stack3_2__, stack4_0__);
IL_00b0:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FireBall.OnChangeMode(Celeste.Session.CoreModes)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FireBall_OnChangeMode__Celeste_Session_CoreModes_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FireBall* stack0_0__;
    Monocle_Sprite* stack0_2__;
    Celeste_SoundSource* stack0_4__;
    Celeste_FireBall* stack1_2__;
    System_String* stack1_4__;
} Celeste_FireBall_OnChangeMode__Celeste_Session_CoreModes_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_FireBall_OnChangeMode__Celeste_Session_CoreModes(Celeste_FireBall* this__, Celeste_Session_CoreModes mode)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_3__;
    Celeste_Session_CoreModes stack1_0__;
    int32_t stack1_1__;
    bool stack1_3__;
    int32_t stack2_0__;
    untyped_ptr stack2_1__;
    int32_t stack3_0__;
    float stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FireBall_OnChangeMode__Celeste_Session_CoreModes_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = mode;
    stack2_0__ = 2;
    stack1_1__ = (int32_t)stack1_0__ == (int32_t)stack2_0__;
    frame__.stack0_0__->iceMode = (bool)stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->broken;
    if (stack0_1__ != false) goto IL_0033;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->sprite;
    frame__.stack1_2__ = this__;
    stack1_3__ = frame__.stack1_2__->iceMode;
    if (stack1_3__ != false) goto IL_0027;
    frame__.stack1_4__ = Scan_string2117__;
    goto IL_002c;
IL_0027:
    frame__.stack1_4__ = Scan_string2123__;
IL_002c:
    stack2_0__ = 0;
    stack3_0__ = 1;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_2__, frame__.stack1_4__, (bool)stack2_0__, (bool)stack3_0__);
IL_0033:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->index;
    if (stack0_3__ != 0) goto IL_0076;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->trackSfx;
    if (frame__.stack0_4__ == NULL) goto IL_0076;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->iceMode;
    if (stack0_1__ == false) goto IL_0059;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->trackSfx;
    stack1_1__ = 1;
    frame__.stack0_4__ = Celeste_SoundSource_Stop__System_Boolean(frame__.stack0_4__, (bool)stack1_1__);
    il2c_return_unlink(&frame__);
IL_0059:
    frame__.stack0_0__ = this__;
    Celeste_FireBall_PositionTrackSfx(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->trackSfx;
    frame__.stack1_4__ = Scan_string2719__;
    stack2_1__ = NULL;
    stack3_1__ = 0.0f;
    frame__.stack0_4__ = Celeste_SoundSource_Play__System_String_System_String_System_Single(frame__.stack0_4__, frame__.stack1_4__, (System_String*)stack2_1__, stack3_1__);
IL_0076:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.FireBall.GetPercentPosition(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_FireBall_GetPercentPosition__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_FireBall* stack0_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack0_2__;
    il2c_arraytype(System_Single)* stack0_4__;
    Celeste_FireBall* stack1_2__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack1_3__;
    il2c_arraytype(System_Single)* stack1_5__;
} Celeste_FireBall_GetPercentPosition__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Celeste_FireBall_GetPercentPosition__System_Single(Celeste_FireBall* this__, float percent)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;
    float num2 = 0.0f;
    int32_t i = 0;
    float min = 0.0f;
    float max = 0.0f;
    float num3 = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    Microsoft_Xna_Framework_Vector2 stack0_3__;
    int32_t stack0_5__;
    float stack1_0__;
    int32_t stack1_1__;
    uintptr_t stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack1_6__;
    int32_t stack2_0__;
    float stack2_1__;
    float stack3_0__;
    int32_t stack3_1__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_FireBall_GetPercentPosition__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = percent;
    stack1_0__ = 0.0f;
    if (!(stack0_0__ <= stack1_0__)) goto IL_0015;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->nodes;
    stack1_1__ = 0;
    stack0_3__ = il2c_array_item(frame__.stack0_2__, Microsoft_Xna_Framework_Vector2, stack1_1__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
IL_0015:
    stack0_0__ = percent;
    stack1_0__ = 1.0f;
    if (!(stack0_0__ >= stack1_0__)) goto IL_0033;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->nodes;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->nodes;
    stack1_4__ = (uintptr_t)frame__.stack1_3__->Length;
    stack1_1__ = (int32_t)stack1_4__;
    stack2_0__ = 1;
    stack1_1__ = stack1_1__ - stack2_0__;
    stack0_3__ = il2c_array_item(frame__.stack0_2__, Microsoft_Xna_Framework_Vector2, stack1_1__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
IL_0033:
    frame__.stack0_1__ = this__;
    frame__.stack0_4__ = frame__.stack0_1__->lengths;
    frame__.stack1_2__ = this__;
    frame__.stack1_5__ = frame__.stack1_2__->lengths;
    stack1_4__ = (uintptr_t)frame__.stack1_5__->Length;
    stack1_1__ = (int32_t)stack1_4__;
    stack2_0__ = 1;
    stack1_1__ = stack1_1__ - stack2_0__;
    stack0_0__ = il2c_array_item(frame__.stack0_4__, float, stack1_1__);
    num = stack0_0__;
    stack0_0__ = num;
    stack1_0__ = percent;
    stack0_0__ = stack0_0__ * stack1_0__;
    num2 = stack0_0__;
    stack0_5__ = 0;
    i = stack0_5__;
    goto IL_0051;
IL_004d:
    stack0_5__ = i;
    stack1_1__ = 1;
    stack0_5__ = stack0_5__ + stack1_1__;
    i = stack0_5__;
IL_0051:
    stack0_5__ = i;
    frame__.stack1_2__ = this__;
    frame__.stack1_5__ = frame__.stack1_2__->lengths;
    stack1_4__ = (uintptr_t)frame__.stack1_5__->Length;
    stack1_1__ = (int32_t)stack1_4__;
    stack2_0__ = 1;
    stack1_1__ = stack1_1__ - stack2_0__;
    if (stack0_5__ >= stack1_1__) goto IL_006b;
    frame__.stack0_1__ = this__;
    frame__.stack0_4__ = frame__.stack0_1__->lengths;
    stack1_1__ = i;
    stack2_0__ = 1;
    stack1_1__ = stack1_1__ + stack2_0__;
    stack0_0__ = il2c_array_item(frame__.stack0_4__, float, stack1_1__);
    stack1_0__ = num2;
    if (!(stack0_0__ > stack1_0__)) goto IL_004d;
IL_006b:
    frame__.stack0_1__ = this__;
    frame__.stack0_4__ = frame__.stack0_1__->lengths;
    stack1_1__ = i;
    stack0_0__ = il2c_array_item(frame__.stack0_4__, float, stack1_1__);
    stack1_0__ = num;
    stack0_0__ = stack0_0__ / stack1_0__;
    min = stack0_0__;
    frame__.stack0_1__ = this__;
    frame__.stack0_4__ = frame__.stack0_1__->lengths;
    stack1_1__ = i;
    stack2_0__ = 1;
    stack1_1__ = stack1_1__ + stack2_0__;
    stack0_0__ = il2c_array_item(frame__.stack0_4__, float, stack1_1__);
    stack1_0__ = num;
    stack0_0__ = stack0_0__ / stack1_0__;
    max = stack0_0__;
    stack0_0__ = percent;
    stack1_0__ = min;
    stack2_1__ = max;
    stack3_0__ = 0.0f;
    stack4_0__ = 1.0f;
    stack0_0__ = Monocle_Calc_ClampedMap__System_Single_System_Single_System_Single_System_Single_System_Single(stack0_0__, stack1_0__, stack2_1__, stack3_0__, stack4_0__);
    num3 = stack0_0__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->nodes;
    stack1_1__ = i;
    stack0_3__ = il2c_array_item(frame__.stack0_2__, Microsoft_Xna_Framework_Vector2, stack1_1__);
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->nodes;
    stack2_0__ = i;
    stack3_1__ = 1;
    stack2_0__ = stack2_0__ + stack3_1__;
    stack1_6__ = il2c_array_item(frame__.stack1_3__, Microsoft_Xna_Framework_Vector2, stack2_0__);
    stack2_1__ = num3;
    stack0_3__ = Microsoft_Xna_Framework_Vector2_Lerp__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack0_3__, stack1_6__, stack2_1__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_FireBall_VTABLE_DECL__ Celeste_FireBall_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_FireBall_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_FireBall_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_FireBall_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_FireBall_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FireBall, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_FireBall_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_FireBall, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_FireBall, "Celeste.FireBall", IL2C_TYPE_REFERENCE, sizeof(Celeste_FireBall), Monocle_Entity, 6, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FireBall, nodes)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FireBall, lengths)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FireBall, trackSfx)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FireBall, sprite)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_FireBall, hitWiggler)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_FireBall, Microsoft_Xna_Framework_Vector2, hitDir)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FireBall, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_FireBall, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
