// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CrystalStaticSpinner

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.CrystalStaticSpinner

extern System_Collections_Generic_Dictionary_CrystalColor_String_** Celeste_CrystalStaticSpinner_fgTextureLookup_HANDLER__(void);
/* private static */ #define Celeste_CrystalStaticSpinner_fgTextureLookup_REF__ (Celeste_CrystalStaticSpinner_fgTextureLookup_HANDLER__())

extern System_Collections_Generic_Dictionary_CrystalColor_String_** Celeste_CrystalStaticSpinner_bgTextureLookup_HANDLER__(void);
/* private static */ #define Celeste_CrystalStaticSpinner_bgTextureLookup_REF__ (Celeste_CrystalStaticSpinner_bgTextureLookup_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CrystalStaticSpinner

extern /* private */ void Celeste_CrystalStaticSpinner_UpdateHue(Celeste_CrystalStaticSpinner* this__);
extern /* private */ bool Celeste_CrystalStaticSpinner_InView(Celeste_CrystalStaticSpinner* this__);
extern /* private */ void Celeste_CrystalStaticSpinner_CreateSprites(Celeste_CrystalStaticSpinner* this__);
extern /* private */ void Celeste_CrystalStaticSpinner_AddSprite__Microsoft_Xna_Framework_Vector2(Celeste_CrystalStaticSpinner* this__, Microsoft_Xna_Framework_Vector2 offset);
extern /* private */ bool Celeste_CrystalStaticSpinner_SolidCheck__Microsoft_Xna_Framework_Vector2(Celeste_CrystalStaticSpinner* this__, Microsoft_Xna_Framework_Vector2 position);
extern /* private */ void Celeste_CrystalStaticSpinner_ClearSprites(Celeste_CrystalStaticSpinner* this__);
extern /* private */ void Celeste_CrystalStaticSpinner_OnShake__Microsoft_Xna_Framework_Vector2(Celeste_CrystalStaticSpinner* this__, Microsoft_Xna_Framework_Vector2 pos);
extern /* private */ bool Celeste_CrystalStaticSpinner_IsRiding__Celeste_Solid(Celeste_CrystalStaticSpinner* this__, Celeste_Solid* solid);
extern /* private */ void Celeste_CrystalStaticSpinner_OnPlayer__Celeste_Player(Celeste_CrystalStaticSpinner* this__, Celeste_Player* player);
extern /* private */ void Celeste_CrystalStaticSpinner_OnHoldable__Celeste_Holdable(Celeste_CrystalStaticSpinner* this__, Celeste_Holdable* h);
extern /* private */ Microsoft_Xna_Framework_Color Celeste_CrystalStaticSpinner_GetHue__Microsoft_Xna_Framework_Vector2(Celeste_CrystalStaticSpinner* this__, Microsoft_Xna_Framework_Vector2 position);
static void Celeste_CrystalStaticSpinner__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_CrystalStaticSpinner_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_CrystalStaticSpinner_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ParticleType* P_Move;
    System_Collections_Generic_Dictionary_CrystalColor_String_* fgTextureLookup;
    System_Collections_Generic_Dictionary_CrystalColor_String_* bgTextureLookup;
} Celeste_CrystalStaticSpinner_STATIC_FIELDS__ = { NULL, 3, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static float Celeste_CrystalStaticSpinner_ParticleInterval = 0.0f;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_CrystalStaticSpinner__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_CrystalStaticSpinner_TYPE_INITIALIZER_INFORMATION__, &Celeste_CrystalStaticSpinner_STATIC_FIELDS__, Celeste_CrystalStaticSpinner__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Monocle_ParticleType** Celeste_CrystalStaticSpinner_P_Move_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_CrystalStaticSpinner_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_CrystalStaticSpinner__TryIntialize__();
    }
    return &Celeste_CrystalStaticSpinner_STATIC_FIELDS__.P_Move;
}

float* Celeste_CrystalStaticSpinner_ParticleInterval_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_CrystalStaticSpinner_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_CrystalStaticSpinner__TryIntialize__();
    }
    return &Celeste_CrystalStaticSpinner_ParticleInterval;
}

System_Collections_Generic_Dictionary_CrystalColor_String_** Celeste_CrystalStaticSpinner_fgTextureLookup_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_CrystalStaticSpinner_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_CrystalStaticSpinner__TryIntialize__();
    }
    return &Celeste_CrystalStaticSpinner_STATIC_FIELDS__.fgTextureLookup;
}

System_Collections_Generic_Dictionary_CrystalColor_String_** Celeste_CrystalStaticSpinner_bgTextureLookup_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_CrystalStaticSpinner_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_CrystalStaticSpinner__TryIntialize__();
    }
    return &Celeste_CrystalStaticSpinner_STATIC_FIELDS__.bgTextureLookup;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CrystalStaticSpinner

///////////////////////////////////////
// [3] Celeste.CrystalStaticSpinner..ctor(Microsoft.Xna.Framework.Vector2,System.Boolean,Celeste.CrystalColor)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CrystalStaticSpinner__ctor__Microsoft_Xna_Framework_Vector2_System_Boolean_Celeste_CrystalColor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CrystalStaticSpinner* stack0_0__;
    System_Random* stack1_0__;
    Monocle_BitTag* stack1_4__;
    il2c_arraytype(Monocle_Collider)* stack1_6__;
    Monocle_ColliderList* stack1_7__;
    Celeste_CrystalStaticSpinner* stack1_8__;
    System_Action_Player_* stack1_9__;
    Celeste_PlayerCollider* stack1_10__;
    System_Action_Holdable_* stack1_11__;
    Celeste_HoldableCollider* stack1_12__;
    Celeste_LedgeBlocker* stack1_14__;
    Celeste_StaticMover* stack1_16__;
    il2c_arraytype(Monocle_Collider)* stack2_0__;
    Celeste_StaticMover* stack2_3__;
    Celeste_CrystalStaticSpinner* stack3_2__;
    System_Action_Vector2_* stack3_3__;
    System_Func_Solid_Boolean_* stack3_4__;
    System_Action* stack3_5__;
    Monocle_Circle* stack4_1__;
    Monocle_Hitbox* stack4_2__;
} Celeste_CrystalStaticSpinner__ctor__Microsoft_Xna_Framework_Vector2_System_Boolean_Celeste_CrystalColor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CrystalStaticSpinner__ctor__Microsoft_Xna_Framework_Vector2_System_Boolean_Celeste_CrystalColor(Celeste_CrystalStaticSpinner* this__, Microsoft_Xna_Framework_Vector2 position, bool attachToSolid, Celeste_CrystalColor color)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    Celeste_CrystalColor stack1_3__;
    int32_t stack1_5__;
    untyped_ptr stack1_13__;
    bool stack1_15__;
    intptr_t stack2_1__;
    untyped_ptr stack2_2__;
    int32_t stack3_0__;
    untyped_ptr stack3_1__;
    float stack4_0__;
    intptr_t stack4_3__;
    float stack5_0__;
    float stack6_0__;
    float stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CrystalStaticSpinner__ctor__Microsoft_Xna_Framework_Vector2_System_Boolean_Celeste_CrystalColor_EXECUTION_FRAME__ frame__ =
        { NULL, 20 };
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
    stack1_3__ = color;
    frame__.stack0_0__->color = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = *Celeste_Tags_TransitionUpdate_REF__;
    stack1_5__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_4__);
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_5__);
    frame__.stack0_0__ = this__;
    stack1_5__ = 2;
    frame__.stack1_6__ = il2c_new_array(Monocle_Collider, stack1_5__);
    frame__.stack2_0__ = frame__.stack1_6__;
    stack3_0__ = 0;
    stack4_0__ = 6.0f;
    stack5_0__ = 0.0f;
    stack6_0__ = 0.0f;
    frame__.stack4_1__ = il2c_get_uninitialized_object(Monocle_Circle);
    Monocle_Circle__ctor__System_Single_System_Single_System_Single(frame__.stack4_1__, stack4_0__, stack5_0__, stack6_0__);
    il2c_array_item(frame__.stack2_0__, Monocle_Collider*, stack3_0__) = (Monocle_Collider*)frame__.stack4_1__;
    frame__.stack2_0__ = frame__.stack1_6__;
    stack3_0__ = 1;
    stack4_0__ = 16.0f;
    stack5_0__ = 4.0f;
    stack6_0__ = -8.0f;
    stack7_0__ = -3.0f;
    frame__.stack4_2__ = il2c_get_uninitialized_object(Monocle_Hitbox);
    Monocle_Hitbox__ctor__System_Single_System_Single_System_Single_System_Single(frame__.stack4_2__, stack4_0__, stack5_0__, stack6_0__, stack7_0__);
    il2c_array_item(frame__.stack2_0__, Monocle_Collider*, stack3_0__) = (Monocle_Collider*)frame__.stack4_2__;
    frame__.stack1_7__ = il2c_get_uninitialized_object(Monocle_ColliderList);
    Monocle_ColliderList__ctor__System_Array__Monocle_Collider(frame__.stack1_7__, frame__.stack1_6__);
    Monocle_Entity_set_Collider__Monocle_Collider((Monocle_Entity*)frame__.stack0_0__, (Monocle_Collider*)frame__.stack1_7__);
    frame__.stack0_0__ = this__;
    stack1_5__ = 0;
    frame__.stack0_0__->Visible = (bool)stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack1_8__ = this__;
    stack2_1__ = (intptr_t)Celeste_CrystalStaticSpinner_OnPlayer__Celeste_Player;
    frame__.stack1_9__ = il2c_new_delegate(System_Action_Player_, (System_Object*)frame__.stack1_8__, stack2_1__);
    stack2_2__ = NULL;
    stack3_1__ = NULL;
    frame__.stack1_10__ = il2c_get_uninitialized_object(Celeste_PlayerCollider);
    Celeste_PlayerCollider__ctor__System_Action_Player__Monocle_Collider_Monocle_Collider(frame__.stack1_10__, frame__.stack1_9__, (Monocle_Collider*)stack2_2__, (Monocle_Collider*)stack3_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_10__);
    frame__.stack0_0__ = this__;
    frame__.stack1_8__ = this__;
    stack2_1__ = (intptr_t)Celeste_CrystalStaticSpinner_OnHoldable__Celeste_Holdable;
    frame__.stack1_11__ = il2c_new_delegate(System_Action_Holdable_, (System_Object*)frame__.stack1_8__, stack2_1__);
    stack2_2__ = NULL;
    frame__.stack1_12__ = il2c_get_uninitialized_object(Celeste_HoldableCollider);
    Celeste_HoldableCollider__ctor__System_Action_Holdable__Monocle_Collider(frame__.stack1_12__, frame__.stack1_11__, (Monocle_Collider*)stack2_2__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_12__);
    frame__.stack0_0__ = this__;
    stack1_13__ = NULL;
    frame__.stack1_14__ = il2c_get_uninitialized_object(Celeste_LedgeBlocker);
    Celeste_LedgeBlocker__ctor__System_Func_Player_Boolean_(frame__.stack1_14__, (System_Func_Player_Boolean_*)stack1_13__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_14__);
    frame__.stack0_0__ = this__;
    stack1_5__ = -8500;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_5__);
    frame__.stack0_0__ = this__;
    stack1_15__ = attachToSolid;
    frame__.stack0_0__->AttachToSolid = stack1_15__;
    stack0_1__ = attachToSolid;
    if (stack0_1__ == false) goto IL_010c;
    frame__.stack0_0__ = this__;
    frame__.stack1_16__ = il2c_get_uninitialized_object(Celeste_StaticMover);
    Celeste_StaticMover__ctor(frame__.stack1_16__);
    frame__.stack2_3__ = frame__.stack1_16__;
    frame__.stack3_2__ = this__;
    stack4_3__ = (intptr_t)Celeste_CrystalStaticSpinner_OnShake__Microsoft_Xna_Framework_Vector2;
    frame__.stack3_3__ = il2c_new_delegate(System_Action_Vector2_, (System_Object*)frame__.stack3_2__, stack4_3__);
    frame__.stack2_3__->OnShake = frame__.stack3_3__;
    frame__.stack2_3__ = frame__.stack1_16__;
    frame__.stack3_2__ = this__;
    stack4_3__ = (intptr_t)Celeste_CrystalStaticSpinner_IsRiding__Celeste_Solid;
    frame__.stack3_4__ = il2c_new_delegate(System_Func_Solid_Boolean_, (System_Object*)frame__.stack3_2__, stack4_3__);
    frame__.stack2_3__->SolidChecker = frame__.stack3_4__;
    frame__.stack2_3__ = frame__.stack1_16__;
    frame__.stack3_2__ = this__;
    stack4_3__ = (intptr_t)Monocle_Entity_RemoveSelf;
    frame__.stack3_5__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack3_2__, stack4_3__);
    frame__.stack2_3__->OnDestroy = frame__.stack3_5__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_16__);
