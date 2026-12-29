// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.HeartGem

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.HeartGem

extern System_String** Celeste_HeartGem_FAKE_HEART_FLAG_HANDLER__(void);
/* private const */ #define Celeste_HeartGem_FAKE_HEART_FLAG_REF__ (Celeste_HeartGem_FAKE_HEART_FLAG_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.HeartGem

extern /* private */ void Celeste_HeartGem_Collect__Celeste_Player(Celeste_HeartGem* this__, Celeste_Player* player);
extern /* private */ System_Collections_IEnumerator* Celeste_HeartGem_CollectRoutine__Celeste_Player(Celeste_HeartGem* this__, Celeste_Player* player);
extern /* private */ void Celeste_HeartGem_EndCutscene(Celeste_HeartGem* this__);
extern /* private */ void Celeste_HeartGem_RegisterAsCollected__Celeste_Level_System_String(Celeste_HeartGem* this__, Celeste_Level* level, System_String* poemID);
extern /* private */ System_Collections_IEnumerator* Celeste_HeartGem_DoFakeRoutineWithBird__Celeste_Player(Celeste_HeartGem* this__, Celeste_Player* player);
extern /* private */ System_Collections_IEnumerator* Celeste_HeartGem_PlayerStepForward(Celeste_HeartGem* this__);
extern /* private */ void Celeste_HeartGem_SkipFakeHeartCutscene__Celeste_Level(Celeste_HeartGem* this__, Celeste_Level* level);
extern /* private */ void Celeste_HeartGem_FakeRemoveCameraTrigger(Celeste_HeartGem* this__);
extern /* private */ void Celeste_HeartGem__Awake_b__30_0__System_String(Celeste_HeartGem* this__, System_String* anim);
extern /* private */ void Celeste_HeartGem__Awake_b__30_1__System_Single(Celeste_HeartGem* this__, float f);
extern /* private */ void Celeste_HeartGem__Awake_b__30_2(Celeste_HeartGem* this__);
extern /* private */ void Celeste_HeartGem__CollectRoutine_b__35_0(Celeste_HeartGem* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_HeartGem_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_HeartGem_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* FAKE_HEART_FLAG;
    Monocle_ParticleType* P_BlueShine;
    Monocle_ParticleType* P_RedShine;
    Monocle_ParticleType* P_GoldShine;
    Monocle_ParticleType* P_FakeShine;
} Celeste_HeartGem_STATIC_FIELDS__ = { NULL, 5, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static float Celeste_HeartGem_GhostAlpha = 0.0f;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_HeartGem__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_HeartGem_TYPE_INITIALIZER_INFORMATION__, &Celeste_HeartGem_STATIC_FIELDS__, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

System_String** Celeste_HeartGem_FAKE_HEART_FLAG_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_HeartGem_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_HeartGem__TryIntialize__();
    }
    return &Celeste_HeartGem_STATIC_FIELDS__.FAKE_HEART_FLAG;
}

Monocle_ParticleType** Celeste_HeartGem_P_BlueShine_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_HeartGem_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_HeartGem__TryIntialize__();
    }
    return &Celeste_HeartGem_STATIC_FIELDS__.P_BlueShine;
}

Monocle_ParticleType** Celeste_HeartGem_P_RedShine_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_HeartGem_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_HeartGem__TryIntialize__();
    }
    return &Celeste_HeartGem_STATIC_FIELDS__.P_RedShine;
}

Monocle_ParticleType** Celeste_HeartGem_P_GoldShine_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_HeartGem_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_HeartGem__TryIntialize__();
    }
    return &Celeste_HeartGem_STATIC_FIELDS__.P_GoldShine;
}

Monocle_ParticleType** Celeste_HeartGem_P_FakeShine_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_HeartGem_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_HeartGem__TryIntialize__();
    }
    return &Celeste_HeartGem_STATIC_FIELDS__.P_FakeShine;
}

float* Celeste_HeartGem_GhostAlpha_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_HeartGem_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_HeartGem__TryIntialize__();
    }
    return &Celeste_HeartGem_GhostAlpha;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.HeartGem

///////////////////////////////////////
// [3] Celeste.HeartGem..ctor(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HeartGem__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_HoldableCollider* local0__;
    Celeste_HeartGem* stack0_0__;
    System_Collections_Generic_List_InvisibleBarrier_* stack1_1__;
    Celeste_HeartGem* stack1_3__;
    Celeste_HoldableCollider* stack1_4__;
    Celeste_MirrorReflection* stack1_5__;
    Celeste_HeartGem* stack2_0__;
    System_Action_Holdable_* stack2_1__;
    Celeste_HoldableCollider* stack2_2__;
    Celeste_HoldableCollider* stack3_2__;
} Celeste_HeartGem__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_HeartGem__ctor__Microsoft_Xna_Framework_Vector2(Celeste_HeartGem* this__, Microsoft_Xna_Framework_Vector2 position)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    intptr_t stack3_0__;
    untyped_ptr stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HeartGem__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->autoPulse = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = il2c_get_uninitialized_object(System_Collections_Generic_List_InvisibleBarrier_);
    System_Collections_Generic_List_InvisibleBarrier___ctor(frame__.stack1_1__);
    frame__.stack0_0__->walls = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = position;
    Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack2_0__ = this__;
    stack3_0__ = (intptr_t)Celeste_HeartGem_OnHoldable__Celeste_Holdable;
    frame__.stack2_1__ = il2c_new_delegate(System_Action_Holdable_, (System_Object*)frame__.stack2_0__, stack3_0__);
    stack3_1__ = NULL;
    frame__.stack2_2__ = il2c_get_uninitialized_object(Celeste_HoldableCollider);
    Celeste_HoldableCollider__ctor__System_Action_Holdable__Monocle_Collider(frame__.stack2_2__, frame__.stack2_1__, (Monocle_Collider*)stack3_1__);
    frame__.stack3_2__ = frame__.stack2_2__;
    frame__.local0__ = frame__.stack3_2__;
    frame__.stack1_3__->holdableCollider = frame__.stack2_2__;
    frame__.stack1_4__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Celeste_MirrorReflection);
    Celeste_MirrorReflection__ctor(frame__.stack1_5__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_5__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.HeartGem..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HeartGem__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_HeartGem* stack0_0__;
    Celeste_EntityData* stack1_0__;
    Celeste_LevelData* stack1_3__;
    System_String* stack1_4__;
    System_String* stack2_1__;
    Celeste_EntityData* stack2_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack1_5___type__;
    const Celeste_EntityID* stack1_5___value_ptr__;
} Celeste_HeartGem__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_HeartGem__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_HeartGem* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    bool stack1_2__;
    Celeste_EntityID stack1_5__;
    memset(&stack1_5__, 0, sizeof stack1_5__);
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    int32_t stack2_3__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HeartGem__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 6, 1, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Celeste_EntityID), NULL };
    frame__.stack1_5___value_ptr__ = &stack1_5__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = offset;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    Celeste_HeartGem__ctor__Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    frame__.stack2_1__ = Scan_string2933__;
    stack3_0__ = 0;
    stack1_2__ = Celeste_EntityData_Bool__System_String_System_Boolean(frame__.stack1_0__, frame__.stack2_1__, (bool)stack3_0__);
    frame__.stack0_0__->removeCameraTriggers = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    frame__.stack2_1__ = Scan_string2934__;
    stack3_0__ = 0;
    stack1_2__ = Celeste_EntityData_Bool__System_String_System_Boolean(frame__.stack1_0__, frame__.stack2_1__, (bool)stack3_0__);
    frame__.stack0_0__->IsFake = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    frame__.stack1_3__ = frame__.stack1_0__->Level;
    frame__.stack1_4__ = frame__.stack1_3__->Name;
    frame__.stack2_2__ = data;
    stack2_3__ = frame__.stack2_2__->ID;
    memset(&stack1_5__, 0x00, sizeof(Celeste_EntityID));
    Celeste_EntityID__ctor__System_String_System_Int32(&stack1_5__, frame__.stack1_4__, stack2_3__);
    frame__.stack0_0__->entityID = stack1_5__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.HeartGem.Awake(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HeartGem_Awake__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* id;
    Celeste_Player* entity;
    Monocle_Sprite* local5__;
    Monocle_Wiggler* local6__;
    Celeste_BloomPoint* local7__;
    Celeste_VertexLight* local8__;
    Celeste_InvisibleBarrier* local9__;
    Celeste_HeartGem* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Level* stack0_2__;
    Celeste_Session* stack0_3__;
    System_String* stack0_6__;
    Monocle_Sprite* stack0_7__;
    Celeste_BloomPoint* stack0_10__;
    Celeste_VertexLight* stack0_11__;
    Monocle_Wiggler* stack0_12__;
    Monocle_Tracker* stack0_13__;
    Celeste_Player* stack0_14__;
    Monocle_Alarm* stack0_16__;
    Monocle_Scene* stack1_0__;
    Celeste_HeartGem* stack1_1__;
    Celeste_SaveData* stack1_3__;
    System_Collections_Generic_List_AreaStats_* stack1_4__;
    Celeste_AreaStats* stack1_5__;
    il2c_arraytype(Celeste_AreaModeStats)* stack1_6__;
    Celeste_AreaModeStats* stack1_7__;
    Monocle_Sprite* stack1_9__;
    System_String* stack1_10__;
    System_Action_String_* stack1_11__;
    Monocle_Hitbox* stack1_14__;
    System_Action_Player_* stack1_15__;
    Celeste_PlayerCollider* stack1_16__;
    Monocle_Wiggler* stack1_17__;
    Celeste_BloomPoint* stack1_18__;
    Monocle_ParticleType* stack1_19__;
    Celeste_VertexLight* stack1_23__;
    Celeste_InvisibleBarrier* stack1_24__;
    Monocle_SpriteBank* stack2_3__;
    Monocle_Sprite* stack2_4__;
    Monocle_Wiggler* stack2_8__;
    Celeste_BloomPoint* stack2_9__;
    Celeste_VertexLight* stack2_11__;
    Celeste_HeartGem* stack2_12__;
    System_Action* stack2_13__;
    Celeste_InvisibleBarrier* stack2_15__;
    System_String* stack3_0__;
    Monocle_Sprite* stack3_1__;
    Monocle_Wiggler* stack3_5__;
    Celeste_BloomPoint* stack3_6__;
    Celeste_VertexLight* stack3_7__;
    Celeste_HeartGem* stack3_9__;
    Celeste_InvisibleBarrier* stack3_10__;
    Celeste_HeartGem* stack4_1__;
    System_Action_Single_* stack4_2__;
} Celeste_HeartGem_Awake__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_HeartGem_Awake__Monocle_Scene(Celeste_HeartGem* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Celeste_AreaKey area;
    memset(&area, 0x00, sizeof area);
    Microsoft_Xna_Framework_Color val;
    memset(&val, 0x00, sizeof val);
    int32_t local4__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_AreaKey stack0_4__;
    bool stack0_5__;
    Microsoft_Xna_Framework_Color stack0_8__;
    Celeste_AreaMode stack0_9__;
    float stack0_15__;
    bool stack1_2__;
    int32_t stack1_8__;
    Microsoft_Xna_Framework_Color stack1_12__;
    float stack1_13__;
    Celeste_AreaKey stack1_20__;
    Celeste_AreaMode stack1_21__;
    int32_t* stack1_22__;
    Celeste_AreaKey stack2_0__;
    int32_t stack2_1__;
    Celeste_AreaMode stack2_2__;
    intptr_t stack2_5__;
    float stack2_6__;
    untyped_ptr stack2_7__;
    Microsoft_Xna_Framework_Color stack2_10__;
    Microsoft_Xna_Framework_Vector2 stack2_14__;
    int32_t stack3_2__;
    float stack3_3__;
    untyped_ptr stack3_4__;
    intptr_t stack3_8__;
    float stack4_0__;
    int32_t stack4_3__;
    intptr_t stack5_0__;
    int32_t stack5_1__;
    int32_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HeartGem_Awake__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 54 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Awake__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    frame__.stack0_3__ = frame__.stack0_2__->Session;
    stack0_4__ = frame__.stack0_3__->Area;
    area = stack0_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->IsFake;
    if (stack1_2__ != false) goto IL_004e;
    frame__.stack1_3__ = *Celeste_SaveData_Instance_REF__;
    frame__.stack1_4__ = frame__.stack1_3__->Areas;
    stack2_0__ = area;
    stack2_1__ = stack2_0__.ID;
    frame__.stack1_5__ = System_Collections_Generic_List_AreaStats__get_Item__System_Int32(frame__.stack1_4__, stack2_1__);
    frame__.stack1_6__ = frame__.stack1_5__->Modes;
    stack2_0__ = area;
    stack2_2__ = stack2_0__.Mode;
    frame__.stack1_7__ = il2c_array_item(frame__.stack1_6__, Celeste_AreaModeStats*, stack2_2__);
    stack1_2__ = frame__.stack1_7__->HeartGem;
    { stack1_8__ = (int)stack1_2__; goto IL_004f; };
IL_004e:
    stack1_8__ = 0;
IL_004f:
    frame__.stack0_0__->IsGhost = (bool)stack1_8__;
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->IsFake;
    if (stack0_5__ != false) goto IL_0086;
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->IsGhost;
    if (stack0_5__ == false) goto IL_006b;
    frame__.stack0_6__ = Scan_string2935__;
    goto IL_008b;
IL_006b:
    frame__.stack0_6__ = Scan_string2626__;
    stack1_20__ = area;
    stack1_21__ = stack1_20__.Mode;
    local4__ = (int32_t)stack1_21__;
    stack1_22__ = &local4__;
    frame__.stack1_10__ = System_Int32_ToString(stack1_22__);
    frame__.stack0_6__ = System_String_Concat__System_String_System_String(frame__.stack0_6__, frame__.stack1_10__);
    goto IL_008b;
IL_0086:
    frame__.stack0_6__ = Scan_string2936__;
IL_008b:
    frame__.id = frame__.stack0_6__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack2_3__ = *Celeste_GFX_SpriteBank_REF__;
    frame__.stack3_0__ = frame__.id;
    frame__.stack2_4__ = Monocle_SpriteBank_Create__System_String(frame__.stack2_3__, frame__.stack3_0__);
    frame__.stack3_1__ = frame__.stack2_4__;
    frame__.local5__ = frame__.stack3_1__;
    frame__.stack1_1__->sprite = frame__.stack2_4__;
    frame__.stack1_9__ = frame__.local5__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_9__);
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->sprite;
    frame__.stack1_10__ = Scan_string1154__;
    stack2_1__ = 0;
    stack3_2__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_7__, frame__.stack1_10__, (bool)stack2_1__, (bool)stack3_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->sprite;
    frame__.stack1_1__ = this__;
    stack2_5__ = (intptr_t)Celeste_HeartGem__Awake_b__30_0__System_String;
    frame__.stack1_11__ = il2c_new_delegate(System_Action_String_, (System_Object*)frame__.stack1_1__, stack2_5__);
    frame__.stack0_7__->OnLoop = frame__.stack1_11__;
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->IsGhost;
    if (stack0_5__ == false) goto IL_00f3;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->sprite;
    stack1_12__ = Microsoft_Xna_Framework_Color_get_White();
    stack2_6__ = 0.8f;
    stack1_12__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack1_12__, stack2_6__);
    frame__.stack0_7__->Color = stack1_12__;
IL_00f3:
    frame__.stack0_0__ = this__;
    stack1_13__ = 16.0f;
    stack2_6__ = 16.0f;
    stack3_3__ = -8.0f;
    stack4_0__ = -8.0f;
    frame__.stack1_14__ = il2c_get_uninitialized_object(Monocle_Hitbox);
    Monocle_Hitbox__ctor__System_Single_System_Single_System_Single_System_Single(frame__.stack1_14__, stack1_13__, stack2_6__, stack3_3__, stack4_0__);
    Monocle_Entity_set_Collider__Monocle_Collider((Monocle_Entity*)frame__.stack0_0__, (Monocle_Collider*)frame__.stack1_14__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack2_5__ = (intptr_t)Celeste_HeartGem_OnPlayer__Celeste_Player;
    frame__.stack1_15__ = il2c_new_delegate(System_Action_Player_, (System_Object*)frame__.stack1_1__, stack2_5__);
    stack2_7__ = NULL;
    stack3_4__ = NULL;
    frame__.stack1_16__ = il2c_get_uninitialized_object(Celeste_PlayerCollider);
    Celeste_PlayerCollider__ctor__System_Action_Player__Monocle_Collider_Monocle_Collider(frame__.stack1_16__, frame__.stack1_15__, (Monocle_Collider*)stack2_7__, (Monocle_Collider*)stack3_4__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_16__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack2_6__ = 0.5f;
    stack3_3__ = 4.0f;
    frame__.stack4_1__ = this__;
    stack5_0__ = (intptr_t)Celeste_HeartGem__Awake_b__30_1__System_Single;
    frame__.stack4_2__ = il2c_new_delegate(System_Action_Single_, (System_Object*)frame__.stack4_1__, stack5_0__);
    stack5_1__ = 0;
    stack6_0__ = 0;
    frame__.stack2_8__ = Monocle_Wiggler_Create__System_Single_System_Single_System_Action_Single__System_Boolean_System_Boolean(stack2_6__, stack3_3__, frame__.stack4_2__, (bool)stack5_1__, (bool)stack6_0__);
    frame__.stack3_5__ = frame__.stack2_8__;
    frame__.local6__ = frame__.stack3_5__;
    frame__.stack1_1__->ScaleWiggler = frame__.stack2_8__;
    frame__.stack1_17__ = frame__.local6__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_17__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack2_6__ = 0.75f;
    stack3_3__ = 16.0f;
    frame__.stack2_9__ = il2c_get_uninitialized_object(Celeste_BloomPoint);
    Celeste_BloomPoint__ctor__System_Single_System_Single(frame__.stack2_9__, stack2_6__, stack3_3__);
    frame__.stack3_6__ = frame__.stack2_9__;
    frame__.local7__ = frame__.stack3_6__;
    frame__.stack1_1__->bloom = frame__.stack2_9__;
    frame__.stack1_18__ = frame__.local7__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_18__);
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->IsFake;
    if (stack0_5__ == false) goto IL_0199;
    frame__.stack0_6__ = Scan_string2937__;
    stack0_8__ = Monocle_Calc_HexToColor__System_String(frame__.stack0_6__);
    val = stack0_8__;
    frame__.stack0_0__ = this__;
    frame__.stack1_19__ = *Celeste_HeartGem_P_FakeShine_REF__;
    frame__.stack0_0__->shineParticle = frame__.stack1_19__;
    goto IL_01e1;
IL_0199:
    stack0_4__ = area;
    stack0_9__ = stack0_4__.Mode;
    if (stack0_9__ != 0) goto IL_01b4;
    stack0_8__ = Microsoft_Xna_Framework_Color_get_Aqua();
    val = stack0_8__;
    frame__.stack0_0__ = this__;
    frame__.stack1_19__ = *Celeste_HeartGem_P_BlueShine_REF__;
    frame__.stack0_0__->shineParticle = frame__.stack1_19__;
    goto IL_01e1;
IL_01b4:
    stack0_4__ = area;
    stack0_9__ = stack0_4__.Mode;
    stack1_8__ = 1;
    if (stack0_9__ != stack1_8__) goto IL_01d0;
    stack0_8__ = Microsoft_Xna_Framework_Color_get_Red();
    val = stack0_8__;
    frame__.stack0_0__ = this__;
    frame__.stack1_19__ = *Celeste_HeartGem_P_RedShine_REF__;
    frame__.stack0_0__->shineParticle = frame__.stack1_19__;
    goto IL_01e1;
IL_01d0:
    stack0_8__ = Microsoft_Xna_Framework_Color_get_Gold();
    val = stack0_8__;
    frame__.stack0_0__ = this__;
    frame__.stack1_19__ = *Celeste_HeartGem_P_GoldShine_REF__;
    frame__.stack0_0__->shineParticle = frame__.stack1_19__;
IL_01e1:
    stack0_8__ = val;
    stack1_12__ = Microsoft_Xna_Framework_Color_get_White();
    stack2_6__ = 0.5f;
    stack0_8__ = Microsoft_Xna_Framework_Color_Lerp__Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_System_Single(stack0_8__, stack1_12__, stack2_6__);
    val = stack0_8__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack2_10__ = val;
    stack3_3__ = 1.0f;
    stack4_3__ = 32;
    stack5_1__ = 64;
    frame__.stack2_11__ = il2c_get_uninitialized_object(Celeste_VertexLight);
    Celeste_VertexLight__ctor__Microsoft_Xna_Framework_Color_System_Single_System_Int32_System_Int32(frame__.stack2_11__, stack2_10__, stack3_3__, stack4_3__, stack5_1__);
    frame__.stack3_7__ = frame__.stack2_11__;
    frame__.local8__ = frame__.stack3_7__;
    frame__.stack1_1__->light = frame__.stack2_11__;
    frame__.stack1_23__ = frame__.local8__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_23__);
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->IsFake;
    if (stack0_5__ == false) goto IL_023a;
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->bloom;
    stack1_13__ = 0.0f;
    frame__.stack0_10__->Alpha = stack1_13__;
    frame__.stack0_0__ = this__;
    frame__.stack0_11__ = frame__.stack0_0__->light;
    stack1_13__ = 0.0f;
    frame__.stack0_11__->Alpha = stack1_13__;
