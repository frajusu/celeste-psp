// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.BadelineOldsite

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BadelineOldsite

extern /* private */ System_Collections_IEnumerator* Celeste_BadelineOldsite_TweenToPlayer__Microsoft_Xna_Framework_Vector2(Celeste_BadelineOldsite* this__, Microsoft_Xna_Framework_Vector2 to);
extern /* private */ System_Collections_IEnumerator* Celeste_BadelineOldsite_StopChasing(Celeste_BadelineOldsite* this__);
extern /* private */ void Celeste_BadelineOldsite_Trail(Celeste_BadelineOldsite* this__);
extern /* private */ void Celeste_BadelineOldsite_OnPlayer__Celeste_Player(Celeste_BadelineOldsite* this__, Celeste_Player* player);
extern /* private */ void Celeste_BadelineOldsite_Die(Celeste_BadelineOldsite* this__);
extern /* private */ void Celeste_BadelineOldsite_PopIntoExistance__System_Single(Celeste_BadelineOldsite* this__, float duration);
extern /* private */ bool Celeste_BadelineOldsite_OnGround__System_Int32(Celeste_BadelineOldsite* this__, int32_t dist);
static void Celeste_BadelineOldsite__cctor(void);
extern /* private */ void Celeste_BadelineOldsite__PopIntoExistance_b__25_0__Monocle_Tween(Celeste_BadelineOldsite* this__, Monocle_Tween* t);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_BadelineOldsite_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_BadelineOldsite_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ParticleType* P_Vanish;
} Celeste_BadelineOldsite_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static Microsoft_Xna_Framework_Color Celeste_BadelineOldsite_HairColor = { };

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_BadelineOldsite__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_BadelineOldsite_TYPE_INITIALIZER_INFORMATION__, &Celeste_BadelineOldsite_STATIC_FIELDS__, Celeste_BadelineOldsite__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Monocle_ParticleType** Celeste_BadelineOldsite_P_Vanish_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_BadelineOldsite_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_BadelineOldsite__TryIntialize__();
    }
    return &Celeste_BadelineOldsite_STATIC_FIELDS__.P_Vanish;
}

Microsoft_Xna_Framework_Color* Celeste_BadelineOldsite_HairColor_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_BadelineOldsite_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_BadelineOldsite__TryIntialize__();
    }
    return &Celeste_BadelineOldsite_HairColor;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.BadelineOldsite

///////////////////////////////////////
// [3] Celeste.BadelineOldsite..ctor(Microsoft.Xna.Framework.Vector2,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BadelineOldsite__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BadelineOldsite* stack0_0__;
    Celeste_PlayerSprite* stack0_1__;
    Celeste_PlayerHair* stack0_2__;
    System_Collections_Generic_Dictionary_String_SoundSource_* stack1_0__;
    System_Collections_Generic_List_SoundSource_* stack1_1__;
    Monocle_Hitbox* stack1_5__;
    Celeste_PlayerSprite* stack1_6__;
    System_String* stack1_7__;
    Celeste_BadelineOldsite* stack1_8__;
    Celeste_PlayerHair* stack1_9__;
    System_Action_Player_* stack1_11__;
    Celeste_PlayerCollider* stack1_12__;
} Celeste_BadelineOldsite__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BadelineOldsite__ctor__Microsoft_Xna_Framework_Vector2_System_Int32(Celeste_BadelineOldsite* this__, Microsoft_Xna_Framework_Vector2 position, int32_t index)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_2__;
    int32_t stack1_3__;
    float stack1_4__;
    Microsoft_Xna_Framework_Color stack1_10__;
    float stack2_0__;
    int32_t stack2_1__;
    Microsoft_Xna_Framework_Color stack2_2__;
    intptr_t stack2_3__;
    untyped_ptr stack2_4__;
    float stack3_0__;
    int32_t stack3_1__;
    untyped_ptr stack3_2__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BadelineOldsite__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 12 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(System_Collections_Generic_Dictionary_String_SoundSource_);
    System_Collections_Generic_Dictionary_String_SoundSource___ctor(frame__.stack1_0__);
    frame__.stack0_0__->loopingSounds = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = il2c_get_uninitialized_object(System_Collections_Generic_List_SoundSource_);
    System_Collections_Generic_List_SoundSource___ctor(frame__.stack1_1__);
    frame__.stack0_0__->inactiveLoopingSounds = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = position;
    Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_3__ = index;
    frame__.stack0_0__->index = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_3__ = -1;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_4__ = 6.0f;
    stack2_0__ = 6.0f;
    stack3_0__ = -3.0f;
    stack4_0__ = -7.0f;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Monocle_Hitbox);
    Monocle_Hitbox__ctor__System_Single_System_Single_System_Single_System_Single(frame__.stack1_5__, stack1_4__, stack2_0__, stack3_0__, stack4_0__);
    Monocle_Entity_set_Collider__Monocle_Collider((Monocle_Entity*)frame__.stack0_0__, (Monocle_Collider*)frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    stack1_3__ = 0;
    frame__.stack0_0__->Collidable = (bool)stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 2;
    frame__.stack1_6__ = il2c_get_uninitialized_object(Celeste_PlayerSprite);
    Celeste_PlayerSprite__ctor__Celeste_PlayerSpriteMode(frame__.stack1_6__, (Celeste_PlayerSpriteMode)stack1_3__);
    frame__.stack0_0__->Sprite = frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Sprite;
    frame__.stack1_7__ = Scan_string1155__;
    stack2_1__ = 1;
    stack3_1__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_1__, frame__.stack1_7__, (bool)stack2_1__, (bool)stack3_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_8__ = this__;
    frame__.stack1_6__ = frame__.stack1_8__->Sprite;
    frame__.stack1_9__ = il2c_get_uninitialized_object(Celeste_PlayerHair);
    Celeste_PlayerHair__ctor__Celeste_PlayerSprite(frame__.stack1_9__, frame__.stack1_6__);
    frame__.stack0_0__->Hair = frame__.stack1_9__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->Hair;
    stack1_10__ = *Celeste_BadelineOldsite_HairColor_REF__;
    stack2_2__ = Microsoft_Xna_Framework_Color_get_White();
    stack3_1__ = index;
    stack3_0__ = (float)stack3_1__;
    stack4_0__ = 6.0f;
    stack3_0__ = stack3_0__ / stack4_0__;
    stack1_10__ = Microsoft_Xna_Framework_Color_Lerp__Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_System_Single(stack1_10__, stack2_2__, stack3_0__);
    frame__.stack0_2__->Color = stack1_10__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->Hair;
    stack1_10__ = Microsoft_Xna_Framework_Color_get_Black();
    frame__.stack0_2__->Border = stack1_10__;
    frame__.stack0_0__ = this__;
    frame__.stack1_8__ = this__;
    frame__.stack1_9__ = frame__.stack1_8__->Hair;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_9__);
    frame__.stack0_0__ = this__;
    frame__.stack1_8__ = this__;
    frame__.stack1_6__ = frame__.stack1_8__->Sprite;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    stack1_3__ = 0;
    frame__.stack0_0__->Visible = (bool)stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_4__ = 1.55f;
    frame__.stack0_0__->followBehindTime = stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.4f;
    stack2_1__ = index;
    stack2_0__ = (float)stack2_1__;
    stack1_4__ = stack1_4__ * stack2_0__;
    frame__.stack0_0__->followBehindIndexDelay = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_8__ = this__;
    stack2_3__ = (intptr_t)Celeste_BadelineOldsite_OnPlayer__Celeste_Player;
    frame__.stack1_11__ = il2c_new_delegate(System_Action_Player_, (System_Object*)frame__.stack1_8__, stack2_3__);
    stack2_4__ = NULL;
    stack3_2__ = NULL;
    frame__.stack1_12__ = il2c_get_uninitialized_object(Celeste_PlayerCollider);
    Celeste_PlayerCollider__ctor__System_Action_Player__Monocle_Collider_Monocle_Collider(frame__.stack1_12__, frame__.stack1_11__, (Monocle_Collider*)stack2_4__, (Monocle_Collider*)stack3_2__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_12__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.BadelineOldsite..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BadelineOldsite__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BadelineOldsite* stack0_0__;
    Celeste_EntityData* stack1_0__;
} Celeste_BadelineOldsite__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BadelineOldsite__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_System_Int32(Celeste_BadelineOldsite* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset, int32_t index)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BadelineOldsite__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    stack1_1__ = frame__.stack1_0__->Position;
    stack2_0__ = offset;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_1__, stack2_0__);
    stack2_1__ = index;
    Celeste_BadelineOldsite__ctor__Microsoft_Xna_Framework_Vector2_System_Int32(frame__.stack0_0__, stack1_1__, stack2_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.BadelineOldsite.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BadelineOldsite_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Session* session;
    Celeste_BadelineOldsite* stack0_0__;
    Celeste_Level* stack0_1__;
    Celeste_Session* stack0_2__;
    System_String* stack0_6__;
    Celeste_PlayerHair* stack0_7__;
    Celeste_PlayerSprite* stack0_8__;
    Celeste_AudioState* stack0_9__;
    Celeste_AudioTrackState* stack0_10__;
    Monocle_Scene* stack0_11__;
    Monocle_Scene* stack1_0__;
    System_String* stack1_1__;
    Celeste_BadelineOldsite* stack1_4__;
    Celeste_CS02_BadelineIntro* stack1_5__;
    System_Collections_IEnumerator* stack1_6__;
    Monocle_Coroutine* stack1_7__;
    Celeste_BadelineOldsite* stack2_1__;
    Monocle_Scene* stack2_2__;
    Celeste_Level* stack2_3__;
} Celeste_BadelineOldsite_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BadelineOldsite_Added__Monocle_Scene(Celeste_BadelineOldsite* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    Celeste_AreaKey* stack0_4__;
    Celeste_AreaMode stack0_5__;
    int32_t stack1_2__;
    untyped_ptr stack1_3__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BadelineOldsite_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 19 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Added__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = frame__.stack0_1__->Session;
    frame__.session = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.session;
    frame__.stack1_1__ = Scan_string872__;
    stack0_3__ = Celeste_Session_GetLevelFlag__System_String(frame__.stack0_2__, frame__.stack1_1__);
    if (stack0_3__ == false) goto IL_0034;
    frame__.stack0_2__ = frame__.session;
    stack0_4__ = &frame__.stack0_2__->Area;
    stack0_5__ = stack0_4__->Mode;
    if (stack0_5__ != 0) goto IL_0034;
    frame__.stack0_0__ = this__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
IL_0034:
    frame__.stack0_2__ = frame__.session;
    frame__.stack1_1__ = Scan_string242__;
    stack0_3__ = Celeste_Session_GetLevelFlag__System_String(frame__.stack0_2__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_0055;
    frame__.stack0_2__ = frame__.session;
    stack0_4__ = &frame__.stack0_2__->Area;
    stack0_5__ = stack0_4__->Mode;
    if (stack0_5__ != 0) goto IL_0055;
    frame__.stack0_0__ = this__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
IL_0055:
    frame__.stack0_2__ = frame__.session;
    frame__.stack1_1__ = Scan_string1185__;
    stack0_3__ = Celeste_Session_GetFlag__System_String(frame__.stack0_2__, frame__.stack1_1__);
    if (stack0_3__ != false) goto IL_00ec;
    frame__.stack0_2__ = frame__.session;
    frame__.stack0_6__ = frame__.stack0_2__->Level;
    frame__.stack1_1__ = Scan_string242__;
    stack0_3__ = System_String_op_Equality__System_String_System_String(frame__.stack0_6__, frame__.stack1_1__);
    if (stack0_3__ == false) goto IL_00ec;
    frame__.stack0_2__ = frame__.session;
    stack0_4__ = &frame__.stack0_2__->Area;
    stack0_5__ = stack0_4__->Mode;
    if (stack0_5__ != 0) goto IL_00ec;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0;
    frame__.stack0_0__->Hovering = (bool)stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 1;
    frame__.stack0_0__->Visible = (bool)stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->Hair;
    stack1_2__ = 0;
    frame__.stack0_7__->Visible = (bool)stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->Sprite;
    frame__.stack1_1__ = Scan_string1186__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_8__, frame__.stack1_1__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_2__ = frame__.session;
    stack0_4__ = &frame__.stack0_2__->Area;
    stack0_5__ = stack0_4__->Mode;
    if (stack0_5__ != 0) goto IL_00da;
    frame__.stack0_2__ = frame__.session;
    frame__.stack0_9__ = frame__.stack0_2__->Audio;
    frame__.stack0_10__ = frame__.stack0_9__->Music;
    stack1_3__ = NULL;
    Celeste_AudioTrackState_set_Event__System_String(frame__.stack0_10__, (System_String*)stack1_3__);
    frame__.stack0_2__ = frame__.session;
    frame__.stack0_9__ = frame__.stack0_2__->Audio;
    stack1_2__ = 0;
    Celeste_AudioState_Apply__System_Boolean(frame__.stack0_9__, (bool)stack1_2__);
IL_00da:
    frame__.stack0_0__ = this__;
    frame__.stack0_11__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_4__ = this__;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Celeste_CS02_BadelineIntro);
    Celeste_CS02_BadelineIntro__ctor__Celeste_BadelineOldsite(frame__.stack1_5__, frame__.stack1_4__);
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_11__, (Monocle_Entity*)frame__.stack1_5__);
    il2c_return_unlink(&frame__);
