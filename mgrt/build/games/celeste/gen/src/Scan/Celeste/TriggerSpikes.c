// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.TriggerSpikes

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.TriggerSpikes.Directions

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Enum)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_TriggerSpikes_Directions, "Celeste.TriggerSpikes+Directions", IL2C_TYPE_INTEGER, sizeof(Celeste_TriggerSpikes_Directions), System_Enum, 0, 0)
    (uintptr_t)4,
    (uintptr_t)(intptr_t)(0), (uintptr_t)"Up",
    (uintptr_t)(intptr_t)(1), (uintptr_t)"Down",
    (uintptr_t)(intptr_t)(2), (uintptr_t)"Left",
    (uintptr_t)(intptr_t)(3), (uintptr_t)"Right",
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.TriggerSpikes

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.TriggerSpikes

extern float* Celeste_TriggerSpikes_RetractTime_HANDLER__(void);
/* private const */ #define Celeste_TriggerSpikes_RetractTime_REF__ (Celeste_TriggerSpikes_RetractTime_HANDLER__())

extern float* Celeste_TriggerSpikes_DelayTime_HANDLER__(void);
/* private const */ #define Celeste_TriggerSpikes_DelayTime_REF__ (Celeste_TriggerSpikes_DelayTime_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.TriggerSpikes

extern /* private */ void Celeste_TriggerSpikes_OnShake__Microsoft_Xna_Framework_Vector2(Celeste_TriggerSpikes* this__, Microsoft_Xna_Framework_Vector2 amount);
extern /* private */ bool Celeste_TriggerSpikes_UpSafeBlockCheck__Celeste_Player(Celeste_TriggerSpikes* this__, Celeste_Player* player);
extern /* private */ bool Celeste_TriggerSpikes_SideSafeBlockCheck__Celeste_Player(Celeste_TriggerSpikes* this__, Celeste_Player* player);
extern /* private */ void Celeste_TriggerSpikes_OnCollide__Celeste_Player(Celeste_TriggerSpikes* this__, Celeste_Player* player);
extern /* private */ void Celeste_TriggerSpikes_GetPlayerCollideIndex__Celeste_Player_System_Int32_REF_System_Int32_REF(Celeste_TriggerSpikes* this__, Celeste_Player* player, int32_t* minIndex, int32_t* maxIndex);
extern /* private */ bool Celeste_TriggerSpikes_PlayerCheck__System_Int32(Celeste_TriggerSpikes* this__, int32_t spikeIndex);
extern /* private static */ int32_t Celeste_TriggerSpikes_GetSize__Celeste_EntityData_Celeste_TriggerSpikes_Directions(Celeste_EntityData* data, Celeste_TriggerSpikes_Directions dir);
extern /* private */ void Celeste_TriggerSpikes_RenderSpikes(Celeste_TriggerSpikes* this__);
extern /* private */ bool Celeste_TriggerSpikes_IsRiding__Celeste_Solid(Celeste_TriggerSpikes* this__, Celeste_Solid* solid);
extern /* private */ bool Celeste_TriggerSpikes_IsRiding__Celeste_JumpThru(Celeste_TriggerSpikes* this__, Celeste_JumpThru* jumpThru);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_TriggerSpikes_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static float Celeste_TriggerSpikes_RetractTime = 0.0f;
static float Celeste_TriggerSpikes_DelayTime = 0.0f;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_TriggerSpikes__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_TriggerSpikes_TYPE_INITIALIZER_INFORMATION__, NULL, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

float* Celeste_TriggerSpikes_RetractTime_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_TriggerSpikes_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_TriggerSpikes__TryIntialize__();
    }
    return &Celeste_TriggerSpikes_RetractTime;
}

float* Celeste_TriggerSpikes_DelayTime_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_TriggerSpikes_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_TriggerSpikes__TryIntialize__();
    }
    return &Celeste_TriggerSpikes_DelayTime;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.TriggerSpikes