IL_010c:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = *Monocle_Calc_Random_REF__;
    stack1_5__ = frame__.stack1_0__->vptr0__->Next(frame__.stack1_0__);
    frame__.stack0_0__->randomSeed = stack1_5__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CrystalStaticSpinner..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2,Celeste.CrystalColor)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CrystalStaticSpinner__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_CrystalColor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CrystalStaticSpinner* stack0_0__;
    Celeste_EntityData* stack1_0__;
    Celeste_EntityData* stack2_1__;
    System_String* stack3_0__;
} Celeste_CrystalStaticSpinner__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_CrystalColor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CrystalStaticSpinner__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_CrystalColor(Celeste_CrystalStaticSpinner* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset, Celeste_CrystalColor color)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    bool stack2_2__;
    Celeste_CrystalColor stack3_1__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CrystalStaticSpinner__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_CrystalColor_EXECUTION_FRAME__ frame__ =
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
    stack3_1__ = color;
    Celeste_CrystalStaticSpinner__ctor__Microsoft_Xna_Framework_Vector2_System_Boolean_Celeste_CrystalColor(frame__.stack0_0__, stack1_1__, stack2_2__, stack3_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CrystalStaticSpinner.Awake(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CrystalStaticSpinner_Awake__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CrystalStaticSpinner* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Level* stack0_2__;
    Celeste_Session* stack0_3__;
    Monocle_Scene* stack1_0__;
    Celeste_CrystalStaticSpinner* stack1_2__;
    Celeste_CrystalStaticSpinner_CoreModeListener* stack1_3__;
} Celeste_CrystalStaticSpinner_Awake__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CrystalStaticSpinner_Awake__Monocle_Scene(Celeste_CrystalStaticSpinner* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_AreaKey* stack0_4__;
    int32_t stack0_5__;
    Celeste_Session_CoreModes stack0_6__;
    bool stack0_7__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CrystalStaticSpinner_Awake__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Awake__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_1__ = scene;
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    frame__.stack0_3__ = frame__.stack0_2__->Session;
    stack0_4__ = &frame__.stack0_3__->Area;
    stack0_5__ = stack0_4__->ID;
    stack1_1__ = 9;
    if (stack0_5__ != stack1_1__) goto IL_004a;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = il2c_get_uninitialized_object(Celeste_CrystalStaticSpinner_CoreModeListener);
    Celeste_CrystalStaticSpinner_CoreModeListener__ctor__Celeste_CrystalStaticSpinner(frame__.stack1_3__, frame__.stack1_2__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_3__);
    frame__.stack0_1__ = scene;
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    stack0_6__ = Celeste_Level_get_CoreMode(frame__.stack0_2__);
    stack1_1__ = 2;
    if (stack0_6__ != stack1_1__) goto IL_0043;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0;
    frame__.stack0_0__->color = (Celeste_CrystalColor)stack1_1__;
    goto IL_004a;
IL_0043:
    frame__.stack0_0__ = this__;
    stack1_1__ = 1;
    frame__.stack0_0__->color = (Celeste_CrystalColor)stack1_1__;
IL_004a:
    frame__.stack0_0__ = this__;
    stack0_7__ = Celeste_CrystalStaticSpinner_InView(frame__.stack0_0__);
    if (stack0_7__ == false) goto IL_0058;
    frame__.stack0_0__ = this__;
    Celeste_CrystalStaticSpinner_CreateSprites(frame__.stack0_0__);
IL_0058:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CrystalStaticSpinner.ForceInstantiate()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CrystalStaticSpinner_ForceInstantiate_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CrystalStaticSpinner* stack0_0__;
} Celeste_CrystalStaticSpinner_ForceInstantiate_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CrystalStaticSpinner_ForceInstantiate(Celeste_CrystalStaticSpinner* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CrystalStaticSpinner_ForceInstantiate_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_CrystalStaticSpinner_CreateSprites(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->Visible = (bool)stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CrystalStaticSpinner.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CrystalStaticSpinner_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* entity;
    Celeste_CrystalStaticSpinner* stack0_0__;
    Monocle_Scene* stack0_3__;
    Monocle_Tracker* stack0_4__;
    Celeste_Player* stack0_5__;
    Monocle_Entity* stack0_6__;
    Celeste_Player* stack1_2__;
    Celeste_CrystalStaticSpinner* stack1_3__;
    Celeste_CrystalStaticSpinner* stack2_0__;
} Celeste_CrystalStaticSpinner_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CrystalStaticSpinner_Update(Celeste_CrystalStaticSpinner* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Celeste_CrystalColor stack0_2__;
    int32_t stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    float stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CrystalStaticSpinner_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Visible;
    if (stack0_1__ != false) goto IL_0046;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->Collidable = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_CrystalStaticSpinner_InView(frame__.stack0_0__);
    if (stack0_1__ == false) goto IL_0101;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->Visible = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->expanded;
    if (stack0_1__ != false) goto IL_002f;
    frame__.stack0_0__ = this__;
    Celeste_CrystalStaticSpinner_CreateSprites(frame__.stack0_0__);
IL_002f:
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->color;
    stack1_0__ = 3;
    if (stack0_2__ != stack1_0__) goto IL_0101;
    frame__.stack0_0__ = this__;
    Celeste_CrystalStaticSpinner_UpdateHue(frame__.stack0_0__);
    goto IL_0101;
IL_0046:
    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->color;
    stack1_0__ = 3;
    if (stack0_2__ != stack1_0__) goto IL_0073;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    stack1_1__ = 0.08f;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->offset;
    stack0_1__ = Monocle_Scene_OnInterval__System_Single_System_Single(frame__.stack0_3__, stack1_1__, stack2_1__);
    if (stack0_1__ == false) goto IL_0073;
    frame__.stack0_0__ = this__;
    Celeste_CrystalStaticSpinner_UpdateHue(frame__.stack0_0__);
IL_0073:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    stack1_1__ = 0.25f;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->offset;
    stack0_1__ = Monocle_Scene_OnInterval__System_Single_System_Single(frame__.stack0_3__, stack1_1__, stack2_1__);
    if (stack0_1__ == false) goto IL_009a;
    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_CrystalStaticSpinner_InView(frame__.stack0_0__);
    if (stack0_1__ != false) goto IL_009a;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->Visible = (bool)stack1_0__;
IL_009a:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    stack1_1__ = 0.05f;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->offset;
    stack0_1__ = Monocle_Scene_OnInterval__System_Single_System_Single(frame__.stack0_3__, stack1_1__, stack2_1__);
    if (stack0_1__ == false) goto IL_0101;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_4__ = Monocle_Scene_get_Tracker(frame__.stack0_3__);
    frame__.stack0_5__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_4__);
    frame__.entity = frame__.stack0_5__;
    frame__.stack0_5__ = frame__.entity;
    if (frame__.stack0_5__ == NULL) goto IL_0101;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = frame__.entity;
    stack1_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_2__);
    frame__.stack2_0__ = this__;
    stack2_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_0__);
    stack1_1__ = stack1_1__ - stack2_1__;
    stack1_1__ = System_Math_Abs__System_Single(stack1_1__);
    stack2_1__ = 128.0f;
    if (!(stack1_1__ < stack2_1__)) goto IL_00fb;
    frame__.stack1_2__ = frame__.entity;
    stack1_1__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_2__);
    frame__.stack2_0__ = this__;
    stack2_1__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack2_0__);
    stack1_1__ = stack1_1__ - stack2_1__;
    stack1_1__ = System_Math_Abs__System_Single(stack1_1__);
    stack2_1__ = 128.0f;
    stack1_0__ = ((float)stack1_1__ < (float)stack2_1__);
    goto IL_00fc;
IL_00fb:
    stack1_0__ = 0;
IL_00fc:
    frame__.stack0_0__->Collidable = (bool)stack1_0__;
IL_0101:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->filler;
    if (frame__.stack0_6__ == NULL) goto IL_011a;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->filler;
    frame__.stack1_3__ = this__;
    stack1_4__ = frame__.stack1_3__->Position;
    frame__.stack0_6__->Position = stack1_4__;
