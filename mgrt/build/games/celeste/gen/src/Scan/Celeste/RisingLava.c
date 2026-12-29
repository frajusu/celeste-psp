// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.RisingLava

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.RisingLava

extern float* Celeste_RisingLava_Speed_HANDLER__(void);
/* private const */ #define Celeste_RisingLava_Speed_REF__ (Celeste_RisingLava_Speed_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.RisingLava

extern /* private */ void Celeste_RisingLava_OnChangeMode__Celeste_Session_CoreModes(Celeste_RisingLava* this__, Celeste_Session_CoreModes mode);
extern /* private */ void Celeste_RisingLava_OnPlayer__Celeste_Player(Celeste_RisingLava* this__, Celeste_Player* player);
static void Celeste_RisingLava__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_RisingLava_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_RisingLava_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Microsoft_Xna_Framework_Color)* Hot;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* Cold;
} Celeste_RisingLava_STATIC_FIELDS__ = { NULL, 2, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static float Celeste_RisingLava_Speed = 0.0f;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_RisingLava__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_RisingLava_TYPE_INITIALIZER_INFORMATION__, &Celeste_RisingLava_STATIC_FIELDS__, Celeste_RisingLava__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

float* Celeste_RisingLava_Speed_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_RisingLava_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_RisingLava__TryIntialize__();
    }
    return &Celeste_RisingLava_Speed;
}

il2c_arraytype(Microsoft_Xna_Framework_Color)** Celeste_RisingLava_Hot_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_RisingLava_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_RisingLava__TryIntialize__();
    }
    return &Celeste_RisingLava_STATIC_FIELDS__.Hot;
}

il2c_arraytype(Microsoft_Xna_Framework_Color)** Celeste_RisingLava_Cold_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_RisingLava_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_RisingLava__TryIntialize__();
    }
    return &Celeste_RisingLava_STATIC_FIELDS__.Cold;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.RisingLava