IL_023a:
    frame__.stack0_0__ = this__;
    stack1_13__ = 0.8f;
    stack2_6__ = 2.0f;
    stack3_4__ = NULL;
    stack4_3__ = 0;
    stack5_1__ = 0;
    frame__.stack1_17__ = Monocle_Wiggler_Create__System_Single_System_Single_System_Action_Single__System_Boolean_System_Boolean(stack1_13__, stack2_6__, (System_Action_Single_*)stack3_4__, (bool)stack4_3__, (bool)stack5_1__);
    frame__.stack0_0__->moveWiggler = frame__.stack1_17__;
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = frame__.stack0_0__->moveWiggler;
    stack1_8__ = 1;
    frame__.stack0_12__->StartZero = (bool)stack1_8__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_17__ = frame__.stack1_1__->moveWiggler;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_17__);
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->IsFake;
    if (stack0_5__ != false) goto IL_0273;
    il2c_return_unlink(&frame__);
IL_0273:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_13__ = Monocle_Scene_get_Tracker(frame__.stack0_1__);
    frame__.stack0_14__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_13__);
    frame__.entity = frame__.stack0_14__;
    frame__.stack0_14__ = frame__.entity;
    if (frame__.stack0_14__ == NULL) goto IL_0295;
    frame__.stack0_14__ = frame__.entity;
    stack0_15__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_14__);
    frame__.stack1_1__ = this__;
    stack1_13__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_1__);
    if (stack0_15__ > stack1_13__) goto IL_02ac;
IL_0295:
    frame__.stack0_1__ = scene;
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    frame__.stack0_3__ = frame__.stack0_2__->Session;
    frame__.stack1_10__ = Scan_string2938__;
    stack0_5__ = Celeste_Session_GetFlag__System_String(frame__.stack0_3__, frame__.stack1_10__);
    if (stack0_5__ == false) goto IL_02cd;
IL_02ac:
    frame__.stack0_0__ = this__;
    stack1_8__ = 0;
    frame__.stack0_0__->Visible = (bool)stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_13__ = 0.0001f;
    frame__.stack2_12__ = this__;
    stack3_8__ = (intptr_t)Celeste_HeartGem__Awake_b__30_2;
    frame__.stack2_13__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack2_12__, stack3_8__);
    stack3_2__ = 1;
    frame__.stack0_16__ = Monocle_Alarm_Set__Monocle_Entity_System_Single_System_Action_Monocle_Alarm_AlarmMode((Monocle_Entity*)frame__.stack0_0__, stack1_13__, frame__.stack2_13__, (Monocle_Alarm_AlarmMode)stack3_2__);
    il2c_return_unlink(&frame__);
IL_02cd:
    frame__.stack0_1__ = scene;
    frame__.stack1_1__ = this__;
    frame__.stack2_12__ = this__;
    stack2_6__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_12__);
    stack3_3__ = 160.0f;
    stack2_6__ = stack2_6__ + stack3_3__;
    frame__.stack3_9__ = this__;
    stack3_3__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack3_9__);
    stack4_0__ = 200.0f;
    stack3_3__ = stack3_3__ - stack4_0__;
    memset(&stack2_14__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_14__, stack2_6__, stack3_3__);
    stack3_3__ = 8.0f;
    stack4_0__ = 400.0f;
    frame__.stack2_15__ = il2c_get_uninitialized_object(Celeste_InvisibleBarrier);
    Celeste_InvisibleBarrier__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single(frame__.stack2_15__, stack2_14__, stack3_3__, stack4_0__);
    frame__.stack3_10__ = frame__.stack2_15__;
    frame__.local9__ = frame__.stack3_10__;
    frame__.stack1_1__->fakeRightWall = frame__.stack2_15__;
    frame__.stack1_24__ = frame__.local9__;
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_1__, (Monocle_Entity*)frame__.stack1_24__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.HeartGem.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HeartGem_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* entity;
    Celeste_HeartGem* stack0_0__;
    Monocle_Sprite* stack0_1__;
    System_String* stack0_2__;
    Monocle_Scene* stack0_4__;
    Monocle_Tracker* stack0_5__;
    Celeste_Player* stack0_6__;
    Celeste_Level* stack0_7__;
    Monocle_ParticleSystem* stack0_8__;
    Celeste_HeartGem* stack1_0__;
    Monocle_Sprite* stack1_3__;
    System_String* stack1_4__;
    Monocle_ParticleType* stack1_6__;
    Celeste_HeartGem* stack2_1__;
    Celeste_HeartGem* stack3_1__;
    Monocle_Wiggler* stack3_2__;
} Celeste_HeartGem_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_HeartGem_Update(Celeste_HeartGem* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    int32_t stack1_5__;
    float stack2_0__;
    double stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    int32_t stack2_4__;
    float stack3_0__;
    int32_t stack3_3__;
    Microsoft_Xna_Framework_Vector2 stack3_4__;
    Microsoft_Xna_Framework_Vector2 stack4_0__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HeartGem_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 16 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->bounceSfxDelay;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ - stack2_0__;
    frame__.stack0_0__->bounceSfxDelay = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->timer;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->timer = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->timer;
    stack3_0__ = 2.0f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack2_2__ = (double)stack2_0__;
    stack2_2__ = System_Math_Sin__System_Double(stack2_2__);
    stack2_0__ = (float)stack2_2__;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_2__, stack2_0__);
    stack2_0__ = 2.0f;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_2__, stack2_0__);
    frame__.stack2_1__ = this__;
    stack2_3__ = frame__.stack2_1__->moveWiggleDir;
    frame__.stack3_1__ = this__;
    frame__.stack3_2__ = frame__.stack3_1__->moveWiggler;
    stack3_0__ = Monocle_Wiggler_get_Value(frame__.stack3_2__);
    stack2_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_3__, stack3_0__);
    stack3_0__ = -8.0f;
    stack2_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_3__, stack3_0__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_3__);
    frame__.stack0_1__->Position = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->white;
    if (frame__.stack0_1__ == NULL) goto IL_00fa;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->white;
    frame__.stack1_0__ = this__;
    frame__.stack1_3__ = frame__.stack1_0__->sprite;
    stack1_2__ = frame__.stack1_3__->Position;
    frame__.stack0_1__->Position = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->white;
    frame__.stack1_0__ = this__;
    frame__.stack1_3__ = frame__.stack1_0__->sprite;
    stack1_2__ = frame__.stack1_3__->Scale;
    frame__.stack0_1__->Scale = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->white;
    frame__.stack0_2__ = Monocle_Sprite_get_CurrentAnimationID(frame__.stack0_1__);
    frame__.stack1_0__ = this__;
    frame__.stack1_3__ = frame__.stack1_0__->sprite;
    frame__.stack1_4__ = Monocle_Sprite_get_CurrentAnimationID(frame__.stack1_3__);
    stack0_3__ = System_String_op_Inequality__System_String_System_String(frame__.stack0_2__, frame__.stack1_4__);
    if (stack0_3__ == false) goto IL_00e4;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->white;
    frame__.stack1_0__ = this__;
    frame__.stack1_3__ = frame__.stack1_0__->sprite;
    frame__.stack1_4__ = Monocle_Sprite_get_CurrentAnimationID(frame__.stack1_3__);
    stack2_4__ = 0;
    stack3_3__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_1__, frame__.stack1_4__, (bool)stack2_4__, (bool)stack3_3__);
IL_00e4:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->white;
    frame__.stack1_0__ = this__;
    frame__.stack1_3__ = frame__.stack1_0__->sprite;
    stack1_5__ = Monocle_Sprite_get_CurrentAnimationFrame(frame__.stack1_3__);
    Monocle_Sprite_SetAnimationFrame__System_Int32(frame__.stack0_1__, stack1_5__);
IL_00fa:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->collected;
    if (stack0_3__ == false) goto IL_0124;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_5__ = Monocle_Scene_get_Tracker(frame__.stack0_4__);
    frame__.stack0_6__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_5__);
    frame__.entity = frame__.stack0_6__;
    frame__.stack0_6__ = frame__.entity;
    if (frame__.stack0_6__ == NULL) goto IL_011e;
    frame__.stack0_6__ = frame__.entity;
    stack0_3__ = Celeste_Player_get_Dead(frame__.stack0_6__);
    if (stack0_3__ == false) goto IL_0124;
IL_011e:
    frame__.stack0_0__ = this__;
    Celeste_HeartGem_EndCutscene(frame__.stack0_0__);
IL_0124:
    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->collected;
    if (stack0_3__ != false) goto IL_0170;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    stack1_1__ = 0.1f;
    stack0_3__ = Monocle_Scene_OnInterval__System_Single(frame__.stack0_4__, stack1_1__);
    if (stack0_3__ == false) goto IL_0170;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_8__ = frame__.stack0_7__->Particles;
    frame__.stack1_0__ = this__;
    frame__.stack1_6__ = frame__.stack1_0__->shineParticle;
    stack2_4__ = 1;
    frame__.stack3_1__ = this__;
    stack3_4__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack3_1__);
    stack4_0__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack5_0__ = 8.0f;
    stack4_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack4_0__, stack5_0__);
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack0_8__, frame__.stack1_6__, stack2_4__, stack3_4__, stack4_0__);
IL_0170:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.HeartGem.OnHoldable(Celeste.Holdable)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HeartGem_OnHoldable__Celeste_Holdable_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* entity;
    Celeste_HeartGem* stack0_0__;
    Monocle_Scene* stack0_1__;
    Monocle_Tracker* stack0_2__;
    Celeste_Player* stack0_3__;
    Celeste_Holdable* stack0_5__;
    Celeste_HeartGem* stack1_0__;
    Celeste_HoldableCollider* stack1_1__;
    Celeste_Player* stack1_2__;
} Celeste_HeartGem_OnHoldable__Celeste_Holdable_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_HeartGem_OnHoldable__Celeste_Holdable(Celeste_HeartGem* this__, Celeste_Holdable* h)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HeartGem_OnHoldable__Celeste_Holdable_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_Scene_get_Tracker(frame__.stack0_1__);
    frame__.stack0_3__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_2__);
    frame__.entity = frame__.stack0_3__;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->collected;
    if (stack0_4__ != false) goto IL_0031;
    frame__.stack0_3__ = frame__.entity;
    if (frame__.stack0_3__ == NULL) goto IL_0031;
    frame__.stack0_5__ = h;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->holdableCollider;
    stack0_4__ = Celeste_Holdable_Dangerous__Celeste_HoldableCollider(frame__.stack0_5__, frame__.stack1_1__);
    if (stack0_4__ == false) goto IL_0031;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = frame__.entity;
    Celeste_HeartGem_Collect__Celeste_Player(frame__.stack0_0__, frame__.stack1_2__);
IL_0031:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.HeartGem.OnPlayer(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HeartGem_OnPlayer__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_HeartGem* stack0_0__;
    Monocle_Scene* stack0_2__;
    Celeste_Level* stack0_3__;
    Celeste_Player* stack0_4__;
    System_String* stack0_6__;
    FMOD_Studio_EventInstance* stack0_7__;
    Monocle_Wiggler* stack0_8__;
    Celeste_Player* stack1_0__;
    Celeste_HeartGem* stack1_2__;
    Celeste_Player* stack2_0__;
} Celeste_HeartGem_OnPlayer__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_HeartGem_OnPlayer__Celeste_Player(Celeste_HeartGem* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack0_5__;
    int32_t stack0_9__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    int32_t stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HeartGem_OnPlayer__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->collected;
    if (stack0_1__ != false) goto IL_001a;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_3__ = il2c_isinst(frame__.stack0_2__, Celeste_Level);
    stack0_1__ = frame__.stack0_3__->Frozen;
    if (stack0_1__ == false) goto IL_001b;
IL_001a:
    il2c_return_unlink(&frame__);
IL_001b:
    frame__.stack0_4__ = player;
    stack0_1__ = Celeste_Player_get_DashAttacking(frame__.stack0_4__);
    if (stack0_1__ == false) goto IL_002b;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = player;
    Celeste_HeartGem_Collect__Celeste_Player(frame__.stack0_0__, frame__.stack1_0__);
    il2c_return_unlink(&frame__);
IL_002b:
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->bounceSfxDelay;
    stack1_1__ = 0.0f;
    if (!(stack0_5__ <= stack1_1__)) goto IL_006f;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->IsFake;
    if (stack0_1__ == false) goto IL_0053;
    frame__.stack0_6__ = Scan_string2939__;
    frame__.stack1_2__ = this__;
    stack1_3__ = frame__.stack1_2__->Position;
    frame__.stack0_7__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_6__, stack1_3__);
    goto IL_0064;
IL_0053:
    frame__.stack0_6__ = Scan_string2627__;
    frame__.stack1_2__ = this__;
    stack1_3__ = frame__.stack1_2__->Position;
    frame__.stack0_7__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_6__, stack1_3__);
IL_0064:
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.1f;
    frame__.stack0_0__->bounceSfxDelay = stack1_1__;
IL_006f:
    frame__.stack0_4__ = player;
    frame__.stack1_2__ = this__;
    stack1_3__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_2__);
    Celeste_Player_PointBounce__Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->moveWiggler;
    Monocle_Wiggler_Start(frame__.stack0_8__);
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->ScaleWiggler;
    Monocle_Wiggler_Start(frame__.stack0_8__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_3__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_2__);
    frame__.stack2_0__ = player;
    stack2_1__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack2_0__);
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_1__);
    stack2_1__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack1_3__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_3__, stack2_1__);
    frame__.stack0_0__->moveWiggleDir = stack1_3__;
    stack0_9__ = 1;
    stack1_4__ = 1;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_9__, (Celeste_RumbleLength)stack1_4__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.HeartGem.Collect(Celeste.Player)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_HeartGem_Collect__Celeste_Player_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HeartGem_Collect__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Coroutine* coroutine;
    Celeste_HeartGem* stack0_0__;
    Monocle_Scene* stack0_1__;
    Monocle_Tracker* stack0_2__;
    Celeste_AngryOshiro* stack0_3__;
    System_Collections_IEnumerator* stack0_5__;
    Monocle_Coroutine* stack0_6__;
    Monocle_EntityList* stack0_8__;
    System_Collections_Generic_List_CameraOffsetTrigger_* stack0_9__;
    Celeste_CameraOffsetTrigger* stack0_11__;
    Celeste_AngryOshiro* stack1_0__;
    Celeste_Player* stack1_1__;
    Monocle_Coroutine* stack1_3__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local1___type__;
    const System_Collections_Generic_List_CameraOffsetTrigger__Enumerator* local1___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_10___type__;
    const System_Collections_Generic_List_CameraOffsetTrigger__Enumerator* stack0_10___value_ptr__;
} Celeste_HeartGem_Collect__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_HeartGem_Collect__Celeste_Player(Celeste_HeartGem* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_CameraOffsetTrigger__Enumerator local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_CameraOffsetTrigger__Enumerator* stack0_4__;
    bool stack0_7__;
    System_Collections_Generic_List_CameraOffsetTrigger__Enumerator stack0_10__;
    memset(&stack0_10__, 0, sizeof stack0_10__);
    int32_t stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HeartGem_Collect__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 13, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_CameraOffsetTrigger__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_CameraOffsetTrigger__Enumerator), NULL };
    frame__.local1___value_ptr__ = &local1__;
    frame__.stack0_10___value_ptr__ = &stack0_10__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_Scene_get_Tracker(frame__.stack0_1__);
    frame__.stack0_3__ = Monocle_Tracker_GetEntity_AngryOshiro_(frame__.stack0_2__);
    frame__.stack1_0__ = frame__.stack0_3__;
    if (frame__.stack1_0__ != NULL) goto IL_0016;
    goto IL_001b;
IL_0016:
    Celeste_AngryOshiro_StopControllingTime(frame__.stack0_3__);
IL_001b:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = player;
    frame__.stack0_5__ = Celeste_HeartGem_CollectRoutine__Celeste_Player(frame__.stack0_0__, frame__.stack1_1__);
    stack1_2__ = 1;
    frame__.stack0_6__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack0_6__, frame__.stack0_5__, (bool)stack1_2__);
    frame__.coroutine = frame__.stack0_6__;
    frame__.stack0_6__ = frame__.coroutine;
    stack1_2__ = 1;
    frame__.stack0_6__->UseRawDeltaTime = (bool)stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.coroutine;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_2__ = 1;
    frame__.stack0_0__->collected = (bool)stack1_2__;
    frame__.stack0_0__ = this__;
    stack0_7__ = frame__.stack0_0__->removeCameraTriggers;
    if (stack0_7__ != false) goto IL_0047;
    il2c_return_unlink(&frame__);