IL_00ec:
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    frame__.stack2_1__ = this__;
    frame__.stack2_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack2_1__);
    frame__.stack2_3__ = il2c_isinst(frame__.stack2_2__, Celeste_Level);
    frame__.stack1_6__ = Celeste_BadelineOldsite_StartChasingRoutine__Celeste_Level(frame__.stack1_4__, frame__.stack2_3__);
    stack2_0__ = 1;
    frame__.stack1_7__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_7__, frame__.stack1_6__, (bool)stack2_0__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_7__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.BadelineOldsite.StartChasingRoutine(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BadelineOldsite_StartChasingRoutine__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BadelineOldsite__StartChasingRoutine_d__18* stack0_1__;
    Celeste_BadelineOldsite__StartChasingRoutine_d__18* stack1_0__;
    Celeste_BadelineOldsite* stack2_0__;
    Celeste_Level* stack2_1__;
} Celeste_BadelineOldsite_StartChasingRoutine__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_BadelineOldsite_StartChasingRoutine__Celeste_Level(Celeste_BadelineOldsite* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BadelineOldsite_StartChasingRoutine__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_BadelineOldsite__StartChasingRoutine_d__18);
    Celeste_BadelineOldsite__StartChasingRoutine_d__18__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_1__ = level;
    frame__.stack1_0__->level = frame__.stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_BadelineOldsite__StartChasingRoutine_d__18, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.BadelineOldsite.TweenToPlayer(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BadelineOldsite_TweenToPlayer__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BadelineOldsite__TweenToPlayer_d__19* stack0_1__;
    Celeste_BadelineOldsite__TweenToPlayer_d__19* stack1_0__;
    Celeste_BadelineOldsite* stack2_0__;
} Celeste_BadelineOldsite_TweenToPlayer__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_BadelineOldsite_TweenToPlayer__Microsoft_Xna_Framework_Vector2(Celeste_BadelineOldsite* this__, Microsoft_Xna_Framework_Vector2 to)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BadelineOldsite_TweenToPlayer__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_BadelineOldsite__TweenToPlayer_d__19);
    Celeste_BadelineOldsite__TweenToPlayer_d__19__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_1__ = to;
    frame__.stack1_0__->to = stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_BadelineOldsite__TweenToPlayer_d__19, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.BadelineOldsite.StopChasing()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BadelineOldsite_StopChasing_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BadelineOldsite__StopChasing_d__20* stack0_1__;
    Celeste_BadelineOldsite__StopChasing_d__20* stack1_0__;
    Celeste_BadelineOldsite* stack2_0__;
} Celeste_BadelineOldsite_StopChasing_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_BadelineOldsite_StopChasing(Celeste_BadelineOldsite* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BadelineOldsite_StopChasing_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_BadelineOldsite__StopChasing_d__20);
    Celeste_BadelineOldsite__StopChasing_d__20__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_BadelineOldsite__StopChasing_d__20, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Virtual: Celeste.BadelineOldsite.Update()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_BadelineOldsite_Update_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BadelineOldsite_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SoundSource* soundSource;
    Celeste_SoundSource* value;
    Celeste_BadelineOldsite* stack0_0__;
    Celeste_Player* stack0_1__;
    Celeste_PlayerSprite* stack0_3__;
    System_Collections_Generic_Dictionary_String_SoundSource_* stack0_4__;
    System_String* stack0_8__;
    Celeste_PlayerHair* stack0_12__;
    Celeste_SoundSource* stack0_15__;
    Celeste_LightOcclude* stack0_16__;
    FMOD_Studio_EventInstance* stack0_20__;
    System_Collections_Generic_List_SoundSource_* stack0_21__;
    System_String* stack1_0__;
    Celeste_BadelineOldsite* stack1_1__;
    Monocle_Scene* stack1_4__;
    Celeste_PlayerSprite* stack1_6__;
    Celeste_SoundSource* stack1_12__;
    Celeste_BadelineOldsite* stack2_2__;
    System_String* stack2_8__;
    Celeste_SoundSource* stack2_10__;
    Celeste_BadelineOldsite* stack3_2__;
    System_String* stack4_2__;
    Celeste_BadelineOldsite* stack5_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE chaseState_type__;
    const Celeste_Player_ChaserState* chaseState_value_ptr__;
    const IL2C_RUNTIME_TYPE local1___type__;
    const System_Collections_Generic_Dictionary_String_SoundSource__Enumerator* local1___value_ptr__;
    const IL2C_RUNTIME_TYPE loopingSound_type__;
    const System_Collections_Generic_KeyValuePair_String_SoundSource_* loopingSound_value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_5___type__;
    const System_Collections_Generic_Dictionary_String_SoundSource__Enumerator* stack0_5___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_7___type__;
    const Celeste_Player_ChaserState* stack0_7___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_13___type__;
    const System_Collections_Generic_KeyValuePair_String_SoundSource_* stack0_13___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_18___type__;
    const Celeste_Player_ChaserStateSound* stack0_18___value_ptr__;
    const IL2C_RUNTIME_TYPE stack1_7___type__;
    const Celeste_Player_ChaserState* stack1_7___value_ptr__;
    const IL2C_RUNTIME_TYPE stack1_11___type__;
    const Celeste_Player_ChaserStateSound* stack1_11___value_ptr__;
    const IL2C_RUNTIME_TYPE stack2_3___type__;
    const Celeste_Player_ChaserState* stack2_3___value_ptr__;
    const IL2C_RUNTIME_TYPE stack2_7___type__;
    const Celeste_Player_ChaserStateSound* stack2_7___value_ptr__;
    const IL2C_RUNTIME_TYPE stack3_4___type__;
    const Celeste_Player_ChaserStateSound* stack3_4___value_ptr__;
} Celeste_BadelineOldsite_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BadelineOldsite_Update(Celeste_BadelineOldsite* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile Celeste_Player_ChaserState chaseState;
    memset((void*)&chaseState, 0x00, sizeof chaseState);
    volatile System_Collections_Generic_Dictionary_String_SoundSource__Enumerator local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);
    volatile System_Collections_Generic_KeyValuePair_String_SoundSource_ loopingSound;
    memset((void*)&loopingSound, 0x00, sizeof loopingSound);
    volatile int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    System_Collections_Generic_Dictionary_String_SoundSource__Enumerator stack0_5__;
    memset(&stack0_5__, 0, sizeof stack0_5__);
    System_Collections_Generic_Dictionary_String_SoundSource__Enumerator* stack0_6__;
    Celeste_Player_ChaserState stack0_7__;
    memset(&stack0_7__, 0, sizeof stack0_7__);
    Microsoft_Xna_Framework_Vector2* stack0_9__;
    int32_t stack0_10__;
    float stack0_11__;
    System_Collections_Generic_KeyValuePair_String_SoundSource_ stack0_13__;
    memset(&stack0_13__, 0, sizeof stack0_13__);
    System_Collections_Generic_KeyValuePair_String_SoundSource_* stack0_14__;
    Celeste_Player_ChaserState* stack0_17__;
    Celeste_Player_ChaserStateSound stack0_18__;
    memset(&stack0_18__, 0, sizeof stack0_18__);
    Celeste_Player_ChaserStateSound_Actions stack0_19__;
    untyped_ptr stack0_22__;
    float stack1_2__;
    int32_t stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    Celeste_Player_ChaserState stack1_7__;
    memset(&stack1_7__, 0, sizeof stack1_7__);
    Microsoft_Xna_Framework_Vector2* stack1_8__;
    bool stack1_9__;
    Celeste_Player_ChaserState* stack1_10__;
    Celeste_Player_ChaserStateSound stack1_11__;
    memset(&stack1_11__, 0, sizeof stack1_11__);
    int32_t stack2_0__;
    float stack2_1__;
    Celeste_Player_ChaserState stack2_3__;
    memset(&stack2_3__, 0, sizeof stack2_3__);
    Microsoft_Xna_Framework_Vector2 stack2_4__;
    Celeste_Facings stack2_5__;
    Celeste_Player_ChaserState* stack2_6__;
    Celeste_Player_ChaserStateSound stack2_7__;
    memset(&stack2_7__, 0, sizeof stack2_7__);
    Celeste_SoundSource** stack2_9__;
    int32_t stack3_0__;
    float stack3_1__;
    Celeste_Player_ChaserState* stack3_3__;
    Celeste_Player_ChaserStateSound stack3_4__;
    memset(&stack3_4__, 0, sizeof stack3_4__);
    float stack4_0__;
    int32_t stack4_1__;
    int32_t stack5_1__;
    float stack5_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BadelineOldsite_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 23, 12, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Celeste_Player_ChaserState), NULL, il2c_typeof(System_Collections_Generic_Dictionary_String_SoundSource__Enumerator), NULL, il2c_typeof(System_Collections_Generic_KeyValuePair_String_SoundSource_), NULL, il2c_typeof(System_Collections_Generic_Dictionary_String_SoundSource__Enumerator), NULL, il2c_typeof(Celeste_Player_ChaserState), NULL, il2c_typeof(System_Collections_Generic_KeyValuePair_String_SoundSource_), NULL, il2c_typeof(Celeste_Player_ChaserStateSound), NULL, il2c_typeof(Celeste_Player_ChaserState), NULL, il2c_typeof(Celeste_Player_ChaserStateSound), NULL, il2c_typeof(Celeste_Player_ChaserState), NULL, il2c_typeof(Celeste_Player_ChaserStateSound), NULL, il2c_typeof(Celeste_Player_ChaserStateSound), NULL };
    frame__.chaseState_value_ptr__ = &chaseState;
    frame__.local1___value_ptr__ = &local1__;
    frame__.loopingSound_value_ptr__ = &loopingSound;
    frame__.stack0_5___value_ptr__ = &stack0_5__;
    frame__.stack0_7___value_ptr__ = &stack0_7__;
    frame__.stack0_13___value_ptr__ = &stack0_13__;
    frame__.stack0_18___value_ptr__ = &stack0_18__;
    frame__.stack1_7___value_ptr__ = &stack1_7__;
    frame__.stack1_11___value_ptr__ = &stack1_11__;
    frame__.stack2_3___value_ptr__ = &stack2_3__;
    frame__.stack2_7___value_ptr__ = &stack2_7__;
    frame__.stack3_4___value_ptr__ = &stack3_4__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->player;
    if (frame__.stack0_1__ == NULL) goto IL_00bb;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->player;
    stack0_2__ = Celeste_Player_get_Dead(frame__.stack0_1__);
    if (stack0_2__ == false) goto IL_00bb;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Sprite;
    frame__.stack1_0__ = Scan_string1153__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_3__, frame__.stack1_0__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Sprite;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->hoveringTimer;
    stack1_2__ = Microsoft_Xna_Framework_MathHelper_Sin__System_Single(stack1_2__);
    stack2_1__ = 4.0f;
    stack1_2__ = stack1_2__ * stack2_1__;
    Monocle_GraphicsComponent_set_X__System_Single((Monocle_GraphicsComponent*)frame__.stack0_3__, stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_3__ = 1;
    frame__.stack0_0__->Hovering = (bool)stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->hoveringTimer;
    stack2_1__ = Monocle_Engine_get_DeltaTime();
    stack3_1__ = 2.0f;
    stack2_1__ = stack2_1__ * stack3_1__;
    stack1_2__ = stack1_2__ + stack2_1__;
    frame__.stack0_0__->hoveringTimer = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_3__ = -12500;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->loopingSounds;
    stack0_5__ = System_Collections_Generic_Dictionary_String_SoundSource__GetEnumerator(frame__.stack0_4__);
    local1__ = stack0_5__;
    il2c_try(nest0, Celeste_BadelineOldsite_Update_ExceptionFilter0__)
    {
        goto IL_0097;
    IL_0081:
        stack0_6__ = &local1__;
        stack0_13__ = System_Collections_Generic_Dictionary_String_SoundSource__Enumerator_get_Current(stack0_6__);
        loopingSound = stack0_13__;
        stack0_14__ = &loopingSound;
        frame__.stack0_15__ = System_Collections_Generic_KeyValuePair_String_SoundSource__get_Value(stack0_14__);
        stack1_3__ = 1;
        frame__.stack0_15__ = Celeste_SoundSource_Stop__System_Boolean(frame__.stack0_15__, (bool)stack1_3__);
    IL_0097:
        stack0_6__ = &local1__;
        stack0_2__ = System_Collections_Generic_Dictionary_String_SoundSource__Enumerator_MoveNext(stack0_6__);
        if (stack0_2__ != false) goto IL_0081;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_6__ = &local1__;
        System_Collections_Generic_Dictionary_String_SoundSource__Enumerator_Dispose(stack0_6__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_00b0);
    }
    il2c_end_try(nest0);
IL_00b0:
    frame__.stack0_0__ = this__;
    Celeste_BadelineOldsite_Trail(frame__.stack0_0__);
    goto IL_0311;
IL_00bb:
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->following;
    if (stack0_2__ == false) goto IL_0311;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->player;
    frame__.stack1_1__ = this__;
    frame__.stack1_4__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack1_1__);
    stack1_2__ = frame__.stack1_4__->TimeActive;
    frame__.stack2_2__ = this__;
    stack2_1__ = frame__.stack2_2__->followBehindTime;
    frame__.stack3_2__ = this__;
    stack3_1__ = frame__.stack3_2__->followBehindIndexDelay;
    stack2_1__ = stack2_1__ + stack3_1__;
    stack3_3__ = &chaseState;
    stack0_2__ = Celeste_Player_GetChasePosition__System_Single_System_Single_Celeste_Player_ChaserState_REF(frame__.stack0_1__, stack1_2__, stack2_1__, stack3_3__);
    if (stack0_2__ == false) goto IL_0311;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_5__ = frame__.stack1_1__->Position;
    stack2_3__ = chaseState;
    stack2_4__ = stack2_3__.Position;
    stack3_1__ = 500.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_1__ = stack3_1__ * stack4_0__;
    stack1_5__ = Monocle_Calc_Approach__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack1_5__, stack2_4__, stack3_1__);
    frame__.stack0_0__->Position = stack1_5__;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->ignorePlayerAnim;
    if (stack0_2__ != false) goto IL_0160;
    stack0_7__ = chaseState;
    frame__.stack0_8__ = stack0_7__.Animation;
    frame__.stack1_1__ = this__;
    frame__.stack1_6__ = frame__.stack1_1__->Sprite;
    frame__.stack1_0__ = Monocle_Sprite_get_CurrentAnimationID((Monocle_Sprite*)frame__.stack1_6__);
    stack0_2__ = System_String_op_Inequality__System_String_System_String(frame__.stack0_8__, frame__.stack1_0__);
    if (stack0_2__ == false) goto IL_0160;
    stack0_7__ = chaseState;
    frame__.stack0_8__ = stack0_7__.Animation;
    if (frame__.stack0_8__ == NULL) goto IL_0160;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Sprite;
    stack1_7__ = chaseState;
    frame__.stack1_0__ = stack1_7__.Animation;
    stack0_2__ = Monocle_Sprite_Has__System_String((Monocle_Sprite*)frame__.stack0_3__, frame__.stack1_0__);
    if (stack0_2__ == false) goto IL_0160;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Sprite;
    stack1_7__ = chaseState;
    frame__.stack1_0__ = stack1_7__.Animation;
    stack2_0__ = 1;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_3__, frame__.stack1_0__, (bool)stack2_0__, (bool)stack3_0__);