///////////////////////////////////////
// [3] Celeste.RisingLava..ctor(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_RisingLava__ctor__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SoundSource* local0__;
    Celeste_LavaRect* local1__;
    Celeste_RisingLava* stack0_0__;
    Celeste_LavaRect* stack0_1__;
    Monocle_Hitbox* stack1_3__;
    Celeste_RisingLava* stack1_4__;
    System_Action_Player_* stack1_5__;
    Celeste_PlayerCollider* stack1_6__;
    System_Action_Session_CoreModes_* stack1_7__;
    Celeste_CoreModeListener* stack1_8__;
    Celeste_SoundSource* stack1_9__;
    Celeste_LavaRect* stack1_10__;
    Celeste_SoundSource* stack2_3__;
    Celeste_LavaRect* stack2_4__;
    Celeste_SoundSource* stack3_2__;
    Celeste_LavaRect* stack3_3__;
} Celeste_RisingLava__ctor__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_RisingLava__ctor__System_Boolean(Celeste_RisingLava* this__, bool intro)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_0__;
    int32_t stack1_1__;
    float stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_11__;
    float stack2_0__;
    intptr_t stack2_1__;
    untyped_ptr stack2_2__;
    float stack3_0__;
    untyped_ptr stack3_1__;
    float stack4_0__;
    int32_t stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_RisingLava__ctor__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 16 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = intro;
    frame__.stack0_0__->intro = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = -1000000;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_2__ = 340.0f;
    stack2_0__ = 120.0f;
    stack3_0__ = 0.0f;
    stack4_0__ = 0.0f;
    frame__.stack1_3__ = il2c_get_uninitialized_object(Monocle_Hitbox);
    Monocle_Hitbox__ctor__System_Single_System_Single_System_Single_System_Single(frame__.stack1_3__, stack1_2__, stack2_0__, stack3_0__, stack4_0__);
    Monocle_Entity_set_Collider__Monocle_Collider((Monocle_Entity*)frame__.stack0_0__, (Monocle_Collider*)frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0;
    frame__.stack0_0__->Visible = (bool)stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack2_1__ = (intptr_t)Celeste_RisingLava_OnPlayer__Celeste_Player;
    frame__.stack1_5__ = il2c_new_delegate(System_Action_Player_, (System_Object*)frame__.stack1_4__, stack2_1__);
    stack2_2__ = NULL;
    stack3_1__ = NULL;
    frame__.stack1_6__ = il2c_get_uninitialized_object(Celeste_PlayerCollider);
    Celeste_PlayerCollider__ctor__System_Action_Player__Monocle_Collider_Monocle_Collider(frame__.stack1_6__, frame__.stack1_5__, (Monocle_Collider*)stack2_2__, (Monocle_Collider*)stack3_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack2_1__ = (intptr_t)Celeste_RisingLava_OnChangeMode__Celeste_Session_CoreModes;
    frame__.stack1_7__ = il2c_new_delegate(System_Action_Session_CoreModes_, (System_Object*)frame__.stack1_4__, stack2_1__);
    frame__.stack1_8__ = il2c_get_uninitialized_object(Celeste_CoreModeListener);
    Celeste_CoreModeListener__ctor__System_Action_Session_CoreModes_(frame__.stack1_8__, frame__.stack1_7__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack2_3__ = il2c_get_uninitialized_object(Celeste_SoundSource);
    Celeste_SoundSource__ctor(frame__.stack2_3__);
    frame__.stack3_2__ = frame__.stack2_3__;
    frame__.local0__ = frame__.stack3_2__;
    frame__.stack1_4__->loopSfx = frame__.stack2_3__;
    frame__.stack1_9__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_9__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack2_0__ = 400.0f;
    stack3_0__ = 200.0f;
    stack4_1__ = 4;
    frame__.stack2_4__ = il2c_get_uninitialized_object(Celeste_LavaRect);
    Celeste_LavaRect__ctor__System_Single_System_Single_System_Int32(frame__.stack2_4__, stack2_0__, stack3_0__, stack4_1__);
    frame__.stack3_3__ = frame__.stack2_4__;
    frame__.local1__ = frame__.stack3_3__;
    frame__.stack1_4__->bottomRect = frame__.stack2_4__;
    frame__.stack1_10__ = frame__.local1__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_10__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->bottomRect;
    stack1_2__ = -40.0f;
    stack2_0__ = 0.0f;
    memset(&stack1_11__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_11__, stack1_2__, stack2_0__);
    frame__.stack0_1__->Position = stack1_11__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->bottomRect;
    stack1_1__ = 1;
    frame__.stack0_1__->OnlyMode = (Celeste_LavaRect_OnlyModes)stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->bottomRect;
    stack1_2__ = 2.0f;
    frame__.stack0_1__->SmallWaveAmplitude = stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.RisingLava..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_RisingLava__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_RisingLava* stack0_0__;
    Celeste_EntityData* stack1_0__;
    System_String* stack2_0__;
} Celeste_RisingLava__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_RisingLava__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_RisingLava* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_1__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_RisingLava__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    frame__.stack2_0__ = Scan_string4371__;
    stack3_0__ = 0;
    stack1_1__ = Celeste_EntityData_Bool__System_String_System_Boolean(frame__.stack1_0__, frame__.stack2_0__, (bool)stack3_0__);
    Celeste_RisingLava__ctor__System_Boolean(frame__.stack0_0__, stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.RisingLava.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_RisingLava_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_RisingLava* stack0_0__;
    Celeste_Level* stack0_1__;
    Celeste_SoundSource* stack0_3__;
    Monocle_Scene* stack1_0__;
    Celeste_RisingLava* stack1_4__;
    Celeste_Level* stack1_5__;
    Celeste_Session* stack1_6__;
    System_String* stack1_8__;
    System_String* stack2_1__;
    Celeste_RisingLava* stack3_0__;
} Celeste_RisingLava_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_RisingLava_Added__Monocle_Scene(Celeste_RisingLava* this__, Monocle_Scene* scene)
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
    Microsoft_Xna_Framework_Vector2 stack1_9__;
    int32_t stack2_0__;
    float stack2_2__;
    bool stack3_1__;
    int32_t stack3_2__;
    float stack3_3__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_RisingLava_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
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
    frame__.stack0_1__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    stack0_2__ = Celeste_Level_get_Bounds(frame__.stack0_1__);
    bounds = stack0_2__;
    frame__.stack0_0__ = this__;
    stack1_1__ = &bounds;
    stack1_2__ = Microsoft_Xna_Framework_Rectangle_get_Bottom(stack1_1__);
    stack2_0__ = 16;
    stack1_2__ = stack1_2__ + stack2_0__;
    stack1_3__ = (float)stack1_2__;
    Monocle_Entity_set_Y__System_Single((Monocle_Entity*)frame__.stack0_0__, stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack1_5__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack1_4__);
    frame__.stack1_6__ = frame__.stack1_5__->Session;
    stack1_7__ = frame__.stack1_6__->CoreMode;
    stack2_0__ = 2;
    stack1_2__ = (int32_t)stack1_7__ == (int32_t)stack2_0__;
    frame__.stack0_0__->iceMode = (bool)stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->loopSfx;
    frame__.stack1_8__ = Scan_string4372__;
    frame__.stack2_1__ = Scan_string3040__;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->iceMode;
    stack4_0__ = 0;
    stack3_2__ = (uint32_t)stack3_1__ > (uint32_t)stack4_0__;
    stack3_3__ = (float)stack3_2__;
    frame__.stack0_3__ = Celeste_SoundSource_Play__System_String_System_String_System_Single(frame__.stack0_3__, frame__.stack1_8__, frame__.stack2_1__, stack3_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->loopSfx;
    frame__.stack1_4__ = this__;
    stack1_3__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack1_4__);
    stack2_2__ = 2.0f;
    stack1_3__ = stack1_3__ / stack2_2__;
    stack2_2__ = 0.0f;
    memset(&stack1_9__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_9__, stack1_3__, stack2_2__);
    frame__.stack0_3__->Position = stack1_9__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.RisingLava.Awake(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_RisingLava_Awake__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* entity;
    Celeste_RisingLava* stack0_0__;
    Monocle_Scene* stack0_2__;
    Monocle_Tracker* stack0_3__;
    Celeste_Player* stack0_4__;
    Monocle_Scene* stack1_0__;
} Celeste_RisingLava_Awake__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_RisingLava_Awake__Monocle_Scene(Celeste_RisingLava* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_RisingLava_Awake__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Awake__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->intro;
    if (stack0_1__ == false) goto IL_0018;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1;
    frame__.stack0_0__->waiting = (bool)stack1_1__;
    goto IL_003b;
IL_0018:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_3__ = Monocle_Scene_get_Tracker(frame__.stack0_2__);
    frame__.stack0_4__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_3__);
    frame__.entity = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.entity;
    if (frame__.stack0_4__ == NULL) goto IL_003b;
    frame__.stack0_4__ = frame__.entity;
    stack0_1__ = frame__.stack0_4__->JustRespawned;
    if (stack0_1__ == false) goto IL_003b;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1;
    frame__.stack0_0__->waiting = (bool)stack1_1__;
IL_003b:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->intro;
    if (stack0_1__ == false) goto IL_004a;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1;
    frame__.stack0_0__->Visible = (bool)stack1_1__;
IL_004a:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.RisingLava.OnChangeMode(Celeste.Session.CoreModes)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_RisingLava_OnChangeMode__Celeste_Session_CoreModes_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_RisingLava* stack0_0__;
    Celeste_SoundSource* stack0_1__;
    System_String* stack1_2__;
    Celeste_RisingLava* stack2_1__;
} Celeste_RisingLava_OnChangeMode__Celeste_Session_CoreModes_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_RisingLava_OnChangeMode__Celeste_Session_CoreModes(Celeste_RisingLava* this__, Celeste_Session_CoreModes mode)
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

    Celeste_RisingLava_OnChangeMode__Celeste_Session_CoreModes_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.RisingLava.OnPlayer(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_RisingLava_OnPlayer__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_RisingLava___c__DisplayClass15_0* CS___8__locals0;
    Celeste_RisingLava___c__DisplayClass15_0* stack0_0__;
    Celeste_SaveData* stack0_1__;
    Celeste_RisingLava* stack0_4__;
    Celeste_Player* stack0_6__;
    Monocle_Tween* stack0_8__;
    Celeste_SoundSource* stack0_9__;
    System_String* stack0_10__;
    FMOD_Studio_EventInstance* stack0_11__;
    Celeste_PlayerDeadBody* stack0_12__;
    Celeste_RisingLava* stack1_0__;
    System_String* stack1_3__;
    Celeste_Player* stack1_4__;
    Monocle_Ease_Easer* stack3_0__;
    Celeste_RisingLava___c__DisplayClass15_0* stack4_0__;
    System_Action_Tween_* stack4_1__;
} Celeste_RisingLava_OnPlayer__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_RisingLava_OnPlayer__Celeste_Player(Celeste_RisingLava* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Assists* stack0_2__;
    bool stack0_3__;
    float stack0_5__;
    Microsoft_Xna_Framework_Vector2* stack0_7__;
    float stack1_1__;
    int32_t stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    float stack2_0__;
    int32_t stack2_1__;
    int32_t stack3_1__;
    intptr_t stack5_0__;
    untyped_ptr stack5_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_RisingLava_OnPlayer__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 16 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(Celeste_RisingLava___c__DisplayClass15_0);
    Celeste_RisingLava___c__DisplayClass15_0__ctor(frame__.stack0_0__);
    frame__.CS___8__locals0 = frame__.stack0_0__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack1_0__ = this__;
    frame__.stack0_0__->__4__this = frame__.stack1_0__;
    frame__.stack0_1__ = *Celeste_SaveData_Instance_REF__;
    stack0_2__ = &frame__.stack0_1__->Assists;
    stack0_3__ = stack0_2__->Invincible;
    if (stack0_3__ == false) goto IL_00b8;
    frame__.stack0_4__ = this__;
    stack0_5__ = frame__.stack0_4__->delay;
    stack1_1__ = 0.0f;
    if (!(stack0_5__ <= stack1_1__)) goto IL_00cb;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_0__);
    frame__.stack0_0__->from = stack1_1__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_0__);
    stack2_0__ = 48.0f;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->to = stack1_1__;
    frame__.stack0_6__ = player;
    stack0_7__ = &frame__.stack0_6__->Speed;
    stack1_1__ = -200.0f;
    stack0_7__->Y = stack1_1__;
    frame__.stack0_6__ = player;
    stack0_3__ = Celeste_Player_RefillDash(frame__.stack0_6__);
    frame__.stack0_4__ = this__;
    stack1_2__ = 1;
    stack2_0__ = 0.4f;
    frame__.stack3_0__ = *Monocle_Ease_CubeOut_REF__;
    frame__.stack4_0__ = frame__.CS___8__locals0;
    stack5_0__ = (intptr_t)Celeste_RisingLava___c__DisplayClass15_0__OnPlayer_b__0__Monocle_Tween;
    frame__.stack4_1__ = il2c_new_delegate(System_Action_Tween_, (System_Object*)frame__.stack4_0__, stack5_0__);
    stack5_1__ = NULL;
    frame__.stack0_8__ = Monocle_Tween_Set__Monocle_Entity_Monocle_Tween_TweenMode_System_Single_Monocle_Ease_Easer_System_Action_Tween__System_Action_Tween_((Monocle_Entity*)frame__.stack0_4__, (Monocle_Tween_TweenMode)stack1_2__, stack2_0__, frame__.stack3_0__, frame__.stack4_1__, (System_Action_Tween_*)stack5_1__);
    frame__.stack0_4__ = this__;
    stack1_1__ = 0.5f;
    frame__.stack0_4__->delay = stack1_1__;
    frame__.stack0_4__ = this__;
    frame__.stack0_9__ = frame__.stack0_4__->loopSfx;
    frame__.stack1_3__ = Scan_string4373__;
    stack2_0__ = 0.0f;
    frame__.stack0_9__ = Celeste_SoundSource_Param__System_String_System_Single(frame__.stack0_9__, frame__.stack1_3__, stack2_0__);
    frame__.stack0_10__ = Scan_string3016__;
    frame__.stack1_4__ = player;
    stack1_5__ = frame__.stack1_4__->Position;
    frame__.stack0_11__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_10__, stack1_5__);
    il2c_return_unlink(&frame__);