///////////////////////////////////////
// [3] Celeste.TriggerSpikes..ctor(Microsoft.Xna.Framework.Vector2,System.Int32,Celeste.TriggerSpikes.Directions)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TriggerSpikes__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_Celeste_TriggerSpikes_Directions_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_PlayerCollider* local0__;
    Celeste_TriggerSpikes* stack0_0__;
    Monocle_Atlas* stack1_3__;
    System_Collections_Generic_List_MTexture_* stack1_4__;
    Monocle_Hitbox* stack1_6__;
    Celeste_SafeGroundBlocker* stack1_8__;
    Celeste_TriggerSpikes* stack1_9__;
    System_Func_Player_Boolean_* stack1_10__;
    Celeste_LedgeBlocker* stack1_11__;
    Celeste_PlayerCollider* stack1_12__;
    Celeste_StaticMover* stack1_13__;
    System_Action* stack1_14__;
    Celeste_DustEdge* stack1_15__;
    System_String* stack2_0__;
    Celeste_TriggerSpikes* stack2_4__;
    System_Action_Player_* stack2_5__;
    Celeste_PlayerCollider* stack2_6__;
    Celeste_StaticMover* stack2_7__;
    Celeste_PlayerCollider* stack3_3__;
    Celeste_TriggerSpikes* stack3_4__;
    System_Action_Vector2_* stack3_5__;
    System_Func_Solid_Boolean_* stack3_6__;
    System_Func_JumpThru_Boolean_* stack3_7__;
} Celeste_TriggerSpikes__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_Celeste_TriggerSpikes_Directions_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TriggerSpikes__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_Celeste_TriggerSpikes_Directions(Celeste_TriggerSpikes* this__, Microsoft_Xna_Framework_Vector2 position, int32_t size, Celeste_TriggerSpikes_Directions direction)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_TriggerSpikes_Directions stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    int32_t stack1_1__;
    Celeste_TriggerSpikes_Directions stack1_2__;
    float stack1_5__;
    untyped_ptr stack1_7__;
    float stack2_1__;
    intptr_t stack2_2__;
    int32_t stack2_3__;
    float stack3_0__;
    intptr_t stack3_1__;
    untyped_ptr stack3_2__;
    float stack4_0__;
    untyped_ptr stack4_1__;
    intptr_t stack4_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TriggerSpikes__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_Celeste_TriggerSpikes_Directions_EXECUTION_FRAME__ frame__ =
        { NULL, 23 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = size;
    frame__.stack0_0__->size = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = direction;
    frame__.stack0_0__->direction = stack1_2__;
    stack0_1__ = direction;
    if ((uint32_t)stack0_1__ == 0u) goto IL_0030;
    if ((uint32_t)stack0_1__ == 1u) goto IL_00b3;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00fe;
    if ((uint32_t)stack0_1__ == 3u) goto IL_0169;
    goto IL_01e7;
IL_0030:
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = *Celeste_GFX_Game_REF__;
    frame__.stack2_0__ = Scan_string5570__;
    frame__.stack1_4__ = Monocle_Atlas_GetAtlasSubtextures__System_String(frame__.stack1_3__, frame__.stack2_0__);
    frame__.stack0_0__->tentacleTextures = frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_5__ = 0.0f;
    stack2_1__ = -1.0f;
    memset(&stack1_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_0__, stack1_5__, stack2_1__);
    frame__.stack0_0__->outwards = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_5__ = 0.0f;
    stack2_1__ = -1.0f;
    memset(&stack1_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_0__, stack1_5__, stack2_1__);
    frame__.stack0_0__->offset = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = size;
    stack1_5__ = (float)stack1_1__;
    stack2_1__ = 4.0f;
    stack3_0__ = 0.0f;
    stack4_0__ = -4.0f;
    frame__.stack1_6__ = il2c_get_uninitialized_object(Monocle_Hitbox);
    Monocle_Hitbox__ctor__System_Single_System_Single_System_Single_System_Single(frame__.stack1_6__, stack1_5__, stack2_1__, stack3_0__, stack4_0__);
    Monocle_Entity_set_Collider__Monocle_Collider((Monocle_Entity*)frame__.stack0_0__, (Monocle_Collider*)frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    stack1_7__ = NULL;
    frame__.stack1_8__ = il2c_get_uninitialized_object(Celeste_SafeGroundBlocker);
    Celeste_SafeGroundBlocker__ctor__Monocle_Collider(frame__.stack1_8__, (Monocle_Collider*)stack1_7__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    frame__.stack1_9__ = this__;
    stack2_2__ = (intptr_t)Celeste_TriggerSpikes_UpSafeBlockCheck__Celeste_Player;
    frame__.stack1_10__ = il2c_new_delegate(System_Func_Player_Boolean_, (System_Object*)frame__.stack1_9__, stack2_2__);
    frame__.stack1_11__ = il2c_get_uninitialized_object(Celeste_LedgeBlocker);
    Celeste_LedgeBlocker__ctor__System_Func_Player_Boolean_(frame__.stack1_11__, frame__.stack1_10__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_11__);
    goto IL_01e7;
IL_00b3:
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = *Celeste_GFX_Game_REF__;
    frame__.stack2_0__ = Scan_string5570__;
    frame__.stack1_4__ = Monocle_Atlas_GetAtlasSubtextures__System_String(frame__.stack1_3__, frame__.stack2_0__);
    frame__.stack0_0__->tentacleTextures = frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_5__ = 0.0f;
    stack2_1__ = 1.0f;
    memset(&stack1_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_0__, stack1_5__, stack2_1__);
    frame__.stack0_0__->outwards = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = size;
    stack1_5__ = (float)stack1_1__;
    stack2_1__ = 4.0f;
    stack3_0__ = 0.0f;
    stack4_0__ = 0.0f;
    frame__.stack1_6__ = il2c_get_uninitialized_object(Monocle_Hitbox);
    Monocle_Hitbox__ctor__System_Single_System_Single_System_Single_System_Single(frame__.stack1_6__, stack1_5__, stack2_1__, stack3_0__, stack4_0__);
    Monocle_Entity_set_Collider__Monocle_Collider((Monocle_Entity*)frame__.stack0_0__, (Monocle_Collider*)frame__.stack1_6__);
    goto IL_01e7;
IL_00fe:
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = *Celeste_GFX_Game_REF__;
    frame__.stack2_0__ = Scan_string5571__;
    frame__.stack1_4__ = Monocle_Atlas_GetAtlasSubtextures__System_String(frame__.stack1_3__, frame__.stack2_0__);
    frame__.stack0_0__->tentacleTextures = frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_5__ = -1.0f;
    stack2_1__ = 0.0f;
    memset(&stack1_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_0__, stack1_5__, stack2_1__);
    frame__.stack0_0__->outwards = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_5__ = 4.0f;
    stack2_3__ = size;
    stack2_1__ = (float)stack2_3__;
    stack3_0__ = -4.0f;
    stack4_0__ = 0.0f;
    frame__.stack1_6__ = il2c_get_uninitialized_object(Monocle_Hitbox);
    Monocle_Hitbox__ctor__System_Single_System_Single_System_Single_System_Single(frame__.stack1_6__, stack1_5__, stack2_1__, stack3_0__, stack4_0__);
    Monocle_Entity_set_Collider__Monocle_Collider((Monocle_Entity*)frame__.stack0_0__, (Monocle_Collider*)frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    stack1_7__ = NULL;
    frame__.stack1_8__ = il2c_get_uninitialized_object(Celeste_SafeGroundBlocker);
    Celeste_SafeGroundBlocker__ctor__Monocle_Collider(frame__.stack1_8__, (Monocle_Collider*)stack1_7__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    frame__.stack1_9__ = this__;
    stack2_2__ = (intptr_t)Celeste_TriggerSpikes_SideSafeBlockCheck__Celeste_Player;
    frame__.stack1_10__ = il2c_new_delegate(System_Func_Player_Boolean_, (System_Object*)frame__.stack1_9__, stack2_2__);
    frame__.stack1_11__ = il2c_get_uninitialized_object(Celeste_LedgeBlocker);
    Celeste_LedgeBlocker__ctor__System_Func_Player_Boolean_(frame__.stack1_11__, frame__.stack1_10__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_11__);
    goto IL_01e7;
IL_0169:
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = *Celeste_GFX_Game_REF__;
    frame__.stack2_0__ = Scan_string5571__;
    frame__.stack1_4__ = Monocle_Atlas_GetAtlasSubtextures__System_String(frame__.stack1_3__, frame__.stack2_0__);
    frame__.stack0_0__->tentacleTextures = frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_5__ = 1.0f;
    stack2_1__ = 0.0f;
    memset(&stack1_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_0__, stack1_5__, stack2_1__);
    frame__.stack0_0__->outwards = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_5__ = 1.0f;
    stack2_1__ = 0.0f;
    memset(&stack1_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_0__, stack1_5__, stack2_1__);
    frame__.stack0_0__->offset = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_5__ = 4.0f;
    stack2_3__ = size;
    stack2_1__ = (float)stack2_3__;
    stack3_0__ = 0.0f;
    stack4_0__ = 0.0f;
    frame__.stack1_6__ = il2c_get_uninitialized_object(Monocle_Hitbox);
    Monocle_Hitbox__ctor__System_Single_System_Single_System_Single_System_Single(frame__.stack1_6__, stack1_5__, stack2_1__, stack3_0__, stack4_0__);
    Monocle_Entity_set_Collider__Monocle_Collider((Monocle_Entity*)frame__.stack0_0__, (Monocle_Collider*)frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    stack1_7__ = NULL;
    frame__.stack1_8__ = il2c_get_uninitialized_object(Celeste_SafeGroundBlocker);
    Celeste_SafeGroundBlocker__ctor__Monocle_Collider(frame__.stack1_8__, (Monocle_Collider*)stack1_7__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    frame__.stack1_9__ = this__;
    stack2_2__ = (intptr_t)Celeste_TriggerSpikes_SideSafeBlockCheck__Celeste_Player;
    frame__.stack1_10__ = il2c_new_delegate(System_Func_Player_Boolean_, (System_Object*)frame__.stack1_9__, stack2_2__);
    frame__.stack1_11__ = il2c_get_uninitialized_object(Celeste_LedgeBlocker);
    Celeste_LedgeBlocker__ctor__System_Func_Player_Boolean_(frame__.stack1_11__, frame__.stack1_10__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_11__);
IL_01e7:
    frame__.stack0_0__ = this__;
    frame__.stack1_9__ = this__;
    frame__.stack2_4__ = this__;
    stack3_1__ = (intptr_t)Celeste_TriggerSpikes_OnCollide__Celeste_Player;
    frame__.stack2_5__ = il2c_new_delegate(System_Action_Player_, (System_Object*)frame__.stack2_4__, stack3_1__);
    stack3_2__ = NULL;
    stack4_1__ = NULL;
    frame__.stack2_6__ = il2c_get_uninitialized_object(Celeste_PlayerCollider);
    Celeste_PlayerCollider__ctor__System_Action_Player__Monocle_Collider_Monocle_Collider(frame__.stack2_6__, frame__.stack2_5__, (Monocle_Collider*)stack3_2__, (Monocle_Collider*)stack4_1__);
    frame__.stack3_3__ = frame__.stack2_6__;
    frame__.local0__ = frame__.stack3_3__;
    frame__.stack1_9__->pc = frame__.stack2_6__;
    frame__.stack1_12__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_12__);
    frame__.stack0_0__ = this__;
    frame__.stack1_13__ = il2c_get_uninitialized_object(Celeste_StaticMover);
    Celeste_StaticMover__ctor(frame__.stack1_13__);
    frame__.stack2_7__ = frame__.stack1_13__;
    frame__.stack3_4__ = this__;
    stack4_2__ = (intptr_t)Celeste_TriggerSpikes_OnShake__Microsoft_Xna_Framework_Vector2;
    frame__.stack3_5__ = il2c_new_delegate(System_Action_Vector2_, (System_Object*)frame__.stack3_4__, stack4_2__);
    frame__.stack2_7__->OnShake = frame__.stack3_5__;
    frame__.stack2_7__ = frame__.stack1_13__;
    frame__.stack3_4__ = this__;
    stack4_2__ = (intptr_t)Celeste_TriggerSpikes_IsRiding__Celeste_Solid;
    frame__.stack3_6__ = il2c_new_delegate(System_Func_Solid_Boolean_, (System_Object*)frame__.stack3_4__, stack4_2__);
    frame__.stack2_7__->SolidChecker = frame__.stack3_6__;
    frame__.stack2_7__ = frame__.stack1_13__;
    frame__.stack3_4__ = this__;
    stack4_2__ = (intptr_t)Celeste_TriggerSpikes_IsRiding__Celeste_JumpThru;
    frame__.stack3_7__ = il2c_new_delegate(System_Func_JumpThru_Boolean_, (System_Object*)frame__.stack3_4__, stack4_2__);
    frame__.stack2_7__->JumpThruChecker = frame__.stack3_7__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_13__);
    frame__.stack0_0__ = this__;
    frame__.stack1_9__ = this__;
    stack2_2__ = (intptr_t)Celeste_TriggerSpikes_RenderSpikes;
    frame__.stack1_14__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack1_9__, stack2_2__);
    frame__.stack1_15__ = il2c_get_uninitialized_object(Celeste_DustEdge);
    Celeste_DustEdge__ctor__System_Action(frame__.stack1_15__, frame__.stack1_14__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_15__);
    frame__.stack0_0__ = this__;
    stack1_1__ = -50;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.TriggerSpikes..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2,Celeste.TriggerSpikes.Directions)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TriggerSpikes__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_TriggerSpikes_Directions_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TriggerSpikes* stack0_0__;
    Celeste_EntityData* stack1_0__;
    Celeste_EntityData* stack2_1__;
} Celeste_TriggerSpikes__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_TriggerSpikes_Directions_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TriggerSpikes__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_TriggerSpikes_Directions(Celeste_TriggerSpikes* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset, Celeste_TriggerSpikes_Directions dir)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    int32_t stack2_2__;
    Celeste_TriggerSpikes_Directions stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TriggerSpikes__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_TriggerSpikes_Directions_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = offset;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    frame__.stack2_1__ = data;
    stack3_0__ = dir;
    stack2_2__ = Celeste_TriggerSpikes_GetSize__Celeste_EntityData_Celeste_TriggerSpikes_Directions(frame__.stack2_1__, stack3_0__);
    stack3_0__ = dir;
    Celeste_TriggerSpikes__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_Celeste_TriggerSpikes_Directions(frame__.stack0_0__, stack1_1__, stack2_2__, stack3_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.TriggerSpikes.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TriggerSpikes_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Microsoft_Xna_Framework_Vector3)* edgeColors;
    Celeste_TriggerSpikes* stack0_0__;
    Monocle_Scene* stack0_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector3)* stack0_3__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack0_6__;
    il2c_arraytype(Celeste_TriggerSpikes_SpikeInfo)* stack0_7__;
    Monocle_Scene* stack1_0__;
    Monocle_Atlas* stack1_1__;
    System_Collections_Generic_List_MTexture_* stack1_2__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector3)* stack1_3__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack1_6__;
    Celeste_TriggerSpikes* stack1_7__;
    il2c_arraytype(Celeste_TriggerSpikes_SpikeInfo)* stack1_10__;
    System_Random* stack1_12__;
    System_String* stack2_0__;
    Celeste_TriggerSpikes* stack2_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector3)* stack2_5__;
    System_Collections_Generic_List_MTexture_* stack2_9__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack2_10__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const Celeste_DustStyles_DustStyle* stack0_2___value_ptr__;
} Celeste_TriggerSpikes_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TriggerSpikes_Added__Monocle_Scene(Celeste_TriggerSpikes* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    int32_t i = 0;
    int32_t j = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_DustStyles_DustStyle stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);
    int32_t stack0_4__;
    Microsoft_Xna_Framework_Vector2* stack0_5__;
    Celeste_TriggerSpikes_SpikeInfo* stack0_8__;
    uintptr_t stack1_4__;
    int32_t stack1_5__;
    Microsoft_Xna_Framework_Vector2* stack1_8__;
    float stack1_9__;
    Microsoft_Xna_Framework_Vector2 stack1_11__;
    Microsoft_Xna_Framework_Vector2* stack2_2__;
    float stack2_3__;
    int32_t stack2_4__;
    Microsoft_Xna_Framework_Vector3 stack2_6__;
    Microsoft_Xna_Framework_Color stack2_7__;
    Microsoft_Xna_Framework_Vector2 stack2_8__;
    uintptr_t stack2_11__;
    int32_t stack3_0__;
    Microsoft_Xna_Framework_Color stack3_1__;
    float stack3_2__;
    float stack4_0__;
    int32_t stack4_1__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TriggerSpikes_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 19, 1, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Celeste_DustStyles_DustStyle), NULL };
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Added__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_1__ = scene;
    stack0_2__ = Celeste_DustStyles_Get__Monocle_Scene(frame__.stack0_1__);
    frame__.stack0_3__ = stack0_2__.EdgeColors;
    frame__.edgeColors = frame__.stack0_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = *Celeste_GFX_Game_REF__;
    frame__.stack2_0__ = Scan_string2576__;
    frame__.stack1_2__ = Monocle_Atlas_GetAtlasSubtextures__System_String(frame__.stack1_1__, frame__.stack2_0__);
    frame__.stack0_0__->dustTextures = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.edgeColors;
    stack1_4__ = (uintptr_t)frame__.stack1_3__->Length;
    stack1_5__ = (int32_t)stack1_4__;
    frame__.stack1_6__ = il2c_new_array(Microsoft_Xna_Framework_Color, stack1_5__);
    frame__.stack1_6__ = (il2c_arraytype(Microsoft_Xna_Framework_Color)*)frame__.stack1_6__;
    frame__.stack0_0__->tentacleColors = frame__.stack1_6__;
    stack0_4__ = 0;
    i = stack0_4__;
    goto IL_006a;
