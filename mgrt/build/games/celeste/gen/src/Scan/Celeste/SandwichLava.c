// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.SandwichLava

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.SandwichLava

extern float* Celeste_SandwichLava_TopOffset_HANDLER__(void);
/* private const */ #define Celeste_SandwichLava_TopOffset_REF__ (Celeste_SandwichLava_TopOffset_HANDLER__())

extern float* Celeste_SandwichLava_Speed_HANDLER__(void);
/* private const */ #define Celeste_SandwichLava_Speed_REF__ (Celeste_SandwichLava_Speed_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.SandwichLava

extern /* private */ float Celeste_SandwichLava_get_centerY(Celeste_SandwichLava* this__);
extern /* private */ void Celeste_SandwichLava_OnChangeMode__Celeste_Session_CoreModes(Celeste_SandwichLava* this__, Celeste_Session_CoreModes mode);
extern /* private */ void Celeste_SandwichLava_OnPlayer__Celeste_Player(Celeste_SandwichLava* this__, Celeste_Player* player);
extern /* private */ void Celeste_SandwichLava___ctor_b__15_0(Celeste_SandwichLava* this__);
extern /* private */ void Celeste_SandwichLava___ctor_b__15_1__System_Single(Celeste_SandwichLava* this__, float f);
extern /* private */ void Celeste_SandwichLava__Leave_b__21_0(Celeste_SandwichLava* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_SandwichLava_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static float Celeste_SandwichLava_TopOffset = 0.0f;
static float Celeste_SandwichLava_Speed = 0.0f;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_SandwichLava__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_SandwichLava_TYPE_INITIALIZER_INFORMATION__, NULL, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

float* Celeste_SandwichLava_TopOffset_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SandwichLava_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SandwichLava__TryIntialize__();
    }
    return &Celeste_SandwichLava_TopOffset;
}

float* Celeste_SandwichLava_Speed_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_SandwichLava_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_SandwichLava__TryIntialize__();
    }
    return &Celeste_SandwichLava_Speed;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.SandwichLava

///////////////////////////////////////
// [3] Celeste.SandwichLava.get_centerY()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SandwichLava_get_centerY_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SandwichLava* stack0_0__;
    Celeste_Level* stack0_1__;
} Celeste_SandwichLava_get_centerY_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Celeste_SandwichLava_get_centerY(Celeste_SandwichLava* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Rectangle bounds;
    memset(&bounds, 0x00, sizeof bounds);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Rectangle stack0_2__;
    Microsoft_Xna_Framework_Rectangle* stack0_3__;
    int32_t stack0_4__;
    float stack0_5__;
    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SandwichLava_get_centerY_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    stack0_2__ = Celeste_Level_get_Bounds(frame__.stack0_1__);
    bounds = stack0_2__;
    stack0_3__ = &bounds;
    stack0_4__ = Microsoft_Xna_Framework_Rectangle_get_Bottom(stack0_3__);
    stack0_5__ = (float)stack0_4__;
    stack1_0__ = 10.0f;
    stack0_5__ = stack0_5__ - stack1_0__;
    il2c_return_unlink_with_value(&frame__, stack0_5__);
}

