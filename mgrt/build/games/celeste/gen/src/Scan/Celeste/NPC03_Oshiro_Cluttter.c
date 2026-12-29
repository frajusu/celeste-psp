// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.NPC03_Oshiro_Cluttter

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NPC03_Oshiro_Cluttter

extern /* private */ void Celeste_NPC03_Oshiro_Cluttter_OnTalk__Celeste_Player(Celeste_NPC03_Oshiro_Cluttter* this__, Celeste_Player* player);
extern /* private */ System_Collections_IEnumerator* Celeste_NPC03_Oshiro_Cluttter_TalkRoutine__Celeste_Player(Celeste_NPC03_Oshiro_Cluttter* this__, Celeste_Player* player);
extern /* private */ void Celeste_NPC03_Oshiro_Cluttter_EndTalkRoutine__Celeste_Level(Celeste_NPC03_Oshiro_Cluttter* this__, Celeste_Level* level);
extern /* private */ System_Collections_IEnumerator* Celeste_NPC03_Oshiro_Cluttter_StandUp(Celeste_NPC03_Oshiro_Cluttter* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_NPC03_Oshiro_Cluttter_Pace(Celeste_NPC03_Oshiro_Cluttter* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_NPC03_Oshiro_Cluttter_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_NPC03_Oshiro_Cluttter_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* TalkFlagsA;
    System_String* TalkFlagsB;
    System_String* ClearedFlags;
    System_String* FinishedFlag;
    System_String* DoorOpenFlag;
} Celeste_NPC03_Oshiro_Cluttter_STATIC_FIELDS__ = { NULL, 5, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_NPC03_Oshiro_Cluttter__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_NPC03_Oshiro_Cluttter_TYPE_INITIALIZER_INFORMATION__, &Celeste_NPC03_Oshiro_Cluttter_STATIC_FIELDS__, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

System_String** Celeste_NPC03_Oshiro_Cluttter_TalkFlagsA_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_NPC03_Oshiro_Cluttter_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_NPC03_Oshiro_Cluttter__TryIntialize__();
    }
    return &Celeste_NPC03_Oshiro_Cluttter_STATIC_FIELDS__.TalkFlagsA;
}

System_String** Celeste_NPC03_Oshiro_Cluttter_TalkFlagsB_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_NPC03_Oshiro_Cluttter_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_NPC03_Oshiro_Cluttter__TryIntialize__();
    }
    return &Celeste_NPC03_Oshiro_Cluttter_STATIC_FIELDS__.TalkFlagsB;
}

System_String** Celeste_NPC03_Oshiro_Cluttter_ClearedFlags_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_NPC03_Oshiro_Cluttter_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_NPC03_Oshiro_Cluttter__TryIntialize__();
    }
    return &Celeste_NPC03_Oshiro_Cluttter_STATIC_FIELDS__.ClearedFlags;
}

System_String** Celeste_NPC03_Oshiro_Cluttter_FinishedFlag_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_NPC03_Oshiro_Cluttter_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_NPC03_Oshiro_Cluttter__TryIntialize__();
    }
    return &Celeste_NPC03_Oshiro_Cluttter_STATIC_FIELDS__.FinishedFlag;
}

System_String** Celeste_NPC03_Oshiro_Cluttter_DoorOpenFlag_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_NPC03_Oshiro_Cluttter_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_NPC03_Oshiro_Cluttter__TryIntialize__();
    }
    return &Celeste_NPC03_Oshiro_Cluttter_STATIC_FIELDS__.DoorOpenFlag;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.NPC03_Oshiro_Cluttter

///////////////////////////////////////
// [3] Celeste.NPC03_Oshiro_Cluttter.get_ZoomPoint()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC03_Oshiro_Cluttter_get_ZoomPoint_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC03_Oshiro_Cluttter* stack0_0__;
    Celeste_NPC03_Oshiro_Cluttter* stack1_3__;
    Celeste_Level* stack1_4__;
    Monocle_Camera* stack1_5__;
} Celeste_NPC03_Oshiro_Cluttter_get_ZoomPoint_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Celeste_NPC03_Oshiro_Cluttter_get_ZoomPoint(Celeste_NPC03_Oshiro_Cluttter* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack0_2__;
    int32_t stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC03_Oshiro_Cluttter_get_ZoomPoint_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->sectionsComplete;
    stack1_0__ = 2;
    if (stack0_1__ >= stack1_0__) goto IL_0039;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->Position;
    stack1_1__ = 0.0f;
    stack2_0__ = -30.0f;
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_2__, stack1_1__, stack2_0__);
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_2__, stack1_2__);
    frame__.stack1_3__ = this__;
    frame__.stack1_4__ = frame__.stack1_3__->Level;
    frame__.stack1_5__ = frame__.stack1_4__->Camera;
    stack1_2__ = Monocle_Camera_get_Position(frame__.stack1_5__);
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_2__, stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_0039:
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->Position;
    stack1_1__ = 0.0f;
    stack2_0__ = -15.0f;
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_2__, stack1_1__, stack2_0__);
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_2__, stack1_2__);
    frame__.stack1_3__ = this__;
    frame__.stack1_4__ = frame__.stack1_3__->Level;
    frame__.stack1_5__ = frame__.stack1_4__->Camera;
    stack1_2__ = Monocle_Camera_get_Position(frame__.stack1_5__);
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_2__, stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.NPC03_Oshiro_Cluttter..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC03_Oshiro_Cluttter__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Sprite* local0__;
    Celeste_TalkComponent* local1__;
    Celeste_VertexLight* local2__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* local3__;
    Celeste_SoundSource* local6__;
    Celeste_NPC03_Oshiro_Cluttter* stack0_0__;
    Celeste_EntityData* stack0_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack0_2__;
    System_Collections_Generic_List_Vector2_* stack0_5__;
    System_Collections_Generic_List_Vector2_* stack1_0__;
    Celeste_EntityData* stack1_1__;
    Celeste_NPC03_Oshiro_Cluttter* stack1_3__;
    Monocle_Sprite* stack1_4__;
    Celeste_TalkComponent* stack1_5__;
    Celeste_VertexLight* stack1_6__;
    System_String* stack1_7__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack1_8__;
    Celeste_SoundSource* stack1_11__;
    Celeste_OshiroSprite* stack2_2__;
    Celeste_TalkComponent* stack2_4__;
    Celeste_VertexLight* stack2_5__;
    Celeste_SoundSource* stack2_6__;
    Celeste_OshiroSprite* stack3_0__;
    Celeste_TalkComponent* stack3_4__;
    Celeste_VertexLight* stack3_6__;
    Celeste_SoundSource* stack3_7__;
    Celeste_NPC03_Oshiro_Cluttter* stack4_2__;
    System_Action_Player_* stack4_3__;
} Celeste_NPC03_Oshiro_Cluttter__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC03_Oshiro_Cluttter__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_NPC03_Oshiro_Cluttter* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local4__ = 0;
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack0_4__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    uintptr_t stack1_9__;
    int32_t stack1_10__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    int32_t stack2_1__;
    Microsoft_Xna_Framework_Rectangle stack2_3__;
    int32_t stack3_1__;
    float stack3_2__;
    Microsoft_Xna_Framework_Vector2 stack3_3__;
    Microsoft_Xna_Framework_Color stack3_5__;
    int32_t stack4_0__;
    float stack4_1__;
    int32_t stack5_0__;
    intptr_t stack5_1__;
    untyped_ptr stack5_2__;
    int32_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC03_Oshiro_Cluttter__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 28 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Vector2_);
    System_Collections_Generic_List_Vector2___ctor(frame__.stack1_0__);
    frame__.stack0_0__->nodes = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = data;
    stack1_2__ = frame__.stack1_1__->Position;
    stack2_0__ = offset;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_0__);
    Celeste_NPC__ctor__Microsoft_Xna_Framework_Vector2((Celeste_NPC*)frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack2_1__ = -1;
    frame__.stack2_2__ = il2c_get_uninitialized_object(Celeste_OshiroSprite);
    Celeste_OshiroSprite__ctor__System_Int32(frame__.stack2_2__, stack2_1__);
    frame__.stack3_0__ = frame__.stack2_2__;
    frame__.local0__ = (Monocle_Sprite*)frame__.stack3_0__;
    frame__.stack1_3__->Sprite = (Monocle_Sprite*)frame__.stack2_2__;
    frame__.stack1_4__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack2_1__ = -24;
    stack3_1__ = -8;
    stack4_0__ = 48;
    stack5_0__ = 8;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack2_3__, stack2_1__, stack3_1__, stack4_0__, stack5_0__);
    stack3_2__ = 0.0f;
    stack4_1__ = -24.0f;
    memset(&stack3_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_3__, stack3_2__, stack4_1__);
    frame__.stack4_2__ = this__;
    stack5_1__ = (intptr_t)Celeste_NPC03_Oshiro_Cluttter_OnTalk__Celeste_Player;
    frame__.stack4_3__ = il2c_new_delegate(System_Action_Player_, (System_Object*)frame__.stack4_2__, stack5_1__);
    stack5_2__ = NULL;
    frame__.stack2_4__ = il2c_get_uninitialized_object(Celeste_TalkComponent);
    Celeste_TalkComponent__ctor__Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Vector2_System_Action_Player__Celeste_TalkComponent_HoverDisplay(frame__.stack2_4__, stack2_3__, stack3_3__, frame__.stack4_3__, (Celeste_TalkComponent_HoverDisplay*)stack5_2__);
    frame__.stack3_4__ = frame__.stack2_4__;
    frame__.local1__ = frame__.stack3_4__;
    frame__.stack1_3__->Talker = frame__.stack2_4__;
    frame__.stack1_5__ = frame__.local1__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack2_0__ = Microsoft_Xna_Framework_Vector2_op_UnaryNegation__Microsoft_Xna_Framework_Vector2(stack2_0__);
    stack3_2__ = 16.0f;
    stack2_0__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_0__, stack3_2__);
    stack3_5__ = Microsoft_Xna_Framework_Color_get_White();
    stack4_1__ = 1.0f;
    stack5_0__ = 32;
    stack6_0__ = 64;
    frame__.stack2_5__ = il2c_get_uninitialized_object(Celeste_VertexLight);
    Celeste_VertexLight__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Int32_System_Int32(frame__.stack2_5__, stack2_0__, stack3_5__, stack4_1__, stack5_0__, stack6_0__);
    frame__.stack3_6__ = frame__.stack2_5__;
    frame__.local2__ = frame__.stack3_6__;
    frame__.stack1_3__->Light = frame__.stack2_5__;
    frame__.stack1_6__ = frame__.local2__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = Scan_string1637__;
    frame__.stack0_0__->MoveAnim = frame__.stack1_7__;
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = Scan_string776__;
    frame__.stack0_0__->IdleAnim = frame__.stack1_7__;
    frame__.stack0_1__ = data;
    frame__.stack0_2__ = frame__.stack0_1__->Nodes;
    frame__.local3__ = frame__.stack0_2__;
    stack0_3__ = 0;
    local4__ = stack0_3__;
    goto IL_00e9;