IL_003f:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->tentacleColors;
    stack1_5__ = i;
    frame__.stack2_5__ = frame__.edgeColors;
    stack3_0__ = i;
    stack2_6__ = il2c_array_item(frame__.stack2_5__, Microsoft_Xna_Framework_Vector3, stack3_0__);
    memset(&stack2_7__, 0x00, sizeof(Microsoft_Xna_Framework_Color));
    Microsoft_Xna_Framework_Color__ctor__Microsoft_Xna_Framework_Vector3(&stack2_7__, stack2_6__);
    stack3_1__ = Microsoft_Xna_Framework_Color_get_DarkSlateBlue();
    stack4_0__ = 0.4f;
    stack2_7__ = Microsoft_Xna_Framework_Color_Lerp__Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_System_Single(stack2_7__, stack3_1__, stack4_0__);
    il2c_array_item(frame__.stack0_6__, Microsoft_Xna_Framework_Color, stack1_5__) = stack2_7__;
    stack0_4__ = i;
    stack1_5__ = 1;
    stack0_4__ = stack0_4__ + stack1_5__;
    i = stack0_4__;
IL_006a:
    stack0_4__ = i;
    frame__.stack1_7__ = this__;
    frame__.stack1_6__ = frame__.stack1_7__->tentacleColors;
    stack1_4__ = (uintptr_t)frame__.stack1_6__->Length;
    stack1_5__ = (int32_t)stack1_4__;
    if (stack0_4__ < stack1_5__) goto IL_003f;
    stack0_5__ = &val;
    memset(stack0_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_5__ = &val;
    frame__.stack1_7__ = this__;
    stack1_8__ = &frame__.stack1_7__->outwards;
    stack1_9__ = stack1_8__->Y;
    stack1_9__ = System_Math_Abs__System_Single(stack1_9__);
    frame__.stack2_1__ = this__;
    stack2_2__ = &frame__.stack2_1__->outwards;
    stack2_3__ = stack2_2__->X;
    stack2_3__ = System_Math_Abs__System_Single(stack2_3__);
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_5__, stack1_9__, stack2_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = this__;
    stack1_5__ = frame__.stack1_7__->size;
    stack2_4__ = 4;
    stack1_5__ = stack1_5__ / stack2_4__;
    frame__.stack1_10__ = il2c_new_array(Celeste_TriggerSpikes_SpikeInfo, stack1_5__);
    frame__.stack0_0__->spikes = frame__.stack1_10__;
    stack0_4__ = 0;
    j = stack0_4__;
    goto IL_01bc;
IL_00be:
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->spikes;
    stack1_5__ = j;
    stack0_8__ = il2c_array_itemptr(frame__.stack0_7__, Celeste_TriggerSpikes_SpikeInfo, stack1_5__);
    frame__.stack1_7__ = this__;
    stack0_8__->Parent = frame__.stack1_7__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->spikes;
    stack1_5__ = j;
    stack0_8__ = il2c_array_itemptr(frame__.stack0_7__, Celeste_TriggerSpikes_SpikeInfo, stack1_5__);
    stack1_5__ = j;
    stack0_8__->Index = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->spikes;
    stack1_5__ = j;
    stack0_8__ = il2c_array_itemptr(frame__.stack0_7__, Celeste_TriggerSpikes_SpikeInfo, stack1_5__);
    frame__.stack1_7__ = this__;
    stack1_11__ = frame__.stack1_7__->Position;
    stack2_8__ = val;
    stack3_0__ = 2;
    stack4_1__ = j;
    stack5_0__ = 4;
    stack4_1__ = stack4_1__ * stack5_0__;
    stack3_0__ = stack3_0__ + stack4_1__;
    stack3_2__ = (float)stack3_0__;
    stack2_8__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_8__, stack3_2__);
    stack1_11__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_11__, stack2_8__);
    stack0_8__->WorldPosition = stack1_11__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->spikes;
    stack1_5__ = j;
    stack0_8__ = il2c_array_itemptr(frame__.stack0_7__, Celeste_TriggerSpikes_SpikeInfo, stack1_5__);
    frame__.stack1_12__ = *Monocle_Calc_Random_REF__;
    stack2_3__ = 0.25f;
    stack1_9__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack1_12__, stack2_3__);
    stack0_8__->ParticleTimerOffset = stack1_9__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->spikes;
    stack1_5__ = j;
    stack0_8__ = il2c_array_itemptr(frame__.stack0_7__, Celeste_TriggerSpikes_SpikeInfo, stack1_5__);
    frame__.stack1_12__ = *Monocle_Calc_Random_REF__;
    frame__.stack2_1__ = this__;
    frame__.stack2_9__ = frame__.stack2_1__->dustTextures;
    stack2_4__ = System_Collections_Generic_List_MTexture__get_Count(frame__.stack2_9__);
    stack1_5__ = frame__.stack1_12__->vptr0__->Next__System_Int32(frame__.stack1_12__, stack2_4__);
    stack0_8__->TextureIndex = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->spikes;
    stack1_5__ = j;
    stack0_8__ = il2c_array_itemptr(frame__.stack0_7__, Celeste_TriggerSpikes_SpikeInfo, stack1_5__);
    frame__.stack1_12__ = *Monocle_Calc_Random_REF__;
    stack2_4__ = 3;
    stack3_0__ = 4;
    stack4_1__ = 6;
    stack1_5__ = Monocle_Calc_Choose_Int32___System_Random_System_Int32_System_Int32_System_Int32(frame__.stack1_12__, stack2_4__, stack3_0__, stack4_1__);
    stack0_8__->DustOutDistance = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->spikes;
    stack1_5__ = j;
    stack0_8__ = il2c_array_itemptr(frame__.stack0_7__, Celeste_TriggerSpikes_SpikeInfo, stack1_5__);
    frame__.stack1_12__ = *Monocle_Calc_Random_REF__;
    frame__.stack2_1__ = this__;
    frame__.stack2_10__ = frame__.stack2_1__->tentacleColors;
    stack2_11__ = (uintptr_t)frame__.stack2_10__->Length;
    stack2_4__ = (int32_t)stack2_11__;
    stack1_5__ = frame__.stack1_12__->vptr0__->Next__System_Int32(frame__.stack1_12__, stack2_4__);
    stack0_8__->TentacleColor = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->spikes;
    stack1_5__ = j;
    stack0_8__ = il2c_array_itemptr(frame__.stack0_7__, Celeste_TriggerSpikes_SpikeInfo, stack1_5__);
    frame__.stack1_12__ = *Monocle_Calc_Random_REF__;
    frame__.stack2_1__ = this__;
    frame__.stack2_9__ = frame__.stack2_1__->tentacleTextures;
    stack2_4__ = System_Collections_Generic_List_MTexture__get_Count(frame__.stack2_9__);
    stack2_3__ = (float)stack2_4__;
    stack1_9__ = Monocle_Calc_NextFloat__System_Random_System_Single(frame__.stack1_12__, stack2_3__);
    stack0_8__->TentacleFrame = stack1_9__;
    stack0_4__ = j;
    stack1_5__ = 1;
    stack0_4__ = stack0_4__ + stack1_5__;
    j = stack0_4__;
IL_01bc:
    stack0_4__ = j;
    frame__.stack1_7__ = this__;
    frame__.stack1_10__ = frame__.stack1_7__->spikes;
    stack1_4__ = (uintptr_t)frame__.stack1_10__->Length;
    stack1_5__ = (int32_t)stack1_4__;
    if (stack0_4__ < stack1_5__) goto IL_00be;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.TriggerSpikes.OnShake(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TriggerSpikes_OnShake__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TriggerSpikes* stack0_0__;
    Celeste_TriggerSpikes* stack1_0__;
} Celeste_TriggerSpikes_OnShake__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TriggerSpikes_OnShake__Microsoft_Xna_Framework_Vector2(Celeste_TriggerSpikes* this__, Microsoft_Xna_Framework_Vector2 amount)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TriggerSpikes_OnShake__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->shakeOffset;
    stack2_0__ = amount;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    frame__.stack0_0__->shakeOffset = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.TriggerSpikes.UpSafeBlockCheck(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TriggerSpikes_UpSafeBlockCheck__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* stack0_1__;
    Celeste_TriggerSpikes* stack0_3__;
    il2c_arraytype(Celeste_TriggerSpikes_SpikeInfo)* stack0_4__;
    Celeste_Player* stack1_0__;
    Celeste_TriggerSpikes* stack1_4__;
    il2c_arraytype(Celeste_TriggerSpikes_SpikeInfo)* stack1_5__;
} Celeste_TriggerSpikes_UpSafeBlockCheck__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_TriggerSpikes_UpSafeBlockCheck__Celeste_Player(Celeste_TriggerSpikes* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;
    int32_t num2 = 0;
    int32_t num3 = 0;
    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    float stack0_2__;
    Celeste_TriggerSpikes_SpikeInfo* stack0_5__;
    Celeste_Facings stack1_1__;
    int32_t stack1_2__;
    float stack1_3__;
    uintptr_t stack1_6__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TriggerSpikes_UpSafeBlockCheck__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 8;
    frame__.stack1_0__ = player;
    stack1_1__ = frame__.stack1_0__->Facing;
    stack0_0__ = stack0_0__ * stack1_1__;
    num = stack0_0__;
    frame__.stack0_1__ = player;
    stack0_2__ = Monocle_Entity_get_Left((Monocle_Entity*)frame__.stack0_1__);
    stack1_2__ = num;
    stack1_3__ = (float)stack1_2__;
    stack0_2__ = stack0_2__ + stack1_3__;
    frame__.stack1_4__ = this__;
    stack1_3__ = Monocle_Entity_get_Left((Monocle_Entity*)frame__.stack1_4__);
    stack0_2__ = stack0_2__ - stack1_3__;
    stack1_3__ = 4.0f;
    stack0_2__ = stack0_2__ / stack1_3__;
    stack0_0__ = (int32_t)stack0_2__;
    num2 = stack0_0__;
    frame__.stack0_1__ = player;
    stack0_2__ = Monocle_Entity_get_Right((Monocle_Entity*)frame__.stack0_1__);
    stack1_2__ = num;
    stack1_3__ = (float)stack1_2__;
    stack0_2__ = stack0_2__ + stack1_3__;
    frame__.stack1_4__ = this__;
    stack1_3__ = Monocle_Entity_get_Left((Monocle_Entity*)frame__.stack1_4__);
    stack0_2__ = stack0_2__ - stack1_3__;
    stack1_3__ = 4.0f;
    stack0_2__ = stack0_2__ / stack1_3__;
    stack0_0__ = (int32_t)stack0_2__;
    num3 = stack0_0__;
    stack0_0__ = num3;
    stack1_2__ = 0;
    if (stack0_0__ < stack1_2__) goto IL_0048;
    stack0_0__ = num2;
    frame__.stack1_4__ = this__;
    frame__.stack1_5__ = frame__.stack1_4__->spikes;
    stack1_6__ = (uintptr_t)frame__.stack1_5__->Length;
    stack1_2__ = (int32_t)stack1_6__;
    if (stack0_0__ < stack1_2__) goto IL_004a;
IL_0048:
    stack0_0__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_0__);
