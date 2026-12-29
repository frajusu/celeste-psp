// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.NPC01_Theo

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.NPC01_Theo

extern System_String** Celeste_NPC01_Theo_DoneTalking_HANDLER__(void);
/* private const */ #define Celeste_NPC01_Theo_DoneTalking_REF__ (Celeste_NPC01_Theo_DoneTalking_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NPC01_Theo

extern /* private */ void Celeste_NPC01_Theo_OnTalk__Celeste_Player(Celeste_NPC01_Theo* this__, Celeste_Player* player);
extern /* private */ System_Collections_IEnumerator* Celeste_NPC01_Theo_Talk__Celeste_Player(Celeste_NPC01_Theo* this__, Celeste_Player* player);
extern /* private */ void Celeste_NPC01_Theo_OnTalkEnd__Celeste_Level(Celeste_NPC01_Theo* this__, Celeste_Level* level);
extern /* private */ System_Collections_IEnumerator* Celeste_NPC01_Theo_Yolo(Celeste_NPC01_Theo* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_NPC01_Theo_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_NPC01_Theo_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_ParticleType* P_YOLO;
    System_String* DoneTalking;
} Celeste_NPC01_Theo_STATIC_FIELDS__ = { NULL, 2, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_NPC01_Theo__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_NPC01_Theo_TYPE_INITIALIZER_INFORMATION__, &Celeste_NPC01_Theo_STATIC_FIELDS__, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Monocle_ParticleType** Celeste_NPC01_Theo_P_YOLO_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_NPC01_Theo_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_NPC01_Theo__TryIntialize__();
    }
    return &Celeste_NPC01_Theo_STATIC_FIELDS__.P_YOLO;
}

System_String** Celeste_NPC01_Theo_DoneTalking_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_NPC01_Theo_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_NPC01_Theo__TryIntialize__();
    }
    return &Celeste_NPC01_Theo_STATIC_FIELDS__.DoneTalking;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.NPC01_Theo

