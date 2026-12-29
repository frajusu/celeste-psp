// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.NPC03_Oshiro_Suite

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.NPC03_Oshiro_Suite

extern System_String** Celeste_NPC03_Oshiro_Suite_ConversationCounter_HANDLER__(void);
/* private const */ #define Celeste_NPC03_Oshiro_Suite_ConversationCounter_REF__ (Celeste_NPC03_Oshiro_Suite_ConversationCounter_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NPC03_Oshiro_Suite

extern /* private */ void Celeste_NPC03_Oshiro_Suite_OnTalk__Celeste_Player(Celeste_NPC03_Oshiro_Suite* this__, Celeste_Player* player);
extern /* private */ System_Collections_IEnumerator* Celeste_NPC03_Oshiro_Suite_Talk__Celeste_Player(Celeste_NPC03_Oshiro_Suite* this__, Celeste_Player* player);
extern /* private */ void Celeste_NPC03_Oshiro_Suite_EndTalking__Celeste_Level(Celeste_NPC03_Oshiro_Suite* this__, Celeste_Level* level);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_NPC03_Oshiro_Suite_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_NPC03_Oshiro_Suite_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* ConversationCounter;
} Celeste_NPC03_Oshiro_Suite_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_NPC03_Oshiro_Suite__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_NPC03_Oshiro_Suite_TYPE_INITIALIZER_INFORMATION__, &Celeste_NPC03_Oshiro_Suite_STATIC_FIELDS__, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

System_String** Celeste_NPC03_Oshiro_Suite_ConversationCounter_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_NPC03_Oshiro_Suite_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_NPC03_Oshiro_Suite__TryIntialize__();
    }
    return &Celeste_NPC03_Oshiro_Suite_STATIC_FIELDS__.ConversationCounter;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.NPC03_Oshiro_Suite