IL_004a:
    stack0_0__ = num2;
    stack1_2__ = 0;
    stack0_0__ = System_Math_Max__System_Int32_System_Int32(stack0_0__, stack1_2__);
    num2 = stack0_0__;
    stack0_0__ = num3;
    frame__.stack1_4__ = this__;
    frame__.stack1_5__ = frame__.stack1_4__->spikes;
    stack1_6__ = (uintptr_t)frame__.stack1_5__->Length;
    stack1_2__ = (int32_t)stack1_6__;
    stack2_0__ = 1;
    stack1_2__ = stack1_2__ - stack2_0__;
    stack0_0__ = System_Math_Min__System_Int32_System_Int32(stack0_0__, stack1_2__);
    num3 = stack0_0__;
    stack0_0__ = num2;
    i = stack0_0__;
    goto IL_0085;
IL_0067:
    frame__.stack0_3__ = this__;
    frame__.stack0_4__ = frame__.stack0_3__->spikes;
    stack1_2__ = i;
    stack0_5__ = il2c_array_itemptr(frame__.stack0_4__, Celeste_TriggerSpikes_SpikeInfo, stack1_2__);
    stack0_2__ = stack0_5__->Lerp;
    stack1_3__ = 1.0f;
    if (!(stack0_2__ >= stack1_3__)) goto IL_0081;
    stack0_0__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_0__);
IL_0081:
    stack0_0__ = i;
    stack1_2__ = 1;
    stack0_0__ = stack0_0__ + stack1_2__;
    i = stack0_0__;
