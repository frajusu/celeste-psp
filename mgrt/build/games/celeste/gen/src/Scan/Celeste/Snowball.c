// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Snowball

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.Snowball

extern float* Celeste_Snowball_ResetTime_HANDLER__(void);
/* private const */ #define Celeste_Snowball_ResetTime_REF__ (Celeste_Snowball_ResetTime_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Snowball

extern /* private */ void Celeste_Snowball_ResetPosition(Celeste_Snowball* this__);
extern /* private */ void Celeste_Snowball_Destroy(Celeste_Snowball* this__);
extern /* private */ void Celeste_Snowball_OnPlayer__Celeste_Player(Celeste_Snowball* this__, Celeste_Player* player);
extern /* private */ void Celeste_Snowball_OnPlayerBounce__Celeste_Player(Celeste_Snowball* this__, Celeste_Player* player);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_Snowball_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static float Celeste_Snowball_ResetTime = 0.0f;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_Snowball__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_Snowball_TYPE_INITIALIZER_INFORMATION__, NULL, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

float* Celeste_Snowball_ResetTime_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Snowball_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Snowball__TryIntialize__();
    }
    return &Celeste_Snowball_ResetTime;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Snowball

///////////////////////////////////////
// [3] Celeste.Snowball..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Snowball__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_SineWave* local0__;
    Monocle_Sprite* local1__;
    Celeste_SoundSource* local2__;
    Celeste_Snowball* stack0_0__;
    Monocle_Sprite* stack0_1__;
    Monocle_Hitbox* stack1_2__;
    Celeste_Snowball* stack1_3__;
    System_Action_Player_* stack1_4__;
    Celeste_PlayerCollider* stack1_5__;
    Monocle_SineWave* stack1_6__;
    Monocle_Sprite* stack1_7__;
    System_String* stack1_8__;
    Celeste_SoundSource* stack1_9__;
    Celeste_Snowball* stack2_3__;
    Monocle_Collider* stack2_4__;
    Monocle_SineWave* stack2_5__;
    Monocle_SpriteBank* stack2_6__;
    Monocle_Sprite* stack2_7__;
    Celeste_SoundSource* stack2_9__;
    Monocle_SineWave* stack3_2__;
    System_String* stack3_3__;
    Monocle_Sprite* stack3_4__;
    Celeste_SoundSource* stack3_6__;
} Celeste_Snowball__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Snowball__ctor(Celeste_Snowball* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    float stack1_1__;
    float stack2_0__;
    intptr_t stack2_1__;
    untyped_ptr stack2_2__;
    int32_t stack2_8__;
    float stack3_0__;
    untyped_ptr stack3_1__;
    int32_t stack3_5__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Snowball__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 23 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = -12500;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 12.0f;
    stack2_0__ = 9.0f;
    stack3_0__ = -5.0f;
    stack4_0__ = -2.0f;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Monocle_Hitbox);
    Monocle_Hitbox__ctor__System_Single_System_Single_System_Single_System_Single(frame__.stack1_2__, stack1_1__, stack2_0__, stack3_0__, stack4_0__);
    Monocle_Entity_set_Collider__Monocle_Collider((Monocle_Entity*)frame__.stack0_0__, (Monocle_Collider*)frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 16.0f;
    stack2_0__ = 6.0f;
    stack3_0__ = -6.0f;
    stack4_0__ = -8.0f;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Monocle_Hitbox);
    Monocle_Hitbox__ctor__System_Single_System_Single_System_Single_System_Single(frame__.stack1_2__, stack1_1__, stack2_0__, stack3_0__, stack4_0__);
    frame__.stack0_0__->bounceCollider = (Monocle_Collider*)frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack2_1__ = (intptr_t)Celeste_Snowball_OnPlayer__Celeste_Player;
    frame__.stack1_4__ = il2c_new_delegate(System_Action_Player_, (System_Object*)frame__.stack1_3__, stack2_1__);
    stack2_2__ = NULL;
    stack3_1__ = NULL;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Celeste_PlayerCollider);
    Celeste_PlayerCollider__ctor__System_Action_Player__Monocle_Collider_Monocle_Collider(frame__.stack1_5__, frame__.stack1_4__, (Monocle_Collider*)stack2_2__, (Monocle_Collider*)stack3_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack2_1__ = (intptr_t)Celeste_Snowball_OnPlayerBounce__Celeste_Player;
    frame__.stack1_4__ = il2c_new_delegate(System_Action_Player_, (System_Object*)frame__.stack1_3__, stack2_1__);
    frame__.stack2_3__ = this__;
    frame__.stack2_4__ = frame__.stack2_3__->bounceCollider;
    stack3_1__ = NULL;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Celeste_PlayerCollider);
    Celeste_PlayerCollider__ctor__System_Action_Player__Monocle_Collider_Monocle_Collider(frame__.stack1_5__, frame__.stack1_4__, frame__.stack2_4__, (Monocle_Collider*)stack3_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack2_0__ = 0.5f;
    stack3_0__ = 0.0f;
    frame__.stack2_5__ = il2c_get_uninitialized_object(Monocle_SineWave);
    Monocle_SineWave__ctor__System_Single_System_Single(frame__.stack2_5__, stack2_0__, stack3_0__);
    frame__.stack3_2__ = frame__.stack2_5__;
    frame__.local0__ = frame__.stack3_2__;
    frame__.stack1_3__->sine = frame__.stack2_5__;
    frame__.stack1_6__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack2_6__ = *Celeste_GFX_SpriteBank_REF__;
    frame__.stack3_3__ = Scan_string5394__;
    frame__.stack2_7__ = Monocle_SpriteBank_Create__System_String(frame__.stack2_6__, frame__.stack3_3__);
    frame__.stack3_4__ = frame__.stack2_7__;
    frame__.local1__ = frame__.stack3_4__;
    frame__.stack1_3__->sprite = frame__.stack2_7__;
    frame__.stack1_7__ = frame__.local1__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_7__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    frame__.stack1_8__ = Scan_string1154__;
    stack2_8__ = 0;
    stack3_5__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_1__, frame__.stack1_8__, (bool)stack2_8__, (bool)stack3_5__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack2_9__ = il2c_get_uninitialized_object(Celeste_SoundSource);
    Celeste_SoundSource__ctor(frame__.stack2_9__);
    frame__.stack3_6__ = frame__.stack2_9__;
    frame__.local2__ = frame__.stack3_6__;
    frame__.stack1_3__->spawnSfx = frame__.stack2_9__;
    frame__.stack1_9__ = frame__.local2__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_9__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Snowball.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Snowball_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Snowball* stack0_0__;
    Monocle_Scene* stack1_0__;
    Celeste_Snowball* stack1_1__;
    Celeste_Level* stack1_2__;
} Celeste_Snowball_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Snowball_Added__Monocle_Scene(Celeste_Snowball* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Snowball_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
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
    frame__.stack0_0__ = this__;
    Celeste_Snowball_ResetPosition(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Snowball.ResetPosition()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Snowball_ResetPosition_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* entity;
    Celeste_Snowball* stack0_0__;
    Celeste_Level* stack0_1__;
    Monocle_Tracker* stack0_2__;
    Celeste_Player* stack0_3__;
    Celeste_SoundSource* stack0_5__;
    Monocle_SineWave* stack0_6__;
    Monocle_Sprite* stack0_7__;
    Celeste_Snowball* stack1_0__;
    Celeste_Level* stack1_1__;
    System_String* stack1_6__;
    Monocle_Camera* stack1_8__;
    Celeste_Player* stack1_9__;
} Celeste_Snowball_ResetPosition_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Snowball_ResetPosition(Celeste_Snowball* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Rectangle bounds;
    memset(&bounds, 0x00, sizeof bounds);
    float num = 0.0f;
    bool local3__ = false;
    float local4__ = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_4__;
    Microsoft_Xna_Framework_Rectangle stack1_2__;
    Microsoft_Xna_Framework_Rectangle* stack1_3__;
    int32_t stack1_4__;
    float stack1_5__;
    bool stack1_7__;
    int32_t stack2_0__;
    untyped_ptr stack2_1__;
    float stack2_2__;
    float stack3_0__;
    int32_t stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Snowball_ResetPosition_EXECUTION_FRAME__ frame__ =
        { NULL, 13 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->level;
    frame__.stack0_2__ = Monocle_Scene_get_Tracker((Monocle_Scene*)frame__.stack0_1__);
    frame__.stack0_3__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_2__);
    frame__.entity = frame__.stack0_3__;
    frame__.stack0_3__ = frame__.entity;
    if (frame__.stack0_3__ == NULL) goto IL_00be;
    frame__.stack0_3__ = frame__.entity;
    stack0_4__ = Monocle_Entity_get_Right((Monocle_Entity*)frame__.stack0_3__);
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->level;
    stack1_2__ = Celeste_Level_get_Bounds(frame__.stack1_1__);
    bounds = stack1_2__;
    stack1_3__ = &bounds;
    stack1_4__ = Microsoft_Xna_Framework_Rectangle_get_Right(stack1_3__);
    stack2_0__ = 64;
    stack1_4__ = stack1_4__ - stack2_0__;
    stack1_5__ = (float)stack1_4__;
    if (!(stack0_4__ < stack1_5__)) goto IL_00be;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->spawnSfx;
    frame__.stack1_6__ = Scan_string4870__;
    stack2_1__ = NULL;
    stack3_0__ = 0.0f;
    frame__.stack0_5__ = Celeste_SoundSource_Play__System_String_System_String_System_Single(frame__.stack0_5__, frame__.stack1_6__, (System_String*)stack2_1__, stack3_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack2_0__ = 1;
    stack3_1__ = stack2_0__;
    local3__ = (bool)stack3_1__;
    frame__.stack1_0__->Visible = (bool)stack2_0__;
    stack1_7__ = local3__;
    frame__.stack0_0__->Collidable = stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_5__ = 0.0f;
    frame__.stack0_0__->resetTimer = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->level;
    frame__.stack1_8__ = frame__.stack1_1__->Camera;
    stack1_5__ = Monocle_Camera_get_Right(frame__.stack1_8__);
    stack2_2__ = 10.0f;
    stack1_5__ = stack1_5__ + stack2_2__;
    Monocle_Entity_set_X__System_Single((Monocle_Entity*)frame__.stack0_0__, stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack1_9__ = frame__.entity;
    stack1_5__ = Monocle_Entity_get_CenterY((Monocle_Entity*)frame__.stack1_9__);
    stack2_2__ = stack1_5__;
    local4__ = stack2_2__;
    Monocle_Entity_set_Y__System_Single((Monocle_Entity*)frame__.stack0_0__, stack1_5__);
    stack0_4__ = local4__;
    num = stack0_4__;
    frame__.stack0_0__ = this__;
    stack1_5__ = num;
    frame__.stack0_0__->atY = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->sine;
    Monocle_SineWave_Reset(frame__.stack0_6__);
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->sprite;
    frame__.stack1_6__ = Scan_string1154__;
    stack2_0__ = 0;
    stack3_1__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_7__, frame__.stack1_6__, (bool)stack2_0__, (bool)stack3_1__);
    il2c_return_unlink(&frame__);
IL_00be:
    frame__.stack0_0__ = this__;
    stack1_5__ = 0.05f;
    frame__.stack0_0__->resetTimer = stack1_5__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Snowball.Destroy()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Snowball_Destroy_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Snowball* stack0_0__;
    Monocle_Sprite* stack0_1__;
    System_String* stack1_1__;
} Celeste_Snowball_Destroy_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Snowball_Destroy(Celeste_Snowball* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Snowball_Destroy_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->Collidable = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    frame__.stack1_1__ = Scan_string2022__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_1__, frame__.stack1_1__, (bool)stack2_0__, (bool)stack3_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Snowball.OnPlayer(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Snowball_OnPlayer__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* stack0_0__;
    Celeste_PlayerDeadBody* stack0_1__;
    Celeste_Snowball* stack0_2__;
    System_String* stack0_3__;
    FMOD_Studio_EventInstance* stack0_4__;
    Celeste_Snowball* stack1_2__;
} Celeste_Snowball_OnPlayer__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Snowball_OnPlayer__Celeste_Player(Celeste_Snowball* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack2_0__;
    int32_t stack2_1__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Snowball_OnPlayer__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = player;
    stack1_0__ = -1.0f;
    stack2_0__ = 0.0f;
    memset(&stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_1__, stack1_0__, stack2_0__);
    stack2_1__ = 0;
    stack3_0__ = 1;
    frame__.stack0_1__ = Celeste_Player_Die__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean(frame__.stack0_0__, stack1_1__, (bool)stack2_1__, (bool)stack3_0__);
    frame__.stack0_2__ = this__;
    Celeste_Snowball_Destroy(frame__.stack0_2__);
    frame__.stack0_3__ = Scan_string4872__;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->Position;
    frame__.stack0_4__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_3__, stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Snowball.OnPlayerBounce(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Snowball_OnPlayerBounce__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Snowball* stack0_0__;
    Celeste_Player* stack0_3__;
    System_String* stack0_4__;
    FMOD_Studio_EventInstance* stack0_5__;
    Celeste_Player* stack1_0__;
    Celeste_Snowball* stack1_1__;
} Celeste_Snowball_OnPlayerBounce__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Snowball_OnPlayerBounce__Celeste_Player(Celeste_Snowball* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack0_2__;
    float stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Snowball_OnPlayerBounce__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = player;
    stack0_1__ = Monocle_Entity_CollideCheck__Monocle_Entity((Monocle_Entity*)frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_0__);
    if (stack0_1__ != false) goto IL_003c;
    stack0_2__ = 0.1f;
    Celeste_Celeste_Freeze__System_Single(stack0_2__);
    frame__.stack0_3__ = player;
    frame__.stack1_1__ = this__;
    stack1_2__ = Monocle_Entity_get_Top((Monocle_Entity*)frame__.stack1_1__);
    stack2_0__ = 2.0f;
    stack1_2__ = stack1_2__ - stack2_0__;
    Celeste_Player_Bounce__System_Single(frame__.stack0_3__, stack1_2__);
    frame__.stack0_0__ = this__;
    Celeste_Snowball_Destroy(frame__.stack0_0__);
    frame__.stack0_4__ = Scan_string782__;
    frame__.stack1_1__ = this__;
    stack1_3__ = frame__.stack1_1__->Position;
    frame__.stack0_5__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, stack1_3__);
IL_003c:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Snowball.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Snowball_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Snowball* stack0_0__;
    Celeste_Snowball* stack1_0__;
    Celeste_Level* stack1_2__;
    Monocle_Camera* stack1_3__;
    Celeste_Snowball* stack3_1__;
    Monocle_SineWave* stack3_2__;
} Celeste_Snowball_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Snowball_Update(Celeste_Snowball* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    float stack1_1__;
    float stack2_0__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Snowball_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_0__);
    stack2_0__ = 200.0f;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_1__ = stack1_1__ - stack2_0__;
    Monocle_Entity_set_X__System_Single((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->atY;
    stack2_0__ = 4.0f;
    frame__.stack3_1__ = this__;
    frame__.stack3_2__ = frame__.stack3_1__->sine;
    stack3_0__ = Monocle_SineWave_get_Value(frame__.stack3_2__);
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_1__ = stack1_1__ + stack2_0__;
    Monocle_Entity_set_Y__System_Single((Monocle_Entity*)frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    stack0_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_0__ = this__;
    frame__.stack1_2__ = frame__.stack1_0__->level;
    frame__.stack1_3__ = frame__.stack1_2__->Camera;
    stack1_1__ = Monocle_Camera_get_Left(frame__.stack1_3__);
    stack2_0__ = 60.0f;
    stack1_1__ = stack1_1__ - stack2_0__;
    if (!(stack0_1__ < stack1_1__)) goto IL_007f;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->resetTimer;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->resetTimer = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->resetTimer;
    stack1_1__ = 0.8f;
    if (!(stack0_1__ >= stack1_1__)) goto IL_007f;
    frame__.stack0_0__ = this__;
    Celeste_Snowball_ResetPosition(frame__.stack0_0__);
IL_007f:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Snowball.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Snowball_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Snowball* stack0_0__;
    Monocle_Sprite* stack0_1__;
} Celeste_Snowball_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Snowball_Render(Celeste_Snowball* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Snowball_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sprite;
    stack1_0__ = 1;
    Monocle_GraphicsComponent_DrawOutline__System_Int32((Monocle_GraphicsComponent*)frame__.stack0_1__, stack1_0__);
    frame__.stack0_0__ = this__;
    Monocle_Entity_Render((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_Snowball_VTABLE_DECL__ Celeste_Snowball_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_Snowball_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_Snowball_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_Snowball_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_Snowball_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Snowball, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_Snowball_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Snowball, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Snowball, "Celeste.Snowball", IL2C_TYPE_REFERENCE, sizeof(Celeste_Snowball), Monocle_Entity, 5, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Snowball, sprite)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Snowball, level)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Snowball, sine)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Snowball, spawnSfx)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Snowball, bounceCollider)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Snowball, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Snowball, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