IL_00c6:
    frame__.stack0_2__ = frame__.local3__;
    stack1_10__ = local4__;
    stack0_4__ = il2c_array_item(frame__.stack0_2__, Microsoft_Xna_Framework_Vector2, stack1_10__);
    val = stack0_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->nodes;
    stack1_2__ = val;
    stack2_0__ = offset;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_0__);
    System_Collections_Generic_List_Vector2__Add__Microsoft_Xna_Framework_Vector2(frame__.stack0_5__, stack1_2__);
    stack0_3__ = local4__;
    stack1_10__ = 1;
    stack0_3__ = stack0_3__ + stack1_10__;
    local4__ = stack0_3__;
IL_00e9:
    stack0_3__ = local4__;
    frame__.stack1_8__ = frame__.local3__;
    stack1_9__ = (uintptr_t)frame__.stack1_8__->Length;
    stack1_10__ = (int32_t)stack1_9__;
    if (stack0_3__ < stack1_10__) goto IL_00c6;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack2_6__ = il2c_get_uninitialized_object(Celeste_SoundSource);
    Celeste_SoundSource__ctor(frame__.stack2_6__);
    frame__.stack3_7__ = frame__.stack2_6__;
    frame__.local6__ = frame__.stack3_7__;
    frame__.stack1_3__->paceSfx = frame__.stack2_6__;
    frame__.stack1_11__ = frame__.local6__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_11__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.NPC03_Oshiro_Cluttter.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC03_Oshiro_Cluttter_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Coroutine* local0__;
    Celeste_NPC03_Oshiro_Cluttter* stack0_0__;
    Celeste_Session* stack0_1__;
    Monocle_Sprite* stack0_4__;
    Monocle_Scene* stack1_0__;
    System_String* stack1_1__;
    Celeste_NPC03_Oshiro_Cluttter* stack1_2__;
    System_Collections_Generic_List_Vector2_* stack1_5__;
    Monocle_Coroutine* stack1_7__;
    Celeste_TalkComponent* stack1_8__;
    Celeste_NPC03_Oshiro_Cluttter* stack2_1__;
    System_Collections_IEnumerator* stack2_2__;
    Monocle_Coroutine* stack2_3__;
    System_String* stack2_5__;
    Monocle_Coroutine* stack3_1__;
} Celeste_NPC03_Oshiro_Cluttter_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC03_Oshiro_Cluttter_Added__Monocle_Scene(Celeste_NPC03_Oshiro_Cluttter* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    int32_t stack0_3__;
    Microsoft_Xna_Framework_Vector2* stack0_5__;
    int32_t stack1_3__;
    float stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack1_6__;
    int32_t stack2_0__;
    int32_t* stack2_4__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC03_Oshiro_Cluttter_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 15 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Celeste_NPC_Added__Monocle_Scene((Celeste_NPC*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Celeste_NPC_get_Session((Celeste_NPC*)frame__.stack0_0__);
    frame__.stack1_1__ = Scan_string1445__;
    stack0_2__ = Celeste_Session_GetFlag__System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_2__ == false) goto IL_0024;
    frame__.stack0_0__ = this__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_0__);
    goto IL_0170;
IL_0024:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Celeste_NPC_get_Session((Celeste_NPC*)frame__.stack0_0__);
    frame__.stack1_1__ = Scan_string3685__;
    stack0_2__ = Celeste_Session_GetFlag__System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_2__ == false) goto IL_0044;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_3__ = frame__.stack1_2__->sectionsComplete;
    stack2_0__ = 1;
    stack1_3__ = stack1_3__ + stack2_0__;
    frame__.stack0_0__->sectionsComplete = stack1_3__;
IL_0044:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Celeste_NPC_get_Session((Celeste_NPC*)frame__.stack0_0__);
    frame__.stack1_1__ = Scan_string3686__;
    stack0_2__ = Celeste_Session_GetFlag__System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_2__ == false) goto IL_0064;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_3__ = frame__.stack1_2__->sectionsComplete;
    stack2_0__ = 1;
    stack1_3__ = stack1_3__ + stack2_0__;
    frame__.stack0_0__->sectionsComplete = stack1_3__;
IL_0064:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Celeste_NPC_get_Session((Celeste_NPC*)frame__.stack0_0__);
    frame__.stack1_1__ = Scan_string3687__;
    stack0_2__ = Celeste_Session_GetFlag__System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_2__ == false) goto IL_0084;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_3__ = frame__.stack1_2__->sectionsComplete;
    stack2_0__ = 1;
    stack1_3__ = stack1_3__ + stack2_0__;
    frame__.stack0_0__->sectionsComplete = stack1_3__;
IL_0084:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->sectionsComplete;
    if (stack0_3__ == 0) goto IL_0095;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->sectionsComplete;
    stack1_3__ = 3;
    if (stack0_3__ != stack1_3__) goto IL_00aa;
IL_0095:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->Sprite;
    stack0_5__ = &frame__.stack0_4__->Scale;
    stack1_4__ = 1.0f;
    stack0_5__->X = stack1_4__;
IL_00aa:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->sectionsComplete;
    stack1_3__ = 0;
    if (stack0_3__ <= stack1_3__) goto IL_00ce;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack1_5__ = frame__.stack1_2__->nodes;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->sectionsComplete;
    stack3_0__ = 1;
    stack2_0__ = stack2_0__ - stack3_0__;
    stack1_6__ = System_Collections_Generic_List_Vector2__get_Item__System_Int32(frame__.stack1_5__, stack2_0__);
    frame__.stack0_0__->Position = stack1_6__;
    goto IL_00fb;
IL_00ce:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Celeste_NPC_get_Session((Celeste_NPC*)frame__.stack0_0__);
    frame__.stack1_1__ = Scan_string3688__;
    stack0_2__ = Celeste_Session_GetFlag__System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_2__ != false) goto IL_00fb;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack2_1__ = this__;
    frame__.stack2_2__ = Celeste_NPC03_Oshiro_Cluttter_Pace(frame__.stack2_1__);
    stack3_0__ = 1;
    frame__.stack2_3__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack2_3__, frame__.stack2_2__, (bool)stack3_0__);
    frame__.stack3_1__ = frame__.stack2_3__;
    frame__.local0__ = frame__.stack3_1__;
    frame__.stack1_2__->paceRoutine = frame__.stack2_3__;
    frame__.stack1_7__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_7__);
IL_00fb:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->sectionsComplete;
    if (stack0_3__ != 0) goto IL_0139;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Celeste_NPC_get_Session((Celeste_NPC*)frame__.stack0_0__);
    frame__.stack1_1__ = Scan_string3688__;
    stack0_2__ = Celeste_Session_GetFlag__System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_2__ == false) goto IL_0139;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Celeste_NPC_get_Session((Celeste_NPC*)frame__.stack0_0__);
    frame__.stack1_1__ = Scan_string3689__;
    stack0_2__ = Celeste_Session_GetFlag__System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_2__ != false) goto IL_0139;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->Sprite;
    frame__.stack1_1__ = Scan_string1446__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_4__, frame__.stack1_1__, (bool)stack2_0__, (bool)stack3_0__);
IL_0139:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->sectionsComplete;
    stack1_3__ = 3;
    if (stack0_3__ == stack1_3__) goto IL_0164;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Celeste_NPC_get_Session((Celeste_NPC*)frame__.stack0_0__);
    frame__.stack1_1__ = Scan_string3690__;
    frame__.stack2_1__ = this__;
    stack2_4__ = &frame__.stack2_1__->sectionsComplete;
    frame__.stack2_5__ = System_Int32_ToString(stack2_4__);
    frame__.stack1_1__ = System_String_Concat__System_String_System_String(frame__.stack1_1__, frame__.stack2_5__);
    stack0_2__ = Celeste_Session_GetFlag__System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_2__ == false) goto IL_0170;
IL_0164:
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    frame__.stack1_8__ = frame__.stack1_2__->Talker;
    Monocle_Entity_Remove__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_8__);