IL_0085:
    stack0_0__ = i;
    stack1_2__ = num3;
    if (stack0_0__ <= stack1_2__) goto IL_0067;
    stack0_0__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.TriggerSpikes.SideSafeBlockCheck(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TriggerSpikes_SideSafeBlockCheck__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* stack0_0__;
    Celeste_TriggerSpikes* stack0_3__;
    il2c_arraytype(Celeste_TriggerSpikes_SpikeInfo)* stack0_4__;
    Celeste_TriggerSpikes* stack1_0__;
    il2c_arraytype(Celeste_TriggerSpikes_SpikeInfo)* stack1_3__;
} Celeste_TriggerSpikes_SideSafeBlockCheck__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_TriggerSpikes_SideSafeBlockCheck__Celeste_Player(Celeste_TriggerSpikes* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;
    int32_t num2 = 0;
    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    int32_t stack0_2__;
    Celeste_TriggerSpikes_SpikeInfo* stack0_5__;
    float stack1_1__;
    int32_t stack1_2__;
    uintptr_t stack1_4__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TriggerSpikes_SideSafeBlockCheck__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = player;
    stack0_1__ = Monocle_Entity_get_Top((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_Top((Monocle_Entity*)frame__.stack1_0__);
    stack0_1__ = stack0_1__ - stack1_1__;
    stack1_1__ = 4.0f;
    stack0_1__ = stack0_1__ / stack1_1__;
    stack0_2__ = (int32_t)stack0_1__;
    num = stack0_2__;
    frame__.stack0_0__ = player;
    stack0_1__ = Monocle_Entity_get_Bottom((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_Top((Monocle_Entity*)frame__.stack1_0__);
    stack0_1__ = stack0_1__ - stack1_1__;
    stack1_1__ = 4.0f;
    stack0_1__ = stack0_1__ / stack1_1__;
    stack0_2__ = (int32_t)stack0_1__;
    num2 = stack0_2__;
    stack0_2__ = num2;
    stack1_2__ = 0;
    if (stack0_2__ < stack1_2__) goto IL_0039;
    stack0_2__ = num;
    frame__.stack1_0__ = this__;
    frame__.stack1_3__ = frame__.stack1_0__->spikes;
    stack1_4__ = (uintptr_t)frame__.stack1_3__->Length;
    stack1_2__ = (int32_t)stack1_4__;
    if (stack0_2__ < stack1_2__) goto IL_003b;
IL_0039:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
IL_003b:
    stack0_2__ = num;
    stack1_2__ = 0;
    stack0_2__ = System_Math_Max__System_Int32_System_Int32(stack0_2__, stack1_2__);
    num = stack0_2__;
    stack0_2__ = num2;
    frame__.stack1_0__ = this__;
    frame__.stack1_3__ = frame__.stack1_0__->spikes;
    stack1_4__ = (uintptr_t)frame__.stack1_3__->Length;
    stack1_2__ = (int32_t)stack1_4__;
    stack2_0__ = 1;
    stack1_2__ = stack1_2__ - stack2_0__;
    stack0_2__ = System_Math_Min__System_Int32_System_Int32(stack0_2__, stack1_2__);
    num2 = stack0_2__;
    stack0_2__ = num;
    i = stack0_2__;
    goto IL_0076;
IL_0058:
    frame__.stack0_3__ = this__;
    frame__.stack0_4__ = frame__.stack0_3__->spikes;
    stack1_2__ = i;
    stack0_5__ = il2c_array_itemptr(frame__.stack0_4__, Celeste_TriggerSpikes_SpikeInfo, stack1_2__);
    stack0_1__ = stack0_5__->Lerp;
    stack1_1__ = 1.0f;
    if (!(stack0_1__ >= stack1_1__)) goto IL_0072;
    stack0_2__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
IL_0072:
    stack0_2__ = i;
    stack1_2__ = 1;
    stack0_2__ = stack0_2__ + stack1_2__;
    i = stack0_2__;
IL_0076:
    stack0_2__ = i;
    stack1_2__ = num2;
    if (stack0_2__ <= stack1_2__) goto IL_0058;
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.TriggerSpikes.OnCollide(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TriggerSpikes_OnCollide__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TriggerSpikes* stack0_0__;
    il2c_arraytype(Celeste_TriggerSpikes_SpikeInfo)* stack0_2__;
    Celeste_Player* stack1_0__;
    Celeste_TriggerSpikes* stack1_2__;
    il2c_arraytype(Celeste_TriggerSpikes_SpikeInfo)* stack1_3__;
    Celeste_TriggerSpikes* stack2_2__;
} Celeste_TriggerSpikes_OnCollide__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TriggerSpikes_OnCollide__Celeste_Player(Celeste_TriggerSpikes* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t minIndex = 0;
    int32_t maxIndex = 0;
    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_TriggerSpikes_SpikeInfo* stack0_3__;
    bool stack0_4__;
    int32_t stack1_1__;
    uintptr_t stack1_4__;
    int32_t* stack2_0__;
    int32_t stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    int32_t* stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TriggerSpikes_OnCollide__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = player;
    stack2_0__ = &minIndex;
    stack3_0__ = &maxIndex;
    Celeste_TriggerSpikes_GetPlayerCollideIndex__Celeste_Player_System_Int32_REF_System_Int32_REF(frame__.stack0_0__, frame__.stack1_0__, stack2_0__, stack3_0__);
    stack0_1__ = maxIndex;
    stack1_1__ = 0;
    if (stack0_1__ < stack1_1__) goto IL_0059;
    stack0_1__ = minIndex;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->spikes;
    stack1_4__ = (uintptr_t)frame__.stack1_3__->Length;
    stack1_1__ = (int32_t)stack1_4__;
    if (stack0_1__ >= stack1_1__) goto IL_0059;
    stack0_1__ = minIndex;
    stack1_1__ = 0;
    stack0_1__ = System_Math_Max__System_Int32_System_Int32(stack0_1__, stack1_1__);
    minIndex = stack0_1__;
    stack0_1__ = maxIndex;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->spikes;
    stack1_4__ = (uintptr_t)frame__.stack1_3__->Length;
    stack1_1__ = (int32_t)stack1_4__;
    stack2_1__ = 1;
    stack1_1__ = stack1_1__ - stack2_1__;
    stack0_1__ = System_Math_Min__System_Int32_System_Int32(stack0_1__, stack1_1__);
    maxIndex = stack0_1__;
    stack0_1__ = minIndex;
    i = stack0_1__;
    goto IL_003b;
IL_0037:
    stack0_1__ = i;
    stack1_1__ = 1;
    stack0_1__ = stack0_1__ + stack1_1__;
    i = stack0_1__;
IL_003b:
    stack0_1__ = i;
    stack1_1__ = maxIndex;
    if (stack0_1__ > stack1_1__) goto IL_0059;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->spikes;
    stack1_1__ = i;
    stack0_3__ = il2c_array_itemptr(frame__.stack0_2__, Celeste_TriggerSpikes_SpikeInfo, stack1_1__);
    frame__.stack1_0__ = player;
    frame__.stack2_2__ = this__;
    stack2_3__ = frame__.stack2_2__->outwards;
    stack0_4__ = Celeste_TriggerSpikes_SpikeInfo_OnPlayer__Celeste_Player_Microsoft_Xna_Framework_Vector2(stack0_3__, frame__.stack1_0__, stack2_3__);
    if (stack0_4__ == false) goto IL_0037;
IL_0059:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.TriggerSpikes.GetPlayerCollideIndex(Celeste.Player,System.Int32&,System.Int32&)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TriggerSpikes_GetPlayerCollideIndex__Celeste_Player_System_Int32_REF_System_Int32_REF_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TriggerSpikes* stack0_1__;
    Celeste_Player* stack0_3__;
    Celeste_Player* stack1_3__;
    Celeste_TriggerSpikes* stack2_1__;
} Celeste_TriggerSpikes_GetPlayerCollideIndex__Celeste_Player_System_Int32_REF_System_Int32_REF_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TriggerSpikes_GetPlayerCollideIndex__Celeste_Player_System_Int32_REF_System_Int32_REF(Celeste_TriggerSpikes* this__, Celeste_Player* player, int32_t* minIndex, int32_t* maxIndex)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    Celeste_TriggerSpikes_Directions local1__;
    memset(&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t* stack0_0__;
    Celeste_TriggerSpikes_Directions stack0_2__;
    Microsoft_Xna_Framework_Vector2* stack0_4__;
    float stack0_5__;
    int32_t* stack1_0__;
    int32_t stack1_1__;
    float stack1_2__;
    int32_t stack2_0__;
    float stack2_2__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TriggerSpikes_GetPlayerCollideIndex__Celeste_Player_System_Int32_REF_System_Int32_REF_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = minIndex;
    stack1_0__ = maxIndex;
    stack2_0__ = -1;
    stack3_0__ = stack2_0__;
    local0__ = stack3_0__;
    *stack1_0__ = stack2_0__;
    stack1_1__ = local0__;
    *stack0_0__ = stack1_1__;
    frame__.stack0_1__ = this__;
    stack0_2__ = frame__.stack0_1__->direction;
    local1__ = stack0_2__;
    stack0_2__ = local1__;
    if ((uint32_t)stack0_2__ == 0u) goto IL_0026;
    if ((uint32_t)stack0_2__ == 1u) goto IL_0068;
    if ((uint32_t)stack0_2__ == 2u) goto IL_00aa;
    if ((uint32_t)stack0_2__ == 3u) goto IL_00e9;
    il2c_return_unlink(&frame__);
IL_0026:
    frame__.stack0_3__ = player;
    stack0_4__ = &frame__.stack0_3__->Speed;
    stack0_5__ = stack0_4__->Y;
    stack1_2__ = 0.0f;
    if (!(stack0_5__ >= stack1_2__)) goto IL_0127;
    stack0_0__ = minIndex;
    frame__.stack1_3__ = player;
    stack1_2__ = Monocle_Entity_get_Left((Monocle_Entity*)frame__.stack1_3__);
    frame__.stack2_1__ = this__;
    stack2_2__ = Monocle_Entity_get_Left((Monocle_Entity*)frame__.stack2_1__);
    stack1_2__ = stack1_2__ - stack2_2__;
    stack2_2__ = 4.0f;
    stack1_2__ = stack1_2__ / stack2_2__;
    stack1_1__ = (int32_t)stack1_2__;
    *stack0_0__ = stack1_1__;
    stack0_0__ = maxIndex;
    frame__.stack1_3__ = player;
    stack1_2__ = Monocle_Entity_get_Right((Monocle_Entity*)frame__.stack1_3__);
    frame__.stack2_1__ = this__;
    stack2_2__ = Monocle_Entity_get_Left((Monocle_Entity*)frame__.stack2_1__);
    stack1_2__ = stack1_2__ - stack2_2__;
    stack2_2__ = 4.0f;
    stack1_2__ = stack1_2__ / stack2_2__;
    stack1_1__ = (int32_t)stack1_2__;
    *stack0_0__ = stack1_1__;
    il2c_return_unlink(&frame__);
IL_0068:
    frame__.stack0_3__ = player;
    stack0_4__ = &frame__.stack0_3__->Speed;
    stack0_5__ = stack0_4__->Y;
    stack1_2__ = 0.0f;
    if (!(stack0_5__ <= stack1_2__)) goto IL_0127;
    stack0_0__ = minIndex;
    frame__.stack1_3__ = player;
    stack1_2__ = Monocle_Entity_get_Left((Monocle_Entity*)frame__.stack1_3__);
    frame__.stack2_1__ = this__;
    stack2_2__ = Monocle_Entity_get_Left((Monocle_Entity*)frame__.stack2_1__);
    stack1_2__ = stack1_2__ - stack2_2__;
    stack2_2__ = 4.0f;
    stack1_2__ = stack1_2__ / stack2_2__;
    stack1_1__ = (int32_t)stack1_2__;
    *stack0_0__ = stack1_1__;
    stack0_0__ = maxIndex;
    frame__.stack1_3__ = player;
    stack1_2__ = Monocle_Entity_get_Right((Monocle_Entity*)frame__.stack1_3__);
    frame__.stack2_1__ = this__;
    stack2_2__ = Monocle_Entity_get_Left((Monocle_Entity*)frame__.stack2_1__);
    stack1_2__ = stack1_2__ - stack2_2__;
    stack2_2__ = 4.0f;
    stack1_2__ = stack1_2__ / stack2_2__;
    stack1_1__ = (int32_t)stack1_2__;
    *stack0_0__ = stack1_1__;
    il2c_return_unlink(&frame__);
IL_00aa:
    frame__.stack0_3__ = player;
    stack0_4__ = &frame__.stack0_3__->Speed;
    stack0_5__ = stack0_4__->X;
    stack1_2__ = 0.0f;
    if (!(stack0_5__ >= stack1_2__)) goto IL_0127;
    stack0_0__ = minIndex;
    frame__.stack1_3__ = player;
    stack1_2__ = Monocle_Entity_get_Top((Monocle_Entity*)frame__.stack1_3__);
    frame__.stack2_1__ = this__;
    stack2_2__ = Monocle_Entity_get_Top((Monocle_Entity*)frame__.stack2_1__);
    stack1_2__ = stack1_2__ - stack2_2__;
    stack2_2__ = 4.0f;
    stack1_2__ = stack1_2__ / stack2_2__;
    stack1_1__ = (int32_t)stack1_2__;
    *stack0_0__ = stack1_1__;
    stack0_0__ = maxIndex;
    frame__.stack1_3__ = player;
    stack1_2__ = Monocle_Entity_get_Bottom((Monocle_Entity*)frame__.stack1_3__);
    frame__.stack2_1__ = this__;
    stack2_2__ = Monocle_Entity_get_Top((Monocle_Entity*)frame__.stack2_1__);
    stack1_2__ = stack1_2__ - stack2_2__;
    stack2_2__ = 4.0f;
    stack1_2__ = stack1_2__ / stack2_2__;
    stack1_1__ = (int32_t)stack1_2__;
    *stack0_0__ = stack1_1__;
    il2c_return_unlink(&frame__);
IL_00e9:
    frame__.stack0_3__ = player;
    stack0_4__ = &frame__.stack0_3__->Speed;
    stack0_5__ = stack0_4__->X;
    stack1_2__ = 0.0f;
    if (!(stack0_5__ <= stack1_2__)) goto IL_0127;
    stack0_0__ = minIndex;
    frame__.stack1_3__ = player;
    stack1_2__ = Monocle_Entity_get_Top((Monocle_Entity*)frame__.stack1_3__);
    frame__.stack2_1__ = this__;
    stack2_2__ = Monocle_Entity_get_Top((Monocle_Entity*)frame__.stack2_1__);
    stack1_2__ = stack1_2__ - stack2_2__;
    stack2_2__ = 4.0f;
    stack1_2__ = stack1_2__ / stack2_2__;
    stack1_1__ = (int32_t)stack1_2__;
    *stack0_0__ = stack1_1__;
    stack0_0__ = maxIndex;
    frame__.stack1_3__ = player;
    stack1_2__ = Monocle_Entity_get_Bottom((Monocle_Entity*)frame__.stack1_3__);
    frame__.stack2_1__ = this__;
    stack2_2__ = Monocle_Entity_get_Top((Monocle_Entity*)frame__.stack2_1__);
    stack1_2__ = stack1_2__ - stack2_2__;
    stack2_2__ = 4.0f;
    stack1_2__ = stack1_2__ / stack2_2__;
    stack1_1__ = (int32_t)stack1_2__;
    *stack0_0__ = stack1_1__;
IL_0127:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.TriggerSpikes.PlayerCheck(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TriggerSpikes_PlayerCheck__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* player;
    Celeste_TriggerSpikes* stack0_0__;
    Celeste_Player* stack0_1__;
    Celeste_Player* stack1_0__;
} Celeste_TriggerSpikes_PlayerCheck__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_TriggerSpikes_PlayerCheck__System_Int32(Celeste_TriggerSpikes* this__, int32_t spikeIndex)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t minIndex = 0;
    int32_t maxIndex = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    int32_t stack1_1__;
    int32_t* stack2_0__;
    int32_t stack2_1__;
    int32_t* stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TriggerSpikes_PlayerCheck__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_CollideFirst_Player_((Monocle_Entity*)frame__.stack0_0__);
    frame__.player = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.player;
    if (frame__.stack0_1__ == NULL) goto IL_0027;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = frame__.player;
    stack2_0__ = &minIndex;
    stack3_0__ = &maxIndex;
    Celeste_TriggerSpikes_GetPlayerCollideIndex__Celeste_Player_System_Int32_REF_System_Int32_REF(frame__.stack0_0__, frame__.stack1_0__, stack2_0__, stack3_0__);
    stack0_2__ = minIndex;
    stack1_1__ = spikeIndex;
    stack2_1__ = 1;
    stack1_1__ = stack1_1__ + stack2_1__;
    if (stack0_2__ > stack1_1__) goto IL_0025;
    stack0_2__ = maxIndex;
    stack1_1__ = spikeIndex;
    stack2_1__ = 1;
    stack1_1__ = stack1_1__ - stack2_1__;
    stack0_2__ = (int32_t)stack0_2__ < (int32_t)stack1_1__;
    stack1_1__ = 0;
    stack0_2__ = (int32_t)stack0_2__ == (int32_t)stack1_1__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
IL_0025:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
IL_0027:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.TriggerSpikes.GetSize(Celeste.EntityData,Celeste.TriggerSpikes.Directions)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TriggerSpikes_GetSize__Celeste_EntityData_Celeste_TriggerSpikes_Directions_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_EntityData* stack0_1__;
} Celeste_TriggerSpikes_GetSize__Celeste_EntityData_Celeste_TriggerSpikes_Directions_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_TriggerSpikes_GetSize__Celeste_EntityData_Celeste_TriggerSpikes_Directions(Celeste_EntityData* data, Celeste_TriggerSpikes_Directions dir)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_TriggerSpikes_Directions stack0_0__;
    int32_t stack0_2__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TriggerSpikes_GetSize__Celeste_EntityData_Celeste_TriggerSpikes_Directions_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = dir;
    stack1_0__ = 1;
    if ((uint32_t)stack0_0__ <= (uint32_t)stack1_0__) goto IL_000b;
    frame__.stack0_1__ = data;
    stack0_2__ = frame__.stack0_1__->Height;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000b:
    frame__.stack0_1__ = data;
    stack0_2__ = frame__.stack0_1__->Width;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.TriggerSpikes.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TriggerSpikes_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TriggerSpikes* stack0_0__;
    il2c_arraytype(Celeste_TriggerSpikes_SpikeInfo)* stack0_2__;
    Celeste_TriggerSpikes* stack1_0__;
    il2c_arraytype(Celeste_TriggerSpikes_SpikeInfo)* stack1_1__;
} Celeste_TriggerSpikes_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TriggerSpikes_Update(Celeste_TriggerSpikes* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_TriggerSpikes_SpikeInfo* stack0_3__;
    uintptr_t stack1_2__;
    int32_t stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TriggerSpikes_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    stack0_1__ = 0;
    i = stack0_1__;
    goto IL_001f;
IL_000a:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->spikes;
    stack1_3__ = i;
    stack0_3__ = il2c_array_itemptr(frame__.stack0_2__, Celeste_TriggerSpikes_SpikeInfo, stack1_3__);
    Celeste_TriggerSpikes_SpikeInfo_Update(stack0_3__);
    stack0_1__ = i;
    stack1_3__ = 1;
    stack0_1__ = stack0_1__ + stack1_3__;
    i = stack0_1__;
IL_001f:
    stack0_1__ = i;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->spikes;
    stack1_2__ = (uintptr_t)frame__.stack1_1__->Length;
    stack1_3__ = (int32_t)stack1_2__;
    if (stack0_1__ < stack1_3__) goto IL_000a;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.TriggerSpikes.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TriggerSpikes_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TriggerSpikes* stack0_0__;
    System_Collections_Generic_List_MTexture_* stack0_2__;
    il2c_arraytype(Celeste_TriggerSpikes_SpikeInfo)* stack0_6__;
    Monocle_MTexture* stack0_9__;
    Celeste_TriggerSpikes* stack1_0__;
    il2c_arraytype(Celeste_TriggerSpikes_SpikeInfo)* stack1_4__;
    Monocle_MTexture* stack1_9__;
    Celeste_TriggerSpikes* stack2_0__;
    Celeste_TriggerSpikes* stack3_3__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack3_4__;
    Celeste_TriggerSpikes* stack4_2__;
    il2c_arraytype(Celeste_TriggerSpikes_SpikeInfo)* stack4_3__;
} Celeste_TriggerSpikes_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TriggerSpikes_Render(Celeste_TriggerSpikes* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    int32_t count = 0;
    Microsoft_Xna_Framework_Vector2 one;
    memset(&one, 0x00, sizeof one);
    Microsoft_Xna_Framework_Vector2 justify;
    memset(&justify, 0x00, sizeof justify);
    int32_t i = 0;
    Microsoft_Xna_Framework_Vector2 val2;
    memset(&val2, 0x00, sizeof val2);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_1__;
    int32_t stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack0_4__;
    Celeste_TriggerSpikes_Directions stack0_5__;
    Celeste_TriggerSpikes_SpikeInfo* stack0_7__;
    bool stack0_8__;
    Microsoft_Xna_Framework_Vector2* stack1_1__;
    float stack1_2__;
    int32_t stack1_3__;
    uintptr_t stack1_5__;
    Celeste_TriggerSpikes_SpikeInfo* stack1_6__;
    double stack1_7__;
    Microsoft_Xna_Framework_Vector2 stack1_8__;
    Microsoft_Xna_Framework_Vector2* stack2_1__;
    float stack2_2__;
    int32_t stack2_3__;
    Microsoft_Xna_Framework_Vector2 stack2_4__;
    int32_t stack3_0__;
    float stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    Microsoft_Xna_Framework_Color stack3_5__;
    int32_t stack4_0__;
    Microsoft_Xna_Framework_Color stack4_1__;
    Celeste_TriggerSpikes_SpikeInfo* stack4_4__;
    Microsoft_Xna_Framework_Vector2 stack4_5__;
    int32_t stack5_0__;
    Microsoft_Xna_Framework_Vector2 stack5_1__;
    float stack5_2__;
    float stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TriggerSpikes_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 12 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity_Render((Monocle_Entity*)frame__.stack0_0__);
    stack0_1__ = &val;
    memset(stack0_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_1__ = &val;
    frame__.stack1_0__ = this__;
    stack1_1__ = &frame__.stack1_0__->outwards;
    stack1_2__ = stack1_1__->Y;
    stack1_2__ = System_Math_Abs__System_Single(stack1_2__);
    frame__.stack2_0__ = this__;
    stack2_1__ = &frame__.stack2_0__->outwards;
    stack2_2__ = stack2_1__->X;
    stack2_2__ = System_Math_Abs__System_Single(stack2_2__);
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_1__, stack1_2__, stack2_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->tentacleTextures;
    stack0_3__ = System_Collections_Generic_List_MTexture__get_Count(frame__.stack0_2__);
    count = stack0_3__;
    stack0_4__ = Microsoft_Xna_Framework_Vector2_get_One();
    one = stack0_4__;
    stack0_1__ = &justify;
    memset(stack0_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_1__ = &justify;
    stack1_2__ = 0.0f;
    stack2_2__ = 0.5f;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_1__, stack1_2__, stack2_2__);
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->direction;
    stack1_3__ = 2;
    if (stack0_5__ != stack1_3__) goto IL_0077;
    stack0_1__ = &one;
    stack1_2__ = -1.0f;
    stack0_1__->X = stack1_2__;
    goto IL_008b;
IL_0077:
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->direction;
    if (stack0_5__ != 0) goto IL_008b;
    stack0_1__ = &one;
    stack1_2__ = -1.0f;
    stack0_1__->Y = stack1_2__;
IL_008b:
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->direction;
    if (stack0_5__ == 0) goto IL_009c;
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->direction;
    stack1_3__ = 1;
    if (stack0_5__ != stack1_3__) goto IL_00ad;
IL_009c:
    stack0_1__ = &justify;
    stack1_2__ = 0.5f;
    stack2_2__ = 0.0f;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_1__, stack1_2__, stack2_2__);
IL_00ad:
    stack0_3__ = 0;
    i = stack0_3__;
    goto IL_0152;
IL_00b5:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->spikes;
    stack1_3__ = i;
    stack0_7__ = il2c_array_itemptr(frame__.stack0_6__, Celeste_TriggerSpikes_SpikeInfo, stack1_3__);
    stack0_8__ = stack0_7__->Triggered;
    if (stack0_8__ != false) goto IL_014c;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->tentacleTextures;
    frame__.stack1_0__ = this__;
    frame__.stack1_4__ = frame__.stack1_0__->spikes;
    stack2_3__ = i;
    stack1_6__ = il2c_array_itemptr(frame__.stack1_4__, Celeste_TriggerSpikes_SpikeInfo, stack2_3__);
    stack1_2__ = stack1_6__->TentacleFrame;
    stack2_3__ = count;
    stack2_2__ = (float)stack2_3__;
    stack1_7__ = il2c_fmod(stack1_2__, stack2_2__);
    stack1_3__ = (int32_t)stack1_7__;
    frame__.stack0_9__ = System_Collections_Generic_List_MTexture__get_Item__System_Int32(frame__.stack0_2__, stack1_3__);
    frame__.stack1_0__ = this__;
    stack1_8__ = frame__.stack1_0__->Position;
    stack2_4__ = val;
    stack3_0__ = 2;
    stack4_0__ = i;
    stack5_0__ = 4;
    stack4_0__ = stack4_0__ * stack5_0__;
    stack3_0__ = stack3_0__ + stack4_0__;
    stack3_1__ = (float)stack3_0__;
    stack2_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_4__, stack3_1__);
    stack1_8__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_8__, stack2_4__);
    val2 = stack1_8__;
    frame__.stack1_9__ = frame__.stack0_9__;
    stack2_4__ = val2;
    stack3_2__ = val;
    stack2_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_4__, stack3_2__);
    stack3_2__ = justify;
    stack4_1__ = Microsoft_Xna_Framework_Color_get_Black();
    stack5_1__ = one;
    stack6_0__ = 0.0f;
    Monocle_MTexture_DrawJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack1_9__, stack2_4__, stack3_2__, stack4_1__, stack5_1__, stack6_0__);
    stack1_8__ = val2;
    stack2_4__ = justify;
    frame__.stack3_3__ = this__;
    frame__.stack3_4__ = frame__.stack3_3__->tentacleColors;
    frame__.stack4_2__ = this__;
    frame__.stack4_3__ = frame__.stack4_2__->spikes;
    stack5_0__ = i;
    stack4_4__ = il2c_array_itemptr(frame__.stack4_3__, Celeste_TriggerSpikes_SpikeInfo, stack5_0__);
    stack4_0__ = stack4_4__->TentacleColor;
    stack3_5__ = il2c_array_item(frame__.stack3_4__, Microsoft_Xna_Framework_Color, stack4_0__);
    stack4_5__ = one;
    stack5_2__ = 0.0f;
    Monocle_MTexture_DrawJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_9__, stack1_8__, stack2_4__, stack3_5__, stack4_5__, stack5_2__);