IL_011a:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CrystalStaticSpinner.UpdateHue()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_CrystalStaticSpinner_UpdateHue_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_CrystalStaticSpinner_UpdateHue_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CrystalStaticSpinner_UpdateHue_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_IEnumerator_Component_* local0__;
    Monocle_Image* image;
    Monocle_Image* image2;
    Celeste_CrystalStaticSpinner* stack0_0__;
    Monocle_ComponentList* stack0_1__;
    System_Collections_Generic_IEnumerator_Component_* stack0_2__;
    Monocle_Component* stack0_4__;
    Monocle_Image* stack0_5__;
    Monocle_Entity* stack0_6__;
    Celeste_CrystalStaticSpinner* stack1_0__;
    Celeste_CrystalStaticSpinner* stack2_0__;
    Monocle_Image* stack3_0__;
} Celeste_CrystalStaticSpinner_UpdateHue_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CrystalStaticSpinner_UpdateHue(Celeste_CrystalStaticSpinner* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    Microsoft_Xna_Framework_Color stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CrystalStaticSpinner_UpdateHue_EXECUTION_FRAME__ frame__ =
        { NULL, 12 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Components((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_ComponentList_GetEnumerator(frame__.stack0_1__);
    frame__.local0__ = frame__.stack0_2__;
    il2c_try(nest0, Celeste_CrystalStaticSpinner_UpdateHue_ExceptionFilter0__)
    {
        goto IL_003a;
    IL_000e:
        frame__.stack0_2__ = frame__.local0__;
        frame__.stack0_4__ = frame__.stack0_2__->vptr0__->get_Current(il2c_adjusted_reference(frame__.stack0_2__));
        frame__.stack0_5__ = il2c_isinst(frame__.stack0_4__, Monocle_Image);
        frame__.image = frame__.stack0_5__;
        frame__.stack0_5__ = frame__.image;
        if (frame__.stack0_5__ == NULL) goto IL_003a;
        frame__.stack0_5__ = frame__.image;
        frame__.stack1_0__ = this__;
        frame__.stack2_0__ = this__;
        stack2_1__ = frame__.stack2_0__->Position;
        frame__.stack3_0__ = frame__.image;
        stack3_1__ = frame__.stack3_0__->Position;
        stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_1__);
        stack1_1__ = Celeste_CrystalStaticSpinner_GetHue__Microsoft_Xna_Framework_Vector2(frame__.stack1_0__, stack2_1__);
        frame__.stack0_5__->Color = stack1_1__;
    IL_003a:
        frame__.stack0_2__ = frame__.local0__;
        stack0_3__ = ((System_Collections_IEnumerator*)il2c_isinst__(frame__.stack0_2__, il2c_typeof(System_Collections_IEnumerator)))->vptr0__->MoveNext((System_Collections_IEnumerator*)il2c_adjusted_reference(frame__.stack0_2__));
        if (stack0_3__ != false) goto IL_000e;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        frame__.stack0_2__ = frame__.local0__;
        if (frame__.stack0_2__ == NULL) goto IL_004d;
        frame__.stack0_2__ = frame__.local0__;
        ((System_IDisposable*)il2c_isinst__(frame__.stack0_2__, il2c_typeof(System_IDisposable)))->vptr0__->Dispose((System_IDisposable*)il2c_adjusted_reference(frame__.stack0_2__));
    IL_004d:
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_004e);
    }
    il2c_end_try(nest0);
IL_004e:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->filler;
    if (frame__.stack0_6__ != NULL) goto IL_0057;
    il2c_return_unlink(&frame__);
IL_0057:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->filler;
    frame__.stack0_1__ = Monocle_Entity_get_Components(frame__.stack0_6__);
    frame__.stack0_2__ = Monocle_ComponentList_GetEnumerator(frame__.stack0_1__);
    frame__.local0__ = frame__.stack0_2__;
    il2c_try(nest0, Celeste_CrystalStaticSpinner_UpdateHue_ExceptionFilter1__)
    {
        goto IL_0096;
    IL_006a:
        frame__.stack0_2__ = frame__.local0__;
        frame__.stack0_4__ = frame__.stack0_2__->vptr0__->get_Current(il2c_adjusted_reference(frame__.stack0_2__));
        frame__.stack0_5__ = il2c_isinst(frame__.stack0_4__, Monocle_Image);
        frame__.image2 = frame__.stack0_5__;
        frame__.stack0_5__ = frame__.image2;
        if (frame__.stack0_5__ == NULL) goto IL_0096;
        frame__.stack0_5__ = frame__.image2;
        frame__.stack1_0__ = this__;
        frame__.stack2_0__ = this__;
        stack2_1__ = frame__.stack2_0__->Position;
        frame__.stack3_0__ = frame__.image2;
        stack3_1__ = frame__.stack3_0__->Position;
        stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_1__);
        stack1_1__ = Celeste_CrystalStaticSpinner_GetHue__Microsoft_Xna_Framework_Vector2(frame__.stack1_0__, stack2_1__);
        frame__.stack0_5__->Color = stack1_1__;
    IL_0096:
        frame__.stack0_2__ = frame__.local0__;
        stack0_3__ = ((System_Collections_IEnumerator*)il2c_isinst__(frame__.stack0_2__, il2c_typeof(System_Collections_IEnumerator)))->vptr0__->MoveNext((System_Collections_IEnumerator*)il2c_adjusted_reference(frame__.stack0_2__));
        if (stack0_3__ != false) goto IL_006a;
        il2c_leave(nest0, 1);
    }
    il2c_finally(nest0)
    {
        frame__.stack0_2__ = frame__.local0__;
        if (frame__.stack0_2__ == NULL) goto IL_00a9;
        frame__.stack0_2__ = frame__.local0__;
        ((System_IDisposable*)il2c_isinst__(frame__.stack0_2__, il2c_typeof(System_IDisposable)))->vptr0__->Dispose((System_IDisposable*)il2c_adjusted_reference(frame__.stack0_2__));
    IL_00a9:
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 1, IL_00aa);
    }
    il2c_end_try(nest0);
IL_00aa:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CrystalStaticSpinner.InView()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CrystalStaticSpinner_InView_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Camera* camera;
    Celeste_CrystalStaticSpinner* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Level* stack0_2__;
    Monocle_Camera* stack0_3__;
    Monocle_Camera* stack1_0__;
} Celeste_CrystalStaticSpinner_InView_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CrystalStaticSpinner_InView(Celeste_CrystalStaticSpinner* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_4__;
    int32_t stack0_5__;
    float stack1_1__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CrystalStaticSpinner_InView_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    frame__.stack0_3__ = frame__.stack0_2__->Camera;
    frame__.camera = frame__.stack0_3__;
    frame__.stack0_0__ = this__;
    stack0_4__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_0__ = frame__.camera;
    stack1_1__ = Monocle_Camera_get_X(frame__.stack1_0__);
    stack2_0__ = 16.0f;
    stack1_1__ = stack1_1__ - stack2_0__;
    if (!(stack0_4__ > stack1_1__)) goto IL_006e;
    frame__.stack0_0__ = this__;
    stack0_4__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_0__ = frame__.camera;
    stack1_1__ = Monocle_Camera_get_Y(frame__.stack1_0__);
    stack2_0__ = 16.0f;
    stack1_1__ = stack1_1__ - stack2_0__;
    if (!(stack0_4__ > stack1_1__)) goto IL_006e;
    frame__.stack0_0__ = this__;
    stack0_4__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_0__ = frame__.camera;
    stack1_1__ = Monocle_Camera_get_X(frame__.stack1_0__);
    stack2_0__ = 320.0f;
    stack1_1__ = stack1_1__ + stack2_0__;
    stack2_0__ = 16.0f;
    stack1_1__ = stack1_1__ + stack2_0__;
    if (!(stack0_4__ < stack1_1__)) goto IL_006e;
    frame__.stack0_0__ = this__;
    stack0_4__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_0__ = frame__.camera;
    stack1_1__ = Monocle_Camera_get_Y(frame__.stack1_0__);
    stack2_0__ = 180.0f;
    stack1_1__ = stack1_1__ + stack2_0__;
    stack2_0__ = 16.0f;
    stack1_1__ = stack1_1__ + stack2_0__;
    stack0_5__ = ((float)stack0_4__ < (float)stack1_1__);
    il2c_return_unlink_with_value(&frame__, (bool)stack0_5__);
IL_006e:
    stack0_5__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_5__);
}

