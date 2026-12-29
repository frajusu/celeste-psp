// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.DustStaticSpinner

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.DustStaticSpinner

extern /* private */ void Celeste_DustStaticSpinner_OnShake__Microsoft_Xna_Framework_Vector2(Celeste_DustStaticSpinner* this__, Microsoft_Xna_Framework_Vector2 pos);
extern /* private */ bool Celeste_DustStaticSpinner_IsRiding__Celeste_Solid(Celeste_DustStaticSpinner* this__, Celeste_Solid* solid);
extern /* private */ void Celeste_DustStaticSpinner_OnPlayer__Celeste_Player(Celeste_DustStaticSpinner* this__, Celeste_Player* player);
extern /* private */ void Celeste_DustStaticSpinner_OnHoldable__Celeste_Holdable(Celeste_DustStaticSpinner* this__, Celeste_Holdable* h);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_DustStaticSpinner_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_DustStaticSpinner_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ParticleType* P_Move;
} Celeste_DustStaticSpinner_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static float Celeste_DustStaticSpinner_ParticleInterval = 0.0f;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_DustStaticSpinner__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_DustStaticSpinner_TYPE_INITIALIZER_INFORMATION__, &Celeste_DustStaticSpinner_STATIC_FIELDS__, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Monocle_ParticleType** Celeste_DustStaticSpinner_P_Move_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_DustStaticSpinner_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_DustStaticSpinner__TryIntialize__();
    }
    return &Celeste_DustStaticSpinner_STATIC_FIELDS__.P_Move;
}

float* Celeste_DustStaticSpinner_ParticleInterval_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_DustStaticSpinner_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_DustStaticSpinner__TryIntialize__();
    }
    return &Celeste_DustStaticSpinner_ParticleInterval;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.DustStaticSpinner