IL_0047:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_8__ = Monocle_Scene_get_Entities(frame__.stack0_1__);
    frame__.stack0_9__ = Monocle_EntityList_FindAll_CameraOffsetTrigger_(frame__.stack0_8__);
    stack0_10__ = System_Collections_Generic_List_CameraOffsetTrigger__GetEnumerator(frame__.stack0_9__);
    local1__ = stack0_10__;
    il2c_try(nest0, Celeste_HeartGem_Collect__Celeste_Player_ExceptionFilter0__)
    {
        goto IL_006b;
    IL_005f:
        stack0_4__ = &local1__;
        frame__.stack0_11__ = System_Collections_Generic_List_CameraOffsetTrigger__Enumerator_get_Current(stack0_4__);
        Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_11__);
    IL_006b:
        stack0_4__ = &local1__;
        stack0_7__ = System_Collections_Generic_List_CameraOffsetTrigger__Enumerator_MoveNext(stack0_4__);
        if (stack0_7__ != false) goto IL_005f;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local1__;
        System_Collections_Generic_List_CameraOffsetTrigger__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0084);
    }
    il2c_end_try(nest0);
IL_0084:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.HeartGem.CollectRoutine(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HeartGem_CollectRoutine__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_HeartGem__CollectRoutine_d__35* stack0_1__;
    Celeste_HeartGem__CollectRoutine_d__35* stack1_0__;
    Celeste_HeartGem* stack2_0__;
    Celeste_Player* stack2_1__;
} Celeste_HeartGem_CollectRoutine__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_HeartGem_CollectRoutine__Celeste_Player(Celeste_HeartGem* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HeartGem_CollectRoutine__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_HeartGem__CollectRoutine_d__35);
    Celeste_HeartGem__CollectRoutine_d__35__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_1__ = player;
    frame__.stack1_0__->player = frame__.stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_HeartGem__CollectRoutine_d__35, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.HeartGem.EndCutscene()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_HeartGem_EndCutscene_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HeartGem_EndCutscene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_HeartGem* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Level* stack0_2__;
    Celeste_FormationBackdrop* stack0_3__;
    Celeste_Poem* stack0_5__;
    System_Collections_Generic_List_InvisibleBarrier_* stack0_6__;
    Celeste_InvisibleBarrier* stack0_10__;
    Celeste_Level* stack1_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_InvisibleBarrier__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_7___type__;
    const System_Collections_Generic_List_InvisibleBarrier__Enumerator* stack0_7___value_ptr__;
} Celeste_HeartGem_EndCutscene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_HeartGem_EndCutscene(Celeste_HeartGem* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_InvisibleBarrier__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_4__;
    System_Collections_Generic_List_InvisibleBarrier__Enumerator stack0_7__;
    memset(&stack0_7__, 0, sizeof stack0_7__);
    System_Collections_Generic_List_InvisibleBarrier__Enumerator* stack0_8__;
    bool stack0_9__;
    int32_t stack1_1__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HeartGem_EndCutscene_EXECUTION_FRAME__ frame__ =
        { NULL, 8, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_InvisibleBarrier__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_InvisibleBarrier__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_7___value_ptr__ = &stack0_7__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    frame__.stack1_0__ = frame__.stack0_2__;
    stack2_0__ = 0;
    frame__.stack1_0__->Frozen = (bool)stack2_0__;
    frame__.stack1_0__ = frame__.stack0_2__;
    stack2_0__ = 1;
    frame__.stack1_0__->CanRetry = (bool)stack2_0__;
    frame__.stack0_3__ = frame__.stack0_2__->FormationBackdrop;
    stack1_1__ = 0;
    frame__.stack0_3__->Display = (bool)stack1_1__;
    stack0_4__ = 1.0f;
    *Monocle_Engine_TimeRate_REF__ = stack0_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->poem;
    if (frame__.stack0_5__ == NULL) goto IL_0041;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->poem;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_5__);
IL_0041:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->walls;
    stack0_7__ = System_Collections_Generic_List_InvisibleBarrier__GetEnumerator(frame__.stack0_6__);
    local0__ = stack0_7__;
    il2c_try(nest0, Celeste_HeartGem_EndCutscene_ExceptionFilter0__)
    {
        goto IL_005b;
    IL_004f:
        stack0_8__ = &local0__;
        frame__.stack0_10__ = System_Collections_Generic_List_InvisibleBarrier__Enumerator_get_Current(stack0_8__);
        Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_10__);
    IL_005b:
        stack0_8__ = &local0__;
        stack0_9__ = System_Collections_Generic_List_InvisibleBarrier__Enumerator_MoveNext(stack0_8__);
        if (stack0_9__ != false) goto IL_004f;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_8__ = &local0__;
        System_Collections_Generic_List_InvisibleBarrier__Enumerator_Dispose(stack0_8__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0074);
    }
    il2c_end_try(nest0);
IL_0074:
    frame__.stack0_0__ = this__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.HeartGem.RegisterAsCollected(Celeste.Level,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HeartGem_RegisterAsCollected__Celeste_Level_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* stack0_0__;
    Celeste_Session* stack0_1__;
    Celeste_SaveData* stack0_2__;
    Celeste_SaveData* stack1_1__;
    System_String* stack1_2__;
    Celeste_Level* stack2_0__;
    Celeste_Session* stack2_1__;
    System_String* stack2_3__;
} Celeste_HeartGem_RegisterAsCollected__Celeste_Level_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_HeartGem_RegisterAsCollected__Celeste_Level_System_String(Celeste_HeartGem* this__, Celeste_Level* level, System_String* poemID)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_3__;
    int32_t stack1_0__;
    bool stack1_3__;
    Celeste_AreaKey stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HeartGem_RegisterAsCollected__Celeste_Level_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = level;
    frame__.stack0_1__ = frame__.stack0_0__->Session;
    stack1_0__ = 1;
    frame__.stack0_1__->HeartGem = (bool)stack1_0__;
    frame__.stack0_0__ = level;
    frame__.stack0_1__ = frame__.stack0_0__->Session;
    Celeste_Session_UpdateLevelStartDashes(frame__.stack0_1__);
    frame__.stack0_2__ = *Celeste_SaveData_Instance_REF__;
    stack0_3__ = Celeste_SaveData_get_UnlockedModes(frame__.stack0_2__);
    frame__.stack1_1__ = *Celeste_SaveData_Instance_REF__;
    frame__.stack2_0__ = level;
    frame__.stack2_1__ = frame__.stack2_0__->Session;
    stack2_2__ = frame__.stack2_1__->Area;
    Celeste_SaveData_RegisterHeartGem__Celeste_AreaKey(frame__.stack1_1__, stack2_2__);
    frame__.stack1_2__ = poemID;
    stack1_3__ = System_String_IsNullOrEmpty__System_String(frame__.stack1_2__);
    if (stack1_3__ != false) goto IL_004a;
    frame__.stack1_1__ = *Celeste_SaveData_Instance_REF__;
    frame__.stack2_3__ = poemID;
    stack1_3__ = Celeste_SaveData_RegisterPoemEntry__System_String(frame__.stack1_1__, frame__.stack2_3__);
IL_004a:
    stack1_0__ = 3;
    if (stack0_3__ >= stack1_0__) goto IL_0066;
    frame__.stack0_2__ = *Celeste_SaveData_Instance_REF__;
    stack0_3__ = Celeste_SaveData_get_UnlockedModes(frame__.stack0_2__);
    stack1_0__ = 3;
    if (stack0_3__ < stack1_0__) goto IL_0066;
    frame__.stack0_0__ = level;
    frame__.stack0_1__ = frame__.stack0_0__->Session;
    stack1_0__ = 1;
    frame__.stack0_1__->UnlockedCSide = (bool)stack1_0__;
IL_0066:
    frame__.stack0_2__ = *Celeste_SaveData_Instance_REF__;
    stack0_3__ = Celeste_SaveData_get_TotalHeartGems(frame__.stack0_2__);
    stack1_0__ = 24;
    if (stack0_3__ < stack1_0__) goto IL_007b;
    stack0_3__ = 29;
    Celeste_Achievements_Register__Celeste_Achievement((Celeste_Achievement)stack0_3__);
IL_007b:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.HeartGem.DoFakeRoutineWithBird(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HeartGem_DoFakeRoutineWithBird__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_HeartGem__DoFakeRoutineWithBird_d__38* stack0_1__;
    Celeste_HeartGem__DoFakeRoutineWithBird_d__38* stack1_0__;
    Celeste_HeartGem* stack2_0__;
    Celeste_Player* stack2_1__;
} Celeste_HeartGem_DoFakeRoutineWithBird__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_HeartGem_DoFakeRoutineWithBird__Celeste_Player(Celeste_HeartGem* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HeartGem_DoFakeRoutineWithBird__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_HeartGem__DoFakeRoutineWithBird_d__38);
    Celeste_HeartGem__DoFakeRoutineWithBird_d__38__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_1__ = player;
    frame__.stack1_0__->player = frame__.stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_HeartGem__DoFakeRoutineWithBird_d__38, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.HeartGem.PlayerStepForward()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HeartGem_PlayerStepForward_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_HeartGem__PlayerStepForward_d__39* stack0_1__;
    Celeste_HeartGem__PlayerStepForward_d__39* stack1_0__;
    Celeste_HeartGem* stack2_0__;
} Celeste_HeartGem_PlayerStepForward_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_HeartGem_PlayerStepForward(Celeste_HeartGem* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HeartGem_PlayerStepForward_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_HeartGem__PlayerStepForward_d__39);
    Celeste_HeartGem__PlayerStepForward_d__39__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_HeartGem__PlayerStepForward_d__39, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.HeartGem.SkipFakeHeartCutscene(Celeste.Level)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_HeartGem_SkipFakeHeartCutscene__Celeste_Level_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_HeartGem_SkipFakeHeartCutscene__Celeste_Level_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HeartGem_SkipFakeHeartCutscene__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* entity;
    Celeste_HeartGem* stack0_1__;
    Celeste_SoundEmitter* stack0_2__;
    Celeste_SoundSource* stack0_3__;
    Celeste_Level* stack0_4__;
    Celeste_Session* stack0_5__;
    Celeste_FormationBackdrop* stack0_6__;
    Celeste_AudioState* stack0_7__;
    Celeste_AudioTrackState* stack0_8__;
    Monocle_Scene* stack0_9__;
    Monocle_Tracker* stack0_10__;
    Celeste_Player* stack0_11__;
    Celeste_PlayerSprite* stack0_12__;
    Monocle_StateMachine* stack0_13__;
    Monocle_EntityList* stack0_18__;
    System_Collections_Generic_List_AbsorbOrb_* stack0_19__;
    Celeste_AbsorbOrb* stack0_21__;
    Celeste_Poem* stack0_22__;
    Celeste_BirdNPC* stack0_23__;
    Celeste_InvisibleBarrier* stack0_24__;
    System_Collections_Generic_List_InvisibleBarrier_* stack0_25__;
    System_String* stack1_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local2___type__;
    const System_Collections_Generic_List_AbsorbOrb__Enumerator* local2___value_ptr__;
    const IL2C_RUNTIME_TYPE local3___type__;
    const System_Collections_Generic_List_InvisibleBarrier__Enumerator* local3___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_20___type__;
    const System_Collections_Generic_List_AbsorbOrb__Enumerator* stack0_20___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_26___type__;
    const System_Collections_Generic_List_InvisibleBarrier__Enumerator* stack0_26___value_ptr__;
} Celeste_HeartGem_SkipFakeHeartCutscene__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_HeartGem_SkipFakeHeartCutscene__Celeste_Level(Celeste_HeartGem* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile int32_t i = 0;
    volatile System_Collections_Generic_List_AbsorbOrb__Enumerator local2__;
    memset((void*)&local2__, 0x00, sizeof local2__);
    volatile System_Collections_Generic_List_InvisibleBarrier__Enumerator local3__;
    memset((void*)&local3__, 0x00, sizeof local3__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    bool stack0_14__;
    int32_t stack0_15__;
    System_Collections_Generic_List_AbsorbOrb__Enumerator* stack0_16__;
    System_Collections_Generic_List_InvisibleBarrier__Enumerator* stack0_17__;
    System_Collections_Generic_List_AbsorbOrb__Enumerator stack0_20__;
    memset(&stack0_20__, 0, sizeof stack0_20__);
    System_Collections_Generic_List_InvisibleBarrier__Enumerator stack0_26__;
    memset(&stack0_26__, 0, sizeof stack0_26__);
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float stack1_3__;
    int32_t stack2_0__;
    untyped_ptr stack2_1__;
    int32_t stack3_0__;
    untyped_ptr stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HeartGem_SkipFakeHeartCutscene__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 22, 4, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_AbsorbOrb__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_InvisibleBarrier__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_AbsorbOrb__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_InvisibleBarrier__Enumerator), NULL };
    frame__.local2___value_ptr__ = &local2__;
    frame__.local3___value_ptr__ = &local3__;
    frame__.stack0_20___value_ptr__ = &stack0_20__;
    frame__.stack0_26___value_ptr__ = &stack0_26__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 1.0f;
    *Monocle_Engine_TimeRate_REF__ = stack0_0__;
    stack0_0__ = 0.0f;
    *Celeste_Glitch_Value_REF__ = stack0_0__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->sfx;
    if (frame__.stack0_2__ == NULL) goto IL_002e;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->sfx;
    frame__.stack0_3__ = Celeste_SoundEmitter_get_Source(frame__.stack0_2__);
    stack1_0__ = 1;
    frame__.stack0_3__ = Celeste_SoundSource_Stop__System_Boolean(frame__.stack0_3__, (bool)stack1_0__);
IL_002e:
    frame__.stack0_4__ = level;
    frame__.stack0_5__ = frame__.stack0_4__->Session;
    frame__.stack1_1__ = Scan_string2938__;
    stack2_0__ = 1;
    Celeste_Session_SetFlag__System_String_System_Boolean(frame__.stack0_5__, frame__.stack1_1__, (bool)stack2_0__);
    frame__.stack0_4__ = level;
    stack1_0__ = 0;
    frame__.stack0_4__->Frozen = (bool)stack1_0__;
    frame__.stack0_4__ = level;
    frame__.stack0_6__ = frame__.stack0_4__->FormationBackdrop;
    stack1_0__ = 0;
    frame__.stack0_6__->Display = (bool)stack1_0__;
    frame__.stack0_4__ = level;
    frame__.stack0_5__ = frame__.stack0_4__->Session;
    frame__.stack0_7__ = frame__.stack0_5__->Audio;
    frame__.stack0_8__ = frame__.stack0_7__->Music;
    frame__.stack1_1__ = Scan_string1033__;
    Celeste_AudioTrackState_set_Event__System_String(frame__.stack0_8__, frame__.stack1_1__);
    frame__.stack0_4__ = level;
    frame__.stack0_5__ = frame__.stack0_4__->Session;
    frame__.stack0_7__ = frame__.stack0_5__->Audio;
    stack1_0__ = 0;
    Celeste_AudioState_Apply__System_Boolean(frame__.stack0_7__, (bool)stack1_0__);
    frame__.stack0_1__ = this__;
    frame__.stack0_9__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_1__);
    frame__.stack0_10__ = Monocle_Scene_get_Tracker(frame__.stack0_9__);
    frame__.stack0_11__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_10__);
    frame__.entity = frame__.stack0_11__;
    frame__.stack0_11__ = frame__.entity;
    if (frame__.stack0_11__ == NULL) goto IL_00f1;
    frame__.stack0_11__ = frame__.entity;
    frame__.stack0_12__ = frame__.stack0_11__->Sprite;
    frame__.stack1_1__ = Scan_string776__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_12__, frame__.stack1_1__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_11__ = frame__.entity;
    stack1_0__ = 1;
    frame__.stack0_11__->Active = (bool)stack1_0__;
    frame__.stack0_11__ = frame__.entity;
    frame__.stack0_13__ = frame__.stack0_11__->StateMachine;
    stack1_0__ = 0;
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_13__, stack1_0__);
    frame__.stack0_11__ = frame__.entity;
    stack1_0__ = 1;
    frame__.stack0_11__->Dashes = stack1_0__;
    frame__.stack0_11__ = frame__.entity;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    frame__.stack0_11__->Speed = stack1_2__;
    frame__.stack0_11__ = frame__.entity;
    stack1_3__ = 200.0f;
    stack2_1__ = NULL;
    stack3_1__ = NULL;
    stack0_14__ = Celeste_Actor_MoveV__System_Single_Celeste_Collision_Celeste_Solid((Celeste_Actor*)frame__.stack0_11__, stack1_3__, (Celeste_Collision*)stack2_1__, (Celeste_Solid*)stack3_1__);
    frame__.stack0_11__ = frame__.entity;
    stack1_0__ = 0;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_11__, stack1_0__);
    stack0_15__ = 0;
    i = stack0_15__;
    goto IL_00ec;
IL_00e1:
    frame__.stack0_11__ = frame__.entity;
    stack1_0__ = 1;
    Celeste_Player_UpdateHair__System_Boolean(frame__.stack0_11__, (bool)stack1_0__);
    stack0_15__ = i;
    stack1_0__ = 1;
    stack0_15__ = stack0_15__ + stack1_0__;
    i = stack0_15__;
IL_00ec:
    stack0_15__ = i;
    stack1_0__ = 10;
    if (stack0_15__ < stack1_0__) goto IL_00e1;
IL_00f1:
    frame__.stack0_1__ = this__;
    frame__.stack0_9__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_1__);
    frame__.stack0_18__ = Monocle_Scene_get_Entities(frame__.stack0_9__);
    frame__.stack0_19__ = Monocle_EntityList_FindAll_AbsorbOrb_(frame__.stack0_18__);
    stack0_20__ = System_Collections_Generic_List_AbsorbOrb__GetEnumerator(frame__.stack0_19__);
    local2__ = stack0_20__;
    il2c_try(nest0, Celeste_HeartGem_SkipFakeHeartCutscene__Celeste_Level_ExceptionFilter0__)
    {
        goto IL_0115;
    IL_0109:
        stack0_16__ = &local2__;
        frame__.stack0_21__ = System_Collections_Generic_List_AbsorbOrb__Enumerator_get_Current(stack0_16__);
        Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_21__);
    IL_0115:
        stack0_16__ = &local2__;
        stack0_14__ = System_Collections_Generic_List_AbsorbOrb__Enumerator_MoveNext(stack0_16__);
        if (stack0_14__ != false) goto IL_0109;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_16__ = &local2__;
        System_Collections_Generic_List_AbsorbOrb__Enumerator_Dispose(stack0_16__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_012e);
    }
    il2c_end_try(nest0);
IL_012e:
    frame__.stack0_1__ = this__;
    frame__.stack0_22__ = frame__.stack0_1__->poem;
    if (frame__.stack0_22__ == NULL) goto IL_0141;
    frame__.stack0_1__ = this__;
    frame__.stack0_22__ = frame__.stack0_1__->poem;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_22__);