///////////////////////////////////////
// [3] Celeste.CrystalStaticSpinner.CreateSprites()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_CrystalStaticSpinner_CreateSprites_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CrystalStaticSpinner_CreateSprites_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_MTexture_* atlasSubtextures;
    Monocle_MTexture* mTexture;
    Celeste_CrystalStaticSpinner* entity;
    Celeste_CrystalStaticSpinner_Border* local6__;
    Celeste_CrystalStaticSpinner* stack0_0__;
    Monocle_Atlas* stack0_4__;
    System_Collections_Generic_List_MTexture_* stack0_5__;
    System_Random* stack0_6__;
    Monocle_MTexture* stack0_7__;
    Monocle_Scene* stack0_10__;
    Monocle_Tracker* stack0_11__;
    System_Collections_Generic_List_Entity_* stack0_12__;
    Monocle_Entity* stack0_14__;
    System_Collections_Generic_Dictionary_CrystalColor_String_* stack1_0__;
    System_String* stack1_1__;
    System_Collections_Generic_List_MTexture_* stack1_2__;
    Celeste_CrystalStaticSpinner* stack1_4__;
    Monocle_MTexture* stack1_7__;
    Monocle_Image* stack1_8__;
    Celeste_CrystalStaticSpinner_Border* stack1_10__;
    Celeste_CrystalStaticSpinner* stack2_0__;
    Celeste_CrystalStaticSpinner_Border* stack2_6__;
    Celeste_CrystalStaticSpinner* stack3_2__;
    Monocle_Entity* stack3_3__;
    Celeste_CrystalStaticSpinner_Border* stack3_4__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local3___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local3___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_13___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_13___value_ptr__;
} Celeste_CrystalStaticSpinner_CreateSprites_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CrystalStaticSpinner_CreateSprites(Celeste_CrystalStaticSpinner* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile Microsoft_Xna_Framework_Color val;
    memset((void*)&val, 0x00, sizeof val);
    volatile System_Collections_Generic_List_Entity__Enumerator local3__;
    memset((void*)&local3__, 0x00, sizeof local3__);
    volatile Microsoft_Xna_Framework_Vector2 val2;
    memset((void*)&val2, 0x00, sizeof val2);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    System_Collections_Generic_List_Entity__Enumerator* stack0_2__;
    int32_t stack0_3__;
    Microsoft_Xna_Framework_Color stack0_8__;
    Celeste_CrystalColor stack0_9__;
    System_Collections_Generic_List_Entity__Enumerator stack0_13__;
    memset(&stack0_13__, 0, sizeof stack0_13__);
    float stack0_15__;
    Microsoft_Xna_Framework_Vector2 stack0_16__;
    Microsoft_Xna_Framework_Vector2* stack0_17__;
    int32_t stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    float stack1_6__;
    bool stack1_9__;
    Celeste_CrystalColor stack2_1__;
    float stack2_2__;
    int32_t stack2_3__;
    Microsoft_Xna_Framework_Color stack2_4__;
    Microsoft_Xna_Framework_Vector2 stack2_5__;
    float stack3_0__;
    int32_t stack3_1__;
    int32_t stack4_0__;
    int32_t stack5_0__;
    untyped_ptr stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CrystalStaticSpinner_CreateSprites_EXECUTION_FRAME__ frame__ =
        { NULL, 25, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local3___value_ptr__ = &local3__;
    frame__.stack0_13___value_ptr__ = &stack0_13__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->expanded;
    if (stack0_1__ == false) goto IL_0009;
    il2c_return_unlink(&frame__);
IL_0009:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->randomSeed;
    Monocle_Calc_PushRandom__System_Int32(stack0_3__);
    frame__.stack0_4__ = *Celeste_GFX_Game_REF__;
    frame__.stack1_0__ = *Celeste_CrystalStaticSpinner_fgTextureLookup_REF__;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->color;
    frame__.stack1_1__ = System_Collections_Generic_Dictionary_CrystalColor_String__get_Item__Celeste_CrystalColor(frame__.stack1_0__, stack2_1__);
    frame__.stack0_5__ = Monocle_Atlas_GetAtlasSubtextures__System_String(frame__.stack0_4__, frame__.stack1_1__);
    frame__.atlasSubtextures = frame__.stack0_5__;
    frame__.stack0_6__ = *Monocle_Calc_Random_REF__;
    frame__.stack1_2__ = frame__.atlasSubtextures;
    frame__.stack0_7__ = Monocle_Calc_Choose_MTexture___System_Random_System_Collections_Generic_List_MTexture_(frame__.stack0_6__, frame__.stack1_2__);
    frame__.mTexture = frame__.stack0_7__;
    stack0_8__ = Microsoft_Xna_Framework_Color_get_White();
    val = stack0_8__;
    frame__.stack0_0__ = this__;
    stack0_9__ = frame__.stack0_0__->color;
    stack1_3__ = 3;
    if (stack0_9__ != stack1_3__) goto IL_0057;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack1_5__ = frame__.stack1_4__->Position;
    stack0_8__ = Celeste_CrystalStaticSpinner_GetHue__Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, stack1_5__);
    val = stack0_8__;
IL_0057:
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack1_6__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_4__);
    stack2_2__ = 4.0f;
    stack1_6__ = stack1_6__ - stack2_2__;
    frame__.stack2_0__ = this__;
    stack2_2__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack2_0__);
    stack3_0__ = 4.0f;
    stack2_2__ = stack2_2__ - stack3_0__;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_5__, stack1_6__, stack2_2__);
    stack0_1__ = Celeste_CrystalStaticSpinner_SolidCheck__Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, stack1_5__);
    if (stack0_1__ != false) goto IL_00a9;
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = frame__.mTexture;
    stack2_3__ = 0;
    stack3_1__ = 0;
    stack4_0__ = 14;
    stack5_0__ = 14;
    stack6_0__ = NULL;
    frame__.stack1_7__ = Monocle_MTexture_GetSubtexture__System_Int32_System_Int32_System_Int32_System_Int32_Monocle_MTexture(frame__.stack1_7__, stack2_3__, stack3_1__, stack4_0__, stack5_0__, (Monocle_MTexture*)stack6_0__);
    frame__.stack1_8__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack1_8__, frame__.stack1_7__);
    stack2_2__ = 12.0f;
    stack3_0__ = 12.0f;
    frame__.stack1_8__ = Monocle_Image_SetOrigin__System_Single_System_Single(frame__.stack1_8__, stack2_2__, stack3_0__);
    stack2_4__ = val;
    frame__.stack1_8__ = Monocle_Image_SetColor__Microsoft_Xna_Framework_Color(frame__.stack1_8__, stack2_4__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_8__);
IL_00a9:
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack1_6__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_4__);
    stack2_2__ = 4.0f;
    stack1_6__ = stack1_6__ + stack2_2__;
    frame__.stack2_0__ = this__;
    stack2_2__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack2_0__);
    stack3_0__ = 4.0f;
    stack2_2__ = stack2_2__ - stack3_0__;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_5__, stack1_6__, stack2_2__);
    stack0_1__ = Celeste_CrystalStaticSpinner_SolidCheck__Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, stack1_5__);
    if (stack0_1__ != false) goto IL_00fc;
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = frame__.mTexture;
    stack2_3__ = 10;
    stack3_1__ = 0;
    stack4_0__ = 14;
    stack5_0__ = 14;
    stack6_0__ = NULL;
    frame__.stack1_7__ = Monocle_MTexture_GetSubtexture__System_Int32_System_Int32_System_Int32_System_Int32_Monocle_MTexture(frame__.stack1_7__, stack2_3__, stack3_1__, stack4_0__, stack5_0__, (Monocle_MTexture*)stack6_0__);
    frame__.stack1_8__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack1_8__, frame__.stack1_7__);
    stack2_2__ = 2.0f;
    stack3_0__ = 12.0f;
    frame__.stack1_8__ = Monocle_Image_SetOrigin__System_Single_System_Single(frame__.stack1_8__, stack2_2__, stack3_0__);
    stack2_4__ = val;
    frame__.stack1_8__ = Monocle_Image_SetColor__Microsoft_Xna_Framework_Color(frame__.stack1_8__, stack2_4__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_8__);
IL_00fc:
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack1_6__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_4__);
    stack2_2__ = 4.0f;
    stack1_6__ = stack1_6__ + stack2_2__;
    frame__.stack2_0__ = this__;
    stack2_2__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack2_0__);
    stack3_0__ = 4.0f;
    stack2_2__ = stack2_2__ + stack3_0__;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_5__, stack1_6__, stack2_2__);
    stack0_1__ = Celeste_CrystalStaticSpinner_SolidCheck__Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, stack1_5__);
    if (stack0_1__ != false) goto IL_0150;
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = frame__.mTexture;
    stack2_3__ = 10;
    stack3_1__ = 10;
    stack4_0__ = 14;
    stack5_0__ = 14;
    stack6_0__ = NULL;
    frame__.stack1_7__ = Monocle_MTexture_GetSubtexture__System_Int32_System_Int32_System_Int32_System_Int32_Monocle_MTexture(frame__.stack1_7__, stack2_3__, stack3_1__, stack4_0__, stack5_0__, (Monocle_MTexture*)stack6_0__);
    frame__.stack1_8__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack1_8__, frame__.stack1_7__);
    stack2_2__ = 2.0f;
    stack3_0__ = 2.0f;
    frame__.stack1_8__ = Monocle_Image_SetOrigin__System_Single_System_Single(frame__.stack1_8__, stack2_2__, stack3_0__);
    stack2_4__ = val;
    frame__.stack1_8__ = Monocle_Image_SetColor__Microsoft_Xna_Framework_Color(frame__.stack1_8__, stack2_4__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_8__);
IL_0150:
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack1_6__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_4__);
    stack2_2__ = 4.0f;
    stack1_6__ = stack1_6__ - stack2_2__;
    frame__.stack2_0__ = this__;
    stack2_2__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack2_0__);
    stack3_0__ = 4.0f;
    stack2_2__ = stack2_2__ + stack3_0__;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_5__, stack1_6__, stack2_2__);
    stack0_1__ = Celeste_CrystalStaticSpinner_SolidCheck__Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, stack1_5__);
    if (stack0_1__ != false) goto IL_01a3;
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = frame__.mTexture;
    stack2_3__ = 0;
    stack3_1__ = 10;
    stack4_0__ = 14;
    stack5_0__ = 14;
    stack6_0__ = NULL;
    frame__.stack1_7__ = Monocle_MTexture_GetSubtexture__System_Int32_System_Int32_System_Int32_System_Int32_Monocle_MTexture(frame__.stack1_7__, stack2_3__, stack3_1__, stack4_0__, stack5_0__, (Monocle_MTexture*)stack6_0__);
    frame__.stack1_8__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack1_8__, frame__.stack1_7__);
    stack2_2__ = 12.0f;
    stack3_0__ = 2.0f;
    frame__.stack1_8__ = Monocle_Image_SetOrigin__System_Single_System_Single(frame__.stack1_8__, stack2_2__, stack3_0__);
    stack2_4__ = val;
    frame__.stack1_8__ = Monocle_Image_SetColor__Microsoft_Xna_Framework_Color(frame__.stack1_8__, stack2_4__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_8__);
IL_01a3:
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_11__ = Monocle_Scene_get_Tracker(frame__.stack0_10__);
    frame__.stack0_12__ = Monocle_Tracker_GetEntities_CrystalStaticSpinner_(frame__.stack0_11__);
    stack0_13__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_12__);
    local3__ = stack0_13__;
    il2c_try(nest0, Celeste_CrystalStaticSpinner_CreateSprites_ExceptionFilter0__)
    {
        goto IL_023e;
    IL_01be:
        stack0_2__ = &local3__;
        frame__.stack0_14__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_2__);
        frame__.stack0_0__ = il2c_castclass(frame__.stack0_14__, Celeste_CrystalStaticSpinner);
        frame__.entity = frame__.stack0_0__;
        frame__.stack0_0__ = frame__.entity;
        frame__.stack1_4__ = this__;
        if (frame__.stack0_0__ == frame__.stack1_4__) goto IL_023e;
        frame__.stack0_0__ = frame__.entity;
        stack0_1__ = frame__.stack0_0__->AttachToSolid;
        frame__.stack1_4__ = this__;
        stack1_9__ = frame__.stack1_4__->AttachToSolid;
        if (stack0_1__ != stack1_9__) goto IL_023e;
        frame__.stack0_0__ = frame__.entity;
        stack0_15__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_0__);
        frame__.stack1_4__ = this__;
        stack1_6__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_4__);
        if (!(stack0_15__ >= stack1_6__)) goto IL_023e;
        frame__.stack0_0__ = frame__.entity;
        stack0_16__ = frame__.stack0_0__->Position;
        frame__.stack1_4__ = this__;
        stack1_5__ = frame__.stack1_4__->Position;
        stack0_16__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_16__, stack1_5__);
        val2 = stack0_16__;
        stack0_17__ = &val2;
        stack0_15__ = Microsoft_Xna_Framework_Vector2_Length(stack0_17__);
        stack1_6__ = 24.0f;
        if (!(stack0_15__ < stack1_6__)) goto IL_023e;
        frame__.stack0_0__ = this__;
        frame__.stack1_4__ = this__;
        stack1_5__ = frame__.stack1_4__->Position;
        frame__.stack2_0__ = frame__.entity;
        stack2_5__ = frame__.stack2_0__->Position;
        stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_5__, stack2_5__);
        stack2_2__ = 2.0f;
        stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Division__Microsoft_Xna_Framework_Vector2_System_Single(stack1_5__, stack2_2__);
        frame__.stack2_0__ = this__;
        stack2_5__ = frame__.stack2_0__->Position;
        stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_5__, stack2_5__);
        Celeste_CrystalStaticSpinner_AddSprite__Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, stack1_5__);
    IL_023e:
        stack0_2__ = &local3__;
        stack0_1__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_2__);
        if (stack0_1__ != false) goto IL_01be;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_2__ = &local3__;
        System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_2__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_025a);
    }
    il2c_end_try(nest0);