///////////////////////////////////////
// [3] Celeste.SandwichLava..ctor(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SandwichLava__ctor__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SoundSource* local0__;
    Celeste_LavaRect* local1__;
    Celeste_SandwichLava* stack0_0__;
    Celeste_LavaRect* stack0_1__;
    il2c_arraytype(Monocle_Collider)* stack1_2__;
    Monocle_ColliderList* stack1_3__;
    Celeste_SandwichLava* stack1_4__;
    Celeste_SoundSource* stack1_5__;
    System_Action_Player_* stack1_6__;
    Celeste_PlayerCollider* stack1_7__;
    System_Action_Session_CoreModes_* stack1_8__;
    Celeste_CoreModeListener* stack1_9__;
    Celeste_LavaRect* stack1_10__;
    Celeste_TransitionListener* stack1_12__;
    il2c_arraytype(Monocle_Collider)* stack2_0__;
    Celeste_SoundSource* stack2_1__;
    Celeste_LavaRect* stack2_5__;
    Celeste_TransitionListener* stack2_6__;
    Celeste_SoundSource* stack3_1__;
    Celeste_LavaRect* stack3_4__;
    Celeste_SandwichLava* stack3_5__;
    System_Action* stack3_6__;
    System_Action_Single_* stack3_7__;
    Monocle_Hitbox* stack4_1__;
} Celeste_SandwichLava__ctor__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SandwichLava__ctor__System_Single(Celeste_SandwichLava* this__, float startX)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float local2__ = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;
    int32_t stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_11__;
    intptr_t stack2_2__;
    untyped_ptr stack2_3__;
    float stack2_4__;
    int32_t stack3_0__;
    untyped_ptr stack3_2__;
    float stack3_3__;
    float stack4_0__;
    int32_t stack4_2__;
    intptr_t stack4_3__;
    float stack5_0__;
    float stack6_0__;
    float stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SandwichLava__ctor__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 24 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = startX;
    frame__.stack0_0__->startX = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = -1000000;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 2;
    frame__.stack1_2__ = il2c_new_array(Monocle_Collider, stack1_1__);
    frame__.stack2_0__ = frame__.stack1_2__;
    stack3_0__ = 0;
    stack4_0__ = 340.0f;
    stack5_0__ = 120.0f;
    stack6_0__ = 0.0f;
    stack7_0__ = 0.0f;
    frame__.stack4_1__ = il2c_get_uninitialized_object(Monocle_Hitbox);
    Monocle_Hitbox__ctor__System_Single_System_Single_System_Single_System_Single(frame__.stack4_1__, stack4_0__, stack5_0__, stack6_0__, stack7_0__);
    il2c_array_item(frame__.stack2_0__, Monocle_Collider*, stack3_0__) = (Monocle_Collider*)frame__.stack4_1__;
    frame__.stack2_0__ = frame__.stack1_2__;
    stack3_0__ = 1;
    stack4_0__ = 340.0f;
    stack5_0__ = 120.0f;
    stack6_0__ = 0.0f;
    stack7_0__ = -280.0f;
    frame__.stack4_1__ = il2c_get_uninitialized_object(Monocle_Hitbox);
    Monocle_Hitbox__ctor__System_Single_System_Single_System_Single_System_Single(frame__.stack4_1__, stack4_0__, stack5_0__, stack6_0__, stack7_0__);
    il2c_array_item(frame__.stack2_0__, Monocle_Collider*, stack3_0__) = (Monocle_Collider*)frame__.stack4_1__;
    frame__.stack1_3__ = il2c_get_uninitialized_object(Monocle_ColliderList);
    Monocle_ColliderList__ctor__System_Array__Monocle_Collider(frame__.stack1_3__, frame__.stack1_2__);
    Monocle_Entity_set_Collider__Monocle_Collider((Monocle_Entity*)frame__.stack0_0__, (Monocle_Collider*)frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0;
    frame__.stack0_0__->Visible = (bool)stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack2_1__ = il2c_get_uninitialized_object(Celeste_SoundSource);
    Celeste_SoundSource__ctor(frame__.stack2_1__);
    frame__.stack3_1__ = frame__.stack2_1__;
    frame__.local0__ = frame__.stack3_1__;
    frame__.stack1_4__->loopSfx = frame__.stack2_1__;
    frame__.stack1_5__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack2_2__ = (intptr_t)Celeste_SandwichLava_OnPlayer__Celeste_Player;
    frame__.stack1_6__ = il2c_new_delegate(System_Action_Player_, (System_Object*)frame__.stack1_4__, stack2_2__);
    stack2_3__ = NULL;
    stack3_2__ = NULL;
    frame__.stack1_7__ = il2c_get_uninitialized_object(Celeste_PlayerCollider);
    Celeste_PlayerCollider__ctor__System_Action_Player__Monocle_Collider_Monocle_Collider(frame__.stack1_7__, frame__.stack1_6__, (Monocle_Collider*)stack2_3__, (Monocle_Collider*)stack3_2__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_7__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack2_2__ = (intptr_t)Celeste_SandwichLava_OnChangeMode__Celeste_Session_CoreModes;
    frame__.stack1_8__ = il2c_new_delegate(System_Action_Session_CoreModes_, (System_Object*)frame__.stack1_4__, stack2_2__);
    frame__.stack1_9__ = il2c_get_uninitialized_object(Celeste_CoreModeListener);
    Celeste_CoreModeListener__ctor__System_Action_Session_CoreModes_(frame__.stack1_9__, frame__.stack1_8__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_9__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack2_4__ = 400.0f;
    stack3_3__ = 200.0f;
    stack4_2__ = 4;
    frame__.stack2_5__ = il2c_get_uninitialized_object(Celeste_LavaRect);
    Celeste_LavaRect__ctor__System_Single_System_Single_System_Int32(frame__.stack2_5__, stack2_4__, stack3_3__, stack4_2__);
    frame__.stack3_4__ = frame__.stack2_5__;
    frame__.local1__ = frame__.stack3_4__;
    frame__.stack1_4__->bottomRect = frame__.stack2_5__;
    frame__.stack1_10__ = frame__.local1__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_10__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->bottomRect;
    stack1_0__ = -40.0f;
    stack2_4__ = 0.0f;
    memset(&stack1_11__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_11__, stack1_0__, stack2_4__);
    frame__.stack0_1__->Position = stack1_11__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->bottomRect;
    stack1_1__ = 1;
    frame__.stack0_1__->OnlyMode = (Celeste_LavaRect_OnlyModes)stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->bottomRect;
    stack1_0__ = 2.0f;
    frame__.stack0_1__->SmallWaveAmplitude = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack2_4__ = 400.0f;
    stack3_3__ = 200.0f;
    stack4_2__ = 4;
    frame__.stack2_5__ = il2c_get_uninitialized_object(Celeste_LavaRect);
    Celeste_LavaRect__ctor__System_Single_System_Single_System_Int32(frame__.stack2_5__, stack2_4__, stack3_3__, stack4_2__);
    frame__.stack3_4__ = frame__.stack2_5__;
    frame__.local1__ = frame__.stack3_4__;
    frame__.stack1_4__->topRect = frame__.stack2_5__;
    frame__.stack1_10__ = frame__.local1__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_10__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->topRect;
    stack1_0__ = -40.0f;
    stack2_4__ = -360.0f;
    memset(&stack1_11__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_11__, stack1_0__, stack2_4__);
    frame__.stack0_1__->Position = stack1_11__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->topRect;
    stack1_1__ = 2;
    frame__.stack0_1__->OnlyMode = (Celeste_LavaRect_OnlyModes)stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->topRect;
    stack1_0__ = 2.0f;
    frame__.stack0_1__->SmallWaveAmplitude = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->topRect;
    frame__.stack1_4__ = this__;
    frame__.stack1_10__ = frame__.stack1_4__->bottomRect;
    stack2_4__ = 2.0f;
    stack3_3__ = stack2_4__;
    local2__ = stack3_3__;
    frame__.stack1_10__->BigWaveAmplitude = stack2_4__;
    stack1_0__ = local2__;
    frame__.stack0_1__->BigWaveAmplitude = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->topRect;
    frame__.stack1_4__ = this__;
    frame__.stack1_10__ = frame__.stack1_4__->bottomRect;
    stack2_4__ = 4.0f;
    stack3_3__ = stack2_4__;
    local2__ = stack3_3__;
    frame__.stack1_10__->CurveAmplitude = stack2_4__;
    stack1_0__ = local2__;
    frame__.stack0_1__->CurveAmplitude = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_12__ = il2c_get_uninitialized_object(Celeste_TransitionListener);
    Celeste_TransitionListener__ctor(frame__.stack1_12__);
    frame__.stack2_6__ = frame__.stack1_12__;
    frame__.stack3_5__ = this__;
    stack4_3__ = (intptr_t)Celeste_SandwichLava___ctor_b__15_0;
    frame__.stack3_6__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack3_5__, stack4_3__);
    frame__.stack2_6__->OnOutBegin = frame__.stack3_6__;
    frame__.stack2_6__ = frame__.stack1_12__;
    frame__.stack3_5__ = this__;
    stack4_3__ = (intptr_t)Celeste_SandwichLava___ctor_b__15_1__System_Single;
    frame__.stack3_7__ = il2c_new_delegate(System_Action_Single_, (System_Object*)frame__.stack3_5__, stack4_3__);
    frame__.stack2_6__->OnOut = frame__.stack3_7__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_12__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.SandwichLava..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SandwichLava__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SandwichLava* stack0_0__;
    Celeste_EntityData* stack1_0__;
} Celeste_SandwichLava__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SandwichLava__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_SandwichLava* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack1_1__;
    float stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    float stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SandwichLava__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    stack1_1__ = &frame__.stack1_0__->Position;
    stack1_2__ = stack1_1__->X;
    stack2_0__ = offset;
    stack2_1__ = stack2_0__.X;
    stack1_2__ = stack1_2__ + stack2_1__;
    Celeste_SandwichLava__ctor__System_Single(frame__.stack0_0__, stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.SandwichLava.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SandwichLava_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SandwichLava* stack0_0__;
    Celeste_Level* stack0_1__;
    Monocle_Scene* stack1_0__;
    Celeste_SandwichLava* stack1_4__;
    Celeste_Level* stack1_5__;
    Celeste_Session* stack1_6__;
} Celeste_SandwichLava_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SandwichLava_Added__Monocle_Scene(Celeste_SandwichLava* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Rectangle bounds;
    memset(&bounds, 0x00, sizeof bounds);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Rectangle stack0_2__;
    Microsoft_Xna_Framework_Rectangle* stack1_1__;
    int32_t stack1_2__;
    float stack1_3__;
    Celeste_Session_CoreModes stack1_7__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SandwichLava_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Added__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    stack0_2__ = Celeste_Level_get_Bounds(frame__.stack0_1__);
    bounds = stack0_2__;
    frame__.stack0_0__ = this__;
    stack1_1__ = &bounds;
    stack1_2__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack1_1__);
    stack2_0__ = 10;
    stack1_2__ = stack1_2__ - stack2_0__;
    stack1_3__ = (float)stack1_2__;
    Monocle_Entity_set_X__System_Single((Monocle_Entity*)frame__.stack0_0__, stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack1_3__ = Celeste_SandwichLava_get_centerY(frame__.stack1_4__);
    Monocle_Entity_set_Y__System_Single((Monocle_Entity*)frame__.stack0_0__, stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack1_5__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack1_4__);
    frame__.stack1_6__ = frame__.stack1_5__->Session;
    stack1_7__ = frame__.stack1_6__->CoreMode;
    stack2_0__ = 2;
    stack1_2__ = (int32_t)stack1_7__ == (int32_t)stack2_0__;
    frame__.stack0_0__->iceMode = (bool)stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.SandwichLava.Awake(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SandwichLava_Awake__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* entity;
    System_Collections_Generic_List_SandwichLava_* list;
    Celeste_SandwichLava* sandwichLava;
    Celeste_SandwichLava* stack0_0__;
    Monocle_Scene* stack0_1__;
    Monocle_Tracker* stack0_2__;
    Celeste_Player* stack0_3__;
    Monocle_EntityList* stack0_6__;
    System_Collections_Generic_List_SandwichLava_* stack0_7__;
    Celeste_Level* stack0_9__;
    Celeste_LavaRect* stack0_11__;
    Celeste_SoundSource* stack0_14__;
    Monocle_Scene* stack1_0__;
    Celeste_SandwichLava* stack1_1__;
    Monocle_BitTag* stack1_4__;
    System_String* stack1_6__;
    System_String* stack2_1__;
    Celeste_SandwichLava* stack3_0__;
} Celeste_SandwichLava_Awake__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SandwichLava_Awake__Monocle_Scene(Celeste_SandwichLava* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    bool flag = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_4__;
    float stack0_5__;
    int32_t stack0_8__;
    Celeste_Player_IntroTypes stack0_10__;
    Microsoft_Xna_Framework_Vector2* stack0_12__;
    float* stack0_13__;
    float stack1_2__;
    int32_t stack1_3__;
    float* stack1_5__;
    Microsoft_Xna_Framework_Vector2 stack1_7__;
    float stack2_0__;
    bool stack3_1__;
    int32_t stack3_2__;
    float stack3_3__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SandwichLava_Awake__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 18 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Awake__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_Scene_get_Tracker(frame__.stack0_1__);
    frame__.stack0_3__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_2__);
    frame__.entity = frame__.stack0_3__;
    frame__.stack0_3__ = frame__.entity;
    if (frame__.stack0_3__ == NULL) goto IL_0038;
    frame__.stack0_3__ = frame__.entity;
    stack0_4__ = frame__.stack0_3__->JustRespawned;
    if (stack0_4__ != false) goto IL_0031;
    frame__.stack0_3__ = frame__.entity;
    stack0_5__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_3__);
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->startX;
    if (!(stack0_5__ < stack1_2__)) goto IL_0038;
IL_0031:
    frame__.stack0_0__ = this__;
    stack1_3__ = 1;
    frame__.stack0_0__->Waiting = (bool)stack1_3__;
IL_0038:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_6__ = Monocle_Scene_get_Entities(frame__.stack0_1__);
    frame__.stack0_7__ = Monocle_EntityList_FindAll_SandwichLava_(frame__.stack0_6__);
    frame__.list = frame__.stack0_7__;
    stack0_8__ = 0;
    flag = (bool)stack0_8__;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->persistent;
    if (stack0_4__ != false) goto IL_009a;
    frame__.stack0_7__ = frame__.list;
    stack0_8__ = System_Collections_Generic_List_SandwichLava__get_Count(frame__.stack0_7__);
    stack1_3__ = 2;
    if (stack0_8__ < stack1_3__) goto IL_009a;
    frame__.stack0_7__ = frame__.list;
    stack1_3__ = 0;
    frame__.stack0_0__ = System_Collections_Generic_List_SandwichLava__get_Item__System_Int32(frame__.stack0_7__, stack1_3__);
    frame__.stack1_1__ = this__;
    if (frame__.stack0_0__ == frame__.stack1_1__) goto IL_006f;
    frame__.stack0_7__ = frame__.list;
    stack1_3__ = 0;
    frame__.stack0_0__ = System_Collections_Generic_List_SandwichLava__get_Item__System_Int32(frame__.stack0_7__, stack1_3__);
    goto IL_0076;
IL_006f:
    frame__.stack0_7__ = frame__.list;
    stack1_3__ = 1;
    frame__.stack0_0__ = System_Collections_Generic_List_SandwichLava__get_Item__System_Int32(frame__.stack0_7__, stack1_3__);
IL_0076:
    frame__.sandwichLava = frame__.stack0_0__;
    frame__.stack0_0__ = frame__.sandwichLava;
    stack0_4__ = frame__.stack0_0__->leaving;
    if (stack0_4__ != false) goto IL_009a;
    frame__.stack0_0__ = frame__.sandwichLava;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->startX;
    frame__.stack0_0__->startX = stack1_2__;
    frame__.stack0_0__ = frame__.sandwichLava;
    stack1_3__ = 1;
    frame__.stack0_0__->Waiting = (bool)stack1_3__;
    frame__.stack0_0__ = this__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_0__);
    stack0_8__ = 1;
    flag = (bool)stack0_8__;
