// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.NPC04_Granny

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.NPC04_Granny

extern System_String** Celeste_NPC04_Granny_talkedFlagA_HANDLER__(void);
/* private const */ #define Celeste_NPC04_Granny_talkedFlagA_REF__ (Celeste_NPC04_Granny_talkedFlagA_HANDLER__())

extern System_String** Celeste_NPC04_Granny_talkedFlagB_HANDLER__(void);
/* private const */ #define Celeste_NPC04_Granny_talkedFlagB_REF__ (Celeste_NPC04_Granny_talkedFlagB_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NPC04_Granny

extern /* private */ void Celeste_NPC04_Granny_OnTalk__Celeste_Player(Celeste_NPC04_Granny* this__, Celeste_Player* player);
extern /* private */ System_Collections_IEnumerator* Celeste_NPC04_Granny_TalkRoutine__Celeste_Player(Celeste_NPC04_Granny* this__, Celeste_Player* player);
extern /* private */ void Celeste_NPC04_Granny_TalkEnd__Celeste_Level(Celeste_NPC04_Granny* this__, Celeste_Level* level);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_NPC04_Granny_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_NPC04_Granny_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* talkedFlagA;
    System_String* talkedFlagB;
} Celeste_NPC04_Granny_STATIC_FIELDS__ = { NULL, 2, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_NPC04_Granny__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_NPC04_Granny_TYPE_INITIALIZER_INFORMATION__, &Celeste_NPC04_Granny_STATIC_FIELDS__, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

System_String** Celeste_NPC04_Granny_talkedFlagA_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_NPC04_Granny_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_NPC04_Granny__TryIntialize__();
    }
    return &Celeste_NPC04_Granny_STATIC_FIELDS__.talkedFlagA;
}

System_String** Celeste_NPC04_Granny_talkedFlagB_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_NPC04_Granny_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_NPC04_Granny__TryIntialize__();
    }
    return &Celeste_NPC04_Granny_STATIC_FIELDS__.talkedFlagB;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.NPC04_Granny