IL_0160:
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->ignorePlayerAnim;
    if (stack0_2__ != false) goto IL_0195;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Sprite;
    stack0_9__ = &frame__.stack0_3__->Scale;
    frame__.stack1_1__ = this__;
    frame__.stack1_6__ = frame__.stack1_1__->Sprite;
    stack1_8__ = &frame__.stack1_6__->Scale;
    stack1_2__ = stack1_8__->X;
    stack1_2__ = System_Math_Abs__System_Single(stack1_2__);
    stack2_3__ = chaseState;
    stack2_5__ = stack2_3__.Facing;
    stack2_1__ = (float)stack2_5__;
    stack1_2__ = stack1_2__ * stack2_1__;
    stack0_9__->X = stack1_2__;
IL_0195:
    stack0_10__ = 0;
    i = stack0_10__;
    goto IL_02f3;
IL_019c:
    stack0_17__ = &chaseState;
    stack1_3__ = i;
    stack0_18__ = Celeste_Player_ChaserState_get_Item__System_Int32(stack0_17__, stack1_3__);
    stack0_19__ = stack0_18__.Action;
    if (stack0_19__ != 0) goto IL_01ef;
    stack0_17__ = &chaseState;
    stack1_3__ = i;
    stack0_18__ = Celeste_Player_ChaserState_get_Item__System_Int32(stack0_17__, stack1_3__);
    frame__.stack0_8__ = stack0_18__.Event;
    frame__.stack1_1__ = this__;
    stack1_5__ = frame__.stack1_1__->Position;
    stack2_6__ = &chaseState;
    stack3_0__ = i;
    stack2_7__ = Celeste_Player_ChaserState_get_Item__System_Int32(stack2_6__, stack3_0__);
    frame__.stack2_8__ = stack2_7__.Parameter;
    stack3_3__ = &chaseState;
    stack4_1__ = i;
    stack3_4__ = Celeste_Player_ChaserState_get_Item__System_Int32(stack3_3__, stack4_1__);
    stack3_1__ = stack3_4__.ParameterValue;
    frame__.stack4_2__ = Scan_string1187__;
    frame__.stack5_0__ = this__;
    stack5_1__ = frame__.stack5_0__->index;
    stack5_2__ = (float)stack5_1__;
    frame__.stack0_20__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2_System_String_System_Single_System_String_System_Single(frame__.stack0_8__, stack1_5__, frame__.stack2_8__, stack3_1__, frame__.stack4_2__, stack5_2__);
    goto IL_02ef;