IL_009a:
    stack0_4__ = flag;
    if (stack0_4__ != false) goto IL_0141;
    frame__.stack0_0__ = this__;
    stack1_3__ = 1;
    frame__.stack0_0__->persistent = (bool)stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = *Celeste_Tags_Persistent_REF__;
    stack1_3__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_4__);
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_3__);
    frame__.stack0_1__ = scene;
    frame__.stack0_9__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    stack0_10__ = frame__.stack0_9__->LastIntroType;
    stack1_3__ = 1;
    if (stack0_10__ == stack1_3__) goto IL_00f9;
    frame__.stack0_0__ = this__;
    frame__.stack0_11__ = frame__.stack0_0__->topRect;
    stack0_12__ = &frame__.stack0_11__->Position;
    stack0_13__ = &stack0_12__->Y;
    stack1_5__ = stack0_13__;
    stack1_2__ = *stack1_5__;
    stack2_0__ = 60.0f;
    stack1_2__ = stack1_2__ - stack2_0__;
    *stack0_13__ = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_11__ = frame__.stack0_0__->bottomRect;
    stack0_12__ = &frame__.stack0_11__->Position;
    stack0_13__ = &stack0_12__->Y;
    stack1_5__ = stack0_13__;
    stack1_2__ = *stack1_5__;
    stack2_0__ = 60.0f;
    stack1_2__ = stack1_2__ + stack2_0__;
    *stack0_13__ = stack1_2__;
    goto IL_0100;