IL_0170:
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_6__ = frame__.stack1_2__->Position;
    frame__.stack0_0__->HomePosition = stack1_6__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.NPC03_Oshiro_Cluttter.OnTalk(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC03_Oshiro_Cluttter_OnTalk__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Coroutine* local0__;
    Celeste_NPC03_Oshiro_Cluttter* stack0_0__;
    Monocle_Coroutine* stack0_1__;
    Celeste_Session* stack0_2__;
    Monocle_Scene* stack0_4__;
    Celeste_Level* stack0_5__;
    Celeste_TalkComponent* stack0_6__;
    System_String* stack1_2__;
    Celeste_Player* stack1_3__;
    Celeste_CS03_OshiroClutter* stack1_4__;
    Celeste_NPC03_Oshiro_Cluttter* stack1_5__;
    System_Action_Level_* stack1_6__;
    Monocle_Coroutine* stack1_7__;
    Celeste_NPC03_Oshiro_Cluttter* stack2_0__;
    System_String* stack2_2__;
    System_Collections_IEnumerator* stack2_5__;
    Monocle_Coroutine* stack2_6__;
    Celeste_NPC03_Oshiro_Cluttter* stack3_0__;
    Celeste_Player* stack3_2__;
    Monocle_Coroutine* stack3_3__;
} Celeste_NPC03_Oshiro_Cluttter_OnTalk__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC03_Oshiro_Cluttter_OnTalk__Celeste_Player(Celeste_NPC03_Oshiro_Cluttter* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    int32_t stack1_0__;
    untyped_ptr stack1_1__;
    int32_t* stack2_1__;
    intptr_t stack2_3__;
    int32_t stack2_4__;
    int32_t stack3_1__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC03_Oshiro_Cluttter_OnTalk__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 20 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->talked = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->paceRoutine;
    if (frame__.stack0_1__ == NULL) goto IL_001a;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->paceRoutine;
    Monocle_Component_RemoveSelf((Monocle_Component*)frame__.stack0_1__);
IL_001a:
    frame__.stack0_0__ = this__;
    stack1_1__ = NULL;
    frame__.stack0_0__->paceRoutine = (Monocle_Coroutine*)stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Celeste_NPC_get_Session((Celeste_NPC*)frame__.stack0_0__);
    frame__.stack1_2__ = Scan_string1444__;
    frame__.stack2_0__ = this__;
    stack2_1__ = &frame__.stack2_0__->sectionsComplete;
    frame__.stack2_2__ = System_Int32_ToString(stack2_1__);
    frame__.stack1_2__ = System_String_Concat__System_String_System_String(frame__.stack1_2__, frame__.stack2_2__);
    stack0_3__ = Celeste_Session_GetFlag__System_String(frame__.stack0_2__, frame__.stack1_2__);
    if (stack0_3__ != false) goto IL_005c;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_3__ = player;
    frame__.stack2_0__ = this__;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->sectionsComplete;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Celeste_CS03_OshiroClutter);
    Celeste_CS03_OshiroClutter__ctor__Celeste_Player_Celeste_NPC03_Oshiro_Cluttter_System_Int32(frame__.stack1_4__, frame__.stack1_3__, frame__.stack2_0__, stack3_1__);
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_4__, (Monocle_Entity*)frame__.stack1_4__);
    il2c_return_unlink(&frame__);
IL_005c:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->Level;
    frame__.stack1_5__ = this__;
    stack2_3__ = (intptr_t)Celeste_NPC03_Oshiro_Cluttter_EndTalkRoutine__Celeste_Level;
    frame__.stack1_6__ = il2c_new_delegate(System_Action_Level_, (System_Object*)frame__.stack1_5__, stack2_3__);
    stack2_4__ = 1;
    stack3_1__ = 0;
    stack4_0__ = 1;
    Celeste_Level_StartCutscene__System_Action_Level__System_Boolean_System_Boolean_System_Boolean(frame__.stack0_5__, frame__.stack1_6__, (bool)stack2_4__, (bool)stack3_1__, (bool)stack4_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Celeste_NPC_get_Session((Celeste_NPC*)frame__.stack0_0__);
    frame__.stack1_2__ = Scan_string3690__;
    frame__.stack2_0__ = this__;
    stack2_1__ = &frame__.stack2_0__->sectionsComplete;
    frame__.stack2_2__ = System_Int32_ToString(stack2_1__);
    frame__.stack1_2__ = System_String_Concat__System_String_System_String(frame__.stack1_2__, frame__.stack2_2__);
    stack2_4__ = 1;
    Celeste_Session_SetFlag__System_String_System_Boolean(frame__.stack0_2__, frame__.stack1_2__, (bool)stack2_4__);
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    frame__.stack2_0__ = this__;
    frame__.stack3_2__ = player;
    frame__.stack2_5__ = Celeste_NPC03_Oshiro_Cluttter_TalkRoutine__Celeste_Player(frame__.stack2_0__, frame__.stack3_2__);
    stack3_1__ = 1;
    frame__.stack2_6__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack2_6__, frame__.stack2_5__, (bool)stack3_1__);
    frame__.stack3_3__ = frame__.stack2_6__;
    frame__.local0__ = frame__.stack3_3__;
    frame__.stack1_5__->talkRoutine = frame__.stack2_6__;
    frame__.stack1_7__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_7__);
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->Talker;
    if (frame__.stack0_6__ == NULL) goto IL_00c7;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->Talker;
    stack1_0__ = 0;
    frame__.stack0_6__->Enabled = (bool)stack1_0__;
IL_00c7:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.NPC03_Oshiro_Cluttter.TalkRoutine(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC03_Oshiro_Cluttter_TalkRoutine__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC03_Oshiro_Cluttter__TalkRoutine_d__19* stack0_1__;
    Celeste_NPC03_Oshiro_Cluttter__TalkRoutine_d__19* stack1_0__;
    Celeste_NPC03_Oshiro_Cluttter* stack2_0__;
    Celeste_Player* stack2_1__;
} Celeste_NPC03_Oshiro_Cluttter_TalkRoutine__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_NPC03_Oshiro_Cluttter_TalkRoutine__Celeste_Player(Celeste_NPC03_Oshiro_Cluttter* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC03_Oshiro_Cluttter_TalkRoutine__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_NPC03_Oshiro_Cluttter__TalkRoutine_d__19);
    Celeste_NPC03_Oshiro_Cluttter__TalkRoutine_d__19__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_1__ = player;
    frame__.stack1_0__->player = frame__.stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_NPC03_Oshiro_Cluttter__TalkRoutine_d__19, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.NPC03_Oshiro_Cluttter.EndTalkRoutine(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC03_Oshiro_Cluttter_EndTalkRoutine__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* entity;
    Celeste_NPC03_Oshiro_Cluttter* stack0_0__;
    Monocle_Coroutine* stack0_1__;
    Monocle_Sprite* stack0_2__;
    Celeste_OshiroSprite* stack0_3__;
    Monocle_Scene* stack0_4__;
    Monocle_Tracker* stack0_5__;
    Celeste_Player* stack0_6__;
    Monocle_StateMachine* stack0_7__;
    System_String* stack1_1__;
} Celeste_NPC03_Oshiro_Cluttter_EndTalkRoutine__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC03_Oshiro_Cluttter_EndTalkRoutine__Celeste_Level(Celeste_NPC03_Oshiro_Cluttter* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack1_0__;
    int32_t stack1_2__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC03_Oshiro_Cluttter_EndTalkRoutine__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->talkRoutine;
    if (frame__.stack0_1__ == NULL) goto IL_0013;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->talkRoutine;
    Monocle_Component_RemoveSelf((Monocle_Component*)frame__.stack0_1__);
IL_0013:
    frame__.stack0_0__ = this__;
    stack1_0__ = NULL;
    frame__.stack0_0__->talkRoutine = (Monocle_Coroutine*)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->Sprite;
    frame__.stack0_3__ = il2c_isinst(frame__.stack0_2__, Celeste_OshiroSprite);
    frame__.stack1_1__ = Scan_string776__;
    stack2_0__ = 0;
    Celeste_OshiroSprite_Pop__System_String_System_Boolean(frame__.stack0_3__, frame__.stack1_1__, (bool)stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_5__ = Monocle_Scene_get_Tracker(frame__.stack0_4__);
    frame__.stack0_6__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_5__);
    frame__.entity = frame__.stack0_6__;
    frame__.stack0_6__ = frame__.entity;
    if (frame__.stack0_6__ == NULL) goto IL_005c;
    frame__.stack0_6__ = frame__.entity;
    frame__.stack0_7__ = frame__.stack0_6__->StateMachine;
    stack1_2__ = 0;
    frame__.stack0_7__->Locked = (bool)stack1_2__;
    frame__.stack0_6__ = frame__.entity;
    frame__.stack0_7__ = frame__.stack0_6__->StateMachine;
    stack1_2__ = 0;
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_7__, stack1_2__);
IL_005c:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.NPC03_Oshiro_Cluttter.StandUp()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC03_Oshiro_Cluttter_StandUp_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC03_Oshiro_Cluttter__StandUp_d__21* stack0_1__;
    Celeste_NPC03_Oshiro_Cluttter__StandUp_d__21* stack1_0__;
    Celeste_NPC03_Oshiro_Cluttter* stack2_0__;
} Celeste_NPC03_Oshiro_Cluttter_StandUp_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_NPC03_Oshiro_Cluttter_StandUp(Celeste_NPC03_Oshiro_Cluttter* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC03_Oshiro_Cluttter_StandUp_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_NPC03_Oshiro_Cluttter__StandUp_d__21);
    Celeste_NPC03_Oshiro_Cluttter__StandUp_d__21__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_NPC03_Oshiro_Cluttter__StandUp_d__21, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.NPC03_Oshiro_Cluttter.Pace()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC03_Oshiro_Cluttter_Pace_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC03_Oshiro_Cluttter__Pace_d__22* stack0_1__;
    Celeste_NPC03_Oshiro_Cluttter__Pace_d__22* stack1_0__;
    Celeste_NPC03_Oshiro_Cluttter* stack2_0__;
} Celeste_NPC03_Oshiro_Cluttter_Pace_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_NPC03_Oshiro_Cluttter_Pace(Celeste_NPC03_Oshiro_Cluttter* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC03_Oshiro_Cluttter_Pace_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_NPC03_Oshiro_Cluttter__Pace_d__22);
    Celeste_NPC03_Oshiro_Cluttter__Pace_d__22__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_NPC03_Oshiro_Cluttter__Pace_d__22, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.NPC03_Oshiro_Cluttter.PaceRight()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC03_Oshiro_Cluttter_PaceRight_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC03_Oshiro_Cluttter__PaceRight_d__23* stack0_1__;
    Celeste_NPC03_Oshiro_Cluttter__PaceRight_d__23* stack1_0__;
    Celeste_NPC03_Oshiro_Cluttter* stack2_0__;
} Celeste_NPC03_Oshiro_Cluttter_PaceRight_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_NPC03_Oshiro_Cluttter_PaceRight(Celeste_NPC03_Oshiro_Cluttter* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC03_Oshiro_Cluttter_PaceRight_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_NPC03_Oshiro_Cluttter__PaceRight_d__23);
    Celeste_NPC03_Oshiro_Cluttter__PaceRight_d__23__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_NPC03_Oshiro_Cluttter__PaceRight_d__23, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.NPC03_Oshiro_Cluttter.PaceLeft()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC03_Oshiro_Cluttter_PaceLeft_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC03_Oshiro_Cluttter__PaceLeft_d__24* stack0_1__;
    Celeste_NPC03_Oshiro_Cluttter__PaceLeft_d__24* stack1_0__;
    Celeste_NPC03_Oshiro_Cluttter* stack2_0__;
} Celeste_NPC03_Oshiro_Cluttter_PaceLeft_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_NPC03_Oshiro_Cluttter_PaceLeft(Celeste_NPC03_Oshiro_Cluttter* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC03_Oshiro_Cluttter_PaceLeft_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_NPC03_Oshiro_Cluttter__PaceLeft_d__24);
    Celeste_NPC03_Oshiro_Cluttter__PaceLeft_d__24__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_NPC03_Oshiro_Cluttter__PaceLeft_d__24, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Virtual: Celeste.NPC03_Oshiro_Cluttter.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC03_Oshiro_Cluttter_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* entity;
    Celeste_Level* level;
    Celeste_NPC03_Oshiro_Cluttter* stack0_0__;
    Monocle_Scene* stack0_1__;
    Monocle_Tracker* stack0_2__;
    Celeste_Player* stack0_3__;
    Celeste_Level* stack0_7__;
    Celeste_Session* stack0_9__;
    Celeste_AudioState* stack0_10__;
    Celeste_AudioTrackState* stack0_11__;
    Celeste_NPC03_Oshiro_Cluttter* stack1_0__;
    Celeste_Player* stack1_3__;
} Celeste_NPC03_Oshiro_Cluttter_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC03_Oshiro_Cluttter_Update(Celeste_NPC03_Oshiro_Cluttter* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_4__;
    bool stack0_5__;
    float stack0_6__;
    Microsoft_Xna_Framework_Vector2 stack0_8__;
    float stack1_1__;
    int32_t stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    float stack2_0__;
    int32_t stack2_1__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC03_Oshiro_Cluttter_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 12 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_NPC_Update((Celeste_NPC*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->paceTimer;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->paceTimer = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = Monocle_Scene_get_Tracker(frame__.stack0_1__);
    frame__.stack0_3__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_2__);
    frame__.entity = frame__.stack0_3__;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->sectionsComplete;
    stack1_2__ = 3;
    if (stack0_4__ != stack1_2__) goto IL_006d;
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->inRoutine;
    if (stack0_5__ != false) goto IL_006d;
    frame__.stack0_3__ = frame__.entity;
    if (frame__.stack0_3__ == NULL) goto IL_006d;
    frame__.stack0_3__ = frame__.entity;
    stack0_6__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_3__);
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_0__);
    stack2_0__ = 32.0f;
    stack1_1__ = stack1_1__ + stack2_0__;
    if (!(stack0_6__ < stack1_1__)) goto IL_006d;
    frame__.stack0_3__ = frame__.entity;
    stack0_6__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack0_3__);
    frame__.stack1_0__ = this__;
    stack1_1__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_0__);
    if (!(stack0_6__ <= stack1_1__)) goto IL_006d;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.entity;
    Celeste_NPC03_Oshiro_Cluttter_OnTalk__Celeste_Player(frame__.stack0_0__, frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_2__ = 1;
    frame__.stack0_0__->inRoutine = (bool)stack1_2__;
IL_006d:
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->sectionsComplete;
    if (stack0_4__ != 0) goto IL_014e;
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->talked;
    if (stack0_5__ != false) goto IL_014e;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_7__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    frame__.level = frame__.stack0_7__;
    frame__.stack0_3__ = frame__.entity;
    if (frame__.stack0_3__ == NULL) goto IL_010d;
    frame__.stack0_3__ = frame__.entity;
    stack0_5__ = Celeste_Player_get_Dead(frame__.stack0_3__);
    if (stack0_5__ != false) goto IL_010d;
    frame__.stack0_0__ = this__;
    stack0_8__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_3__ = frame__.entity;
    stack1_4__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_3__);
    stack0_6__ = Microsoft_Xna_Framework_Vector2_Distance__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_8__, stack1_4__);
    stack1_1__ = 40.0f;
    stack2_0__ = 128.0f;
    stack3_0__ = 0.0f;
    stack4_0__ = 1.0f;
    stack0_6__ = Monocle_Calc_ClampedMap__System_Single_System_Single_System_Single_System_Single_System_Single(stack0_6__, stack1_1__, stack2_0__, stack3_0__, stack4_0__);
    num = stack0_6__;
    frame__.stack0_7__ = frame__.level;
    frame__.stack0_9__ = frame__.stack0_7__->Session;
    frame__.stack0_10__ = frame__.stack0_9__->Audio;
    frame__.stack0_11__ = frame__.stack0_10__->Music;
    stack1_2__ = 1;
    stack2_0__ = num;
    frame__.stack0_11__ = Celeste_AudioTrackState_Layer__System_Int32_System_Single(frame__.stack0_11__, stack1_2__, stack2_0__);
    frame__.stack0_7__ = frame__.level;
    frame__.stack0_9__ = frame__.stack0_7__->Session;
    frame__.stack0_10__ = frame__.stack0_9__->Audio;
    frame__.stack0_11__ = frame__.stack0_10__->Music;
    stack1_2__ = 2;
    stack2_0__ = 1.0f;
    stack3_0__ = num;
    stack2_0__ = stack2_0__ - stack3_0__;
    frame__.stack0_11__ = Celeste_AudioTrackState_Layer__System_Int32_System_Single(frame__.stack0_11__, stack1_2__, stack2_0__);
    frame__.stack0_7__ = frame__.level;
    frame__.stack0_9__ = frame__.stack0_7__->Session;
    frame__.stack0_10__ = frame__.stack0_9__->Audio;
    stack1_2__ = 0;
    Celeste_AudioState_Apply__System_Boolean(frame__.stack0_10__, (bool)stack1_2__);
    il2c_return_unlink(&frame__);