IL_01ef:
    stack0_17__ = &chaseState;
    stack1_3__ = i;
    stack0_18__ = Celeste_Player_ChaserState_get_Item__System_Int32(stack0_17__, stack1_3__);
    stack0_19__ = stack0_18__.Action;
    stack1_3__ = 1;
    if (stack0_19__ != stack1_3__) goto IL_0291;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->loopingSounds;
    stack1_10__ = &chaseState;
    stack2_0__ = i;
    stack1_11__ = Celeste_Player_ChaserState_get_Item__System_Int32(stack1_10__, stack2_0__);
    frame__.stack1_0__ = stack1_11__.Event;
    stack0_2__ = System_Collections_Generic_Dictionary_String_SoundSource__ContainsKey__System_String(frame__.stack0_4__, frame__.stack1_0__);
    if (stack0_2__ != false) goto IL_0291;
    frame__.stack0_0__ = this__;
    frame__.stack0_21__ = frame__.stack0_0__->inactiveLoopingSounds;
    stack0_10__ = System_Collections_Generic_List_SoundSource__get_Count(frame__.stack0_21__);
    stack1_3__ = 0;
    if (stack0_10__ <= stack1_3__) goto IL_0246;
    frame__.stack0_0__ = this__;
    frame__.stack0_21__ = frame__.stack0_0__->inactiveLoopingSounds;
    stack1_3__ = 0;
    frame__.stack0_15__ = System_Collections_Generic_List_SoundSource__get_Item__System_Int32(frame__.stack0_21__, stack1_3__);
    frame__.soundSource = frame__.stack0_15__;
    frame__.stack0_0__ = this__;
    frame__.stack0_21__ = frame__.stack0_0__->inactiveLoopingSounds;
    stack1_3__ = 0;
    System_Collections_Generic_List_SoundSource__RemoveAt__System_Int32(frame__.stack0_21__, stack1_3__);
    goto IL_0254;
IL_0246:
    frame__.stack0_0__ = this__;
    frame__.stack1_12__ = il2c_get_uninitialized_object(Celeste_SoundSource);
    Celeste_SoundSource__ctor(frame__.stack1_12__);
    frame__.stack2_10__ = frame__.stack1_12__;
    frame__.soundSource = frame__.stack2_10__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_12__);
IL_0254:
    frame__.stack0_15__ = frame__.soundSource;
    stack1_10__ = &chaseState;
    stack2_0__ = i;
    stack1_11__ = Celeste_Player_ChaserState_get_Item__System_Int32(stack1_10__, stack2_0__);
    frame__.stack1_0__ = stack1_11__.Event;
    frame__.stack2_8__ = Scan_string1187__;
    frame__.stack3_2__ = this__;
    stack3_0__ = frame__.stack3_2__->index;
    stack3_1__ = (float)stack3_0__;
    frame__.stack0_15__ = Celeste_SoundSource_Play__System_String_System_String_System_Single(frame__.stack0_15__, frame__.stack1_0__, frame__.stack2_8__, stack3_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->loopingSounds;
    stack1_10__ = &chaseState;
    stack2_0__ = i;
    stack1_11__ = Celeste_Player_ChaserState_get_Item__System_Int32(stack1_10__, stack2_0__);
    frame__.stack1_0__ = stack1_11__.Event;
    frame__.stack2_10__ = frame__.soundSource;
    System_Collections_Generic_Dictionary_String_SoundSource__Add__System_String_Celeste_SoundSource(frame__.stack0_4__, frame__.stack1_0__, frame__.stack2_10__);
    goto IL_02ef;
IL_0291:
    stack0_17__ = &chaseState;
    stack1_3__ = i;
    stack0_18__ = Celeste_Player_ChaserState_get_Item__System_Int32(stack0_17__, stack1_3__);
    stack0_19__ = stack0_18__.Action;
    stack1_3__ = 2;
    if (stack0_19__ != stack1_3__) goto IL_02ef;
    stack0_22__ = NULL;
    frame__.value = (Celeste_SoundSource*)stack0_22__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->loopingSounds;
    stack1_10__ = &chaseState;
    stack2_0__ = i;
    stack1_11__ = Celeste_Player_ChaserState_get_Item__System_Int32(stack1_10__, stack2_0__);
    frame__.stack1_0__ = stack1_11__.Event;
    stack2_9__ = &frame__.value;
    stack0_2__ = System_Collections_Generic_Dictionary_String_SoundSource__TryGetValue__System_String_Celeste_SoundSource_REF(frame__.stack0_4__, frame__.stack1_0__, stack2_9__);
    if (stack0_2__ == false) goto IL_02ef;
    frame__.stack0_15__ = frame__.value;
    stack1_3__ = 1;
    frame__.stack0_15__ = Celeste_SoundSource_Stop__System_Boolean(frame__.stack0_15__, (bool)stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->loopingSounds;
    stack1_10__ = &chaseState;
    stack2_0__ = i;
    stack1_11__ = Celeste_Player_ChaserState_get_Item__System_Int32(stack1_10__, stack2_0__);
    frame__.stack1_0__ = stack1_11__.Event;
    stack0_2__ = System_Collections_Generic_Dictionary_String_SoundSource__Remove__System_String(frame__.stack0_4__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_21__ = frame__.stack0_0__->inactiveLoopingSounds;
    frame__.stack1_12__ = frame__.value;
    System_Collections_Generic_List_SoundSource__Add__Celeste_SoundSource(frame__.stack0_21__, frame__.stack1_12__);
IL_02ef:
    stack0_10__ = i;
    stack1_3__ = 1;
    stack0_10__ = stack0_10__ + stack1_3__;
    i = stack0_10__;
IL_02f3:
    stack0_10__ = i;
    stack1_7__ = chaseState;
    stack1_3__ = stack1_7__.Sounds;
    if (stack0_10__ < stack1_3__) goto IL_019c;
    frame__.stack0_0__ = this__;
    stack1_7__ = chaseState;
    stack1_3__ = stack1_7__.Depth;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_3__);
    frame__.stack0_0__ = this__;
    Celeste_BadelineOldsite_Trail(frame__.stack0_0__);
IL_0311:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Sprite;
    stack0_9__ = &frame__.stack0_3__->Scale;
    stack0_11__ = stack0_9__->X;
    stack1_2__ = 0.0f;
    if (stack0_11__ == stack1_2__) goto IL_0348;
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = frame__.stack0_0__->Hair;
    frame__.stack1_1__ = this__;
    frame__.stack1_6__ = frame__.stack1_1__->Sprite;
    stack1_8__ = &frame__.stack1_6__->Scale;
    stack1_2__ = stack1_8__->X;
    stack1_3__ = System_Math_Sign__System_Single(stack1_2__);
    frame__.stack0_12__->Facing = (Celeste_Facings)stack1_3__;
IL_0348:
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->Hovering;
    if (stack0_2__ == false) goto IL_0386;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->hoveringTimer;
    stack2_1__ = Monocle_Engine_get_DeltaTime();
    stack1_2__ = stack1_2__ + stack2_1__;
    frame__.stack0_0__->hoveringTimer = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Sprite;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->hoveringTimer;
    stack2_1__ = 2.0f;
    stack1_2__ = stack1_2__ * stack2_1__;
    stack1_2__ = Microsoft_Xna_Framework_MathHelper_Sin__System_Single(stack1_2__);
    stack2_1__ = 4.0f;
    stack1_2__ = stack1_2__ * stack2_1__;
    Monocle_GraphicsComponent_set_Y__System_Single((Monocle_GraphicsComponent*)frame__.stack0_3__, stack1_2__);
    goto IL_03b1;
IL_0386:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Sprite;
    frame__.stack1_1__ = this__;
    frame__.stack1_6__ = frame__.stack1_1__->Sprite;
    stack1_2__ = Monocle_GraphicsComponent_get_Y((Monocle_GraphicsComponent*)frame__.stack1_6__);
    stack2_1__ = 0.0f;
    stack3_1__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 4.0f;
    stack3_1__ = stack3_1__ * stack4_0__;
    stack1_2__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_2__, stack2_1__, stack3_1__);
    Monocle_GraphicsComponent_set_Y__System_Single((Monocle_GraphicsComponent*)frame__.stack0_3__, stack1_2__);
IL_03b1:
    frame__.stack0_0__ = this__;
    frame__.stack0_16__ = frame__.stack0_0__->occlude;
    if (frame__.stack0_16__ == NULL) goto IL_03cd;
    frame__.stack0_0__ = this__;
    frame__.stack0_16__ = frame__.stack0_0__->occlude;
    frame__.stack1_1__ = this__;
    stack1_9__ = Monocle_Entity_CollideCheck_Solid_((Monocle_Entity*)frame__.stack1_1__);
    stack2_0__ = 0;
    stack1_3__ = (int32_t)stack1_9__ == (int32_t)stack2_0__;
    frame__.stack0_16__->Visible = (bool)stack1_3__;
IL_03cd:
    if (!(this__->following && !this__->Hovering && !this__->ignorePlayerAnim && this__->player != NULL && !this__->player->_Dead_k__BackingField)) {
        frame__.stack0_0__ = this__;
        Monocle_Entity_Update((Monocle_Entity*)frame__.stack0_0__);
    }
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.BadelineOldsite.Trail()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BadelineOldsite_Trail_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BadelineOldsite* stack0_0__;
    Monocle_Scene* stack0_1__;
} Celeste_BadelineOldsite_Trail_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BadelineOldsite_Trail(Celeste_BadelineOldsite* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    float stack1_0__;
    Microsoft_Xna_Framework_Color stack1_1__;
    float stack2_0__;
    int32_t stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BadelineOldsite_Trail_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    stack1_0__ = 0.1f;
    stack0_2__ = Monocle_Scene_OnInterval__System_Single(frame__.stack0_1__, stack1_0__);
    if (stack0_2__ == false) goto IL_0024;
    frame__.stack0_0__ = this__;
    stack1_1__ = *Celeste_Player_NormalHairColor_REF__;
    stack2_0__ = 1.0f;
    stack3_0__ = 0;
    stack4_0__ = 0;
    Celeste_TrailManager_Add__Monocle_Entity_Microsoft_Xna_Framework_Color_System_Single_System_Boolean_System_Boolean((Monocle_Entity*)frame__.stack0_0__, stack1_1__, stack2_0__, (bool)stack3_0__, (bool)stack4_0__);
IL_0024:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.BadelineOldsite.OnPlayer(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BadelineOldsite_OnPlayer__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* stack0_0__;
    Celeste_PlayerDeadBody* stack0_1__;
    Celeste_Player* stack1_0__;
    Celeste_BadelineOldsite* stack2_0__;
} Celeste_BadelineOldsite_OnPlayer__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BadelineOldsite_OnPlayer__Celeste_Player(Celeste_BadelineOldsite* this__, Celeste_Player* player)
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

    Celeste_BadelineOldsite_OnPlayer__Celeste_Player_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.BadelineOldsite.Die()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BadelineOldsite_Die_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_BadelineOldsite_Die_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BadelineOldsite_Die(Celeste_BadelineOldsite* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BadelineOldsite_Die_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string1188__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.BadelineOldsite.PopIntoExistance(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BadelineOldsite_PopIntoExistance__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Tween* tween;
    Celeste_BadelineOldsite* stack0_0__;
    Celeste_PlayerSprite* stack0_1__;
    Celeste_PlayerHair* stack0_2__;
    Monocle_Tween* stack0_4__;
    Monocle_Ease_Easer* stack1_4__;
    Celeste_BadelineOldsite* stack1_5__;
    System_Action_Tween_* stack1_6__;
    Monocle_Tween* stack1_7__;
} Celeste_BadelineOldsite_PopIntoExistance__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BadelineOldsite_PopIntoExistance__System_Single(Celeste_BadelineOldsite* this__, float duration)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_3__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Color stack1_2__;
    float stack1_3__;
    float stack2_0__;
    intptr_t stack2_1__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BadelineOldsite_PopIntoExistance__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->Visible = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Sprite;
    stack1_1__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    frame__.stack0_1__->Scale = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Sprite;
    stack1_2__ = Microsoft_Xna_Framework_Color_get_Transparent();
    frame__.stack0_1__->Color = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->Hair;
    stack1_0__ = 1;
    frame__.stack0_2__->Visible = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->Hair;
    stack1_3__ = 0.0f;
    frame__.stack0_2__->Alpha = stack1_3__;
    stack0_3__ = 1;
    frame__.stack1_4__ = *Monocle_Ease_CubeIn_REF__;
    stack2_0__ = duration;
    stack3_0__ = 1;
    frame__.stack0_4__ = Monocle_Tween_Create__Monocle_Tween_TweenMode_Monocle_Ease_Easer_System_Single_System_Boolean((Monocle_Tween_TweenMode)stack0_3__, frame__.stack1_4__, stack2_0__, (bool)stack3_0__);
    frame__.tween = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.tween;
    frame__.stack1_5__ = this__;
    stack2_1__ = (intptr_t)Celeste_BadelineOldsite__PopIntoExistance_b__25_0__Monocle_Tween;
    frame__.stack1_6__ = il2c_new_delegate(System_Action_Tween_, (System_Object*)frame__.stack1_5__, stack2_1__);
    frame__.stack0_4__->OnUpdate = frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = frame__.tween;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_7__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.BadelineOldsite.OnGround(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BadelineOldsite_OnGround__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_BadelineOldsite_OnGround__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_BadelineOldsite_OnGround__System_Int32(Celeste_BadelineOldsite* this__, int32_t dist)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BadelineOldsite_OnGround__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string1189__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.BadelineOldsite..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BadelineOldsite__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
} Celeste_BadelineOldsite__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BadelineOldsite__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Color stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BadelineOldsite__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string1190__;
    stack0_1__ = Monocle_Calc_HexToColor__System_String(frame__.stack0_0__);
    Celeste_BadelineOldsite_HairColor = stack0_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.BadelineOldsite.<PopIntoExistance>b__25_0(Monocle.Tween)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BadelineOldsite__PopIntoExistance_b__25_0__Monocle_Tween_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BadelineOldsite* stack0_0__;
    Celeste_PlayerSprite* stack0_1__;
    Celeste_PlayerHair* stack0_2__;
    Monocle_Tween* stack1_2__;
    Monocle_Tween* stack2_0__;
} Celeste_BadelineOldsite__PopIntoExistance_b__25_0__Monocle_Tween_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BadelineOldsite__PopIntoExistance_b__25_0__Monocle_Tween(Celeste_BadelineOldsite* this__, Monocle_Tween* t)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;
    Microsoft_Xna_Framework_Color stack1_1__;
    float stack1_3__;
    float stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BadelineOldsite__PopIntoExistance_b__25_0__Monocle_Tween_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Sprite;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_get_One();
    frame__.stack2_0__ = t;
    stack2_1__ = Monocle_Tween_get_Eased(frame__.stack2_0__);
    stack1_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_0__, stack2_1__);
    frame__.stack0_1__->Scale = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Sprite;
    stack1_1__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack2_0__ = t;
    stack2_1__ = Monocle_Tween_get_Eased(frame__.stack2_0__);
    stack1_1__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack1_1__, stack2_1__);
    frame__.stack0_1__->Color = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->Hair;
    frame__.stack1_2__ = t;
    stack1_3__ = Monocle_Tween_get_Eased(frame__.stack1_2__);
    frame__.stack0_2__->Alpha = stack1_3__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