///////////////////////////////////////
// [3] Celeste.NPC01_Theo..ctor(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC01_Theo__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Sprite* local0__;
    Celeste_NPC01_Theo* stack0_0__;
    Monocle_Sprite* stack0_1__;
    Celeste_NPC01_Theo* stack1_1__;
    Monocle_Sprite* stack1_2__;
    System_String* stack1_3__;
    Monocle_SpriteBank* stack2_0__;
    Monocle_Sprite* stack2_1__;
    System_String* stack3_0__;
    Monocle_Sprite* stack3_1__;
} Celeste_NPC01_Theo__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC01_Theo__ctor__Microsoft_Xna_Framework_Vector2(Celeste_NPC01_Theo* this__, Microsoft_Xna_Framework_Vector2 position)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;
    int32_t stack2_2__;
    int32_t stack3_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC01_Theo__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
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
// [3] Virtual: Celeste.NPC01_Theo.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC01_Theo_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TalkComponent* local0__;
    Celeste_NPC01_Theo* stack0_0__;
    Celeste_Session* stack0_1__;
    Monocle_Scene* stack1_0__;
    Celeste_NPC01_Theo* stack1_1__;
    Celeste_Session* stack1_2__;
    System_String* stack1_4__;
    Celeste_TalkComponent* stack1_5__;
    System_String* stack2_0__;
    Celeste_TalkComponent* stack2_3__;
    Celeste_TalkComponent* stack3_3__;
    Celeste_NPC01_Theo* stack4_2__;
    System_Action_Player_* stack4_3__;
} Celeste_NPC01_Theo_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC01_Theo_Added__Monocle_Scene(Celeste_NPC01_Theo* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    int32_t stack1_3__;
    int32_t stack2_1__;
    Microsoft_Xna_Framework_Rectangle stack2_2__;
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

    Celeste_NPC01_Theo_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 13 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Celeste_NPC_Added__Monocle_Scene((Celeste_NPC*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = Celeste_NPC_get_Session((Celeste_NPC*)frame__.stack1_1__);
    frame__.stack2_0__ = Scan_string3666__;
    stack1_3__ = Celeste_Session_GetCounter__System_String(frame__.stack1_2__, frame__.stack2_0__);
    frame__.stack0_0__->currentConversation = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Celeste_NPC_get_Session((Celeste_NPC*)frame__.stack0_0__);
    frame__.stack1_4__ = Scan_string3667__;
    stack0_2__ = Celeste_Session_GetFlag__System_String(frame__.stack0_1__, frame__.stack1_4__);
    if (stack0_2__ != false) goto IL_006b;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack2_1__ = -8;
    stack3_0__ = -8;
    stack4_0__ = 88;
    stack5_0__ = 8;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack2_2__, stack2_1__, stack3_0__, stack4_0__, stack5_0__);
    stack3_1__ = 0.0f;
    stack4_1__ = -24.0f;
    memset(&stack3_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_2__, stack3_1__, stack4_1__);
    frame__.stack4_2__ = this__;
    stack5_1__ = (intptr_t)Celeste_NPC01_Theo_OnTalk__Celeste_Player;
    frame__.stack4_3__ = il2c_new_delegate(System_Action_Player_, (System_Object*)frame__.stack4_2__, stack5_1__);
    stack5_2__ = NULL;
    frame__.stack2_3__ = il2c_get_uninitialized_object(Celeste_TalkComponent);
    Celeste_TalkComponent__ctor__Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Vector2_System_Action_Player__Celeste_TalkComponent_HoverDisplay(frame__.stack2_3__, stack2_2__, stack3_2__, frame__.stack4_3__, (Celeste_TalkComponent_HoverDisplay*)stack5_2__);
    frame__.stack3_3__ = frame__.stack2_3__;
    frame__.local0__ = frame__.stack3_3__;
    frame__.stack1_1__->Talker = frame__.stack2_3__;
    frame__.stack1_5__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_5__);
IL_006b:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.NPC01_Theo.OnTalk(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC01_Theo_OnTalk__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Coroutine* local0__;
    Celeste_NPC01_Theo* stack0_0__;
    Celeste_Level* stack0_1__;
    Celeste_NPC01_Theo* stack1_0__;
    System_Action_Level_* stack1_1__;
    Monocle_Coroutine* stack1_2__;
    Celeste_NPC01_Theo* stack2_2__;
    System_Collections_IEnumerator* stack2_3__;
    Monocle_Coroutine* stack2_4__;
    Celeste_Player* stack3_1__;
    Monocle_Coroutine* stack3_2__;
} Celeste_NPC01_Theo_OnTalk__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC01_Theo_OnTalk__Celeste_Player(Celeste_NPC01_Theo* this__, Celeste_Player* player)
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

    Celeste_NPC01_Theo_OnTalk__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Level;
    frame__.stack1_0__ = this__;
    stack2_0__ = (intptr_t)Celeste_NPC01_Theo_OnTalkEnd__Celeste_Level;
    frame__.stack1_1__ = il2c_new_delegate(System_Action_Level_, (System_Object*)frame__.stack1_0__, stack2_0__);
    stack2_1__ = 1;
    stack3_0__ = 0;
    stack4_0__ = 1;
    Celeste_Level_StartCutscene__System_Action_Level__System_Boolean_System_Boolean_System_Boolean(frame__.stack0_1__, frame__.stack1_1__, (bool)stack2_1__, (bool)stack3_0__, (bool)stack4_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack2_2__ = this__;
    frame__.stack3_1__ = player;
    frame__.stack2_3__ = Celeste_NPC01_Theo_Talk__Celeste_Player(frame__.stack2_2__, frame__.stack3_1__);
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
// [3] Celeste.NPC01_Theo.Talk(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC01_Theo_Talk__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC01_Theo__Talk_d__7* stack0_1__;
    Celeste_NPC01_Theo__Talk_d__7* stack1_0__;
    Celeste_NPC01_Theo* stack2_0__;
    Celeste_Player* stack2_1__;
} Celeste_NPC01_Theo_Talk__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_NPC01_Theo_Talk__Celeste_Player(Celeste_NPC01_Theo* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC01_Theo_Talk__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_NPC01_Theo__Talk_d__7);
    Celeste_NPC01_Theo__Talk_d__7__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_1__ = player;
    frame__.stack1_0__->player = frame__.stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_NPC01_Theo__Talk_d__7, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.NPC01_Theo.OnTalkEnd(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC01_Theo_OnTalkEnd__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* entity;
    Celeste_NPC01_Theo* stack0_0__;
    Celeste_SaveData* stack0_2__;
    Monocle_Scene* stack0_3__;
    Monocle_Tracker* stack0_4__;
    Celeste_Player* stack0_5__;
    Monocle_StateMachine* stack0_6__;
    Celeste_Session* stack0_7__;
    Monocle_Coroutine* stack0_8__;
    Monocle_Sprite* stack0_9__;
    System_String* stack1_0__;
    Celeste_NPC01_Theo* stack1_2__;
    Celeste_TalkComponent* stack1_3__;
} Celeste_NPC01_Theo_OnTalkEnd__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC01_Theo_OnTalkEnd__Celeste_Level(Celeste_NPC01_Theo* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_1__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC01_Theo_OnTalkEnd__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 13 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->currentConversation;
    if (stack0_1__ != 0) goto IL_0019;
    frame__.stack0_2__ = *Celeste_SaveData_Instance_REF__;
    frame__.stack1_0__ = Scan_string1477__;
    Celeste_SaveData_SetFlag__System_String(frame__.stack0_2__, frame__.stack1_0__);
    goto IL_0059;
IL_0019:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->currentConversation;
    stack1_1__ = 1;
    if (stack0_1__ != stack1_1__) goto IL_0033;
    frame__.stack0_2__ = *Celeste_SaveData_Instance_REF__;
    frame__.stack1_0__ = Scan_string1478__;
    Celeste_SaveData_SetFlag__System_String(frame__.stack0_2__, frame__.stack1_0__);
    goto IL_0059;
IL_0033:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->currentConversation;
    stack1_1__ = 5;
    if (stack0_1__ != stack1_1__) goto IL_0059;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = Celeste_NPC_get_Session((Celeste_NPC*)frame__.stack0_0__);
    frame__.stack1_0__ = Scan_string3667__;
    stack2_0__ = 1;
    Celeste_Session_SetFlag__System_String_System_Boolean(frame__.stack0_7__, frame__.stack1_0__, (bool)stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->Talker;
    Monocle_Entity_Remove__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_3__);
IL_0059:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_4__ = Monocle_Scene_get_Tracker(frame__.stack0_3__);
    frame__.stack0_5__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_4__);
    frame__.entity = frame__.stack0_5__;
    frame__.stack0_5__ = frame__.entity;
    if (frame__.stack0_5__ == NULL) goto IL_0085;
    frame__.stack0_5__ = frame__.entity;
    frame__.stack0_6__ = frame__.stack0_5__->StateMachine;
    stack1_1__ = 0;
    frame__.stack0_6__->Locked = (bool)stack1_1__;
    frame__.stack0_5__ = frame__.entity;
    frame__.stack0_6__ = frame__.stack0_5__->StateMachine;
    stack1_1__ = 0;
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_6__, stack1_1__);
IL_0085:
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = Celeste_NPC_get_Session((Celeste_NPC*)frame__.stack0_0__);
    frame__.stack1_0__ = Scan_string3666__;
    Celeste_Session_IncrementCounter__System_String(frame__.stack0_7__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->currentConversation;
    stack2_0__ = 1;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->currentConversation = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->talkRoutine;
    Monocle_Coroutine_Cancel(frame__.stack0_8__);
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->talkRoutine;
    Monocle_Component_RemoveSelf((Monocle_Component*)frame__.stack0_8__);
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->Sprite;
    frame__.stack1_0__ = Scan_string776__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_9__, frame__.stack1_0__, (bool)stack2_0__, (bool)stack3_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.NPC01_Theo.Yolo()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC01_Theo_Yolo_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC01_Theo__Yolo_d__9* stack0_1__;
    Celeste_NPC01_Theo__Yolo_d__9* stack1_0__;
    Celeste_NPC01_Theo* stack2_0__;
} Celeste_NPC01_Theo_Yolo_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_NPC01_Theo_Yolo(Celeste_NPC01_Theo* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC01_Theo_Yolo_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_NPC01_Theo__Yolo_d__9);
    Celeste_NPC01_Theo__Yolo_d__9__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_NPC01_Theo__Yolo_d__9, frame__.stack0_1__));
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_NPC01_Theo_VTABLE_DECL__ Celeste_NPC01_Theo_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_NPC01_Theo_Added__Monocle_Scene,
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
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_NPC01_Theo_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC01_Theo, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_NPC01_Theo_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC01_Theo, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_NPC01_Theo, "Celeste.NPC01_Theo", IL2C_TYPE_REFERENCE, sizeof(Celeste_NPC01_Theo), Celeste_NPC, 1, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC01_Theo, talkRoutine)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC01_Theo, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC01_Theo, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.NPC01_Theo

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NPC01_Theo.<Talk>d__7