IL_014c:
    stack0_3__ = i;
    stack1_3__ = 1;
    stack0_3__ = stack0_3__ + stack1_3__;
    i = stack0_3__;
IL_0152:
    stack0_3__ = i;
    frame__.stack1_0__ = this__;
    frame__.stack1_4__ = frame__.stack1_0__->spikes;
    stack1_5__ = (uintptr_t)frame__.stack1_4__->Length;
    stack1_3__ = (int32_t)stack1_5__;
    if (stack0_3__ < stack1_3__) goto IL_00b5;
    frame__.stack0_0__ = this__;
    Celeste_TriggerSpikes_RenderSpikes(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.TriggerSpikes.RenderSpikes()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TriggerSpikes_RenderSpikes_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TriggerSpikes* stack0_2__;
    il2c_arraytype(Celeste_TriggerSpikes_SpikeInfo)* stack0_3__;
    System_Collections_Generic_List_MTexture_* stack0_6__;
    Monocle_MTexture* stack0_7__;
    Celeste_TriggerSpikes* stack1_0__;
    il2c_arraytype(Celeste_TriggerSpikes_SpikeInfo)* stack1_3__;
    Celeste_TriggerSpikes* stack2_0__;
    Celeste_TriggerSpikes* stack4_0__;
    il2c_arraytype(Celeste_TriggerSpikes_SpikeInfo)* stack4_1__;
    Celeste_TriggerSpikes* stack5_1__;
    il2c_arraytype(Celeste_TriggerSpikes_SpikeInfo)* stack5_2__;
} Celeste_TriggerSpikes_RenderSpikes_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TriggerSpikes_RenderSpikes(Celeste_TriggerSpikes* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    int32_t i = 0;
    Microsoft_Xna_Framework_Vector2 position;
    memset(&position, 0x00, sizeof position);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_0__;
    int32_t stack0_1__;
    Celeste_TriggerSpikes_SpikeInfo* stack0_4__;
    bool stack0_5__;
    Microsoft_Xna_Framework_Vector2* stack1_1__;
    float stack1_2__;
    uintptr_t stack1_4__;
    int32_t stack1_5__;
    Celeste_TriggerSpikes_SpikeInfo* stack1_6__;
    Microsoft_Xna_Framework_Vector2 stack1_7__;
    Microsoft_Xna_Framework_Vector2* stack2_1__;
    float stack2_2__;
    int32_t stack2_3__;
    Microsoft_Xna_Framework_Vector2 stack2_4__;
    Microsoft_Xna_Framework_Color stack2_5__;
    float stack3_0__;
    int32_t stack3_1__;
    Celeste_TriggerSpikes_SpikeInfo* stack4_2__;
    float stack4_3__;
    int32_t stack4_4__;
    int32_t stack5_0__;
    Celeste_TriggerSpikes_SpikeInfo* stack5_3__;
    float stack5_4__;
    int32_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TriggerSpikes_RenderSpikes_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = &val;
    memset(stack0_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack0_0__ = &val;
    frame__.stack1_0__ = this__;
    stack1_1__ = &frame__.stack1_0__->outwards;
    stack1_2__ = stack1_1__->Y;
    stack1_2__ = System_Math_Abs__System_Single(stack1_2__);
    frame__.stack2_0__ = this__;
    stack2_1__ = &frame__.stack2_0__->outwards;
    stack2_2__ = stack2_1__->X;
    stack2_2__ = System_Math_Abs__System_Single(stack2_2__);
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack0_0__, stack1_2__, stack2_2__);
    stack0_1__ = 0;
    i = stack0_1__;
    goto IL_00f1;
IL_0036:
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->spikes;
    stack1_5__ = i;
    stack0_4__ = il2c_array_itemptr(frame__.stack0_3__, Celeste_TriggerSpikes_SpikeInfo, stack1_5__);
    stack0_5__ = stack0_4__->Triggered;
    if (stack0_5__ == false) goto IL_00ed;
    frame__.stack0_2__ = this__;
    frame__.stack0_6__ = frame__.stack0_2__->dustTextures;
    frame__.stack1_0__ = this__;
    frame__.stack1_3__ = frame__.stack1_0__->spikes;
    stack2_3__ = i;
    stack1_6__ = il2c_array_itemptr(frame__.stack1_3__, Celeste_TriggerSpikes_SpikeInfo, stack2_3__);
    stack1_5__ = stack1_6__->TextureIndex;
    frame__.stack0_7__ = System_Collections_Generic_List_MTexture__get_Item__System_Int32(frame__.stack0_6__, stack1_5__);
    frame__.stack1_0__ = this__;
    stack1_7__ = frame__.stack1_0__->Position;
    frame__.stack2_0__ = this__;
    stack2_4__ = frame__.stack2_0__->outwards;
    stack3_0__ = -4.0f;
    frame__.stack4_0__ = this__;
    frame__.stack4_1__ = frame__.stack4_0__->spikes;
    stack5_0__ = i;
    stack4_2__ = il2c_array_itemptr(frame__.stack4_1__, Celeste_TriggerSpikes_SpikeInfo, stack5_0__);
    stack4_3__ = stack4_2__->Lerp;
    frame__.stack5_1__ = this__;
    frame__.stack5_2__ = frame__.stack5_1__->spikes;
    stack6_0__ = i;
    stack5_3__ = il2c_array_itemptr(frame__.stack5_2__, Celeste_TriggerSpikes_SpikeInfo, stack6_0__);
    stack5_0__ = stack5_3__->DustOutDistance;
    stack5_4__ = (float)stack5_0__;
    stack4_3__ = stack4_3__ * stack5_4__;
    stack3_0__ = stack3_0__ + stack4_3__;
    stack2_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_4__, stack3_0__);
    stack1_7__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_7__, stack2_4__);
    stack2_4__ = val;
    stack3_1__ = 2;
    stack4_4__ = i;
    stack5_0__ = 4;
    stack4_4__ = stack4_4__ * stack5_0__;
    stack3_1__ = stack3_1__ + stack4_4__;
    stack3_0__ = (float)stack3_1__;
    stack2_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_4__, stack3_0__);
    stack1_7__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_7__, stack2_4__);
    position = stack1_7__;
    stack1_7__ = position;
    stack2_5__ = Microsoft_Xna_Framework_Color_get_White();
    stack3_0__ = 0.5f;
    frame__.stack4_0__ = this__;
    frame__.stack4_1__ = frame__.stack4_0__->spikes;
    stack5_0__ = i;
    stack4_2__ = il2c_array_itemptr(frame__.stack4_1__, Celeste_TriggerSpikes_SpikeInfo, stack5_0__);
    stack4_3__ = stack4_2__->Lerp;
    stack3_0__ = stack3_0__ * stack4_3__;
    frame__.stack4_0__ = this__;
    frame__.stack4_1__ = frame__.stack4_0__->spikes;
    stack5_0__ = i;
    stack4_2__ = il2c_array_itemptr(frame__.stack4_1__, Celeste_TriggerSpikes_SpikeInfo, stack5_0__);
    stack4_3__ = stack4_2__->TextureRotation;
    Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single(frame__.stack0_7__, stack1_7__, stack2_5__, stack3_0__, stack4_3__);