IL_00f9:
    frame__.stack0_0__ = this__;
    stack1_3__ = 1;
    frame__.stack0_0__->Visible = (bool)stack1_3__;
IL_0100:
    frame__.stack0_0__ = this__;
    frame__.stack0_14__ = frame__.stack0_0__->loopSfx;
    frame__.stack1_6__ = Scan_string4372__;
    frame__.stack2_1__ = Scan_string3040__;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->iceMode;
    stack4_0__ = 0;
    stack3_2__ = (uint32_t)stack3_1__ > (uint32_t)stack4_0__;
    stack3_3__ = (float)stack3_2__;
    frame__.stack0_14__ = Celeste_SoundSource_Play__System_String_System_String_System_Single(frame__.stack0_14__, frame__.stack1_6__, frame__.stack2_1__, stack3_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_14__ = frame__.stack0_0__->loopSfx;
    frame__.stack1_1__ = this__;
    stack1_2__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack1_1__);
    stack2_0__ = 2.0f;
    stack1_2__ = stack1_2__ / stack2_0__;
    stack2_0__ = 0.0f;
    memset(&stack1_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_7__, stack1_2__, stack2_0__);
    frame__.stack0_14__->Position = stack1_7__;
IL_0141:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.SandwichLava.OnChangeMode(Celeste.Session.CoreModes)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SandwichLava_OnChangeMode__Celeste_Session_CoreModes_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SandwichLava* stack0_0__;
    Celeste_SoundSource* stack0_1__;
    System_String* stack1_2__;
    Celeste_SandwichLava* stack2_1__;
} Celeste_SandwichLava_OnChangeMode__Celeste_Session_CoreModes_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SandwichLava_OnChangeMode__Celeste_Session_CoreModes(Celeste_SandwichLava* this__, Celeste_Session_CoreModes mode)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Session_CoreModes stack1_0__;
    int32_t stack1_1__;
    int32_t stack2_0__;
    bool stack2_2__;
    float stack2_3__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SandwichLava_OnChangeMode__Celeste_Session_CoreModes_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = mode;
    stack2_0__ = 2;
    stack1_1__ = (int32_t)stack1_0__ == (int32_t)stack2_0__;
    frame__.stack0_0__->iceMode = (bool)stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->loopSfx;
    frame__.stack1_2__ = Scan_string3040__;
    frame__.stack2_1__ = this__;
    stack2_2__ = frame__.stack2_1__->iceMode;
    stack3_0__ = 0;
    stack2_0__ = (uint32_t)stack2_2__ > (uint32_t)stack3_0__;
    stack2_3__ = (float)stack2_0__;
    frame__.stack0_1__ = Celeste_SoundSource_Param__System_String_System_Single(frame__.stack0_1__, frame__.stack1_2__, stack2_3__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.SandwichLava.OnPlayer(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SandwichLava_OnPlayer__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SandwichLava___c__DisplayClass20_0* CS___8__locals0;
    Celeste_SandwichLava___c__DisplayClass20_0* stack0_0__;
    Celeste_SandwichLava* stack0_1__;
    Celeste_SaveData* stack0_3__;
    Celeste_Player* stack0_6__;
    Celeste_PlayerDeadBody* stack0_8__;
    Monocle_Tween* stack0_10__;
    Celeste_SoundSource* stack0_11__;
    System_String* stack0_12__;
    FMOD_Studio_EventInstance* stack0_13__;
    Celeste_SandwichLava* stack1_0__;
    System_String* stack1_4__;
    Celeste_Player* stack1_5__;
    Celeste_SandwichLava* stack2_0__;
    Celeste_LavaRect* stack2_1__;
    Monocle_Ease_Easer* stack3_1__;
    Celeste_SandwichLava___c__DisplayClass20_0* stack4_0__;
    System_Action_Tween_* stack4_1__;
} Celeste_SandwichLava_OnPlayer__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SandwichLava_OnPlayer__Celeste_Player(Celeste_SandwichLava* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    Celeste_Assists* stack0_4__;
    float stack0_5__;
    int32_t stack0_7__;
    Microsoft_Xna_Framework_Vector2* stack0_9__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    int32_t stack1_3__;
    Microsoft_Xna_Framework_Vector2* stack2_2__;
    float stack2_3__;
    int32_t stack2_4__;
    int32_t stack3_0__;
    intptr_t stack5_0__;
    untyped_ptr stack5_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SandwichLava_OnPlayer__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 18 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(Celeste_SandwichLava___c__DisplayClass20_0);
    Celeste_SandwichLava___c__DisplayClass20_0__ctor(frame__.stack0_0__);
    frame__.CS___8__locals0 = frame__.stack0_0__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack1_0__ = this__;
    frame__.stack0_0__->__4__this = frame__.stack1_0__;
    frame__.stack0_1__ = this__;
    stack0_2__ = frame__.stack0_1__->Waiting;
    if (stack0_2__ == false) goto IL_0016;
    il2c_return_unlink(&frame__);
IL_0016:
    frame__.stack0_3__ = *Celeste_SaveData_Instance_REF__;
    stack0_4__ = &frame__.stack0_3__->Assists;
    stack0_2__ = stack0_4__->Invincible;
    if (stack0_2__ == false) goto IL_00f3;
    frame__.stack0_1__ = this__;
    stack0_5__ = frame__.stack0_1__->delay;
    stack1_1__ = 0.0f;
    if (!(stack0_5__ <= stack1_1__)) goto IL_0106;
    frame__.stack0_6__ = player;
    stack0_5__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack0_6__);
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_0__);
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->bottomRect;
    stack2_2__ = &frame__.stack2_1__->Position;
    stack2_3__ = stack2_2__->Y;
    stack1_1__ = stack1_1__ + stack2_3__;
    stack2_3__ = 32.0f;
    stack1_1__ = stack1_1__ - stack2_3__;
    if (stack0_5__ > stack1_1__) goto IL_0062;
    stack0_7__ = -1;
    goto IL_0063;