///////////////////////////////////////
// [3] Celeste.NPC04_Granny..ctor(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC04_Granny__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Sprite* local0__;
    Celeste_NPC04_Granny* stack0_0__;
    Monocle_Sprite* stack0_1__;
    Celeste_NPC04_Granny* stack1_1__;
    Monocle_Sprite* stack1_2__;
    System_String* stack1_4__;
    Celeste_GrannyLaughSfx* stack1_5__;
    Monocle_SpriteBank* stack2_0__;
    Monocle_Sprite* stack2_1__;
    System_String* stack3_0__;
    Monocle_Sprite* stack3_1__;
} Celeste_NPC04_Granny__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC04_Granny__ctor__Microsoft_Xna_Framework_Vector2(Celeste_NPC04_Granny* this__, Microsoft_Xna_Framework_Vector2 position)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    float stack1_3__;
    int32_t stack2_2__;
    int32_t stack3_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC04_Granny__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    Celeste_NPC__ctor__Microsoft_Xna_Framework_Vector2((Celeste_NPC*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack2_0__ = *Celeste_GFX_SpriteBank_REF__;
    frame__.stack3_0__ = Scan_string1376__;
    frame__.stack2_1__ = Monocle_SpriteBank_Create__System_String(frame__.stack2_0__, frame__.stack3_0__);
    frame__.stack3_1__ = frame__.stack2_1__;
    frame__.local0__ = frame__.stack3_1__;
    frame__.stack1_1__->Sprite = frame__.stack2_1__;
    frame__.stack1_2__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Sprite;
    stack0_2__ = &frame__.stack0_1__->Scale;
    stack1_3__ = -1.0f;
    stack0_2__->X = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Sprite;
    frame__.stack1_4__ = Scan_string776__;
    stack2_2__ = 0;
    stack3_2__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_1__, frame__.stack1_4__, (bool)stack2_2__, (bool)stack3_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->Sprite;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Celeste_GrannyLaughSfx);
    Celeste_GrannyLaughSfx__ctor__Monocle_Sprite(frame__.stack1_5__, frame__.stack1_2__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_5__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.NPC04_Granny.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC04_Granny_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Hahaha* local1__;
    Celeste_TalkComponent* local2__;
    Celeste_NPC04_Granny* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Hahaha* stack0_2__;
    Celeste_Session* stack0_3__;
    Monocle_Sprite* stack0_5__;
    Celeste_TalkComponent* stack0_6__;
    Monocle_Scene* stack1_0__;
    Celeste_NPC04_Granny* stack1_1__;
    Celeste_Hahaha* stack1_2__;
    System_String* stack1_4__;
    Celeste_TalkComponent* stack1_5__;
    Celeste_NPC04_Granny* stack2_0__;
    Celeste_Hahaha* stack2_2__;
    Celeste_TalkComponent* stack2_5__;
    System_String* stack3_2__;
    Celeste_Hahaha* stack3_3__;
    Celeste_TalkComponent* stack3_5__;
    Celeste_NPC04_Granny* stack4_2__;
    System_Action_Player_* stack4_3__;
} Celeste_NPC04_Granny_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC04_Granny_Added__Monocle_Scene(Celeste_NPC04_Granny* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    System_Nullable_Vector2_ local0__;
    memset(&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_4__;
    int32_t stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    int32_t stack2_3__;
    Microsoft_Xna_Framework_Rectangle stack2_4__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    int32_t stack3_4__;
    float stack4_0__;
    int32_t stack4_1__;
    System_Nullable_Vector2_* stack5_0__;
    System_Nullable_Vector2_ stack5_1__;
    int32_t stack5_2__;
    intptr_t stack5_3__;
    untyped_ptr stack5_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC04_Granny_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 21 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Celeste_NPC_Added__Monocle_Scene((Celeste_NPC*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_1__ = scene;
    frame__.stack1_1__ = this__;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->Position;
    stack3_0__ = 8.0f;
    stack4_0__ = -4.0f;
    memset(&stack3_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_1__, stack3_0__, stack4_0__);
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_1__);
    frame__.stack3_2__ = Scan_string18__;
    stack4_1__ = 0;
    stack5_0__ = &local0__;
    memset(stack5_0__, 0x00, sizeof(System_Nullable_Vector2_));
    stack5_1__ = local0__;
    frame__.stack2_2__ = il2c_get_uninitialized_object(Celeste_Hahaha);
    Celeste_Hahaha__ctor__Microsoft_Xna_Framework_Vector2_System_String_System_Boolean_System_Nullable_Vector2_(frame__.stack2_2__, stack2_1__, frame__.stack3_2__, (bool)stack4_1__, stack5_1__);
    frame__.stack3_3__ = frame__.stack2_2__;
    frame__.local1__ = frame__.stack3_3__;
    frame__.stack1_1__->Hahaha = frame__.stack2_2__;
    frame__.stack1_2__ = frame__.local1__;
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_1__, (Monocle_Entity*)frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->Hahaha;
    stack1_3__ = 0;
    Celeste_Hahaha_set_Enabled__System_Boolean(frame__.stack0_2__, (bool)stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Celeste_NPC_get_Session((Celeste_NPC*)frame__.stack0_0__);
    frame__.stack1_4__ = Scan_string1519__;
    stack0_4__ = Celeste_Session_GetFlag__System_String(frame__.stack0_3__, frame__.stack1_4__);
    if (stack0_4__ == false) goto IL_0086;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Celeste_NPC_get_Session((Celeste_NPC*)frame__.stack0_0__);
    frame__.stack1_4__ = Scan_string3709__;
    stack0_4__ = Celeste_Session_GetFlag__System_String(frame__.stack0_3__, frame__.stack1_4__);
    if (stack0_4__ != false) goto IL_0086;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->Sprite;
    frame__.stack1_4__ = Scan_string1153__;
    stack2_3__ = 0;
    stack3_4__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_5__, frame__.stack1_4__, (bool)stack2_3__, (bool)stack3_4__);
IL_0086:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Celeste_NPC_get_Session((Celeste_NPC*)frame__.stack0_0__);
    frame__.stack1_4__ = Scan_string3710__;
    stack0_4__ = Celeste_Session_GetFlag__System_String(frame__.stack0_3__, frame__.stack1_4__);
    if (stack0_4__ != false) goto IL_00f3;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack2_3__ = -20;
    stack3_4__ = -16;
    stack4_1__ = 40;
    stack5_2__ = 16;
    memset(&stack2_4__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack2_4__, stack2_3__, stack3_4__, stack4_1__, stack5_2__);
    stack3_0__ = 0.0f;
    stack4_0__ = -24.0f;
    memset(&stack3_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_1__, stack3_0__, stack4_0__);
    frame__.stack4_2__ = this__;
    stack5_3__ = (intptr_t)Celeste_NPC04_Granny_OnTalk__Celeste_Player;
    frame__.stack4_3__ = il2c_new_delegate(System_Action_Player_, (System_Object*)frame__.stack4_2__, stack5_3__);
    stack5_4__ = NULL;
    frame__.stack2_5__ = il2c_get_uninitialized_object(Celeste_TalkComponent);
    Celeste_TalkComponent__ctor__Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Vector2_System_Action_Player__Celeste_TalkComponent_HoverDisplay(frame__.stack2_5__, stack2_4__, stack3_1__, frame__.stack4_3__, (Celeste_TalkComponent_HoverDisplay*)stack5_4__);
    frame__.stack3_5__ = frame__.stack2_5__;
    frame__.local2__ = frame__.stack3_5__;
    frame__.stack1_1__->Talker = frame__.stack2_5__;
    frame__.stack1_5__ = frame__.local2__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Celeste_NPC_get_Session((Celeste_NPC*)frame__.stack0_0__);
    frame__.stack1_4__ = Scan_string1519__;
    stack0_4__ = Celeste_Session_GetFlag__System_String(frame__.stack0_3__, frame__.stack1_4__);
    if (stack0_4__ != false) goto IL_00f3;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->Talker;
    stack1_3__ = 0;
    frame__.stack0_6__->Enabled = (bool)stack1_3__;
IL_00f3:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.NPC04_Granny.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC04_Granny_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* entity;
    Celeste_NPC04_Granny* stack0_0__;
    Celeste_Level* stack0_1__;
    Monocle_Tracker* stack0_2__;
    Celeste_Player* stack0_3__;
    Celeste_Session* stack0_4__;
    Monocle_Scene* stack0_7__;
    Celeste_TalkComponent* stack0_8__;
    Celeste_Hahaha* stack0_9__;
    System_String* stack1_0__;
    Celeste_NPC04_Granny* stack1_1__;
    Celeste_CS04_Granny* stack1_4__;
    Monocle_Sprite* stack1_5__;
    Celeste_Player* stack2_1__;
    System_String* stack2_2__;
} Celeste_NPC04_Granny_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC04_Granny_Update(Celeste_NPC04_Granny* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_5__;
    float stack0_6__;
    float stack1_2__;
    int32_t stack1_3__;
    bool stack1_6__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC04_Granny_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 15 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Level;
    frame__.stack0_2__ = Monocle_Scene_get_Tracker((Monocle_Scene*)frame__.stack0_1__);
    frame__.stack0_3__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_2__);
    frame__.entity = frame__.stack0_3__;
    frame__.stack0_3__ = frame__.entity;
    if (frame__.stack0_3__ == NULL) goto IL_006f;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = Celeste_NPC_get_Session((Celeste_NPC*)frame__.stack0_0__);
    frame__.stack1_0__ = Scan_string1519__;
    stack0_5__ = Celeste_Session_GetFlag__System_String(frame__.stack0_4__, frame__.stack1_0__);
    if (stack0_5__ != false) goto IL_006f;
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->cutscene;
    if (stack0_5__ != false) goto IL_006f;
    frame__.stack0_3__ = frame__.entity;
    stack0_6__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_3__);
    frame__.stack1_1__ = this__;
    stack1_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_1__);
    stack2_0__ = 40.0f;
    stack1_2__ = stack1_2__ - stack2_0__;
    if (!(stack0_6__ > stack1_2__)) goto IL_006f;
    frame__.stack0_0__ = this__;
    stack1_3__ = 1;
    frame__.stack0_0__->cutscene = (bool)stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_1__ = this__;
    frame__.stack2_1__ = frame__.entity;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Celeste_CS04_Granny);
    Celeste_CS04_Granny__ctor__Celeste_NPC04_Granny_Celeste_Player(frame__.stack1_4__, frame__.stack1_1__, frame__.stack2_1__);
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_7__, (Monocle_Entity*)frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->Talker;
    if (frame__.stack0_8__ == NULL) goto IL_006f;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->Talker;
    stack1_3__ = 1;
    frame__.stack0_8__->Enabled = (bool)stack1_3__;