IL_00ed:
    stack0_1__ = i;
    stack1_5__ = 1;
    stack0_1__ = stack0_1__ + stack1_5__;
    i = stack0_1__;
IL_00f1:
    stack0_1__ = i;
    frame__.stack1_0__ = this__;
    frame__.stack1_3__ = frame__.stack1_0__->spikes;
    stack1_4__ = (uintptr_t)frame__.stack1_3__->Length;
    stack1_5__ = (int32_t)stack1_4__;
    if (stack0_1__ < stack1_5__) goto IL_0036;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.TriggerSpikes.IsRiding(Celeste.Solid)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TriggerSpikes_IsRiding__Celeste_Solid_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TriggerSpikes* stack0_0__;
    Celeste_Solid* stack1_0__;
    Celeste_TriggerSpikes* stack2_0__;
} Celeste_TriggerSpikes_IsRiding__Celeste_Solid_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_TriggerSpikes_IsRiding__Celeste_Solid(Celeste_TriggerSpikes* this__, Celeste_Solid* solid)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    bool local0__ = false;
    Celeste_TriggerSpikes_Directions local1__;
    memset(&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_TriggerSpikes_Directions stack0_1__;
    bool stack0_2__;
    int32_t stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TriggerSpikes_IsRiding__Celeste_Solid_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->direction;
    local1__ = stack0_1__;
    stack0_1__ = local1__;
    if ((uint32_t)stack0_1__ == 0u) goto IL_001f;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0039;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0053;
    if ((uint32_t)stack0_1__ == 3u) goto IL_006d;
    goto IL_0087;
IL_001f:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = solid;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Position;
    stack3_0__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_0__);
    stack0_2__ = Monocle_Entity_CollideCheckOutside__Monocle_Entity_Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_0__, stack2_1__);
    local0__ = stack0_2__;
    goto IL_0089;
IL_0039:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = solid;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Position;
    stack3_0__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_0__);
    stack0_2__ = Monocle_Entity_CollideCheckOutside__Monocle_Entity_Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_0__, stack2_1__);
    local0__ = stack0_2__;
    goto IL_0089;
IL_0053:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = solid;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Position;
    stack3_0__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_0__);
    stack0_2__ = Monocle_Entity_CollideCheckOutside__Monocle_Entity_Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_0__, stack2_1__);
    local0__ = stack0_2__;
    goto IL_0089;
IL_006d:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = solid;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Position;
    stack3_0__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_0__);
    stack0_2__ = Monocle_Entity_CollideCheckOutside__Monocle_Entity_Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_0__, stack2_1__);
    local0__ = stack0_2__;
    goto IL_0089;
IL_0087:
    stack0_3__ = 0;
    local0__ = (bool)stack0_3__;
IL_0089:
    stack0_2__ = local0__;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.TriggerSpikes.IsRiding(Celeste.JumpThru)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TriggerSpikes_IsRiding__Celeste_JumpThru_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TriggerSpikes* stack0_0__;
    Celeste_JumpThru* stack1_0__;
    Celeste_TriggerSpikes* stack2_0__;
} Celeste_TriggerSpikes_IsRiding__Celeste_JumpThru_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_TriggerSpikes_IsRiding__Celeste_JumpThru(Celeste_TriggerSpikes* this__, Celeste_JumpThru* jumpThru)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_TriggerSpikes_Directions stack0_1__;
    int32_t stack0_2__;
    bool stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TriggerSpikes_IsRiding__Celeste_JumpThru_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->direction;
    if (stack0_1__ == 0) goto IL_000a;
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
IL_000a:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = jumpThru;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Position;
    stack3_0__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_0__);
    stack0_3__ = Monocle_Entity_CollideCheck__Monocle_Entity_Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_0__, stack2_1__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_TriggerSpikes_VTABLE_DECL__ Celeste_TriggerSpikes_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_TriggerSpikes_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_TriggerSpikes_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_TriggerSpikes_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_TriggerSpikes_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_TriggerSpikes, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_TriggerSpikes_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_TriggerSpikes, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_TriggerSpikes, "Celeste.TriggerSpikes", IL2C_TYPE_REFERENCE, sizeof(Celeste_TriggerSpikes), Monocle_Entity, 9, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_TriggerSpikes, Celeste_TriggerSpikes_Directions, direction)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_TriggerSpikes, Microsoft_Xna_Framework_Vector2, outwards)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_TriggerSpikes, Microsoft_Xna_Framework_Vector2, offset)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TriggerSpikes, pc)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_TriggerSpikes, Microsoft_Xna_Framework_Vector2, shakeOffset)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TriggerSpikes, spikes)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TriggerSpikes, dustTextures)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TriggerSpikes, tentacleTextures)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TriggerSpikes, tentacleColors)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_TriggerSpikes, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_TriggerSpikes, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.TriggerSpikes

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.TriggerSpikes.SpikeInfo