IL_0062:
    stack0_7__ = 1;
IL_0063:
    num = stack0_7__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_0__);
    frame__.stack0_0__->from = stack1_1__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_0__);
    stack2_4__ = num;
    stack3_0__ = 48;
    stack2_4__ = stack2_4__ * stack3_0__;
    stack2_3__ = (float)stack2_4__;
    stack1_1__ = stack1_1__ + stack2_3__;
    frame__.stack0_0__->to = stack1_1__;
    frame__.stack0_6__ = player;
    stack0_9__ = &frame__.stack0_6__->Speed;
    stack1_3__ = num;
    stack1_3__ = -stack1_3__;
    stack2_4__ = 200;
    stack1_3__ = stack1_3__ * stack2_4__;
    stack1_1__ = (float)stack1_3__;
    stack0_9__->Y = stack1_1__;
    stack0_7__ = num;
    stack1_3__ = 0;
    if (stack0_7__ <= stack1_3__) goto IL_00a1;
    frame__.stack0_6__ = player;
    stack0_2__ = Celeste_Player_RefillDash(frame__.stack0_6__);
IL_00a1:
    frame__.stack0_1__ = this__;
    stack1_3__ = 1;
    stack2_3__ = 0.4f;
    frame__.stack3_1__ = *Monocle_Ease_CubeOut_REF__;
    frame__.stack4_0__ = frame__.CS___8__locals0;
    stack5_0__ = (intptr_t)Celeste_SandwichLava___c__DisplayClass20_0__OnPlayer_b__0__Monocle_Tween;
    frame__.stack4_1__ = il2c_new_delegate(System_Action_Tween_, (System_Object*)frame__.stack4_0__, stack5_0__);
    stack5_1__ = NULL;
    frame__.stack0_10__ = Monocle_Tween_Set__Monocle_Entity_Monocle_Tween_TweenMode_System_Single_Monocle_Ease_Easer_System_Action_Tween__System_Action_Tween_((Monocle_Entity*)frame__.stack0_1__, (Monocle_Tween_TweenMode)stack1_3__, stack2_3__, frame__.stack3_1__, frame__.stack4_1__, (System_Action_Tween_*)stack5_1__);
    frame__.stack0_1__ = this__;
    stack1_1__ = 0.5f;
    frame__.stack0_1__->delay = stack1_1__;
    frame__.stack0_1__ = this__;
    frame__.stack0_11__ = frame__.stack0_1__->loopSfx;
    frame__.stack1_4__ = Scan_string4373__;
    stack2_3__ = 0.0f;
    frame__.stack0_11__ = Celeste_SoundSource_Param__System_String_System_Single(frame__.stack0_11__, frame__.stack1_4__, stack2_3__);
    frame__.stack0_12__ = Scan_string3016__;
    frame__.stack1_5__ = player;
    stack1_2__ = frame__.stack1_5__->Position;
    frame__.stack0_13__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_12__, stack1_2__);
    il2c_return_unlink(&frame__);
IL_00f3:
    frame__.stack0_6__ = player;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_UnaryNegation__Microsoft_Xna_Framework_Vector2(stack1_2__);
    stack2_4__ = 0;
    stack3_0__ = 1;
    frame__.stack0_8__ = Celeste_Player_Die__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean(frame__.stack0_6__, stack1_2__, (bool)stack2_4__, (bool)stack3_0__);