///////////////////////////////////////
// [3] Celeste.DustStaticSpinner..ctor(Microsoft.Xna.Framework.Vector2,System.Boolean,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DustStaticSpinner__ctor__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DustGraphic* local0__;
    Celeste_DustStaticSpinner* stack0_0__;
    System_Random* stack1_0__;
    il2c_arraytype(Monocle_Collider)* stack1_4__;
    Monocle_ColliderList* stack1_5__;
    Celeste_DustStaticSpinner* stack1_6__;
    System_Action_Player_* stack1_7__;
    Celeste_PlayerCollider* stack1_8__;
    System_Action_Holdable_* stack1_9__;
    Celeste_HoldableCollider* stack1_10__;
    Celeste_LedgeBlocker* stack1_12__;
    Celeste_DustGraphic* stack1_13__;
    Celeste_StaticMover* stack1_14__;
    il2c_arraytype(Monocle_Collider)* stack2_0__;
    Celeste_DustGraphic* stack2_4__;
    Celeste_StaticMover* stack2_5__;
    Celeste_DustGraphic* stack3_2__;
    Celeste_DustStaticSpinner* stack3_3__;
    System_Action_Vector2_* stack3_4__;
    System_Func_Solid_Boolean_* stack3_5__;
    Monocle_Circle* stack4_1__;
    Monocle_Hitbox* stack4_2__;
} Celeste_DustStaticSpinner__ctor__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DustStaticSpinner__ctor__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean(Celeste_DustStaticSpinner* this__, Microsoft_Xna_Framework_Vector2 position, bool attachToSolid, bool ignoreSolids)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    int32_t stack1_3__;
    untyped_ptr stack1_11__;
    intptr_t stack2_1__;
    untyped_ptr stack2_2__;
    bool stack2_3__;
    int32_t stack3_0__;
    untyped_ptr stack3_1__;
    float stack4_0__;
    int32_t stack4_3__;
    intptr_t stack4_4__;
    float stack5_0__;
    float stack6_0__;
    float stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DustStaticSpinner__ctor__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 22 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = *Monocle_Calc_Random_REF__;
    stack1_1__ = Monocle_Calc_NextFloat__System_Random(frame__.stack1_0__);
    frame__.stack0_0__->offset = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = position;
    Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_3__ = 2;
    frame__.stack1_4__ = il2c_new_array(Monocle_Collider, stack1_3__);
    frame__.stack2_0__ = frame__.stack1_4__;
    stack3_0__ = 0;
    stack4_0__ = 6.0f;
    stack5_0__ = 0.0f;
    stack6_0__ = 0.0f;
    frame__.stack4_1__ = il2c_get_uninitialized_object(Monocle_Circle);
    Monocle_Circle__ctor__System_Single_System_Single_System_Single(frame__.stack4_1__, stack4_0__, stack5_0__, stack6_0__);
    il2c_array_item(frame__.stack2_0__, Monocle_Collider*, stack3_0__) = (Monocle_Collider*)frame__.stack4_1__;
    frame__.stack2_0__ = frame__.stack1_4__;
    stack3_0__ = 1;
    stack4_0__ = 16.0f;
    stack5_0__ = 4.0f;
    stack6_0__ = -8.0f;
    stack7_0__ = -3.0f;
    frame__.stack4_2__ = il2c_get_uninitialized_object(Monocle_Hitbox);
    Monocle_Hitbox__ctor__System_Single_System_Single_System_Single_System_Single(frame__.stack4_2__, stack4_0__, stack5_0__, stack6_0__, stack7_0__);
    il2c_array_item(frame__.stack2_0__, Monocle_Collider*, stack3_0__) = (Monocle_Collider*)frame__.stack4_2__;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Monocle_ColliderList);
    Monocle_ColliderList__ctor__System_Array__Monocle_Collider(frame__.stack1_5__, frame__.stack1_4__);
    Monocle_Entity_set_Collider__Monocle_Collider((Monocle_Entity*)frame__.stack0_0__, (Monocle_Collider*)frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    stack2_1__ = (intptr_t)Celeste_DustStaticSpinner_OnPlayer__Celeste_Player;
    frame__.stack1_7__ = il2c_new_delegate(System_Action_Player_, (System_Object*)frame__.stack1_6__, stack2_1__);
    stack2_2__ = NULL;
    stack3_1__ = NULL;
    frame__.stack1_8__ = il2c_get_uninitialized_object(Celeste_PlayerCollider);
    Celeste_PlayerCollider__ctor__System_Action_Player__Monocle_Collider_Monocle_Collider(frame__.stack1_8__, frame__.stack1_7__, (Monocle_Collider*)stack2_2__, (Monocle_Collider*)stack3_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    stack2_1__ = (intptr_t)Celeste_DustStaticSpinner_OnHoldable__Celeste_Holdable;
    frame__.stack1_9__ = il2c_new_delegate(System_Action_Holdable_, (System_Object*)frame__.stack1_6__, stack2_1__);
    stack2_2__ = NULL;
    frame__.stack1_10__ = il2c_get_uninitialized_object(Celeste_HoldableCollider);
    Celeste_HoldableCollider__ctor__System_Action_Holdable__Monocle_Collider(frame__.stack1_10__, frame__.stack1_9__, (Monocle_Collider*)stack2_2__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_10__);
    frame__.stack0_0__ = this__;
    stack1_11__ = NULL;
    frame__.stack1_12__ = il2c_get_uninitialized_object(Celeste_LedgeBlocker);
    Celeste_LedgeBlocker__ctor__System_Func_Player_Boolean_(frame__.stack1_12__, (System_Func_Player_Boolean_*)stack1_11__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_12__);
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = this__;
    stack2_3__ = ignoreSolids;
    stack3_0__ = 1;
    stack4_3__ = 1;
    frame__.stack2_4__ = il2c_get_uninitialized_object(Celeste_DustGraphic);
    Celeste_DustGraphic__ctor__System_Boolean_System_Boolean_System_Boolean(frame__.stack2_4__, stack2_3__, (bool)stack3_0__, (bool)stack4_3__);
    frame__.stack3_2__ = frame__.stack2_4__;
    frame__.local0__ = frame__.stack3_2__;
    frame__.stack1_6__->Sprite = frame__.stack2_4__;
    frame__.stack1_13__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_13__);
    frame__.stack0_0__ = this__;
    stack1_3__ = -50;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_3__);
    stack0_1__ = attachToSolid;
    if (stack0_1__ == false) goto IL_00e9;
    frame__.stack0_0__ = this__;
    frame__.stack1_14__ = il2c_get_uninitialized_object(Celeste_StaticMover);
    Celeste_StaticMover__ctor(frame__.stack1_14__);
    frame__.stack2_5__ = frame__.stack1_14__;
    frame__.stack3_3__ = this__;
    stack4_4__ = (intptr_t)Celeste_DustStaticSpinner_OnShake__Microsoft_Xna_Framework_Vector2;
    frame__.stack3_4__ = il2c_new_delegate(System_Action_Vector2_, (System_Object*)frame__.stack3_3__, stack4_4__);
    frame__.stack2_5__->OnShake = frame__.stack3_4__;
    frame__.stack2_5__ = frame__.stack1_14__;
    frame__.stack3_3__ = this__;
    stack4_4__ = (intptr_t)Celeste_DustStaticSpinner_IsRiding__Celeste_Solid;
    frame__.stack3_5__ = il2c_new_delegate(System_Func_Solid_Boolean_, (System_Object*)frame__.stack3_3__, stack4_4__);
    frame__.stack2_5__->SolidChecker = frame__.stack3_5__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_14__);