IL_0141:
    frame__.stack0_1__ = this__;
    frame__.stack0_23__ = frame__.stack0_1__->bird;
    if (frame__.stack0_23__ == NULL) goto IL_0154;
    frame__.stack0_1__ = this__;
    frame__.stack0_23__ = frame__.stack0_1__->bird;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_23__);
IL_0154:
    frame__.stack0_1__ = this__;
    frame__.stack0_24__ = frame__.stack0_1__->fakeRightWall;
    if (frame__.stack0_24__ == NULL) goto IL_0167;
    frame__.stack0_1__ = this__;
    frame__.stack0_24__ = frame__.stack0_1__->fakeRightWall;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_24__);
IL_0167:
    frame__.stack0_1__ = this__;
    Celeste_HeartGem_FakeRemoveCameraTrigger(frame__.stack0_1__);
    frame__.stack0_1__ = this__;
    frame__.stack0_25__ = frame__.stack0_1__->walls;
    stack0_26__ = System_Collections_Generic_List_InvisibleBarrier__GetEnumerator(frame__.stack0_25__);
    local3__ = stack0_26__;
    il2c_try(nest0, Celeste_HeartGem_SkipFakeHeartCutscene__Celeste_Level_ExceptionFilter1__)
    {
        goto IL_0187;
    IL_017b:
        stack0_17__ = &local3__;
        frame__.stack0_24__ = System_Collections_Generic_List_InvisibleBarrier__Enumerator_get_Current(stack0_17__);
        Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_24__);
    IL_0187:
        stack0_17__ = &local3__;
        stack0_14__ = System_Collections_Generic_List_InvisibleBarrier__Enumerator_MoveNext(stack0_17__);
        if (stack0_14__ != false) goto IL_017b;
        il2c_leave(nest0, 1);
    }
    il2c_finally(nest0)
    {
        stack0_17__ = &local3__;
        System_Collections_Generic_List_InvisibleBarrier__Enumerator_Dispose(stack0_17__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 1, IL_01a0);
    }
    il2c_end_try(nest0);
IL_01a0:
    frame__.stack0_1__ = this__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.HeartGem.FakeRemoveCameraTrigger()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HeartGem_FakeRemoveCameraTrigger_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CameraTargetTrigger* cameraTargetTrigger;
    Celeste_HeartGem* stack0_0__;
    Celeste_CameraTargetTrigger* stack0_1__;
} Celeste_HeartGem_FakeRemoveCameraTrigger_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_HeartGem_FakeRemoveCameraTrigger(Celeste_HeartGem* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HeartGem_FakeRemoveCameraTrigger_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_CollideFirst_CameraTargetTrigger_((Monocle_Entity*)frame__.stack0_0__);
    frame__.cameraTargetTrigger = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.cameraTargetTrigger;
    if (frame__.stack0_1__ == NULL) goto IL_0015;
    frame__.stack0_1__ = frame__.cameraTargetTrigger;
    stack1_0__ = 0.0f;
    frame__.stack0_1__->LerpStrength = stack1_0__;
IL_0015:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.HeartGem.<Awake>b__30_0(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HeartGem__Awake_b__30_0__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_HeartGem* stack0_0__;
    System_String* stack0_2__;
    FMOD_Studio_EventInstance* stack0_3__;
    Monocle_Wiggler* stack0_4__;
    Monocle_Scene* stack0_5__;
    Celeste_Level* stack0_6__;
    Celeste_DisplacementRenderer* stack0_7__;
    Celeste_DisplacementRenderer_Burst* stack0_8__;
    System_String* stack1_0__;
    Celeste_HeartGem* stack1_1__;
} Celeste_HeartGem__Awake_b__30_0__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_HeartGem__Awake_b__30_0__System_String(Celeste_HeartGem* this__, System_String* anim)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float stack2_0__;
    float stack3_0__;
    float stack4_0__;
    float stack5_0__;
    untyped_ptr stack6_0__;
    untyped_ptr stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HeartGem__Awake_b__30_0__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Visible;
    if (stack0_1__ == false) goto IL_0089;
    frame__.stack0_2__ = anim;
    frame__.stack1_0__ = Scan_string1154__;
    stack0_1__ = System_String_op_Equality__System_String_System_String(frame__.stack0_2__, frame__.stack1_0__);
    if (stack0_1__ == false) goto IL_0089;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->autoPulse;
    if (stack0_1__ == false) goto IL_0089;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->IsFake;
    if (stack0_1__ == false) goto IL_003b;
    frame__.stack0_2__ = Scan_string2940__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->Position;
    frame__.stack0_3__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_2__, stack1_2__);
    goto IL_004c;
IL_003b:
    frame__.stack0_2__ = Scan_string2628__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->Position;
    frame__.stack0_3__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_2__, stack1_2__);
IL_004c:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->ScaleWiggler;
    Monocle_Wiggler_Start(frame__.stack0_4__);
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_Level);
    frame__.stack0_7__ = frame__.stack0_6__->Displacement;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->Position;
    stack2_0__ = 0.35f;
    stack3_0__ = 8.0f;
    stack4_0__ = 48.0f;
    stack5_0__ = 0.25f;
    stack6_0__ = NULL;
    stack7_0__ = NULL;
    frame__.stack0_8__ = Celeste_DisplacementRenderer_AddBurst__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Single_System_Single_Monocle_Ease_Easer_Monocle_Ease_Easer(frame__.stack0_7__, stack1_2__, stack2_0__, stack3_0__, stack4_0__, stack5_0__, (Monocle_Ease_Easer*)stack6_0__, (Monocle_Ease_Easer*)stack7_0__);
IL_0089:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.HeartGem.<Awake>b__30_1(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HeartGem__Awake_b__30_1__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_HeartGem* stack0_0__;
    Monocle_Sprite* stack0_1__;
} Celeste_HeartGem__Awake_b__30_1__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_HeartGem__Awake_b__30_1__System_Single(Celeste_HeartGem* this__, float f)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;
    float stack2_0__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HeartGem__Awake_b__30_1__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack2_0__ = 1.0f;
    stack3_0__ = f;
    stack4_0__ = 0.25f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_0__, stack2_0__);
    frame__.stack0_1__->Scale = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.HeartGem.<Awake>b__30_2()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HeartGem__Awake_b__30_2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_HeartGem* stack0_0__;
} Celeste_HeartGem__Awake_b__30_2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_HeartGem__Awake_b__30_2(Celeste_HeartGem* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HeartGem__Awake_b__30_2_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_HeartGem_FakeRemoveCameraTrigger(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.HeartGem.<CollectRoutine>b__35_0()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HeartGem__CollectRoutine_b__35_0_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_HeartGem* stack0_0__;
    Celeste_SoundEmitter* stack0_1__;
    Celeste_SoundSource* stack0_2__;
} Celeste_HeartGem__CollectRoutine_b__35_0_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_HeartGem__CollectRoutine_b__35_0(Celeste_HeartGem* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HeartGem__CollectRoutine_b__35_0_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sfx;
    frame__.stack0_2__ = Celeste_SoundEmitter_get_Source(frame__.stack0_1__);
    stack1_0__ = 1;
    frame__.stack0_2__ = Celeste_SoundSource_Stop__System_Boolean(frame__.stack0_2__, (bool)stack1_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_HeartGem_VTABLE_DECL__ Celeste_HeartGem_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_HeartGem_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_HeartGem_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_HeartGem_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_HeartGem, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_HeartGem_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_HeartGem, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_HeartGem, "Celeste.HeartGem", IL2C_TYPE_REFERENCE, sizeof(Celeste_HeartGem), Monocle_Entity, 15, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_HeartGem, sprite)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_HeartGem, white)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_HeartGem, shineParticle)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_HeartGem, ScaleWiggler)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_HeartGem, moveWiggler)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_HeartGem, Microsoft_Xna_Framework_Vector2, moveWiggleDir)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_HeartGem, bloom)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_HeartGem, light)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_HeartGem, poem)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_HeartGem, bird)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_HeartGem, sfx)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_HeartGem, walls)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_HeartGem, holdableCollider)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_HeartGem, Celeste_EntityID, entityID)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_HeartGem, fakeRightWall)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_HeartGem, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_HeartGem, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.HeartGem

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.HeartGem.<CollectRoutine>d__35

extern /* public sealed */ void Celeste_HeartGem__CollectRoutine_d__35__ctor__System_Int32(Celeste_HeartGem__CollectRoutine_d__35* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_HeartGem__CollectRoutine_d__35_System_IDisposable_Dispose(Celeste_HeartGem__CollectRoutine_d__35* this__);
extern /* private sealed */ System_Object* Celeste_HeartGem__CollectRoutine_d__35_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_HeartGem__CollectRoutine_d__35* this__);
extern /* private sealed */ void Celeste_HeartGem__CollectRoutine_d__35_System_Collections_IEnumerator_Reset(Celeste_HeartGem__CollectRoutine_d__35* this__);
extern /* private sealed */ System_Object* Celeste_HeartGem__CollectRoutine_d__35_System_Collections_IEnumerator_get_Current(Celeste_HeartGem__CollectRoutine_d__35* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.HeartGem.<CollectRoutine>d__35

///////////////////////////////////////
// [3] Celeste.HeartGem.<CollectRoutine>d__35..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HeartGem__CollectRoutine_d__35__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_HeartGem__CollectRoutine_d__35* stack0_0__;
} Celeste_HeartGem__CollectRoutine_d__35__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_HeartGem__CollectRoutine_d__35__ctor__System_Int32(Celeste_HeartGem__CollectRoutine_d__35* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HeartGem__CollectRoutine_d__35__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.HeartGem.<CollectRoutine>d__35.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_HeartGem__CollectRoutine_d__35_System_IDisposable_Dispose(Celeste_HeartGem__CollectRoutine_d__35* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.HeartGem.<CollectRoutine>d__35.MoveNext()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_HeartGem__CollectRoutine_d__35_MoveNext_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_HeartGem__CollectRoutine_d__35_MoveNext_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_HeartGem__CollectRoutine_d__35_MoveNext_ExceptionFilter2__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HeartGem__CollectRoutine_d__35_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_HeartGem* local1__;
    System_String* text;
    System_String* text2;
    System_Collections_Generic_List_Strawberry_* list;
    Celeste_Follower* follower;
    Celeste_InvisibleBarrier* wall;
    Monocle_Sprite* local15__;
    Celeste_FadeWipe* fadeWipe;
    Celeste_HeartGem__CollectRoutine_d__35* stack0_0__;
    Celeste_HeartGem* stack0_2__;
    Celeste_Player* stack0_7__;
    Celeste_Level* stack0_9__;
    System_String* stack0_11__;
    Monocle_VirtualButton* stack0_12__;
    Celeste_SoundEmitter* stack0_13__;
    Celeste_SoundSource* stack0_14__;
    Celeste_FormationBackdrop* stack0_15__;
    Celeste_ScreenWipe* stack0_16__;
    Celeste_VertexLight* stack0_17__;
    Celeste_Poem* stack0_18__;
    Celeste_FadeWipe* stack0_19__;
    System_Collections_Generic_List_Strawberry_* stack0_20__;
    Celeste_Leader* stack0_21__;
    System_Collections_Generic_List_Follower_* stack0_22__;
    Monocle_Scene* stack0_24__;
    System_Collections_Generic_List_InvisibleBarrier_* stack0_27__;
    Celeste_Follower* stack0_29__;
    Monocle_Entity* stack0_30__;
    Celeste_Strawberry* stack0_31__;
    Celeste_InvisibleBarrier* stack0_33__;
    Celeste_HeartGem* stack1_1__;
    Monocle_Scene* stack1_2__;
    Celeste_Level* stack1_3__;
    Celeste_HeartGem__CollectRoutine_d__35* stack1_4__;
    Celeste_Session* stack1_5__;
    Celeste_AreaData* stack1_7__;
    il2c_arraytype(Celeste_ModeProperties)* stack1_8__;
    Celeste_ModeProperties* stack1_9__;
    System_String* stack1_10__;
    il2c_boxedtype(System_Single)* stack1_16__;
    Monocle_BitTag* stack1_17__;
    System_Collections_IEnumerator* stack1_18__;
    System_Action_Level_* stack1_19__;
    Celeste_BloomPoint* stack1_21__;
    Monocle_Ease_Easer* stack1_22__;
    Celeste_FadeWipe* stack1_23__;
    il2c_boxedtype(System_Single)* stack1_24__;
    Celeste_AbsorbOrb* stack1_26__;
    Celeste_Poem* stack1_27__;
    Celeste_SoundEmitter* stack1_28__;
    System_Action* stack1_29__;
    Celeste_LevelEndingHook* stack1_30__;
    Celeste_InvisibleBarrier* stack1_33__;
    Celeste_Follower* stack1_34__;
    Monocle_Entity* stack1_35__;
    Celeste_Strawberry* stack1_36__;
    Monocle_Sprite* stack1_37__;
    Celeste_HeartGem__CollectRoutine_d__35* stack2_0__;
    System_String* stack2_5__;
    Celeste_HeartGem* stack2_6__;
    Celeste_Player* stack2_8__;
    Celeste_Level* stack2_12__;
    Monocle_SpriteBank* stack2_14__;
    Monocle_Sprite* stack2_15__;
    Celeste_HeartGem__CollectRoutine_d__35* stack3_2__;
    Celeste_HeartGem* stack3_5__;
    Celeste_Level* stack3_9__;
    System_String* stack3_11__;
    Monocle_Sprite* stack3_12__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local9___type__;
    const System_Collections_Generic_List_Follower__Enumerator* local9___value_ptr__;
    const IL2C_RUNTIME_TYPE local11___type__;
    const System_Collections_Generic_List_Strawberry__Enumerator* local11___value_ptr__;
    const IL2C_RUNTIME_TYPE local13___type__;
    const System_Collections_Generic_List_InvisibleBarrier__Enumerator* local13___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_23___type__;
    const System_Collections_Generic_List_Follower__Enumerator* stack0_23___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_28___type__;
    const System_Collections_Generic_List_InvisibleBarrier__Enumerator* stack0_28___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_32___type__;
    const System_Collections_Generic_List_Strawberry__Enumerator* stack0_32___value_ptr__;
} Celeste_HeartGem__CollectRoutine_d__35_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_HeartGem__CollectRoutine_d__35_MoveNext(Celeste_HeartGem__CollectRoutine_d__35* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile int32_t local0__ = 0;
    volatile Microsoft_Xna_Framework_Rectangle bounds;
    memset((void*)&bounds, 0x00, sizeof bounds);
    volatile float num = 0.0f;
    volatile float num2 = 0.0f;
    volatile float num3 = 0.0f;
    volatile System_Collections_Generic_List_Follower__Enumerator local9__;
    memset((void*)&local9__, 0x00, sizeof local9__);
    volatile System_Collections_Generic_List_Strawberry__Enumerator local11__;
    memset((void*)&local11__, 0x00, sizeof local11__);
    volatile System_Nullable_Vector2_ local12__;
    memset((void*)&local12__, 0x00, sizeof local12__);
    volatile System_Collections_Generic_List_InvisibleBarrier__Enumerator local13__;
    memset((void*)&local13__, 0x00, sizeof local13__);
    volatile int32_t i = 0;
    volatile float local17__ = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    System_Collections_Generic_List_Follower__Enumerator* stack0_3__;
    System_Collections_Generic_List_Strawberry__Enumerator* stack0_4__;
    System_Collections_Generic_List_InvisibleBarrier__Enumerator* stack0_5__;
    float stack0_6__;
    bool stack0_8__;
    untyped_ptr stack0_10__;
    System_Collections_Generic_List_Follower__Enumerator stack0_23__;
    memset(&stack0_23__, 0, sizeof stack0_23__);
    Celeste_AreaKey* stack0_25__;
    Celeste_AreaMode stack0_26__;
    System_Collections_Generic_List_InvisibleBarrier__Enumerator stack0_28__;
    memset(&stack0_28__, 0, sizeof stack0_28__);
    System_Collections_Generic_List_Strawberry__Enumerator stack0_32__;
    memset(&stack0_32__, 0, sizeof stack0_32__);
    int32_t stack1_0__;
    Celeste_AreaKey stack1_6__;
    bool stack1_11__;
    Celeste_AreaKey* stack1_12__;
    Celeste_AreaMode stack1_13__;
    untyped_ptr stack1_14__;
    float stack1_15__;
    Microsoft_Xna_Framework_Color stack1_20__;
    Microsoft_Xna_Framework_Vector2 stack1_25__;
    Microsoft_Xna_Framework_Rectangle stack1_31__;
    Microsoft_Xna_Framework_Rectangle* stack1_32__;
    Celeste_AreaKey* stack2_1__;
    Celeste_AreaMode stack2_2__;
    int32_t stack2_3__;
    float stack2_4__;
    bool stack2_7__;
    intptr_t stack2_9__;
    untyped_ptr stack2_10__;
    Microsoft_Xna_Framework_Rectangle* stack2_11__;
    Microsoft_Xna_Framework_Rectangle stack2_13__;
    float stack3_0__;
    int32_t stack3_1__;
    Celeste_AreaKey* stack3_3__;
    Celeste_AreaMode stack3_4__;
    bool stack3_6__;
    System_Nullable_Vector2_* stack3_7__;
    System_Nullable_Vector2_ stack3_8__;
    Microsoft_Xna_Framework_Rectangle stack3_10__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HeartGem__CollectRoutine_d__35_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 69, 6, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Follower__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Strawberry__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_InvisibleBarrier__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Follower__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_InvisibleBarrier__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Strawberry__Enumerator), NULL };
    frame__.local9___value_ptr__ = &local9__;
    frame__.local11___value_ptr__ = &local11__;
    frame__.local13___value_ptr__ = &local13__;
    frame__.stack0_23___value_ptr__ = &stack0_23__;
    frame__.stack0_28___value_ptr__ = &stack0_28__;
    frame__.stack0_32___value_ptr__ = &stack0_32__;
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_0042;
    if ((uint32_t)stack0_1__ == 1u) goto IL_03a6;
    if ((uint32_t)stack0_1__ == 2u) goto IL_03c7;
    if ((uint32_t)stack0_1__ == 3u) goto IL_04cb;
    if ((uint32_t)stack0_1__ == 4u) goto IL_0501;
    if ((uint32_t)stack0_1__ == 5u) goto IL_052e;
    if ((uint32_t)stack0_1__ == 6u) goto IL_065a;
    if ((uint32_t)stack0_1__ == 7u) goto IL_06a3;
    if ((uint32_t)stack0_1__ == 8u) goto IL_06bc;
    if ((uint32_t)stack0_1__ == 9u) goto IL_0751;
    if ((uint32_t)stack0_1__ == 10u) goto IL_07c8;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0042:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack1_3__ = il2c_isinst(frame__.stack1_2__, Celeste_Level);
    frame__.stack0_0__->_level_5__2 = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack1_3__ = frame__.stack1_4__->_level_5__2;
    frame__.stack1_5__ = frame__.stack1_3__->Session;
    stack1_6__ = frame__.stack1_5__->Area;
    frame__.stack0_0__->_area_5__3 = stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack1_3__ = frame__.stack1_4__->_level_5__2;
    frame__.stack1_7__ = Celeste_AreaData_Get__Monocle_Scene((Monocle_Scene*)frame__.stack1_3__);
    frame__.stack1_8__ = frame__.stack1_7__->Mode;
    frame__.stack2_0__ = this__;
    stack2_1__ = &frame__.stack2_0__->_area_5__3;
    stack2_2__ = stack2_1__->Mode;
    frame__.stack1_9__ = il2c_array_item(frame__.stack1_8__, Celeste_ModeProperties*, stack2_2__);
    frame__.stack1_10__ = frame__.stack1_9__->PoemID;
    frame__.stack0_0__->_poemID_5__4 = frame__.stack1_10__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_11__ = frame__.stack1_1__->IsFake;
    if (stack1_11__ != false) goto IL_00c1;
    frame__.stack1_4__ = this__;
    stack1_12__ = &frame__.stack1_4__->_area_5__3;
    stack1_13__ = stack1_12__->Mode;
    if (stack1_13__ != 0) goto IL_00be;
    frame__.stack1_4__ = this__;
    stack1_12__ = &frame__.stack1_4__->_area_5__3;
    stack1_0__ = stack1_12__->ID;
    stack2_3__ = 9;
    stack1_0__ = (int32_t)stack1_0__ == (int32_t)stack2_3__;
    goto IL_00c2;