IL_0106:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.SandwichLava.Leave()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SandwichLava_Leave_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SandwichLava* stack0_0__;
    Monocle_Alarm* stack0_1__;
    Monocle_BitTag* stack1_0__;
    Celeste_SandwichLava* stack2_0__;
    System_Action* stack2_1__;
} Celeste_SandwichLava_Leave_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SandwichLava_Leave(Celeste_SandwichLava* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;
    float stack1_2__;
    intptr_t stack3_0__;
    int32_t stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SandwichLava_Leave_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = *Celeste_Tags_TransitionUpdate_REF__;
    stack1_1__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_0__);
    Monocle_Entity_AddTag__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 1;
    frame__.stack0_0__->leaving = (bool)stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0;
    frame__.stack0_0__->Collidable = (bool)stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 2.0f;
    frame__.stack2_0__ = this__;
    stack3_0__ = (intptr_t)Celeste_SandwichLava__Leave_b__21_0;
    frame__.stack2_1__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack2_0__, stack3_0__);
    stack3_1__ = 1;
    frame__.stack0_1__ = Monocle_Alarm_Set__Monocle_Entity_System_Single_System_Action_Monocle_Alarm_AlarmMode((Monocle_Entity*)frame__.stack0_0__, stack1_2__, frame__.stack2_1__, (Monocle_Alarm_AlarmMode)stack3_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.SandwichLava.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SandwichLava_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* level;
    Celeste_Player* entity;
    Celeste_SandwichLava* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Level* stack0_2__;
    Celeste_SoundSource* stack0_4__;
    Monocle_Tracker* stack0_5__;
    Celeste_Player* stack0_6__;
    Monocle_StateMachine* stack0_8__;
    Celeste_LavaRect* stack0_10__;
    Celeste_Level* stack1_0__;
    Monocle_Camera* stack1_1__;
    Celeste_SandwichLava* stack1_3__;
    System_String* stack1_5__;
    Celeste_LavaRect* stack1_6__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack1_8__;
    Celeste_SandwichLava* stack2_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack2_4__;
    Celeste_SandwichLava* stack3_1__;
    Celeste_LavaRect* stack3_2__;
} Celeste_SandwichLava_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SandwichLava_Update(Celeste_SandwichLava* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    float stack0_7__;
    int32_t stack0_9__;
    Microsoft_Xna_Framework_Vector2* stack0_11__;
    float stack1_2__;
    int32_t stack1_4__;
    Microsoft_Xna_Framework_Vector2* stack1_7__;
    Microsoft_Xna_Framework_Color stack1_9__;
    bool stack1_10__;
    float stack2_0__;
    bool stack2_2__;
    int32_t stack2_3__;
    Microsoft_Xna_Framework_Color stack2_5__;
    float stack3_0__;
    bool stack3_3__;
    int32_t stack3_4__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SandwichLava_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 20 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    frame__.level = frame__.stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = frame__.level;
    frame__.stack1_1__ = frame__.stack1_0__->Camera;
    stack1_2__ = Monocle_Camera_get_X(frame__.stack1_1__);
    Monocle_Entity_set_X__System_Single((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack1_2__ = frame__.stack1_3__->delay;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_2__ = stack1_2__ - stack2_0__;
    frame__.stack0_0__->delay = stack1_2__;
    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_4__ = 1;
    frame__.stack0_0__->Visible = (bool)stack1_4__;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->Waiting;
    if (stack0_3__ == false) goto IL_00ca;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack1_2__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_3__);
    frame__.stack2_1__ = this__;
    stack2_0__ = Celeste_SandwichLava_get_centerY(frame__.stack2_1__);
    stack3_0__ = 128.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_2__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_2__, stack2_0__, stack3_0__);
    Monocle_Entity_set_Y__System_Single((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->loopSfx;
    frame__.stack1_5__ = Scan_string4373__;
    stack2_0__ = 0.0f;
    frame__.stack0_4__ = Celeste_SoundSource_Param__System_String_System_Single(frame__.stack0_4__, frame__.stack1_5__, stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_5__ = Monocle_Scene_get_Tracker(frame__.stack0_1__);
    frame__.stack0_6__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_5__);
    frame__.entity = frame__.stack0_6__;
    frame__.stack0_6__ = frame__.entity;
    if (frame__.stack0_6__ == NULL) goto IL_012f;
    frame__.stack0_6__ = frame__.entity;
    stack0_7__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_6__);
    frame__.stack1_3__ = this__;
    stack1_2__ = frame__.stack1_3__->startX;
    if (!(stack0_7__ >= stack1_2__)) goto IL_012f;
    frame__.stack0_6__ = frame__.entity;
    stack0_3__ = frame__.stack0_6__->JustRespawned;
    if (stack0_3__ != false) goto IL_012f;
    frame__.stack0_6__ = frame__.entity;
    frame__.stack0_8__ = frame__.stack0_6__->StateMachine;
    stack0_9__ = Monocle_StateMachine_get_State(frame__.stack0_8__);
    stack1_4__ = 11;
    if (stack0_9__ == stack1_4__) goto IL_012f;
    frame__.stack0_0__ = this__;
    stack1_4__ = 0;
    frame__.stack0_0__->Waiting = (bool)stack1_4__;
    goto IL_012f;
IL_00ca:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->leaving;
    if (stack0_3__ != false) goto IL_012f;
    frame__.stack0_0__ = this__;
    stack0_7__ = frame__.stack0_0__->delay;
    stack1_2__ = 0.0f;
    if (!(stack0_7__ <= stack1_2__)) goto IL_012f;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->loopSfx;
    frame__.stack1_5__ = Scan_string4373__;
    stack2_0__ = 1.0f;
    frame__.stack0_4__ = Celeste_SoundSource_Param__System_String_System_Single(frame__.stack0_4__, frame__.stack1_5__, stack2_0__);
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->iceMode;
    if (stack0_3__ == false) goto IL_0117;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack1_2__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_3__);
    stack2_0__ = 20.0f;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_2__ = stack1_2__ + stack2_0__;
    Monocle_Entity_set_Y__System_Single((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
    goto IL_012f;
IL_0117:
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack1_2__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_3__);
    stack2_0__ = 20.0f;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_2__ = stack1_2__ - stack2_0__;
    Monocle_Entity_set_Y__System_Single((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
IL_012f:
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->topRect;
    stack0_11__ = &frame__.stack0_10__->Position;
    frame__.stack1_3__ = this__;
    frame__.stack1_6__ = frame__.stack1_3__->topRect;
    stack1_7__ = &frame__.stack1_6__->Position;
    stack1_2__ = stack1_7__->Y;
    stack2_0__ = -160.0f;
    frame__.stack3_1__ = this__;
    frame__.stack3_2__ = frame__.stack3_1__->topRect;
    stack3_0__ = Celeste_LavaRect_get_Height(frame__.stack3_2__);
    stack2_0__ = stack2_0__ - stack3_0__;
    frame__.stack3_1__ = this__;
    stack3_3__ = frame__.stack3_1__->leaving;
    if (stack3_3__ != false) goto IL_0166;
    stack3_4__ = 0;
    goto IL_016b;
IL_0166:
    stack3_4__ = -512;
IL_016b:
    stack3_0__ = (float)stack3_4__;
    stack2_0__ = stack2_0__ + stack3_0__;
    frame__.stack3_1__ = this__;
    stack3_3__ = frame__.stack3_1__->leaving;
    if (stack3_3__ != false) goto IL_0179;
    stack3_4__ = 64;
    goto IL_017e;
IL_0179:
    stack3_4__ = 256;
IL_017e:
    stack3_0__ = (float)stack3_4__;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_2__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_2__, stack2_0__, stack3_0__);
    stack0_11__->Y = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->bottomRect;
    stack0_11__ = &frame__.stack0_10__->Position;
    frame__.stack1_3__ = this__;
    frame__.stack1_6__ = frame__.stack1_3__->bottomRect;
    stack1_7__ = &frame__.stack1_6__->Position;
    stack1_2__ = stack1_7__->Y;
    frame__.stack2_1__ = this__;
    stack2_2__ = frame__.stack2_1__->leaving;
    if (stack2_2__ != false) goto IL_01b5;
    stack2_3__ = 0;
    goto IL_01ba;
IL_01b5:
    stack2_3__ = 512;
IL_01ba:
    stack2_0__ = (float)stack2_3__;
    frame__.stack3_1__ = this__;
    stack3_3__ = frame__.stack3_1__->leaving;
    if (stack3_3__ != false) goto IL_01c7;
    stack3_4__ = 64;
    goto IL_01cc;
IL_01c7:
    stack3_4__ = 256;
IL_01cc:
    stack3_0__ = (float)stack3_4__;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_2__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_2__, stack2_0__, stack3_0__);
    stack0_11__->Y = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack1_2__ = frame__.stack1_3__->lerp;
    frame__.stack2_1__ = this__;
    stack2_2__ = frame__.stack2_1__->iceMode;
    stack3_4__ = 0;
    stack2_3__ = (uint32_t)stack2_2__ > (uint32_t)stack3_4__;
    stack2_0__ = (float)stack2_3__;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 4.0f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_2__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_2__, stack2_0__, stack3_0__);
    frame__.stack0_0__->lerp = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->bottomRect;
    frame__.stack1_8__ = *Celeste_RisingLava_Hot_REF__;
    stack2_3__ = 0;
    stack1_9__ = il2c_array_item(frame__.stack1_8__, Microsoft_Xna_Framework_Color, stack2_3__);
    frame__.stack2_4__ = *Celeste_RisingLava_Cold_REF__;
    stack3_4__ = 0;
    stack2_5__ = il2c_array_item(frame__.stack2_4__, Microsoft_Xna_Framework_Color, stack3_4__);
    frame__.stack3_1__ = this__;
    stack3_0__ = frame__.stack3_1__->lerp;
    stack1_9__ = Microsoft_Xna_Framework_Color_Lerp__Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_System_Single(stack1_9__, stack2_5__, stack3_0__);
    frame__.stack0_10__->SurfaceColor = stack1_9__;
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->bottomRect;
    frame__.stack1_8__ = *Celeste_RisingLava_Hot_REF__;
    stack2_3__ = 1;
    stack1_9__ = il2c_array_item(frame__.stack1_8__, Microsoft_Xna_Framework_Color, stack2_3__);
    frame__.stack2_4__ = *Celeste_RisingLava_Cold_REF__;
    stack3_4__ = 1;
    stack2_5__ = il2c_array_item(frame__.stack2_4__, Microsoft_Xna_Framework_Color, stack3_4__);
    frame__.stack3_1__ = this__;
    stack3_0__ = frame__.stack3_1__->lerp;
    stack1_9__ = Microsoft_Xna_Framework_Color_Lerp__Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_System_Single(stack1_9__, stack2_5__, stack3_0__);
    frame__.stack0_10__->EdgeColor = stack1_9__;
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->bottomRect;
    frame__.stack1_8__ = *Celeste_RisingLava_Hot_REF__;
    stack2_3__ = 2;
    stack1_9__ = il2c_array_item(frame__.stack1_8__, Microsoft_Xna_Framework_Color, stack2_3__);
    frame__.stack2_4__ = *Celeste_RisingLava_Cold_REF__;
    stack3_4__ = 2;
    stack2_5__ = il2c_array_item(frame__.stack2_4__, Microsoft_Xna_Framework_Color, stack3_4__);
    frame__.stack3_1__ = this__;
    stack3_0__ = frame__.stack3_1__->lerp;
    stack1_9__ = Microsoft_Xna_Framework_Color_Lerp__Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_System_Single(stack1_9__, stack2_5__, stack3_0__);
    frame__.stack0_10__->CenterColor = stack1_9__;
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->bottomRect;
    frame__.stack1_3__ = this__;
    stack1_2__ = frame__.stack1_3__->lerp;
    stack2_0__ = 5.0f;
    stack1_2__ = stack1_2__ * stack2_0__;
    frame__.stack0_10__->Spikey = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->bottomRect;
    stack1_2__ = 1.0f;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->lerp;
    stack1_2__ = stack1_2__ - stack2_0__;
    stack2_0__ = 2.0f;
    stack1_2__ = stack1_2__ * stack2_0__;
    frame__.stack0_10__->UpdateMultiplier = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->bottomRect;
    frame__.stack1_3__ = this__;
    stack1_10__ = frame__.stack1_3__->iceMode;
    if (stack1_10__ != false) goto IL_02cd;
    stack1_4__ = 32;
    goto IL_02d2;
IL_02cd:
    stack1_4__ = 128;
IL_02d2:
    stack1_2__ = (float)stack1_4__;
    frame__.stack0_10__->Fade = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->topRect;
    frame__.stack1_3__ = this__;
    frame__.stack1_6__ = frame__.stack1_3__->bottomRect;
    stack1_9__ = frame__.stack1_6__->SurfaceColor;
    frame__.stack0_10__->SurfaceColor = stack1_9__;
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->topRect;
    frame__.stack1_3__ = this__;
    frame__.stack1_6__ = frame__.stack1_3__->bottomRect;
    stack1_9__ = frame__.stack1_6__->EdgeColor;
    frame__.stack0_10__->EdgeColor = stack1_9__;
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->topRect;
    frame__.stack1_3__ = this__;
    frame__.stack1_6__ = frame__.stack1_3__->bottomRect;
    stack1_9__ = frame__.stack1_6__->CenterColor;
    frame__.stack0_10__->CenterColor = stack1_9__;
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->topRect;
    frame__.stack1_3__ = this__;
    frame__.stack1_6__ = frame__.stack1_3__->bottomRect;
    stack1_2__ = frame__.stack1_6__->Spikey;
    frame__.stack0_10__->Spikey = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->topRect;
    frame__.stack1_3__ = this__;
    frame__.stack1_6__ = frame__.stack1_3__->bottomRect;
    stack1_2__ = frame__.stack1_6__->UpdateMultiplier;
    frame__.stack0_10__->UpdateMultiplier = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->topRect;
    frame__.stack1_3__ = this__;
    frame__.stack1_6__ = frame__.stack1_3__->bottomRect;
    stack1_2__ = frame__.stack1_6__->Fade;
    frame__.stack0_10__->Fade = stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.SandwichLava.<.ctor>b__15_0()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SandwichLava___ctor_b__15_0_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SandwichLava* stack0_0__;
    Monocle_Scene* stack0_2__;
    Monocle_EntityList* stack0_3__;
    System_Collections_Generic_List_SandwichLava_* stack0_4__;
    Celeste_SandwichLava* stack1_0__;
} Celeste_SandwichLava___ctor_b__15_0_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SandwichLava___ctor_b__15_0(Celeste_SandwichLava* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_5__;
    float stack1_1__;
    int32_t stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SandwichLava___ctor_b__15_0_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_0__);
    frame__.stack0_0__->transitionStartY = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->persistent;
    if (stack0_1__ == false) goto IL_003a;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    if (frame__.stack0_2__ == NULL) goto IL_003a;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_3__ = Monocle_Scene_get_Entities(frame__.stack0_2__);
    frame__.stack0_4__ = Monocle_EntityList_FindAll_SandwichLava_(frame__.stack0_3__);
    stack0_5__ = System_Collections_Generic_List_SandwichLava__get_Count(frame__.stack0_4__);
    stack1_2__ = 1;
    if (stack0_5__ > stack1_2__) goto IL_003a;
    frame__.stack0_0__ = this__;
    Celeste_SandwichLava_Leave(frame__.stack0_0__);