/* Port (PSP) perf: while the Old Site Badeline is actively chasing the player, draw her as
 * a purple disc instead of updating/rendering another PlayerSprite + PlayerHair (hair
 * simulation and outlined hair segments were one of the heaviest things on screen). Any
 * other state (intro/dialogue, hovering/laughing at the player's death, stop at the room
 * exit) keeps the normal animated sprite. */
static inline int cel_badeline_circle_mode(Celeste_BadelineOldsite* b)
{
    return b != NULL && b->following && !b->Hovering && !b->ignorePlayerAnim &&
           b->player != NULL && !b->player->_Dead_k__BackingField;
}
static void cel_badeline_oldsite_render(void* obj)
{
    Celeste_BadelineOldsite* b = (Celeste_BadelineOldsite*)obj;
    if (cel_badeline_circle_mode(b)) {
        extern void mgrt_sb_draw_disc(float cx, float cy, float radius, uint32_t color);
        mgrt_sb_draw_disc(b->Position.X, b->Position.Y - 8.0f, 10.0f, 0xFFB53F9Bu);
        return;
    }
    Monocle_Entity_Render((Monocle_Entity*)obj);
}

Celeste_BadelineOldsite_VTABLE_DECL__ Celeste_BadelineOldsite_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_BadelineOldsite_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))cel_badeline_oldsite_render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_BadelineOldsite_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_BadelineOldsite_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BadelineOldsite, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_BadelineOldsite_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BadelineOldsite, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_BadelineOldsite, "Celeste.BadelineOldsite", IL2C_TYPE_REFERENCE, sizeof(Celeste_BadelineOldsite), Monocle_Entity, 6, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BadelineOldsite, Sprite)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BadelineOldsite, Hair)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BadelineOldsite, occlude)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BadelineOldsite, player)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BadelineOldsite, loopingSounds)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BadelineOldsite, inactiveLoopingSounds)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BadelineOldsite, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BadelineOldsite, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.BadelineOldsite

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BadelineOldsite.<>c__DisplayClass19_0

extern /* public sealed */ void Celeste_BadelineOldsite___c__DisplayClass19_0__ctor(Celeste_BadelineOldsite___c__DisplayClass19_0* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.BadelineOldsite.<>c__DisplayClass19_0

///////////////////////////////////////
// [3] Celeste.BadelineOldsite.<>c__DisplayClass19_0..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BadelineOldsite___c__DisplayClass19_0__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BadelineOldsite___c__DisplayClass19_0* stack0_0__;
} Celeste_BadelineOldsite___c__DisplayClass19_0__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BadelineOldsite___c__DisplayClass19_0__ctor(Celeste_BadelineOldsite___c__DisplayClass19_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BadelineOldsite___c__DisplayClass19_0__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.BadelineOldsite.<>c__DisplayClass19_0.<TweenToPlayer>b__0(Monocle.Tween)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BadelineOldsite___c__DisplayClass19_0__TweenToPlayer_b__0__Monocle_Tween_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BadelineOldsite___c__DisplayClass19_0* stack0_0__;
    Celeste_BadelineOldsite* stack0_1__;
    Celeste_PlayerSprite* stack0_4__;
    Celeste_BadelineOldsite___c__DisplayClass19_0* stack1_0__;
    Celeste_BadelineOldsite* stack1_4__;
    Celeste_PlayerSprite* stack1_5__;
    Celeste_BadelineOldsite___c__DisplayClass19_0* stack2_0__;
    Monocle_Tween* stack3_0__;
    Celeste_BadelineOldsite___c__DisplayClass19_0* stack3_2__;
} Celeste_BadelineOldsite___c__DisplayClass19_0__TweenToPlayer_b__0__Monocle_Tween_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BadelineOldsite___c__DisplayClass19_0__TweenToPlayer_b__0__Monocle_Tween(Celeste_BadelineOldsite___c__DisplayClass19_0* this__, Monocle_Tween* t)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_2__;
    float stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2* stack1_2__;
    float stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    Microsoft_Xna_Framework_Vector2* stack2_2__;
    float stack2_3__;
    int32_t stack2_4__;
    float stack3_1__;
    Microsoft_Xna_Framework_Vector2* stack3_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BadelineOldsite___c__DisplayClass19_0__TweenToPlayer_b__0__Monocle_Tween_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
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
    stack1_1__ = Microsoft_Xna_Framework_Vector2_Lerp__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack1_1__, stack2_1__, stack3_1__);
    frame__.stack0_1__->Position = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_2__ = &frame__.stack0_0__->to;
    stack0_3__ = stack0_2__->X;
    frame__.stack1_0__ = this__;
    stack1_2__ = &frame__.stack1_0__->from;
    stack1_3__ = stack1_2__->X;
    if (stack0_3__ == stack1_3__) goto IL_0087;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack0_4__ = frame__.stack0_1__->Sprite;
    stack0_2__ = &frame__.stack0_4__->Scale;
    frame__.stack1_0__ = this__;
    frame__.stack1_4__ = frame__.stack1_0__->__4__this;
    frame__.stack1_5__ = frame__.stack1_4__->Sprite;
    stack1_2__ = &frame__.stack1_5__->Scale;
    stack1_3__ = stack1_2__->X;
    stack1_3__ = System_Math_Abs__System_Single(stack1_3__);
    frame__.stack2_0__ = this__;
    stack2_2__ = &frame__.stack2_0__->to;
    stack2_3__ = stack2_2__->X;
    frame__.stack3_2__ = this__;
    stack3_3__ = &frame__.stack3_2__->from;
    stack3_1__ = stack3_3__->X;
    stack2_3__ = stack2_3__ - stack3_1__;
    stack2_4__ = System_Math_Sign__System_Single(stack2_3__);
    stack2_3__ = (float)stack2_4__;
    stack1_3__ = stack1_3__ * stack2_3__;
    stack0_2__->X = stack1_3__;