extern /* public sealed */ void Celeste_NPC01_Theo__Talk_d__7__ctor__System_Int32(Celeste_NPC01_Theo__Talk_d__7* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_NPC01_Theo__Talk_d__7_System_IDisposable_Dispose(Celeste_NPC01_Theo__Talk_d__7* this__);
extern /* private sealed */ System_Object* Celeste_NPC01_Theo__Talk_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_NPC01_Theo__Talk_d__7* this__);
extern /* private sealed */ void Celeste_NPC01_Theo__Talk_d__7_System_Collections_IEnumerator_Reset(Celeste_NPC01_Theo__Talk_d__7* this__);
extern /* private sealed */ System_Object* Celeste_NPC01_Theo__Talk_d__7_System_Collections_IEnumerator_get_Current(Celeste_NPC01_Theo__Talk_d__7* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.NPC01_Theo.<Talk>d__7

///////////////////////////////////////
// [3] Celeste.NPC01_Theo.<Talk>d__7..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC01_Theo__Talk_d__7__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC01_Theo__Talk_d__7* stack0_0__;
} Celeste_NPC01_Theo__Talk_d__7__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC01_Theo__Talk_d__7__ctor__System_Int32(Celeste_NPC01_Theo__Talk_d__7* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC01_Theo__Talk_d__7__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.NPC01_Theo.<Talk>d__7.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_NPC01_Theo__Talk_d__7_System_IDisposable_Dispose(Celeste_NPC01_Theo__Talk_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.NPC01_Theo.<Talk>d__7.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC01_Theo__Talk_d__7_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC01_Theo* local1__;
    Celeste_NPC01_Theo__Talk_d__7* stack0_0__;
    Celeste_NPC01_Theo* stack0_2__;
    Monocle_Sprite* stack0_3__;
    Celeste_Level* stack0_4__;
    Celeste_NPC01_Theo* stack1_1__;
    System_Collections_IEnumerator* stack1_2__;
    System_String* stack1_3__;
    il2c_boxedtype(System_Single)* stack1_5__;
    Celeste_TalkComponent* stack1_6__;
    Celeste_Level* stack1_7__;
    Celeste_NPC01_Theo__Talk_d__7* stack2_0__;
    Celeste_Player* stack2_1__;
    il2c_arraytype(System_Func_IEnumerator_)* stack2_3__;
    il2c_arraytype(System_Func_IEnumerator_)* stack3_1__;
    Celeste_NPC01_Theo* stack5_0__;
    System_Func_IEnumerator_* stack5_1__;
} Celeste_NPC01_Theo__Talk_d__7_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_NPC01_Theo__Talk_d__7_MoveNext(Celeste_NPC01_Theo__Talk_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    System_Nullable_Single_ local2__;
    memset(&local2__, 0x00, sizeof local2__);
    System_Nullable_Int32_ local3__;
    memset(&local3__, 0x00, sizeof local3__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    float stack1_4__;
    int32_t stack2_2__;
    float stack2_4__;
    int32_t stack3_0__;
    System_Nullable_Single_* stack4_0__;
    System_Nullable_Single_ stack4_1__;
    int32_t stack4_2__;
    float stack4_3__;
    System_Nullable_Int32_* stack5_2__;
    System_Nullable_Int32_ stack5_3__;
    intptr_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC01_Theo__Talk_d__7_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_0056;
    if ((uint32_t)stack0_1__ == 1u) goto IL_008a;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00bf;
    if ((uint32_t)stack0_1__ == 3u) goto IL_00fc;
    if ((uint32_t)stack0_1__ == 4u) goto IL_011c;
    if ((uint32_t)stack0_1__ == 5u) goto IL_0152;
    if ((uint32_t)stack0_1__ == 6u) goto IL_0177;
    if ((uint32_t)stack0_1__ == 7u) goto IL_01b2;
    if ((uint32_t)stack0_1__ == 8u) goto IL_01d7;
    if ((uint32_t)stack0_1__ == 9u) goto IL_0213;
    if ((uint32_t)stack0_1__ == 10u) goto IL_0239;
    if ((uint32_t)stack0_1__ == 11u) goto IL_0275;
    if ((uint32_t)stack0_1__ == 12u) goto IL_029b;
    if ((uint32_t)stack0_1__ == 13u) goto IL_02da;
    if ((uint32_t)stack0_1__ == 14u) goto IL_0310;
    if ((uint32_t)stack0_1__ == 15u) goto IL_0355;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0056:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack0_1__ = frame__.stack0_2__->currentConversation;
    if (stack0_1__ != 0) goto IL_00cb;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->player;
    stack3_0__ = 1;
    stack4_0__ = &local2__;
    memset(stack4_0__, 0x00, sizeof(System_Nullable_Single_));
    stack4_1__ = local2__;
    frame__.stack1_2__ = Celeste_NPC_PlayerApproachRightSide__Celeste_Player_System_Boolean_System_Nullable_Single_((Celeste_NPC*)frame__.stack1_1__, frame__.stack2_1__, (bool)stack3_0__, stack4_1__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_008a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = Scan_string3668__;
    stack2_2__ = 1;
    frame__.stack2_3__ = il2c_new_array(System_Func_IEnumerator_, stack2_2__);
    frame__.stack3_1__ = frame__.stack2_3__;
    stack4_2__ = 0;
    frame__.stack5_0__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_NPC_PlayerApproach48px;
    frame__.stack5_1__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_0__, stack6_0__);
    il2c_array_item(frame__.stack3_1__, System_Func_IEnumerator_*, stack4_2__) = frame__.stack5_1__;
    frame__.stack1_2__ = Celeste_Textbox_Say__System_String_System_Array__System_Func_IEnumerator_(frame__.stack1_3__, frame__.stack2_3__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00bf:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_035c;
IL_00cb:
    frame__.stack0_2__ = frame__.local1__;
    stack0_1__ = frame__.stack0_2__->currentConversation;
    stack1_0__ = 1;
    if (stack0_1__ != stack1_0__) goto IL_0183;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->player;
    stack3_0__ = 1;
    stack4_0__ = &local2__;
    memset(stack4_0__, 0x00, sizeof(System_Nullable_Single_));
    stack4_1__ = local2__;
    frame__.stack1_2__ = Celeste_NPC_PlayerApproachRightSide__Celeste_Player_System_Boolean_System_Nullable_Single_((Celeste_NPC*)frame__.stack1_1__, frame__.stack2_1__, (bool)stack3_0__, stack4_1__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00fc:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.2f;
    frame__.stack1_5__ = il2c_box(&stack1_4__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_011c:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->player;
    stack3_0__ = 1;
    stack4_3__ = 48.0f;
    memset(&stack4_1__, 0x00, sizeof(System_Nullable_Single_));
    System_Nullable_Single___ctor__System_Single(&stack4_1__, stack4_3__);
    stack5_2__ = &local3__;
    memset(stack5_2__, 0x00, sizeof(System_Nullable_Int32_));
    stack5_3__ = local3__;
    frame__.stack1_2__ = Celeste_NPC_PlayerApproach__Celeste_Player_System_Boolean_System_Nullable_Single__System_Nullable_Int32_((Celeste_NPC*)frame__.stack1_1__, frame__.stack2_1__, (bool)stack3_0__, stack4_1__, stack5_3__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0152:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = Scan_string3669__;
    frame__.stack2_3__ = System_Runtime_CompilerServices_MgrtArrayMethods_Empty_Func_IEnumerator__();
    frame__.stack1_2__ = Celeste_Textbox_Say__System_String_System_Array__System_Func_IEnumerator_(frame__.stack1_3__, frame__.stack2_3__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 6;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0177:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_035c;
IL_0183:
    frame__.stack0_2__ = frame__.local1__;
    stack0_1__ = frame__.stack0_2__->currentConversation;
    stack1_0__ = 2;
    if (stack0_1__ != stack1_0__) goto IL_01e3;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->player;
    stack3_0__ = 1;
    stack4_3__ = 48.0f;
    memset(&stack4_1__, 0x00, sizeof(System_Nullable_Single_));
    System_Nullable_Single___ctor__System_Single(&stack4_1__, stack4_3__);
    frame__.stack1_2__ = Celeste_NPC_PlayerApproachRightSide__Celeste_Player_System_Boolean_System_Nullable_Single_((Celeste_NPC*)frame__.stack1_1__, frame__.stack2_1__, (bool)stack3_0__, stack4_1__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 7;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01b2:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = Scan_string3670__;
    frame__.stack2_3__ = System_Runtime_CompilerServices_MgrtArrayMethods_Empty_Func_IEnumerator__();
    frame__.stack1_2__ = Celeste_Textbox_Say__System_String_System_Array__System_Func_IEnumerator_(frame__.stack1_3__, frame__.stack2_3__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 8;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01d7:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_035c;
IL_01e3:
    frame__.stack0_2__ = frame__.local1__;
    stack0_1__ = frame__.stack0_2__->currentConversation;
    stack1_0__ = 3;
    if (stack0_1__ != stack1_0__) goto IL_0245;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->player;
    stack3_0__ = 1;
    stack4_3__ = 48.0f;
    memset(&stack4_1__, 0x00, sizeof(System_Nullable_Single_));
    System_Nullable_Single___ctor__System_Single(&stack4_1__, stack4_3__);
    frame__.stack1_2__ = Celeste_NPC_PlayerApproachRightSide__Celeste_Player_System_Boolean_System_Nullable_Single_((Celeste_NPC*)frame__.stack1_1__, frame__.stack2_1__, (bool)stack3_0__, stack4_1__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 9;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0213:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = Scan_string3671__;
    frame__.stack2_3__ = System_Runtime_CompilerServices_MgrtArrayMethods_Empty_Func_IEnumerator__();
    frame__.stack1_2__ = Celeste_Textbox_Say__System_String_System_Array__System_Func_IEnumerator_(frame__.stack1_3__, frame__.stack2_3__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 10;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0239:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_035c;
IL_0245:
    frame__.stack0_2__ = frame__.local1__;
    stack0_1__ = frame__.stack0_2__->currentConversation;
    stack1_0__ = 4;
    if (stack0_1__ != stack1_0__) goto IL_02a7;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->player;
    stack3_0__ = 1;
    stack4_3__ = 48.0f;
    memset(&stack4_1__, 0x00, sizeof(System_Nullable_Single_));
    System_Nullable_Single___ctor__System_Single(&stack4_1__, stack4_3__);
    frame__.stack1_2__ = Celeste_NPC_PlayerApproachRightSide__Celeste_Player_System_Boolean_System_Nullable_Single_((Celeste_NPC*)frame__.stack1_1__, frame__.stack2_1__, (bool)stack3_0__, stack4_1__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 11;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0275:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = Scan_string3672__;
    frame__.stack2_3__ = System_Runtime_CompilerServices_MgrtArrayMethods_Empty_Func_IEnumerator__();
    frame__.stack1_2__ = Celeste_Textbox_Say__System_String_System_Array__System_Func_IEnumerator_(frame__.stack1_3__, frame__.stack2_3__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 12;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_029b:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_035c;
IL_02a7:
    frame__.stack0_2__ = frame__.local1__;
    stack0_1__ = frame__.stack0_2__->currentConversation;
    stack1_0__ = 5;
    if (stack0_1__ != stack1_0__) goto IL_035c;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->player;
    stack3_0__ = 1;
    stack4_3__ = 48.0f;
    memset(&stack4_1__, 0x00, sizeof(System_Nullable_Single_));
    System_Nullable_Single___ctor__System_Single(&stack4_1__, stack4_3__);
    frame__.stack1_2__ = Celeste_NPC_PlayerApproachRightSide__Celeste_Player_System_Boolean_System_Nullable_Single_((Celeste_NPC*)frame__.stack1_1__, frame__.stack2_1__, (bool)stack3_0__, stack4_1__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 13;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_02da:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = Scan_string3673__;
    stack2_2__ = 1;
    frame__.stack2_3__ = il2c_new_array(System_Func_IEnumerator_, stack2_2__);
    frame__.stack3_1__ = frame__.stack2_3__;
    stack4_2__ = 0;
    frame__.stack5_0__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_NPC01_Theo_Yolo;
    frame__.stack5_1__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_0__, stack6_0__);
    il2c_array_item(frame__.stack3_1__, System_Func_IEnumerator_*, stack4_2__) = frame__.stack5_1__;
    frame__.stack1_2__ = Celeste_Textbox_Say__System_String_System_Array__System_Func_IEnumerator_(frame__.stack1_3__, frame__.stack2_3__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 14;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0310:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->Sprite;
    frame__.stack1_3__ = Scan_string1592__;
    stack2_2__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_3__, frame__.stack1_3__, (bool)stack2_2__, (bool)stack3_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_6__ = frame__.stack1_1__->Talker;
    Monocle_Entity_Remove__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_7__ = frame__.stack1_1__->Level;
    stack2_4__ = 0.5f;
    frame__.stack1_2__ = Celeste_Level_ZoomBack__System_Single(frame__.stack1_7__, stack2_4__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 15;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0355:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_035c:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->Level;
    Celeste_Level_EndCutscene(frame__.stack0_4__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_7__ = frame__.stack1_1__->Level;
    Celeste_NPC01_Theo_OnTalkEnd__Celeste_Level(frame__.stack0_2__, frame__.stack1_7__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.NPC01_Theo.<Talk>d__7.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC01_Theo__Talk_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC01_Theo__Talk_d__7* stack0_0__;
    System_Object* stack0_1__;
} Celeste_NPC01_Theo__Talk_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_NPC01_Theo__Talk_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_NPC01_Theo__Talk_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC01_Theo__Talk_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.NPC01_Theo.<Talk>d__7.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC01_Theo__Talk_d__7_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_NPC01_Theo__Talk_d__7_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC01_Theo__Talk_d__7_System_Collections_IEnumerator_Reset(Celeste_NPC01_Theo__Talk_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC01_Theo__Talk_d__7_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.NPC01_Theo.<Talk>d__7.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC01_Theo__Talk_d__7_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC01_Theo__Talk_d__7* stack0_0__;
    System_Object* stack0_1__;
} Celeste_NPC01_Theo__Talk_d__7_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_NPC01_Theo__Talk_d__7_System_Collections_IEnumerator_get_Current(Celeste_NPC01_Theo__Talk_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC01_Theo__Talk_d__7_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_NPC01_Theo__Talk_d__7_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC01_Theo__Talk_d__7, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_NPC01_Theo__Talk_d__7_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_NPC01_Theo__Talk_d__7_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC01_Theo__Talk_d__7, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_NPC01_Theo__Talk_d__7_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_NPC01_Theo__Talk_d__7_MoveNext,
    .Reset = (void (*)(void*))Celeste_NPC01_Theo__Talk_d__7_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_NPC01_Theo__Talk_d__7_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC01_Theo__Talk_d__7, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_NPC01_Theo__Talk_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_NPC01_Theo__Talk_d__7, "Celeste.NPC01_Theo+<Talk>d__7", IL2C_TYPE_REFERENCE, sizeof(Celeste_NPC01_Theo__Talk_d__7), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC01_Theo__Talk_d__7, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC01_Theo__Talk_d__7, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC01_Theo__Talk_d__7, player)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC01_Theo__Talk_d__7, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC01_Theo__Talk_d__7, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC01_Theo__Talk_d__7, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.NPC01_Theo

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NPC01_Theo.<Yolo>d__9

extern /* public sealed */ void Celeste_NPC01_Theo__Yolo_d__9__ctor__System_Int32(Celeste_NPC01_Theo__Yolo_d__9* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_NPC01_Theo__Yolo_d__9_System_IDisposable_Dispose(Celeste_NPC01_Theo__Yolo_d__9* this__);
extern /* private sealed */ System_Object* Celeste_NPC01_Theo__Yolo_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_NPC01_Theo__Yolo_d__9* this__);
extern /* private sealed */ void Celeste_NPC01_Theo__Yolo_d__9_System_Collections_IEnumerator_Reset(Celeste_NPC01_Theo__Yolo_d__9* this__);
extern /* private sealed */ System_Object* Celeste_NPC01_Theo__Yolo_d__9_System_Collections_IEnumerator_get_Current(Celeste_NPC01_Theo__Yolo_d__9* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.NPC01_Theo.<Yolo>d__9

///////////////////////////////////////
// [3] Celeste.NPC01_Theo.<Yolo>d__9..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC01_Theo__Yolo_d__9__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC01_Theo__Yolo_d__9* stack0_0__;
} Celeste_NPC01_Theo__Yolo_d__9__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC01_Theo__Yolo_d__9__ctor__System_Int32(Celeste_NPC01_Theo__Yolo_d__9* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC01_Theo__Yolo_d__9__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.NPC01_Theo.<Yolo>d__9.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_NPC01_Theo__Yolo_d__9_System_IDisposable_Dispose(Celeste_NPC01_Theo__Yolo_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.NPC01_Theo.<Yolo>d__9.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC01_Theo__Yolo_d__9_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC01_Theo* local1__;
    Celeste_NPC01_Theo__Yolo_d__9* stack0_0__;
    Celeste_NPC01_Theo* stack0_2__;
    System_String* stack0_3__;
    FMOD_Studio_EventInstance* stack0_4__;
    Monocle_Sprite* stack0_5__;
    Celeste_Level* stack0_6__;
    Monocle_ParticleSystem* stack0_7__;
    Celeste_NPC01_Theo* stack1_1__;
    Celeste_Level* stack1_2__;
    System_Collections_IEnumerator* stack1_3__;
    il2c_boxedtype(System_Single)* stack1_5__;
    System_String* stack1_7__;
    il2c_boxedtype(System_Single)* stack1_8__;
    Monocle_ParticleType* stack1_9__;
    il2c_boxedtype(System_Single)* stack1_10__;
    Celeste_NPC01_Theo* stack3_2__;
} Celeste_NPC01_Theo__Yolo_d__9_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_NPC01_Theo__Yolo_d__9_MoveNext(Celeste_NPC01_Theo__Yolo_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    float stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack1_6__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    int32_t stack2_2__;
    float stack3_0__;
    int32_t stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack3_3__;
    float stack4_0__;
    Microsoft_Xna_Framework_Vector2 stack4_1__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC01_Theo__Yolo_d__9_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_002a;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0064;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0084;
    if ((uint32_t)stack0_1__ == 3u) goto IL_00c7;
    if ((uint32_t)stack0_1__ == 4u) goto IL_0140;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_002a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_1__->Level;
    stack2_0__ = 128.0f;
    stack3_0__ = 128.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack3_0__ = 2.0f;
    stack4_0__ = 0.5f;
    frame__.stack1_3__ = Celeste_Level_ZoomTo__Microsoft_Xna_Framework_Vector2_System_Single_System_Single(frame__.stack1_2__, stack2_1__, stack3_0__, stack4_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0064:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.2f;
    frame__.stack1_5__ = il2c_box(&stack1_4__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0084:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_3__ = Scan_string3674__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_6__ = frame__.stack1_1__->Position;
    frame__.stack0_4__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_3__, stack1_6__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->Sprite;
    frame__.stack1_7__ = Scan_string1597__;
    stack2_2__ = 0;
    stack3_1__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_5__, frame__.stack1_7__, (bool)stack2_2__, (bool)stack3_1__);
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.1f;
    frame__.stack1_8__ = il2c_box(&stack1_4__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00c7:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->Level;
    stack1_6__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_UnaryNegation__Microsoft_Xna_Framework_Vector2(stack1_6__);
    stack2_0__ = 0.3f;
    Celeste_Level_DirectionalShake__Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_6__, stack1_6__, stack2_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->Level;
    frame__.stack0_7__ = frame__.stack0_6__->ParticlesFG;
    frame__.stack1_9__ = *Celeste_NPC01_Theo_P_YOLO_REF__;
    stack2_2__ = 6;
    frame__.stack3_2__ = frame__.local1__;
    stack3_3__ = frame__.stack3_2__->Position;
    stack4_0__ = -3.0f;
    stack5_0__ = -24.0f;
    memset(&stack4_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_1__, stack4_0__, stack5_0__);
    stack3_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack3_3__, stack4_1__);
    stack4_1__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack5_0__ = 4.0f;
    stack4_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack4_1__, stack5_0__);
    Monocle_ParticleSystem_Emit__Monocle_ParticleType_System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack0_7__, frame__.stack1_9__, stack2_2__, stack3_3__, stack4_1__);
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.5f;
    frame__.stack1_10__ = il2c_box(&stack1_4__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_10__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0140:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.NPC01_Theo.<Yolo>d__9.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC01_Theo__Yolo_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC01_Theo__Yolo_d__9* stack0_0__;
    System_Object* stack0_1__;
} Celeste_NPC01_Theo__Yolo_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_NPC01_Theo__Yolo_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_NPC01_Theo__Yolo_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC01_Theo__Yolo_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.NPC01_Theo.<Yolo>d__9.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC01_Theo__Yolo_d__9_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_NPC01_Theo__Yolo_d__9_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC01_Theo__Yolo_d__9_System_Collections_IEnumerator_Reset(Celeste_NPC01_Theo__Yolo_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC01_Theo__Yolo_d__9_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.NPC01_Theo.<Yolo>d__9.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC01_Theo__Yolo_d__9_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC01_Theo__Yolo_d__9* stack0_0__;
    System_Object* stack0_1__;
} Celeste_NPC01_Theo__Yolo_d__9_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_NPC01_Theo__Yolo_d__9_System_Collections_IEnumerator_get_Current(Celeste_NPC01_Theo__Yolo_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC01_Theo__Yolo_d__9_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_NPC01_Theo__Yolo_d__9_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC01_Theo__Yolo_d__9, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_NPC01_Theo__Yolo_d__9_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_NPC01_Theo__Yolo_d__9_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC01_Theo__Yolo_d__9, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_NPC01_Theo__Yolo_d__9_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_NPC01_Theo__Yolo_d__9_MoveNext,
    .Reset = (void (*)(void*))Celeste_NPC01_Theo__Yolo_d__9_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_NPC01_Theo__Yolo_d__9_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC01_Theo__Yolo_d__9, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_NPC01_Theo__Yolo_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_NPC01_Theo__Yolo_d__9, "Celeste.NPC01_Theo+<Yolo>d__9", IL2C_TYPE_REFERENCE, sizeof(Celeste_NPC01_Theo__Yolo_d__9), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC01_Theo__Yolo_d__9, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC01_Theo__Yolo_d__9, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC01_Theo__Yolo_d__9, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC01_Theo__Yolo_d__9, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC01_Theo__Yolo_d__9, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