IL_003a:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.SandwichLava.<.ctor>b__15_1(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SandwichLava___ctor_b__15_1__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SandwichLava* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_SandwichLava* stack1_0__;
    Monocle_Scene* stack1_1__;
    Celeste_Level* stack1_2__;
    Monocle_Camera* stack1_3__;
    Celeste_SandwichLava* stack2_0__;
} Celeste_SandwichLava___ctor_b__15_1__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SandwichLava___ctor_b__15_1__System_Single(Celeste_SandwichLava* this__, float f)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    float stack0_3__;
    int32_t stack0_4__;
    float stack1_4__;
    bool stack1_5__;
    float stack2_1__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SandwichLava___ctor_b__15_1__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    if (frame__.stack0_1__ == NULL) goto IL_0043;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack1_0__);
    frame__.stack1_2__ = il2c_isinst(frame__.stack1_1__, Celeste_Level);
    frame__.stack1_3__ = frame__.stack1_2__->Camera;
    stack1_4__ = Monocle_Camera_get_X(frame__.stack1_3__);
    Monocle_Entity_set_X__System_Single((Monocle_Entity*)frame__.stack0_0__, stack1_4__);
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->leaving;
    if (stack0_2__ != false) goto IL_0043;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_4__ = frame__.stack1_0__->transitionStartY;
    frame__.stack2_0__ = this__;
    stack2_1__ = Celeste_SandwichLava_get_centerY(frame__.stack2_0__);
    stack3_0__ = f;
    stack1_4__ = Microsoft_Xna_Framework_MathHelper_Lerp__System_Single_System_Single_System_Single(stack1_4__, stack2_1__, stack3_0__);
    Monocle_Entity_set_Y__System_Single((Monocle_Entity*)frame__.stack0_0__, stack1_4__);