IL_006f:
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->Hahaha;
    frame__.stack1_1__ = this__;
    frame__.stack1_5__ = frame__.stack1_1__->Sprite;
    frame__.stack1_0__ = Monocle_Sprite_get_CurrentAnimationID(frame__.stack1_5__);
    frame__.stack2_2__ = Scan_string1153__;
    stack1_6__ = System_String_op_Equality__System_String_System_String(frame__.stack1_0__, frame__.stack2_2__);
    Celeste_Hahaha_set_Enabled__System_Boolean(frame__.stack0_9__, stack1_6__);
    frame__.stack0_0__ = this__;
    Celeste_NPC_Update((Celeste_NPC*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.NPC04_Granny.OnTalk(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC04_Granny_OnTalk__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Coroutine* local0__;
    Celeste_NPC04_Granny* stack0_0__;
    Celeste_Level* stack0_1__;
    Celeste_NPC04_Granny* stack1_0__;
    System_Action_Level_* stack1_1__;
    Monocle_Coroutine* stack1_2__;
    Celeste_NPC04_Granny* stack2_2__;
    System_Collections_IEnumerator* stack2_3__;
    Monocle_Coroutine* stack2_4__;
    Celeste_Player* stack3_1__;
    Monocle_Coroutine* stack3_2__;
} Celeste_NPC04_Granny_OnTalk__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC04_Granny_OnTalk__Celeste_Player(Celeste_NPC04_Granny* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    intptr_t stack2_0__;
    int32_t stack2_1__;
    int32_t stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC04_Granny_OnTalk__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Level;
    frame__.stack1_0__ = this__;
    stack2_0__ = (intptr_t)Celeste_NPC04_Granny_TalkEnd__Celeste_Level;
    frame__.stack1_1__ = il2c_new_delegate(System_Action_Level_, (System_Object*)frame__.stack1_0__, stack2_0__);
    stack2_1__ = 1;
    stack3_0__ = 0;
    stack4_0__ = 1;
    Celeste_Level_StartCutscene__System_Action_Level__System_Boolean_System_Boolean_System_Boolean(frame__.stack0_1__, frame__.stack1_1__, (bool)stack2_1__, (bool)stack3_0__, (bool)stack4_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack2_2__ = this__;
    frame__.stack3_1__ = player;
    frame__.stack2_3__ = Celeste_NPC04_Granny_TalkRoutine__Celeste_Player(frame__.stack2_2__, frame__.stack3_1__);
    stack3_0__ = 1;
    frame__.stack2_4__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack2_4__, frame__.stack2_3__, (bool)stack3_0__);
    frame__.stack3_2__ = frame__.stack2_4__;
    frame__.local0__ = frame__.stack3_2__;
    frame__.stack1_0__->talkRoutine = frame__.stack2_4__;
    frame__.stack1_2__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.NPC04_Granny.TalkRoutine(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC04_Granny_TalkRoutine__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC04_Granny__TalkRoutine_d__9* stack0_1__;
    Celeste_NPC04_Granny__TalkRoutine_d__9* stack1_0__;
    Celeste_NPC04_Granny* stack2_0__;
    Celeste_Player* stack2_1__;
} Celeste_NPC04_Granny_TalkRoutine__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_NPC04_Granny_TalkRoutine__Celeste_Player(Celeste_NPC04_Granny* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC04_Granny_TalkRoutine__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_NPC04_Granny__TalkRoutine_d__9);
    Celeste_NPC04_Granny__TalkRoutine_d__9__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_1__ = player;
    frame__.stack1_0__->player = frame__.stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_NPC04_Granny__TalkRoutine_d__9, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.NPC04_Granny.TalkEnd(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC04_Granny_TalkEnd__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* entity;
    Celeste_NPC04_Granny* stack0_0__;
    Celeste_Session* stack0_1__;
    Monocle_Coroutine* stack0_3__;
    Celeste_Level* stack0_4__;
    Monocle_Tracker* stack0_5__;
    Celeste_Player* stack0_6__;
    Monocle_StateMachine* stack0_7__;
    System_String* stack1_0__;
    Celeste_NPC04_Granny* stack1_1__;
    Celeste_TalkComponent* stack1_2__;
} Celeste_NPC04_Granny_TalkEnd__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC04_Granny_TalkEnd__Celeste_Level(Celeste_NPC04_Granny* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    untyped_ptr stack1_3__;
    int32_t stack1_4__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC04_Granny_TalkEnd__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Celeste_NPC_get_Session((Celeste_NPC*)frame__.stack0_0__);
    frame__.stack1_0__ = Scan_string3709__;
    stack0_2__ = Celeste_Session_GetFlag__System_String(frame__.stack0_1__, frame__.stack1_0__);
    if (stack0_2__ != false) goto IL_0025;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Celeste_NPC_get_Session((Celeste_NPC*)frame__.stack0_0__);
    frame__.stack1_0__ = Scan_string3709__;
    stack2_0__ = 1;
    Celeste_Session_SetFlag__System_String_System_Boolean(frame__.stack0_1__, frame__.stack1_0__, (bool)stack2_0__);
    goto IL_0054;
IL_0025:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Celeste_NPC_get_Session((Celeste_NPC*)frame__.stack0_0__);
    frame__.stack1_0__ = Scan_string3710__;
    stack0_2__ = Celeste_Session_GetFlag__System_String(frame__.stack0_1__, frame__.stack1_0__);
    if (stack0_2__ != false) goto IL_0054;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Celeste_NPC_get_Session((Celeste_NPC*)frame__.stack0_0__);
    frame__.stack1_0__ = Scan_string3710__;
    stack2_0__ = 1;
    Celeste_Session_SetFlag__System_String_System_Boolean(frame__.stack0_1__, frame__.stack1_0__, (bool)stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->Talker;
    Monocle_Entity_Remove__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_2__);
IL_0054:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->talkRoutine;
    if (frame__.stack0_3__ == NULL) goto IL_006e;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->talkRoutine;
    Monocle_Component_RemoveSelf((Monocle_Component*)frame__.stack0_3__);
    frame__.stack0_0__ = this__;
    stack1_3__ = NULL;
    frame__.stack0_0__->talkRoutine = (Monocle_Coroutine*)stack1_3__;
IL_006e:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->Level;
    frame__.stack0_5__ = Monocle_Scene_get_Tracker((Monocle_Scene*)frame__.stack0_4__);
    frame__.stack0_6__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_5__);
    frame__.entity = frame__.stack0_6__;
    frame__.stack0_6__ = frame__.entity;
    if (frame__.stack0_6__ == NULL) goto IL_00a1;
    frame__.stack0_6__ = frame__.entity;
    frame__.stack0_7__ = frame__.stack0_6__->StateMachine;
    stack1_4__ = 0;
    frame__.stack0_7__->Locked = (bool)stack1_4__;
    frame__.stack0_6__ = frame__.entity;
    frame__.stack0_7__ = frame__.stack0_6__->StateMachine;
    stack1_4__ = 0;
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_7__, stack1_4__);
    frame__.stack0_6__ = frame__.entity;
    stack1_4__ = 0;
    frame__.stack0_6__->ForceCameraUpdate = (bool)stack1_4__;
IL_00a1:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_NPC04_Granny_VTABLE_DECL__ Celeste_NPC04_Granny_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_NPC04_Granny_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_NPC04_Granny_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_NPC04_Granny_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC04_Granny, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_NPC04_Granny_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC04_Granny, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_NPC04_Granny, "Celeste.NPC04_Granny", IL2C_TYPE_REFERENCE, sizeof(Celeste_NPC04_Granny), Celeste_NPC, 2, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC04_Granny, Hahaha)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC04_Granny, talkRoutine)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC04_Granny, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC04_Granny, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.NPC04_Granny

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NPC04_Granny.<TalkRoutine>d__9