IL_025a:
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_4__ = this__;
    frame__.stack2_0__ = this__;
    frame__.stack3_2__ = this__;
    frame__.stack3_3__ = frame__.stack3_2__->filler;
    frame__.stack2_6__ = il2c_get_uninitialized_object(Celeste_CrystalStaticSpinner_Border);
    Celeste_CrystalStaticSpinner_Border__ctor__Monocle_Entity_Monocle_Entity(frame__.stack2_6__, (Monocle_Entity*)frame__.stack2_0__, frame__.stack3_3__);
    frame__.stack3_4__ = frame__.stack2_6__;
    frame__.local6__ = frame__.stack3_4__;
    frame__.stack1_4__->border = frame__.stack2_6__;
    frame__.stack1_10__ = frame__.local6__;
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_10__, (Monocle_Entity*)frame__.stack1_10__);
    frame__.stack0_0__ = this__;
    stack1_3__ = 1;
    frame__.stack0_0__->expanded = (bool)stack1_3__;
    Monocle_Calc_PopRandom();
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CrystalStaticSpinner.AddSprite(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CrystalStaticSpinner_AddSprite__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_MTexture_* atlasSubtextures;
    Monocle_Image* image;
    Monocle_Entity* local2__;
    Celeste_CrystalStaticSpinner* stack0_0__;
    Monocle_Entity* stack0_1__;
    Monocle_Scene* stack0_2__;
    Monocle_Atlas* stack0_3__;
    System_Collections_Generic_List_MTexture_* stack0_4__;
    System_Random* stack0_5__;
    Monocle_MTexture* stack0_6__;
    Monocle_Image* stack0_7__;
    Celeste_CrystalStaticSpinner* stack1_0__;
    Monocle_Entity* stack1_1__;
    System_Collections_Generic_Dictionary_CrystalColor_String_* stack1_3__;
    System_String* stack1_4__;
    System_Collections_Generic_List_MTexture_* stack1_5__;
    System_Random* stack1_7__;
    Monocle_Image* stack1_10__;
    Celeste_CrystalStaticSpinner* stack2_0__;
    Monocle_Entity* stack2_2__;
    Monocle_Entity* stack3_0__;
} Celeste_CrystalStaticSpinner_AddSprite__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CrystalStaticSpinner_AddSprite__Microsoft_Xna_Framework_Vector2(Celeste_CrystalStaticSpinner* this__, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_CrystalColor stack0_8__;
    int32_t stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_6__;
    float stack1_8__;
    Microsoft_Xna_Framework_Color stack1_9__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    int32_t stack2_3__;
    Celeste_CrystalColor stack2_4__;
    float stack2_5__;
    int32_t stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    int32_t stack4_0__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CrystalStaticSpinner_AddSprite__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 21 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->filler;
    if (frame__.stack0_1__ != NULL) goto IL_003a;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Position;
    frame__.stack2_2__ = il2c_get_uninitialized_object(Monocle_Entity);
    Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2(frame__.stack2_2__, stack2_1__);
    frame__.stack3_0__ = frame__.stack2_2__;
    frame__.local2__ = frame__.stack3_0__;
    frame__.stack1_0__->filler = frame__.stack2_2__;
    frame__.stack1_1__ = frame__.local2__;
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_2__, frame__.stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->filler;
    frame__.stack1_0__ = this__;
    stack1_2__ = Monocle_Entity_get_Depth((Monocle_Entity*)frame__.stack1_0__);
    stack2_3__ = 1;
    stack1_2__ = stack1_2__ + stack2_3__;
    Monocle_Entity_set_Depth__System_Int32(frame__.stack0_1__, stack1_2__);
IL_003a:
    frame__.stack0_3__ = *Celeste_GFX_Game_REF__;
    frame__.stack1_3__ = *Celeste_CrystalStaticSpinner_bgTextureLookup_REF__;
    frame__.stack2_0__ = this__;
    stack2_4__ = frame__.stack2_0__->color;
    frame__.stack1_4__ = System_Collections_Generic_Dictionary_CrystalColor_String__get_Item__Celeste_CrystalColor(frame__.stack1_3__, stack2_4__);
    frame__.stack0_4__ = Monocle_Atlas_GetAtlasSubtextures__System_String(frame__.stack0_3__, frame__.stack1_4__);
    frame__.atlasSubtextures = frame__.stack0_4__;
    frame__.stack0_5__ = *Monocle_Calc_Random_REF__;
    frame__.stack1_5__ = frame__.atlasSubtextures;
    frame__.stack0_6__ = Monocle_Calc_Choose_MTexture___System_Random_System_Collections_Generic_List_MTexture_(frame__.stack0_5__, frame__.stack1_5__);
    frame__.stack0_7__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack0_7__, frame__.stack0_6__);
    frame__.image = frame__.stack0_7__;
    frame__.stack0_7__ = frame__.image;
    stack1_6__ = offset;
    frame__.stack0_7__->Position = stack1_6__;
    frame__.stack0_7__ = frame__.image;
    frame__.stack1_7__ = *Monocle_Calc_Random_REF__;
    stack2_3__ = 0;
    stack3_1__ = 1;
    stack4_0__ = 2;
    stack5_0__ = 3;
    stack1_2__ = Monocle_Calc_Choose_Int32___System_Random_System_Int32_System_Int32_System_Int32_System_Int32(frame__.stack1_7__, stack2_3__, stack3_1__, stack4_0__, stack5_0__);
    stack1_8__ = (float)stack1_2__;
    stack2_5__ = 1.5707964f;
    stack1_8__ = stack1_8__ * stack2_5__;
    frame__.stack0_7__->Rotation = stack1_8__;
    frame__.stack0_7__ = frame__.image;
    frame__.stack0_7__ = Monocle_Image_CenterOrigin(frame__.stack0_7__);
    frame__.stack0_0__ = this__;
    stack0_8__ = frame__.stack0_0__->color;
    stack1_2__ = 3;
    if (stack0_8__ != stack1_2__) goto IL_00b0;
    frame__.stack0_7__ = frame__.image;
    frame__.stack1_0__ = this__;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Position;
    stack3_2__ = offset;
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_2__);
    stack1_9__ = Celeste_CrystalStaticSpinner_GetHue__Microsoft_Xna_Framework_Vector2(frame__.stack1_0__, stack2_1__);
    frame__.stack0_7__->Color = stack1_9__;
IL_00b0:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->filler;
    frame__.stack1_10__ = frame__.image;
    Monocle_Entity_Add__Monocle_Component(frame__.stack0_1__, (Monocle_Component*)frame__.stack1_10__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CrystalStaticSpinner.SolidCheck(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_CrystalStaticSpinner_SolidCheck__Microsoft_Xna_Framework_Vector2_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CrystalStaticSpinner_SolidCheck__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CrystalStaticSpinner* stack0_0__;
    Monocle_Scene* stack0_4__;
    System_Collections_Generic_List_Solid_* stack0_5__;
    Celeste_Solid* stack0_7__;
    Celeste_SolidTiles* stack0_8__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Solid__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_6___type__;
    const System_Collections_Generic_List_Solid__Enumerator* stack0_6___value_ptr__;
} Celeste_CrystalStaticSpinner_SolidCheck__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CrystalStaticSpinner_SolidCheck__Microsoft_Xna_Framework_Vector2(Celeste_CrystalStaticSpinner* this__, Microsoft_Xna_Framework_Vector2 position)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Solid__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);
    volatile bool local1__ = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_2__;
    System_Collections_Generic_List_Solid__Enumerator* stack0_3__;
    System_Collections_Generic_List_Solid__Enumerator stack0_6__;
    memset(&stack0_6__, 0, sizeof stack0_6__);
    Microsoft_Xna_Framework_Vector2 stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CrystalStaticSpinner_SolidCheck__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 5, 2, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Solid__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Solid__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_6___value_ptr__ = &stack0_6__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->AttachToSolid;
    if (stack0_1__ == false) goto IL_000a;
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
IL_000a:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    stack1_0__ = position;
    frame__.stack0_5__ = Monocle_Scene_CollideAll_Solid___Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, stack1_0__);
    stack0_6__ = System_Collections_Generic_List_Solid__GetEnumerator(frame__.stack0_5__);
    local0__ = stack0_6__;
    il2c_try(nest0, Celeste_CrystalStaticSpinner_SolidCheck__Microsoft_Xna_Framework_Vector2_ExceptionFilter0__)
    {
        goto IL_0030;
    IL_001e:
        stack0_3__ = &local0__;
        frame__.stack0_7__ = System_Collections_Generic_List_Solid__Enumerator_get_Current(stack0_3__);
        frame__.stack0_8__ = il2c_isinst(frame__.stack0_7__, Celeste_SolidTiles);
        if (frame__.stack0_8__ == NULL) goto IL_0030;
        stack0_2__ = 1;
        local1__ = (bool)stack0_2__;
        il2c_leave(nest0, 1);
    IL_0030:
        stack0_3__ = &local0__;
        stack0_1__ = System_Collections_Generic_List_Solid__Enumerator_MoveNext(stack0_3__);
        if (stack0_1__ != false) goto IL_001e;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local0__;
        System_Collections_Generic_List_Solid__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0049);
        il2c_leave_bind(nest0, 1, IL_004b);
    }
    il2c_end_try(nest0);
IL_0049:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
IL_004b:
    stack0_1__ = local1__;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CrystalStaticSpinner.ClearSprites()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_CrystalStaticSpinner_ClearSprites_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CrystalStaticSpinner_ClearSprites_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_IEnumerator_Image_* local0__;
    Celeste_CrystalStaticSpinner* stack0_0__;
    Monocle_Entity* stack0_1__;
    Celeste_CrystalStaticSpinner_Border* stack0_2__;
    Monocle_ComponentList* stack0_3__;
    System_Collections_Generic_IEnumerable_Image_* stack0_4__;
    System_Collections_Generic_IEnumerator_Image_* stack0_5__;
    Monocle_Image* stack0_7__;
} Celeste_CrystalStaticSpinner_ClearSprites_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CrystalStaticSpinner_ClearSprites(Celeste_CrystalStaticSpinner* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_6__;
    untyped_ptr stack1_0__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CrystalStaticSpinner_ClearSprites_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->filler;
    if (frame__.stack0_1__ == NULL) goto IL_0013;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->filler;
    Monocle_Entity_RemoveSelf(frame__.stack0_1__);
IL_0013:
    frame__.stack0_0__ = this__;
    stack1_0__ = NULL;
    frame__.stack0_0__->filler = (Monocle_Entity*)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->border;
    if (frame__.stack0_2__ == NULL) goto IL_002d;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->border;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_2__);