IL_0043:
    stack0_3__ = f;
    stack1_4__ = 0.95f;
    stack0_4__ = ((float)stack0_3__ > (float)stack1_4__);
    frame__.stack1_0__ = this__;
    stack1_5__ = frame__.stack1_0__->leaving;
    stack0_4__ = stack0_4__ & stack1_5__;
    if (stack0_4__ == 0) goto IL_005a;
    frame__.stack0_0__ = this__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_0__);
IL_005a:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.SandwichLava.<Leave>b__21_0()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SandwichLava__Leave_b__21_0_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SandwichLava* stack0_0__;
} Celeste_SandwichLava__Leave_b__21_0_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SandwichLava__Leave_b__21_0(Celeste_SandwichLava* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SandwichLava__Leave_b__21_0_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_SandwichLava_VTABLE_DECL__ Celeste_SandwichLava_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_SandwichLava_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_SandwichLava_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_SandwichLava_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_SandwichLava_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_SandwichLava, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_SandwichLava_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_SandwichLava, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_SandwichLava, "Celeste.SandwichLava", IL2C_TYPE_REFERENCE, sizeof(Celeste_SandwichLava), Monocle_Entity, 3, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_SandwichLava, bottomRect)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_SandwichLava, topRect)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_SandwichLava, loopSfx)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_SandwichLava, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_SandwichLava, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.SandwichLava

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.SandwichLava.<>c__DisplayClass20_0

extern /* public sealed */ void Celeste_SandwichLava___c__DisplayClass20_0__ctor(Celeste_SandwichLava___c__DisplayClass20_0* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.SandwichLava.<>c__DisplayClass20_0

///////////////////////////////////////
// [3] Celeste.SandwichLava.<>c__DisplayClass20_0..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SandwichLava___c__DisplayClass20_0__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SandwichLava___c__DisplayClass20_0* stack0_0__;
} Celeste_SandwichLava___c__DisplayClass20_0__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SandwichLava___c__DisplayClass20_0__ctor(Celeste_SandwichLava___c__DisplayClass20_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SandwichLava___c__DisplayClass20_0__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.SandwichLava.<>c__DisplayClass20_0.<OnPlayer>b__0(Monocle.Tween)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SandwichLava___c__DisplayClass20_0__OnPlayer_b__0__Monocle_Tween_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SandwichLava___c__DisplayClass20_0* stack0_0__;
    Celeste_SandwichLava* stack0_1__;
    Celeste_SandwichLava___c__DisplayClass20_0* stack1_0__;
    Celeste_SandwichLava___c__DisplayClass20_0* stack2_0__;
    Monocle_Tween* stack3_0__;
} Celeste_SandwichLava___c__DisplayClass20_0__OnPlayer_b__0__Monocle_Tween_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SandwichLava___c__DisplayClass20_0__OnPlayer_b__0__Monocle_Tween(Celeste_SandwichLava___c__DisplayClass20_0* this__, Monocle_Tween* t)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_1__;
    float stack2_1__;
    float stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SandwichLava___c__DisplayClass20_0__OnPlayer_b__0__Monocle_Tween_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->from;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->to;
    frame__.stack3_0__ = t;
    stack3_1__ = Monocle_Tween_get_Eased(frame__.stack3_0__);
    stack1_1__ = Microsoft_Xna_Framework_MathHelper_Lerp__System_Single_System_Single_System_Single(stack1_1__, stack2_1__, stack3_1__);
    Monocle_Entity_set_Y__System_Single((Monocle_Entity*)frame__.stack0_1__, stack1_1__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_SandwichLava___c__DisplayClass20_0, "Celeste.SandwichLava+<>c__DisplayClass20_0", IL2C_TYPE_REFERENCE, sizeof(Celeste_SandwichLava___c__DisplayClass20_0), System_Object, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_SandwichLava___c__DisplayClass20_0, __4__this)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