IL_0087:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    Celeste_BadelineOldsite_Trail(frame__.stack0_1__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_BadelineOldsite___c__DisplayClass19_0, "Celeste.BadelineOldsite+<>c__DisplayClass19_0", IL2C_TYPE_REFERENCE, sizeof(Celeste_BadelineOldsite___c__DisplayClass19_0), System_Object, 3, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BadelineOldsite___c__DisplayClass19_0, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_BadelineOldsite___c__DisplayClass19_0, Microsoft_Xna_Framework_Vector2, from)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_BadelineOldsite___c__DisplayClass19_0, Microsoft_Xna_Framework_Vector2, to)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.BadelineOldsite

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BadelineOldsite.<StartChasingRoutine>d__18

extern /* public sealed */ void Celeste_BadelineOldsite__StartChasingRoutine_d__18__ctor__System_Int32(Celeste_BadelineOldsite__StartChasingRoutine_d__18* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_BadelineOldsite__StartChasingRoutine_d__18_System_IDisposable_Dispose(Celeste_BadelineOldsite__StartChasingRoutine_d__18* this__);
extern /* private sealed */ System_Object* Celeste_BadelineOldsite__StartChasingRoutine_d__18_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_BadelineOldsite__StartChasingRoutine_d__18* this__);
extern /* private sealed */ void Celeste_BadelineOldsite__StartChasingRoutine_d__18_System_Collections_IEnumerator_Reset(Celeste_BadelineOldsite__StartChasingRoutine_d__18* this__);
extern /* private sealed */ System_Object* Celeste_BadelineOldsite__StartChasingRoutine_d__18_System_Collections_IEnumerator_get_Current(Celeste_BadelineOldsite__StartChasingRoutine_d__18* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.BadelineOldsite.<StartChasingRoutine>d__18

///////////////////////////////////////
// [3] Celeste.BadelineOldsite.<StartChasingRoutine>d__18..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BadelineOldsite__StartChasingRoutine_d__18__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BadelineOldsite__StartChasingRoutine_d__18* stack0_0__;
} Celeste_BadelineOldsite__StartChasingRoutine_d__18__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BadelineOldsite__StartChasingRoutine_d__18__ctor__System_Int32(Celeste_BadelineOldsite__StartChasingRoutine_d__18* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BadelineOldsite__StartChasingRoutine_d__18__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.BadelineOldsite.<StartChasingRoutine>d__18.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_BadelineOldsite__StartChasingRoutine_d__18_System_IDisposable_Dispose(Celeste_BadelineOldsite__StartChasingRoutine_d__18* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.BadelineOldsite.<StartChasingRoutine>d__18.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BadelineOldsite__StartChasingRoutine_d__18_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BadelineOldsite* local1__;
    Celeste_Player* local2__;
    Celeste_LightOcclude* local3__;
    Celeste_BadelineOldsite__StartChasingRoutine_d__18* stack0_0__;
    Celeste_BadelineOldsite* stack0_2__;
    Celeste_Player* stack0_3__;
    Celeste_PlayerSprite* stack0_5__;
    Celeste_PlayerHair* stack0_6__;
    Celeste_Level* stack0_7__;
    Celeste_Session* stack0_8__;
    Celeste_AudioState* stack0_11__;
    Celeste_AudioTrackState* stack0_12__;
    System_String* stack0_13__;
    Celeste_BadelineOldsite* stack1_1__;
    Monocle_Scene* stack1_2__;
    Monocle_Tracker* stack1_3__;
    Celeste_Player* stack1_4__;
    il2c_boxedtype(System_Single)* stack1_7__;
    System_String* stack1_8__;
    System_Collections_IEnumerator* stack1_9__;
    Celeste_LightOcclude* stack1_10__;
    Monocle_Coroutine* stack1_11__;
    Celeste_Player* stack2_0__;
    Celeste_BadelineOldsite__StartChasingRoutine_d__18* stack2_2__;
    Celeste_LightOcclude* stack2_5__;
    Celeste_LightOcclude* stack3_1__;
} Celeste_BadelineOldsite__StartChasingRoutine_d__18_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_BadelineOldsite__StartChasingRoutine_d__18_MoveNext(Celeste_BadelineOldsite__StartChasingRoutine_d__18* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_4__;
    Celeste_AreaKey* stack0_9__;
    Celeste_AreaMode stack0_10__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    float stack1_6__;
    untyped_ptr stack1_12__;
    int32_t stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    float stack2_4__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BadelineOldsite__StartChasingRoutine_d__18_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 26 };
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
    if ((uint32_t)stack0_1__ == 2u) goto IL_00a0;
    if ((uint32_t)stack0_1__ == 3u) goto IL_0146;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0026:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->Hovering = (bool)stack1_0__;
    goto IL_004d;
IL_0036:
    frame__.stack0_0__ = this__;
    stack1_12__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_12__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0046:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_004d:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack1_3__ = Monocle_Scene_get_Tracker(frame__.stack1_2__);
    frame__.stack1_4__ = Monocle_Tracker_GetEntity_Player_(frame__.stack1_3__);
    frame__.stack2_0__ = frame__.stack1_4__;
    frame__.local2__ = frame__.stack2_0__;
    frame__.stack0_2__->player = frame__.stack1_4__;
    frame__.stack0_3__ = frame__.local2__;
    if (frame__.stack0_3__ == NULL) goto IL_0036;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack0_4__ = frame__.stack0_3__->JustRespawned;
    if (stack0_4__ != false) goto IL_0036;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_4__ = frame__.stack1_1__->player;
    stack1_5__ = frame__.stack1_4__->Position;
    frame__.stack0_0__->_to_5__2 = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_6__ = frame__.stack1_1__->followBehindIndexDelay;
    frame__.stack1_7__ = il2c_box(&stack1_6__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00a0:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack0_4__ = frame__.stack0_2__->Visible;
    if (stack0_4__ != false) goto IL_00ba;
    frame__.stack0_2__ = frame__.local1__;
    stack1_6__ = 0.5f;
    Celeste_BadelineOldsite_PopIntoExistance__System_Single(frame__.stack0_2__, stack1_6__);
IL_00ba:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->Sprite;
    frame__.stack1_8__ = Scan_string1155__;
    stack2_1__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_5__, frame__.stack1_8__, (bool)stack2_1__, (bool)stack3_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->Hair;
    stack1_0__ = 1;
    frame__.stack0_6__->Visible = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->Hovering = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->level;
    frame__.stack0_8__ = frame__.stack0_7__->Session;
    stack0_9__ = &frame__.stack0_8__->Area;
    stack0_10__ = stack0_9__->Mode;
    if (stack0_10__ != 0) goto IL_012b;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->level;
    frame__.stack0_8__ = frame__.stack0_7__->Session;
    frame__.stack0_11__ = frame__.stack0_8__->Audio;
    frame__.stack0_12__ = frame__.stack0_11__->Music;
    frame__.stack1_8__ = Scan_string1191__;
    Celeste_AudioTrackState_set_Event__System_String(frame__.stack0_12__, frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->level;
    frame__.stack0_8__ = frame__.stack0_7__->Session;
    frame__.stack0_11__ = frame__.stack0_8__->Audio;
    stack1_0__ = 0;
    Celeste_AudioState_Apply__System_Boolean(frame__.stack0_11__, (bool)stack1_0__);
IL_012b:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack2_2__ = this__;
    stack2_3__ = frame__.stack2_2__->_to_5__2;
    frame__.stack1_9__ = Celeste_BadelineOldsite_TweenToPlayer__Microsoft_Xna_Framework_Vector2(frame__.stack1_1__, stack2_3__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_9__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0146:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->Collidable = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->following = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    stack2_4__ = 1.0f;
    frame__.stack2_5__ = il2c_get_uninitialized_object(Celeste_LightOcclude);
    Celeste_LightOcclude__ctor__System_Single(frame__.stack2_5__, stack2_4__);
    frame__.stack3_1__ = frame__.stack2_5__;
    frame__.local3__ = frame__.stack3_1__;
    frame__.stack1_1__->occlude = frame__.stack2_5__;
    frame__.stack1_10__ = frame__.local3__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_10__);
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->level;
    frame__.stack0_8__ = frame__.stack0_7__->Session;
    frame__.stack0_13__ = frame__.stack0_8__->Level;
    frame__.stack1_8__ = Scan_string241__;
    stack0_4__ = System_String_op_Equality__System_String_System_String(frame__.stack0_13__, frame__.stack1_8__);
    if (stack0_4__ == false) goto IL_01a2;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_9__ = Celeste_BadelineOldsite_StopChasing(frame__.stack1_1__);
    stack2_1__ = 1;
    frame__.stack1_11__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_11__, frame__.stack1_9__, (bool)stack2_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_11__);
IL_01a2:
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.BadelineOldsite.<StartChasingRoutine>d__18.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BadelineOldsite__StartChasingRoutine_d__18_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BadelineOldsite__StartChasingRoutine_d__18* stack0_0__;
    System_Object* stack0_1__;
} Celeste_BadelineOldsite__StartChasingRoutine_d__18_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_BadelineOldsite__StartChasingRoutine_d__18_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_BadelineOldsite__StartChasingRoutine_d__18* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BadelineOldsite__StartChasingRoutine_d__18_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.BadelineOldsite.<StartChasingRoutine>d__18.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BadelineOldsite__StartChasingRoutine_d__18_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_BadelineOldsite__StartChasingRoutine_d__18_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BadelineOldsite__StartChasingRoutine_d__18_System_Collections_IEnumerator_Reset(Celeste_BadelineOldsite__StartChasingRoutine_d__18* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BadelineOldsite__StartChasingRoutine_d__18_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.BadelineOldsite.<StartChasingRoutine>d__18.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BadelineOldsite__StartChasingRoutine_d__18_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BadelineOldsite__StartChasingRoutine_d__18* stack0_0__;
    System_Object* stack0_1__;
} Celeste_BadelineOldsite__StartChasingRoutine_d__18_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_BadelineOldsite__StartChasingRoutine_d__18_System_Collections_IEnumerator_get_Current(Celeste_BadelineOldsite__StartChasingRoutine_d__18* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BadelineOldsite__StartChasingRoutine_d__18_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_BadelineOldsite__StartChasingRoutine_d__18_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BadelineOldsite__StartChasingRoutine_d__18, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_BadelineOldsite__StartChasingRoutine_d__18_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_BadelineOldsite__StartChasingRoutine_d__18_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BadelineOldsite__StartChasingRoutine_d__18, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_BadelineOldsite__StartChasingRoutine_d__18_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_BadelineOldsite__StartChasingRoutine_d__18_MoveNext,
    .Reset = (void (*)(void*))Celeste_BadelineOldsite__StartChasingRoutine_d__18_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_BadelineOldsite__StartChasingRoutine_d__18_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BadelineOldsite__StartChasingRoutine_d__18, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_BadelineOldsite__StartChasingRoutine_d__18_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_BadelineOldsite__StartChasingRoutine_d__18, "Celeste.BadelineOldsite+<StartChasingRoutine>d__18", IL2C_TYPE_REFERENCE, sizeof(Celeste_BadelineOldsite__StartChasingRoutine_d__18), System_Object, 4, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BadelineOldsite__StartChasingRoutine_d__18, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BadelineOldsite__StartChasingRoutine_d__18, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BadelineOldsite__StartChasingRoutine_d__18, level)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_BadelineOldsite__StartChasingRoutine_d__18, Microsoft_Xna_Framework_Vector2, _to_5__2)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BadelineOldsite__StartChasingRoutine_d__18, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BadelineOldsite__StartChasingRoutine_d__18, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BadelineOldsite__StartChasingRoutine_d__18, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.BadelineOldsite

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BadelineOldsite.<StopChasing>d__20