IL_00be:
    stack1_0__ = 1;
    goto IL_00c2;
IL_00c1:
    stack1_0__ = 0;
IL_00c2:
    frame__.stack0_0__->_completeArea_5__5 = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack0_8__ = frame__.stack0_2__->IsFake;
    if (stack0_8__ == false) goto IL_00eb;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->_level_5__2;
    frame__.stack1_1__ = frame__.local1__;
    stack2_9__ = (intptr_t)Celeste_HeartGem_SkipFakeHeartCutscene__Celeste_Level;
    frame__.stack1_19__ = il2c_new_delegate(System_Action_Level_, (System_Object*)frame__.stack1_1__, stack2_9__);
    stack2_3__ = 1;
    stack3_1__ = 0;
    stack4_0__ = 1;
    Celeste_Level_StartCutscene__System_Action_Level__System_Boolean_System_Boolean_System_Boolean(frame__.stack0_9__, frame__.stack1_19__, (bool)stack2_3__, (bool)stack3_1__, (bool)stack4_0__);
    goto IL_00f7;
IL_00eb:
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->_level_5__2;
    stack1_0__ = 0;
    frame__.stack0_9__->CanRetry = (bool)stack1_0__;
IL_00f7:
    frame__.stack0_0__ = this__;
    stack0_8__ = frame__.stack0_0__->_completeArea_5__5;
    if (stack0_8__ != false) goto IL_0107;
    frame__.stack0_2__ = frame__.local1__;
    stack0_8__ = frame__.stack0_2__->IsFake;
    if (stack0_8__ == false) goto IL_0118;
IL_0107:
    stack0_10__ = NULL;
    stack1_0__ = 1;
    stack2_3__ = 1;
    stack0_8__ = Celeste_Audio_SetMusic__System_String_System_Boolean_System_Boolean((System_String*)stack0_10__, (bool)stack1_0__, (bool)stack2_3__);
    stack0_10__ = NULL;
    stack1_0__ = 1;
    stack0_8__ = Celeste_Audio_SetAmbience__System_String_System_Boolean((System_String*)stack0_10__, (bool)stack1_0__);
IL_0118:
    frame__.stack0_0__ = this__;
    stack0_8__ = frame__.stack0_0__->_completeArea_5__5;
    if (stack0_8__ == false) goto IL_01b6;
    frame__.stack0_20__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Strawberry_);
    System_Collections_Generic_List_Strawberry___ctor(frame__.stack0_20__);
    frame__.list = frame__.stack0_20__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->player;
    frame__.stack0_21__ = frame__.stack0_7__->Leader;
    frame__.stack0_22__ = frame__.stack0_21__->Followers;
    stack0_23__ = System_Collections_Generic_List_Follower__GetEnumerator(frame__.stack0_22__);
    local9__ = stack0_23__;
    il2c_try(nest0, Celeste_HeartGem__CollectRoutine_d__35_MoveNext_ExceptionFilter0__)
    {
        goto IL_016d;
    IL_0143:
        stack0_3__ = &local9__;
        frame__.stack0_29__ = System_Collections_Generic_List_Follower__Enumerator_get_Current(stack0_3__);
        frame__.follower = frame__.stack0_29__;
        frame__.stack0_29__ = frame__.follower;
        frame__.stack0_30__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack0_29__);
        frame__.stack0_31__ = il2c_isinst(frame__.stack0_30__, Celeste_Strawberry);
        if (frame__.stack0_31__ == NULL) goto IL_016d;
        frame__.stack0_20__ = frame__.list;
        frame__.stack1_34__ = frame__.follower;
        frame__.stack1_35__ = Monocle_Component_get_Entity((Monocle_Component*)frame__.stack1_34__);
        frame__.stack1_36__ = il2c_isinst(frame__.stack1_35__, Celeste_Strawberry);
        System_Collections_Generic_List_Strawberry__Add__Celeste_Strawberry(frame__.stack0_20__, frame__.stack1_36__);
    IL_016d:
        stack0_3__ = &local9__;
        stack0_8__ = System_Collections_Generic_List_Follower__Enumerator_MoveNext(stack0_3__);
        if (stack0_8__ != false) goto IL_0143;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local9__;
        System_Collections_Generic_List_Follower__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0186);
    }
    il2c_end_try(nest0);
IL_0186:
    frame__.stack0_20__ = frame__.list;
    stack0_32__ = System_Collections_Generic_List_Strawberry__GetEnumerator(frame__.stack0_20__);
    local11__ = stack0_32__;
    il2c_try(nest0, Celeste_HeartGem__CollectRoutine_d__35_MoveNext_ExceptionFilter1__)
    {
        goto IL_019d;
    IL_0191:
        stack0_4__ = &local11__;
        frame__.stack0_31__ = System_Collections_Generic_List_Strawberry__Enumerator_get_Current(stack0_4__);
        Celeste_Strawberry_OnCollect(frame__.stack0_31__);
    IL_019d:
        stack0_4__ = &local11__;
        stack0_8__ = System_Collections_Generic_List_Strawberry__Enumerator_MoveNext(stack0_4__);
        if (stack0_8__ != false) goto IL_0191;
        il2c_leave(nest0, 2);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local11__;
        System_Collections_Generic_List_Strawberry__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 2, IL_01b6);
    }
    il2c_end_try(nest0);
IL_01b6:
    frame__.stack0_11__ = Scan_string2942__;
    frame__.text = frame__.stack0_11__;
    frame__.stack0_2__ = frame__.local1__;
    stack0_8__ = frame__.stack0_2__->IsFake;
    if (stack0_8__ == false) goto IL_01cc;
    frame__.stack0_11__ = Scan_string2943__;
    frame__.text = frame__.stack0_11__;
    goto IL_01f6;
IL_01cc:
    frame__.stack0_0__ = this__;
    stack0_25__ = &frame__.stack0_0__->_area_5__3;
    stack0_26__ = stack0_25__->Mode;
    stack1_0__ = 1;
    if (stack0_26__ != stack1_0__) goto IL_01e2;
    frame__.stack0_11__ = Scan_string2944__;
    frame__.text = frame__.stack0_11__;
    goto IL_01f6;
IL_01e2:
    frame__.stack0_0__ = this__;
    stack0_25__ = &frame__.stack0_0__->_area_5__3;
    stack0_26__ = stack0_25__->Mode;
    stack1_0__ = 2;
    if (stack0_26__ != stack1_0__) goto IL_01f6;
    frame__.stack0_11__ = Scan_string2945__;
    frame__.text = frame__.stack0_11__;
IL_01f6:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_10__ = frame__.text;
    frame__.stack2_6__ = frame__.local1__;
    stack3_7__ = &local12__;
    memset(stack3_7__, 0x00, sizeof(System_Nullable_Vector2_));
    stack3_8__ = local12__;
    frame__.stack1_28__ = Celeste_SoundEmitter_Play__System_String_Monocle_Entity_System_Nullable_Vector2_(frame__.stack1_10__, (Monocle_Entity*)frame__.stack2_6__, stack3_8__);
    frame__.stack0_2__->sfx = frame__.stack1_28__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    stack2_9__ = (intptr_t)Celeste_HeartGem__CollectRoutine_b__35_0;
    frame__.stack1_29__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack1_1__, stack2_9__);
    frame__.stack1_30__ = il2c_get_uninitialized_object(Celeste_LevelEndingHook);
    Celeste_LevelEndingHook__ctor__System_Action(frame__.stack1_30__, frame__.stack1_29__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_30__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_27__ = frame__.stack0_2__->walls;
    frame__.stack1_4__ = this__;
    frame__.stack1_3__ = frame__.stack1_4__->_level_5__2;
    stack1_31__ = Celeste_Level_get_Bounds(frame__.stack1_3__);
    bounds = stack1_31__;
    stack1_32__ = &bounds;
    stack1_0__ = Microsoft_Xna_Framework_Rectangle_get_Right(stack1_32__);
    stack1_15__ = (float)stack1_0__;
    num = stack1_15__;
    frame__.stack1_4__ = this__;
    frame__.stack1_3__ = frame__.stack1_4__->_level_5__2;
    stack1_31__ = Celeste_Level_get_Bounds(frame__.stack1_3__);
    bounds = stack1_31__;
    stack1_15__ = num;
    stack2_11__ = &bounds;
    stack2_3__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack2_11__);
    stack2_4__ = (float)stack2_3__;
    memset(&stack1_25__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_25__, stack1_15__, stack2_4__);
    stack2_4__ = 8.0f;
    frame__.stack3_2__ = this__;
    frame__.stack3_9__ = frame__.stack3_2__->_level_5__2;
    stack3_10__ = Celeste_Level_get_Bounds(frame__.stack3_9__);
    stack3_1__ = stack3_10__.Height;
    stack3_0__ = (float)stack3_1__;
    frame__.stack1_33__ = il2c_get_uninitialized_object(Celeste_InvisibleBarrier);
    Celeste_InvisibleBarrier__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single(frame__.stack1_33__, stack1_25__, stack2_4__, stack3_0__);
    System_Collections_Generic_List_InvisibleBarrier__Add__Celeste_InvisibleBarrier(frame__.stack0_27__, frame__.stack1_33__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_27__ = frame__.stack0_2__->walls;
    frame__.stack1_4__ = this__;
    frame__.stack1_3__ = frame__.stack1_4__->_level_5__2;
    stack1_31__ = Celeste_Level_get_Bounds(frame__.stack1_3__);
    bounds = stack1_31__;
    stack1_32__ = &bounds;
    stack1_0__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack1_32__);
    stack2_3__ = 8;
    stack1_0__ = stack1_0__ - stack2_3__;
    stack1_15__ = (float)stack1_0__;
    num2 = stack1_15__;
    frame__.stack1_4__ = this__;
    frame__.stack1_3__ = frame__.stack1_4__->_level_5__2;
    stack1_31__ = Celeste_Level_get_Bounds(frame__.stack1_3__);
    bounds = stack1_31__;
    stack1_15__ = num2;
    stack2_11__ = &bounds;
    stack2_3__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack2_11__);
    stack2_4__ = (float)stack2_3__;
    memset(&stack1_25__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_25__, stack1_15__, stack2_4__);
    stack2_4__ = 8.0f;
    frame__.stack3_2__ = this__;
    frame__.stack3_9__ = frame__.stack3_2__->_level_5__2;
    stack3_10__ = Celeste_Level_get_Bounds(frame__.stack3_9__);
    stack3_1__ = stack3_10__.Height;
    stack3_0__ = (float)stack3_1__;
    frame__.stack1_33__ = il2c_get_uninitialized_object(Celeste_InvisibleBarrier);
    Celeste_InvisibleBarrier__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single(frame__.stack1_33__, stack1_25__, stack2_4__, stack3_0__);
    System_Collections_Generic_List_InvisibleBarrier__Add__Celeste_InvisibleBarrier(frame__.stack0_27__, frame__.stack1_33__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_27__ = frame__.stack0_2__->walls;
    frame__.stack1_4__ = this__;
    frame__.stack1_3__ = frame__.stack1_4__->_level_5__2;
    stack1_31__ = Celeste_Level_get_Bounds(frame__.stack1_3__);
    bounds = stack1_31__;
    stack1_32__ = &bounds;
    stack1_0__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack1_32__);
    stack1_15__ = (float)stack1_0__;
    num3 = stack1_15__;
    frame__.stack1_4__ = this__;
    frame__.stack1_3__ = frame__.stack1_4__->_level_5__2;
    stack1_31__ = Celeste_Level_get_Bounds(frame__.stack1_3__);
    bounds = stack1_31__;
    stack1_15__ = num3;
    stack2_11__ = &bounds;
    stack2_3__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack2_11__);
    stack3_1__ = 8;
    stack2_3__ = stack2_3__ - stack3_1__;
    stack2_4__ = (float)stack2_3__;
    memset(&stack1_25__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_25__, stack1_15__, stack2_4__);
    frame__.stack2_0__ = this__;
    frame__.stack2_12__ = frame__.stack2_0__->_level_5__2;
    stack2_13__ = Celeste_Level_get_Bounds(frame__.stack2_12__);
    stack2_3__ = stack2_13__.Width;
    stack2_4__ = (float)stack2_3__;
    stack3_0__ = 8.0f;
    frame__.stack1_33__ = il2c_get_uninitialized_object(Celeste_InvisibleBarrier);
    Celeste_InvisibleBarrier__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single(frame__.stack1_33__, stack1_25__, stack2_4__, stack3_0__);
    System_Collections_Generic_List_InvisibleBarrier__Add__Celeste_InvisibleBarrier(frame__.stack0_27__, frame__.stack1_33__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_27__ = frame__.stack0_2__->walls;
    stack0_28__ = System_Collections_Generic_List_InvisibleBarrier__GetEnumerator(frame__.stack0_27__);
    local13__ = stack0_28__;
    il2c_try(nest0, Celeste_HeartGem__CollectRoutine_d__35_MoveNext_ExceptionFilter2__)
    {
        goto IL_0352;
    IL_033c:
        stack0_5__ = &local13__;
        frame__.stack0_33__ = System_Collections_Generic_List_InvisibleBarrier__Enumerator_get_Current(stack0_5__);
        frame__.wall = frame__.stack0_33__;
        frame__.stack0_2__ = frame__.local1__;
        frame__.stack0_24__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
        frame__.stack1_33__ = frame__.wall;
        Monocle_Scene_Add__Monocle_Entity(frame__.stack0_24__, (Monocle_Entity*)frame__.stack1_33__);
    IL_0352:
        stack0_5__ = &local13__;
        stack0_8__ = System_Collections_Generic_List_InvisibleBarrier__Enumerator_MoveNext(stack0_5__);
        if (stack0_8__ != false) goto IL_033c;
        il2c_leave(nest0, 1);
    }
    il2c_finally(nest0)
    {
        stack0_5__ = &local13__;
        System_Collections_Generic_List_InvisibleBarrier__Enumerator_Dispose(stack0_5__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 1, IL_036b);
    }
    il2c_end_try(nest0);
IL_036b:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack2_14__ = *Celeste_GFX_SpriteBank_REF__;
    frame__.stack3_11__ = Scan_string2946__;
    frame__.stack2_15__ = Monocle_SpriteBank_Create__System_String(frame__.stack2_14__, frame__.stack3_11__);
    frame__.stack3_12__ = frame__.stack2_15__;
    frame__.local15__ = frame__.stack3_12__;
    frame__.stack1_1__->white = frame__.stack2_15__;
    frame__.stack1_37__ = frame__.local15__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_37__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = -2000000;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_2__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_14__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_14__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_03a6:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_6__ = 0.2f;
    Celeste_Celeste_Freeze__System_Single(stack0_6__);
    frame__.stack0_0__ = this__;
    stack1_14__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_14__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_03c7:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_6__ = 0.5f;
    *Monocle_Engine_TimeRate_REF__ = stack0_6__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->player;
    stack1_0__ = -2000000;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_7__, stack1_0__);
    stack0_1__ = 0;
    i = stack0_1__;
    goto IL_0414;
IL_03ed:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_24__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_1__ = frame__.local1__;
    stack1_25__ = frame__.stack1_1__->Position;
    stack2_10__ = NULL;
    stack3_7__ = &local12__;
    memset(stack3_7__, 0x00, sizeof(System_Nullable_Vector2_));
    stack3_8__ = local12__;
    frame__.stack1_26__ = il2c_get_uninitialized_object(Celeste_AbsorbOrb);
    Celeste_AbsorbOrb__ctor__Microsoft_Xna_Framework_Vector2_Monocle_Entity_System_Nullable_Vector2_(frame__.stack1_26__, stack1_25__, (Monocle_Entity*)stack2_10__, stack3_8__);
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_24__, (Monocle_Entity*)frame__.stack1_26__);
    stack0_1__ = i;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    i = stack0_1__;
IL_0414:
    stack0_1__ = i;
    stack1_0__ = 10;
    if (stack0_1__ < stack1_0__) goto IL_03ed;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->_level_5__2;
    stack1_15__ = 0.3f;
    Celeste_Level_Shake__System_Single(frame__.stack0_9__, stack1_15__);
    stack0_1__ = 2;
    stack1_0__ = 1;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->_level_5__2;
    stack1_20__ = Microsoft_Xna_Framework_Color_get_White();
    stack2_3__ = 0;
    Celeste_Level_Flash__Microsoft_Xna_Framework_Color_System_Boolean(frame__.stack0_9__, stack1_20__, (bool)stack2_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->_level_5__2;
    frame__.stack0_15__ = frame__.stack0_9__->FormationBackdrop;
    stack1_0__ = 1;
    frame__.stack0_15__->Display = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->_level_5__2;
    frame__.stack0_15__ = frame__.stack0_9__->FormationBackdrop;
    stack1_15__ = 1.0f;
    frame__.stack0_15__->Alpha = stack1_15__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_17__ = frame__.stack0_2__->light;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_21__ = frame__.stack1_1__->bloom;
    stack2_4__ = 0.0f;
    stack3_0__ = stack2_4__;
    local17__ = stack3_0__;
    frame__.stack1_21__->Alpha = stack2_4__;
    stack1_15__ = local17__;
    frame__.stack0_17__->Alpha = stack1_15__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->Visible = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_15__ = 0.0f;
    frame__.stack0_0__->_t3_5__6 = stack1_15__;
    goto IL_04e4;
IL_049c:
    stack0_6__ = *Monocle_Engine_TimeRate_REF__;
    stack1_15__ = 0.0f;
    stack2_4__ = Monocle_Engine_get_RawDeltaTime();
    stack3_0__ = 0.25f;
    stack2_4__ = stack2_4__ * stack3_0__;
    stack0_6__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack0_6__, stack1_15__, stack2_4__);
    *Monocle_Engine_TimeRate_REF__ = stack0_6__;
    frame__.stack0_0__ = this__;
    stack1_14__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_14__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_04cb:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack1_15__ = frame__.stack1_4__->_t3_5__6;
    stack2_4__ = Monocle_Engine_get_RawDeltaTime();
    stack1_15__ = stack1_15__ + stack2_4__;
    frame__.stack0_0__->_t3_5__6 = stack1_15__;