IL_002d:
    frame__.stack0_0__ = this__;
    stack1_0__ = NULL;
    frame__.stack0_0__->border = (Celeste_CrystalStaticSpinner_Border*)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Monocle_Entity_get_Components((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_4__ = Monocle_ComponentList_GetAll_Image_(frame__.stack0_3__);
    frame__.stack0_5__ = frame__.stack0_4__->vptr0__->GetEnumerator(il2c_adjusted_reference(frame__.stack0_4__));
    frame__.local0__ = frame__.stack0_5__;
    il2c_try(nest0, Celeste_CrystalStaticSpinner_ClearSprites_ExceptionFilter0__)
    {
        goto IL_0052;
    IL_0047:
        frame__.stack0_5__ = frame__.local0__;
        frame__.stack0_7__ = frame__.stack0_5__->vptr0__->get_Current(il2c_adjusted_reference(frame__.stack0_5__));
        Monocle_Component_RemoveSelf((Monocle_Component*)frame__.stack0_7__);
    IL_0052:
        frame__.stack0_5__ = frame__.local0__;
        stack0_6__ = ((System_Collections_IEnumerator*)il2c_isinst__(frame__.stack0_5__, il2c_typeof(System_Collections_IEnumerator)))->vptr0__->MoveNext((System_Collections_IEnumerator*)il2c_adjusted_reference(frame__.stack0_5__));
        if (stack0_6__ != false) goto IL_0047;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        frame__.stack0_5__ = frame__.local0__;
        if (frame__.stack0_5__ == NULL) goto IL_0065;
        frame__.stack0_5__ = frame__.local0__;
        ((System_IDisposable*)il2c_isinst__(frame__.stack0_5__, il2c_typeof(System_IDisposable)))->vptr0__->Dispose((System_IDisposable*)il2c_adjusted_reference(frame__.stack0_5__));
    IL_0065:
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0066);
    }
    il2c_end_try(nest0);
IL_0066:
    frame__.stack0_0__ = this__;
    stack1_1__ = 0;
    frame__.stack0_0__->expanded = (bool)stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CrystalStaticSpinner.OnShake(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_CrystalStaticSpinner_OnShake__Microsoft_Xna_Framework_Vector2_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CrystalStaticSpinner_OnShake__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_IEnumerator_Component_* local0__;
    Monocle_Component* component;
    Celeste_CrystalStaticSpinner* stack0_0__;
    Monocle_ComponentList* stack0_1__;
    System_Collections_Generic_IEnumerator_Component_* stack0_2__;
    Monocle_Component* stack0_4__;
    Monocle_Image* stack0_5__;
} Celeste_CrystalStaticSpinner_OnShake__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CrystalStaticSpinner_OnShake__Microsoft_Xna_Framework_Vector2(Celeste_CrystalStaticSpinner* this__, Microsoft_Xna_Framework_Vector2 pos)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CrystalStaticSpinner_OnShake__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Components((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_ComponentList_GetEnumerator(frame__.stack0_1__);
    frame__.local0__ = frame__.stack0_2__;
    il2c_try(nest0, Celeste_CrystalStaticSpinner_OnShake__Microsoft_Xna_Framework_Vector2_ExceptionFilter0__)
    {
        goto IL_0029;
    IL_000e:
        frame__.stack0_2__ = frame__.local0__;
        frame__.stack0_4__ = frame__.stack0_2__->vptr0__->get_Current(il2c_adjusted_reference(frame__.stack0_2__));
        frame__.component = frame__.stack0_4__;
        frame__.stack0_4__ = frame__.component;
        frame__.stack0_5__ = il2c_isinst(frame__.stack0_4__, Monocle_Image);
        if (frame__.stack0_5__ == NULL) goto IL_0029;
        frame__.stack0_4__ = frame__.component;
        frame__.stack0_5__ = il2c_isinst(frame__.stack0_4__, Monocle_Image);
        stack1_0__ = pos;
        frame__.stack0_5__->Position = stack1_0__;
    IL_0029:
        frame__.stack0_2__ = frame__.local0__;
        stack0_3__ = ((System_Collections_IEnumerator*)il2c_isinst__(frame__.stack0_2__, il2c_typeof(System_Collections_IEnumerator)))->vptr0__->MoveNext((System_Collections_IEnumerator*)il2c_adjusted_reference(frame__.stack0_2__));
        if (stack0_3__ != false) goto IL_000e;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        frame__.stack0_2__ = frame__.local0__;
        if (frame__.stack0_2__ == NULL) goto IL_003c;
        frame__.stack0_2__ = frame__.local0__;
        ((System_IDisposable*)il2c_isinst__(frame__.stack0_2__, il2c_typeof(System_IDisposable)))->vptr0__->Dispose((System_IDisposable*)il2c_adjusted_reference(frame__.stack0_2__));
    IL_003c:
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_003d);
    }
    il2c_end_try(nest0);
IL_003d:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CrystalStaticSpinner.IsRiding(Celeste.Solid)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CrystalStaticSpinner_IsRiding__Celeste_Solid_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CrystalStaticSpinner* stack0_0__;
    Celeste_Solid* stack1_0__;
} Celeste_CrystalStaticSpinner_IsRiding__Celeste_Solid_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CrystalStaticSpinner_IsRiding__Celeste_Solid(Celeste_CrystalStaticSpinner* this__, Celeste_Solid* solid)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CrystalStaticSpinner_IsRiding__Celeste_Solid_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CrystalStaticSpinner.OnPlayer(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CrystalStaticSpinner_OnPlayer__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* stack0_0__;
    Celeste_PlayerDeadBody* stack0_1__;
    Celeste_Player* stack1_0__;
    Celeste_CrystalStaticSpinner* stack2_0__;
} Celeste_CrystalStaticSpinner_OnPlayer__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CrystalStaticSpinner_OnPlayer__Celeste_Player(Celeste_CrystalStaticSpinner* this__, Celeste_Player* player)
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

    Celeste_CrystalStaticSpinner_OnPlayer__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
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
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CrystalStaticSpinner.OnHoldable(Celeste.Holdable)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CrystalStaticSpinner_OnHoldable__Celeste_Holdable_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Holdable* stack0_0__;
    Celeste_CrystalStaticSpinner* stack1_0__;
} Celeste_CrystalStaticSpinner_OnHoldable__Celeste_Holdable_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CrystalStaticSpinner_OnHoldable__Celeste_Holdable(Celeste_CrystalStaticSpinner* this__, Celeste_Holdable* h)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CrystalStaticSpinner_OnHoldable__Celeste_Holdable_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = h;
    frame__.stack1_0__ = this__;
    Celeste_Holdable_HitSpinner__Monocle_Entity(frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CrystalStaticSpinner.Removed(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CrystalStaticSpinner_Removed__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CrystalStaticSpinner* stack0_0__;
    Monocle_Entity* stack0_1__;
    Monocle_Scene* stack0_2__;
    Celeste_CrystalStaticSpinner_Border* stack0_3__;
    Monocle_Scene* stack1_0__;
} Celeste_CrystalStaticSpinner_Removed__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CrystalStaticSpinner_Removed__Monocle_Scene(Celeste_CrystalStaticSpinner* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CrystalStaticSpinner_Removed__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->filler;
    if (frame__.stack0_1__ == NULL) goto IL_0021;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->filler;
    frame__.stack0_2__ = Monocle_Entity_get_Scene(frame__.stack0_1__);
    frame__.stack1_0__ = scene;
    if (frame__.stack0_2__ != frame__.stack1_0__) goto IL_0021;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->filler;
    Monocle_Entity_RemoveSelf(frame__.stack0_1__);
IL_0021:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->border;
    if (frame__.stack0_3__ == NULL) goto IL_0042;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->border;
    frame__.stack0_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_3__);
    frame__.stack1_0__ = scene;
    if (frame__.stack0_2__ != frame__.stack1_0__) goto IL_0042;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->border;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_3__);
IL_0042:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Removed__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CrystalStaticSpinner.Destroy(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CrystalStaticSpinner_Destroy__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CrystalStaticSpinner* stack0_0__;
    System_String* stack0_2__;
    FMOD_Studio_EventInstance* stack0_3__;
    Celeste_CrystalStaticSpinner* stack1_0__;
} Celeste_CrystalStaticSpinner_Destroy__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CrystalStaticSpinner_Destroy__System_Boolean(Celeste_CrystalStaticSpinner* this__, bool boss)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Color val;
    memset(&val, 0x00, sizeof val);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Microsoft_Xna_Framework_Color stack0_4__;
    Celeste_CrystalColor stack0_5__;
    Microsoft_Xna_Framework_Vector2 stack0_6__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    int32_t stack1_2__;
    Microsoft_Xna_Framework_Color stack1_3__;
    bool stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CrystalStaticSpinner_Destroy__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_CrystalStaticSpinner_InView(frame__.stack0_0__);
    if (stack0_1__ == false) goto IL_006c;
    frame__.stack0_2__ = Scan_string2305__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Position;
    frame__.stack0_3__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_2__, stack1_1__);
    stack0_4__ = Microsoft_Xna_Framework_Color_get_White();
    val = stack0_4__;
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->color;
    stack1_2__ = 1;
    if (stack0_5__ != stack1_2__) goto IL_0035;
    frame__.stack0_2__ = Scan_string2306__;
    stack0_4__ = Monocle_Calc_HexToColor__System_String(frame__.stack0_2__);
    val = stack0_4__;
    goto IL_005e;
IL_0035:
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->color;
    if (stack0_5__ != 0) goto IL_004a;
    frame__.stack0_2__ = Scan_string1245__;
    stack0_4__ = Monocle_Calc_HexToColor__System_String(frame__.stack0_2__);
    val = stack0_4__;
    goto IL_005e;
IL_004a:
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->color;
    stack1_2__ = 2;
    if (stack0_5__ != stack1_2__) goto IL_005e;
    frame__.stack0_2__ = Scan_string2307__;
    stack0_4__ = Monocle_Calc_HexToColor__System_String(frame__.stack0_2__);
    val = stack0_4__;
IL_005e:
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->Position;
    stack1_3__ = val;
    stack2_0__ = boss;
    stack3_0__ = 8;
    Celeste_CrystalDebris_Burst__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Boolean_System_Int32(stack0_6__, stack1_3__, stack2_0__, stack3_0__);