extern /* public sealed */ void Celeste_BadelineOldsite__StopChasing_d__20__ctor__System_Int32(Celeste_BadelineOldsite__StopChasing_d__20* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_BadelineOldsite__StopChasing_d__20_System_IDisposable_Dispose(Celeste_BadelineOldsite__StopChasing_d__20* this__);
extern /* private sealed */ System_Object* Celeste_BadelineOldsite__StopChasing_d__20_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_BadelineOldsite__StopChasing_d__20* this__);
extern /* private sealed */ void Celeste_BadelineOldsite__StopChasing_d__20_System_Collections_IEnumerator_Reset(Celeste_BadelineOldsite__StopChasing_d__20* this__);
extern /* private sealed */ System_Object* Celeste_BadelineOldsite__StopChasing_d__20_System_Collections_IEnumerator_get_Current(Celeste_BadelineOldsite__StopChasing_d__20* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.BadelineOldsite.<StopChasing>d__20

///////////////////////////////////////
// [3] Celeste.BadelineOldsite.<StopChasing>d__20..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BadelineOldsite__StopChasing_d__20__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BadelineOldsite__StopChasing_d__20* stack0_0__;
} Celeste_BadelineOldsite__StopChasing_d__20__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BadelineOldsite__StopChasing_d__20__ctor__System_Int32(Celeste_BadelineOldsite__StopChasing_d__20* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BadelineOldsite__StopChasing_d__20__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.BadelineOldsite.<StopChasing>d__20.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_BadelineOldsite__StopChasing_d__20_System_IDisposable_Dispose(Celeste_BadelineOldsite__StopChasing_d__20* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.BadelineOldsite.<StopChasing>d__20.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BadelineOldsite__StopChasing_d__20_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BadelineOldsite* local1__;
    Celeste_BadelineOldsite__StopChasing_d__20* stack0_0__;
    Celeste_BadelineOldsite* stack0_2__;
    Celeste_PlayerSprite* stack0_4__;
    System_String* stack0_6__;
    FMOD_Studio_EventInstance* stack0_7__;
    Celeste_Level* stack0_8__;
    Celeste_DisplacementRenderer* stack0_9__;
    Celeste_DisplacementRenderer_Burst* stack0_10__;
    Monocle_ParticleSystem* stack0_11__;
    Celeste_BadelineOldsite* stack1_1__;
    Celeste_Level* stack1_2__;
    Celeste_BadelineOldsite__StopChasing_d__20* stack1_3__;
    System_String* stack1_6__;
    il2c_boxedtype(System_Single)* stack1_7__;
    Monocle_ParticleType* stack1_9__;
    Celeste_BadelineOldsite* stack3_2__;
} Celeste_BadelineOldsite__StopChasing_d__20_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_BadelineOldsite__StopChasing_d__20_MoveNext(Celeste_BadelineOldsite__StopChasing_d__20* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_3__;
    Microsoft_Xna_Framework_Vector2* stack0_5__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Rectangle stack1_4__;
    float stack1_5__;
    Microsoft_Xna_Framework_Vector2 stack1_8__;
    untyped_ptr stack1_10__;
    int32_t stack2_0__;
    float stack2_1__;
    int32_t stack3_0__;
    float stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack3_3__;
    float stack4_0__;
    Microsoft_Xna_Framework_Vector2 stack4_1__;
    float stack5_0__;
    untyped_ptr stack6_0__;
    untyped_ptr stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BadelineOldsite__StopChasing_d__20_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 17 };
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
    if ((uint32_t)stack0_1__ == 1u) goto IL_0085;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0130;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0022:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack0_0__->_level_5__2 = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack1_2__ = frame__.stack1_3__->_level_5__2;
    stack1_4__ = Celeste_Level_get_Bounds(frame__.stack1_2__);
    stack1_0__ = stack1_4__.X;
    stack2_0__ = 148;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack0_0__->_boundsRight_5__3 = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack1_2__ = frame__.stack1_3__->_level_5__2;
    stack1_4__ = Celeste_Level_get_Bounds(frame__.stack1_2__);
    stack1_0__ = stack1_4__.Y;
    stack2_0__ = 168;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack2_0__ = 184;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack0_0__->_boundsBottom_5__4 = stack1_0__;
    goto IL_00c4;
IL_0075:
    frame__.stack0_0__ = this__;
    stack1_10__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_10__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0085:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack0_3__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_3__ = this__;
    stack1_0__ = frame__.stack1_3__->_boundsRight_5__3;
    stack1_5__ = (float)stack1_0__;
    if (!(stack0_3__ > stack1_5__)) goto IL_00a8;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = this__;
    stack1_0__ = frame__.stack1_3__->_boundsRight_5__3;
    stack1_5__ = (float)stack1_0__;
    Monocle_Entity_set_X__System_Single((Monocle_Entity*)frame__.stack0_2__, stack1_5__);
IL_00a8:
    frame__.stack0_2__ = frame__.local1__;
    stack0_3__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_3__ = this__;
    stack1_0__ = frame__.stack1_3__->_boundsBottom_5__4;
    stack1_5__ = (float)stack1_0__;
    if (!(stack0_3__ > stack1_5__)) goto IL_00c4;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = this__;
    stack1_0__ = frame__.stack1_3__->_boundsBottom_5__4;
    stack1_5__ = (float)stack1_0__;
    Monocle_Entity_set_Y__System_Single((Monocle_Entity*)frame__.stack0_2__, stack1_5__);
IL_00c4:
    frame__.stack0_2__ = frame__.local1__;
    stack0_3__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_3__ = this__;
    stack1_0__ = frame__.stack1_3__->_boundsRight_5__3;
    stack1_5__ = (float)stack1_0__;
    if (stack0_3__ != stack1_5__) goto IL_0075;
    frame__.stack0_2__ = frame__.local1__;
    stack0_3__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_3__ = this__;
    stack1_0__ = frame__.stack1_3__->_boundsBottom_5__4;
    stack1_5__ = (float)stack1_0__;
    if (stack0_3__ != stack1_5__) goto IL_0075;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->following = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->ignorePlayerAnim = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->Sprite;
    frame__.stack1_6__ = Scan_string1153__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_4__, frame__.stack1_6__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->Sprite;
    stack0_5__ = &frame__.stack0_4__->Scale;
    stack1_5__ = 1.0f;
    stack0_5__->X = stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_5__ = 1.0f;
    frame__.stack1_7__ = il2c_box(&stack1_5__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0130:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_6__ = Scan_string1179__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_8__ = frame__.stack1_1__->Position;
    frame__.stack0_7__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_6__, stack1_8__);
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->_level_5__2;
    frame__.stack0_9__ = frame__.stack0_8__->Displacement;
    frame__.stack1_1__ = frame__.local1__;
    stack1_8__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_1__);
    stack2_1__ = 0.5f;
    stack3_1__ = 24.0f;
    stack4_0__ = 96.0f;
    stack5_0__ = 0.4f;
    stack6_0__ = NULL;
    stack7_0__ = NULL;
    frame__.stack0_10__ = Celeste_DisplacementRenderer_AddBurst__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Single_System_Single_Monocle_Ease_Easer_Monocle_Ease_Easer(frame__.stack0_9__, stack1_8__, stack2_1__, stack3_1__, stack4_0__, stack5_0__, (Monocle_Ease_Easer*)stack6_0__, (Monocle_Ease_Easer*)stack7_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->_level_5__2;
    frame__.stack0_11__ = frame__.stack0_8__->Particles;
    frame__.stack1_9__ = *Celeste_BadelineOldsite_P_Vanish_REF__;
    stack2_0__ = 12;
    frame__.stack3_2__ = frame__.local1__;
    stack3_3__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack3_2__);
    stack4_1__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack5_0__ = 6.0f;
    stack4_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack4_1__, stack5_0__);
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack0_11__, frame__.stack1_9__, stack2_0__, stack3_3__, stack4_1__);
    frame__.stack0_2__ = frame__.local1__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_2__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.BadelineOldsite.<StopChasing>d__20.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BadelineOldsite__StopChasing_d__20_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BadelineOldsite__StopChasing_d__20* stack0_0__;
    System_Object* stack0_1__;
} Celeste_BadelineOldsite__StopChasing_d__20_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_BadelineOldsite__StopChasing_d__20_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_BadelineOldsite__StopChasing_d__20* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BadelineOldsite__StopChasing_d__20_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.BadelineOldsite.<StopChasing>d__20.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BadelineOldsite__StopChasing_d__20_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_BadelineOldsite__StopChasing_d__20_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BadelineOldsite__StopChasing_d__20_System_Collections_IEnumerator_Reset(Celeste_BadelineOldsite__StopChasing_d__20* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BadelineOldsite__StopChasing_d__20_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.BadelineOldsite.<StopChasing>d__20.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BadelineOldsite__StopChasing_d__20_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BadelineOldsite__StopChasing_d__20* stack0_0__;
    System_Object* stack0_1__;
} Celeste_BadelineOldsite__StopChasing_d__20_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_BadelineOldsite__StopChasing_d__20_System_Collections_IEnumerator_get_Current(Celeste_BadelineOldsite__StopChasing_d__20* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BadelineOldsite__StopChasing_d__20_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_BadelineOldsite__StopChasing_d__20_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BadelineOldsite__StopChasing_d__20, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_BadelineOldsite__StopChasing_d__20_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_BadelineOldsite__StopChasing_d__20_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BadelineOldsite__StopChasing_d__20, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_BadelineOldsite__StopChasing_d__20_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_BadelineOldsite__StopChasing_d__20_MoveNext,
    .Reset = (void (*)(void*))Celeste_BadelineOldsite__StopChasing_d__20_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_BadelineOldsite__StopChasing_d__20_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BadelineOldsite__StopChasing_d__20, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_BadelineOldsite__StopChasing_d__20_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_BadelineOldsite__StopChasing_d__20, "Celeste.BadelineOldsite+<StopChasing>d__20", IL2C_TYPE_REFERENCE, sizeof(Celeste_BadelineOldsite__StopChasing_d__20), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BadelineOldsite__StopChasing_d__20, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BadelineOldsite__StopChasing_d__20, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BadelineOldsite__StopChasing_d__20, _level_5__2)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BadelineOldsite__StopChasing_d__20, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BadelineOldsite__StopChasing_d__20, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BadelineOldsite__StopChasing_d__20, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.BadelineOldsite

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BadelineOldsite.<TweenToPlayer>d__19