IL_00e9:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.DustStaticSpinner..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DustStaticSpinner__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DustStaticSpinner* stack0_0__;
    Celeste_EntityData* stack1_0__;
    Celeste_EntityData* stack2_1__;
    System_String* stack3_0__;
} Celeste_DustStaticSpinner__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DustStaticSpinner__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_DustStaticSpinner* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    bool stack2_2__;
    int32_t stack3_1__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DustStaticSpinner__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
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
    frame__.stack3_0__ = Scan_string2304__;
    stack4_0__ = 0;
    stack2_2__ = Celeste_EntityData_Bool__System_String_System_Boolean(frame__.stack2_1__, frame__.stack3_0__, (bool)stack4_0__);
    stack3_1__ = 0;
    Celeste_DustStaticSpinner__ctor__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean(frame__.stack0_0__, stack1_1__, stack2_2__, (bool)stack3_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.DustStaticSpinner.ForceInstantiate()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DustStaticSpinner_ForceInstantiate_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DustStaticSpinner* stack0_0__;
    Celeste_DustGraphic* stack0_1__;
} Celeste_DustStaticSpinner_ForceInstantiate_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DustStaticSpinner_ForceInstantiate(Celeste_DustStaticSpinner* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DustStaticSpinner_ForceInstantiate_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Sprite;
    Celeste_DustGraphic_AddDustNodesIfInCamera(frame__.stack0_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.DustStaticSpinner.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DustStaticSpinner_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* entity;
    Celeste_DustStaticSpinner* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_DustGraphic* stack0_3__;
    Monocle_Tracker* stack0_4__;
    Celeste_Player* stack0_5__;
    Celeste_Player* stack1_1__;
    Celeste_DustStaticSpinner* stack2_0__;
} Celeste_DustStaticSpinner_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DustStaticSpinner_Update(Celeste_DustStaticSpinner* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    float stack1_0__;
    int32_t stack1_2__;
    float stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DustStaticSpinner_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    stack1_0__ = 0.05f;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->offset;
    stack0_2__ = Monocle_Scene_OnInterval__System_Single_System_Single(frame__.stack0_1__, stack1_0__, stack2_1__);
    if (stack0_2__ == false) goto IL_007a;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Sprite;
    stack0_2__ = Celeste_DustGraphic_get_Estableshed(frame__.stack0_3__);
    if (stack0_2__ == false) goto IL_007a;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_4__ = Monocle_Scene_get_Tracker(frame__.stack0_1__);
    frame__.stack0_5__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_4__);
    frame__.entity = frame__.stack0_5__;
    frame__.stack0_5__ = frame__.entity;
    if (frame__.stack0_5__ == NULL) goto IL_007a;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.entity;
    stack1_0__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack2_0__ = this__;
    stack2_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_0__);
    stack1_0__ = stack1_0__ - stack2_1__;
    stack1_0__ = System_Math_Abs__System_Single(stack1_0__);
    stack2_1__ = 128.0f;
    if (!(stack1_0__ < stack2_1__)) goto IL_0074;
    frame__.stack1_1__ = frame__.entity;
    stack1_0__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack2_0__ = this__;
    stack2_1__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack2_0__);
    stack1_0__ = stack1_0__ - stack2_1__;
    stack1_0__ = System_Math_Abs__System_Single(stack1_0__);
    stack2_1__ = 128.0f;
    stack1_2__ = ((float)stack1_0__ < (float)stack2_1__);
    goto IL_0075;