IL_010d:
    frame__.stack0_7__ = frame__.level;
    frame__.stack0_9__ = frame__.stack0_7__->Session;
    frame__.stack0_10__ = frame__.stack0_9__->Audio;
    frame__.stack0_11__ = frame__.stack0_10__->Music;
    stack1_2__ = 1;
    stack2_1__ = 1;
    frame__.stack0_11__ = Celeste_AudioTrackState_Layer__System_Int32_System_Boolean(frame__.stack0_11__, stack1_2__, (bool)stack2_1__);
    frame__.stack0_7__ = frame__.level;
    frame__.stack0_9__ = frame__.stack0_7__->Session;
    frame__.stack0_10__ = frame__.stack0_9__->Audio;
    frame__.stack0_11__ = frame__.stack0_10__->Music;
    stack1_2__ = 2;
    stack2_1__ = 0;
    frame__.stack0_11__ = Celeste_AudioTrackState_Layer__System_Int32_System_Boolean(frame__.stack0_11__, stack1_2__, (bool)stack2_1__);
    frame__.stack0_7__ = frame__.level;
    frame__.stack0_9__ = frame__.stack0_7__->Session;
    frame__.stack0_10__ = frame__.stack0_9__->Audio;
    stack1_2__ = 0;
    Celeste_AudioState_Apply__System_Boolean(frame__.stack0_10__, (bool)stack1_2__);
IL_014e:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_NPC03_Oshiro_Cluttter_VTABLE_DECL__ Celeste_NPC03_Oshiro_Cluttter_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_NPC03_Oshiro_Cluttter_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_NPC03_Oshiro_Cluttter_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_NPC03_Oshiro_Cluttter_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC03_Oshiro_Cluttter, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_NPC03_Oshiro_Cluttter_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC03_Oshiro_Cluttter, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_NPC03_Oshiro_Cluttter, "Celeste.NPC03_Oshiro_Cluttter", IL2C_TYPE_REFERENCE, sizeof(Celeste_NPC03_Oshiro_Cluttter), Celeste_NPC, 5, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_NPC03_Oshiro_Cluttter, Microsoft_Xna_Framework_Vector2, HomePosition)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC03_Oshiro_Cluttter, nodes)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC03_Oshiro_Cluttter, paceRoutine)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC03_Oshiro_Cluttter, talkRoutine)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC03_Oshiro_Cluttter, paceSfx)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC03_Oshiro_Cluttter, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC03_Oshiro_Cluttter, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.NPC03_Oshiro_Cluttter

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NPC03_Oshiro_Cluttter.<Pace>d__22