IL_04e4:
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->_t3_5__6;
    stack1_15__ = 2.0f;
    if (stack0_6__ < stack1_15__) goto IL_049c;
    frame__.stack0_0__ = this__;
    stack1_14__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_14__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0501:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->player;
    stack0_8__ = Celeste_Player_get_Dead(frame__.stack0_7__);
    if (stack0_8__ == false) goto IL_0535;
    frame__.stack0_0__ = this__;
    stack1_15__ = 100.0f;
    frame__.stack1_16__ = il2c_box(&stack1_15__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_16__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_052e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0535:
    stack0_6__ = 1.0f;
    *Monocle_Engine_TimeRate_REF__ = stack0_6__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_17__ = *Celeste_Tags_FrozenUpdate_REF__;
    stack1_0__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_17__);
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_2__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->_level_5__2;
    stack1_0__ = 1;
    frame__.stack0_9__->Frozen = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack0_8__ = frame__.stack0_2__->IsFake;
    if (stack0_8__ != false) goto IL_0594;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_4__ = this__;
    frame__.stack1_3__ = frame__.stack1_4__->_level_5__2;
    frame__.stack2_0__ = this__;
    frame__.stack2_5__ = frame__.stack2_0__->_poemID_5__4;
    Celeste_HeartGem_RegisterAsCollected__Celeste_Level_System_String(frame__.stack0_2__, frame__.stack1_3__, frame__.stack2_5__);
    frame__.stack0_0__ = this__;
    stack0_8__ = frame__.stack0_0__->_completeArea_5__5;
    if (stack0_8__ == false) goto IL_0594;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->_level_5__2;
    stack1_0__ = 1;
    frame__.stack0_9__->TimerStopped = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->_level_5__2;
    Celeste_Level_RegisterAreaComplete(frame__.stack0_9__);
IL_0594:
    stack0_10__ = NULL;
    frame__.text2 = (System_String*)stack0_10__;
    frame__.stack0_0__ = this__;
    frame__.stack0_11__ = frame__.stack0_0__->_poemID_5__4;
    stack0_8__ = System_String_IsNullOrEmpty__System_String(frame__.stack0_11__);
    if (stack0_8__ != false) goto IL_05bc;
    frame__.stack0_11__ = Scan_string2941__;
    frame__.stack1_4__ = this__;
    frame__.stack1_10__ = frame__.stack1_4__->_poemID_5__4;
    frame__.stack0_11__ = System_String_Concat__System_String_System_String(frame__.stack0_11__, frame__.stack1_10__);
    stack1_14__ = NULL;
    frame__.stack0_11__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack0_11__, (Celeste_Language*)stack1_14__);
    frame__.text2 = frame__.stack0_11__;
IL_05bc:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_10__ = frame__.text2;
    frame__.stack2_6__ = frame__.local1__;
    stack2_7__ = frame__.stack2_6__->IsFake;
    if (stack2_7__ != false) goto IL_05d4;
    frame__.stack2_0__ = this__;
    stack2_1__ = &frame__.stack2_0__->_area_5__3;
    stack2_2__ = stack2_1__->Mode;
    { stack2_3__ = (int32_t)stack2_2__; goto IL_05d5; };
IL_05d4:
    stack2_3__ = 3;
IL_05d5:
    frame__.stack3_2__ = this__;
    stack3_3__ = &frame__.stack3_2__->_area_5__3;
    stack3_4__ = stack3_3__->Mode;
    stack4_0__ = 2;
    if (stack3_4__ == stack4_0__) goto IL_05f2;
    frame__.stack3_5__ = frame__.local1__;
    stack3_6__ = frame__.stack3_5__->IsFake;
    if (stack3_6__ != false) goto IL_05f2;
    stack3_0__ = 0.6f;
    goto IL_05f7;
IL_05f2:
    stack3_0__ = 1.0f;
IL_05f7:
    frame__.stack1_27__ = il2c_get_uninitialized_object(Celeste_Poem);
    Celeste_Poem__ctor__System_String_System_Int32_System_Single(frame__.stack1_27__, frame__.stack1_10__, stack2_3__, stack3_0__);
    frame__.stack0_2__->poem = frame__.stack1_27__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_18__ = frame__.stack0_2__->poem;
    stack1_15__ = 0.0f;
    frame__.stack0_18__->Alpha = stack1_15__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_24__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_27__ = frame__.stack1_1__->poem;
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_24__, (Monocle_Entity*)frame__.stack1_27__);
    frame__.stack0_0__ = this__;
    stack1_15__ = 0.0f;
    frame__.stack0_0__->_t3_5__6 = stack1_15__;
    goto IL_0673;
IL_062f:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_18__ = frame__.stack0_2__->poem;
    frame__.stack1_22__ = *Monocle_Ease_CubeOut_REF__;
    frame__.stack2_0__ = this__;
    stack2_4__ = frame__.stack2_0__->_t3_5__6;
    stack1_15__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack1_22__, stack2_4__);
    frame__.stack0_18__->Alpha = stack1_15__;
    frame__.stack0_0__ = this__;
    stack1_14__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_14__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 6;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_065a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack1_15__ = frame__.stack1_4__->_t3_5__6;
    stack2_4__ = Monocle_Engine_get_RawDeltaTime();
    stack1_15__ = stack1_15__ + stack2_4__;
    frame__.stack0_0__->_t3_5__6 = stack1_15__;
IL_0673:
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->_t3_5__6;
    stack1_15__ = 1.0f;
    if (stack0_6__ < stack1_15__) goto IL_062f;
    frame__.stack0_2__ = frame__.local1__;
    stack0_8__ = frame__.stack0_2__->IsFake;
    if (stack0_8__ == false) goto IL_06c3;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack2_0__ = this__;
    frame__.stack2_8__ = frame__.stack2_0__->player;
    frame__.stack1_18__ = Celeste_HeartGem_DoFakeRoutineWithBird__Celeste_Player(frame__.stack1_1__, frame__.stack2_8__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_18__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 7;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_06a3:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_06ac:
    frame__.stack0_0__ = this__;
    stack1_14__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_14__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 8;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_06bc:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_06c3:
    frame__.stack0_12__ = *Celeste_Input_MenuConfirm_REF__;
    stack0_8__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_12__);
    if (stack0_8__ != false) goto IL_06db;
    frame__.stack0_12__ = *Celeste_Input_MenuCancel_REF__;
    stack0_8__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_12__);
    if (stack0_8__ == false) goto IL_06ac;
IL_06db:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_13__ = frame__.stack0_2__->sfx;
    frame__.stack0_14__ = Celeste_SoundEmitter_get_Source(frame__.stack0_13__);
    frame__.stack1_10__ = Scan_string1136__;
    stack2_4__ = 1.0f;
    frame__.stack0_14__ = Celeste_SoundSource_Param__System_String_System_Single(frame__.stack0_14__, frame__.stack1_10__, stack2_4__);
    frame__.stack0_0__ = this__;
    stack0_8__ = frame__.stack0_0__->_completeArea_5__5;
    if (stack0_8__ != false) goto IL_0791;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->_level_5__2;
    frame__.stack0_15__ = frame__.stack0_9__->FormationBackdrop;
    stack1_0__ = 0;
    frame__.stack0_15__->Display = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_15__ = 0.0f;
    frame__.stack0_0__->_t3_5__6 = stack1_15__;
    goto IL_0770;
IL_071f:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_18__ = frame__.stack0_2__->poem;
    frame__.stack1_22__ = *Monocle_Ease_CubeIn_REF__;
    stack2_4__ = 1.0f;
    frame__.stack3_2__ = this__;
    stack3_0__ = frame__.stack3_2__->_t3_5__6;
    stack2_4__ = stack2_4__ - stack3_0__;
    stack1_15__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack1_22__, stack2_4__);
    frame__.stack0_18__->Alpha = stack1_15__;
    frame__.stack0_0__ = this__;
    stack1_14__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_14__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 9;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0751:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack1_15__ = frame__.stack1_4__->_t3_5__6;
    stack2_4__ = Monocle_Engine_get_RawDeltaTime();
    stack3_0__ = 2.0f;
    stack2_4__ = stack2_4__ * stack3_0__;
    stack1_15__ = stack1_15__ + stack2_4__;
    frame__.stack0_0__->_t3_5__6 = stack1_15__;
IL_0770:
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->_t3_5__6;
    stack1_15__ = 1.0f;
    if (stack0_6__ < stack1_15__) goto IL_071f;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->player;
    stack1_0__ = 0;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_7__, stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    Celeste_HeartGem_EndCutscene(frame__.stack0_2__);
    goto IL_07de;
IL_0791:
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->_level_5__2;
    stack1_0__ = 0;
    stack2_10__ = NULL;
    frame__.stack0_19__ = il2c_get_uninitialized_object(Celeste_FadeWipe);
    Celeste_FadeWipe__ctor__Monocle_Scene_System_Boolean_System_Action(frame__.stack0_19__, (Monocle_Scene*)frame__.stack0_9__, (bool)stack1_0__, (System_Action*)stack2_10__);
    frame__.fadeWipe = frame__.stack0_19__;
    frame__.stack0_19__ = frame__.fadeWipe;
    stack1_15__ = 3.25f;
    frame__.stack0_19__->Duration = stack1_15__;
    frame__.stack0_0__ = this__;
    frame__.stack1_23__ = frame__.fadeWipe;
    stack1_15__ = frame__.stack1_23__->Duration;
    frame__.stack1_24__ = il2c_box(&stack1_15__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_24__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 10;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_07c8:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->_level_5__2;
    stack1_0__ = 0;
    stack2_3__ = 1;
    stack3_1__ = 0;
    frame__.stack0_16__ = Celeste_Level_CompleteArea__System_Boolean_System_Boolean_System_Boolean(frame__.stack0_9__, (bool)stack1_0__, (bool)stack2_3__, (bool)stack3_1__);
IL_07de:
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.HeartGem.<CollectRoutine>d__35.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HeartGem__CollectRoutine_d__35_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_HeartGem__CollectRoutine_d__35* stack0_0__;
    System_Object* stack0_1__;
} Celeste_HeartGem__CollectRoutine_d__35_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_HeartGem__CollectRoutine_d__35_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_HeartGem__CollectRoutine_d__35* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HeartGem__CollectRoutine_d__35_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.HeartGem.<CollectRoutine>d__35.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HeartGem__CollectRoutine_d__35_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_HeartGem__CollectRoutine_d__35_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_HeartGem__CollectRoutine_d__35_System_Collections_IEnumerator_Reset(Celeste_HeartGem__CollectRoutine_d__35* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HeartGem__CollectRoutine_d__35_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.HeartGem.<CollectRoutine>d__35.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HeartGem__CollectRoutine_d__35_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_HeartGem__CollectRoutine_d__35* stack0_0__;
    System_Object* stack0_1__;
} Celeste_HeartGem__CollectRoutine_d__35_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_HeartGem__CollectRoutine_d__35_System_Collections_IEnumerator_get_Current(Celeste_HeartGem__CollectRoutine_d__35* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HeartGem__CollectRoutine_d__35_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_HeartGem__CollectRoutine_d__35_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_HeartGem__CollectRoutine_d__35, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_HeartGem__CollectRoutine_d__35_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_HeartGem__CollectRoutine_d__35_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_HeartGem__CollectRoutine_d__35, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_HeartGem__CollectRoutine_d__35_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_HeartGem__CollectRoutine_d__35_MoveNext,
    .Reset = (void (*)(void*))Celeste_HeartGem__CollectRoutine_d__35_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_HeartGem__CollectRoutine_d__35_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_HeartGem__CollectRoutine_d__35, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_HeartGem__CollectRoutine_d__35_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_HeartGem__CollectRoutine_d__35, "Celeste.HeartGem+<CollectRoutine>d__35", IL2C_TYPE_REFERENCE, sizeof(Celeste_HeartGem__CollectRoutine_d__35), System_Object, 6, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_HeartGem__CollectRoutine_d__35, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_HeartGem__CollectRoutine_d__35, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_HeartGem__CollectRoutine_d__35, player)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_HeartGem__CollectRoutine_d__35, _level_5__2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_HeartGem__CollectRoutine_d__35, Celeste_AreaKey, _area_5__3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_HeartGem__CollectRoutine_d__35, _poemID_5__4)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_HeartGem__CollectRoutine_d__35, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_HeartGem__CollectRoutine_d__35, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_HeartGem__CollectRoutine_d__35, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.HeartGem

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.HeartGem.<DoFakeRoutineWithBird>d__38