IL_006c:
    frame__.stack0_0__ = this__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CrystalStaticSpinner.GetHue(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CrystalStaticSpinner_GetHue__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CrystalStaticSpinner* stack1_0__;
    Monocle_Scene* stack1_1__;
} Celeste_CrystalStaticSpinner_GetHue__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Color Celeste_CrystalStaticSpinner_GetHue__Microsoft_Xna_Framework_Vector2(Celeste_CrystalStaticSpinner* this__, Microsoft_Xna_Framework_Vector2 position)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;
    float value = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    Microsoft_Xna_Framework_Vector2* stack0_1__;
    double stack0_2__;
    Microsoft_Xna_Framework_Color stack0_3__;
    float stack1_2__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CrystalStaticSpinner_GetHue__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 280.0f;
    num = stack0_0__;
    stack0_1__ = &position;
    stack0_0__ = Microsoft_Xna_Framework_Vector2_Length(stack0_1__);
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack1_0__);
    stack1_2__ = frame__.stack1_1__->TimeActive;
    stack2_0__ = 50.0f;
    stack1_2__ = stack1_2__ * stack2_0__;
    stack0_0__ = stack0_0__ + stack1_2__;
    stack1_2__ = num;
    stack0_2__ = il2c_fmod(stack0_0__, stack1_2__);
    stack1_2__ = num;
    stack0_2__ = (double)stack0_2__ / (double)stack1_2__;
    value = (float)stack0_2__;
    stack0_0__ = 0.4f;
    stack1_2__ = value;
    stack1_2__ = Monocle_Calc_YoYo__System_Single(stack1_2__);
    stack2_0__ = 0.4f;
    stack1_2__ = stack1_2__ * stack2_0__;
    stack0_0__ = stack0_0__ + stack1_2__;
    stack1_2__ = 0.4f;
    stack2_0__ = 0.9f;
    stack0_3__ = Monocle_Calc_HsvToColor__System_Single_System_Single_System_Single(stack0_0__, stack1_2__, stack2_0__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] Celeste.CrystalStaticSpinner..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CrystalStaticSpinner__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Dictionary_CrystalColor_String_* stack0_0__;
    System_Collections_Generic_Dictionary_CrystalColor_String_* stack1_0__;
    System_String* stack3_0__;
} Celeste_CrystalStaticSpinner__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CrystalStaticSpinner__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CrystalStaticSpinner__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_Collections_Generic_Dictionary_CrystalColor_String_);
    System_Collections_Generic_Dictionary_CrystalColor_String___ctor(frame__.stack0_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    stack2_0__ = 0;
    frame__.stack3_0__ = Scan_string2308__;
    System_Collections_Generic_Dictionary_CrystalColor_String__Add__Celeste_CrystalColor_System_String(frame__.stack1_0__, (Celeste_CrystalColor)stack2_0__, frame__.stack3_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    stack2_0__ = 1;
    frame__.stack3_0__ = Scan_string2309__;
    System_Collections_Generic_Dictionary_CrystalColor_String__Add__Celeste_CrystalColor_System_String(frame__.stack1_0__, (Celeste_CrystalColor)stack2_0__, frame__.stack3_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    stack2_0__ = 2;
    frame__.stack3_0__ = Scan_string2310__;
    System_Collections_Generic_Dictionary_CrystalColor_String__Add__Celeste_CrystalColor_System_String(frame__.stack1_0__, (Celeste_CrystalColor)stack2_0__, frame__.stack3_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    stack2_0__ = 3;
    frame__.stack3_0__ = Scan_string2311__;
    System_Collections_Generic_Dictionary_CrystalColor_String__Add__Celeste_CrystalColor_System_String(frame__.stack1_0__, (Celeste_CrystalColor)stack2_0__, frame__.stack3_0__);
    Celeste_CrystalStaticSpinner_STATIC_FIELDS__.fgTextureLookup = frame__.stack0_0__;
    frame__.stack0_0__ = il2c_get_uninitialized_object(System_Collections_Generic_Dictionary_CrystalColor_String_);
    System_Collections_Generic_Dictionary_CrystalColor_String___ctor(frame__.stack0_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    stack2_0__ = 0;
    frame__.stack3_0__ = Scan_string2312__;
    System_Collections_Generic_Dictionary_CrystalColor_String__Add__Celeste_CrystalColor_System_String(frame__.stack1_0__, (Celeste_CrystalColor)stack2_0__, frame__.stack3_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    stack2_0__ = 1;
    frame__.stack3_0__ = Scan_string2313__;
    System_Collections_Generic_Dictionary_CrystalColor_String__Add__Celeste_CrystalColor_System_String(frame__.stack1_0__, (Celeste_CrystalColor)stack2_0__, frame__.stack3_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    stack2_0__ = 2;
    frame__.stack3_0__ = Scan_string2314__;
    System_Collections_Generic_Dictionary_CrystalColor_String__Add__Celeste_CrystalColor_System_String(frame__.stack1_0__, (Celeste_CrystalColor)stack2_0__, frame__.stack3_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    stack2_0__ = 3;
    frame__.stack3_0__ = Scan_string2315__;
    System_Collections_Generic_Dictionary_CrystalColor_String__Add__Celeste_CrystalColor_System_String(frame__.stack1_0__, (Celeste_CrystalColor)stack2_0__, frame__.stack3_0__);
    Celeste_CrystalStaticSpinner_STATIC_FIELDS__.bgTextureLookup = frame__.stack0_0__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_CrystalStaticSpinner_VTABLE_DECL__ Celeste_CrystalStaticSpinner_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_CrystalStaticSpinner_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Celeste_CrystalStaticSpinner_Removed__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_CrystalStaticSpinner_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_CrystalStaticSpinner_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CrystalStaticSpinner, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_CrystalStaticSpinner_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CrystalStaticSpinner, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CrystalStaticSpinner, "Celeste.CrystalStaticSpinner", IL2C_TYPE_REFERENCE, sizeof(Celeste_CrystalStaticSpinner), Monocle_Entity, 3, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CrystalStaticSpinner, filler)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CrystalStaticSpinner, border)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CrystalStaticSpinner, Celeste_CrystalColor, color)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CrystalStaticSpinner, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CrystalStaticSpinner, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CrystalStaticSpinner

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CrystalStaticSpinner.CoreModeListener

extern /* public */ void Celeste_CrystalStaticSpinner_CoreModeListener__ctor__Celeste_CrystalStaticSpinner(Celeste_CrystalStaticSpinner_CoreModeListener* this__, Celeste_CrystalStaticSpinner* parent);
extern /* public override */ void Celeste_CrystalStaticSpinner_CoreModeListener_Update(Celeste_CrystalStaticSpinner_CoreModeListener* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CrystalStaticSpinner.CoreModeListener

///////////////////////////////////////
// [3] Celeste.CrystalStaticSpinner.CoreModeListener..ctor(Celeste.CrystalStaticSpinner)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CrystalStaticSpinner_CoreModeListener__ctor__Celeste_CrystalStaticSpinner_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CrystalStaticSpinner_CoreModeListener* stack0_0__;
    Celeste_CrystalStaticSpinner* stack1_1__;
} Celeste_CrystalStaticSpinner_CoreModeListener__ctor__Celeste_CrystalStaticSpinner_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CrystalStaticSpinner_CoreModeListener__ctor__Celeste_CrystalStaticSpinner(Celeste_CrystalStaticSpinner_CoreModeListener* this__, Celeste_CrystalStaticSpinner* parent)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CrystalStaticSpinner_CoreModeListener__ctor__Celeste_CrystalStaticSpinner_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    stack2_0__ = 0;
    Monocle_Component__ctor__System_Boolean_System_Boolean((Monocle_Component*)frame__.stack0_0__, (bool)stack1_0__, (bool)stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = parent;
    frame__.stack0_0__->Parent = frame__.stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CrystalStaticSpinner.CoreModeListener.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CrystalStaticSpinner_CoreModeListener_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* level;
    Celeste_CrystalStaticSpinner_CoreModeListener* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Level* stack0_2__;
    Celeste_CrystalStaticSpinner* stack0_3__;
} Celeste_CrystalStaticSpinner_CoreModeListener_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CrystalStaticSpinner_CoreModeListener_Update(Celeste_CrystalStaticSpinner_CoreModeListener* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_CrystalColor stack0_4__;
    Celeste_Session_CoreModes stack0_5__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CrystalStaticSpinner_CoreModeListener_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Component_get_Scene((Monocle_Component*)frame__.stack0_0__);
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    frame__.level = frame__.stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Parent;
    stack0_4__ = frame__.stack0_3__->color;
    if (stack0_4__ != 0) goto IL_0022;
    frame__.stack0_2__ = frame__.level;
    stack0_5__ = Celeste_Level_get_CoreMode(frame__.stack0_2__);
    stack1_0__ = 1;
    if (stack0_5__ == stack1_0__) goto IL_0039;
IL_0022:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Parent;
    stack0_4__ = frame__.stack0_3__->color;
    stack1_0__ = 1;
    if (stack0_4__ != stack1_0__) goto IL_0076;
    frame__.stack0_2__ = frame__.level;
    stack0_5__ = Celeste_Level_get_CoreMode(frame__.stack0_2__);
    stack1_0__ = 2;
    if (stack0_5__ != stack1_0__) goto IL_0076;
IL_0039:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Parent;
    stack0_4__ = frame__.stack0_3__->color;
    if (stack0_4__ != 0) goto IL_0054;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Parent;
    stack1_0__ = 1;
    frame__.stack0_3__->color = (Celeste_CrystalColor)stack1_0__;
    goto IL_0060;
IL_0054:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Parent;
    stack1_0__ = 0;
    frame__.stack0_3__->color = (Celeste_CrystalColor)stack1_0__;
IL_0060:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Parent;
    Celeste_CrystalStaticSpinner_ClearSprites(frame__.stack0_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Parent;
    Celeste_CrystalStaticSpinner_CreateSprites(frame__.stack0_3__);
IL_0076:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_CrystalStaticSpinner_CoreModeListener_VTABLE_DECL__ Celeste_CrystalStaticSpinner_CoreModeListener_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Entity*))Monocle_Component_Added__Monocle_Entity,
    (void (*)(void*, Monocle_Camera*))Monocle_Component_DebugRender__Monocle_Camera,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_EntityAdded__Monocle_Scene,
    (void (*)(void*))Monocle_Component_EntityAwake,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_EntityRemoved__Monocle_Scene,
    (void (*)(void*))Monocle_Component_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Component_HandleGraphicsReset,
    (void (*)(void*, Monocle_Entity*))Monocle_Component_Removed__Monocle_Entity,
    (void (*)(void*))Monocle_Component_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Component_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_CrystalStaticSpinner_CoreModeListener_Update,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CrystalStaticSpinner_CoreModeListener, "Celeste.CrystalStaticSpinner+CoreModeListener", IL2C_TYPE_REFERENCE, sizeof(Celeste_CrystalStaticSpinner_CoreModeListener), Monocle_Component, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CrystalStaticSpinner_CoreModeListener, Parent)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CrystalStaticSpinner

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CrystalStaticSpinner.Border

extern /* public */ void Celeste_CrystalStaticSpinner_Border__ctor__Monocle_Entity_Monocle_Entity(Celeste_CrystalStaticSpinner_Border* this__, Monocle_Entity* parent, Monocle_Entity* filler);
extern /* public override */ void Celeste_CrystalStaticSpinner_Border_Render(Celeste_CrystalStaticSpinner_Border* this__);
extern /* private */ void Celeste_CrystalStaticSpinner_Border_DrawBorder__Monocle_Entity(Celeste_CrystalStaticSpinner_Border* this__, Monocle_Entity* entity);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CrystalStaticSpinner.Border

///////////////////////////////////////
// [3] Celeste.CrystalStaticSpinner.Border..ctor(Monocle.Entity,Monocle.Entity)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CrystalStaticSpinner_Border__ctor__Monocle_Entity_Monocle_Entity_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CrystalStaticSpinner_Border* stack0_0__;
    il2c_arraytype(Monocle_Entity)* stack0_1__;
    il2c_arraytype(Monocle_Entity)* stack1_1__;
    Monocle_Entity* stack1_2__;
    Monocle_Entity* stack2_0__;
} Celeste_CrystalStaticSpinner_Border__ctor__Monocle_Entity_Monocle_Entity_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CrystalStaticSpinner_Border__ctor__Monocle_Entity_Monocle_Entity(Celeste_CrystalStaticSpinner_Border* this__, Monocle_Entity* parent, Monocle_Entity* filler)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CrystalStaticSpinner_Border__ctor__Monocle_Entity_Monocle_Entity_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack1_1__ = il2c_new_array(Monocle_Entity, stack1_0__);
    frame__.stack0_0__->drawing = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->drawing;
    stack1_0__ = 0;
    frame__.stack2_0__ = parent;
    il2c_array_item(frame__.stack0_1__, Monocle_Entity*, stack1_0__) = frame__.stack2_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->drawing;
    stack1_0__ = 1;
    frame__.stack2_0__ = filler;
    il2c_array_item(frame__.stack0_1__, Monocle_Entity*, stack1_0__) = frame__.stack2_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = parent;
    stack1_0__ = Monocle_Entity_get_Depth(frame__.stack1_2__);
    stack2_1__ = 2;
    stack1_0__ = stack1_0__ + stack2_1__;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CrystalStaticSpinner.Border.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CrystalStaticSpinner_Border_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CrystalStaticSpinner_Border* stack0_0__;
    il2c_arraytype(Monocle_Entity)* stack0_1__;
    Monocle_Entity* stack0_2__;
    Celeste_CrystalStaticSpinner_Border* stack1_1__;
    il2c_arraytype(Monocle_Entity)* stack1_2__;
    Monocle_Entity* stack1_3__;
} Celeste_CrystalStaticSpinner_Border_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CrystalStaticSpinner_Border_Render(Celeste_CrystalStaticSpinner_Border* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CrystalStaticSpinner_Border_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->drawing;
    stack1_0__ = 0;
    frame__.stack0_2__ = il2c_array_item(frame__.stack0_1__, Monocle_Entity*, stack1_0__);
    stack0_3__ = frame__.stack0_2__->Visible;
    if (stack0_3__ == false) goto IL_002b;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->drawing;
    stack2_0__ = 0;
    frame__.stack1_3__ = il2c_array_item(frame__.stack1_2__, Monocle_Entity*, stack2_0__);
    Celeste_CrystalStaticSpinner_Border_DrawBorder__Monocle_Entity(frame__.stack0_0__, frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->drawing;
    stack2_0__ = 1;
    frame__.stack1_3__ = il2c_array_item(frame__.stack1_2__, Monocle_Entity*, stack2_0__);
    Celeste_CrystalStaticSpinner_Border_DrawBorder__Monocle_Entity(frame__.stack0_0__, frame__.stack1_3__);
IL_002b:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CrystalStaticSpinner.Border.DrawBorder(Monocle.Entity)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_CrystalStaticSpinner_Border_DrawBorder__Monocle_Entity_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CrystalStaticSpinner_Border_DrawBorder__Monocle_Entity_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_IEnumerator_Component_* local0__;
    Monocle_Image* image;
    Monocle_Entity* stack0_0__;
    System_Collections_Generic_IEnumerator_Component_* stack0_1__;
    Monocle_ComponentList* stack0_2__;
    Monocle_Component* stack0_4__;
    Monocle_Image* stack0_5__;
} Celeste_CrystalStaticSpinner_Border_DrawBorder__Monocle_Entity_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CrystalStaticSpinner_Border_DrawBorder__Monocle_Entity(Celeste_CrystalStaticSpinner_Border* this__, Monocle_Entity* entity)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile Microsoft_Xna_Framework_Color color;
    memset((void*)&color, 0x00, sizeof color);
    volatile Microsoft_Xna_Framework_Vector2 position;
    memset((void*)&position, 0x00, sizeof position);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    Microsoft_Xna_Framework_Color stack0_6__;
    Microsoft_Xna_Framework_Vector2 stack0_7__;
    Microsoft_Xna_Framework_Color stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CrystalStaticSpinner_Border_DrawBorder__Monocle_Entity_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = entity;
    if (frame__.stack0_0__ != NULL) goto IL_0004;
    il2c_return_unlink(&frame__);
IL_0004:
    frame__.stack0_0__ = entity;
    frame__.stack0_2__ = Monocle_Entity_get_Components(frame__.stack0_0__);
    frame__.stack0_1__ = Monocle_ComponentList_GetEnumerator(frame__.stack0_2__);
    frame__.local0__ = frame__.stack0_1__;
    il2c_try(nest0, Celeste_CrystalStaticSpinner_Border_DrawBorder__Monocle_Entity_ExceptionFilter0__)
    {
        goto IL_00d2;
    IL_0015:
        frame__.stack0_1__ = frame__.local0__;
        frame__.stack0_4__ = frame__.stack0_1__->vptr0__->get_Current(il2c_adjusted_reference(frame__.stack0_1__));
        frame__.stack0_5__ = il2c_isinst(frame__.stack0_4__, Monocle_Image);
        frame__.image = frame__.stack0_5__;
        frame__.stack0_5__ = frame__.image;
        if (frame__.stack0_5__ == NULL) goto IL_00d2;
        frame__.stack0_5__ = frame__.image;
        stack0_6__ = frame__.stack0_5__->Color;
        color = stack0_6__;
        frame__.stack0_5__ = frame__.image;
        stack0_7__ = frame__.stack0_5__->Position;
        position = stack0_7__;
        frame__.stack0_5__ = frame__.image;
        stack1_0__ = Microsoft_Xna_Framework_Color_get_Black();
        frame__.stack0_5__->Color = stack1_0__;
        frame__.stack0_5__ = frame__.image;
        stack1_1__ = position;
        stack2_0__ = 0.0f;
        stack3_0__ = -1.0f;
        memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
        Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
        stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_1__);
        frame__.stack0_5__->Position = stack1_1__;
        frame__.stack0_5__ = frame__.image;
        frame__.stack0_5__->vptr0__->Render((Monocle_Component*)frame__.stack0_5__);
        frame__.stack0_5__ = frame__.image;
        stack1_1__ = position;
        stack2_0__ = 0.0f;
        stack3_0__ = 1.0f;
        memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
        Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
        stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_1__);
        frame__.stack0_5__->Position = stack1_1__;
        frame__.stack0_5__ = frame__.image;
        frame__.stack0_5__->vptr0__->Render((Monocle_Component*)frame__.stack0_5__);
        frame__.stack0_5__ = frame__.image;
        stack1_1__ = position;
        stack2_0__ = -1.0f;
        stack3_0__ = 0.0f;
        memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
        Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
        stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_1__);
        frame__.stack0_5__->Position = stack1_1__;
        frame__.stack0_5__ = frame__.image;
        frame__.stack0_5__->vptr0__->Render((Monocle_Component*)frame__.stack0_5__);
        frame__.stack0_5__ = frame__.image;
        stack1_1__ = position;
        stack2_0__ = 1.0f;
        stack3_0__ = 0.0f;
        memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
        Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
        stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_1__);
        frame__.stack0_5__->Position = stack1_1__;
        frame__.stack0_5__ = frame__.image;
        frame__.stack0_5__->vptr0__->Render((Monocle_Component*)frame__.stack0_5__);
        frame__.stack0_5__ = frame__.image;
        stack1_0__ = color;
        frame__.stack0_5__->Color = stack1_0__;
        frame__.stack0_5__ = frame__.image;
        stack1_1__ = position;
        frame__.stack0_5__->Position = stack1_1__;
    IL_00d2:
        frame__.stack0_1__ = frame__.local0__;
        stack0_3__ = ((System_Collections_IEnumerator*)il2c_isinst__(frame__.stack0_1__, il2c_typeof(System_Collections_IEnumerator)))->vptr0__->MoveNext((System_Collections_IEnumerator*)il2c_adjusted_reference(frame__.stack0_1__));
        if (stack0_3__ != false) goto IL_0015;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        frame__.stack0_1__ = frame__.local0__;
        if (frame__.stack0_1__ == NULL) goto IL_00e8;
        frame__.stack0_1__ = frame__.local0__;
        ((System_IDisposable*)il2c_isinst__(frame__.stack0_1__, il2c_typeof(System_IDisposable)))->vptr0__->Dispose((System_IDisposable*)il2c_adjusted_reference(frame__.stack0_1__));
    IL_00e8:
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_00e9);
    }
    il2c_end_try(nest0);
IL_00e9:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_CrystalStaticSpinner_Border_VTABLE_DECL__ Celeste_CrystalStaticSpinner_Border_VTABLE__ = {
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
    (void (*)(void*))Celeste_CrystalStaticSpinner_Border_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_CrystalStaticSpinner_Border_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CrystalStaticSpinner_Border, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_CrystalStaticSpinner_Border_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CrystalStaticSpinner_Border, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CrystalStaticSpinner_Border, "Celeste.CrystalStaticSpinner+Border", IL2C_TYPE_REFERENCE, sizeof(Celeste_CrystalStaticSpinner_Border), Monocle_Entity, 1, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CrystalStaticSpinner_Border, drawing)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CrystalStaticSpinner_Border, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CrystalStaticSpinner_Border, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