extern /* public sealed */ void Celeste_NPC03_Oshiro_Cluttter__Pace_d__22__ctor__System_Int32(Celeste_NPC03_Oshiro_Cluttter__Pace_d__22* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_NPC03_Oshiro_Cluttter__Pace_d__22_System_IDisposable_Dispose(Celeste_NPC03_Oshiro_Cluttter__Pace_d__22* this__);
extern /* private sealed */ System_Object* Celeste_NPC03_Oshiro_Cluttter__Pace_d__22_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_NPC03_Oshiro_Cluttter__Pace_d__22* this__);
extern /* private sealed */ void Celeste_NPC03_Oshiro_Cluttter__Pace_d__22_System_Collections_IEnumerator_Reset(Celeste_NPC03_Oshiro_Cluttter__Pace_d__22* this__);
extern /* private sealed */ System_Object* Celeste_NPC03_Oshiro_Cluttter__Pace_d__22_System_Collections_IEnumerator_get_Current(Celeste_NPC03_Oshiro_Cluttter__Pace_d__22* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.NPC03_Oshiro_Cluttter.<Pace>d__22

///////////////////////////////////////
// [3] Celeste.NPC03_Oshiro_Cluttter.<Pace>d__22..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC03_Oshiro_Cluttter__Pace_d__22__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC03_Oshiro_Cluttter__Pace_d__22* stack0_0__;
} Celeste_NPC03_Oshiro_Cluttter__Pace_d__22__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC03_Oshiro_Cluttter__Pace_d__22__ctor__System_Int32(Celeste_NPC03_Oshiro_Cluttter__Pace_d__22* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC03_Oshiro_Cluttter__Pace_d__22__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.NPC03_Oshiro_Cluttter.<Pace>d__22.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_NPC03_Oshiro_Cluttter__Pace_d__22_System_IDisposable_Dispose(Celeste_NPC03_Oshiro_Cluttter__Pace_d__22* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.NPC03_Oshiro_Cluttter.<Pace>d__22.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC03_Oshiro_Cluttter__Pace_d__22_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC03_Oshiro_Cluttter* local1__;
    Celeste_NPC03_Oshiro_Cluttter__Pace_d__22* stack0_0__;
    Celeste_NPC03_Oshiro_Cluttter* stack0_2__;
    Monocle_Sprite* stack0_3__;
    Celeste_OshiroSprite* stack0_4__;
    Celeste_NPC03_Oshiro_Cluttter* stack1_1__;
    System_Collections_IEnumerator* stack1_2__;
} Celeste_NPC03_Oshiro_Cluttter__Pace_d__22_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_NPC03_Oshiro_Cluttter__Pace_d__22_MoveNext(Celeste_NPC03_Oshiro_Cluttter__Pace_d__22* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_5__;
    int32_t stack1_0__;
    float stack1_3__;
    untyped_ptr stack1_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC03_Oshiro_Cluttter__Pace_d__22_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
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
    if ((uint32_t)stack0_1__ == 1u) goto IL_0056;
    if ((uint32_t)stack0_1__ == 2u) goto IL_006f;
    if ((uint32_t)stack0_1__ == 3u) goto IL_00b3;
    if ((uint32_t)stack0_1__ == 4u) goto IL_00cc;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_002a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0031:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->Sprite;
    frame__.stack0_4__ = il2c_isinst(frame__.stack0_3__, Celeste_OshiroSprite);
    Celeste_OshiroSprite_Wiggle(frame__.stack0_4__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = Celeste_NPC03_Oshiro_Cluttter_PaceLeft(frame__.stack1_1__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0056:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_0076;
IL_005f:
    frame__.stack0_0__ = this__;
    stack1_4__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_006f:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0076:
    frame__.stack0_2__ = frame__.local1__;
    stack0_5__ = frame__.stack0_2__->paceTimer;
    stack1_3__ = 2.266f;
    if (stack0_5__ < stack1_3__) goto IL_005f;
    frame__.stack0_2__ = frame__.local1__;
    stack1_3__ = 0.0f;
    frame__.stack0_2__->paceTimer = stack1_3__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->Sprite;
    frame__.stack0_4__ = il2c_isinst(frame__.stack0_3__, Celeste_OshiroSprite);
    Celeste_OshiroSprite_Wiggle(frame__.stack0_4__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = Celeste_NPC03_Oshiro_Cluttter_PaceRight(frame__.stack1_1__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00b3:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_00d3;
IL_00bc:
    frame__.stack0_0__ = this__;
    stack1_4__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00cc:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_00d3:
    frame__.stack0_2__ = frame__.local1__;
    stack0_5__ = frame__.stack0_2__->paceTimer;
    stack1_3__ = 2.266f;
    if (stack0_5__ < stack1_3__) goto IL_00bc;
    frame__.stack0_2__ = frame__.local1__;
    stack1_3__ = 0.0f;
    frame__.stack0_2__->paceTimer = stack1_3__;
    goto IL_0031;
}

///////////////////////////////////////
// [3] Celeste.NPC03_Oshiro_Cluttter.<Pace>d__22.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC03_Oshiro_Cluttter__Pace_d__22_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC03_Oshiro_Cluttter__Pace_d__22* stack0_0__;
    System_Object* stack0_1__;
} Celeste_NPC03_Oshiro_Cluttter__Pace_d__22_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_NPC03_Oshiro_Cluttter__Pace_d__22_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_NPC03_Oshiro_Cluttter__Pace_d__22* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC03_Oshiro_Cluttter__Pace_d__22_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.NPC03_Oshiro_Cluttter.<Pace>d__22.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC03_Oshiro_Cluttter__Pace_d__22_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_NPC03_Oshiro_Cluttter__Pace_d__22_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC03_Oshiro_Cluttter__Pace_d__22_System_Collections_IEnumerator_Reset(Celeste_NPC03_Oshiro_Cluttter__Pace_d__22* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC03_Oshiro_Cluttter__Pace_d__22_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.NPC03_Oshiro_Cluttter.<Pace>d__22.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC03_Oshiro_Cluttter__Pace_d__22_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC03_Oshiro_Cluttter__Pace_d__22* stack0_0__;
    System_Object* stack0_1__;
} Celeste_NPC03_Oshiro_Cluttter__Pace_d__22_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_NPC03_Oshiro_Cluttter__Pace_d__22_System_Collections_IEnumerator_get_Current(Celeste_NPC03_Oshiro_Cluttter__Pace_d__22* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC03_Oshiro_Cluttter__Pace_d__22_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_NPC03_Oshiro_Cluttter__Pace_d__22_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC03_Oshiro_Cluttter__Pace_d__22, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_NPC03_Oshiro_Cluttter__Pace_d__22_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_NPC03_Oshiro_Cluttter__Pace_d__22_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC03_Oshiro_Cluttter__Pace_d__22, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_NPC03_Oshiro_Cluttter__Pace_d__22_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_NPC03_Oshiro_Cluttter__Pace_d__22_MoveNext,
    .Reset = (void (*)(void*))Celeste_NPC03_Oshiro_Cluttter__Pace_d__22_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_NPC03_Oshiro_Cluttter__Pace_d__22_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC03_Oshiro_Cluttter__Pace_d__22, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_NPC03_Oshiro_Cluttter__Pace_d__22_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_NPC03_Oshiro_Cluttter__Pace_d__22, "Celeste.NPC03_Oshiro_Cluttter+<Pace>d__22", IL2C_TYPE_REFERENCE, sizeof(Celeste_NPC03_Oshiro_Cluttter__Pace_d__22), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC03_Oshiro_Cluttter__Pace_d__22, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC03_Oshiro_Cluttter__Pace_d__22, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC03_Oshiro_Cluttter__Pace_d__22, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC03_Oshiro_Cluttter__Pace_d__22, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC03_Oshiro_Cluttter__Pace_d__22, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.NPC03_Oshiro_Cluttter

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NPC03_Oshiro_Cluttter.<PaceLeft>d__24

extern /* public sealed */ void Celeste_NPC03_Oshiro_Cluttter__PaceLeft_d__24__ctor__System_Int32(Celeste_NPC03_Oshiro_Cluttter__PaceLeft_d__24* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_NPC03_Oshiro_Cluttter__PaceLeft_d__24_System_IDisposable_Dispose(Celeste_NPC03_Oshiro_Cluttter__PaceLeft_d__24* this__);
extern /* private sealed */ System_Object* Celeste_NPC03_Oshiro_Cluttter__PaceLeft_d__24_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_NPC03_Oshiro_Cluttter__PaceLeft_d__24* this__);
extern /* private sealed */ void Celeste_NPC03_Oshiro_Cluttter__PaceLeft_d__24_System_Collections_IEnumerator_Reset(Celeste_NPC03_Oshiro_Cluttter__PaceLeft_d__24* this__);
extern /* private sealed */ System_Object* Celeste_NPC03_Oshiro_Cluttter__PaceLeft_d__24_System_Collections_IEnumerator_get_Current(Celeste_NPC03_Oshiro_Cluttter__PaceLeft_d__24* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.NPC03_Oshiro_Cluttter.<PaceLeft>d__24

///////////////////////////////////////
// [3] Celeste.NPC03_Oshiro_Cluttter.<PaceLeft>d__24..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC03_Oshiro_Cluttter__PaceLeft_d__24__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC03_Oshiro_Cluttter__PaceLeft_d__24* stack0_0__;
} Celeste_NPC03_Oshiro_Cluttter__PaceLeft_d__24__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC03_Oshiro_Cluttter__PaceLeft_d__24__ctor__System_Int32(Celeste_NPC03_Oshiro_Cluttter__PaceLeft_d__24* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC03_Oshiro_Cluttter__PaceLeft_d__24__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.NPC03_Oshiro_Cluttter.<PaceLeft>d__24.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_NPC03_Oshiro_Cluttter__PaceLeft_d__24_System_IDisposable_Dispose(Celeste_NPC03_Oshiro_Cluttter__PaceLeft_d__24* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.NPC03_Oshiro_Cluttter.<PaceLeft>d__24.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC03_Oshiro_Cluttter__PaceLeft_d__24_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC03_Oshiro_Cluttter* local1__;
    Celeste_NPC03_Oshiro_Cluttter__PaceLeft_d__24* stack0_0__;
    Celeste_NPC03_Oshiro_Cluttter* stack0_2__;
    Celeste_SoundSource* stack0_6__;
    System_String* stack1_3__;
    Celeste_NPC03_Oshiro_Cluttter* stack1_4__;
    System_Collections_IEnumerator* stack1_5__;
} Celeste_NPC03_Oshiro_Cluttter__PaceLeft_d__24_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_NPC03_Oshiro_Cluttter__PaceLeft_d__24_MoveNext(Celeste_NPC03_Oshiro_Cluttter__PaceLeft_d__24* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    Microsoft_Xna_Framework_Vector2 val2;
    memset(&val2, 0x00, sizeof val2);
    System_Nullable_Int32_ local4__;
    memset(&local4__, 0x00, sizeof local4__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack0_3__;
    Microsoft_Xna_Framework_Vector2* stack0_4__;
    float stack0_5__;
    int32_t stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float stack2_0__;
    untyped_ptr stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    float stack3_0__;
    int32_t stack3_1__;
    System_Nullable_Int32_* stack4_0__;
    System_Nullable_Int32_ stack4_1__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC03_Oshiro_Cluttter__PaceLeft_d__24_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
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
    if (stack0_1__ == stack1_0__) goto IL_008d;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0017:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack0_3__ = frame__.stack0_2__->HomePosition;
    stack1_1__ = -20.0f;
    stack2_0__ = 0.0f;
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_2__, stack1_1__, stack2_0__);
    stack0_3__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_3__, stack1_2__);
    val = stack0_3__;
    frame__.stack0_2__ = frame__.local1__;
    stack0_3__ = frame__.stack0_2__->Position;
    stack1_2__ = val;
    stack0_3__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_3__, stack1_2__);
    val2 = stack0_3__;
    stack0_4__ = &val2;
    stack0_5__ = Microsoft_Xna_Framework_Vector2_Length(stack0_4__);
    stack1_1__ = 8.0f;
    if (!(stack0_5__ > stack1_1__)) goto IL_006b;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->paceSfx;
    frame__.stack1_3__ = Scan_string3691__;
    stack2_1__ = NULL;
    stack3_0__ = 0.0f;
    frame__.stack0_6__ = Celeste_SoundSource_Play__System_String_System_String_System_Single(frame__.stack0_6__, frame__.stack1_3__, (System_String*)stack2_1__, stack3_0__);
IL_006b:
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = frame__.local1__;
    stack2_2__ = val;
    stack3_1__ = 0;
    stack4_0__ = &local4__;
    memset(stack4_0__, 0x00, sizeof(System_Nullable_Int32_));
    stack4_1__ = local4__;
    stack5_0__ = 0;
    frame__.stack1_5__ = Celeste_NPC_MoveTo__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Nullable_Int32__System_Boolean((Celeste_NPC*)frame__.stack1_4__, stack2_2__, (bool)stack3_1__, stack4_1__, (bool)stack5_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_008d:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.NPC03_Oshiro_Cluttter.<PaceLeft>d__24.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC03_Oshiro_Cluttter__PaceLeft_d__24_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC03_Oshiro_Cluttter__PaceLeft_d__24* stack0_0__;
    System_Object* stack0_1__;
} Celeste_NPC03_Oshiro_Cluttter__PaceLeft_d__24_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_NPC03_Oshiro_Cluttter__PaceLeft_d__24_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_NPC03_Oshiro_Cluttter__PaceLeft_d__24* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC03_Oshiro_Cluttter__PaceLeft_d__24_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.NPC03_Oshiro_Cluttter.<PaceLeft>d__24.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC03_Oshiro_Cluttter__PaceLeft_d__24_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_NPC03_Oshiro_Cluttter__PaceLeft_d__24_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC03_Oshiro_Cluttter__PaceLeft_d__24_System_Collections_IEnumerator_Reset(Celeste_NPC03_Oshiro_Cluttter__PaceLeft_d__24* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC03_Oshiro_Cluttter__PaceLeft_d__24_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.NPC03_Oshiro_Cluttter.<PaceLeft>d__24.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC03_Oshiro_Cluttter__PaceLeft_d__24_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC03_Oshiro_Cluttter__PaceLeft_d__24* stack0_0__;
    System_Object* stack0_1__;
} Celeste_NPC03_Oshiro_Cluttter__PaceLeft_d__24_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_NPC03_Oshiro_Cluttter__PaceLeft_d__24_System_Collections_IEnumerator_get_Current(Celeste_NPC03_Oshiro_Cluttter__PaceLeft_d__24* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC03_Oshiro_Cluttter__PaceLeft_d__24_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_NPC03_Oshiro_Cluttter__PaceLeft_d__24_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC03_Oshiro_Cluttter__PaceLeft_d__24, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_NPC03_Oshiro_Cluttter__PaceLeft_d__24_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_NPC03_Oshiro_Cluttter__PaceLeft_d__24_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC03_Oshiro_Cluttter__PaceLeft_d__24, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_NPC03_Oshiro_Cluttter__PaceLeft_d__24_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_NPC03_Oshiro_Cluttter__PaceLeft_d__24_MoveNext,
    .Reset = (void (*)(void*))Celeste_NPC03_Oshiro_Cluttter__PaceLeft_d__24_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_NPC03_Oshiro_Cluttter__PaceLeft_d__24_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC03_Oshiro_Cluttter__PaceLeft_d__24, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_NPC03_Oshiro_Cluttter__PaceLeft_d__24_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_NPC03_Oshiro_Cluttter__PaceLeft_d__24, "Celeste.NPC03_Oshiro_Cluttter+<PaceLeft>d__24", IL2C_TYPE_REFERENCE, sizeof(Celeste_NPC03_Oshiro_Cluttter__PaceLeft_d__24), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC03_Oshiro_Cluttter__PaceLeft_d__24, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC03_Oshiro_Cluttter__PaceLeft_d__24, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC03_Oshiro_Cluttter__PaceLeft_d__24, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC03_Oshiro_Cluttter__PaceLeft_d__24, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC03_Oshiro_Cluttter__PaceLeft_d__24, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.NPC03_Oshiro_Cluttter

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NPC03_Oshiro_Cluttter.<PaceRight>d__23

extern /* public sealed */ void Celeste_NPC03_Oshiro_Cluttter__PaceRight_d__23__ctor__System_Int32(Celeste_NPC03_Oshiro_Cluttter__PaceRight_d__23* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_NPC03_Oshiro_Cluttter__PaceRight_d__23_System_IDisposable_Dispose(Celeste_NPC03_Oshiro_Cluttter__PaceRight_d__23* this__);
extern /* private sealed */ System_Object* Celeste_NPC03_Oshiro_Cluttter__PaceRight_d__23_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_NPC03_Oshiro_Cluttter__PaceRight_d__23* this__);
extern /* private sealed */ void Celeste_NPC03_Oshiro_Cluttter__PaceRight_d__23_System_Collections_IEnumerator_Reset(Celeste_NPC03_Oshiro_Cluttter__PaceRight_d__23* this__);
extern /* private sealed */ System_Object* Celeste_NPC03_Oshiro_Cluttter__PaceRight_d__23_System_Collections_IEnumerator_get_Current(Celeste_NPC03_Oshiro_Cluttter__PaceRight_d__23* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.NPC03_Oshiro_Cluttter.<PaceRight>d__23

///////////////////////////////////////
// [3] Celeste.NPC03_Oshiro_Cluttter.<PaceRight>d__23..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC03_Oshiro_Cluttter__PaceRight_d__23__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC03_Oshiro_Cluttter__PaceRight_d__23* stack0_0__;
} Celeste_NPC03_Oshiro_Cluttter__PaceRight_d__23__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC03_Oshiro_Cluttter__PaceRight_d__23__ctor__System_Int32(Celeste_NPC03_Oshiro_Cluttter__PaceRight_d__23* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC03_Oshiro_Cluttter__PaceRight_d__23__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.NPC03_Oshiro_Cluttter.<PaceRight>d__23.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_NPC03_Oshiro_Cluttter__PaceRight_d__23_System_IDisposable_Dispose(Celeste_NPC03_Oshiro_Cluttter__PaceRight_d__23* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.NPC03_Oshiro_Cluttter.<PaceRight>d__23.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC03_Oshiro_Cluttter__PaceRight_d__23_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC03_Oshiro_Cluttter* local1__;
    Celeste_NPC03_Oshiro_Cluttter__PaceRight_d__23* stack0_0__;
    Celeste_NPC03_Oshiro_Cluttter* stack0_2__;
    Celeste_SoundSource* stack0_6__;
    System_String* stack1_3__;
    Celeste_NPC03_Oshiro_Cluttter* stack1_4__;
    System_Collections_IEnumerator* stack1_5__;
} Celeste_NPC03_Oshiro_Cluttter__PaceRight_d__23_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_NPC03_Oshiro_Cluttter__PaceRight_d__23_MoveNext(Celeste_NPC03_Oshiro_Cluttter__PaceRight_d__23* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    Microsoft_Xna_Framework_Vector2 homePosition;
    memset(&homePosition, 0x00, sizeof homePosition);
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    System_Nullable_Int32_ local4__;
    memset(&local4__, 0x00, sizeof local4__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack0_3__;
    Microsoft_Xna_Framework_Vector2* stack0_4__;
    float stack0_5__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack1_2__;
    untyped_ptr stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack3_0__;
    int32_t stack3_1__;
    System_Nullable_Int32_* stack4_0__;
    System_Nullable_Int32_ stack4_1__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC03_Oshiro_Cluttter__PaceRight_d__23_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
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
    if (stack0_1__ == stack1_0__) goto IL_0079;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0017:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack0_3__ = frame__.stack0_2__->HomePosition;
    homePosition = stack0_3__;
    frame__.stack0_2__ = frame__.local1__;
    stack0_3__ = frame__.stack0_2__->Position;
    stack1_1__ = homePosition;
    stack0_3__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_3__, stack1_1__);
    val = stack0_3__;
    stack0_4__ = &val;
    stack0_5__ = Microsoft_Xna_Framework_Vector2_Length(stack0_4__);
    stack1_2__ = 8.0f;
    if (!(stack0_5__ > stack1_2__)) goto IL_0057;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->paceSfx;
    frame__.stack1_3__ = Scan_string3692__;
    stack2_0__ = NULL;
    stack3_0__ = 0.0f;
    frame__.stack0_6__ = Celeste_SoundSource_Play__System_String_System_String_System_Single(frame__.stack0_6__, frame__.stack1_3__, (System_String*)stack2_0__, stack3_0__);
IL_0057:
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = frame__.local1__;
    stack2_1__ = homePosition;
    stack3_1__ = 0;
    stack4_0__ = &local4__;
    memset(stack4_0__, 0x00, sizeof(System_Nullable_Int32_));
    stack4_1__ = local4__;
    stack5_0__ = 0;
    frame__.stack1_5__ = Celeste_NPC_MoveTo__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Nullable_Int32__System_Boolean((Celeste_NPC*)frame__.stack1_4__, stack2_1__, (bool)stack3_1__, stack4_1__, (bool)stack5_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0079:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.NPC03_Oshiro_Cluttter.<PaceRight>d__23.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC03_Oshiro_Cluttter__PaceRight_d__23_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC03_Oshiro_Cluttter__PaceRight_d__23* stack0_0__;
    System_Object* stack0_1__;
} Celeste_NPC03_Oshiro_Cluttter__PaceRight_d__23_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_NPC03_Oshiro_Cluttter__PaceRight_d__23_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_NPC03_Oshiro_Cluttter__PaceRight_d__23* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC03_Oshiro_Cluttter__PaceRight_d__23_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.NPC03_Oshiro_Cluttter.<PaceRight>d__23.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC03_Oshiro_Cluttter__PaceRight_d__23_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_NPC03_Oshiro_Cluttter__PaceRight_d__23_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC03_Oshiro_Cluttter__PaceRight_d__23_System_Collections_IEnumerator_Reset(Celeste_NPC03_Oshiro_Cluttter__PaceRight_d__23* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC03_Oshiro_Cluttter__PaceRight_d__23_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.NPC03_Oshiro_Cluttter.<PaceRight>d__23.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC03_Oshiro_Cluttter__PaceRight_d__23_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC03_Oshiro_Cluttter__PaceRight_d__23* stack0_0__;
    System_Object* stack0_1__;
} Celeste_NPC03_Oshiro_Cluttter__PaceRight_d__23_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_NPC03_Oshiro_Cluttter__PaceRight_d__23_System_Collections_IEnumerator_get_Current(Celeste_NPC03_Oshiro_Cluttter__PaceRight_d__23* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC03_Oshiro_Cluttter__PaceRight_d__23_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_NPC03_Oshiro_Cluttter__PaceRight_d__23_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC03_Oshiro_Cluttter__PaceRight_d__23, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_NPC03_Oshiro_Cluttter__PaceRight_d__23_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_NPC03_Oshiro_Cluttter__PaceRight_d__23_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC03_Oshiro_Cluttter__PaceRight_d__23, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_NPC03_Oshiro_Cluttter__PaceRight_d__23_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_NPC03_Oshiro_Cluttter__PaceRight_d__23_MoveNext,
    .Reset = (void (*)(void*))Celeste_NPC03_Oshiro_Cluttter__PaceRight_d__23_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_NPC03_Oshiro_Cluttter__PaceRight_d__23_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC03_Oshiro_Cluttter__PaceRight_d__23, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_NPC03_Oshiro_Cluttter__PaceRight_d__23_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_NPC03_Oshiro_Cluttter__PaceRight_d__23, "Celeste.NPC03_Oshiro_Cluttter+<PaceRight>d__23", IL2C_TYPE_REFERENCE, sizeof(Celeste_NPC03_Oshiro_Cluttter__PaceRight_d__23), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC03_Oshiro_Cluttter__PaceRight_d__23, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC03_Oshiro_Cluttter__PaceRight_d__23, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC03_Oshiro_Cluttter__PaceRight_d__23, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC03_Oshiro_Cluttter__PaceRight_d__23, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC03_Oshiro_Cluttter__PaceRight_d__23, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.NPC03_Oshiro_Cluttter

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NPC03_Oshiro_Cluttter.<StandUp>d__21

extern /* public sealed */ void Celeste_NPC03_Oshiro_Cluttter__StandUp_d__21__ctor__System_Int32(Celeste_NPC03_Oshiro_Cluttter__StandUp_d__21* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_NPC03_Oshiro_Cluttter__StandUp_d__21_System_IDisposable_Dispose(Celeste_NPC03_Oshiro_Cluttter__StandUp_d__21* this__);
extern /* private sealed */ System_Object* Celeste_NPC03_Oshiro_Cluttter__StandUp_d__21_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_NPC03_Oshiro_Cluttter__StandUp_d__21* this__);
extern /* private sealed */ void Celeste_NPC03_Oshiro_Cluttter__StandUp_d__21_System_Collections_IEnumerator_Reset(Celeste_NPC03_Oshiro_Cluttter__StandUp_d__21* this__);
extern /* private sealed */ System_Object* Celeste_NPC03_Oshiro_Cluttter__StandUp_d__21_System_Collections_IEnumerator_get_Current(Celeste_NPC03_Oshiro_Cluttter__StandUp_d__21* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.NPC03_Oshiro_Cluttter.<StandUp>d__21

///////////////////////////////////////
// [3] Celeste.NPC03_Oshiro_Cluttter.<StandUp>d__21..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC03_Oshiro_Cluttter__StandUp_d__21__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC03_Oshiro_Cluttter__StandUp_d__21* stack0_0__;
} Celeste_NPC03_Oshiro_Cluttter__StandUp_d__21__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC03_Oshiro_Cluttter__StandUp_d__21__ctor__System_Int32(Celeste_NPC03_Oshiro_Cluttter__StandUp_d__21* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC03_Oshiro_Cluttter__StandUp_d__21__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.NPC03_Oshiro_Cluttter.<StandUp>d__21.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_NPC03_Oshiro_Cluttter__StandUp_d__21_System_IDisposable_Dispose(Celeste_NPC03_Oshiro_Cluttter__StandUp_d__21* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.NPC03_Oshiro_Cluttter.<StandUp>d__21.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC03_Oshiro_Cluttter__StandUp_d__21_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC03_Oshiro_Cluttter* local1__;
    Celeste_NPC03_Oshiro_Cluttter__StandUp_d__21* stack0_0__;
    Celeste_NPC03_Oshiro_Cluttter* stack0_2__;
    System_String* stack0_3__;
    FMOD_Studio_EventInstance* stack0_4__;
    Monocle_Sprite* stack0_5__;
    Celeste_OshiroSprite* stack0_6__;
    Celeste_NPC03_Oshiro_Cluttter* stack1_1__;
    System_String* stack1_3__;
    il2c_boxedtype(System_Single)* stack1_5__;
} Celeste_NPC03_Oshiro_Cluttter__StandUp_d__21_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_NPC03_Oshiro_Cluttter__StandUp_d__21_MoveNext(Celeste_NPC03_Oshiro_Cluttter__StandUp_d__21* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float stack1_4__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC03_Oshiro_Cluttter__StandUp_d__21_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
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
    if (stack0_1__ == stack1_0__) goto IL_005e;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0017:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_3__ = Scan_string1417__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_2__ = frame__.stack1_1__->Position;
    frame__.stack0_4__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_3__, stack1_2__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->Sprite;
    frame__.stack0_6__ = il2c_isinst(frame__.stack0_5__, Celeste_OshiroSprite);
    frame__.stack1_3__ = Scan_string776__;
    stack2_0__ = 0;
    Celeste_OshiroSprite_Pop__System_String_System_Boolean(frame__.stack0_6__, frame__.stack1_3__, (bool)stack2_0__);
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.25f;
    frame__.stack1_5__ = il2c_box(&stack1_4__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_005e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.NPC03_Oshiro_Cluttter.<StandUp>d__21.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC03_Oshiro_Cluttter__StandUp_d__21_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC03_Oshiro_Cluttter__StandUp_d__21* stack0_0__;
    System_Object* stack0_1__;
} Celeste_NPC03_Oshiro_Cluttter__StandUp_d__21_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_NPC03_Oshiro_Cluttter__StandUp_d__21_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_NPC03_Oshiro_Cluttter__StandUp_d__21* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC03_Oshiro_Cluttter__StandUp_d__21_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.NPC03_Oshiro_Cluttter.<StandUp>d__21.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC03_Oshiro_Cluttter__StandUp_d__21_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_NPC03_Oshiro_Cluttter__StandUp_d__21_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC03_Oshiro_Cluttter__StandUp_d__21_System_Collections_IEnumerator_Reset(Celeste_NPC03_Oshiro_Cluttter__StandUp_d__21* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC03_Oshiro_Cluttter__StandUp_d__21_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.NPC03_Oshiro_Cluttter.<StandUp>d__21.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC03_Oshiro_Cluttter__StandUp_d__21_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC03_Oshiro_Cluttter__StandUp_d__21* stack0_0__;
    System_Object* stack0_1__;
} Celeste_NPC03_Oshiro_Cluttter__StandUp_d__21_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_NPC03_Oshiro_Cluttter__StandUp_d__21_System_Collections_IEnumerator_get_Current(Celeste_NPC03_Oshiro_Cluttter__StandUp_d__21* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC03_Oshiro_Cluttter__StandUp_d__21_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_NPC03_Oshiro_Cluttter__StandUp_d__21_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC03_Oshiro_Cluttter__StandUp_d__21, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_NPC03_Oshiro_Cluttter__StandUp_d__21_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_NPC03_Oshiro_Cluttter__StandUp_d__21_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC03_Oshiro_Cluttter__StandUp_d__21, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_NPC03_Oshiro_Cluttter__StandUp_d__21_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_NPC03_Oshiro_Cluttter__StandUp_d__21_MoveNext,
    .Reset = (void (*)(void*))Celeste_NPC03_Oshiro_Cluttter__StandUp_d__21_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_NPC03_Oshiro_Cluttter__StandUp_d__21_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC03_Oshiro_Cluttter__StandUp_d__21, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_NPC03_Oshiro_Cluttter__StandUp_d__21_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_NPC03_Oshiro_Cluttter__StandUp_d__21, "Celeste.NPC03_Oshiro_Cluttter+<StandUp>d__21", IL2C_TYPE_REFERENCE, sizeof(Celeste_NPC03_Oshiro_Cluttter__StandUp_d__21), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC03_Oshiro_Cluttter__StandUp_d__21, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC03_Oshiro_Cluttter__StandUp_d__21, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC03_Oshiro_Cluttter__StandUp_d__21, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC03_Oshiro_Cluttter__StandUp_d__21, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC03_Oshiro_Cluttter__StandUp_d__21, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.NPC03_Oshiro_Cluttter

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.NPC03_Oshiro_Cluttter.<TalkRoutine>d__19

extern /* public sealed */ void Celeste_NPC03_Oshiro_Cluttter__TalkRoutine_d__19__ctor__System_Int32(Celeste_NPC03_Oshiro_Cluttter__TalkRoutine_d__19* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_NPC03_Oshiro_Cluttter__TalkRoutine_d__19_System_IDisposable_Dispose(Celeste_NPC03_Oshiro_Cluttter__TalkRoutine_d__19* this__);
extern /* private sealed */ System_Object* Celeste_NPC03_Oshiro_Cluttter__TalkRoutine_d__19_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_NPC03_Oshiro_Cluttter__TalkRoutine_d__19* this__);
extern /* private sealed */ void Celeste_NPC03_Oshiro_Cluttter__TalkRoutine_d__19_System_Collections_IEnumerator_Reset(Celeste_NPC03_Oshiro_Cluttter__TalkRoutine_d__19* this__);
extern /* private sealed */ System_Object* Celeste_NPC03_Oshiro_Cluttter__TalkRoutine_d__19_System_Collections_IEnumerator_get_Current(Celeste_NPC03_Oshiro_Cluttter__TalkRoutine_d__19* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.NPC03_Oshiro_Cluttter.<TalkRoutine>d__19

///////////////////////////////////////
// [3] Celeste.NPC03_Oshiro_Cluttter.<TalkRoutine>d__19..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC03_Oshiro_Cluttter__TalkRoutine_d__19__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC03_Oshiro_Cluttter__TalkRoutine_d__19* stack0_0__;
} Celeste_NPC03_Oshiro_Cluttter__TalkRoutine_d__19__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC03_Oshiro_Cluttter__TalkRoutine_d__19__ctor__System_Int32(Celeste_NPC03_Oshiro_Cluttter__TalkRoutine_d__19* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC03_Oshiro_Cluttter__TalkRoutine_d__19__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.NPC03_Oshiro_Cluttter.<TalkRoutine>d__19.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_NPC03_Oshiro_Cluttter__TalkRoutine_d__19_System_IDisposable_Dispose(Celeste_NPC03_Oshiro_Cluttter__TalkRoutine_d__19* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.NPC03_Oshiro_Cluttter.<TalkRoutine>d__19.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC03_Oshiro_Cluttter__TalkRoutine_d__19_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC03_Oshiro_Cluttter* local1__;
    Celeste_NPC03_Oshiro_Cluttter__TalkRoutine_d__19* stack0_0__;
    Celeste_NPC03_Oshiro_Cluttter* stack0_2__;
    Celeste_Level* stack0_3__;
    Celeste_NPC03_Oshiro_Cluttter* stack1_1__;
    Celeste_Level* stack1_2__;
    System_Collections_IEnumerator* stack1_3__;
    System_String* stack1_4__;
    Celeste_NPC03_Oshiro_Cluttter__TalkRoutine_d__19* stack2_0__;
    Celeste_Player* stack2_1__;
    Celeste_NPC03_Oshiro_Cluttter* stack2_2__;
    System_String* stack2_5__;
    il2c_arraytype(System_Func_IEnumerator_)* stack2_7__;
    System_String* stack3_2__;
    il2c_arraytype(System_Func_IEnumerator_)* stack3_3__;
    Celeste_NPC03_Oshiro_Cluttter* stack5_0__;
    System_Func_IEnumerator_* stack5_2__;
} Celeste_NPC03_Oshiro_Cluttter__TalkRoutine_d__19_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_NPC03_Oshiro_Cluttter__TalkRoutine_d__19_MoveNext(Celeste_NPC03_Oshiro_Cluttter__TalkRoutine_d__19* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    int32_t* stack2_4__;
    int32_t stack2_6__;
    float stack2_8__;
    int32_t stack3_0__;
    float stack3_1__;
    float stack4_0__;
    System_Nullable_Single_ stack4_1__;
    int32_t stack4_2__;
    int32_t stack5_1__;
    System_Nullable_Int32_ stack5_3__;
    int32_t stack6_0__;
    intptr_t stack6_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC03_Oshiro_Cluttter__TalkRoutine_d__19_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if ((uint32_t)stack0_1__ == 1u) goto IL_0072;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00a3;
    if ((uint32_t)stack0_1__ == 3u) goto IL_00ed;
    if ((uint32_t)stack0_1__ == 4u) goto IL_0113;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_002a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->player;
    stack3_0__ = 1;
    stack4_0__ = 24.0f;
    memset(&stack4_1__, 0x00, sizeof(System_Nullable_Single_));
    System_Nullable_Single___ctor__System_Single(&stack4_1__, stack4_0__);
    frame__.stack5_0__ = frame__.local1__;
    stack5_1__ = frame__.stack5_0__->sectionsComplete;
    stack6_0__ = 1;
    if (stack5_1__ == stack6_0__) goto IL_0056;
    frame__.stack5_0__ = frame__.local1__;
    stack5_1__ = frame__.stack5_0__->sectionsComplete;
    stack6_0__ = 2;
    if (stack5_1__ != stack6_0__) goto IL_0059;
IL_0056:
    stack5_1__ = -1;
    goto IL_005a;
IL_0059:
    stack5_1__ = 1;
IL_005a:
    memset(&stack5_3__, 0x00, sizeof(System_Nullable_Int32_));
    System_Nullable_Int32___ctor__System_Int32(&stack5_3__, stack5_1__);
    frame__.stack1_3__ = Celeste_NPC_PlayerApproach__Celeste_Player_System_Boolean_System_Nullable_Single__System_Nullable_Int32_((Celeste_NPC*)frame__.stack1_1__, frame__.stack2_1__, (bool)stack3_0__, stack4_1__, stack5_3__);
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
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_1__->Level;
    frame__.stack2_2__ = frame__.local1__;
    stack2_3__ = Celeste_NPC03_Oshiro_Cluttter_get_ZoomPoint(frame__.stack2_2__);
    stack3_1__ = 2.0f;
    stack4_0__ = 0.5f;
    frame__.stack1_3__ = Celeste_Level_ZoomTo__Microsoft_Xna_Framework_Vector2_System_Single_System_Single(frame__.stack1_2__, stack2_3__, stack3_1__, stack4_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00a3:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = Scan_string1447__;
    frame__.stack2_2__ = frame__.local1__;
    stack2_4__ = &frame__.stack2_2__->sectionsComplete;
    frame__.stack2_5__ = System_Int32_ToString(stack2_4__);
    frame__.stack3_2__ = Scan_string3693__;
    frame__.stack1_4__ = System_String_Concat__System_String_System_String_System_String(frame__.stack1_4__, frame__.stack2_5__, frame__.stack3_2__);
    stack2_6__ = 1;
    frame__.stack2_7__ = il2c_new_array(System_Func_IEnumerator_, stack2_6__);
    frame__.stack3_3__ = frame__.stack2_7__;
    stack4_2__ = 0;
    frame__.stack5_0__ = frame__.local1__;
    stack6_1__ = (intptr_t)Celeste_NPC03_Oshiro_Cluttter_StandUp;
    frame__.stack5_2__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_0__, stack6_1__);
    il2c_array_item(frame__.stack3_3__, System_Func_IEnumerator_*, stack4_2__) = frame__.stack5_2__;
    frame__.stack1_3__ = Celeste_Textbox_Say__System_String_System_Array__System_Func_IEnumerator_(frame__.stack1_4__, frame__.stack2_7__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00ed:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_1__->Level;
    stack2_8__ = 0.5f;
    frame__.stack1_3__ = Celeste_Level_ZoomBack__System_Single(frame__.stack1_2__, stack2_8__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0113:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->Level;
    Celeste_Level_EndCutscene(frame__.stack0_3__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_1__->Level;
    Celeste_NPC03_Oshiro_Cluttter_EndTalkRoutine__Celeste_Level(frame__.stack0_2__, frame__.stack1_2__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.NPC03_Oshiro_Cluttter.<TalkRoutine>d__19.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC03_Oshiro_Cluttter__TalkRoutine_d__19_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC03_Oshiro_Cluttter__TalkRoutine_d__19* stack0_0__;
    System_Object* stack0_1__;
} Celeste_NPC03_Oshiro_Cluttter__TalkRoutine_d__19_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_NPC03_Oshiro_Cluttter__TalkRoutine_d__19_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_NPC03_Oshiro_Cluttter__TalkRoutine_d__19* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC03_Oshiro_Cluttter__TalkRoutine_d__19_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.NPC03_Oshiro_Cluttter.<TalkRoutine>d__19.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC03_Oshiro_Cluttter__TalkRoutine_d__19_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_NPC03_Oshiro_Cluttter__TalkRoutine_d__19_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_NPC03_Oshiro_Cluttter__TalkRoutine_d__19_System_Collections_IEnumerator_Reset(Celeste_NPC03_Oshiro_Cluttter__TalkRoutine_d__19* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC03_Oshiro_Cluttter__TalkRoutine_d__19_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.NPC03_Oshiro_Cluttter.<TalkRoutine>d__19.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_NPC03_Oshiro_Cluttter__TalkRoutine_d__19_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_NPC03_Oshiro_Cluttter__TalkRoutine_d__19* stack0_0__;
    System_Object* stack0_1__;
} Celeste_NPC03_Oshiro_Cluttter__TalkRoutine_d__19_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_NPC03_Oshiro_Cluttter__TalkRoutine_d__19_System_Collections_IEnumerator_get_Current(Celeste_NPC03_Oshiro_Cluttter__TalkRoutine_d__19* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_NPC03_Oshiro_Cluttter__TalkRoutine_d__19_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_NPC03_Oshiro_Cluttter__TalkRoutine_d__19_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC03_Oshiro_Cluttter__TalkRoutine_d__19, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_NPC03_Oshiro_Cluttter__TalkRoutine_d__19_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_NPC03_Oshiro_Cluttter__TalkRoutine_d__19_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC03_Oshiro_Cluttter__TalkRoutine_d__19, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_NPC03_Oshiro_Cluttter__TalkRoutine_d__19_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_NPC03_Oshiro_Cluttter__TalkRoutine_d__19_MoveNext,
    .Reset = (void (*)(void*))Celeste_NPC03_Oshiro_Cluttter__TalkRoutine_d__19_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_NPC03_Oshiro_Cluttter__TalkRoutine_d__19_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_NPC03_Oshiro_Cluttter__TalkRoutine_d__19, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_NPC03_Oshiro_Cluttter__TalkRoutine_d__19_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_NPC03_Oshiro_Cluttter__TalkRoutine_d__19, "Celeste.NPC03_Oshiro_Cluttter+<TalkRoutine>d__19", IL2C_TYPE_REFERENCE, sizeof(Celeste_NPC03_Oshiro_Cluttter__TalkRoutine_d__19), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC03_Oshiro_Cluttter__TalkRoutine_d__19, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC03_Oshiro_Cluttter__TalkRoutine_d__19, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_NPC03_Oshiro_Cluttter__TalkRoutine_d__19, player)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC03_Oshiro_Cluttter__TalkRoutine_d__19, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC03_Oshiro_Cluttter__TalkRoutine_d__19, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_NPC03_Oshiro_Cluttter__TalkRoutine_d__19, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