extern /* public sealed */ void Celeste_HeartGem__DoFakeRoutineWithBird_d__38__ctor__System_Int32(Celeste_HeartGem__DoFakeRoutineWithBird_d__38* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_HeartGem__DoFakeRoutineWithBird_d__38_System_IDisposable_Dispose(Celeste_HeartGem__DoFakeRoutineWithBird_d__38* this__);
extern /* private sealed */ System_Object* Celeste_HeartGem__DoFakeRoutineWithBird_d__38_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_HeartGem__DoFakeRoutineWithBird_d__38* this__);
extern /* private sealed */ void Celeste_HeartGem__DoFakeRoutineWithBird_d__38_System_Collections_IEnumerator_Reset(Celeste_HeartGem__DoFakeRoutineWithBird_d__38* this__);
extern /* private sealed */ System_Object* Celeste_HeartGem__DoFakeRoutineWithBird_d__38_System_Collections_IEnumerator_get_Current(Celeste_HeartGem__DoFakeRoutineWithBird_d__38* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.HeartGem.<DoFakeRoutineWithBird>d__38

///////////////////////////////////////
// [3] Celeste.HeartGem.<DoFakeRoutineWithBird>d__38..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HeartGem__DoFakeRoutineWithBird_d__38__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_HeartGem__DoFakeRoutineWithBird_d__38* stack0_0__;
} Celeste_HeartGem__DoFakeRoutineWithBird_d__38__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_HeartGem__DoFakeRoutineWithBird_d__38__ctor__System_Int32(Celeste_HeartGem__DoFakeRoutineWithBird_d__38* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HeartGem__DoFakeRoutineWithBird_d__38__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.HeartGem.<DoFakeRoutineWithBird>d__38.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_HeartGem__DoFakeRoutineWithBird_d__38_System_IDisposable_Dispose(Celeste_HeartGem__DoFakeRoutineWithBird_d__38* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.HeartGem.<DoFakeRoutineWithBird>d__38.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HeartGem__DoFakeRoutineWithBird_d__38_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_HeartGem* local1__;
    Celeste_HeartGem__DoFakeRoutineWithBird_d__38* stack0_0__;
    Celeste_HeartGem* stack0_2__;
    Celeste_BirdNPC* stack0_4__;
    Monocle_Sprite* stack0_5__;
    Celeste_Level* stack0_6__;
    Celeste_Player* stack0_7__;
    Monocle_StateMachine* stack0_8__;
    Celeste_SoundEmitter* stack0_9__;
    Celeste_SoundSource* stack0_10__;
    Celeste_FormationBackdrop* stack0_11__;
    Celeste_Poem* stack0_12__;
    Celeste_Session* stack0_14__;
    Celeste_AudioState* stack0_15__;
    Celeste_AudioTrackState* stack0_16__;
    Monocle_Camera* stack0_17__;
    Monocle_Scene* stack0_19__;
    Celeste_HeartGem* stack1_1__;
    Monocle_Scene* stack1_2__;
    Celeste_Level* stack1_3__;
    Celeste_HeartGem__DoFakeRoutineWithBird_d__38* stack1_4__;
    Monocle_Camera* stack1_5__;
    il2c_boxedtype(System_Single)* stack1_9__;
    il2c_boxedtype(System_Single)* stack1_10__;
    il2c_boxedtype(System_Single)* stack1_11__;
    Celeste_BirdNPC* stack1_12__;
    System_String* stack1_13__;
    Monocle_BitTag* stack1_14__;
    Celeste_VertexLight* stack1_16__;
    Celeste_BloomPoint* stack1_17__;
    System_Collections_IEnumerator* stack1_19__;
    il2c_boxedtype(System_Single)* stack1_20__;
    il2c_boxedtype(System_Single)* stack1_21__;
    il2c_boxedtype(System_Single)* stack1_22__;
    Monocle_Ease_Easer* stack1_23__;
    Celeste_Poem* stack1_24__;
    Celeste_AbsorbOrb* stack1_27__;
    Celeste_HeartGem__DoFakeRoutineWithBird_d__38* stack2_0__;
    Celeste_Player* stack2_4__;
    il2c_arraytype(System_Func_IEnumerator_)* stack2_5__;
    Monocle_Ease_Easer* stack2_6__;
    il2c_arraytype(System_Func_IEnumerator_)* stack3_2__;
    Celeste_HeartGem__DoFakeRoutineWithBird_d__38* stack3_3__;
    Monocle_Ease_Easer* stack3_5__;
    Celeste_HeartGem__DoFakeRoutineWithBird_d__38* stack4_1__;
    Celeste_HeartGem* stack5_0__;
    System_Func_IEnumerator_* stack5_1__;
} Celeste_HeartGem__DoFakeRoutineWithBird_d__38_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_HeartGem__DoFakeRoutineWithBird_d__38_MoveNext(Celeste_HeartGem__DoFakeRoutineWithBird_d__38* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    float num = 0.0f;
    float num2 = 0.0f;
    float num3 = 0.0f;
    int32_t i = 0;
    Microsoft_Xna_Framework_Vector2 position;
    memset(&position, 0x00, sizeof position);
    Microsoft_Xna_Framework_Vector2 value;
    memset(&value, 0x00, sizeof value);
    Microsoft_Xna_Framework_Rectangle bounds;
    memset(&bounds, 0x00, sizeof bounds);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_3__;
    bool stack0_13__;
    Microsoft_Xna_Framework_Vector2 stack0_18__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_6__;
    Microsoft_Xna_Framework_Vector2* stack1_7__;
    float stack1_8__;
    Microsoft_Xna_Framework_Color stack1_15__;
    untyped_ptr stack1_18__;
    Microsoft_Xna_Framework_Rectangle stack1_25__;
    Microsoft_Xna_Framework_Rectangle* stack1_26__;
    int32_t stack2_1__;
    float stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    untyped_ptr stack2_7__;
    float stack3_0__;
    int32_t stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack3_4__;
    double stack3_6__;
    System_Nullable_Vector2_ stack3_7__;
    int32_t stack4_0__;
    float stack4_2__;
    intptr_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HeartGem__DoFakeRoutineWithBird_d__38_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 47 };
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_005e;
    if ((uint32_t)stack0_1__ == 1u) goto IL_013a;
    if ((uint32_t)stack0_1__ == 2u) goto IL_018c;
    if ((uint32_t)stack0_1__ == 3u) goto IL_01b8;
    if ((uint32_t)stack0_1__ == 4u) goto IL_020a;
    if ((uint32_t)stack0_1__ == 5u) goto IL_0236;
    if ((uint32_t)stack0_1__ == 6u) goto IL_02d1;
    if ((uint32_t)stack0_1__ == 7u) goto IL_04fd;
    if ((uint32_t)stack0_1__ == 8u) goto IL_05a3;
    if ((uint32_t)stack0_1__ == 9u) goto IL_05df;
    if ((uint32_t)stack0_1__ == 10u) goto IL_061b;
    if ((uint32_t)stack0_1__ == 11u) goto IL_0688;
    if ((uint32_t)stack0_1__ == 12u) goto IL_06f5;
    if ((uint32_t)stack0_1__ == 13u) goto IL_07e4;
    if ((uint32_t)stack0_1__ == 14u) goto IL_0811;
    if ((uint32_t)stack0_1__ == 15u) goto IL_08ac;
    if ((uint32_t)stack0_1__ == 16u) goto IL_08e7;
    if ((uint32_t)stack0_1__ == 17u) goto IL_091d;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_005e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack1_3__ = il2c_isinst(frame__.stack1_2__, Celeste_Level);
    frame__.stack0_0__->_level_5__2 = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 64;
    frame__.stack0_0__->_panAmount_5__3 = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack1_3__ = frame__.stack1_4__->_level_5__2;
    frame__.stack1_5__ = frame__.stack1_3__->Camera;
    stack1_6__ = Monocle_Camera_get_Position(frame__.stack1_5__);
    frame__.stack0_0__->_panFrom_5__4 = stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack1_3__ = frame__.stack1_4__->_level_5__2;
    frame__.stack1_5__ = frame__.stack1_3__->Camera;
    stack1_6__ = Monocle_Camera_get_Position(frame__.stack1_5__);
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->_panAmount_5__3;
    stack2_1__ = -stack2_1__;
    stack2_2__ = (float)stack2_1__;
    stack3_0__ = 0.0f;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_2__, stack3_0__);
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_6__, stack2_3__);
    frame__.stack0_0__->_panTo_5__5 = stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack1_7__ = &frame__.stack1_4__->_panTo_5__5;
    stack1_8__ = stack1_7__->X;
    stack2_2__ = 16.0f;
    stack1_8__ = stack1_8__ - stack2_2__;
    frame__.stack2_0__ = this__;
    frame__.stack2_4__ = frame__.stack2_0__->player;
    stack2_2__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack2_4__);
    stack3_0__ = 20.0f;
    stack2_2__ = stack2_2__ - stack3_0__;
    memset(&stack1_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_6__, stack1_8__, stack2_2__);
    frame__.stack0_0__->_birdFrom_5__6 = stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack1_7__ = &frame__.stack1_4__->_panFrom_5__4;
    stack1_8__ = stack1_7__->X;
    stack2_2__ = 320.0f;
    stack1_8__ = stack1_8__ + stack2_2__;
    stack2_2__ = 16.0f;
    stack1_8__ = stack1_8__ + stack2_2__;
    frame__.stack2_0__ = this__;
    frame__.stack2_4__ = frame__.stack2_0__->player;
    stack2_2__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack2_4__);
    stack3_0__ = 20.0f;
    stack2_2__ = stack2_2__ - stack3_0__;
    memset(&stack1_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_6__, stack1_8__, stack2_2__);
    frame__.stack0_0__->_birdTo_5__7 = stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_8__ = 2.0f;
    frame__.stack1_9__ = il2c_box(&stack1_8__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_9__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_013a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_3__ = 0.75f;
    *Celeste_Glitch_Value_REF__ = stack0_3__;
    goto IL_0193;
IL_014d:
    stack0_3__ = *Celeste_Glitch_Value_REF__;
    stack1_8__ = 0.0f;
    stack2_2__ = Monocle_Engine_get_RawDeltaTime();
    stack3_0__ = 4.0f;
    stack2_2__ = stack2_2__ * stack3_0__;
    stack0_3__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack0_3__, stack1_8__, stack2_2__);
    *Celeste_Glitch_Value_REF__ = stack0_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->_level_5__2;
    stack1_8__ = 0.3f;
    Celeste_Level_Shake__System_Single(frame__.stack0_6__, stack1_8__);
    frame__.stack0_0__ = this__;
    stack1_18__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_18__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_018c:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0193:
    stack0_3__ = *Celeste_Glitch_Value_REF__;
    stack1_8__ = 0.0f;
    if (stack0_3__ > stack1_8__) goto IL_014d;
    frame__.stack0_0__ = this__;
    stack1_8__ = 1.1f;
    frame__.stack1_10__ = il2c_box(&stack1_8__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_10__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01b8:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_3__ = 0.75f;
    *Celeste_Glitch_Value_REF__ = stack0_3__;
    goto IL_0211;
IL_01cb:
    stack0_3__ = *Celeste_Glitch_Value_REF__;
    stack1_8__ = 0.0f;
    stack2_2__ = Monocle_Engine_get_RawDeltaTime();
    stack3_0__ = 4.0f;
    stack2_2__ = stack2_2__ * stack3_0__;
    stack0_3__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack0_3__, stack1_8__, stack2_2__);
    *Celeste_Glitch_Value_REF__ = stack0_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->_level_5__2;
    stack1_8__ = 0.3f;
    Celeste_Level_Shake__System_Single(frame__.stack0_6__, stack1_8__);
    frame__.stack0_0__ = this__;
    stack1_18__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_18__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_020a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0211:
    stack0_3__ = *Celeste_Glitch_Value_REF__;
    stack1_8__ = 0.0f;
    if (stack0_3__ > stack1_8__) goto IL_01cb;
    frame__.stack0_0__ = this__;
    stack1_8__ = 0.4f;
    frame__.stack1_11__ = il2c_box(&stack1_8__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_11__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0236:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_8__ = 0.0f;
    frame__.stack0_0__->_p3_5__8 = stack1_8__;
    goto IL_02f0;
IL_024d:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->_level_5__2;
    frame__.stack0_17__ = frame__.stack0_6__->Camera;
    frame__.stack1_4__ = this__;
    stack1_6__ = frame__.stack1_4__->_panFrom_5__4;
    frame__.stack2_0__ = this__;
    stack2_3__ = frame__.stack2_0__->_panTo_5__5;
    frame__.stack3_3__ = this__;
    stack3_4__ = frame__.stack3_3__->_panFrom_5__4;
    stack2_3__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_3__, stack3_4__);
    frame__.stack3_5__ = *Monocle_Ease_CubeInOut_REF__;
    frame__.stack4_1__ = this__;
    stack4_2__ = frame__.stack4_1__->_p3_5__8;
    stack3_0__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_5__, stack4_2__);
    stack2_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_3__, stack3_0__);
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_6__, stack2_3__);
    Monocle_Camera_set_Position__Microsoft_Xna_Framework_Vector2(frame__.stack0_17__, stack1_6__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_12__ = frame__.stack0_2__->poem;
    frame__.stack1_4__ = this__;
    stack1_0__ = frame__.stack1_4__->_panAmount_5__3;
    stack2_1__ = 8;
    stack1_0__ = stack1_0__ * stack2_1__;
    stack1_8__ = (float)stack1_0__;
    stack2_2__ = 0.0f;
    memset(&stack1_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_6__, stack1_8__, stack2_2__);
    frame__.stack2_6__ = *Monocle_Ease_CubeInOut_REF__;
    frame__.stack3_3__ = this__;
    stack3_0__ = frame__.stack3_3__->_p3_5__8;
    stack2_2__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack2_6__, stack3_0__);
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_6__, stack2_2__);
    frame__.stack0_12__->Offset = stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_18__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_18__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 6;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_02d1:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack1_8__ = frame__.stack1_4__->_p3_5__8;
    stack2_2__ = Monocle_Engine_get_RawDeltaTime();
    stack3_0__ = 2.0f;
    stack2_2__ = stack2_2__ / stack3_0__;
    stack1_8__ = stack1_8__ + stack2_2__;
    frame__.stack0_0__->_p3_5__8 = stack1_8__;
IL_02f0:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->_p3_5__8;
    stack1_8__ = 1.0f;
    if (stack0_3__ < stack1_8__) goto IL_024d;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_4__ = this__;
    stack1_6__ = frame__.stack1_4__->_birdFrom_5__6;
    stack2_1__ = 6;
    frame__.stack1_12__ = il2c_get_uninitialized_object(Celeste_BirdNPC);
    Celeste_BirdNPC__ctor__Microsoft_Xna_Framework_Vector2_Celeste_BirdNPC_Modes(frame__.stack1_12__, stack1_6__, (Celeste_BirdNPC_Modes)stack2_1__);
    frame__.stack0_2__->bird = frame__.stack1_12__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->bird;
    frame__.stack0_5__ = frame__.stack0_4__->Sprite;
    frame__.stack1_13__ = Scan_string1218__;
    stack2_1__ = 0;
    stack3_1__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_5__, frame__.stack1_13__, (bool)stack2_1__, (bool)stack3_1__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->bird;
    frame__.stack0_5__ = frame__.stack0_4__->Sprite;
    stack1_0__ = 1;
    frame__.stack0_5__->UseRawDeltaTime = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->bird;
    stack1_0__ = 1;
    frame__.stack0_4__->Facing = (Celeste_Facings)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->bird;
    stack1_0__ = -2000100;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_4__, stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->bird;
    frame__.stack1_14__ = *Celeste_Tags_FrozenUpdate_REF__;
    stack1_0__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_14__);
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_4__, stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->bird;
    stack1_15__ = Microsoft_Xna_Framework_Color_get_White();
    stack2_2__ = 0.5f;
    stack3_1__ = 8;
    stack4_0__ = 32;
    frame__.stack1_16__ = il2c_get_uninitialized_object(Celeste_VertexLight);
    Celeste_VertexLight__ctor__Microsoft_Xna_Framework_Color_System_Single_System_Int32_System_Int32(frame__.stack1_16__, stack1_15__, stack2_2__, stack3_1__, stack4_0__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_4__, (Monocle_Component*)frame__.stack1_16__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->bird;
    stack1_8__ = 0.5f;
    stack2_2__ = 12.0f;
    frame__.stack1_17__ = il2c_get_uninitialized_object(Celeste_BloomPoint);
    Celeste_BloomPoint__ctor__System_Single_System_Single(frame__.stack1_17__, stack1_8__, stack2_2__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_4__, (Monocle_Component*)frame__.stack1_17__);
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->_level_5__2;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_12__ = frame__.stack1_1__->bird;
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_6__, (Monocle_Entity*)frame__.stack1_12__);
    frame__.stack0_0__ = this__;
    stack1_8__ = 0.0f;
    frame__.stack0_0__->_p3_5__8 = stack1_8__;
    goto IL_051c;
IL_03c3:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->_level_5__2;
    frame__.stack0_17__ = frame__.stack0_6__->Camera;
    frame__.stack1_4__ = this__;
    stack1_6__ = frame__.stack1_4__->_panTo_5__5;
    frame__.stack2_0__ = this__;
    stack2_3__ = frame__.stack2_0__->_panFrom_5__4;
    frame__.stack3_3__ = this__;
    stack3_4__ = frame__.stack3_3__->_panTo_5__5;
    stack2_3__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_3__, stack3_4__);
    frame__.stack3_5__ = *Monocle_Ease_CubeInOut_REF__;
    frame__.stack4_1__ = this__;
    stack4_2__ = frame__.stack4_1__->_p3_5__8;
    stack3_0__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_5__, stack4_2__);
    stack2_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_3__, stack3_0__);
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_6__, stack2_3__);
    Monocle_Camera_set_Position__Microsoft_Xna_Framework_Vector2(frame__.stack0_17__, stack1_6__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_12__ = frame__.stack0_2__->poem;
    frame__.stack1_4__ = this__;
    stack1_0__ = frame__.stack1_4__->_panAmount_5__3;
    stack2_1__ = 8;
    stack1_0__ = stack1_0__ * stack2_1__;
    stack1_8__ = (float)stack1_0__;
    stack2_2__ = 0.0f;
    memset(&stack1_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_6__, stack1_8__, stack2_2__);
    frame__.stack2_6__ = *Monocle_Ease_CubeInOut_REF__;
    stack3_0__ = 1.0f;
    frame__.stack4_1__ = this__;
    stack4_2__ = frame__.stack4_1__->_p3_5__8;
    stack3_0__ = stack3_0__ - stack4_2__;
    stack2_2__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack2_6__, stack3_0__);
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_6__, stack2_2__);
    frame__.stack0_12__->Offset = stack1_6__;
    stack0_3__ = 0.1f;
    num = stack0_3__;
    stack0_3__ = 0.9f;
    num2 = stack0_3__;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->_p3_5__8;
    stack1_8__ = num;
    if (!(stack0_3__ > stack1_8__)) goto IL_04bf;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->_p3_5__8;
    stack1_8__ = num2;
    if (!(stack0_3__ <= stack1_8__)) goto IL_04bf;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->_p3_5__8;
    stack1_8__ = num;
    stack0_3__ = stack0_3__ - stack1_8__;
    stack1_8__ = num2;
    stack2_2__ = num;
    stack1_8__ = stack1_8__ - stack2_2__;
    stack0_3__ = stack0_3__ / stack1_8__;
    num3 = stack0_3__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->bird;
    frame__.stack1_4__ = this__;
    stack1_6__ = frame__.stack1_4__->_birdFrom_5__6;
    frame__.stack2_0__ = this__;
    stack2_3__ = frame__.stack2_0__->_birdTo_5__7;
    frame__.stack3_3__ = this__;
    stack3_4__ = frame__.stack3_3__->_birdFrom_5__6;
    stack2_3__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_3__, stack3_4__);
    stack3_0__ = num3;
    stack2_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_3__, stack3_0__);
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_6__, stack2_3__);
    stack2_3__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack3_0__ = num3;
    stack4_2__ = 8.0f;
    stack3_0__ = stack3_0__ * stack4_2__;
    stack3_6__ = (double)stack3_0__;
    stack3_6__ = System_Math_Sin__System_Double(stack3_6__);
    stack3_0__ = (float)stack3_6__;
    stack2_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_3__, stack3_0__);
    stack3_0__ = 8.0f;
    stack2_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_3__, stack3_0__);
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_6__, stack2_3__);
    frame__.stack0_4__->Position = stack1_6__;
IL_04bf:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->_level_5__2;
    stack1_8__ = 0.2f;
    stack0_13__ = Monocle_Scene_OnRawInterval__System_Single((Monocle_Scene*)frame__.stack0_6__, stack1_8__);
    if (stack0_13__ == false) goto IL_04ed;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->bird;
    frame__.stack1_13__ = Scan_string1245__;
    stack1_15__ = Monocle_Calc_HexToColor__System_String(frame__.stack1_13__);
    stack2_2__ = 1.0f;
    stack3_1__ = 1;
    stack4_0__ = 1;
    Celeste_TrailManager_Add__Monocle_Entity_Microsoft_Xna_Framework_Color_System_Single_System_Boolean_System_Boolean((Monocle_Entity*)frame__.stack0_4__, stack1_15__, stack2_2__, (bool)stack3_1__, (bool)stack4_0__);
IL_04ed:
    frame__.stack0_0__ = this__;
    stack1_18__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_18__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 7;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_04fd:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack1_8__ = frame__.stack1_4__->_p3_5__8;
    stack2_2__ = Monocle_Engine_get_RawDeltaTime();
    stack3_0__ = 2.6f;
    stack2_2__ = stack2_2__ / stack3_0__;
    stack1_8__ = stack1_8__ + stack2_2__;
    frame__.stack0_0__->_p3_5__8 = stack1_8__;
IL_051c:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->_p3_5__8;
    stack1_8__ = 1.0f;
    if (stack0_3__ < stack1_8__) goto IL_03c3;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->bird;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_4__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_18__ = NULL;
    frame__.stack0_2__->bird = (Celeste_BirdNPC*)stack1_18__;
    stack0_3__ = 0.0f;
    *Monocle_Engine_TimeRate_REF__ = stack0_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->_level_5__2;
    stack1_0__ = 0;
    frame__.stack0_6__->Frozen = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->player;
    stack1_0__ = 0;
    frame__.stack0_7__->Active = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->player;
    frame__.stack0_8__ = frame__.stack0_7__->StateMachine;
    stack1_0__ = 11;
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_8__, stack1_0__);
    goto IL_05aa;
IL_0574:
    stack0_3__ = *Monocle_Engine_TimeRate_REF__;
    stack1_8__ = 1.0f;
    stack2_2__ = 0.5f;
    stack3_0__ = Monocle_Engine_get_RawDeltaTime();
    stack2_2__ = stack2_2__ * stack3_0__;
    stack0_3__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack0_3__, stack1_8__, stack2_2__);
    *Monocle_Engine_TimeRate_REF__ = stack0_3__;
    frame__.stack0_0__ = this__;
    stack1_18__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_18__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 8;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_05a3:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_05aa:
    stack0_3__ = *Monocle_Engine_TimeRate_REF__;
    stack1_8__ = 1.0f;
    if (stack0_3__ != stack1_8__) goto IL_0574;
    stack0_3__ = 1.0f;
    *Monocle_Engine_TimeRate_REF__ = stack0_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_13__ = Scan_string2947__;
    frame__.stack2_5__ = System_Runtime_CompilerServices_MgrtArrayMethods_Empty_Func_IEnumerator__();
    frame__.stack1_19__ = Celeste_Textbox_Say__System_String_System_Array__System_Func_IEnumerator_(frame__.stack1_13__, frame__.stack2_5__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_19__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 9;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_05df:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_9__ = frame__.stack0_2__->sfx;
    frame__.stack0_10__ = Celeste_SoundEmitter_get_Source(frame__.stack0_9__);
    frame__.stack1_13__ = Scan_string1136__;
    stack2_2__ = 1.0f;
    frame__.stack0_10__ = Celeste_SoundSource_Param__System_String_System_Single(frame__.stack0_10__, frame__.stack1_13__, stack2_2__);
    frame__.stack0_0__ = this__;
    stack1_8__ = 0.283f;
    frame__.stack1_20__ = il2c_box(&stack1_8__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_20__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 10;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_061b:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->_level_5__2;
    frame__.stack0_11__ = frame__.stack0_6__->FormationBackdrop;
    stack1_0__ = 0;
    frame__.stack0_11__->Display = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_8__ = 0.0f;
    frame__.stack0_0__->_p3_5__8 = stack1_8__;
    goto IL_06a7;
IL_0640:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_12__ = frame__.stack0_2__->poem;
    frame__.stack1_23__ = *Monocle_Ease_CubeIn_REF__;
    stack2_2__ = 1.0f;
    frame__.stack3_3__ = this__;
    stack3_0__ = frame__.stack3_3__->_p3_5__8;
    stack2_2__ = stack2_2__ - stack3_0__;
    stack1_8__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack1_23__, stack2_2__);
    frame__.stack0_12__->TextAlpha = stack1_8__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_12__ = frame__.stack0_2__->poem;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_24__ = frame__.stack1_1__->poem;
    stack1_8__ = frame__.stack1_24__->TextAlpha;
    frame__.stack0_12__->ParticleSpeed = stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_18__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_18__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 11;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0688:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack1_8__ = frame__.stack1_4__->_p3_5__8;
    stack2_2__ = Monocle_Engine_get_RawDeltaTime();
    stack3_0__ = 0.2f;
    stack2_2__ = stack2_2__ / stack3_0__;
    stack1_8__ = stack1_8__ + stack2_2__;
    frame__.stack0_0__->_p3_5__8 = stack1_8__;
IL_06a7:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->_p3_5__8;
    stack1_8__ = 1.0f;
    if (stack0_3__ < stack1_8__) goto IL_0640;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_12__ = frame__.stack0_2__->poem;
    frame__.stack0_5__ = frame__.stack0_12__->Heart;
    frame__.stack1_13__ = Scan_string2022__;
    stack2_1__ = 0;
    stack3_1__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_5__, frame__.stack1_13__, (bool)stack2_1__, (bool)stack3_1__);
    goto IL_06fc;