IL_00b8:
    frame__.stack0_6__ = player;
    stack1_5__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_UnaryNegation__Microsoft_Xna_Framework_Vector2(stack1_5__);
    stack2_1__ = 0;
    stack3_1__ = 1;
    frame__.stack0_12__ = Celeste_Player_Die__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean(frame__.stack0_6__, stack1_5__, (bool)stack2_1__, (bool)stack3_1__);
IL_00cb:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.RisingLava.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_RisingLava_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* entity;
    Celeste_RisingLava* stack0_0__;
    Monocle_Scene* stack0_1__;
    Monocle_Tracker* stack0_2__;
    Celeste_Player* stack0_3__;
    Celeste_SoundSource* stack0_6__;
    Celeste_Level* stack0_7__;
    Monocle_Camera* stack0_8__;
    Celeste_LavaRect* stack0_9__;
    Celeste_RisingLava* stack1_0__;
    Celeste_Level* stack1_2__;
    Monocle_Camera* stack1_3__;
    System_String* stack1_5__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack1_6__;
    Celeste_Player* stack2_1__;
    Celeste_RisingLava* stack2_2__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack2_5__;
    Celeste_RisingLava* stack3_2__;
} Celeste_RisingLava_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_RisingLava_Update(Celeste_RisingLava* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;
    float num2 = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_4__;
    bool stack0_5__;
    float stack1_1__;
    int32_t stack1_4__;
    Microsoft_Xna_Framework_Color stack1_7__;
    bool stack1_8__;
    float stack2_0__;
    bool stack2_3__;
    int32_t stack2_4__;
    Microsoft_Xna_Framework_Color stack2_6__;
    float stack3_0__;
    int32_t stack3_1__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_RisingLava_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 18 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->delay;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ - stack2_0__;
    frame__.stack0_0__->delay = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_2__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack1_0__);
    frame__.stack1_3__ = frame__.stack1_2__->Camera;
    stack1_1__ = Monocle_Camera_get_X(frame__.stack1_3__);
    Monocle_Entity_set_X__System_Single((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_Scene_get_Tracker(frame__.stack0_1__);
    frame__.stack0_3__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_2__);
    frame__.entity = frame__.stack0_3__;
    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_4__ = 1;
    frame__.stack0_0__->Visible = (bool)stack1_4__;
    stack0_4__ = 1.0f;
    num = stack0_4__;
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->waiting;
    if (stack0_5__ == false) goto IL_00d5;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->loopSfx;
    frame__.stack1_5__ = Scan_string4373__;
    stack2_0__ = 0.0f;
    frame__.stack0_6__ = Celeste_SoundSource_Param__System_String_System_Single(frame__.stack0_6__, frame__.stack1_5__, stack2_0__);
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->intro;
    if (stack0_5__ != false) goto IL_00a8;
    frame__.stack0_3__ = frame__.entity;
    if (frame__.stack0_3__ == NULL) goto IL_00a8;
    frame__.stack0_3__ = frame__.entity;
    stack0_5__ = frame__.stack0_3__->JustRespawned;
    if (stack0_5__ == false) goto IL_00a8;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_0__);
    frame__.stack2_1__ = frame__.entity;
    stack2_0__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack2_1__);
    stack3_0__ = 32.0f;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack3_0__ = 32.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_0__, stack3_0__);
    Monocle_Entity_set_Y__System_Single((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
IL_00a8:
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->iceMode;
    if (stack0_5__ == false) goto IL_00bb;
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->intro;
    if (stack0_5__ != false) goto IL_0193;
IL_00bb:
    frame__.stack0_3__ = frame__.entity;
    if (frame__.stack0_3__ == NULL) goto IL_00c9;
    frame__.stack0_3__ = frame__.entity;
    stack0_5__ = frame__.stack0_3__->JustRespawned;
    if (stack0_5__ != false) goto IL_0193;
IL_00c9:
    frame__.stack0_0__ = this__;
    stack1_4__ = 0;
    frame__.stack0_0__->waiting = (bool)stack1_4__;
    goto IL_0193;
IL_00d5:
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_8__ = frame__.stack0_7__->Camera;
    stack0_4__ = Monocle_Camera_get_Bottom(frame__.stack0_8__);
    stack1_1__ = 12.0f;
    stack0_4__ = stack0_4__ - stack1_1__;
    num2 = stack0_4__;
    frame__.stack0_0__ = this__;
    stack0_4__ = Monocle_Entity_get_Top((Monocle_Entity*)frame__.stack0_0__);
    stack1_1__ = num2;
    stack2_0__ = 96.0f;
    stack1_1__ = stack1_1__ + stack2_0__;
    if (!(stack0_4__ > stack1_1__)) goto IL_0108;
    frame__.stack0_0__ = this__;
    stack1_1__ = num2;
    stack2_0__ = 96.0f;
    stack1_1__ = stack1_1__ + stack2_0__;
    Monocle_Entity_set_Top__System_Single((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
IL_0108:
    frame__.stack0_0__ = this__;
    stack0_4__ = Monocle_Entity_get_Top((Monocle_Entity*)frame__.stack0_0__);
    stack1_1__ = num2;
    if (!(stack0_4__ > stack1_1__)) goto IL_0134;
    frame__.stack0_0__ = this__;
    stack0_4__ = Monocle_Entity_get_Top((Monocle_Entity*)frame__.stack0_0__);
    stack1_1__ = num2;
    stack0_4__ = stack0_4__ - stack1_1__;
    stack1_1__ = 0.0f;
    stack2_0__ = 96.0f;
    stack3_0__ = 1.0f;
    stack4_0__ = 2.0f;
    stack0_4__ = Monocle_Calc_ClampedMap__System_Single_System_Single_System_Single_System_Single_System_Single(stack0_4__, stack1_1__, stack2_0__, stack3_0__, stack4_0__);
    goto IL_0155;
IL_0134:
    stack0_4__ = num2;
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_Top((Monocle_Entity*)frame__.stack1_0__);
    stack0_4__ = stack0_4__ - stack1_1__;
    stack1_1__ = 0.0f;
    stack2_0__ = 32.0f;
    stack3_0__ = 1.0f;
    stack4_0__ = 0.5f;
    stack0_4__ = Monocle_Calc_ClampedMap__System_Single_System_Single_System_Single_System_Single_System_Single(stack0_4__, stack1_1__, stack2_0__, stack3_0__, stack4_0__);
IL_0155:
    num = stack0_4__;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->delay;
    stack1_1__ = 0.0f;
    if (!(stack0_4__ <= stack1_1__)) goto IL_0193;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->loopSfx;
    frame__.stack1_5__ = Scan_string4373__;
    stack2_0__ = 1.0f;
    frame__.stack0_6__ = Celeste_SoundSource_Param__System_String_System_Single(frame__.stack0_6__, frame__.stack1_5__, stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_0__);
    stack2_0__ = -30.0f;
    stack3_0__ = num;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_1__ = stack1_1__ + stack2_0__;
    Monocle_Entity_set_Y__System_Single((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
IL_0193:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->lerp;
    frame__.stack2_2__ = this__;
    stack2_3__ = frame__.stack2_2__->iceMode;
    stack3_1__ = 0;
    stack2_4__ = (uint32_t)stack2_3__ > (uint32_t)stack3_1__;
    stack2_0__ = (float)stack2_4__;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 4.0f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_0__, stack3_0__);
    frame__.stack0_0__->lerp = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->bottomRect;
    frame__.stack1_6__ = *Celeste_RisingLava_Hot_REF__;
    stack2_4__ = 0;
    stack1_7__ = il2c_array_item(frame__.stack1_6__, Microsoft_Xna_Framework_Color, stack2_4__);
    frame__.stack2_5__ = *Celeste_RisingLava_Cold_REF__;
    stack3_1__ = 0;
    stack2_6__ = il2c_array_item(frame__.stack2_5__, Microsoft_Xna_Framework_Color, stack3_1__);
    frame__.stack3_2__ = this__;
    stack3_0__ = frame__.stack3_2__->lerp;
    stack1_7__ = Microsoft_Xna_Framework_Color_Lerp__Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_System_Single(stack1_7__, stack2_6__, stack3_0__);
    frame__.stack0_9__->SurfaceColor = stack1_7__;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->bottomRect;
    frame__.stack1_6__ = *Celeste_RisingLava_Hot_REF__;
    stack2_4__ = 1;
    stack1_7__ = il2c_array_item(frame__.stack1_6__, Microsoft_Xna_Framework_Color, stack2_4__);
    frame__.stack2_5__ = *Celeste_RisingLava_Cold_REF__;
    stack3_1__ = 1;
    stack2_6__ = il2c_array_item(frame__.stack2_5__, Microsoft_Xna_Framework_Color, stack3_1__);
    frame__.stack3_2__ = this__;
    stack3_0__ = frame__.stack3_2__->lerp;
    stack1_7__ = Microsoft_Xna_Framework_Color_Lerp__Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_System_Single(stack1_7__, stack2_6__, stack3_0__);
    frame__.stack0_9__->EdgeColor = stack1_7__;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->bottomRect;
    frame__.stack1_6__ = *Celeste_RisingLava_Hot_REF__;
    stack2_4__ = 2;
    stack1_7__ = il2c_array_item(frame__.stack1_6__, Microsoft_Xna_Framework_Color, stack2_4__);
    frame__.stack2_5__ = *Celeste_RisingLava_Cold_REF__;
    stack3_1__ = 2;
    stack2_6__ = il2c_array_item(frame__.stack2_5__, Microsoft_Xna_Framework_Color, stack3_1__);
    frame__.stack3_2__ = this__;
    stack3_0__ = frame__.stack3_2__->lerp;
    stack1_7__ = Microsoft_Xna_Framework_Color_Lerp__Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_System_Single(stack1_7__, stack2_6__, stack3_0__);
    frame__.stack0_9__->CenterColor = stack1_7__;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->bottomRect;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->lerp;
    stack2_0__ = 5.0f;
    stack1_1__ = stack1_1__ * stack2_0__;
    frame__.stack0_9__->Spikey = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->bottomRect;
    stack1_1__ = 1.0f;
    frame__.stack2_2__ = this__;
    stack2_0__ = frame__.stack2_2__->lerp;
    stack1_1__ = stack1_1__ - stack2_0__;
    stack2_0__ = 2.0f;
    stack1_1__ = stack1_1__ * stack2_0__;
    frame__.stack0_9__->UpdateMultiplier = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->bottomRect;
    frame__.stack1_0__ = this__;
    stack1_8__ = frame__.stack1_0__->iceMode;
    if (stack1_8__ != false) goto IL_0283;
    stack1_4__ = 32;
    goto IL_0288;
IL_0283:
    stack1_4__ = 128;
IL_0288:
    stack1_1__ = (float)stack1_4__;
    frame__.stack0_9__->Fade = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.RisingLava..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_RisingLava__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack0_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack1_0__;
    System_String* stack3_0__;
} Celeste_RisingLava__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_RisingLava__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Color stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_RisingLava__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 3;
    frame__.stack0_1__ = il2c_new_array(Microsoft_Xna_Framework_Color, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 0;
    frame__.stack3_0__ = Scan_string4374__;
    stack3_1__ = Monocle_Calc_HexToColor__System_String(frame__.stack3_0__);
    il2c_array_item(frame__.stack1_0__, Microsoft_Xna_Framework_Color, stack2_0__) = stack3_1__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 1;
    frame__.stack3_0__ = Scan_string4375__;
    stack3_1__ = Monocle_Calc_HexToColor__System_String(frame__.stack3_0__);
    il2c_array_item(frame__.stack1_0__, Microsoft_Xna_Framework_Color, stack2_0__) = stack3_1__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 2;
    frame__.stack3_0__ = Scan_string4376__;
    stack3_1__ = Monocle_Calc_HexToColor__System_String(frame__.stack3_0__);
    il2c_array_item(frame__.stack1_0__, Microsoft_Xna_Framework_Color, stack2_0__) = stack3_1__;
    frame__.stack0_1__ = (il2c_arraytype(Microsoft_Xna_Framework_Color)*)frame__.stack0_1__;
    Celeste_RisingLava_STATIC_FIELDS__.Hot = frame__.stack0_1__;
    stack0_0__ = 3;
    frame__.stack0_1__ = il2c_new_array(Microsoft_Xna_Framework_Color, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 0;
    frame__.stack3_0__ = Scan_string4377__;
    stack3_1__ = Monocle_Calc_HexToColor__System_String(frame__.stack3_0__);
    il2c_array_item(frame__.stack1_0__, Microsoft_Xna_Framework_Color, stack2_0__) = stack3_1__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 1;
    frame__.stack3_0__ = Scan_string4378__;
    stack3_1__ = Monocle_Calc_HexToColor__System_String(frame__.stack3_0__);
    il2c_array_item(frame__.stack1_0__, Microsoft_Xna_Framework_Color, stack2_0__) = stack3_1__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 2;
    frame__.stack3_0__ = Scan_string4379__;
    stack3_1__ = Monocle_Calc_HexToColor__System_String(frame__.stack3_0__);
    il2c_array_item(frame__.stack1_0__, Microsoft_Xna_Framework_Color, stack2_0__) = stack3_1__;
    frame__.stack0_1__ = (il2c_arraytype(Microsoft_Xna_Framework_Color)*)frame__.stack0_1__;
    Celeste_RisingLava_STATIC_FIELDS__.Cold = frame__.stack0_1__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_RisingLava_VTABLE_DECL__ Celeste_RisingLava_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_RisingLava_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_RisingLava_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_RisingLava_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_RisingLava_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_RisingLava, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_RisingLava_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_RisingLava, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_RisingLava, "Celeste.RisingLava", IL2C_TYPE_REFERENCE, sizeof(Celeste_RisingLava), Monocle_Entity, 2, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_RisingLava, bottomRect)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_RisingLava, loopSfx)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_RisingLava, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_RisingLava, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.RisingLava

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.RisingLava.<>c__DisplayClass15_0

extern /* public sealed */ void Celeste_RisingLava___c__DisplayClass15_0__ctor(Celeste_RisingLava___c__DisplayClass15_0* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.RisingLava.<>c__DisplayClass15_0

///////////////////////////////////////
// [3] Celeste.RisingLava.<>c__DisplayClass15_0..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_RisingLava___c__DisplayClass15_0__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_RisingLava___c__DisplayClass15_0* stack0_0__;
} Celeste_RisingLava___c__DisplayClass15_0__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_RisingLava___c__DisplayClass15_0__ctor(Celeste_RisingLava___c__DisplayClass15_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_RisingLava___c__DisplayClass15_0__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.RisingLava.<>c__DisplayClass15_0.<OnPlayer>b__0(Monocle.Tween)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_RisingLava___c__DisplayClass15_0__OnPlayer_b__0__Monocle_Tween_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_RisingLava___c__DisplayClass15_0* stack0_0__;
    Celeste_RisingLava* stack0_1__;
    Celeste_RisingLava___c__DisplayClass15_0* stack1_0__;
    Celeste_RisingLava___c__DisplayClass15_0* stack2_0__;
    Monocle_Tween* stack3_0__;
} Celeste_RisingLava___c__DisplayClass15_0__OnPlayer_b__0__Monocle_Tween_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_RisingLava___c__DisplayClass15_0__OnPlayer_b__0__Monocle_Tween(Celeste_RisingLava___c__DisplayClass15_0* this__, Monocle_Tween* t)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_1__;
    float stack2_1__;
    float stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_RisingLava___c__DisplayClass15_0__OnPlayer_b__0__Monocle_Tween_EXECUTION_FRAME__ frame__ =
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
IL2C_RUNTIME_TYPE_BEGIN(Celeste_RisingLava___c__DisplayClass15_0, "Celeste.RisingLava+<>c__DisplayClass15_0", IL2C_TYPE_REFERENCE, sizeof(Celeste_RisingLava___c__DisplayClass15_0), System_Object, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_RisingLava___c__DisplayClass15_0, __4__this)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