IL_0074:
    stack1_2__ = 0;
IL_0075:
    frame__.stack0_0__->Collidable = (bool)stack1_2__;
IL_007a:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.DustStaticSpinner.OnShake(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DustStaticSpinner_OnShake__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DustStaticSpinner* stack0_0__;
    Celeste_DustGraphic* stack0_1__;
} Celeste_DustStaticSpinner_OnShake__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DustStaticSpinner_OnShake__Microsoft_Xna_Framework_Vector2(Celeste_DustStaticSpinner* this__, Microsoft_Xna_Framework_Vector2 pos)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DustStaticSpinner_OnShake__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Sprite;
    stack1_0__ = pos;
    frame__.stack0_1__->Position = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.DustStaticSpinner.IsRiding(Celeste.Solid)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DustStaticSpinner_IsRiding__Celeste_Solid_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_DustStaticSpinner* stack0_0__;
    Celeste_Solid* stack1_0__;
} Celeste_DustStaticSpinner_IsRiding__Celeste_Solid_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_DustStaticSpinner_IsRiding__Celeste_Solid(Celeste_DustStaticSpinner* this__, Celeste_Solid* solid)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DustStaticSpinner_IsRiding__Celeste_Solid_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = solid;
    stack0_1__ = Monocle_Entity_CollideCheck__Monocle_Entity((Monocle_Entity*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_0__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.DustStaticSpinner.OnPlayer(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DustStaticSpinner_OnPlayer__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* stack0_0__;
    Celeste_PlayerDeadBody* stack0_1__;
    Celeste_DustStaticSpinner* stack0_2__;
    Celeste_DustGraphic* stack0_3__;
    Celeste_Player* stack1_0__;
    Celeste_DustStaticSpinner* stack2_0__;
} Celeste_DustStaticSpinner_OnPlayer__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DustStaticSpinner_OnPlayer__Celeste_Player(Celeste_DustStaticSpinner* this__, Celeste_Player* player)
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

    Celeste_DustStaticSpinner_OnPlayer__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = player;
    frame__.stack1_0__ = player;
    stack1_1__ = frame__.stack1_0__->Position;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Position;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_1__);
    stack1_1__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2(stack1_1__);
    stack2_2__ = 0;
    stack3_0__ = 1;
    frame__.stack0_1__ = Celeste_Player_Die__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean(frame__.stack0_0__, stack1_1__, (bool)stack2_2__, (bool)stack3_0__);
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->Sprite;
    Celeste_DustGraphic_OnHitPlayer(frame__.stack0_3__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.DustStaticSpinner.OnHoldable(Celeste.Holdable)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_DustStaticSpinner_OnHoldable__Celeste_Holdable_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Holdable* stack0_0__;
    Celeste_DustStaticSpinner* stack1_0__;
} Celeste_DustStaticSpinner_OnHoldable__Celeste_Holdable_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_DustStaticSpinner_OnHoldable__Celeste_Holdable(Celeste_DustStaticSpinner* this__, Celeste_Holdable* h)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_DustStaticSpinner_OnHoldable__Celeste_Holdable_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = h;
    frame__.stack1_0__ = this__;
    Celeste_Holdable_HitSpinner__Monocle_Entity(frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_DustStaticSpinner_VTABLE_DECL__ Celeste_DustStaticSpinner_VTABLE__ = {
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
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_DustStaticSpinner_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_DustStaticSpinner_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_DustStaticSpinner, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_DustStaticSpinner_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_DustStaticSpinner, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_DustStaticSpinner, "Celeste.DustStaticSpinner", IL2C_TYPE_REFERENCE, sizeof(Celeste_DustStaticSpinner), Monocle_Entity, 1, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_DustStaticSpinner, Sprite)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_DustStaticSpinner, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_DustStaticSpinner, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