IL_06cd:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_12__ = frame__.stack0_2__->poem;
    frame__.stack1_24__ = frame__.stack0_12__;
    stack1_8__ = frame__.stack1_24__->Shake;
    stack2_2__ = Monocle_Engine_get_DeltaTime();
    stack1_8__ = stack1_8__ + stack2_2__;
    frame__.stack0_12__->Shake = stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_18__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_18__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 12;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_06f5:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_06fc:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_12__ = frame__.stack0_2__->poem;
    frame__.stack0_5__ = frame__.stack0_12__->Heart;
    stack0_13__ = Monocle_Sprite_get_Animating(frame__.stack0_5__);
    if (stack0_13__ != false) goto IL_06cd;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_12__ = frame__.stack0_2__->poem;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_12__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_18__ = NULL;
    frame__.stack0_2__->poem = (Celeste_Poem*)stack1_18__;
    stack0_1__ = 0;
    i = stack0_1__;
    goto IL_079b;
IL_0725:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->_level_5__2;
    frame__.stack0_17__ = frame__.stack0_6__->Camera;
    stack0_18__ = Monocle_Camera_get_Position(frame__.stack0_17__);
    stack1_8__ = 320.0f;
    stack2_2__ = 180.0f;
    memset(&stack1_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_6__, stack1_8__, stack2_2__);
    stack2_2__ = 0.5f;
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_6__, stack2_2__);
    stack0_18__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_18__, stack1_6__);
    position = stack0_18__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->_level_5__2;
    frame__.stack0_17__ = frame__.stack0_6__->Camera;
    stack0_18__ = Monocle_Camera_get_Position(frame__.stack0_17__);
    stack1_8__ = 160.0f;
    stack2_2__ = -64.0f;
    memset(&stack1_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_6__, stack1_8__, stack2_2__);
    stack0_18__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_18__, stack1_6__);
    value = stack0_18__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_19__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    stack1_6__ = position;
    stack2_7__ = NULL;
    stack3_4__ = value;
    memset(&stack3_7__, 0x00, sizeof(System_Nullable_Vector2_));
    System_Nullable_Vector2___ctor__Microsoft_Xna_Framework_Vector2(&stack3_7__, stack3_4__);
    frame__.stack1_27__ = il2c_get_uninitialized_object(Celeste_AbsorbOrb);
    Celeste_AbsorbOrb__ctor__Microsoft_Xna_Framework_Vector2_Monocle_Entity_System_Nullable_Vector2_(frame__.stack1_27__, stack1_6__, (Monocle_Entity*)stack2_7__, stack3_7__);
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_19__, (Monocle_Entity*)frame__.stack1_27__);
    stack0_1__ = i;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    i = stack0_1__;
IL_079b:
    stack0_1__ = i;
    stack1_0__ = 10;
    if (stack0_1__ < stack1_0__) goto IL_0725;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->_level_5__2;
    stack1_8__ = 0.3f;
    Celeste_Level_Shake__System_Single(frame__.stack0_6__, stack1_8__);
    stack0_3__ = 0.8f;
    *Celeste_Glitch_Value_REF__ = stack0_3__;
    goto IL_07eb;
IL_07bd:
    stack0_3__ = *Celeste_Glitch_Value_REF__;
    stack1_8__ = Monocle_Engine_get_DeltaTime();
    stack2_2__ = 4.0f;
    stack1_8__ = stack1_8__ * stack2_2__;
    stack0_3__ = stack0_3__ - stack1_8__;
    *Celeste_Glitch_Value_REF__ = stack0_3__;
    frame__.stack0_0__ = this__;
    stack1_18__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_18__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 13;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_07e4:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_07eb:
    stack0_3__ = *Celeste_Glitch_Value_REF__;
    stack1_8__ = 0.0f;
    if (stack0_3__ > stack1_8__) goto IL_07bd;
    frame__.stack0_0__ = this__;
    stack1_8__ = 0.25f;
    frame__.stack1_21__ = il2c_box(&stack1_8__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_21__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 14;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0811:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->_level_5__2;
    frame__.stack0_14__ = frame__.stack0_6__->Session;
    frame__.stack0_15__ = frame__.stack0_14__->Audio;
    frame__.stack0_16__ = frame__.stack0_15__->Music;
    frame__.stack1_13__ = Scan_string1033__;
    Celeste_AudioTrackState_set_Event__System_String(frame__.stack0_16__, frame__.stack1_13__);
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->_level_5__2;
    frame__.stack0_14__ = frame__.stack0_6__->Session;
    frame__.stack0_15__ = frame__.stack0_14__->Audio;
    stack1_0__ = 0;
    Celeste_AudioState_Apply__System_Boolean(frame__.stack0_15__, (bool)stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->player;
    stack1_0__ = 1;
    frame__.stack0_7__->Active = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->player;
    stack1_0__ = 0;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_7__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->player;
    frame__.stack0_8__ = frame__.stack0_7__->StateMachine;
    stack1_0__ = 11;
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_8__, stack1_0__);
    goto IL_08b3;
IL_0879:
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->player;
    stack0_3__ = Monocle_Entity_get_Bottom((Monocle_Entity*)frame__.stack0_7__);
    frame__.stack1_4__ = this__;
    frame__.stack1_3__ = frame__.stack1_4__->_level_5__2;
    stack1_25__ = Celeste_Level_get_Bounds(frame__.stack1_3__);
    bounds = stack1_25__;
    stack1_26__ = &bounds;
    stack1_0__ = Microsoft_Xna_Framework_Rectangle_get_Bottom(stack1_26__);
    stack1_8__ = (float)stack1_0__;
    if (!(stack0_3__ < stack1_8__)) goto IL_08c1;
    frame__.stack0_0__ = this__;
    stack1_18__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_18__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 15;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_08ac:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_08b3:
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->player;
    stack1_0__ = 1;
    stack0_13__ = Celeste_Actor_OnGround__System_Int32((Celeste_Actor*)frame__.stack0_7__, stack1_0__);
    if (stack0_13__ == false) goto IL_0879;
IL_08c1:
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->player;
    stack1_0__ = 1;
    frame__.stack0_7__->Facing = (Celeste_Facings)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_8__ = 0.5f;
    frame__.stack1_22__ = il2c_box(&stack1_8__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_22__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 16;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_08e7:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_13__ = Scan_string2948__;
    stack2_1__ = 1;
    frame__.stack2_5__ = il2c_new_array(System_Func_IEnumerator_, stack2_1__);
    frame__.stack3_2__ = frame__.stack2_5__;
    stack4_0__ = 0;
    frame__.stack5_0__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_HeartGem_PlayerStepForward;
    frame__.stack5_1__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_0__, stack6_0__);
    il2c_array_item(frame__.stack3_2__, System_Func_IEnumerator_*, stack4_0__) = frame__.stack5_1__;
    frame__.stack1_19__ = Celeste_Textbox_Say__System_String_System_Array__System_Func_IEnumerator_(frame__.stack1_13__, frame__.stack2_5__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_19__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 17;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_091d:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_4__ = this__;
    frame__.stack1_3__ = frame__.stack1_4__->_level_5__2;
    Celeste_HeartGem_SkipFakeHeartCutscene__Celeste_Level(frame__.stack0_2__, frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->_level_5__2;
    Celeste_Level_EndCutscene(frame__.stack0_6__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.HeartGem.<DoFakeRoutineWithBird>d__38.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HeartGem__DoFakeRoutineWithBird_d__38_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_HeartGem__DoFakeRoutineWithBird_d__38* stack0_0__;
    System_Object* stack0_1__;
} Celeste_HeartGem__DoFakeRoutineWithBird_d__38_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_HeartGem__DoFakeRoutineWithBird_d__38_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_HeartGem__DoFakeRoutineWithBird_d__38* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HeartGem__DoFakeRoutineWithBird_d__38_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.HeartGem.<DoFakeRoutineWithBird>d__38.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HeartGem__DoFakeRoutineWithBird_d__38_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_HeartGem__DoFakeRoutineWithBird_d__38_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_HeartGem__DoFakeRoutineWithBird_d__38_System_Collections_IEnumerator_Reset(Celeste_HeartGem__DoFakeRoutineWithBird_d__38* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HeartGem__DoFakeRoutineWithBird_d__38_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.HeartGem.<DoFakeRoutineWithBird>d__38.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HeartGem__DoFakeRoutineWithBird_d__38_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_HeartGem__DoFakeRoutineWithBird_d__38* stack0_0__;
    System_Object* stack0_1__;
} Celeste_HeartGem__DoFakeRoutineWithBird_d__38_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_HeartGem__DoFakeRoutineWithBird_d__38_System_Collections_IEnumerator_get_Current(Celeste_HeartGem__DoFakeRoutineWithBird_d__38* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HeartGem__DoFakeRoutineWithBird_d__38_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_HeartGem__DoFakeRoutineWithBird_d__38_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_HeartGem__DoFakeRoutineWithBird_d__38, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_HeartGem__DoFakeRoutineWithBird_d__38_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_HeartGem__DoFakeRoutineWithBird_d__38_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_HeartGem__DoFakeRoutineWithBird_d__38, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_HeartGem__DoFakeRoutineWithBird_d__38_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_HeartGem__DoFakeRoutineWithBird_d__38_MoveNext,
    .Reset = (void (*)(void*))Celeste_HeartGem__DoFakeRoutineWithBird_d__38_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_HeartGem__DoFakeRoutineWithBird_d__38_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_HeartGem__DoFakeRoutineWithBird_d__38, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_HeartGem__DoFakeRoutineWithBird_d__38_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_HeartGem__DoFakeRoutineWithBird_d__38, "Celeste.HeartGem+<DoFakeRoutineWithBird>d__38", IL2C_TYPE_REFERENCE, sizeof(Celeste_HeartGem__DoFakeRoutineWithBird_d__38), System_Object, 8, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_HeartGem__DoFakeRoutineWithBird_d__38, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_HeartGem__DoFakeRoutineWithBird_d__38, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_HeartGem__DoFakeRoutineWithBird_d__38, player)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_HeartGem__DoFakeRoutineWithBird_d__38, _level_5__2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_HeartGem__DoFakeRoutineWithBird_d__38, Microsoft_Xna_Framework_Vector2, _panFrom_5__4)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_HeartGem__DoFakeRoutineWithBird_d__38, Microsoft_Xna_Framework_Vector2, _panTo_5__5)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_HeartGem__DoFakeRoutineWithBird_d__38, Microsoft_Xna_Framework_Vector2, _birdFrom_5__6)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_HeartGem__DoFakeRoutineWithBird_d__38, Microsoft_Xna_Framework_Vector2, _birdTo_5__7)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_HeartGem__DoFakeRoutineWithBird_d__38, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_HeartGem__DoFakeRoutineWithBird_d__38, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_HeartGem__DoFakeRoutineWithBird_d__38, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.HeartGem

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.HeartGem.<PlayerStepForward>d__39

extern /* public sealed */ void Celeste_HeartGem__PlayerStepForward_d__39__ctor__System_Int32(Celeste_HeartGem__PlayerStepForward_d__39* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_HeartGem__PlayerStepForward_d__39_System_IDisposable_Dispose(Celeste_HeartGem__PlayerStepForward_d__39* this__);
extern /* private sealed */ System_Object* Celeste_HeartGem__PlayerStepForward_d__39_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_HeartGem__PlayerStepForward_d__39* this__);
extern /* private sealed */ void Celeste_HeartGem__PlayerStepForward_d__39_System_Collections_IEnumerator_Reset(Celeste_HeartGem__PlayerStepForward_d__39* this__);
extern /* private sealed */ System_Object* Celeste_HeartGem__PlayerStepForward_d__39_System_Collections_IEnumerator_get_Current(Celeste_HeartGem__PlayerStepForward_d__39* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.HeartGem.<PlayerStepForward>d__39

///////////////////////////////////////
// [3] Celeste.HeartGem.<PlayerStepForward>d__39..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HeartGem__PlayerStepForward_d__39__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_HeartGem__PlayerStepForward_d__39* stack0_0__;
} Celeste_HeartGem__PlayerStepForward_d__39__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_HeartGem__PlayerStepForward_d__39__ctor__System_Int32(Celeste_HeartGem__PlayerStepForward_d__39* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HeartGem__PlayerStepForward_d__39__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.HeartGem.<PlayerStepForward>d__39.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_HeartGem__PlayerStepForward_d__39_System_IDisposable_Dispose(Celeste_HeartGem__PlayerStepForward_d__39* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.HeartGem.<PlayerStepForward>d__39.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HeartGem__PlayerStepForward_d__39_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_HeartGem* local1__;
    Celeste_Player* entity;
    Celeste_HeartGem__PlayerStepForward_d__39* stack0_0__;
    Celeste_HeartGem* stack0_2__;
    Monocle_Scene* stack0_3__;
    Monocle_Tracker* stack0_4__;
    Celeste_Player* stack0_5__;
    il2c_boxedtype(System_Single)* stack1_2__;
    Celeste_Player* stack1_3__;
    System_Collections_IEnumerator* stack1_5__;
    il2c_boxedtype(System_Single)* stack1_6__;
    Celeste_Player* stack2_2__;
} Celeste_HeartGem__PlayerStepForward_d__39_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_HeartGem__PlayerStepForward_d__39_MoveNext(Celeste_HeartGem__PlayerStepForward_d__39* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_6__;
    int32_t stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    int32_t stack2_3__;
    float stack3_0__;
    int32_t stack3_1__;
    float stack4_0__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HeartGem__PlayerStepForward_d__39_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 12 };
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_0026;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0046;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00a9;
    if ((uint32_t)stack0_1__ == 3u) goto IL_00c9;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0026:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.1f;
    frame__.stack1_2__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0046:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_4__ = Monocle_Scene_get_Tracker(frame__.stack0_3__);
    frame__.stack0_5__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_4__);
    frame__.entity = frame__.stack0_5__;
    frame__.stack0_5__ = frame__.entity;
    if (frame__.stack0_5__ == NULL) goto IL_00b0;
    frame__.stack0_5__ = frame__.entity;
    frame__.stack1_3__ = frame__.entity;
    stack1_4__ = frame__.stack1_3__->Position;
    stack2_0__ = 12.0f;
    stack3_0__ = 1.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_1__);
    stack0_6__ = Monocle_Entity_CollideCheck_Solid___Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_5__, stack1_4__);
    if (stack0_6__ == false) goto IL_00b0;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.entity;
    frame__.stack2_2__ = frame__.entity;
    stack2_0__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_2__);
    stack2_3__ = (int32_t)stack2_0__;
    stack3_1__ = 10;
    stack2_3__ = stack2_3__ + stack3_1__;
    stack3_1__ = 0;
    stack4_0__ = 1.0f;
    stack5_0__ = 0;
    frame__.stack1_5__ = Celeste_Player_DummyWalkToExact__System_Int32_System_Boolean_System_Single_System_Boolean(frame__.stack1_3__, stack2_3__, (bool)stack3_1__, stack4_0__, (bool)stack5_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00a9:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_00b0:
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.2f;
    frame__.stack1_6__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00c9:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.HeartGem.<PlayerStepForward>d__39.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HeartGem__PlayerStepForward_d__39_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_HeartGem__PlayerStepForward_d__39* stack0_0__;
    System_Object* stack0_1__;
} Celeste_HeartGem__PlayerStepForward_d__39_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_HeartGem__PlayerStepForward_d__39_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_HeartGem__PlayerStepForward_d__39* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HeartGem__PlayerStepForward_d__39_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.HeartGem.<PlayerStepForward>d__39.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HeartGem__PlayerStepForward_d__39_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_HeartGem__PlayerStepForward_d__39_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_HeartGem__PlayerStepForward_d__39_System_Collections_IEnumerator_Reset(Celeste_HeartGem__PlayerStepForward_d__39* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HeartGem__PlayerStepForward_d__39_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.HeartGem.<PlayerStepForward>d__39.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HeartGem__PlayerStepForward_d__39_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_HeartGem__PlayerStepForward_d__39* stack0_0__;
    System_Object* stack0_1__;
} Celeste_HeartGem__PlayerStepForward_d__39_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_HeartGem__PlayerStepForward_d__39_System_Collections_IEnumerator_get_Current(Celeste_HeartGem__PlayerStepForward_d__39* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HeartGem__PlayerStepForward_d__39_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_HeartGem__PlayerStepForward_d__39_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_HeartGem__PlayerStepForward_d__39, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_HeartGem__PlayerStepForward_d__39_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_HeartGem__PlayerStepForward_d__39_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_HeartGem__PlayerStepForward_d__39, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_HeartGem__PlayerStepForward_d__39_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_HeartGem__PlayerStepForward_d__39_MoveNext,
    .Reset = (void (*)(void*))Celeste_HeartGem__PlayerStepForward_d__39_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_HeartGem__PlayerStepForward_d__39_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_HeartGem__PlayerStepForward_d__39, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_HeartGem__PlayerStepForward_d__39_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_HeartGem__PlayerStepForward_d__39, "Celeste.HeartGem+<PlayerStepForward>d__39", IL2C_TYPE_REFERENCE, sizeof(Celeste_HeartGem__PlayerStepForward_d__39), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_HeartGem__PlayerStepForward_d__39, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_HeartGem__PlayerStepForward_d__39, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_HeartGem__PlayerStepForward_d__39, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_HeartGem__PlayerStepForward_d__39, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_HeartGem__PlayerStepForward_d__39, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