///////////////////////////////////////
// [3] Celeste.NPC03_Oshiro_Suite..ctor(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC03_Oshiro_Suite__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Sprite* local0__;
    Celeste_VertexLight* local1__;
    Celeste_TalkComponent* local2__;
    Celeste_NPC03_Oshiro_Suite* stack0_0__;
    Celeste_TalkComponent* stack0_1__;
    Celeste_NPC03_Oshiro_Suite* stack1_1__;
    Monocle_Sprite* stack1_2__;
    Celeste_VertexLight* stack1_3__;
    Celeste_TalkComponent* stack1_4__;
    System_String* stack1_6__;
    Celeste_OshiroSprite* stack2_1__;
    Celeste_VertexLight* stack2_3__;
    Celeste_TalkComponent* stack2_5__;
    Celeste_OshiroSprite* stack3_0__;
    Celeste_VertexLight* stack3_3__;
    Celeste_TalkComponent* stack3_6__;
    Celeste_NPC03_Oshiro_Suite* stack4_2__;
    System_Action_Player_* stack4_3__;
} Celeste_NPC03_Oshiro_Suite__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC03_Oshiro_Suite__ctor__Microsoft_Xna_Framework_Vector2(Celeste_NPC03_Oshiro_Suite* this__, Microsoft_Xna_Framework_Vector2 position)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;
    int32_t stack1_5__;
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    Microsoft_Xna_Framework_Rectangle stack2_4__;
    float stack3_1__;
    Microsoft_Xna_Framework_Color stack3_2__;
    int32_t stack3_4__;
    Microsoft_Xna_Framework_Vector2 stack3_5__;
    float stack4_0__;
    int32_t stack4_1__;
    int32_t stack5_0__;
    intptr_t stack5_1__;
    untyped_ptr stack5_2__;
    int32_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC03_Oshiro_Suite__ctor__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 18 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = position;
    Celeste_NPC__ctor__Microsoft_Xna_Framework_Vector2((Celeste_NPC*)frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack2_0__ = 1;
    frame__.stack2_1__ = il2c_get_uninitialized_object(Celeste_OshiroSprite);
    Celeste_OshiroSprite__ctor__System_Int32(frame__.stack2_1__, stack2_0__);
    frame__.stack3_0__ = frame__.stack2_1__;
    frame__.local0__ = (Monocle_Sprite*)frame__.stack3_0__;
    frame__.stack1_1__->Sprite = (Monocle_Sprite*)frame__.stack2_1__;
    frame__.stack1_2__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_UnaryNegation__Microsoft_Xna_Framework_Vector2(stack2_2__);
    stack3_1__ = 16.0f;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_2__, stack3_1__);
    stack3_2__ = Microsoft_Xna_Framework_Color_get_White();
    stack4_0__ = 1.0f;
    stack5_0__ = 32;
    stack6_0__ = 64;
    frame__.stack2_3__ = il2c_get_uninitialized_object(Celeste_VertexLight);
    Celeste_VertexLight__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Int32_System_Int32(frame__.stack2_3__, stack2_2__, stack3_2__, stack4_0__, stack5_0__, stack6_0__);
    frame__.stack3_3__ = frame__.stack2_3__;
    frame__.local1__ = frame__.stack3_3__;
    frame__.stack1_1__->Light = frame__.stack2_3__;
    frame__.stack1_3__ = frame__.local1__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack2_0__ = -16;
    stack3_4__ = -8;
    stack4_1__ = 32;
    stack5_0__ = 8;
    memset(&stack2_4__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack2_4__, stack2_0__, stack3_4__, stack4_1__, stack5_0__);
    stack3_1__ = 0.0f;
    stack4_0__ = -24.0f;
    memset(&stack3_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_5__, stack3_1__, stack4_0__);
    frame__.stack4_2__ = this__;
    stack5_1__ = (intptr_t)Celeste_NPC03_Oshiro_Suite_OnTalk__Celeste_Player;
    frame__.stack4_3__ = il2c_new_delegate(System_Action_Player_, (System_Object*)frame__.stack4_2__, stack5_1__);
    stack5_2__ = NULL;
    frame__.stack2_5__ = il2c_get_uninitialized_object(Celeste_TalkComponent);
    Celeste_TalkComponent__ctor__Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Vector2_System_Action_Player__Celeste_TalkComponent_HoverDisplay(frame__.stack2_5__, stack2_4__, stack3_5__, frame__.stack4_3__, (Celeste_TalkComponent_HoverDisplay*)stack5_2__);
    frame__.stack3_6__ = frame__.stack2_5__;
    frame__.local2__ = frame__.stack3_6__;
    frame__.stack1_1__->Talker = frame__.stack2_5__;
    frame__.stack1_4__ = frame__.local2__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Talker;
    stack1_5__ = 0;
    frame__.stack0_1__->Enabled = (bool)stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = Scan_string1637__;
    frame__.stack0_0__->MoveAnim = frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = Scan_string776__;
    frame__.stack0_0__->IdleAnim = frame__.stack1_6__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.NPC03_Oshiro_Suite.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC03_Oshiro_Suite_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC03_Oshiro_Suite* stack0_0__;
    Celeste_Session* stack0_1__;
    Monocle_Scene* stack0_3__;
    Monocle_Sprite* stack0_4__;
    Celeste_TalkComponent* stack0_5__;
    Monocle_Scene* stack1_0__;
    System_String* stack1_1__;
    Celeste_NPC03_Oshiro_Suite* stack1_2__;
    Celeste_CS03_OshiroMasterSuite* stack1_3__;
} Celeste_NPC03_Oshiro_Suite_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC03_Oshiro_Suite_Added__Monocle_Scene(Celeste_NPC03_Oshiro_Suite* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    int32_t stack1_4__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC03_Oshiro_Suite_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Celeste_NPC_Added__Monocle_Scene((Celeste_NPC*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Celeste_NPC_get_Session((Celeste_NPC*)frame__.stack0_0__);
    frame__.stack1_1__ = Scan_string1461__;
    stack0_2__ = Celeste_Session_GetFlag__System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_2__ != false) goto IL_002b;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = il2c_get_uninitialized_object(Celeste_CS03_OshiroMasterSuite);
    Celeste_CS03_OshiroMasterSuite__ctor__Celeste_NPC(frame__.stack1_3__, (Celeste_NPC*)frame__.stack1_2__);
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_3__, (Monocle_Entity*)frame__.stack1_3__);
    il2c_return_unlink(&frame__);
IL_002b:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->Sprite;
    frame__.stack1_1__ = Scan_string1446__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_4__, frame__.stack1_1__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->Talker;
    stack1_4__ = 1;
    frame__.stack0_5__->Enabled = (bool)stack1_4__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.NPC03_Oshiro_Suite.OnTalk(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC03_Oshiro_Suite_OnTalk__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC03_Oshiro_Suite* stack0_0__;
    Celeste_Level* stack0_1__;
    Celeste_NPC03_Oshiro_Suite* stack1_1__;
    System_Action_Level_* stack1_2__;
    System_Collections_IEnumerator* stack1_3__;
    Monocle_Coroutine* stack1_4__;
    Celeste_Player* stack2_2__;
} Celeste_NPC03_Oshiro_Suite_OnTalk__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC03_Oshiro_Suite_OnTalk__Celeste_Player(Celeste_NPC03_Oshiro_Suite* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    intptr_t stack2_0__;
    int32_t stack2_1__;
    int32_t stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC03_Oshiro_Suite_OnTalk__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->finishedTalking = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->Level;
    frame__.stack1_1__ = this__;
    stack2_0__ = (intptr_t)Celeste_NPC03_Oshiro_Suite_EndTalking__Celeste_Level;
    frame__.stack1_2__ = il2c_new_delegate(System_Action_Level_, (System_Object*)frame__.stack1_1__, stack2_0__);
    stack2_1__ = 1;
    stack3_0__ = 0;
    stack4_0__ = 1;
    Celeste_Level_StartCutscene__System_Action_Level__System_Boolean_System_Boolean_System_Boolean(frame__.stack0_1__, frame__.stack1_2__, (bool)stack2_1__, (bool)stack3_0__, (bool)stack4_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack2_2__ = player;
    frame__.stack1_3__ = Celeste_NPC03_Oshiro_Suite_Talk__Celeste_Player(frame__.stack1_1__, frame__.stack2_2__);
    stack2_1__ = 1;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_4__, frame__.stack1_3__, (bool)stack2_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_4__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.NPC03_Oshiro_Suite.Talk(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC03_Oshiro_Suite_Talk__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC03_Oshiro_Suite__Talk_d__5* stack0_1__;
    Celeste_NPC03_Oshiro_Suite__Talk_d__5* stack1_0__;
    Celeste_NPC03_Oshiro_Suite* stack2_0__;
    Celeste_Player* stack2_1__;
} Celeste_NPC03_Oshiro_Suite_Talk__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_NPC03_Oshiro_Suite_Talk__Celeste_Player(Celeste_NPC03_Oshiro_Suite* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC03_Oshiro_Suite_Talk__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_NPC03_Oshiro_Suite__Talk_d__5);
    Celeste_NPC03_Oshiro_Suite__Talk_d__5__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_1__ = player;
    frame__.stack1_0__->player = frame__.stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_NPC03_Oshiro_Suite__Talk_d__5, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.NPC03_Oshiro_Suite.EndTalking(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC03_Oshiro_Suite_EndTalking__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* player;
    Celeste_NPC03_Oshiro_Suite* stack0_0__;
    Monocle_Scene* stack0_1__;
    Monocle_EntityList* stack0_2__;
    Celeste_Player* stack0_3__;
    Monocle_StateMachine* stack0_4__;
    Celeste_Session* stack0_6__;
    System_String* stack1_1__;
} Celeste_NPC03_Oshiro_Suite_EndTalking__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC03_Oshiro_Suite_EndTalking__Celeste_Level(Celeste_NPC03_Oshiro_Suite* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t counter = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_5__;
    int32_t stack0_7__;
    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC03_Oshiro_Suite_EndTalking__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_Scene_get_Entities(frame__.stack0_1__);
    frame__.stack0_3__ = Monocle_EntityList_FindFirst_Player_(frame__.stack0_2__);
    frame__.player = frame__.stack0_3__;
    frame__.stack0_3__ = frame__.player;
    if (frame__.stack0_3__ == NULL) goto IL_002c;
    frame__.stack0_3__ = frame__.player;
    frame__.stack0_4__ = frame__.stack0_3__->StateMachine;
    stack1_0__ = 0;
    frame__.stack0_4__->Locked = (bool)stack1_0__;
    frame__.stack0_3__ = frame__.player;
    frame__.stack0_4__ = frame__.stack0_3__->StateMachine;
    stack1_0__ = 0;
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_4__, stack1_0__);
IL_002c:
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->finishedTalking;
    if (stack0_5__ != false) goto IL_006c;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = Celeste_NPC_get_Session((Celeste_NPC*)frame__.stack0_0__);
    frame__.stack1_1__ = Scan_string3698__;
    stack0_7__ = Celeste_Session_GetCounter__System_String(frame__.stack0_6__, frame__.stack1_1__);
    counter = stack0_7__;
    stack0_7__ = counter;
    stack1_0__ = 1;
    stack0_7__ = stack0_7__ + stack1_0__;
    counter = stack0_7__;
    stack0_7__ = counter;
    stack1_0__ = 7;
    stack0_7__ = stack0_7__ % stack1_0__;
    counter = stack0_7__;
    stack0_7__ = counter;
    if (stack0_7__ != 0) goto IL_0054;
    stack0_7__ = counter;
    stack1_0__ = 1;
    stack0_7__ = stack0_7__ + stack1_0__;
    counter = stack0_7__;
IL_0054:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = Celeste_NPC_get_Session((Celeste_NPC*)frame__.stack0_0__);
    frame__.stack1_1__ = Scan_string3698__;
    stack2_0__ = counter;
    Celeste_Session_SetCounter__System_String_System_Int32(frame__.stack0_6__, frame__.stack1_1__, stack2_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->finishedTalking = (bool)stack1_0__;
IL_006c:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_NPC03_Oshiro_Suite_VTABLE_DECL__ Celeste_NPC03_Oshiro_Suite_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_NPC03_Oshiro_Suite_Added__Monocle_Scene,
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
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_NPC03_Oshiro_Suite_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC03_Oshiro_Suite, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_NPC03_Oshiro_Suite_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC03_Oshiro_Suite, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_NPC03_Oshiro_Suite, "Celeste.NPC03_Oshiro_Suite", IL2C_TYPE_REFERENCE, sizeof(Celeste_NPC03_Oshiro_Suite), Celeste_NPC, 0, 2)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC03_Oshiro_Suite, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC03_Oshiro_Suite, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.NPC03_Oshiro_Suite

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NPC03_Oshiro_Suite.<Talk>d__5

extern /* public sealed */ void Celeste_NPC03_Oshiro_Suite__Talk_d__5__ctor__System_Int32(Celeste_NPC03_Oshiro_Suite__Talk_d__5* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_NPC03_Oshiro_Suite__Talk_d__5_System_IDisposable_Dispose(Celeste_NPC03_Oshiro_Suite__Talk_d__5* this__);
extern /* private sealed */ System_Object* Celeste_NPC03_Oshiro_Suite__Talk_d__5_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_NPC03_Oshiro_Suite__Talk_d__5* this__);
extern /* private sealed */ void Celeste_NPC03_Oshiro_Suite__Talk_d__5_System_Collections_IEnumerator_Reset(Celeste_NPC03_Oshiro_Suite__Talk_d__5* this__);
extern /* private sealed */ System_Object* Celeste_NPC03_Oshiro_Suite__Talk_d__5_System_Collections_IEnumerator_get_Current(Celeste_NPC03_Oshiro_Suite__Talk_d__5* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.NPC03_Oshiro_Suite.<Talk>d__5

///////////////////////////////////////
// [3] Celeste.NPC03_Oshiro_Suite.<Talk>d__5..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC03_Oshiro_Suite__Talk_d__5__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC03_Oshiro_Suite__Talk_d__5* stack0_0__;
} Celeste_NPC03_Oshiro_Suite__Talk_d__5__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC03_Oshiro_Suite__Talk_d__5__ctor__System_Int32(Celeste_NPC03_Oshiro_Suite__Talk_d__5* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC03_Oshiro_Suite__Talk_d__5__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.NPC03_Oshiro_Suite.<Talk>d__5.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_NPC03_Oshiro_Suite__Talk_d__5_System_IDisposable_Dispose(Celeste_NPC03_Oshiro_Suite__Talk_d__5* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.NPC03_Oshiro_Suite.<Talk>d__5.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC03_Oshiro_Suite__Talk_d__5_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC03_Oshiro_Suite* local1__;
    Celeste_NPC03_Oshiro_Suite__Talk_d__5* stack0_0__;
    Celeste_NPC03_Oshiro_Suite* stack0_2__;
    Celeste_NPC03_Oshiro_Suite* stack1_1__;
    Celeste_Session* stack1_2__;
    System_Collections_IEnumerator* stack1_3__;
    System_String* stack1_4__;
    Celeste_Level* stack1_5__;
    System_String* stack2_0__;
    Celeste_NPC03_Oshiro_Suite__Talk_d__5* stack2_1__;
    Celeste_Player* stack2_2__;
    il2c_arraytype(System_Func_IEnumerator_)* stack2_4__;
} Celeste_NPC03_Oshiro_Suite__Talk_d__5_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_NPC03_Oshiro_Suite__Talk_d__5_MoveNext(Celeste_NPC03_Oshiro_Suite__Talk_d__5* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    System_Nullable_Int32_ local2__;
    memset(&local2__, 0x00, sizeof local2__);
    System_Nullable_Single_ local3__;
    memset(&local3__, 0x00, sizeof local3__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    int32_t* stack2_3__;
    int32_t stack3_0__;
    System_Nullable_Single_* stack3_1__;
    System_Nullable_Single_ stack3_2__;
    float stack4_0__;
    System_Nullable_Single_ stack4_1__;
    System_Nullable_Int32_* stack5_0__;
    System_Nullable_Int32_ stack5_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC03_Oshiro_Suite__Talk_d__5_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if ((uint32_t)stack0_1__ == 1u) goto IL_0072;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00a7;
    if ((uint32_t)stack0_1__ == 3u) goto IL_00d2;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0026:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = Celeste_NPC_get_Session((Celeste_NPC*)frame__.stack1_1__);
    frame__.stack2_0__ = Scan_string3698__;
    stack1_0__ = Celeste_Session_GetCounter__System_String(frame__.stack1_2__, frame__.stack2_0__);
    frame__.stack0_0__->_conversation_5__2 = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack2_1__ = this__;
    frame__.stack2_2__ = frame__.stack2_1__->player;
    stack3_0__ = 0;
    stack4_0__ = 12.0f;
    memset(&stack4_1__, 0x00, sizeof(System_Nullable_Single_));
    System_Nullable_Single___ctor__System_Single(&stack4_1__, stack4_0__);
    stack5_0__ = &local2__;
    memset(stack5_0__, 0x00, sizeof(System_Nullable_Int32_));
    stack5_1__ = local2__;
    frame__.stack1_3__ = Celeste_NPC_PlayerApproach__Celeste_Player_System_Boolean_System_Nullable_Single__System_Nullable_Int32_((Celeste_NPC*)frame__.stack1_1__, frame__.stack2_2__, (bool)stack3_0__, stack4_1__, stack5_1__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0072:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = Scan_string3699__;
    frame__.stack2_1__ = this__;
    stack2_3__ = &frame__.stack2_1__->_conversation_5__2;
    frame__.stack2_0__ = System_Int32_ToString(stack2_3__);
    frame__.stack1_4__ = System_String_Concat__System_String_System_String(frame__.stack1_4__, frame__.stack2_0__);
    frame__.stack2_4__ = System_Runtime_CompilerServices_MgrtArrayMethods_Empty_Func_IEnumerator__();
    frame__.stack1_3__ = Celeste_Textbox_Say__System_String_System_Array__System_Func_IEnumerator_(frame__.stack1_4__, frame__.stack2_4__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00a7:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack2_1__ = this__;
    frame__.stack2_2__ = frame__.stack2_1__->player;
    stack3_1__ = &local3__;
    memset(stack3_1__, 0x00, sizeof(System_Nullable_Single_));
    stack3_2__ = local3__;
    frame__.stack1_3__ = Celeste_NPC_PlayerLeave__Celeste_Player_System_Nullable_Single_((Celeste_NPC*)frame__.stack1_1__, frame__.stack2_2__, stack3_2__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00d2:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_5__ = Monocle_Entity_SceneAs_Level_((Monocle_Entity*)frame__.stack1_1__);
    Celeste_NPC03_Oshiro_Suite_EndTalking__Celeste_Level(frame__.stack0_2__, frame__.stack1_5__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.NPC03_Oshiro_Suite.<Talk>d__5.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC03_Oshiro_Suite__Talk_d__5_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC03_Oshiro_Suite__Talk_d__5* stack0_0__;
    System_Object* stack0_1__;
} Celeste_NPC03_Oshiro_Suite__Talk_d__5_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_NPC03_Oshiro_Suite__Talk_d__5_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_NPC03_Oshiro_Suite__Talk_d__5* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC03_Oshiro_Suite__Talk_d__5_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.NPC03_Oshiro_Suite.<Talk>d__5.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC03_Oshiro_Suite__Talk_d__5_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_NPC03_Oshiro_Suite__Talk_d__5_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC03_Oshiro_Suite__Talk_d__5_System_Collections_IEnumerator_Reset(Celeste_NPC03_Oshiro_Suite__Talk_d__5* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC03_Oshiro_Suite__Talk_d__5_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.NPC03_Oshiro_Suite.<Talk>d__5.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC03_Oshiro_Suite__Talk_d__5_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC03_Oshiro_Suite__Talk_d__5* stack0_0__;
    System_Object* stack0_1__;
} Celeste_NPC03_Oshiro_Suite__Talk_d__5_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_NPC03_Oshiro_Suite__Talk_d__5_System_Collections_IEnumerator_get_Current(Celeste_NPC03_Oshiro_Suite__Talk_d__5* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC03_Oshiro_Suite__Talk_d__5_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_NPC03_Oshiro_Suite__Talk_d__5_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC03_Oshiro_Suite__Talk_d__5, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_NPC03_Oshiro_Suite__Talk_d__5_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_NPC03_Oshiro_Suite__Talk_d__5_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC03_Oshiro_Suite__Talk_d__5, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_NPC03_Oshiro_Suite__Talk_d__5_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_NPC03_Oshiro_Suite__Talk_d__5_MoveNext,
    .Reset = (void (*)(void*))Celeste_NPC03_Oshiro_Suite__Talk_d__5_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_NPC03_Oshiro_Suite__Talk_d__5_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC03_Oshiro_Suite__Talk_d__5, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_NPC03_Oshiro_Suite__Talk_d__5_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_NPC03_Oshiro_Suite__Talk_d__5, "Celeste.NPC03_Oshiro_Suite+<Talk>d__5", IL2C_TYPE_REFERENCE, sizeof(Celeste_NPC03_Oshiro_Suite__Talk_d__5), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC03_Oshiro_Suite__Talk_d__5, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC03_Oshiro_Suite__Talk_d__5, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC03_Oshiro_Suite__Talk_d__5, player)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC03_Oshiro_Suite__Talk_d__5, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC03_Oshiro_Suite__Talk_d__5, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC03_Oshiro_Suite__Talk_d__5, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
