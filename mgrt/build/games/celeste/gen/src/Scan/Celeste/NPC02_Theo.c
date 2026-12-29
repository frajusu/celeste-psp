// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.NPC02_Theo

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.NPC02_Theo

extern System_String** Celeste_NPC02_Theo_DoneTalking_HANDLER__(void);
/* private const */ #define Celeste_NPC02_Theo_DoneTalking_REF__ (Celeste_NPC02_Theo_DoneTalking_HANDLER__())

extern System_String** Celeste_NPC02_Theo_HadntMetAtStart_HANDLER__(void);
/* private const */ #define Celeste_NPC02_Theo_HadntMetAtStart_REF__ (Celeste_NPC02_Theo_HadntMetAtStart_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NPC02_Theo

extern /* private */ int32_t Celeste_NPC02_Theo_get_CurrentConversation(Celeste_NPC02_Theo* this__);
extern /* private */ void Celeste_NPC02_Theo_set_CurrentConversation__System_Int32(Celeste_NPC02_Theo* this__, int32_t value);
extern /* private */ void Celeste_NPC02_Theo_OnTalk__Celeste_Player(Celeste_NPC02_Theo* this__, Celeste_Player* player);
extern /* private */ System_Collections_IEnumerator* Celeste_NPC02_Theo_Talk__Celeste_Player(Celeste_NPC02_Theo* this__, Celeste_Player* player);
extern /* private */ void Celeste_NPC02_Theo_OnTalkEnd__Celeste_Level(Celeste_NPC02_Theo* this__, Celeste_Level* level);
extern /* private */ System_Collections_IEnumerator* Celeste_NPC02_Theo_ShowPhotos(Celeste_NPC02_Theo* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_NPC02_Theo_HidePhotos(Celeste_NPC02_Theo* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_NPC02_Theo_Selfie(Celeste_NPC02_Theo* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_NPC02_Theo_SelfieFiltered(Celeste_NPC02_Theo* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_NPC02_Theo_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_NPC02_Theo_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* DoneTalking;
    System_String* HadntMetAtStart;
} Celeste_NPC02_Theo_STATIC_FIELDS__ = { NULL, 2, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_NPC02_Theo__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_NPC02_Theo_TYPE_INITIALIZER_INFORMATION__, &Celeste_NPC02_Theo_STATIC_FIELDS__, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

System_String** Celeste_NPC02_Theo_DoneTalking_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_NPC02_Theo_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_NPC02_Theo__TryIntialize__();
    }
    return &Celeste_NPC02_Theo_STATIC_FIELDS__.DoneTalking;
}

System_String** Celeste_NPC02_Theo_HadntMetAtStart_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_NPC02_Theo_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_NPC02_Theo__TryIntialize__();
    }
    return &Celeste_NPC02_Theo_STATIC_FIELDS__.HadntMetAtStart;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.NPC02_Theo

///////////////////////////////////////
// [3] Celeste.NPC02_Theo.get_CurrentConversation()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC02_Theo_get_CurrentConversation_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC02_Theo* stack0_0__;
    Celeste_Session* stack0_1__;
    System_String* stack1_0__;
} Celeste_NPC02_Theo_get_CurrentConversation_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_NPC02_Theo_get_CurrentConversation(Celeste_NPC02_Theo* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC02_Theo_get_CurrentConversation_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Celeste_NPC_get_Session((Celeste_NPC*)frame__.stack0_0__);
    frame__.stack1_0__ = Scan_string3666__;
    stack0_2__ = Celeste_Session_GetCounter__System_String(frame__.stack0_1__, frame__.stack1_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.NPC02_Theo.set_CurrentConversation(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC02_Theo_set_CurrentConversation__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC02_Theo* stack0_0__;
    Celeste_Session* stack0_1__;
    System_String* stack1_0__;
} Celeste_NPC02_Theo_set_CurrentConversation__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC02_Theo_set_CurrentConversation__System_Int32(Celeste_NPC02_Theo* this__, int32_t value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC02_Theo_set_CurrentConversation__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Celeste_NPC_get_Session((Celeste_NPC*)frame__.stack0_0__);
    frame__.stack1_0__ = Scan_string3666__;
    stack2_0__ = value;
    Celeste_Session_SetCounter__System_String_System_Int32(frame__.stack0_1__, frame__.stack1_0__, stack2_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.NPC02_Theo..ctor(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC02_Theo__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Sprite* local0__;
    Celeste_NPC02_Theo* stack0_0__;
    Monocle_Sprite* stack0_1__;
    Celeste_NPC02_Theo* stack1_1__;
    Monocle_Sprite* stack1_2__;
    System_String* stack1_3__;
    Monocle_SpriteBank* stack2_0__;
    Monocle_Sprite* stack2_1__;
    System_String* stack3_0__;
    Monocle_Sprite* stack3_1__;
} Celeste_NPC02_Theo__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC02_Theo__ctor__Microsoft_Xna_Framework_Vector2(Celeste_NPC02_Theo* this__, Microsoft_Xna_Framework_Vector2 position)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;
    int32_t stack2_2__;
    int32_t stack3_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC02_Theo__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    Celeste_NPC__ctor__Microsoft_Xna_Framework_Vector2((Celeste_NPC*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack2_0__ = *Celeste_GFX_SpriteBank_REF__;
    frame__.stack3_0__ = Scan_string3666__;
    frame__.stack2_1__ = Monocle_SpriteBank_Create__System_String(frame__.stack2_0__, frame__.stack3_0__);
    frame__.stack3_1__ = frame__.stack2_1__;
    frame__.local0__ = frame__.stack3_1__;
    frame__.stack1_1__->Sprite = frame__.stack2_1__;
    frame__.stack1_2__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Sprite;
    frame__.stack1_3__ = Scan_string776__;
    stack2_2__ = 0;
    stack3_2__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_1__, frame__.stack1_3__, (bool)stack2_2__, (bool)stack3_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.NPC02_Theo.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC02_Theo_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TalkComponent* local0__;
    Celeste_NPC02_Theo* stack0_0__;
    Celeste_Session* stack0_1__;
    Monocle_Scene* stack1_0__;
    System_String* stack1_1__;
    Celeste_NPC02_Theo* stack1_2__;
    Celeste_TalkComponent* stack1_3__;
    Celeste_TalkComponent* stack2_2__;
    Celeste_TalkComponent* stack3_3__;
    Celeste_NPC02_Theo* stack4_2__;
    System_Action_Player_* stack4_3__;
} Celeste_NPC02_Theo_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC02_Theo_Added__Monocle_Scene(Celeste_NPC02_Theo* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Rectangle stack2_1__;
    int32_t stack3_0__;
    float stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    int32_t stack4_0__;
    float stack4_1__;
    int32_t stack5_0__;
    intptr_t stack5_1__;
    untyped_ptr stack5_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC02_Theo_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Celeste_NPC_Added__Monocle_Scene((Celeste_NPC*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Celeste_NPC_get_Session((Celeste_NPC*)frame__.stack0_0__);
    frame__.stack1_1__ = Scan_string3667__;
    stack0_2__ = Celeste_Session_GetFlag__System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_2__ != false) goto IL_0055;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack2_0__ = -20;
    stack3_0__ = -8;
    stack4_0__ = 100;
    stack5_0__ = 8;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack2_1__, stack2_0__, stack3_0__, stack4_0__, stack5_0__);
    stack3_1__ = 0.0f;
    stack4_1__ = -24.0f;
    memset(&stack3_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_2__, stack3_1__, stack4_1__);
    frame__.stack4_2__ = this__;
    stack5_1__ = (intptr_t)Celeste_NPC02_Theo_OnTalk__Celeste_Player;
    frame__.stack4_3__ = il2c_new_delegate(System_Action_Player_, (System_Object*)frame__.stack4_2__, stack5_1__);
    stack5_2__ = NULL;
    frame__.stack2_2__ = il2c_get_uninitialized_object(Celeste_TalkComponent);
    Celeste_TalkComponent__ctor__Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Vector2_System_Action_Player__Celeste_TalkComponent_HoverDisplay(frame__.stack2_2__, stack2_1__, stack3_2__, frame__.stack4_3__, (Celeste_TalkComponent_HoverDisplay*)stack5_2__);
    frame__.stack3_3__ = frame__.stack2_2__;
    frame__.local0__ = frame__.stack3_3__;
    frame__.stack1_2__->Talker = frame__.stack2_2__;
    frame__.stack1_3__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_3__);
IL_0055:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.NPC02_Theo.OnTalk(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC02_Theo_OnTalk__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Coroutine* local0__;
    Celeste_SaveData* stack0_0__;
    Celeste_NPC02_Theo* stack0_2__;
    Celeste_Level* stack0_3__;
    System_String* stack1_0__;
    Celeste_NPC02_Theo* stack1_2__;
    System_Action_Level_* stack1_3__;
    Monocle_Coroutine* stack1_4__;
    Celeste_NPC02_Theo* stack2_2__;
    System_Collections_IEnumerator* stack2_3__;
    Monocle_Coroutine* stack2_4__;
    Celeste_Player* stack3_1__;
    Monocle_Coroutine* stack3_2__;
} Celeste_NPC02_Theo_OnTalk__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC02_Theo_OnTalk__Celeste_Player(Celeste_NPC02_Theo* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack1_1__;
    intptr_t stack2_0__;
    int32_t stack2_1__;
    int32_t stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC02_Theo_OnTalk__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 13 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_SaveData_Instance_REF__;
    frame__.stack1_0__ = Scan_string1477__;
    stack0_1__ = Celeste_SaveData_HasFlag__System_String(frame__.stack0_0__, frame__.stack1_0__);
    if (stack0_1__ == false) goto IL_0022;
    frame__.stack0_0__ = *Celeste_SaveData_Instance_REF__;
    frame__.stack1_0__ = Scan_string1478__;
    stack0_1__ = Celeste_SaveData_HasFlag__System_String(frame__.stack0_0__, frame__.stack1_0__);
    if (stack0_1__ != false) goto IL_0029;
IL_0022:
    frame__.stack0_2__ = this__;
    stack1_1__ = -1;
    Celeste_NPC02_Theo_set_CurrentConversation__System_Int32(frame__.stack0_2__, stack1_1__);
IL_0029:
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->Level;
    frame__.stack1_2__ = this__;
    stack2_0__ = (intptr_t)Celeste_NPC02_Theo_OnTalkEnd__Celeste_Level;
    frame__.stack1_3__ = il2c_new_delegate(System_Action_Level_, (System_Object*)frame__.stack1_2__, stack2_0__);
    stack2_1__ = 1;
    stack3_0__ = 0;
    stack4_0__ = 1;
    Celeste_Level_StartCutscene__System_Action_Level__System_Boolean_System_Boolean_System_Boolean(frame__.stack0_3__, frame__.stack1_3__, (bool)stack2_1__, (bool)stack3_0__, (bool)stack4_0__);
    frame__.stack0_2__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack2_2__ = this__;
    frame__.stack3_1__ = player;
    frame__.stack2_3__ = Celeste_NPC02_Theo_Talk__Celeste_Player(frame__.stack2_2__, frame__.stack3_1__);
    stack3_0__ = 1;
    frame__.stack2_4__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack2_4__, frame__.stack2_3__, (bool)stack3_0__);
    frame__.stack3_2__ = frame__.stack2_4__;
    frame__.local0__ = frame__.stack3_2__;
    frame__.stack1_2__->talkRoutine = frame__.stack2_4__;
    frame__.stack1_4__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_4__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.NPC02_Theo.Talk(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC02_Theo_Talk__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC02_Theo__Talk_d__10* stack0_1__;
    Celeste_NPC02_Theo__Talk_d__10* stack1_0__;
    Celeste_NPC02_Theo* stack2_0__;
    Celeste_Player* stack2_1__;
} Celeste_NPC02_Theo_Talk__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_NPC02_Theo_Talk__Celeste_Player(Celeste_NPC02_Theo* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC02_Theo_Talk__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_NPC02_Theo__Talk_d__10);
    Celeste_NPC02_Theo__Talk_d__10__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_1__ = player;
    frame__.stack1_0__->player = frame__.stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_NPC02_Theo__Talk_d__10, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.NPC02_Theo.OnTalkEnd(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC02_Theo_OnTalkEnd__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* entity;
    Celeste_NPC02_Theo* stack0_0__;
    Celeste_Session* stack0_2__;
    Monocle_Scene* stack0_3__;
    Monocle_Tracker* stack0_4__;
    Celeste_Player* stack0_5__;
    Monocle_StateMachine* stack0_6__;
    Celeste_Level* stack0_7__;
    Monocle_Sprite* stack0_9__;
    Celeste_Selfie* stack0_11__;
    Monocle_Coroutine* stack0_12__;
    System_String* stack1_1__;
    Celeste_NPC02_Theo* stack1_2__;
    Celeste_TalkComponent* stack1_3__;
} Celeste_NPC02_Theo_OnTalkEnd__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC02_Theo_OnTalkEnd__Celeste_Level(Celeste_NPC02_Theo* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local1__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_8__;
    Microsoft_Xna_Framework_Vector2* stack0_10__;
    int32_t stack1_0__;
    float stack1_4__;
    int32_t stack2_0__;
    float stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC02_Theo_OnTalkEnd__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 14 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_NPC02_Theo_get_CurrentConversation(frame__.stack0_0__);
    stack1_0__ = 4;
    if (stack0_1__ != stack1_0__) goto IL_0026;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Celeste_NPC_get_Session((Celeste_NPC*)frame__.stack0_0__);
    frame__.stack1_1__ = Scan_string3667__;
    stack2_0__ = 1;
    Celeste_Session_SetFlag__System_String_System_Boolean(frame__.stack0_2__, frame__.stack1_1__, (bool)stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->Talker;
    Monocle_Entity_Remove__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_3__);
IL_0026:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_4__ = Monocle_Scene_get_Tracker(frame__.stack0_3__);
    frame__.stack0_5__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_4__);
    frame__.entity = frame__.stack0_5__;
    frame__.stack0_5__ = frame__.entity;
    if (frame__.stack0_5__ == NULL) goto IL_0075;
    frame__.stack0_5__ = frame__.entity;
    frame__.stack0_6__ = frame__.stack0_5__->StateMachine;
    stack1_0__ = 0;
    frame__.stack0_6__->Locked = (bool)stack1_0__;
    frame__.stack0_5__ = frame__.entity;
    frame__.stack0_6__ = frame__.stack0_5__->StateMachine;
    stack1_0__ = 0;
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_6__, stack1_0__);
    frame__.stack0_7__ = level;
    stack0_8__ = frame__.stack0_7__->SkippingCutscene;
    if (stack0_8__ == false) goto IL_0075;
    frame__.stack0_5__ = frame__.entity;
    frame__.stack1_2__ = this__;
    stack1_4__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_2__);
    stack2_1__ = 48.0f;
    stack1_4__ = stack1_4__ + stack2_1__;
    stack1_0__ = (int32_t)stack1_4__;
    stack1_4__ = (float)stack1_0__;
    Monocle_Entity_set_X__System_Single((Monocle_Entity*)frame__.stack0_5__, stack1_4__);
    frame__.stack0_5__ = frame__.entity;
    stack1_0__ = -1;
    frame__.stack0_5__->Facing = (Celeste_Facings)stack1_0__;
IL_0075:
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->Sprite;
    stack0_10__ = &frame__.stack0_9__->Scale;
    stack1_4__ = 1.0f;
    stack0_10__->X = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_11__ = frame__.stack0_0__->selfie;
    if (frame__.stack0_11__ == NULL) goto IL_009d;
    frame__.stack0_0__ = this__;
    frame__.stack0_11__ = frame__.stack0_0__->selfie;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_11__);
IL_009d:
    frame__.stack0_0__ = this__;
    stack0_1__ = Celeste_NPC02_Theo_get_CurrentConversation(frame__.stack0_0__);
    local1__ = stack0_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = local1__;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    Celeste_NPC02_Theo_set_CurrentConversation__System_Int32(frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = frame__.stack0_0__->talkRoutine;
    Monocle_Coroutine_Cancel(frame__.stack0_12__);
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = frame__.stack0_0__->talkRoutine;
    Monocle_Component_RemoveSelf((Monocle_Component*)frame__.stack0_12__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.NPC02_Theo.ShowPhotos()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC02_Theo_ShowPhotos_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC02_Theo__ShowPhotos_d__12* stack0_1__;
    Celeste_NPC02_Theo__ShowPhotos_d__12* stack1_0__;
    Celeste_NPC02_Theo* stack2_0__;
} Celeste_NPC02_Theo_ShowPhotos_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_NPC02_Theo_ShowPhotos(Celeste_NPC02_Theo* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC02_Theo_ShowPhotos_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_NPC02_Theo__ShowPhotos_d__12);
    Celeste_NPC02_Theo__ShowPhotos_d__12__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_NPC02_Theo__ShowPhotos_d__12, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.NPC02_Theo.HidePhotos()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC02_Theo_HidePhotos_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC02_Theo__HidePhotos_d__13* stack0_1__;
    Celeste_NPC02_Theo__HidePhotos_d__13* stack1_0__;
    Celeste_NPC02_Theo* stack2_0__;
} Celeste_NPC02_Theo_HidePhotos_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_NPC02_Theo_HidePhotos(Celeste_NPC02_Theo* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC02_Theo_HidePhotos_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_NPC02_Theo__HidePhotos_d__13);
    Celeste_NPC02_Theo__HidePhotos_d__13__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_NPC02_Theo__HidePhotos_d__13, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.NPC02_Theo.Selfie()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC02_Theo_Selfie_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC02_Theo__Selfie_d__14* stack0_1__;
    Celeste_NPC02_Theo__Selfie_d__14* stack1_0__;
    Celeste_NPC02_Theo* stack2_0__;
} Celeste_NPC02_Theo_Selfie_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_NPC02_Theo_Selfie(Celeste_NPC02_Theo* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC02_Theo_Selfie_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_NPC02_Theo__Selfie_d__14);
    Celeste_NPC02_Theo__Selfie_d__14__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_NPC02_Theo__Selfie_d__14, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.NPC02_Theo.SelfieFiltered()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC02_Theo_SelfieFiltered_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC02_Theo__SelfieFiltered_d__15* stack0_1__;
    Celeste_NPC02_Theo__SelfieFiltered_d__15* stack1_0__;
    Celeste_NPC02_Theo* stack2_0__;
} Celeste_NPC02_Theo_SelfieFiltered_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_NPC02_Theo_SelfieFiltered(Celeste_NPC02_Theo* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC02_Theo_SelfieFiltered_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_NPC02_Theo__SelfieFiltered_d__15);
    Celeste_NPC02_Theo__SelfieFiltered_d__15__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_NPC02_Theo__SelfieFiltered_d__15, frame__.stack0_1__));
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_NPC02_Theo_VTABLE_DECL__ Celeste_NPC02_Theo_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_NPC02_Theo_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_NPC_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_NPC02_Theo_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC02_Theo, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_NPC02_Theo_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC02_Theo, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_NPC02_Theo, "Celeste.NPC02_Theo", IL2C_TYPE_REFERENCE, sizeof(Celeste_NPC02_Theo), Celeste_NPC, 2, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC02_Theo, talkRoutine)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC02_Theo, selfie)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC02_Theo, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC02_Theo, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.NPC02_Theo

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NPC02_Theo.<HidePhotos>d__13