extern /* public sealed */ void Celeste_BadelineOldsite__TweenToPlayer_d__19__ctor__System_Int32(Celeste_BadelineOldsite__TweenToPlayer_d__19* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_BadelineOldsite__TweenToPlayer_d__19_System_IDisposable_Dispose(Celeste_BadelineOldsite__TweenToPlayer_d__19* this__);
extern /* private sealed */ System_Object* Celeste_BadelineOldsite__TweenToPlayer_d__19_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_BadelineOldsite__TweenToPlayer_d__19* this__);
extern /* private sealed */ void Celeste_BadelineOldsite__TweenToPlayer_d__19_System_Collections_IEnumerator_Reset(Celeste_BadelineOldsite__TweenToPlayer_d__19* this__);
extern /* private sealed */ System_Object* Celeste_BadelineOldsite__TweenToPlayer_d__19_System_Collections_IEnumerator_get_Current(Celeste_BadelineOldsite__TweenToPlayer_d__19* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.BadelineOldsite.<TweenToPlayer>d__19

///////////////////////////////////////
// [3] Celeste.BadelineOldsite.<TweenToPlayer>d__19..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BadelineOldsite__TweenToPlayer_d__19__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BadelineOldsite__TweenToPlayer_d__19* stack0_0__;
} Celeste_BadelineOldsite__TweenToPlayer_d__19__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BadelineOldsite__TweenToPlayer_d__19__ctor__System_Int32(Celeste_BadelineOldsite__TweenToPlayer_d__19* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BadelineOldsite__TweenToPlayer_d__19__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.BadelineOldsite.<TweenToPlayer>d__19.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_BadelineOldsite__TweenToPlayer_d__19_System_IDisposable_Dispose(Celeste_BadelineOldsite__TweenToPlayer_d__19* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.BadelineOldsite.<TweenToPlayer>d__19.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BadelineOldsite__TweenToPlayer_d__19_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BadelineOldsite* local1__;
    Celeste_BadelineOldsite___c__DisplayClass19_0* CS___8__locals0;
    Monocle_Tween* tween;
    Celeste_BadelineOldsite__TweenToPlayer_d__19* stack0_0__;
    Celeste_BadelineOldsite* stack0_2__;
    Celeste_BadelineOldsite___c__DisplayClass19_0* stack0_3__;
    System_String* stack0_4__;
    FMOD_Studio_EventInstance* stack0_5__;
    Monocle_Tween* stack0_6__;
    Celeste_BadelineOldsite__TweenToPlayer_d__19* stack1_1__;
    Celeste_BadelineOldsite* stack1_2__;
    Monocle_Ease_Easer* stack1_4__;
    Celeste_BadelineOldsite___c__DisplayClass19_0* stack1_5__;
    System_Action_Tween_* stack1_6__;
    Monocle_Tween* stack1_7__;
    il2c_boxedtype(System_Single)* stack1_9__;
    System_String* stack2_0__;
    Celeste_BadelineOldsite* stack2_1__;
    Celeste_BadelineOldsite* stack3_0__;
} Celeste_BadelineOldsite__TweenToPlayer_d__19_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_BadelineOldsite__TweenToPlayer_d__19_MoveNext(Celeste_BadelineOldsite__TweenToPlayer_d__19* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    float stack1_8__;
    float stack2_2__;
    intptr_t stack2_3__;
    int32_t stack3_1__;
    float stack3_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BadelineOldsite__TweenToPlayer_d__19_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 19 };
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
    if (stack0_1__ == 0) goto IL_001a;
    stack0_1__ = local0__;
    stack1_0__ = 1;
    if (stack0_1__ == stack1_0__) goto IL_00b4;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_001a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_3__ = il2c_get_uninitialized_object(Celeste_BadelineOldsite___c__DisplayClass19_0);
    Celeste_BadelineOldsite___c__DisplayClass19_0__ctor(frame__.stack0_3__);
    frame__.CS___8__locals0 = frame__.stack0_3__;
    frame__.stack0_3__ = frame__.CS___8__locals0;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->__4__this;
    frame__.stack0_3__->__4__this = frame__.stack1_2__;
    frame__.stack0_3__ = frame__.CS___8__locals0;
    frame__.stack1_1__ = this__;
    stack1_3__ = frame__.stack1_1__->to;
    frame__.stack0_3__->to = stack1_3__;
    frame__.stack0_4__ = Scan_string1192__;
    frame__.stack1_2__ = frame__.local1__;
    stack1_3__ = frame__.stack1_2__->Position;
    frame__.stack2_0__ = Scan_string1187__;
    frame__.stack3_0__ = frame__.local1__;
    stack3_1__ = frame__.stack3_0__->index;
    stack3_2__ = (float)stack3_1__;
    frame__.stack0_5__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2_System_String_System_Single(frame__.stack0_4__, stack1_3__, frame__.stack2_0__, stack3_2__);
    frame__.stack0_3__ = frame__.CS___8__locals0;
    frame__.stack1_2__ = frame__.local1__;
    stack1_3__ = frame__.stack1_2__->Position;
    frame__.stack0_3__->from = stack1_3__;
    stack0_1__ = 1;
    frame__.stack1_4__ = *Monocle_Ease_CubeIn_REF__;
    frame__.stack2_1__ = frame__.local1__;
    stack2_2__ = frame__.stack2_1__->followBehindTime;
    stack3_2__ = 0.1f;
    stack2_2__ = stack2_2__ - stack3_2__;
    stack3_1__ = 1;
    frame__.stack0_6__ = Monocle_Tween_Create__Monocle_Tween_TweenMode_Monocle_Ease_Easer_System_Single_System_Boolean((Monocle_Tween_TweenMode)stack0_1__, frame__.stack1_4__, stack2_2__, (bool)stack3_1__);
    frame__.tween = frame__.stack0_6__;
    frame__.stack0_6__ = frame__.tween;
    frame__.stack1_5__ = frame__.CS___8__locals0;
    stack2_3__ = (intptr_t)Celeste_BadelineOldsite___c__DisplayClass19_0__TweenToPlayer_b__0__Monocle_Tween;
    frame__.stack1_6__ = il2c_new_delegate(System_Action_Tween_, (System_Object*)frame__.stack1_5__, stack2_3__);
    frame__.stack0_6__->OnUpdate = frame__.stack1_6__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_7__ = frame__.tween;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_7__);
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = frame__.tween;
    stack1_8__ = Monocle_Tween_get_Duration(frame__.stack1_7__);
    frame__.stack1_9__ = il2c_box(&stack1_8__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_9__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00b4:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.BadelineOldsite.<TweenToPlayer>d__19.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BadelineOldsite__TweenToPlayer_d__19_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BadelineOldsite__TweenToPlayer_d__19* stack0_0__;
    System_Object* stack0_1__;
} Celeste_BadelineOldsite__TweenToPlayer_d__19_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_BadelineOldsite__TweenToPlayer_d__19_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_BadelineOldsite__TweenToPlayer_d__19* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BadelineOldsite__TweenToPlayer_d__19_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.BadelineOldsite.<TweenToPlayer>d__19.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BadelineOldsite__TweenToPlayer_d__19_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_BadelineOldsite__TweenToPlayer_d__19_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BadelineOldsite__TweenToPlayer_d__19_System_Collections_IEnumerator_Reset(Celeste_BadelineOldsite__TweenToPlayer_d__19* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BadelineOldsite__TweenToPlayer_d__19_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.BadelineOldsite.<TweenToPlayer>d__19.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BadelineOldsite__TweenToPlayer_d__19_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BadelineOldsite__TweenToPlayer_d__19* stack0_0__;
    System_Object* stack0_1__;
} Celeste_BadelineOldsite__TweenToPlayer_d__19_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_BadelineOldsite__TweenToPlayer_d__19_System_Collections_IEnumerator_get_Current(Celeste_BadelineOldsite__TweenToPlayer_d__19* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BadelineOldsite__TweenToPlayer_d__19_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_BadelineOldsite__TweenToPlayer_d__19_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BadelineOldsite__TweenToPlayer_d__19, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_BadelineOldsite__TweenToPlayer_d__19_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_BadelineOldsite__TweenToPlayer_d__19_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BadelineOldsite__TweenToPlayer_d__19, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_BadelineOldsite__TweenToPlayer_d__19_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_BadelineOldsite__TweenToPlayer_d__19_MoveNext,
    .Reset = (void (*)(void*))Celeste_BadelineOldsite__TweenToPlayer_d__19_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_BadelineOldsite__TweenToPlayer_d__19_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_BadelineOldsite__TweenToPlayer_d__19, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_BadelineOldsite__TweenToPlayer_d__19_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_BadelineOldsite__TweenToPlayer_d__19, "Celeste.BadelineOldsite+<TweenToPlayer>d__19", IL2C_TYPE_REFERENCE, sizeof(Celeste_BadelineOldsite__TweenToPlayer_d__19), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BadelineOldsite__TweenToPlayer_d__19, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BadelineOldsite__TweenToPlayer_d__19, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_BadelineOldsite__TweenToPlayer_d__19, Microsoft_Xna_Framework_Vector2, to)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BadelineOldsite__TweenToPlayer_d__19, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BadelineOldsite__TweenToPlayer_d__19, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_BadelineOldsite__TweenToPlayer_d__19, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