extern /* public sealed */ void Celeste_NPC04_Granny__TalkRoutine_d__9__ctor__System_Int32(Celeste_NPC04_Granny__TalkRoutine_d__9* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_NPC04_Granny__TalkRoutine_d__9_System_IDisposable_Dispose(Celeste_NPC04_Granny__TalkRoutine_d__9* this__);
extern /* private sealed */ System_Object* Celeste_NPC04_Granny__TalkRoutine_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_NPC04_Granny__TalkRoutine_d__9* this__);
extern /* private sealed */ void Celeste_NPC04_Granny__TalkRoutine_d__9_System_Collections_IEnumerator_Reset(Celeste_NPC04_Granny__TalkRoutine_d__9* this__);
extern /* private sealed */ System_Object* Celeste_NPC04_Granny__TalkRoutine_d__9_System_Collections_IEnumerator_get_Current(Celeste_NPC04_Granny__TalkRoutine_d__9* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.NPC04_Granny.<TalkRoutine>d__9

///////////////////////////////////////
// [3] Celeste.NPC04_Granny.<TalkRoutine>d__9..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC04_Granny__TalkRoutine_d__9__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC04_Granny__TalkRoutine_d__9* stack0_0__;
} Celeste_NPC04_Granny__TalkRoutine_d__9__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC04_Granny__TalkRoutine_d__9__ctor__System_Int32(Celeste_NPC04_Granny__TalkRoutine_d__9* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC04_Granny__TalkRoutine_d__9__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.NPC04_Granny.<TalkRoutine>d__9.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_NPC04_Granny__TalkRoutine_d__9_System_IDisposable_Dispose(Celeste_NPC04_Granny__TalkRoutine_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.NPC04_Granny.<TalkRoutine>d__9.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC04_Granny__TalkRoutine_d__9_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC04_Granny* local1__;
    Celeste_NPC04_Granny__TalkRoutine_d__9* stack0_0__;
    Celeste_NPC04_Granny* stack0_2__;
    Monocle_Sprite* stack0_3__;
    Celeste_Player* stack0_4__;
    Celeste_Session* stack0_5__;
    Celeste_Level* stack0_7__;
    System_String* stack1_1__;
    Celeste_NPC04_Granny* stack1_2__;
    System_Collections_IEnumerator* stack1_3__;
    Celeste_Level* stack1_4__;
    Celeste_NPC04_Granny__TalkRoutine_d__9* stack2_1__;
    Celeste_Player* stack2_2__;
    il2c_arraytype(System_Func_IEnumerator_)* stack2_5__;
    Celeste_NPC04_Granny* stack3_1__;
    Celeste_Level* stack3_3__;
    Monocle_Camera* stack3_4__;
} Celeste_NPC04_Granny__TalkRoutine_d__9_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_NPC04_Granny__TalkRoutine_d__9_MoveNext(Celeste_NPC04_Granny__TalkRoutine_d__9* this__)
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
    int32_t stack2_0__;
    float stack2_3__;
    Microsoft_Xna_Framework_Vector2 stack2_4__;
    int32_t stack3_0__;
    float stack3_2__;
    float stack4_0__;
    System_Nullable_Single_ stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC04_Granny__TalkRoutine_d__9_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_002e;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0079;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00d7;
    if ((uint32_t)stack0_1__ == 3u) goto IL_010e;
    if ((uint32_t)stack0_1__ == 4u) goto IL_0135;
    if ((uint32_t)stack0_1__ == 5u) goto IL_015b;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_002e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->Sprite;
    frame__.stack1_1__ = Scan_string776__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_3__, frame__.stack1_1__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->player;
    stack1_0__ = 1;
    frame__.stack0_4__->ForceCameraUpdate = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack2_1__ = this__;
    frame__.stack2_2__ = frame__.stack2_1__->player;
    stack3_0__ = 1;
    stack4_0__ = 20.0f;
    memset(&stack4_1__, 0x00, sizeof(System_Nullable_Single_));
    System_Nullable_Single___ctor__System_Single(&stack4_1__, stack4_0__);
    frame__.stack1_3__ = Celeste_NPC_PlayerApproachLeftSide__Celeste_Player_System_Boolean_System_Nullable_Single_((Celeste_NPC*)frame__.stack1_2__, frame__.stack2_2__, (bool)stack3_0__, stack4_1__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0079:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack1_4__ = frame__.stack1_2__->Level;
    frame__.stack2_1__ = this__;
    frame__.stack2_2__ = frame__.stack2_1__->player;
    stack2_3__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_2__);
    frame__.stack3_1__ = frame__.local1__;
    stack3_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack3_1__);
    stack2_3__ = stack2_3__ + stack3_2__;
    stack3_2__ = 2.0f;
    stack2_3__ = stack2_3__ / stack3_2__;
    frame__.stack3_1__ = frame__.local1__;
    frame__.stack3_3__ = frame__.stack3_1__->Level;
    frame__.stack3_4__ = frame__.stack3_3__->Camera;
    stack3_2__ = Monocle_Camera_get_X(frame__.stack3_4__);
    stack2_3__ = stack2_3__ - stack3_2__;
    stack3_2__ = 116.0f;
    memset(&stack2_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_4__, stack2_3__, stack3_2__);
    stack3_2__ = 2.0f;
    stack4_0__ = 0.5f;
    frame__.stack1_3__ = Celeste_Level_ZoomTo__Microsoft_Xna_Framework_Vector2_System_Single_System_Single(frame__.stack1_4__, stack2_4__, stack3_2__, stack4_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00d7:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = Celeste_NPC_get_Session((Celeste_NPC*)frame__.stack0_2__);
    frame__.stack1_1__ = Scan_string3709__;
    stack0_6__ = Celeste_Session_GetFlag__System_String(frame__.stack0_5__, frame__.stack1_1__);
    if (stack0_6__ != false) goto IL_0117;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = Scan_string3711__;
    frame__.stack2_5__ = System_Runtime_CompilerServices_MgrtArrayMethods_Empty_Func_IEnumerator__();
    frame__.stack1_3__ = Celeste_Textbox_Say__System_String_System_Array__System_Func_IEnumerator_(frame__.stack1_1__, frame__.stack2_5__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_010e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_013c;
IL_0117:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = Scan_string3712__;
    frame__.stack2_5__ = System_Runtime_CompilerServices_MgrtArrayMethods_Empty_Func_IEnumerator__();
    frame__.stack1_3__ = Celeste_Textbox_Say__System_String_System_Array__System_Func_IEnumerator_(frame__.stack1_1__, frame__.stack2_5__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0135:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_013c:
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack1_4__ = frame__.stack1_2__->Level;
    stack2_3__ = 0.5f;
    frame__.stack1_3__ = Celeste_Level_ZoomBack__System_Single(frame__.stack1_4__, stack2_3__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_015b:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->Level;
    Celeste_Level_EndCutscene(frame__.stack0_7__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack1_4__ = frame__.stack1_2__->Level;
    Celeste_NPC04_Granny_TalkEnd__Celeste_Level(frame__.stack0_2__, frame__.stack1_4__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.NPC04_Granny.<TalkRoutine>d__9.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC04_Granny__TalkRoutine_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC04_Granny__TalkRoutine_d__9* stack0_0__;
    System_Object* stack0_1__;
} Celeste_NPC04_Granny__TalkRoutine_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_NPC04_Granny__TalkRoutine_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_NPC04_Granny__TalkRoutine_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC04_Granny__TalkRoutine_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.NPC04_Granny.<TalkRoutine>d__9.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC04_Granny__TalkRoutine_d__9_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_NPC04_Granny__TalkRoutine_d__9_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC04_Granny__TalkRoutine_d__9_System_Collections_IEnumerator_Reset(Celeste_NPC04_Granny__TalkRoutine_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC04_Granny__TalkRoutine_d__9_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.NPC04_Granny.<TalkRoutine>d__9.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC04_Granny__TalkRoutine_d__9_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC04_Granny__TalkRoutine_d__9* stack0_0__;
    System_Object* stack0_1__;
} Celeste_NPC04_Granny__TalkRoutine_d__9_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_NPC04_Granny__TalkRoutine_d__9_System_Collections_IEnumerator_get_Current(Celeste_NPC04_Granny__TalkRoutine_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC04_Granny__TalkRoutine_d__9_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_NPC04_Granny__TalkRoutine_d__9_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC04_Granny__TalkRoutine_d__9, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_NPC04_Granny__TalkRoutine_d__9_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_NPC04_Granny__TalkRoutine_d__9_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC04_Granny__TalkRoutine_d__9, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_NPC04_Granny__TalkRoutine_d__9_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_NPC04_Granny__TalkRoutine_d__9_MoveNext,
    .Reset = (void (*)(void*))Celeste_NPC04_Granny__TalkRoutine_d__9_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_NPC04_Granny__TalkRoutine_d__9_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC04_Granny__TalkRoutine_d__9, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_NPC04_Granny__TalkRoutine_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_NPC04_Granny__TalkRoutine_d__9, "Celeste.NPC04_Granny+<TalkRoutine>d__9", IL2C_TYPE_REFERENCE, sizeof(Celeste_NPC04_Granny__TalkRoutine_d__9), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC04_Granny__TalkRoutine_d__9, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC04_Granny__TalkRoutine_d__9, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC04_Granny__TalkRoutine_d__9, player)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC04_Granny__TalkRoutine_d__9, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC04_Granny__TalkRoutine_d__9, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC04_Granny__TalkRoutine_d__9, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