extern /* public sealed */ void Celeste_NPC02_Theo__HidePhotos_d__13__ctor__System_Int32(Celeste_NPC02_Theo__HidePhotos_d__13* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_NPC02_Theo__HidePhotos_d__13_System_IDisposable_Dispose(Celeste_NPC02_Theo__HidePhotos_d__13* this__);
extern /* private sealed */ System_Object* Celeste_NPC02_Theo__HidePhotos_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_NPC02_Theo__HidePhotos_d__13* this__);
extern /* private sealed */ void Celeste_NPC02_Theo__HidePhotos_d__13_System_Collections_IEnumerator_Reset(Celeste_NPC02_Theo__HidePhotos_d__13* this__);
extern /* private sealed */ System_Object* Celeste_NPC02_Theo__HidePhotos_d__13_System_Collections_IEnumerator_get_Current(Celeste_NPC02_Theo__HidePhotos_d__13* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.NPC02_Theo.<HidePhotos>d__13

///////////////////////////////////////
// [3] Celeste.NPC02_Theo.<HidePhotos>d__13..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC02_Theo__HidePhotos_d__13__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC02_Theo__HidePhotos_d__13* stack0_0__;
} Celeste_NPC02_Theo__HidePhotos_d__13__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC02_Theo__HidePhotos_d__13__ctor__System_Int32(Celeste_NPC02_Theo__HidePhotos_d__13* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC02_Theo__HidePhotos_d__13__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.NPC02_Theo.<HidePhotos>d__13.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_NPC02_Theo__HidePhotos_d__13_System_IDisposable_Dispose(Celeste_NPC02_Theo__HidePhotos_d__13* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.NPC02_Theo.<HidePhotos>d__13.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC02_Theo__HidePhotos_d__13_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC02_Theo* local1__;
    Celeste_NPC02_Theo__HidePhotos_d__13* stack0_0__;
    Celeste_NPC02_Theo* stack0_2__;
    Monocle_Sprite* stack0_3__;
    System_String* stack1_1__;
    il2c_boxedtype(System_Single)* stack1_3__;
} Celeste_NPC02_Theo__HidePhotos_d__13_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_NPC02_Theo__HidePhotos_d__13_MoveNext(Celeste_NPC02_Theo__HidePhotos_d__13* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    float stack1_2__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC02_Theo__HidePhotos_d__13_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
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
    if (stack0_1__ == 0) goto IL_0017;
    stack0_1__ = local0__;
    stack1_0__ = 1;
    if (stack0_1__ == stack1_0__) goto IL_0049;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0017:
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
    stack1_2__ = 0.5f;
    frame__.stack1_3__ = il2c_box(&stack1_2__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0049:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.NPC02_Theo.<HidePhotos>d__13.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC02_Theo__HidePhotos_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC02_Theo__HidePhotos_d__13* stack0_0__;
    System_Object* stack0_1__;
} Celeste_NPC02_Theo__HidePhotos_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_NPC02_Theo__HidePhotos_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_NPC02_Theo__HidePhotos_d__13* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC02_Theo__HidePhotos_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.NPC02_Theo.<HidePhotos>d__13.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC02_Theo__HidePhotos_d__13_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_NPC02_Theo__HidePhotos_d__13_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC02_Theo__HidePhotos_d__13_System_Collections_IEnumerator_Reset(Celeste_NPC02_Theo__HidePhotos_d__13* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC02_Theo__HidePhotos_d__13_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.NPC02_Theo.<HidePhotos>d__13.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC02_Theo__HidePhotos_d__13_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC02_Theo__HidePhotos_d__13* stack0_0__;
    System_Object* stack0_1__;
} Celeste_NPC02_Theo__HidePhotos_d__13_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_NPC02_Theo__HidePhotos_d__13_System_Collections_IEnumerator_get_Current(Celeste_NPC02_Theo__HidePhotos_d__13* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC02_Theo__HidePhotos_d__13_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_NPC02_Theo__HidePhotos_d__13_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC02_Theo__HidePhotos_d__13, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_NPC02_Theo__HidePhotos_d__13_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_NPC02_Theo__HidePhotos_d__13_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC02_Theo__HidePhotos_d__13, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_NPC02_Theo__HidePhotos_d__13_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_NPC02_Theo__HidePhotos_d__13_MoveNext,
    .Reset = (void (*)(void*))Celeste_NPC02_Theo__HidePhotos_d__13_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_NPC02_Theo__HidePhotos_d__13_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC02_Theo__HidePhotos_d__13, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_NPC02_Theo__HidePhotos_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_NPC02_Theo__HidePhotos_d__13, "Celeste.NPC02_Theo+<HidePhotos>d__13", IL2C_TYPE_REFERENCE, sizeof(Celeste_NPC02_Theo__HidePhotos_d__13), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC02_Theo__HidePhotos_d__13, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC02_Theo__HidePhotos_d__13, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC02_Theo__HidePhotos_d__13, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC02_Theo__HidePhotos_d__13, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC02_Theo__HidePhotos_d__13, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.NPC02_Theo

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NPC02_Theo.<Selfie>d__14

extern /* public sealed */ void Celeste_NPC02_Theo__Selfie_d__14__ctor__System_Int32(Celeste_NPC02_Theo__Selfie_d__14* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_NPC02_Theo__Selfie_d__14_System_IDisposable_Dispose(Celeste_NPC02_Theo__Selfie_d__14* this__);
extern /* private sealed */ System_Object* Celeste_NPC02_Theo__Selfie_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_NPC02_Theo__Selfie_d__14* this__);
extern /* private sealed */ void Celeste_NPC02_Theo__Selfie_d__14_System_Collections_IEnumerator_Reset(Celeste_NPC02_Theo__Selfie_d__14* this__);
extern /* private sealed */ System_Object* Celeste_NPC02_Theo__Selfie_d__14_System_Collections_IEnumerator_get_Current(Celeste_NPC02_Theo__Selfie_d__14* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.NPC02_Theo.<Selfie>d__14

///////////////////////////////////////
// [3] Celeste.NPC02_Theo.<Selfie>d__14..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC02_Theo__Selfie_d__14__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC02_Theo__Selfie_d__14* stack0_0__;
} Celeste_NPC02_Theo__Selfie_d__14__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC02_Theo__Selfie_d__14__ctor__System_Int32(Celeste_NPC02_Theo__Selfie_d__14* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC02_Theo__Selfie_d__14__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.NPC02_Theo.<Selfie>d__14.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_NPC02_Theo__Selfie_d__14_System_IDisposable_Dispose(Celeste_NPC02_Theo__Selfie_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.NPC02_Theo.<Selfie>d__14.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC02_Theo__Selfie_d__14_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC02_Theo* local1__;
    Celeste_Selfie* local2__;
    Celeste_NPC02_Theo__Selfie_d__14* stack0_0__;
    Celeste_NPC02_Theo* stack0_2__;
    System_String* stack0_3__;
    FMOD_Studio_EventInstance* stack0_4__;
    Monocle_Sprite* stack0_5__;
    Monocle_Scene* stack0_7__;
    il2c_boxedtype(System_Single)* stack1_2__;
    Celeste_NPC02_Theo* stack1_3__;
    System_String* stack1_5__;
    il2c_boxedtype(System_Single)* stack1_6__;
    Celeste_Selfie* stack1_7__;
    System_Collections_IEnumerator* stack1_8__;
    Celeste_NPC02_Theo* stack2_0__;
    Monocle_Sprite* stack2_1__;
    Celeste_Level* stack2_5__;
    Celeste_Selfie* stack2_6__;
    System_String* stack2_7__;
    Celeste_Selfie* stack3_1__;
} Celeste_NPC02_Theo__Selfie_d__14_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_NPC02_Theo__Selfie_d__14_MoveNext(Celeste_NPC02_Theo__Selfie_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Vector2* stack0_6__;
    int32_t stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    untyped_ptr stack1_9__;
    Microsoft_Xna_Framework_Vector2* stack2_2__;
    float stack2_3__;
    int32_t stack2_4__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC02_Theo__Selfie_d__14_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 20 };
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
    if ((uint32_t)stack0_1__ == 2u) goto IL_00af;
    if ((uint32_t)stack0_1__ == 3u) goto IL_00f4;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0026:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.5f;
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
    frame__.stack0_3__ = Scan_string1589__;
    frame__.stack1_3__ = frame__.local1__;
    stack1_4__ = frame__.stack1_3__->Position;
    frame__.stack0_4__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_3__, stack1_4__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->Sprite;
    stack0_6__ = &frame__.stack0_5__->Scale;
    stack1_1__ = 0.0f;
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack2_1__ = frame__.stack2_0__->Sprite;
    stack2_2__ = &frame__.stack2_1__->Scale;
    stack2_3__ = stack2_2__->X;
    stack1_1__ = stack1_1__ - stack2_3__;
    stack0_6__->X = stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->Sprite;
    frame__.stack1_5__ = Scan_string1590__;
    stack2_4__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_5__, frame__.stack1_5__, (bool)stack2_4__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 1.0f;
    frame__.stack1_6__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00af:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack2_5__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack2_0__);
    frame__.stack2_6__ = il2c_get_uninitialized_object(Celeste_Selfie);
    Celeste_Selfie__ctor__Celeste_Level(frame__.stack2_6__, frame__.stack2_5__);
    frame__.stack3_1__ = frame__.stack2_6__;
    frame__.local2__ = frame__.stack3_1__;
    frame__.stack1_3__->selfie = frame__.stack2_6__;
    frame__.stack1_7__ = frame__.local2__;
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_7__, (Monocle_Entity*)frame__.stack1_7__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_7__ = frame__.stack1_3__->selfie;
    frame__.stack2_7__ = Scan_string1567__;
    frame__.stack1_8__ = Celeste_Selfie_PictureRoutine__System_String(frame__.stack1_7__, frame__.stack2_7__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_8__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00f4:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_9__ = NULL;
    frame__.stack0_2__->selfie = (Celeste_Selfie*)stack1_9__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->Sprite;
    stack0_6__ = &frame__.stack0_5__->Scale;
    stack1_1__ = 0.0f;
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack2_1__ = frame__.stack2_0__->Sprite;
    stack2_2__ = &frame__.stack2_1__->Scale;
    stack2_3__ = stack2_2__->X;
    stack1_1__ = stack1_1__ - stack2_3__;
    stack0_6__->X = stack1_1__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.NPC02_Theo.<Selfie>d__14.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC02_Theo__Selfie_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC02_Theo__Selfie_d__14* stack0_0__;
    System_Object* stack0_1__;
} Celeste_NPC02_Theo__Selfie_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_NPC02_Theo__Selfie_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_NPC02_Theo__Selfie_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC02_Theo__Selfie_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.NPC02_Theo.<Selfie>d__14.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC02_Theo__Selfie_d__14_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_NPC02_Theo__Selfie_d__14_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC02_Theo__Selfie_d__14_System_Collections_IEnumerator_Reset(Celeste_NPC02_Theo__Selfie_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC02_Theo__Selfie_d__14_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.NPC02_Theo.<Selfie>d__14.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC02_Theo__Selfie_d__14_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC02_Theo__Selfie_d__14* stack0_0__;
    System_Object* stack0_1__;
} Celeste_NPC02_Theo__Selfie_d__14_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_NPC02_Theo__Selfie_d__14_System_Collections_IEnumerator_get_Current(Celeste_NPC02_Theo__Selfie_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC02_Theo__Selfie_d__14_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_NPC02_Theo__Selfie_d__14_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC02_Theo__Selfie_d__14, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_NPC02_Theo__Selfie_d__14_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_NPC02_Theo__Selfie_d__14_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC02_Theo__Selfie_d__14, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_NPC02_Theo__Selfie_d__14_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_NPC02_Theo__Selfie_d__14_MoveNext,
    .Reset = (void (*)(void*))Celeste_NPC02_Theo__Selfie_d__14_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_NPC02_Theo__Selfie_d__14_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC02_Theo__Selfie_d__14, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_NPC02_Theo__Selfie_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_NPC02_Theo__Selfie_d__14, "Celeste.NPC02_Theo+<Selfie>d__14", IL2C_TYPE_REFERENCE, sizeof(Celeste_NPC02_Theo__Selfie_d__14), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC02_Theo__Selfie_d__14, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC02_Theo__Selfie_d__14, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC02_Theo__Selfie_d__14, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC02_Theo__Selfie_d__14, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC02_Theo__Selfie_d__14, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.NPC02_Theo

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NPC02_Theo.<SelfieFiltered>d__15

extern /* public sealed */ void Celeste_NPC02_Theo__SelfieFiltered_d__15__ctor__System_Int32(Celeste_NPC02_Theo__SelfieFiltered_d__15* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_NPC02_Theo__SelfieFiltered_d__15_System_IDisposable_Dispose(Celeste_NPC02_Theo__SelfieFiltered_d__15* this__);
extern /* private sealed */ System_Object* Celeste_NPC02_Theo__SelfieFiltered_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_NPC02_Theo__SelfieFiltered_d__15* this__);
extern /* private sealed */ void Celeste_NPC02_Theo__SelfieFiltered_d__15_System_Collections_IEnumerator_Reset(Celeste_NPC02_Theo__SelfieFiltered_d__15* this__);
extern /* private sealed */ System_Object* Celeste_NPC02_Theo__SelfieFiltered_d__15_System_Collections_IEnumerator_get_Current(Celeste_NPC02_Theo__SelfieFiltered_d__15* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.NPC02_Theo.<SelfieFiltered>d__15

///////////////////////////////////////
// [3] Celeste.NPC02_Theo.<SelfieFiltered>d__15..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC02_Theo__SelfieFiltered_d__15__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC02_Theo__SelfieFiltered_d__15* stack0_0__;
} Celeste_NPC02_Theo__SelfieFiltered_d__15__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC02_Theo__SelfieFiltered_d__15__ctor__System_Int32(Celeste_NPC02_Theo__SelfieFiltered_d__15* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC02_Theo__SelfieFiltered_d__15__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.NPC02_Theo.<SelfieFiltered>d__15.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_NPC02_Theo__SelfieFiltered_d__15_System_IDisposable_Dispose(Celeste_NPC02_Theo__SelfieFiltered_d__15* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.NPC02_Theo.<SelfieFiltered>d__15.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC02_Theo__SelfieFiltered_d__15_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC02_Theo* local1__;
    Celeste_Selfie* local2__;
    Celeste_NPC02_Theo__SelfieFiltered_d__15* stack0_0__;
    Celeste_NPC02_Theo* stack0_2__;
    Monocle_Scene* stack0_3__;
    Celeste_NPC02_Theo* stack1_1__;
    Celeste_Selfie* stack1_2__;
    System_Collections_IEnumerator* stack1_3__;
    Celeste_NPC02_Theo* stack2_0__;
    Celeste_Level* stack2_1__;
    Celeste_Selfie* stack2_2__;
    Celeste_Selfie* stack3_0__;
} Celeste_NPC02_Theo__SelfieFiltered_d__15_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_NPC02_Theo__SelfieFiltered_d__15_MoveNext(Celeste_NPC02_Theo__SelfieFiltered_d__15* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    untyped_ptr stack1_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC02_Theo__SelfieFiltered_d__15_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if (stack0_1__ == 0) goto IL_0017;
    stack0_1__ = local0__;
    stack1_0__ = 1;
    if (stack0_1__ == stack1_0__) goto IL_0057;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0017:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack2_1__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack2_0__);
    frame__.stack2_2__ = il2c_get_uninitialized_object(Celeste_Selfie);
    Celeste_Selfie__ctor__Celeste_Level(frame__.stack2_2__, frame__.stack2_1__);
    frame__.stack3_0__ = frame__.stack2_2__;
    frame__.local2__ = frame__.stack3_0__;
    frame__.stack1_1__->selfie = frame__.stack2_2__;
    frame__.stack1_2__ = frame__.local2__;
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_3__, (Monocle_Entity*)frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_1__->selfie;
    frame__.stack1_3__ = Celeste_Selfie_FilterRoutine(frame__.stack1_2__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0057:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_4__ = NULL;
    frame__.stack0_2__->selfie = (Celeste_Selfie*)stack1_4__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.NPC02_Theo.<SelfieFiltered>d__15.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC02_Theo__SelfieFiltered_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC02_Theo__SelfieFiltered_d__15* stack0_0__;
    System_Object* stack0_1__;
} Celeste_NPC02_Theo__SelfieFiltered_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_NPC02_Theo__SelfieFiltered_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_NPC02_Theo__SelfieFiltered_d__15* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC02_Theo__SelfieFiltered_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.NPC02_Theo.<SelfieFiltered>d__15.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC02_Theo__SelfieFiltered_d__15_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_NPC02_Theo__SelfieFiltered_d__15_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC02_Theo__SelfieFiltered_d__15_System_Collections_IEnumerator_Reset(Celeste_NPC02_Theo__SelfieFiltered_d__15* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC02_Theo__SelfieFiltered_d__15_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.NPC02_Theo.<SelfieFiltered>d__15.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC02_Theo__SelfieFiltered_d__15_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC02_Theo__SelfieFiltered_d__15* stack0_0__;
    System_Object* stack0_1__;
} Celeste_NPC02_Theo__SelfieFiltered_d__15_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_NPC02_Theo__SelfieFiltered_d__15_System_Collections_IEnumerator_get_Current(Celeste_NPC02_Theo__SelfieFiltered_d__15* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC02_Theo__SelfieFiltered_d__15_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_NPC02_Theo__SelfieFiltered_d__15_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC02_Theo__SelfieFiltered_d__15, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_NPC02_Theo__SelfieFiltered_d__15_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_NPC02_Theo__SelfieFiltered_d__15_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC02_Theo__SelfieFiltered_d__15, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_NPC02_Theo__SelfieFiltered_d__15_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_NPC02_Theo__SelfieFiltered_d__15_MoveNext,
    .Reset = (void (*)(void*))Celeste_NPC02_Theo__SelfieFiltered_d__15_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_NPC02_Theo__SelfieFiltered_d__15_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC02_Theo__SelfieFiltered_d__15, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_NPC02_Theo__SelfieFiltered_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_NPC02_Theo__SelfieFiltered_d__15, "Celeste.NPC02_Theo+<SelfieFiltered>d__15", IL2C_TYPE_REFERENCE, sizeof(Celeste_NPC02_Theo__SelfieFiltered_d__15), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC02_Theo__SelfieFiltered_d__15, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC02_Theo__SelfieFiltered_d__15, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC02_Theo__SelfieFiltered_d__15, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC02_Theo__SelfieFiltered_d__15, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC02_Theo__SelfieFiltered_d__15, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.NPC02_Theo

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NPC02_Theo.<ShowPhotos>d__12

extern /* public sealed */ void Celeste_NPC02_Theo__ShowPhotos_d__12__ctor__System_Int32(Celeste_NPC02_Theo__ShowPhotos_d__12* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_NPC02_Theo__ShowPhotos_d__12_System_IDisposable_Dispose(Celeste_NPC02_Theo__ShowPhotos_d__12* this__);
extern /* private sealed */ System_Object* Celeste_NPC02_Theo__ShowPhotos_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_NPC02_Theo__ShowPhotos_d__12* this__);
extern /* private sealed */ void Celeste_NPC02_Theo__ShowPhotos_d__12_System_Collections_IEnumerator_Reset(Celeste_NPC02_Theo__ShowPhotos_d__12* this__);
extern /* private sealed */ System_Object* Celeste_NPC02_Theo__ShowPhotos_d__12_System_Collections_IEnumerator_get_Current(Celeste_NPC02_Theo__ShowPhotos_d__12* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.NPC02_Theo.<ShowPhotos>d__12

///////////////////////////////////////
// [3] Celeste.NPC02_Theo.<ShowPhotos>d__12..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC02_Theo__ShowPhotos_d__12__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC02_Theo__ShowPhotos_d__12* stack0_0__;
} Celeste_NPC02_Theo__ShowPhotos_d__12__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC02_Theo__ShowPhotos_d__12__ctor__System_Int32(Celeste_NPC02_Theo__ShowPhotos_d__12* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC02_Theo__ShowPhotos_d__12__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.NPC02_Theo.<ShowPhotos>d__12.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_NPC02_Theo__ShowPhotos_d__12_System_IDisposable_Dispose(Celeste_NPC02_Theo__ShowPhotos_d__12* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.NPC02_Theo.<ShowPhotos>d__12.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC02_Theo__ShowPhotos_d__12_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC02_Theo* local1__;
    Celeste_Player* entity;
    Celeste_NPC02_Theo__ShowPhotos_d__12* stack0_0__;
    Celeste_NPC02_Theo* stack0_2__;
    Monocle_Scene* stack0_3__;
    Monocle_Tracker* stack0_4__;
    Celeste_Player* stack0_5__;
    Monocle_Sprite* stack0_6__;
    Celeste_NPC02_Theo* stack1_1__;
    System_Collections_IEnumerator* stack1_2__;
    System_String* stack1_3__;
    il2c_boxedtype(System_Single)* stack1_5__;
    Celeste_Player* stack2_0__;
} Celeste_NPC02_Theo__ShowPhotos_d__12_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_NPC02_Theo__ShowPhotos_d__12_MoveNext(Celeste_NPC02_Theo__ShowPhotos_d__12* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    System_Nullable_Int32_ local3__;
    memset(&local3__, 0x00, sizeof local3__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    float stack1_4__;
    int32_t stack2_1__;
    int32_t stack3_0__;
    float stack4_0__;
    System_Nullable_Single_ stack4_1__;
    System_Nullable_Int32_* stack5_0__;
    System_Nullable_Int32_ stack5_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC02_Theo__ShowPhotos_d__12_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 13 };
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
    if ((uint32_t)stack0_1__ == 1u) goto IL_0064;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0096;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0022:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_4__ = Monocle_Scene_get_Tracker(frame__.stack0_3__);
    frame__.stack0_5__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_4__);
    frame__.entity = frame__.stack0_5__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack2_0__ = frame__.entity;
    stack3_0__ = 1;
    stack4_0__ = 10.0f;
    memset(&stack4_1__, 0x00, sizeof(System_Nullable_Single_));
    System_Nullable_Single___ctor__System_Single(&stack4_1__, stack4_0__);
    stack5_0__ = &local3__;
    memset(stack5_0__, 0x00, sizeof(System_Nullable_Int32_));
    stack5_1__ = local3__;
    frame__.stack1_2__ = Celeste_NPC_PlayerApproach__Celeste_Player_System_Boolean_System_Nullable_Single__System_Nullable_Int32_((Celeste_NPC*)frame__.stack1_1__, frame__.stack2_0__, (bool)stack3_0__, stack4_1__, stack5_1__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0064:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->Sprite;
    frame__.stack1_3__ = Scan_string3675__;
    stack2_1__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_6__, frame__.stack1_3__, (bool)stack2_1__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    stack1_4__ = 2.0f;
    frame__.stack1_5__ = il2c_box(&stack1_4__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0096:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.NPC02_Theo.<ShowPhotos>d__12.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC02_Theo__ShowPhotos_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC02_Theo__ShowPhotos_d__12* stack0_0__;
    System_Object* stack0_1__;
} Celeste_NPC02_Theo__ShowPhotos_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_NPC02_Theo__ShowPhotos_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_NPC02_Theo__ShowPhotos_d__12* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC02_Theo__ShowPhotos_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.NPC02_Theo.<ShowPhotos>d__12.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC02_Theo__ShowPhotos_d__12_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_NPC02_Theo__ShowPhotos_d__12_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC02_Theo__ShowPhotos_d__12_System_Collections_IEnumerator_Reset(Celeste_NPC02_Theo__ShowPhotos_d__12* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC02_Theo__ShowPhotos_d__12_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.NPC02_Theo.<ShowPhotos>d__12.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC02_Theo__ShowPhotos_d__12_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC02_Theo__ShowPhotos_d__12* stack0_0__;
    System_Object* stack0_1__;
} Celeste_NPC02_Theo__ShowPhotos_d__12_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_NPC02_Theo__ShowPhotos_d__12_System_Collections_IEnumerator_get_Current(Celeste_NPC02_Theo__ShowPhotos_d__12* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC02_Theo__ShowPhotos_d__12_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_NPC02_Theo__ShowPhotos_d__12_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC02_Theo__ShowPhotos_d__12, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_NPC02_Theo__ShowPhotos_d__12_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_NPC02_Theo__ShowPhotos_d__12_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC02_Theo__ShowPhotos_d__12, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_NPC02_Theo__ShowPhotos_d__12_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_NPC02_Theo__ShowPhotos_d__12_MoveNext,
    .Reset = (void (*)(void*))Celeste_NPC02_Theo__ShowPhotos_d__12_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_NPC02_Theo__ShowPhotos_d__12_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC02_Theo__ShowPhotos_d__12, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_NPC02_Theo__ShowPhotos_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_NPC02_Theo__ShowPhotos_d__12, "Celeste.NPC02_Theo+<ShowPhotos>d__12", IL2C_TYPE_REFERENCE, sizeof(Celeste_NPC02_Theo__ShowPhotos_d__12), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC02_Theo__ShowPhotos_d__12, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC02_Theo__ShowPhotos_d__12, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC02_Theo__ShowPhotos_d__12, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC02_Theo__ShowPhotos_d__12, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC02_Theo__ShowPhotos_d__12, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.NPC02_Theo

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NPC02_Theo.<Talk>d__10

extern /* public sealed */ void Celeste_NPC02_Theo__Talk_d__10__ctor__System_Int32(Celeste_NPC02_Theo__Talk_d__10* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_NPC02_Theo__Talk_d__10_System_IDisposable_Dispose(Celeste_NPC02_Theo__Talk_d__10* this__);
extern /* private sealed */ System_Object* Celeste_NPC02_Theo__Talk_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_NPC02_Theo__Talk_d__10* this__);
extern /* private sealed */ void Celeste_NPC02_Theo__Talk_d__10_System_Collections_IEnumerator_Reset(Celeste_NPC02_Theo__Talk_d__10* this__);
extern /* private sealed */ System_Object* Celeste_NPC02_Theo__Talk_d__10_System_Collections_IEnumerator_get_Current(Celeste_NPC02_Theo__Talk_d__10* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.NPC02_Theo.<Talk>d__10

///////////////////////////////////////
// [3] Celeste.NPC02_Theo.<Talk>d__10..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC02_Theo__Talk_d__10__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC02_Theo__Talk_d__10* stack0_0__;
} Celeste_NPC02_Theo__Talk_d__10__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC02_Theo__Talk_d__10__ctor__System_Int32(Celeste_NPC02_Theo__Talk_d__10* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC02_Theo__Talk_d__10__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.NPC02_Theo.<Talk>d__10.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_NPC02_Theo__Talk_d__10_System_IDisposable_Dispose(Celeste_NPC02_Theo__Talk_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.NPC02_Theo.<Talk>d__10.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC02_Theo__Talk_d__10_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC02_Theo* local1__;
    Celeste_NPC02_Theo__Talk_d__10* stack0_0__;
    Celeste_NPC02_Theo* stack0_2__;
    Celeste_SaveData* stack0_3__;
    Celeste_Session* stack0_5__;
    Celeste_Level* stack0_6__;
    System_String* stack1_1__;
    Celeste_NPC02_Theo* stack1_2__;
    System_Collections_IEnumerator* stack1_3__;
    il2c_boxedtype(System_Single)* stack1_5__;
    Celeste_Level* stack1_6__;
    Celeste_NPC02_Theo__Talk_d__10* stack2_1__;
    Celeste_Player* stack2_2__;
    il2c_arraytype(System_Func_IEnumerator_)* stack2_3__;
    il2c_arraytype(System_Func_IEnumerator_)* stack3_1__;
    Celeste_NPC02_Theo* stack5_0__;
    System_Func_IEnumerator_* stack5_1__;
} Celeste_NPC02_Theo__Talk_d__10_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_NPC02_Theo__Talk_d__10_MoveNext(Celeste_NPC02_Theo__Talk_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    System_Nullable_Single_ local2__;
    memset(&local2__, 0x00, sizeof local2__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_4__;
    int32_t stack1_0__;
    float stack1_4__;
    int32_t stack2_0__;
    int32_t stack3_0__;
    float stack4_0__;
    System_Nullable_Single_ stack4_1__;
    int32_t stack4_2__;
    System_Nullable_Single_* stack4_3__;
    intptr_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC02_Theo__Talk_d__10_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_005e;
    if ((uint32_t)stack0_1__ == 1u) goto IL_00bc;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00e1;
    if ((uint32_t)stack0_1__ == 3u) goto IL_0144;
    if ((uint32_t)stack0_1__ == 4u) goto IL_0169;
    if ((uint32_t)stack0_1__ == 5u) goto IL_01a6;
    if ((uint32_t)stack0_1__ == 6u) goto IL_01c6;
    if ((uint32_t)stack0_1__ == 7u) goto IL_01f4;
    if ((uint32_t)stack0_1__ == 8u) goto IL_0247;
    if ((uint32_t)stack0_1__ == 9u) goto IL_02af;
    if ((uint32_t)stack0_1__ == 10u) goto IL_02eb;
    if ((uint32_t)stack0_1__ == 11u) goto IL_0321;
    if ((uint32_t)stack0_1__ == 12u) goto IL_035d;
    if ((uint32_t)stack0_1__ == 13u) goto IL_0383;
    if ((uint32_t)stack0_1__ == 14u) goto IL_03bf;
    if ((uint32_t)stack0_1__ == 15u) goto IL_03e5;
    if ((uint32_t)stack0_1__ == 16u) goto IL_041e;
    if ((uint32_t)stack0_1__ == 17u) goto IL_0444;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_005e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_3__ = *Celeste_SaveData_Instance_REF__;
    frame__.stack1_1__ = Scan_string1477__;
    stack0_4__ = Celeste_SaveData_HasFlag__System_String(frame__.stack0_3__, frame__.stack1_1__);
    if (stack0_4__ != false) goto IL_00ed;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = Celeste_NPC_get_Session((Celeste_NPC*)frame__.stack0_2__);
    frame__.stack1_1__ = Scan_string3676__;
    stack2_0__ = 1;
    Celeste_Session_SetFlag__System_String_System_Boolean(frame__.stack0_5__, frame__.stack1_1__, (bool)stack2_0__);
    frame__.stack0_3__ = *Celeste_SaveData_Instance_REF__;
    frame__.stack1_1__ = Scan_string1477__;
    Celeste_SaveData_SetFlag__System_String(frame__.stack0_3__, frame__.stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack2_1__ = this__;
    frame__.stack2_2__ = frame__.stack2_1__->player;
    stack3_0__ = 1;
    stack4_0__ = 48.0f;
    memset(&stack4_1__, 0x00, sizeof(System_Nullable_Single_));
    System_Nullable_Single___ctor__System_Single(&stack4_1__, stack4_0__);
    frame__.stack1_3__ = Celeste_NPC_PlayerApproachRightSide__Celeste_Player_System_Boolean_System_Nullable_Single_((Celeste_NPC*)frame__.stack1_2__, frame__.stack2_2__, (bool)stack3_0__, stack4_1__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00bc:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = Scan_string3677__;
    frame__.stack2_3__ = System_Runtime_CompilerServices_MgrtArrayMethods_Empty_Func_IEnumerator__();
    frame__.stack1_3__ = Celeste_Textbox_Say__System_String_System_Array__System_Func_IEnumerator_(frame__.stack1_1__, frame__.stack2_3__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00e1:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_044b;
IL_00ed:
    frame__.stack0_3__ = *Celeste_SaveData_Instance_REF__;
    frame__.stack1_1__ = Scan_string1478__;
    stack0_4__ = Celeste_SaveData_HasFlag__System_String(frame__.stack0_3__, frame__.stack1_1__);
    if (stack0_4__ != false) goto IL_0175;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = Celeste_NPC_get_Session((Celeste_NPC*)frame__.stack0_2__);
    frame__.stack1_1__ = Scan_string3676__;
    stack2_0__ = 1;
    Celeste_Session_SetFlag__System_String_System_Boolean(frame__.stack0_5__, frame__.stack1_1__, (bool)stack2_0__);
    frame__.stack0_3__ = *Celeste_SaveData_Instance_REF__;
    frame__.stack1_1__ = Scan_string1478__;
    Celeste_SaveData_SetFlag__System_String(frame__.stack0_3__, frame__.stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack2_1__ = this__;
    frame__.stack2_2__ = frame__.stack2_1__->player;
    stack3_0__ = 1;
    stack4_0__ = 48.0f;
    memset(&stack4_1__, 0x00, sizeof(System_Nullable_Single_));
    System_Nullable_Single___ctor__System_Single(&stack4_1__, stack4_0__);
    frame__.stack1_3__ = Celeste_NPC_PlayerApproachRightSide__Celeste_Player_System_Boolean_System_Nullable_Single_((Celeste_NPC*)frame__.stack1_2__, frame__.stack2_2__, (bool)stack3_0__, stack4_1__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0144:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = Scan_string3678__;
    frame__.stack2_3__ = System_Runtime_CompilerServices_MgrtArrayMethods_Empty_Func_IEnumerator__();
    frame__.stack1_3__ = Celeste_Textbox_Say__System_String_System_Array__System_Func_IEnumerator_(frame__.stack1_1__, frame__.stack2_3__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0169:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_044b;
IL_0175:
    frame__.stack0_2__ = frame__.local1__;
    stack0_1__ = Celeste_NPC02_Theo_get_CurrentConversation(frame__.stack0_2__);
    stack1_0__ = 0;
    if (stack0_1__ > stack1_0__) goto IL_02bb;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack2_1__ = this__;
    frame__.stack2_2__ = frame__.stack2_1__->player;
    stack3_0__ = 1;
    stack4_3__ = &local2__;
    memset(stack4_3__, 0x00, sizeof(System_Nullable_Single_));
    stack4_1__ = local2__;
    frame__.stack1_3__ = Celeste_NPC_PlayerApproachRightSide__Celeste_Player_System_Boolean_System_Nullable_Single_((Celeste_NPC*)frame__.stack1_2__, frame__.stack2_2__, (bool)stack3_0__, stack4_1__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01a6:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.2f;
    frame__.stack1_5__ = il2c_box(&stack1_4__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 6;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01c6:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = Celeste_NPC_get_Session((Celeste_NPC*)frame__.stack0_2__);
    frame__.stack1_1__ = Scan_string3676__;
    stack0_4__ = Celeste_Session_GetFlag__System_String(frame__.stack0_5__, frame__.stack1_1__);
    if (stack0_4__ == false) goto IL_0253;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack1_3__ = Celeste_NPC_PlayerApproach48px((Celeste_NPC*)frame__.stack1_2__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 7;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01f4:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = Scan_string3679__;
    stack2_0__ = 3;
    frame__.stack2_3__ = il2c_new_array(System_Func_IEnumerator_, stack2_0__);
    frame__.stack3_1__ = frame__.stack2_3__;
    stack4_2__ = 0;
    frame__.stack5_0__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_NPC02_Theo_ShowPhotos;
    frame__.stack5_1__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_0__, stack6_0__);
    il2c_array_item(frame__.stack3_1__, System_Func_IEnumerator_*, stack4_2__) = frame__.stack5_1__;
    frame__.stack3_1__ = frame__.stack2_3__;
    stack4_2__ = 1;
    frame__.stack5_0__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_NPC02_Theo_HidePhotos;
    frame__.stack5_1__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_0__, stack6_0__);
    il2c_array_item(frame__.stack3_1__, System_Func_IEnumerator_*, stack4_2__) = frame__.stack5_1__;
    frame__.stack3_1__ = frame__.stack2_3__;
    stack4_2__ = 2;
    frame__.stack5_0__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_NPC02_Theo_Selfie;
    frame__.stack5_1__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_0__, stack6_0__);
    il2c_array_item(frame__.stack3_1__, System_Func_IEnumerator_*, stack4_2__) = frame__.stack5_1__;
    frame__.stack1_3__ = Celeste_Textbox_Say__System_String_System_Array__System_Func_IEnumerator_(frame__.stack1_1__, frame__.stack2_3__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 8;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0247:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_044b;
IL_0253:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = Scan_string3684__;
    stack2_0__ = 4;
    frame__.stack2_3__ = il2c_new_array(System_Func_IEnumerator_, stack2_0__);
    frame__.stack3_1__ = frame__.stack2_3__;
    stack4_2__ = 0;
    frame__.stack5_0__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_NPC02_Theo_ShowPhotos;
    frame__.stack5_1__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_0__, stack6_0__);
    il2c_array_item(frame__.stack3_1__, System_Func_IEnumerator_*, stack4_2__) = frame__.stack5_1__;
    frame__.stack3_1__ = frame__.stack2_3__;
    stack4_2__ = 1;
    frame__.stack5_0__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_NPC02_Theo_HidePhotos;
    frame__.stack5_1__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_0__, stack6_0__);
    il2c_array_item(frame__.stack3_1__, System_Func_IEnumerator_*, stack4_2__) = frame__.stack5_1__;
    frame__.stack3_1__ = frame__.stack2_3__;
    stack4_2__ = 2;
    frame__.stack5_0__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_NPC02_Theo_Selfie;
    frame__.stack5_1__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_0__, stack6_0__);
    il2c_array_item(frame__.stack3_1__, System_Func_IEnumerator_*, stack4_2__) = frame__.stack5_1__;
    frame__.stack3_1__ = frame__.stack2_3__;
    stack4_2__ = 3;
    frame__.stack5_0__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_NPC_PlayerApproach48px;
    frame__.stack5_1__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_0__, stack6_0__);
    il2c_array_item(frame__.stack3_1__, System_Func_IEnumerator_*, stack4_2__) = frame__.stack5_1__;
    frame__.stack1_3__ = Celeste_Textbox_Say__System_String_System_Array__System_Func_IEnumerator_(frame__.stack1_1__, frame__.stack2_3__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 9;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_02af:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_044b;
IL_02bb:
    frame__.stack0_2__ = frame__.local1__;
    stack0_1__ = Celeste_NPC02_Theo_get_CurrentConversation(frame__.stack0_2__);
    stack1_0__ = 1;
    if (stack0_1__ != stack1_0__) goto IL_032d;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack2_1__ = this__;
    frame__.stack2_2__ = frame__.stack2_1__->player;
    stack3_0__ = 1;
    stack4_0__ = 48.0f;
    memset(&stack4_1__, 0x00, sizeof(System_Nullable_Single_));
    System_Nullable_Single___ctor__System_Single(&stack4_1__, stack4_0__);
    frame__.stack1_3__ = Celeste_NPC_PlayerApproachRightSide__Celeste_Player_System_Boolean_System_Nullable_Single_((Celeste_NPC*)frame__.stack1_2__, frame__.stack2_2__, (bool)stack3_0__, stack4_1__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 10;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_02eb:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = Scan_string3680__;
    stack2_0__ = 1;
    frame__.stack2_3__ = il2c_new_array(System_Func_IEnumerator_, stack2_0__);
    frame__.stack3_1__ = frame__.stack2_3__;
    stack4_2__ = 0;
    frame__.stack5_0__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_NPC02_Theo_SelfieFiltered;
    frame__.stack5_1__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_0__, stack6_0__);
    il2c_array_item(frame__.stack3_1__, System_Func_IEnumerator_*, stack4_2__) = frame__.stack5_1__;
    frame__.stack1_3__ = Celeste_Textbox_Say__System_String_System_Array__System_Func_IEnumerator_(frame__.stack1_1__, frame__.stack2_3__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 11;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0321:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_044b;
IL_032d:
    frame__.stack0_2__ = frame__.local1__;
    stack0_1__ = Celeste_NPC02_Theo_get_CurrentConversation(frame__.stack0_2__);
    stack1_0__ = 2;
    if (stack0_1__ != stack1_0__) goto IL_038f;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack2_1__ = this__;
    frame__.stack2_2__ = frame__.stack2_1__->player;
    stack3_0__ = 1;
    stack4_0__ = 48.0f;
    memset(&stack4_1__, 0x00, sizeof(System_Nullable_Single_));
    System_Nullable_Single___ctor__System_Single(&stack4_1__, stack4_0__);
    frame__.stack1_3__ = Celeste_NPC_PlayerApproachRightSide__Celeste_Player_System_Boolean_System_Nullable_Single_((Celeste_NPC*)frame__.stack1_2__, frame__.stack2_2__, (bool)stack3_0__, stack4_1__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 12;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_035d:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = Scan_string3681__;
    frame__.stack2_3__ = System_Runtime_CompilerServices_MgrtArrayMethods_Empty_Func_IEnumerator__();
    frame__.stack1_3__ = Celeste_Textbox_Say__System_String_System_Array__System_Func_IEnumerator_(frame__.stack1_1__, frame__.stack2_3__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 13;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0383:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_044b;
IL_038f:
    frame__.stack0_2__ = frame__.local1__;
    stack0_1__ = Celeste_NPC02_Theo_get_CurrentConversation(frame__.stack0_2__);
    stack1_0__ = 3;
    if (stack0_1__ != stack1_0__) goto IL_03ee;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack2_1__ = this__;
    frame__.stack2_2__ = frame__.stack2_1__->player;
    stack3_0__ = 1;
    stack4_0__ = 48.0f;
    memset(&stack4_1__, 0x00, sizeof(System_Nullable_Single_));
    System_Nullable_Single___ctor__System_Single(&stack4_1__, stack4_0__);
    frame__.stack1_3__ = Celeste_NPC_PlayerApproachRightSide__Celeste_Player_System_Boolean_System_Nullable_Single_((Celeste_NPC*)frame__.stack1_2__, frame__.stack2_2__, (bool)stack3_0__, stack4_1__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 14;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_03bf:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = Scan_string3682__;
    frame__.stack2_3__ = System_Runtime_CompilerServices_MgrtArrayMethods_Empty_Func_IEnumerator__();
    frame__.stack1_3__ = Celeste_Textbox_Say__System_String_System_Array__System_Func_IEnumerator_(frame__.stack1_1__, frame__.stack2_3__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 15;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_03e5:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_044b;
IL_03ee:
    frame__.stack0_2__ = frame__.local1__;
    stack0_1__ = Celeste_NPC02_Theo_get_CurrentConversation(frame__.stack0_2__);
    stack1_0__ = 4;
    if (stack0_1__ != stack1_0__) goto IL_044b;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack2_1__ = this__;
    frame__.stack2_2__ = frame__.stack2_1__->player;
    stack3_0__ = 1;
    stack4_0__ = 48.0f;
    memset(&stack4_1__, 0x00, sizeof(System_Nullable_Single_));
    System_Nullable_Single___ctor__System_Single(&stack4_1__, stack4_0__);
    frame__.stack1_3__ = Celeste_NPC_PlayerApproachRightSide__Celeste_Player_System_Boolean_System_Nullable_Single_((Celeste_NPC*)frame__.stack1_2__, frame__.stack2_2__, (bool)stack3_0__, stack4_1__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 16;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_041e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = Scan_string3683__;
    frame__.stack2_3__ = System_Runtime_CompilerServices_MgrtArrayMethods_Empty_Func_IEnumerator__();
    frame__.stack1_3__ = Celeste_Textbox_Say__System_String_System_Array__System_Func_IEnumerator_(frame__.stack1_1__, frame__.stack2_3__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 17;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0444:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_044b:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->Level;
    Celeste_Level_EndCutscene(frame__.stack0_6__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack1_6__ = frame__.stack1_2__->Level;
    Celeste_NPC02_Theo_OnTalkEnd__Celeste_Level(frame__.stack0_2__, frame__.stack1_6__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.NPC02_Theo.<Talk>d__10.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC02_Theo__Talk_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC02_Theo__Talk_d__10* stack0_0__;
    System_Object* stack0_1__;
} Celeste_NPC02_Theo__Talk_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_NPC02_Theo__Talk_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_NPC02_Theo__Talk_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC02_Theo__Talk_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.NPC02_Theo.<Talk>d__10.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC02_Theo__Talk_d__10_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_NPC02_Theo__Talk_d__10_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC02_Theo__Talk_d__10_System_Collections_IEnumerator_Reset(Celeste_NPC02_Theo__Talk_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC02_Theo__Talk_d__10_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.NPC02_Theo.<Talk>d__10.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC02_Theo__Talk_d__10_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC02_Theo__Talk_d__10* stack0_0__;
    System_Object* stack0_1__;
} Celeste_NPC02_Theo__Talk_d__10_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_NPC02_Theo__Talk_d__10_System_Collections_IEnumerator_get_Current(Celeste_NPC02_Theo__Talk_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC02_Theo__Talk_d__10_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_NPC02_Theo__Talk_d__10_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC02_Theo__Talk_d__10, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_NPC02_Theo__Talk_d__10_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_NPC02_Theo__Talk_d__10_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC02_Theo__Talk_d__10, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_NPC02_Theo__Talk_d__10_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_NPC02_Theo__Talk_d__10_MoveNext,
    .Reset = (void (*)(void*))Celeste_NPC02_Theo__Talk_d__10_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_NPC02_Theo__Talk_d__10_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC02_Theo__Talk_d__10, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_NPC02_Theo__Talk_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_NPC02_Theo__Talk_d__10, "Celeste.NPC02_Theo+<Talk>d__10", IL2C_TYPE_REFERENCE, sizeof(Celeste_NPC02_Theo__Talk_d__10), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC02_Theo__Talk_d__10, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC02_Theo__Talk_d__10, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC02_Theo__Talk_d__10, player)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC02_Theo__Talk_d__10, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC02_Theo__Talk_d__10, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC02_Theo__Talk_d__10, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