extern /* public sealed */ void Celeste_TriggerSpikes_SpikeInfo_Update(Celeste_TriggerSpikes_SpikeInfo* this__);
extern /* public sealed */ bool Celeste_TriggerSpikes_SpikeInfo_PlayerCheck(Celeste_TriggerSpikes_SpikeInfo* this__);
extern /* public sealed */ bool Celeste_TriggerSpikes_SpikeInfo_OnPlayer__Celeste_Player_Microsoft_Xna_Framework_Vector2(Celeste_TriggerSpikes_SpikeInfo* this__, Celeste_Player* player, Microsoft_Xna_Framework_Vector2 outwards);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.TriggerSpikes.SpikeInfo

///////////////////////////////////////
// [3] Celeste.TriggerSpikes.SpikeInfo.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TriggerSpikes_SpikeInfo_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_3__;
    FMOD_Studio_EventInstance* stack0_4__;
} Celeste_TriggerSpikes_SpikeInfo_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_TriggerSpikes_SpikeInfo_Update(Celeste_TriggerSpikes_SpikeInfo* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_TriggerSpikes_SpikeInfo* stack0_0__;
    bool stack0_1__;
    float stack0_2__;
    float stack1_0__;
    Celeste_TriggerSpikes_SpikeInfo* stack1_1__;
    int32_t stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    float stack2_0__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TriggerSpikes_SpikeInfo_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack0_1__ = stack0_0__->Triggered;
    if (stack0_1__ == false) goto IL_0099;
    stack0_0__ = this__;
    stack0_2__ = stack0_0__->DelayTimer;
    stack1_0__ = 0.0f;
    if (!(stack0_2__ > stack1_0__)) goto IL_005f;
    stack0_0__ = this__;
    stack1_1__ = this__;
    stack1_0__ = stack1_1__->DelayTimer;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_0__ = stack1_0__ - stack2_0__;
    stack0_0__->DelayTimer = stack1_0__;
    stack0_0__ = this__;
    stack0_2__ = stack0_0__->DelayTimer;
    stack1_0__ = 0.0f;
    if (!(stack0_2__ <= stack1_0__)) goto IL_0080;
    stack0_0__ = this__;
    stack0_1__ = Celeste_TriggerSpikes_SpikeInfo_PlayerCheck(stack0_0__);
    if (stack0_1__ == false) goto IL_004c;
    stack0_0__ = this__;
    stack1_0__ = 0.05f;
    stack0_0__->DelayTimer = stack1_0__;
    goto IL_0080;
IL_004c:
    frame__.stack0_3__ = Scan_string4829__;
    stack1_1__ = this__;
    stack1_3__ = stack1_1__->WorldPosition;
    frame__.stack0_4__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_3__, stack1_3__);
    goto IL_0080;
IL_005f:
    stack0_0__ = this__;
    stack1_1__ = this__;
    stack1_0__ = stack1_1__->Lerp;
    stack2_0__ = 1.0f;
    stack3_0__ = 8.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_0__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_0__, stack2_0__, stack3_0__);
    stack0_0__->Lerp = stack1_0__;
IL_0080:
    stack0_0__ = this__;
    stack1_1__ = this__;
    stack1_0__ = stack1_1__->TextureRotation;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = 1.2f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack0_0__->TextureRotation = stack1_0__;
    il2c_return_unlink(&frame__);
IL_0099:
    stack0_0__ = this__;
    stack1_1__ = this__;
    stack1_0__ = stack1_1__->Lerp;
    stack2_0__ = 0.0f;
    stack3_0__ = 4.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_0__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_0__, stack2_0__, stack3_0__);
    stack0_0__->Lerp = stack1_0__;
    stack0_0__ = this__;
    stack1_1__ = this__;
    stack1_0__ = stack1_1__->TentacleFrame;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = 12.0f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack0_0__->TentacleFrame = stack1_0__;
    stack0_0__ = this__;
    stack0_2__ = stack0_0__->Lerp;
    stack1_0__ = 0.0f;
    if (!(stack0_2__ <= stack1_0__)) goto IL_00e6;
    stack0_0__ = this__;
    stack1_2__ = 0;
    stack0_0__->Triggered = (bool)stack1_2__;
IL_00e6:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.TriggerSpikes.SpikeInfo.PlayerCheck()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TriggerSpikes_SpikeInfo_PlayerCheck_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TriggerSpikes* stack0_1__;
} Celeste_TriggerSpikes_SpikeInfo_PlayerCheck_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_TriggerSpikes_SpikeInfo_PlayerCheck(Celeste_TriggerSpikes_SpikeInfo* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_TriggerSpikes_SpikeInfo* stack0_0__;
    bool stack0_2__;
    Celeste_TriggerSpikes_SpikeInfo* stack1_0__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TriggerSpikes_SpikeInfo_PlayerCheck_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    frame__.stack0_1__ = stack0_0__->Parent;
    stack1_0__ = this__;
    stack1_1__ = stack1_0__->Index;
    stack0_2__ = Celeste_TriggerSpikes_PlayerCheck__System_Int32(frame__.stack0_1__, stack1_1__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.TriggerSpikes.SpikeInfo.OnPlayer(Celeste.Player,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_TriggerSpikes_SpikeInfo_OnPlayer__Celeste_Player_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_2__;
    FMOD_Studio_EventInstance* stack0_3__;
    Celeste_Player* stack0_5__;
    Celeste_PlayerDeadBody* stack0_6__;
} Celeste_TriggerSpikes_SpikeInfo_OnPlayer__Celeste_Player_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_TriggerSpikes_SpikeInfo_OnPlayer__Celeste_Player_Microsoft_Xna_Framework_Vector2(Celeste_TriggerSpikes_SpikeInfo* this__, Celeste_Player* player, Microsoft_Xna_Framework_Vector2 outwards)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_TriggerSpikes_SpikeInfo* stack0_0__;
    bool stack0_1__;
    float stack0_4__;
    int32_t stack0_7__;
    Celeste_TriggerSpikes_SpikeInfo* stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    int32_t stack1_2__;
    float stack1_3__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_TriggerSpikes_SpikeInfo_OnPlayer__Celeste_Player_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack0_1__ = stack0_0__->Triggered;
    if (stack0_1__ != false) goto IL_0038;
    frame__.stack0_2__ = Scan_string4833__;
    stack1_0__ = this__;
    stack1_1__ = stack1_0__->WorldPosition;
    frame__.stack0_3__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_2__, stack1_1__);
    stack0_0__ = this__;
    stack1_2__ = 1;
    stack0_0__->Triggered = (bool)stack1_2__;
    stack0_0__ = this__;
    stack1_3__ = 0.4f;
    stack0_0__->DelayTimer = stack1_3__;
    stack0_0__ = this__;
    stack1_3__ = 6.0f;
    stack0_0__->RetractTimer = stack1_3__;
    goto IL_0051;
IL_0038:
    stack0_0__ = this__;
    stack0_4__ = stack0_0__->Lerp;
    stack1_3__ = 1.0f;
    if (!(stack0_4__ >= stack1_3__)) goto IL_0051;
    frame__.stack0_5__ = player;
    stack1_1__ = outwards;
    stack2_0__ = 0;
    stack3_0__ = 1;
    frame__.stack0_6__ = Celeste_Player_Die__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean(frame__.stack0_5__, stack1_1__, (bool)stack2_0__, (bool)stack3_0__);
    stack0_7__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_7__);
IL_0051:
    stack0_7__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_7__);
}

//////////////////////
// [7] Runtime helpers:

// [7-12] Trampoline virtual function: Celeste.TriggerSpikes.SpikeInfo.Update()
static void Celeste_TriggerSpikes_SpikeInfo_Update__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    Celeste_TriggerSpikes_SpikeInfo* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, Celeste_TriggerSpikes_SpikeInfo);
    return Celeste_TriggerSpikes_SpikeInfo_Update(pUnboxedValue__);
}

// [7-12] Trampoline virtual function: Celeste.TriggerSpikes.SpikeInfo.PlayerCheck()
static bool Celeste_TriggerSpikes_SpikeInfo_PlayerCheck__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    Celeste_TriggerSpikes_SpikeInfo* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, Celeste_TriggerSpikes_SpikeInfo);
    return Celeste_TriggerSpikes_SpikeInfo_PlayerCheck(pUnboxedValue__);
}

// [7-12] Trampoline virtual function: Celeste.TriggerSpikes.SpikeInfo.OnPlayer(Celeste.Player,Microsoft.Xna.Framework.Vector2)
static bool Celeste_TriggerSpikes_SpikeInfo_OnPlayer__Celeste_Player_Microsoft_Xna_Framework_Vector2__Trampoline_VFunc__(System_ValueType* this__, Celeste_Player* player, Microsoft_Xna_Framework_Vector2 outwards)
{
    il2c_assert(this__ != NULL);

    Celeste_TriggerSpikes_SpikeInfo* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, Celeste_TriggerSpikes_SpikeInfo);
    return Celeste_TriggerSpikes_SpikeInfo_OnPlayer__Celeste_Player_Microsoft_Xna_Framework_Vector2(pUnboxedValue__, player, outwards);
}

// [7-10-1] VTable (Not defined, same as System.ValueType)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_TriggerSpikes_SpikeInfo, "Celeste.TriggerSpikes+SpikeInfo", IL2C_TYPE_VALUE, sizeof(Celeste_TriggerSpikes_SpikeInfo), System_ValueType, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_TriggerSpikes_SpikeInfo, Parent)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_TriggerSpikes_SpikeInfo, Microsoft_Xna_Framework_Vector2, WorldPosition)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
