// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.EventTrigger

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.EventTrigger

extern /* private */ void Celeste_EventTrigger_set_Time__System_Single(Celeste_EventTrigger* this__, float value);
extern /* private */ System_Collections_IEnumerator* Celeste_EventTrigger_Brighten(Celeste_EventTrigger* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_EventTrigger_Ch9HubTransitionBackgroundToBright__Celeste_Player(Celeste_EventTrigger* this__, Celeste_Player* player);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.EventTrigger

///////////////////////////////////////
// [3] Celeste.EventTrigger.get_Time()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_EventTrigger_get_Time_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_EventTrigger_get_Time_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Celeste_EventTrigger_get_Time(Celeste_EventTrigger* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_EventTrigger_get_Time_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2589__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.EventTrigger.set_Time(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_EventTrigger_set_Time__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_EventTrigger_set_Time__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_EventTrigger_set_Time__System_Single(Celeste_EventTrigger* this__, float value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_EventTrigger_set_Time__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2590__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.EventTrigger..ctor(Celeste.EntityData,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_EventTrigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_EventTrigger* stack0_0__;
    Celeste_EntityData* stack1_0__;
    System_String* stack1_1__;
    System_String* stack2_1__;
    System_String* stack3_0__;
} Celeste_EventTrigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_EventTrigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_EventTrigger* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    int32_t stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_EventTrigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    stack2_0__ = offset;
    Celeste_Trigger__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2((Celeste_Trigger*)frame__.stack0_0__, frame__.stack1_0__, stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    frame__.stack2_1__ = Scan_string2273__;
    frame__.stack3_0__ = Scan_string18__;
    frame__.stack1_1__ = Celeste_EntityData_Attr__System_String_System_String(frame__.stack1_0__, frame__.stack2_1__, frame__.stack3_0__);
    frame__.stack0_0__->Event = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = data;
    frame__.stack2_1__ = Scan_string2591__;
    stack3_1__ = 0;
    stack1_2__ = Celeste_EntityData_Bool__System_String_System_Boolean(frame__.stack1_0__, frame__.stack2_1__, (bool)stack3_1__);
    frame__.stack0_0__->OnSpawnHack = stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.EventTrigger.Awake(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_EventTrigger_Awake__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* player;
    Celeste_Player* entity;
    Celeste_EventTrigger* stack0_0__;
    Celeste_Player* stack0_2__;
    System_String* stack0_3__;
    Monocle_Scene* stack0_4__;
    Monocle_Tracker* stack0_5__;
    Monocle_Scene* stack1_0__;
    Celeste_Player* stack1_1__;
    System_String* stack1_2__;
    Celeste_EventTrigger* stack1_3__;
} Celeste_EventTrigger_Awake__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_EventTrigger_Awake__Monocle_Scene(Celeste_EventTrigger* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack0_6__;
    float stack1_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_EventTrigger_Awake__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Awake__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->OnSpawnHack;
    if (stack0_1__ == false) goto IL_0020;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = Monocle_Entity_CollideFirst_Player_((Monocle_Entity*)frame__.stack0_0__);
    frame__.player = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.player;
    if (frame__.stack0_2__ == NULL) goto IL_0020;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.player;
    frame__.stack0_0__->vptr0__->OnEnter__Celeste_Player((Celeste_Trigger*)frame__.stack0_0__, frame__.stack1_1__);
IL_0020:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->Event;
    frame__.stack1_2__ = Scan_string2592__;
    stack0_1__ = System_String_op_Equality__System_String_System_String(frame__.stack0_3__, frame__.stack1_2__);
    if (stack0_1__ == false) goto IL_005a;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_5__ = Monocle_Scene_get_Tracker(frame__.stack0_4__);
    frame__.stack0_2__ = Monocle_Tracker_GetEntity_Player_(frame__.stack0_5__);
    frame__.entity = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.entity;
    if (frame__.stack0_2__ == NULL) goto IL_005a;
    frame__.stack0_2__ = frame__.entity;
    stack0_6__ = Monocle_Entity_get_Left((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_3__ = this__;
    stack1_4__ = Monocle_Entity_get_Right((Monocle_Entity*)frame__.stack1_3__);
    if (!(stack0_6__ > stack1_4__)) goto IL_005a;
    frame__.stack0_0__ = this__;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_0__);
IL_005a:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.EventTrigger.OnEnter(Celeste.Player)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_EventTrigger_OnEnter__Celeste_Player_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_EventTrigger_OnEnter__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_EventTrigger___c__DisplayClass10_0* CS___8__locals0;
    System_String* local1__;
    Celeste_Session* session;
    Celeste_Decal* decal;
    Celeste_Decal* item;
    Celeste_EventTrigger___c__DisplayClass10_0* stack0_0__;
    Celeste_EventTrigger* stack0_1__;
    System_String* stack0_4__;
    System_Exception* stack0_6__;
    Celeste_Level* stack0_8__;
    Celeste_Session* stack0_9__;
    Monocle_Scene* stack0_10__;
    Celeste_FadeWipe* stack0_12__;
    FMOD_Studio_EventInstance* stack0_13__;
    Monocle_EntityList* stack0_15__;
    System_Collections_Generic_List_Decal_* stack0_16__;
    Celeste_Player* stack0_18__;
    Monocle_StateMachine* stack0_19__;
    Celeste_BirdNPC* stack0_20__;
    Celeste_Decal* stack0_21__;
    Celeste_Player* stack1_0__;
    Celeste_EventTrigger* stack1_1__;
    Monocle_Scene* stack1_3__;
    Celeste_Level* stack1_4__;
    System_String* stack1_5__;
    Celeste_EventTrigger___c__DisplayClass10_0* stack1_6__;
    Celeste_CS06_Reflection* stack1_7__;
    Celeste_CS10_HubIntro* stack1_8__;
    Celeste_CS05_Reflection1* stack1_9__;
    System_Collections_IEnumerator* stack1_10__;
    Monocle_Coroutine* stack1_11__;
    Celeste_CS08_EnterDoor* stack1_12__;
    Celeste_CS01_Ending* stack1_13__;
    Celeste_CS07_Ending* stack1_14__;
    Celeste_CS10_Ending* stack1_15__;
    Celeste_CS05_SeeTheo* stack1_16__;
    Celeste_CS10_Farewell* stack1_17__;
    System_Action* stack1_19__;
    Celeste_CS02_Ending* stack1_20__;
    Celeste_CS02_DreamingPhonecall* stack1_21__;
    Celeste_CS10_BadelineHelps* stack1_22__;
    FMOD_Studio_EventInstance* stack1_24__;
    Celeste_CS10_MoonIntro* stack1_25__;
    Celeste_CS06_BossIntro* stack1_26__;
    Celeste_CS05_SaveTheo* stack1_27__;
    Celeste_CS10_FinalRoom* stack1_28__;
    Celeste_BirdNPC* stack1_29__;
    System_String* stack2_0__;
    Celeste_EventTrigger* stack2_1__;
    Celeste_EventTrigger___c__DisplayClass10_0* stack2_4__;
    Celeste_Player* stack2_5__;
    System_Action* stack2_7__;
    Celeste_Level* stack2_9__;
    Celeste_Session* stack2_10__;
    Celeste_EventTrigger* stack3_1__;
    Celeste_EventTrigger___c__DisplayClass10_0* stack3_3__;
    Celeste_Level* stack3_4__;
    Monocle_EntityList* stack3_5__;
    Celeste_FinalBoss* stack3_6__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local6___type__;
    const System_Collections_Generic_List_Decal__Enumerator* local6___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_17___type__;
    const System_Collections_Generic_List_Decal__Enumerator* stack0_17___value_ptr__;
} Celeste_EventTrigger_OnEnter__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_EventTrigger_OnEnter__Celeste_Player(Celeste_EventTrigger* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile int32_t local2__ = 0;
    volatile wchar_t local3__ = L'\x0000';
    volatile System_Collections_Generic_List_Decal__Enumerator local6__;
    memset((void*)&local6__, 0x00, sizeof local6__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    System_Collections_Generic_List_Decal__Enumerator* stack0_3__;
    int32_t stack0_5__;
    wchar_t stack0_7__;
    Microsoft_Xna_Framework_Color stack0_11__;
    untyped_ptr stack0_14__;
    System_Collections_Generic_List_Decal__Enumerator stack0_17__;
    memset(&stack0_17__, 0, sizeof stack0_17__);
    Celeste_PlayerInventory* stack0_22__;
    int32_t stack1_2__;
    float stack1_18__;
    Microsoft_Xna_Framework_Vector2 stack1_23__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    float stack2_3__;
    int32_t stack2_6__;
    intptr_t stack2_8__;
    float stack3_0__;
    intptr_t stack3_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_EventTrigger_OnEnter__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 59, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Decal__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Decal__Enumerator), NULL };
    frame__.local6___value_ptr__ = &local6__;
    frame__.stack0_17___value_ptr__ = &stack0_17__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(Celeste_EventTrigger___c__DisplayClass10_0);
    Celeste_EventTrigger___c__DisplayClass10_0__ctor(frame__.stack0_0__);
    frame__.CS___8__locals0 = frame__.stack0_0__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack1_0__ = player;
    frame__.stack0_0__->player = frame__.stack1_0__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack1_1__ = this__;
    frame__.stack0_0__->__4__this = frame__.stack1_1__;
    frame__.stack0_1__ = this__;
    stack0_2__ = frame__.stack0_1__->triggered;
    if (stack0_2__ == false) goto IL_001d;
    il2c_return_unlink(&frame__);
IL_001d:
    frame__.stack0_1__ = this__;
    stack1_2__ = 1;
    frame__.stack0_1__->triggered = (bool)stack1_2__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack1_1__ = this__;
    frame__.stack1_3__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack1_4__ = il2c_isinst(frame__.stack1_3__, Celeste_Level);
    frame__.stack0_0__->level = frame__.stack1_4__;
    frame__.stack0_1__ = this__;
    frame__.stack0_4__ = frame__.stack0_1__->Event;
    frame__.local1__ = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.local1__;
    if (frame__.stack0_4__ == NULL) goto IL_080d;
    frame__.stack0_4__ = frame__.local1__;
    stack0_5__ = System_String_get_Length(frame__.stack0_4__);
    local2__ = stack0_5__;
    stack0_5__ = local2__;
    stack1_2__ = 8;
    stack0_5__ = stack0_5__ - stack1_2__;
    if ((uint32_t)stack0_5__ == 0u) goto IL_0092;
    if ((uint32_t)stack0_5__ == 1u) goto IL_080d;
    if ((uint32_t)stack0_5__ == 2u) goto IL_0156;
    if ((uint32_t)stack0_5__ == 3u) goto IL_02e0;
    if ((uint32_t)stack0_5__ == 4u) goto IL_00d5;
    if ((uint32_t)stack0_5__ == 5u) goto IL_031f;
    if ((uint32_t)stack0_5__ == 6u) goto IL_00f2;
    if ((uint32_t)stack0_5__ == 7u) goto IL_080d;
    if ((uint32_t)stack0_5__ == 8u) goto IL_080d;
    if ((uint32_t)stack0_5__ == 9u) goto IL_00af;
    if ((uint32_t)stack0_5__ == 10u) goto IL_0173;
    if ((uint32_t)stack0_5__ == 11u) goto IL_0131;
    if ((uint32_t)stack0_5__ == 12u) goto IL_080d;
    if ((uint32_t)stack0_5__ == 13u) goto IL_028c;
    if ((uint32_t)stack0_5__ == 14u) goto IL_0334;
    goto IL_080d;
IL_0092:
    frame__.stack0_4__ = frame__.local1__;
    stack1_2__ = 0;
    stack0_7__ = System_String_get_Chars__System_Int32(frame__.stack0_4__, stack1_2__);
    local3__ = stack0_7__;
    stack0_7__ = local3__;
    stack1_2__ = 99;
    if (stack0_7__ == stack1_2__) goto IL_01a5;
    stack0_7__ = local3__;
    stack1_2__ = 101;
    if (stack0_7__ == stack1_2__) goto IL_0190;
    goto IL_080d;
IL_00af:
    frame__.stack0_4__ = frame__.local1__;
    stack1_2__ = 12;
    stack0_7__ = System_String_get_Chars__System_Int32(frame__.stack0_4__, stack1_2__);
    local3__ = stack0_7__;
    stack0_7__ = local3__;
    stack1_2__ = 95;
    if (stack0_7__ == stack1_2__) goto IL_01e4;
    stack0_7__ = local3__;
    stack1_2__ = 97;
    if (stack0_7__ == stack1_2__) goto IL_01cf;
    stack0_7__ = local3__;
    stack1_2__ = 100;
    if (stack0_7__ == stack1_2__) goto IL_01ba;
    goto IL_080d;
IL_00d5:
    frame__.stack0_4__ = frame__.local1__;
    stack1_2__ = 2;
    stack0_7__ = System_String_get_Chars__System_Int32(frame__.stack0_4__, stack1_2__);
    local3__ = stack0_7__;
    stack0_7__ = local3__;
    stack1_2__ = 53;
    if (stack0_7__ == stack1_2__) goto IL_01f9;
    stack0_7__ = local3__;
    stack1_2__ = 57;
    if (stack0_7__ == stack1_2__) goto IL_020e;
    goto IL_080d;
IL_00f2:
    frame__.stack0_4__ = frame__.local1__;
    stack1_2__ = 6;
    stack0_7__ = System_String_get_Chars__System_Int32(frame__.stack0_4__, stack1_2__);
    local3__ = stack0_7__;
    stack0_7__ = local3__;
    stack1_2__ = 110;
    if ((uint32_t)stack0_7__ > (uint32_t)stack1_2__) goto IL_0114;
    stack0_7__ = local3__;
    stack1_2__ = 100;
    if (stack0_7__ == stack1_2__) goto IL_0262;
    stack0_7__ = local3__;
    stack1_2__ = 110;
    if (stack0_7__ == stack1_2__) goto IL_0277;
    goto IL_080d;
IL_0114:
    stack0_7__ = local3__;
    stack1_2__ = 111;
    if (stack0_7__ == stack1_2__) goto IL_024d;
    stack0_7__ = local3__;
    stack1_2__ = 115;
    if (stack0_7__ == stack1_2__) goto IL_0238;
    stack0_7__ = local3__;
    stack1_2__ = 117;
    if (stack0_7__ == stack1_2__) goto IL_0223;
    goto IL_080d;
IL_0131:
    frame__.stack0_4__ = frame__.local1__;
    stack1_2__ = 6;
    stack0_7__ = System_String_get_Chars__System_Int32(frame__.stack0_4__, stack1_2__);
    local3__ = stack0_7__;
    stack0_7__ = local3__;
    stack1_2__ = 95;
    if (stack0_7__ == stack1_2__) goto IL_02a1;
    stack0_7__ = local3__;
    stack1_2__ = 108;
    if (stack0_7__ == stack1_2__) goto IL_02cb;
    stack0_7__ = local3__;
    stack1_2__ = 116;
    if (stack0_7__ == stack1_2__) goto IL_02b6;
    goto IL_080d;
IL_0156:
    frame__.stack0_4__ = frame__.local1__;
    stack1_2__ = 2;
    stack0_7__ = System_String_get_Chars__System_Int32(frame__.stack0_4__, stack1_2__);
    local3__ = stack0_7__;
    stack0_7__ = local3__;
    stack1_2__ = 55;
    if (stack0_7__ == stack1_2__) goto IL_02f5;
    stack0_7__ = local3__;
    stack1_2__ = 57;
    if (stack0_7__ == stack1_2__) goto IL_030a;
    goto IL_080d;
IL_0173:
    frame__.stack0_4__ = frame__.local1__;
    stack1_2__ = 4;
    stack0_7__ = System_String_get_Chars__System_Int32(frame__.stack0_4__, stack1_2__);
    local3__ = stack0_7__;
    stack0_7__ = local3__;
    stack1_2__ = 98;
    if (stack0_7__ == stack1_2__) goto IL_0349;
    stack0_7__ = local3__;
    stack1_2__ = 100;
    if (stack0_7__ == stack1_2__) goto IL_035e;
    goto IL_080d;
IL_0190:
    frame__.stack0_4__ = frame__.local1__;
    frame__.stack1_5__ = Scan_string2600__;
    stack0_2__ = System_String_op_Equality__System_String_System_String(frame__.stack0_4__, frame__.stack1_5__);
    if (stack0_2__ != false) goto IL_0373;
    goto IL_080d;
IL_01a5:
    frame__.stack0_4__ = frame__.local1__;
    frame__.stack1_5__ = Scan_string2599__;
    stack0_2__ = System_String_op_Equality__System_String_System_String(frame__.stack0_4__, frame__.stack1_5__);
    if (stack0_2__ != false) goto IL_0576;
    goto IL_080d;
IL_01ba:
    frame__.stack0_4__ = frame__.local1__;
    frame__.stack1_5__ = Scan_string2608__;
    stack0_2__ = System_String_op_Equality__System_String_System_String(frame__.stack0_4__, frame__.stack1_5__);
    if (stack0_2__ != false) goto IL_038a;
    goto IL_080d;
IL_01cf:
    frame__.stack0_4__ = frame__.local1__;
    frame__.stack1_5__ = Scan_string2607__;
    stack0_2__ = System_String_op_Equality__System_String_System_String(frame__.stack0_4__, frame__.stack1_5__);
    if (stack0_2__ != false) goto IL_03a1;
    goto IL_080d;
IL_01e4:
    frame__.stack0_4__ = frame__.local1__;
    frame__.stack1_5__ = Scan_string2606__;
    stack0_2__ = System_String_op_Equality__System_String_System_String(frame__.stack0_4__, frame__.stack1_5__);
    if (stack0_2__ != false) goto IL_0593;
    goto IL_080d;
IL_01f9:
    frame__.stack0_4__ = frame__.local1__;
    frame__.stack1_5__ = Scan_string1534__;
    stack0_2__ = System_String_op_Equality__System_String_System_String(frame__.stack0_4__, frame__.stack1_5__);
    if (stack0_2__ != false) goto IL_03b8;
    goto IL_080d;
IL_020e:
    frame__.stack0_4__ = frame__.local1__;
    frame__.stack1_5__ = Scan_string2603__;
    stack0_2__ = System_String_op_Equality__System_String_System_String(frame__.stack0_4__, frame__.stack1_5__);
    if (stack0_2__ != false) goto IL_06ac;
    goto IL_080d;
IL_0223:
    frame__.stack0_4__ = frame__.local1__;
    frame__.stack1_5__ = Scan_string1532__;
    stack0_2__ = System_String_op_Equality__System_String_System_String(frame__.stack0_4__, frame__.stack1_5__);
    if (stack0_2__ != false) goto IL_03ef;
    goto IL_080d;
IL_0238:
    frame__.stack0_4__ = frame__.local1__;
    frame__.stack1_5__ = Scan_string2614__;
    stack0_2__ = System_String_op_Equality__System_String_System_String(frame__.stack0_4__, frame__.stack1_5__);
    if (stack0_2__ != false) goto IL_04bb;
    goto IL_080d;
IL_024d:
    frame__.stack0_4__ = frame__.local1__;
    frame__.stack1_5__ = Scan_string2613__;
    stack0_2__ = System_String_op_Equality__System_String_System_String(frame__.stack0_4__, frame__.stack1_5__);
    if (stack0_2__ != false) goto IL_05ab;
    goto IL_080d;
IL_0262:
    frame__.stack0_4__ = frame__.local1__;
    frame__.stack1_5__ = Scan_string2604__;
    stack0_2__ = System_String_op_Equality__System_String_System_String(frame__.stack0_4__, frame__.stack1_5__);
    if (stack0_2__ != false) goto IL_06da;
    goto IL_080d;
IL_0277:
    frame__.stack0_4__ = frame__.local1__;
    frame__.stack1_5__ = Scan_string2605__;
    stack0_2__ = System_String_op_Equality__System_String_System_String(frame__.stack0_4__, frame__.stack1_5__);
    if (stack0_2__ != false) goto IL_0707;
    goto IL_080d;
IL_028c:
    frame__.stack0_4__ = frame__.local1__;
    frame__.stack1_5__ = Scan_string2597__;
    stack0_2__ = System_String_op_Equality__System_String_System_String(frame__.stack0_4__, frame__.stack1_5__);
    if (stack0_2__ != false) goto IL_0420;
    goto IL_080d;
IL_02a1:
    frame__.stack0_4__ = frame__.local1__;
    frame__.stack1_5__ = Scan_string2610__;
    stack0_2__ = System_String_op_Equality__System_String_System_String(frame__.stack0_4__, frame__.stack1_5__);
    if (stack0_2__ != false) goto IL_0451;
    goto IL_080d;
IL_02b6:
    frame__.stack0_4__ = frame__.local1__;
    frame__.stack1_5__ = Scan_string2612__;
    stack0_2__ = System_String_op_Equality__System_String_System_String(frame__.stack0_4__, frame__.stack1_5__);
    if (stack0_2__ != false) goto IL_0593;
    goto IL_080d;
IL_02cb:
    frame__.stack0_4__ = frame__.local1__;
    frame__.stack1_5__ = Scan_string2611__;
    stack0_2__ = System_String_op_Equality__System_String_System_String(frame__.stack0_4__, frame__.stack1_5__);
    if (stack0_2__ != false) goto IL_07e6;
    goto IL_080d;
IL_02e0:
    frame__.stack0_4__ = frame__.local1__;
    frame__.stack1_5__ = Scan_string2595__;
    stack0_2__ = System_String_op_Equality__System_String_System_String(frame__.stack0_4__, frame__.stack1_5__);
    if (stack0_2__ != false) goto IL_0507;
    goto IL_080d;
IL_02f5:
    frame__.stack0_4__ = frame__.local1__;
    frame__.stack1_5__ = Scan_string2601__;
    stack0_2__ = System_String_op_Equality__System_String_System_String(frame__.stack0_4__, frame__.stack1_5__);
    if (stack0_2__ != false) goto IL_0549;
    goto IL_080d;
IL_030a:
    frame__.stack0_4__ = frame__.local1__;
    frame__.stack1_5__ = Scan_string2602__;
    stack0_2__ = System_String_op_Equality__System_String_System_String(frame__.stack0_4__, frame__.stack1_5__);
    if (stack0_2__ != false) goto IL_06c3;
    goto IL_080d;
IL_031f:
    frame__.stack0_4__ = frame__.local1__;
    frame__.stack1_5__ = Scan_string2596__;
    stack0_2__ = System_String_op_Equality__System_String_System_String(frame__.stack0_4__, frame__.stack1_5__);
    if (stack0_2__ != false) goto IL_062b;
    goto IL_080d;
IL_0334:
    frame__.stack0_4__ = frame__.local1__;
    frame__.stack1_5__ = Scan_string2598__;
    stack0_2__ = System_String_op_Equality__System_String_System_String(frame__.stack0_4__, frame__.stack1_5__);
    if (stack0_2__ != false) goto IL_0662;
    goto IL_080d;
IL_0349:
    frame__.stack0_4__ = frame__.local1__;
    frame__.stack1_5__ = Scan_string2592__;
    stack0_2__ = System_String_op_Equality__System_String_System_String(frame__.stack0_4__, frame__.stack1_5__);
    if (stack0_2__ != false) goto IL_067b;
    goto IL_080d;
IL_035e:
    frame__.stack0_4__ = frame__.local1__;
    frame__.stack1_5__ = Scan_string2609__;
    stack0_2__ = System_String_op_Equality__System_String_System_String(frame__.stack0_4__, frame__.stack1_5__);
    if (stack0_2__ != false) goto IL_076d;
    goto IL_080d;
IL_0373:
    frame__.stack0_1__ = this__;
    frame__.stack0_10__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_1__);
    frame__.stack1_6__ = frame__.CS___8__locals0;
    frame__.stack1_0__ = frame__.stack1_6__->player;
    frame__.stack1_13__ = il2c_get_uninitialized_object(Celeste_CS01_Ending);
    Celeste_CS01_Ending__ctor__Celeste_Player(frame__.stack1_13__, frame__.stack1_0__);
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_10__, (Monocle_Entity*)frame__.stack1_13__);
    il2c_return_unlink(&frame__);
IL_038a:
    frame__.stack0_1__ = this__;
    frame__.stack0_10__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_1__);
    frame__.stack1_6__ = frame__.CS___8__locals0;
    frame__.stack1_0__ = frame__.stack1_6__->player;
    frame__.stack1_21__ = il2c_get_uninitialized_object(Celeste_CS02_DreamingPhonecall);
    Celeste_CS02_DreamingPhonecall__ctor__Celeste_Player(frame__.stack1_21__, frame__.stack1_0__);
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_10__, (Monocle_Entity*)frame__.stack1_21__);
    il2c_return_unlink(&frame__);
IL_03a1:
    frame__.stack0_1__ = this__;
    frame__.stack0_10__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_1__);
    frame__.stack1_6__ = frame__.CS___8__locals0;
    frame__.stack1_0__ = frame__.stack1_6__->player;
    frame__.stack1_20__ = il2c_get_uninitialized_object(Celeste_CS02_Ending);
    Celeste_CS02_Ending__ctor__Celeste_Player(frame__.stack1_20__, frame__.stack1_0__);
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_10__, (Monocle_Entity*)frame__.stack1_20__);
    il2c_return_unlink(&frame__);
IL_03b8:
    frame__.stack0_1__ = this__;
    frame__.stack0_10__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_1__);
    frame__.stack0_8__ = il2c_isinst(frame__.stack0_10__, Celeste_Level);
    frame__.stack0_9__ = frame__.stack0_8__->Session;
    frame__.stack1_5__ = Scan_string1533__;
    stack0_2__ = Celeste_Session_GetFlag__System_String(frame__.stack0_9__, frame__.stack1_5__);
    if (stack0_2__ != false) goto IL_0828;
    frame__.stack0_1__ = this__;
    frame__.stack0_10__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_1__);
    frame__.stack1_6__ = frame__.CS___8__locals0;
    frame__.stack1_0__ = frame__.stack1_6__->player;
    stack2_6__ = 0;
    frame__.stack1_16__ = il2c_get_uninitialized_object(Celeste_CS05_SeeTheo);
    Celeste_CS05_SeeTheo__ctor__Celeste_Player_System_Int32(frame__.stack1_16__, frame__.stack1_0__, stack2_6__);
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_10__, (Monocle_Entity*)frame__.stack1_16__);
    il2c_return_unlink(&frame__);
IL_03ef:
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack0_8__ = frame__.stack0_0__->level;
    frame__.stack0_9__ = frame__.stack0_8__->Session;
    frame__.stack1_5__ = Scan_string1531__;
    stack0_2__ = Celeste_Session_GetFlag__System_String(frame__.stack0_9__, frame__.stack1_5__);
    if (stack0_2__ != false) goto IL_0828;
    frame__.stack0_1__ = this__;
    frame__.stack0_10__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_1__);
    frame__.stack1_6__ = frame__.CS___8__locals0;
    frame__.stack1_0__ = frame__.stack1_6__->player;
    frame__.stack1_27__ = il2c_get_uninitialized_object(Celeste_CS05_SaveTheo);
    Celeste_CS05_SaveTheo__ctor__Celeste_Player(frame__.stack1_27__, frame__.stack1_0__);
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_10__, (Monocle_Entity*)frame__.stack1_27__);
    il2c_return_unlink(&frame__);
IL_0420:
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack0_8__ = frame__.stack0_0__->level;
    frame__.stack0_9__ = frame__.stack0_8__->Session;
    frame__.stack1_5__ = Scan_string962__;
    stack0_2__ = Celeste_Session_GetFlag__System_String(frame__.stack0_9__, frame__.stack1_5__);
    if (stack0_2__ != false) goto IL_0828;
    frame__.stack0_1__ = this__;
    frame__.stack0_10__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_1__);
    frame__.stack1_6__ = frame__.CS___8__locals0;
    frame__.stack1_0__ = frame__.stack1_6__->player;
    frame__.stack1_9__ = il2c_get_uninitialized_object(Celeste_CS05_Reflection1);
    Celeste_CS05_Reflection1__ctor__Celeste_Player(frame__.stack1_9__, frame__.stack1_0__);
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_10__, (Monocle_Entity*)frame__.stack1_9__);
    il2c_return_unlink(&frame__);
IL_0451:
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack0_8__ = frame__.stack0_0__->level;
    frame__.stack0_9__ = frame__.stack0_8__->Session;
    frame__.stack1_5__ = Scan_string2617__;
    stack2_6__ = 1;
    Celeste_Session_SetFlag__System_String_System_Boolean(frame__.stack0_9__, frame__.stack1_5__, (bool)stack2_6__);
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack0_8__ = frame__.stack0_0__->level;
    frame__.stack0_9__ = frame__.stack0_8__->Session;
    frame__.stack1_5__ = Scan_string2618__;
    stack2_6__ = 1;
    Celeste_Session_SetFlag__System_String_System_Boolean(frame__.stack0_9__, frame__.stack1_5__, (bool)stack2_6__);
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack0_8__ = frame__.stack0_0__->level;
    frame__.stack0_9__ = frame__.stack0_8__->Session;
    frame__.stack1_5__ = Scan_string2619__;
    frame__.stack2_4__ = frame__.CS___8__locals0;
    frame__.stack2_9__ = frame__.stack2_4__->level;
    frame__.stack2_10__ = frame__.stack2_9__->Session;
    frame__.stack2_0__ = frame__.stack2_10__->Level;
    frame__.stack1_5__ = System_String_Concat__System_String_System_String(frame__.stack1_5__, frame__.stack2_0__);
    stack2_6__ = 1;
    Celeste_Session_SetFlag__System_String_System_Boolean(frame__.stack0_9__, frame__.stack1_5__, (bool)stack2_6__);
    frame__.stack0_1__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_10__ = Celeste_EventTrigger_Brighten(frame__.stack1_1__);
    stack2_6__ = 1;
    frame__.stack1_11__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_11__, frame__.stack1_10__, (bool)stack2_6__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_1__, (Monocle_Component*)frame__.stack1_11__);
    il2c_return_unlink(&frame__);
IL_04bb:
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack0_8__ = frame__.stack0_0__->level;
    frame__.stack0_9__ = frame__.stack0_8__->Session;
    frame__.stack1_5__ = Scan_string1551__;
    stack0_2__ = Celeste_Session_GetFlag__System_String(frame__.stack0_9__, frame__.stack1_5__);
    if (stack0_2__ != false) goto IL_0828;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack0_8__ = frame__.stack0_0__->level;
    frame__.stack1_1__ = this__;
    stack1_23__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_1__);
    stack1_18__ = stack1_23__.X;
    frame__.stack2_4__ = frame__.CS___8__locals0;
    frame__.stack2_5__ = frame__.stack2_4__->player;
    frame__.stack3_3__ = frame__.CS___8__locals0;
    frame__.stack3_4__ = frame__.stack3_3__->level;
    frame__.stack3_5__ = Monocle_Scene_get_Entities((Monocle_Scene*)frame__.stack3_4__);
    frame__.stack3_6__ = Monocle_EntityList_FindFirst_FinalBoss_(frame__.stack3_5__);
    frame__.stack1_26__ = il2c_get_uninitialized_object(Celeste_CS06_BossIntro);
    Celeste_CS06_BossIntro__ctor__System_Single_Celeste_Player_Celeste_FinalBoss(frame__.stack1_26__, stack1_18__, frame__.stack2_5__, frame__.stack3_6__);
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_8__, (Monocle_Entity*)frame__.stack1_26__);
    il2c_return_unlink(&frame__);
IL_0507:
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack0_8__ = frame__.stack0_0__->level;
    frame__.stack0_9__ = frame__.stack0_8__->Session;
    frame__.stack1_5__ = Scan_string962__;
    stack0_2__ = Celeste_Session_GetFlag__System_String(frame__.stack0_9__, frame__.stack1_5__);
    if (stack0_2__ != false) goto IL_0828;
    frame__.stack0_1__ = this__;
    frame__.stack0_10__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_1__);
    frame__.stack1_6__ = frame__.CS___8__locals0;
    frame__.stack1_0__ = frame__.stack1_6__->player;
    frame__.stack2_1__ = this__;
    stack2_2__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack2_1__);
    stack2_3__ = stack2_2__.X;
    stack3_0__ = 5.0f;
    stack2_3__ = stack2_3__ - stack3_0__;
    frame__.stack1_7__ = il2c_get_uninitialized_object(Celeste_CS06_Reflection);
    Celeste_CS06_Reflection__ctor__Celeste_Player_System_Single(frame__.stack1_7__, frame__.stack1_0__, stack2_3__);
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_10__, (Monocle_Entity*)frame__.stack1_7__);
    il2c_return_unlink(&frame__);
IL_0549:
    frame__.stack0_1__ = this__;
    frame__.stack0_10__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_1__);
    frame__.stack1_6__ = frame__.CS___8__locals0;
    frame__.stack1_0__ = frame__.stack1_6__->player;
    frame__.stack2_1__ = this__;
    stack2_2__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack2_1__);
    stack2_3__ = stack2_2__.X;
    frame__.stack3_1__ = this__;
    stack3_0__ = Monocle_Entity_get_Bottom((Monocle_Entity*)frame__.stack3_1__);
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_3__, stack3_0__);
    frame__.stack1_14__ = il2c_get_uninitialized_object(Celeste_CS07_Ending);
    Celeste_CS07_Ending__ctor__Celeste_Player_Microsoft_Xna_Framework_Vector2(frame__.stack1_14__, frame__.stack1_0__, stack2_2__);
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_10__, (Monocle_Entity*)frame__.stack1_14__);
    il2c_return_unlink(&frame__);
IL_0576:
    frame__.stack0_1__ = this__;
    frame__.stack0_10__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_1__);
    frame__.stack1_6__ = frame__.CS___8__locals0;
    frame__.stack1_0__ = frame__.stack1_6__->player;
    frame__.stack2_1__ = this__;
    stack2_3__ = Monocle_Entity_get_Left((Monocle_Entity*)frame__.stack2_1__);
    frame__.stack1_12__ = il2c_get_uninitialized_object(Celeste_CS08_EnterDoor);
    Celeste_CS08_EnterDoor__ctor__Celeste_Player_System_Single(frame__.stack1_12__, frame__.stack1_0__, stack2_3__);
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_10__, (Monocle_Entity*)frame__.stack1_12__);
    il2c_return_unlink(&frame__);
IL_0593:
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack0_8__ = frame__.stack0_0__->level;
    frame__.stack1_6__ = frame__.CS___8__locals0;
    stack2_8__ = (intptr_t)Celeste_EventTrigger___c__DisplayClass10_0__OnEnter_b__0;
    frame__.stack1_19__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack1_6__, stack2_8__);
    Monocle_Scene_add_OnEndOfFrame__System_Action((Monocle_Scene*)frame__.stack0_8__, frame__.stack1_19__);
    il2c_return_unlink(&frame__);
IL_05ab:
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack0_8__ = frame__.stack0_0__->level;
    frame__.stack0_9__ = frame__.stack0_8__->Session;
    frame__.stack1_5__ = Scan_string1732__;
    stack0_2__ = Celeste_Session_GetFlag__System_String(frame__.stack0_9__, frame__.stack1_5__);
    if (stack0_2__ != false) goto IL_05ed;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack0_18__ = frame__.stack0_0__->player;
    frame__.stack0_19__ = frame__.stack0_18__->StateMachine;
    stack0_5__ = Monocle_StateMachine_get_State(frame__.stack0_19__);
    stack1_2__ = 13;
    if (stack0_5__ != stack1_2__) goto IL_05ed;
    frame__.stack0_1__ = this__;
    frame__.stack0_10__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_1__);
    frame__.stack1_6__ = frame__.CS___8__locals0;
    frame__.stack1_0__ = frame__.stack1_6__->player;
    frame__.stack1_25__ = il2c_get_uninitialized_object(Celeste_CS10_MoonIntro);
    Celeste_CS10_MoonIntro__ctor__Celeste_Player(frame__.stack1_25__, frame__.stack1_0__);
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_10__, (Monocle_Entity*)frame__.stack1_25__);
    il2c_return_unlink(&frame__);
IL_05ed:
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack0_8__ = frame__.stack0_0__->level;
    frame__.stack0_15__ = Monocle_Scene_get_Entities((Monocle_Scene*)frame__.stack0_8__);
    frame__.stack0_20__ = Monocle_EntityList_FindFirst_BirdNPC_(frame__.stack0_15__);
    frame__.stack1_29__ = frame__.stack0_20__;
    if (frame__.stack1_29__ != NULL) goto IL_0603;
    goto IL_0608;
IL_0603:
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_20__);
IL_0608:
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack0_8__ = frame__.stack0_0__->level;
    frame__.stack0_9__ = frame__.stack0_8__->Session;
    stack0_22__ = &frame__.stack0_9__->Inventory;
    stack1_2__ = 1;
    stack0_22__->Dashes = stack1_2__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack0_18__ = frame__.stack0_0__->player;
    stack1_2__ = 1;
    frame__.stack0_18__->Dashes = stack1_2__;
    il2c_return_unlink(&frame__);
IL_062b:
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack0_8__ = frame__.stack0_0__->level;
    frame__.stack0_9__ = frame__.stack0_8__->Session;
    frame__.stack1_5__ = Scan_string1721__;
    stack0_2__ = Celeste_Session_GetFlag__System_String(frame__.stack0_9__, frame__.stack1_5__);
    if (stack0_2__ != false) goto IL_0828;
    frame__.stack0_1__ = this__;
    frame__.stack0_10__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_1__);
    frame__.stack1_1__ = this__;
    frame__.stack1_3__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack2_4__ = frame__.CS___8__locals0;
    frame__.stack2_5__ = frame__.stack2_4__->player;
    frame__.stack1_8__ = il2c_get_uninitialized_object(Celeste_CS10_HubIntro);
    Celeste_CS10_HubIntro__ctor__Monocle_Scene_Celeste_Player(frame__.stack1_8__, frame__.stack1_3__, frame__.stack2_5__);
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_10__, (Monocle_Entity*)frame__.stack1_8__);
    il2c_return_unlink(&frame__);
IL_0662:
    frame__.stack0_1__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack2_4__ = frame__.CS___8__locals0;
    frame__.stack2_5__ = frame__.stack2_4__->player;
    frame__.stack1_10__ = Celeste_EventTrigger_Ch9HubTransitionBackgroundToBright__Celeste_Player(frame__.stack1_1__, frame__.stack2_5__);
    stack2_6__ = 1;
    frame__.stack1_11__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_11__, frame__.stack1_10__, (bool)stack2_6__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_1__, (Monocle_Component*)frame__.stack1_11__);
    il2c_return_unlink(&frame__);
IL_067b:
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack0_8__ = frame__.stack0_0__->level;
    frame__.stack0_9__ = frame__.stack0_8__->Session;
    frame__.stack1_5__ = Scan_string1661__;
    stack0_2__ = Celeste_Session_GetFlag__System_String(frame__.stack0_9__, frame__.stack1_5__);
    if (stack0_2__ != false) goto IL_0828;
    frame__.stack0_1__ = this__;
    frame__.stack0_10__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_1__);
    frame__.stack1_6__ = frame__.CS___8__locals0;
    frame__.stack1_0__ = frame__.stack1_6__->player;
    frame__.stack1_22__ = il2c_get_uninitialized_object(Celeste_CS10_BadelineHelps);
    Celeste_CS10_BadelineHelps__ctor__Celeste_Player(frame__.stack1_22__, frame__.stack1_0__);
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_10__, (Monocle_Entity*)frame__.stack1_22__);
    il2c_return_unlink(&frame__);
IL_06ac:
    frame__.stack0_1__ = this__;
    frame__.stack0_10__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_1__);
    frame__.stack1_6__ = frame__.CS___8__locals0;
    frame__.stack1_0__ = frame__.stack1_6__->player;
    frame__.stack1_17__ = il2c_get_uninitialized_object(Celeste_CS10_Farewell);
    Celeste_CS10_Farewell__ctor__Celeste_Player(frame__.stack1_17__, frame__.stack1_0__);
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_10__, (Monocle_Entity*)frame__.stack1_17__);
    il2c_return_unlink(&frame__);
IL_06c3:
    frame__.stack0_1__ = this__;
    frame__.stack0_10__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_1__);
    frame__.stack1_6__ = frame__.CS___8__locals0;
    frame__.stack1_0__ = frame__.stack1_6__->player;
    frame__.stack1_15__ = il2c_get_uninitialized_object(Celeste_CS10_Ending);
    Celeste_CS10_Ending__ctor__Celeste_Player(frame__.stack1_15__, frame__.stack1_0__);
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_10__, (Monocle_Entity*)frame__.stack1_15__);
    il2c_return_unlink(&frame__);
IL_06da:
    stack0_11__ = Microsoft_Xna_Framework_Color_get_White();
    *Celeste_ScreenWipe_WipeColor_REF__ = stack0_11__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack0_8__ = frame__.stack0_0__->level;
    stack1_2__ = 0;
    frame__.stack2_4__ = frame__.CS___8__locals0;
    stack3_2__ = (intptr_t)Celeste_EventTrigger___c__DisplayClass10_0__OnEnter_b__1;
    frame__.stack2_7__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack2_4__, stack3_2__);
    frame__.stack0_12__ = il2c_get_uninitialized_object(Celeste_FadeWipe);
    Celeste_FadeWipe__ctor__Monocle_Scene_System_Boolean_System_Action(frame__.stack0_12__, (Monocle_Scene*)frame__.stack0_8__, (bool)stack1_2__, frame__.stack2_7__);
    stack1_18__ = 1.0f;
    frame__.stack0_12__->Duration = stack1_18__;
    il2c_return_unlink(&frame__);
IL_0707:
    frame__.stack0_1__ = this__;
    frame__.stack0_10__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_1__);
    frame__.stack0_8__ = il2c_isinst(frame__.stack0_10__, Celeste_Level);
    frame__.stack0_9__ = frame__.stack0_8__->Session;
    frame__.session = frame__.stack0_9__;
    frame__.stack0_9__ = frame__.session;
    frame__.stack1_5__ = Scan_string2615__;
    stack0_5__ = Celeste_Session_GetCounter__System_String(frame__.stack0_9__, frame__.stack1_5__);
    local2__ = stack0_5__;
    stack0_5__ = local2__;
    if (stack0_5__ == 0) goto IL_0730;
    stack0_5__ = local2__;
    stack1_2__ = 50;
    if (stack0_5__ == stack1_2__) goto IL_0749;
    goto IL_0760;
IL_0730:
    frame__.stack0_1__ = this__;
    frame__.stack0_10__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_1__);
    frame__.stack1_6__ = frame__.CS___8__locals0;
    frame__.stack1_0__ = frame__.stack1_6__->player;
    stack2_6__ = 1;
    frame__.stack1_28__ = il2c_get_uninitialized_object(Celeste_CS10_FinalRoom);
    Celeste_CS10_FinalRoom__ctor__Celeste_Player_System_Boolean(frame__.stack1_28__, frame__.stack1_0__, (bool)stack2_6__);
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_10__, (Monocle_Entity*)frame__.stack1_28__);
    goto IL_0760;
IL_0749:
    frame__.stack0_1__ = this__;
    frame__.stack0_10__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_1__);
    frame__.stack1_6__ = frame__.CS___8__locals0;
    frame__.stack1_0__ = frame__.stack1_6__->player;
    stack2_6__ = 0;
    frame__.stack1_28__ = il2c_get_uninitialized_object(Celeste_CS10_FinalRoom);
    Celeste_CS10_FinalRoom__ctor__Celeste_Player_System_Boolean(frame__.stack1_28__, frame__.stack1_0__, (bool)stack2_6__);
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_10__, (Monocle_Entity*)frame__.stack1_28__);
IL_0760:
    frame__.stack0_9__ = frame__.session;
    frame__.stack1_5__ = Scan_string2615__;
    Celeste_Session_IncrementCounter__System_String(frame__.stack0_9__, frame__.stack1_5__);
    il2c_return_unlink(&frame__);
IL_076d:
    frame__.stack0_4__ = Scan_string2616__;
    frame__.stack1_1__ = this__;
    stack1_23__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack0_13__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, stack1_23__);
    stack0_14__ = NULL;
    frame__.decal = (Celeste_Decal*)stack0_14__;
    frame__.stack0_1__ = this__;
    frame__.stack0_10__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_1__);
    frame__.stack0_15__ = Monocle_Scene_get_Entities(frame__.stack0_10__);
    frame__.stack0_16__ = Monocle_EntityList_FindAll_Decal_(frame__.stack0_15__);
    stack0_17__ = System_Collections_Generic_List_Decal__GetEnumerator(frame__.stack0_16__);
    local6__ = stack0_17__;
    il2c_try(nest0, Celeste_EventTrigger_OnEnter__Celeste_Player_ExceptionFilter0__)
    {
        goto IL_07c1;
    IL_079a:
        stack0_3__ = &local6__;
        frame__.stack0_21__ = System_Collections_Generic_List_Decal__Enumerator_get_Current(stack0_3__);
        frame__.item = frame__.stack0_21__;
        frame__.stack0_21__ = frame__.item;
        frame__.stack0_4__ = frame__.stack0_21__->Name;
        frame__.stack0_4__ = System_String_ToLower(frame__.stack0_4__);
        frame__.stack1_5__ = Scan_string2621__;
        stack0_2__ = System_String_op_Equality__System_String_System_String(frame__.stack0_4__, frame__.stack1_5__);
        if (stack0_2__ == false) goto IL_07c1;
        frame__.stack0_21__ = frame__.item;
        frame__.decal = frame__.stack0_21__;
        il2c_leave(nest0, 0);
    IL_07c1:
        stack0_3__ = &local6__;
        stack0_2__ = System_Collections_Generic_List_Decal__Enumerator_MoveNext(stack0_3__);
        if (stack0_2__ != false) goto IL_079a;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_3__ = &local6__;
        System_Collections_Generic_List_Decal__Enumerator_Dispose(stack0_3__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_07da);
    }
    il2c_end_try(nest0);
IL_07da:
    frame__.stack0_21__ = frame__.decal;
    if (frame__.stack0_21__ == NULL) goto IL_0828;
    frame__.stack0_21__ = frame__.decal;
    Celeste_Decal_FinalFlagTrigger(frame__.stack0_21__);
    il2c_return_unlink(&frame__);
IL_07e6:
    frame__.stack0_1__ = this__;
    frame__.stack1_5__ = Scan_string2620__;
    stack2_6__ = 1;
    frame__.stack1_24__ = Celeste_Audio_CreateSnapshot__System_String_System_Boolean(frame__.stack1_5__, (bool)stack2_6__);
    frame__.stack0_1__->snapshot = frame__.stack1_24__;
    frame__.stack0_1__ = this__;
    frame__.stack0_10__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_1__);
    frame__.stack0_8__ = il2c_isinst(frame__.stack0_10__, Celeste_Level);
    frame__.stack1_5__ = Scan_string1712__;
    Celeste_Level_SnapColorGrade__System_String(frame__.stack0_8__, frame__.stack1_5__);
    il2c_return_unlink(&frame__);
IL_080d:
    frame__.stack0_4__ = Scan_string2593__;
    frame__.stack1_1__ = this__;
    frame__.stack1_5__ = frame__.stack1_1__->Event;
    frame__.stack2_0__ = Scan_string2594__;
    frame__.stack0_4__ = System_String_Concat__System_String_System_String_System_String(frame__.stack0_4__, frame__.stack1_5__, frame__.stack2_0__);
    frame__.stack0_6__ = il2c_get_uninitialized_object(System_Exception);
    System_Exception__ctor__System_String(frame__.stack0_6__, frame__.stack0_4__);
    il2c_throw(frame__.stack0_6__);
IL_0828:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.EventTrigger.Removed(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_EventTrigger_Removed__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_EventTrigger* stack0_0__;
    FMOD_Studio_EventInstance* stack0_1__;
    Monocle_Scene* stack1_0__;
} Celeste_EventTrigger_Removed__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_EventTrigger_Removed__Monocle_Scene(Celeste_EventTrigger* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_EventTrigger_Removed__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Removed__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->snapshot;
    Celeste_Audio_ReleaseSnapshot__FMOD_Studio_EventInstance(frame__.stack0_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.EventTrigger.SceneEnd(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_EventTrigger_SceneEnd__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_EventTrigger* stack0_0__;
    FMOD_Studio_EventInstance* stack0_1__;
    Monocle_Scene* stack1_0__;
} Celeste_EventTrigger_SceneEnd__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_EventTrigger_SceneEnd__Monocle_Scene(Celeste_EventTrigger* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_EventTrigger_SceneEnd__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_SceneEnd__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->snapshot;
    Celeste_Audio_ReleaseSnapshot__FMOD_Studio_EventInstance(frame__.stack0_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.EventTrigger.Brighten()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_EventTrigger_Brighten_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_EventTrigger__Brighten_d__13* stack0_1__;
    Celeste_EventTrigger__Brighten_d__13* stack1_0__;
    Celeste_EventTrigger* stack2_0__;
} Celeste_EventTrigger_Brighten_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_EventTrigger_Brighten(Celeste_EventTrigger* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_EventTrigger_Brighten_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_EventTrigger__Brighten_d__13);
    Celeste_EventTrigger__Brighten_d__13__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_EventTrigger__Brighten_d__13, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.EventTrigger.Ch9HubTransitionBackgroundToBright(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_EventTrigger_Ch9HubTransitionBackgroundToBright__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_EventTrigger__Ch9HubTransitionBackgroundToBright_d__14* stack0_1__;
    Celeste_EventTrigger__Ch9HubTransitionBackgroundToBright_d__14* stack1_0__;
    Celeste_EventTrigger* stack2_0__;
    Celeste_Player* stack2_1__;
} Celeste_EventTrigger_Ch9HubTransitionBackgroundToBright__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_EventTrigger_Ch9HubTransitionBackgroundToBright__Celeste_Player(Celeste_EventTrigger* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_EventTrigger_Ch9HubTransitionBackgroundToBright__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_EventTrigger__Ch9HubTransitionBackgroundToBright_d__14);
    Celeste_EventTrigger__Ch9HubTransitionBackgroundToBright_d__14__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_1__ = player;
    frame__.stack1_0__->player = frame__.stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_EventTrigger__Ch9HubTransitionBackgroundToBright_d__14, frame__.stack0_1__));
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_EventTrigger_VTABLE_DECL__ Celeste_EventTrigger_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_EventTrigger_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Celeste_EventTrigger_Removed__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_EventTrigger_SceneEnd__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Update,
    (void (*)(void*, Celeste_Player*))Celeste_EventTrigger_OnEnter__Celeste_Player,
    (void (*)(void*, Celeste_Player*))Celeste_Trigger_OnLeave__Celeste_Player,
    (void (*)(void*, Celeste_Player*))Celeste_Trigger_OnStay__Celeste_Player,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_EventTrigger_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_EventTrigger, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_EventTrigger_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_EventTrigger, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_EventTrigger, "Celeste.EventTrigger", IL2C_TYPE_REFERENCE, sizeof(Celeste_EventTrigger), Celeste_Trigger, 2, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_EventTrigger, Event)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_EventTrigger, snapshot)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_EventTrigger, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_EventTrigger, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.EventTrigger

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.EventTrigger.<>c__DisplayClass10_0

extern /* public sealed */ void Celeste_EventTrigger___c__DisplayClass10_0__ctor(Celeste_EventTrigger___c__DisplayClass10_0* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.EventTrigger.<>c__DisplayClass10_0

///////////////////////////////////////
// [3] Celeste.EventTrigger.<>c__DisplayClass10_0..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_EventTrigger___c__DisplayClass10_0__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_EventTrigger___c__DisplayClass10_0* stack0_0__;
} Celeste_EventTrigger___c__DisplayClass10_0__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_EventTrigger___c__DisplayClass10_0__ctor(Celeste_EventTrigger___c__DisplayClass10_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_EventTrigger___c__DisplayClass10_0__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.EventTrigger.<>c__DisplayClass10_0.<OnEnter>b__0()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_EventTrigger___c__DisplayClass10_0__OnEnter_b__0_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* level2;
    Celeste_EventTrigger___c__DisplayClass10_0* stack0_0__;
    Celeste_Level* stack0_1__;
    Celeste_Player* stack0_4__;
    Monocle_Camera* stack0_5__;
    Celeste_Session* stack0_7__;
    Celeste_PlayerHair* stack0_9__;
    Celeste_ScreenWipe* stack0_10__;
    System_String* stack0_11__;
    FMOD_Studio_EventInstance* stack0_12__;
    Celeste_EventTrigger___c__DisplayClass10_0* stack1_0__;
    Celeste_Level* stack1_1__;
    Celeste_Player* stack1_5__;
    Celeste_EventTrigger* stack1_7__;
    System_String* stack1_8__;
    Celeste_LightningStrike* stack1_14__;
    Celeste_EventTrigger___c__DisplayClass10_0* stack2_0__;
    Celeste_Level* stack2_1__;
    System_String* stack2_4__;
} Celeste_EventTrigger___c__DisplayClass10_0__OnEnter_b__0_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_EventTrigger___c__DisplayClass10_0__OnEnter_b__0(Celeste_EventTrigger___c__DisplayClass10_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 levelOffset;
    memset(&levelOffset, 0x00, sizeof levelOffset);
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    Microsoft_Xna_Framework_Vector2 val2;
    memset(&val2, 0x00, sizeof val2);
    Celeste_Facings facing;
    memset(&facing, 0x00, sizeof facing);
    Microsoft_Xna_Framework_Rectangle bounds;
    memset(&bounds, 0x00, sizeof bounds);
    float num = 0.0f;
    float num2 = 0.0f;
    float num3 = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_2__;
    float stack0_3__;
    Celeste_Facings stack0_6__;
    Celeste_PlayerInventory* stack0_8__;
    Microsoft_Xna_Framework_Rectangle stack1_2__;
    int32_t stack1_3__;
    float stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack1_6__;
    bool stack1_9__;
    Microsoft_Xna_Framework_Rectangle* stack1_10__;
    System_Nullable_Vector2_ stack1_11__;
    Celeste_Facings stack1_12__;
    Microsoft_Xna_Framework_Color stack1_13__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    float stack2_3__;
    int32_t stack2_5__;
    Microsoft_Xna_Framework_Rectangle* stack2_6__;
    Microsoft_Xna_Framework_Rectangle* stack3_0__;
    int32_t stack3_1__;
    float stack3_2__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_EventTrigger___c__DisplayClass10_0__OnEnter_b__0_EXECUTION_FRAME__ frame__ =
        { NULL, 19 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->level;
    stack0_2__ = Celeste_Level_get_LevelOffset(frame__.stack0_1__);
    stack0_3__ = stack0_2__.X;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->level;
    stack1_2__ = Celeste_Level_get_Bounds(frame__.stack1_1__);
    stack1_3__ = stack1_2__.Width;
    stack1_4__ = (float)stack1_3__;
    stack0_3__ = stack0_3__ + stack1_4__;
    frame__.stack1_0__ = this__;
    frame__.stack1_5__ = frame__.stack1_0__->player;
    stack1_4__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_5__);
    stack0_3__ = stack0_3__ - stack1_4__;
    frame__.stack1_0__ = this__;
    frame__.stack1_5__ = frame__.stack1_0__->player;
    stack1_4__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_5__);
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->level;
    stack2_2__ = Celeste_Level_get_LevelOffset(frame__.stack2_1__);
    stack2_3__ = stack2_2__.Y;
    stack1_4__ = stack1_4__ - stack2_3__;
    memset(&stack0_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_2__, stack0_3__, stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->level;
    stack0_2__ = Celeste_Level_get_LevelOffset(frame__.stack0_1__);
    levelOffset = stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->player;
    stack0_2__ = frame__.stack0_4__->Position;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->level;
    stack1_6__ = Celeste_Level_get_LevelOffset(frame__.stack1_1__);
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_2__, stack1_6__);
    val = stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->level;
    frame__.stack0_5__ = frame__.stack0_1__->Camera;
    stack0_2__ = Monocle_Camera_get_Position(frame__.stack0_5__);
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->level;
    stack1_6__ = Celeste_Level_get_LevelOffset(frame__.stack1_1__);
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_2__, stack1_6__);
    val2 = stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->player;
    stack0_6__ = frame__.stack0_4__->Facing;
    facing = stack0_6__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->level;
    frame__.stack1_0__ = this__;
    frame__.stack1_5__ = frame__.stack1_0__->player;
    Monocle_Scene_Remove__Monocle_Entity((Monocle_Scene*)frame__.stack0_1__, (Monocle_Entity*)frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->level;
    Celeste_Level_UnloadLevel(frame__.stack0_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->level;
    frame__.stack0_7__ = frame__.stack0_1__->Session;
    stack1_3__ = 1;
    frame__.stack0_7__->Dreaming = (bool)stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->level;
    frame__.stack0_7__ = frame__.stack0_1__->Session;
    frame__.stack1_0__ = this__;
    frame__.stack1_7__ = frame__.stack1_0__->__4__this;
    frame__.stack1_8__ = frame__.stack1_7__->Event;
    frame__.stack2_4__ = Scan_string2612__;
    stack1_9__ = System_String_op_Equality__System_String_System_String(frame__.stack1_8__, frame__.stack2_4__);
    if (stack1_9__ != false) goto IL_00fb;
    frame__.stack1_8__ = Scan_string2622__;
    goto IL_0100;
IL_00fb:
    frame__.stack1_8__ = Scan_string2623__;
IL_0100:
    frame__.stack0_7__->Level = frame__.stack1_8__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->level;
    frame__.stack0_7__ = frame__.stack0_1__->Session;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->level;
    frame__.level2 = frame__.stack1_1__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->level;
    stack1_2__ = Celeste_Level_get_Bounds(frame__.stack1_1__);
    bounds = stack1_2__;
    stack1_10__ = &bounds;
    stack1_3__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack1_10__);
    stack1_4__ = (float)stack1_3__;
    num = stack1_4__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->level;
    stack1_2__ = Celeste_Level_get_Bounds(frame__.stack1_1__);
    bounds = stack1_2__;
    frame__.stack1_1__ = frame__.level2;
    stack2_3__ = num;
    stack3_0__ = &bounds;
    stack3_1__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack3_0__);
    stack3_2__ = (float)stack3_1__;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_3__, stack3_2__);
    stack1_6__ = Celeste_Level_GetSpawnPoint__Microsoft_Xna_Framework_Vector2(frame__.stack1_1__, stack2_2__);
    memset(&stack1_11__, 0x00, sizeof(System_Nullable_Vector2_));
    System_Nullable_Vector2___ctor__Microsoft_Xna_Framework_Vector2(&stack1_11__, stack1_6__);
    frame__.stack0_7__->RespawnPoint = stack1_11__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->level;
    frame__.stack0_7__ = frame__.stack0_1__->Session;
    stack1_3__ = 0;
    frame__.stack0_7__->FirstLevel = (bool)stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->level;
    stack1_3__ = 0;
    stack2_5__ = 0;
    Celeste_Level_LoadLevel__Celeste_Player_IntroTypes_System_Boolean(frame__.stack0_1__, (Celeste_Player_IntroTypes)stack1_3__, (bool)stack2_5__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->level;
    frame__.stack0_5__ = frame__.stack0_1__->Camera;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->level;
    stack1_6__ = Celeste_Level_get_LevelOffset(frame__.stack1_1__);
    stack2_2__ = val2;
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_6__, stack2_2__);
    Monocle_Camera_set_Position__Microsoft_Xna_Framework_Vector2(frame__.stack0_5__, stack1_6__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->level;
    frame__.stack0_7__ = frame__.stack0_1__->Session;
    stack0_8__ = &frame__.stack0_7__->Inventory;
    stack1_3__ = 1;
    stack0_8__->Dashes = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->player;
    frame__.stack1_0__ = this__;
    frame__.stack1_5__ = frame__.stack1_0__->player;
    stack1_3__ = frame__.stack1_5__->Dashes;
    stack2_5__ = 1;
    stack1_3__ = System_Math_Min__System_Int32_System_Int32(stack1_3__, stack2_5__);
    frame__.stack0_4__->Dashes = stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->level;
    frame__.stack1_0__ = this__;
    frame__.stack1_5__ = frame__.stack1_0__->player;
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_1__, (Monocle_Entity*)frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->player;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->level;
    stack1_6__ = Celeste_Level_get_LevelOffset(frame__.stack1_1__);
    stack2_2__ = val;
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_6__, stack2_2__);
    frame__.stack0_4__->Position = stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->player;
    stack1_12__ = facing;
    frame__.stack0_4__->Facing = stack1_12__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->player;
    frame__.stack0_9__ = frame__.stack0_4__->Hair;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->level;
    stack1_6__ = Celeste_Level_get_LevelOffset(frame__.stack1_1__);
    stack2_2__ = levelOffset;
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_6__, stack2_2__);
    Celeste_PlayerHair_MoveHairBy__Microsoft_Xna_Framework_Vector2(frame__.stack0_9__, stack1_6__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->level;
    frame__.stack0_10__ = frame__.stack0_1__->Wipe;
    if (frame__.stack0_10__ == NULL) goto IL_0244;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->level;
    frame__.stack0_10__ = frame__.stack0_1__->Wipe;
    frame__.stack0_10__->vptr0__->Cancel(frame__.stack0_10__);
IL_0244:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->level;
    stack1_13__ = Microsoft_Xna_Framework_Color_get_White();
    stack2_5__ = 0;
    Celeste_Level_Flash__Microsoft_Xna_Framework_Color_System_Boolean(frame__.stack0_1__, stack1_13__, (bool)stack2_5__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->level;
    stack1_4__ = 0.3f;
    Celeste_Level_Shake__System_Single(frame__.stack0_1__, stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->level;
    frame__.stack1_0__ = this__;
    frame__.stack1_5__ = frame__.stack1_0__->player;
    stack1_4__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_5__);
    stack2_3__ = 60.0f;
    stack1_4__ = stack1_4__ + stack2_3__;
    num2 = stack1_4__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->level;
    stack1_2__ = Celeste_Level_get_Bounds(frame__.stack1_1__);
    bounds = stack1_2__;
    stack1_4__ = num2;
    stack2_6__ = &bounds;
    stack2_5__ = Microsoft_Xna_Framework_Rectangle_get_Bottom(stack2_6__);
    stack3_1__ = 180;
    stack2_5__ = stack2_5__ - stack3_1__;
    stack2_3__ = (float)stack2_5__;
    memset(&stack1_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_6__, stack1_4__, stack2_3__);
    stack2_5__ = 10;
    stack3_2__ = 200.0f;
    stack4_0__ = 0.0f;
    frame__.stack1_14__ = il2c_get_uninitialized_object(Celeste_LightningStrike);
    Celeste_LightningStrike__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_System_Single_System_Single(frame__.stack1_14__, stack1_6__, stack2_5__, stack3_2__, stack4_0__);
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_1__, (Monocle_Entity*)frame__.stack1_14__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->level;
    frame__.stack1_0__ = this__;
    frame__.stack1_5__ = frame__.stack1_0__->player;
    stack1_4__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_5__);
    stack2_3__ = 220.0f;
    stack1_4__ = stack1_4__ + stack2_3__;
    num3 = stack1_4__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->level;
    stack1_2__ = Celeste_Level_get_Bounds(frame__.stack1_1__);
    bounds = stack1_2__;
    stack1_4__ = num3;
    stack2_6__ = &bounds;
    stack2_5__ = Microsoft_Xna_Framework_Rectangle_get_Bottom(stack2_6__);
    stack3_1__ = 180;
    stack2_5__ = stack2_5__ - stack3_1__;
    stack2_3__ = (float)stack2_5__;
    memset(&stack1_6__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_6__, stack1_4__, stack2_3__);
    stack2_5__ = 40;
    stack3_2__ = 200.0f;
    stack4_0__ = 0.25f;
    frame__.stack1_14__ = il2c_get_uninitialized_object(Celeste_LightningStrike);
    Celeste_LightningStrike__ctor__Microsoft_Xna_Framework_Vector2_System_Int32_System_Single_System_Single(frame__.stack1_14__, stack1_6__, stack2_5__, stack3_2__, stack4_0__);
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_1__, (Monocle_Entity*)frame__.stack1_14__);
    frame__.stack0_11__ = Scan_string1731__;
    frame__.stack0_12__ = Celeste_Audio_Play__System_String(frame__.stack0_11__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.EventTrigger.<>c__DisplayClass10_0.<OnEnter>b__1()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_EventTrigger___c__DisplayClass10_0__OnEnter_b__1_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_EventTrigger___c__DisplayClass10_0* stack0_0__;
    Celeste_Level* stack0_1__;
    Celeste_EventTrigger___c__DisplayClass10_0* stack1_0__;
    System_Action* stack1_1__;
} Celeste_EventTrigger___c__DisplayClass10_0__OnEnter_b__1_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_EventTrigger___c__DisplayClass10_0__OnEnter_b__1(Celeste_EventTrigger___c__DisplayClass10_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    intptr_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_EventTrigger___c__DisplayClass10_0__OnEnter_b__1_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->level;
    frame__.stack1_0__ = this__;
    stack2_0__ = (intptr_t)Celeste_EventTrigger___c__DisplayClass10_0__OnEnter_b__2;
    frame__.stack1_1__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack1_0__, stack2_0__);
    Monocle_Scene_add_OnEndOfFrame__System_Action((Monocle_Scene*)frame__.stack0_1__, frame__.stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.EventTrigger.<>c__DisplayClass10_0.<OnEnter>b__2()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_EventTrigger___c__DisplayClass10_0__OnEnter_b__2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_EventTrigger___c__DisplayClass10_0* stack0_0__;
    Celeste_Level* stack0_1__;
    Celeste_Player* stack0_2__;
    Celeste_EventTrigger___c__DisplayClass10_0* stack1_0__;
    Celeste_Player* stack1_1__;
    System_String* stack2_0__;
} Celeste_EventTrigger___c__DisplayClass10_0__OnEnter_b__2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_EventTrigger___c__DisplayClass10_0__OnEnter_b__2(Celeste_EventTrigger___c__DisplayClass10_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    System_Nullable_Vector2_ local0__;
    memset(&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_2__;
    int32_t stack3_0__;
    System_Nullable_Vector2_* stack4_0__;
    System_Nullable_Vector2_ stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_EventTrigger___c__DisplayClass10_0__OnEnter_b__2_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->level;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->player;
    frame__.stack2_0__ = Scan_string1710__;
    stack3_0__ = 0;
    stack4_0__ = &local0__;
    memset(stack4_0__, 0x00, sizeof(System_Nullable_Vector2_));
    stack4_1__ = local0__;
    Celeste_Level_TeleportTo__Celeste_Player_System_String_Celeste_Player_IntroTypes_System_Nullable_Vector2_(frame__.stack0_1__, frame__.stack1_1__, frame__.stack2_0__, (Celeste_Player_IntroTypes)stack3_0__, stack4_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->player;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    frame__.stack0_2__->Speed = stack1_2__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_EventTrigger___c__DisplayClass10_0, "Celeste.EventTrigger+<>c__DisplayClass10_0", IL2C_TYPE_REFERENCE, sizeof(Celeste_EventTrigger___c__DisplayClass10_0), System_Object, 3, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_EventTrigger___c__DisplayClass10_0, level)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_EventTrigger___c__DisplayClass10_0, player)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_EventTrigger___c__DisplayClass10_0, __4__this)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.EventTrigger

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.EventTrigger.<Brighten>d__13

extern /* public sealed */ void Celeste_EventTrigger__Brighten_d__13__ctor__System_Int32(Celeste_EventTrigger__Brighten_d__13* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_EventTrigger__Brighten_d__13_System_IDisposable_Dispose(Celeste_EventTrigger__Brighten_d__13* this__);
extern /* private sealed */ System_Object* Celeste_EventTrigger__Brighten_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_EventTrigger__Brighten_d__13* this__);
extern /* private sealed */ void Celeste_EventTrigger__Brighten_d__13_System_Collections_IEnumerator_Reset(Celeste_EventTrigger__Brighten_d__13* this__);
extern /* private sealed */ System_Object* Celeste_EventTrigger__Brighten_d__13_System_Collections_IEnumerator_get_Current(Celeste_EventTrigger__Brighten_d__13* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.EventTrigger.<Brighten>d__13

///////////////////////////////////////
// [3] Celeste.EventTrigger.<Brighten>d__13..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_EventTrigger__Brighten_d__13__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_EventTrigger__Brighten_d__13* stack0_0__;
} Celeste_EventTrigger__Brighten_d__13__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_EventTrigger__Brighten_d__13__ctor__System_Int32(Celeste_EventTrigger__Brighten_d__13* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_EventTrigger__Brighten_d__13__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.EventTrigger.<Brighten>d__13.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_EventTrigger__Brighten_d__13_System_IDisposable_Dispose(Celeste_EventTrigger__Brighten_d__13* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.EventTrigger.<Brighten>d__13.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_EventTrigger__Brighten_d__13_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_EventTrigger* local1__;
    Celeste_EventTrigger__Brighten_d__13* stack0_0__;
    Celeste_EventTrigger* stack0_2__;
    Celeste_Level* stack0_3__;
    Celeste_LightingRenderer* stack0_4__;
    Celeste_EventTrigger* stack1_1__;
    Monocle_Scene* stack1_2__;
    Celeste_Level* stack1_3__;
    Celeste_EventTrigger__Brighten_d__13* stack1_4__;
    Celeste_AreaData* stack1_5__;
    Celeste_LightingRenderer* stack1_7__;
    Celeste_EventTrigger__Brighten_d__13* stack2_0__;
} Celeste_EventTrigger__Brighten_d__13_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_EventTrigger__Brighten_d__13_MoveNext(Celeste_EventTrigger__Brighten_d__13* this__)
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
    float stack1_6__;
    untyped_ptr stack1_8__;
    float stack2_1__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_EventTrigger__Brighten_d__13_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if (stack0_1__ == stack1_0__) goto IL_008d;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0017:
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
    frame__.stack1_5__ = Celeste_AreaData_Get__Monocle_Scene((Monocle_Scene*)frame__.stack1_3__);
    stack1_6__ = frame__.stack1_5__->DarknessAlpha;
    frame__.stack0_0__->_darkness_5__3 = stack1_6__;
    goto IL_0094;
IL_0047:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_level_5__2;
    frame__.stack0_4__ = frame__.stack0_3__->Lighting;
    frame__.stack1_4__ = this__;
    frame__.stack1_3__ = frame__.stack1_4__->_level_5__2;
    frame__.stack1_7__ = frame__.stack1_3__->Lighting;
    stack1_6__ = frame__.stack1_7__->Alpha;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->_darkness_5__3;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 4.0f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_6__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_6__, stack2_1__, stack3_0__);
    frame__.stack0_4__->Alpha = stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_8__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_008d:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0094:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_level_5__2;
    frame__.stack0_4__ = frame__.stack0_3__->Lighting;
    stack0_5__ = frame__.stack0_4__->Alpha;
    frame__.stack1_4__ = this__;
    stack1_6__ = frame__.stack1_4__->_darkness_5__3;
    if (stack0_5__ != stack1_6__) goto IL_0047;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.EventTrigger.<Brighten>d__13.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_EventTrigger__Brighten_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_EventTrigger__Brighten_d__13* stack0_0__;
    System_Object* stack0_1__;
} Celeste_EventTrigger__Brighten_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_EventTrigger__Brighten_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_EventTrigger__Brighten_d__13* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_EventTrigger__Brighten_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.EventTrigger.<Brighten>d__13.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_EventTrigger__Brighten_d__13_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_EventTrigger__Brighten_d__13_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_EventTrigger__Brighten_d__13_System_Collections_IEnumerator_Reset(Celeste_EventTrigger__Brighten_d__13* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_EventTrigger__Brighten_d__13_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.EventTrigger.<Brighten>d__13.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_EventTrigger__Brighten_d__13_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_EventTrigger__Brighten_d__13* stack0_0__;
    System_Object* stack0_1__;
} Celeste_EventTrigger__Brighten_d__13_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_EventTrigger__Brighten_d__13_System_Collections_IEnumerator_get_Current(Celeste_EventTrigger__Brighten_d__13* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_EventTrigger__Brighten_d__13_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_EventTrigger__Brighten_d__13_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_EventTrigger__Brighten_d__13, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_EventTrigger__Brighten_d__13_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_EventTrigger__Brighten_d__13_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_EventTrigger__Brighten_d__13, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_EventTrigger__Brighten_d__13_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_EventTrigger__Brighten_d__13_MoveNext,
    .Reset = (void (*)(void*))Celeste_EventTrigger__Brighten_d__13_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_EventTrigger__Brighten_d__13_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_EventTrigger__Brighten_d__13, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_EventTrigger__Brighten_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_EventTrigger__Brighten_d__13, "Celeste.EventTrigger+<Brighten>d__13", IL2C_TYPE_REFERENCE, sizeof(Celeste_EventTrigger__Brighten_d__13), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_EventTrigger__Brighten_d__13, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_EventTrigger__Brighten_d__13, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_EventTrigger__Brighten_d__13, _level_5__2)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_EventTrigger__Brighten_d__13, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_EventTrigger__Brighten_d__13, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_EventTrigger__Brighten_d__13, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.EventTrigger

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.EventTrigger.<Ch9HubTransitionBackgroundToBright>d__14

extern /* public sealed */ void Celeste_EventTrigger__Ch9HubTransitionBackgroundToBright_d__14__ctor__System_Int32(Celeste_EventTrigger__Ch9HubTransitionBackgroundToBright_d__14* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_EventTrigger__Ch9HubTransitionBackgroundToBright_d__14_System_IDisposable_Dispose(Celeste_EventTrigger__Ch9HubTransitionBackgroundToBright_d__14* this__);
extern /* private sealed */ System_Object* Celeste_EventTrigger__Ch9HubTransitionBackgroundToBright_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_EventTrigger__Ch9HubTransitionBackgroundToBright_d__14* this__);
extern /* private sealed */ void Celeste_EventTrigger__Ch9HubTransitionBackgroundToBright_d__14_System_Collections_IEnumerator_Reset(Celeste_EventTrigger__Ch9HubTransitionBackgroundToBright_d__14* this__);
extern /* private sealed */ System_Object* Celeste_EventTrigger__Ch9HubTransitionBackgroundToBright_d__14_System_Collections_IEnumerator_get_Current(Celeste_EventTrigger__Ch9HubTransitionBackgroundToBright_d__14* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.EventTrigger.<Ch9HubTransitionBackgroundToBright>d__14

///////////////////////////////////////
// [3] Celeste.EventTrigger.<Ch9HubTransitionBackgroundToBright>d__14..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_EventTrigger__Ch9HubTransitionBackgroundToBright_d__14__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_EventTrigger__Ch9HubTransitionBackgroundToBright_d__14* stack0_0__;
} Celeste_EventTrigger__Ch9HubTransitionBackgroundToBright_d__14__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_EventTrigger__Ch9HubTransitionBackgroundToBright_d__14__ctor__System_Int32(Celeste_EventTrigger__Ch9HubTransitionBackgroundToBright_d__14* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_EventTrigger__Ch9HubTransitionBackgroundToBright_d__14__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.EventTrigger.<Ch9HubTransitionBackgroundToBright>d__14.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_EventTrigger__Ch9HubTransitionBackgroundToBright_d__14_System_IDisposable_Dispose(Celeste_EventTrigger__Ch9HubTransitionBackgroundToBright_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.EventTrigger.<Ch9HubTransitionBackgroundToBright>d__14.MoveNext()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_EventTrigger__Ch9HubTransitionBackgroundToBright_d__14_MoveNext_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_EventTrigger__Ch9HubTransitionBackgroundToBright_d__14_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_EventTrigger* local1__;
    System_Collections_Generic_IEnumerator_Backdrop_* local3__;
    Celeste_EventTrigger__Ch9HubTransitionBackgroundToBright_d__14* stack0_0__;
    Celeste_EventTrigger* stack0_2__;
    System_Collections_Generic_IEnumerator_Backdrop_* stack0_3__;
    Celeste_Player* stack0_4__;
    Celeste_Level* stack0_6__;
    Celeste_BackdropRenderer* stack0_7__;
    System_Collections_Generic_IEnumerable_Backdrop_* stack0_8__;
    Celeste_Backdrop* stack0_10__;
    Celeste_EventTrigger* stack1_1__;
    Monocle_Scene* stack1_2__;
    Celeste_Level* stack1_3__;
    Celeste_EventTrigger__Ch9HubTransitionBackgroundToBright_d__14* stack1_5__;
    System_String* stack1_6__;
    Celeste_Backdrop* stack1_7__;
    Celeste_EventTrigger__Ch9HubTransitionBackgroundToBright_d__14* stack2_0__;
} Celeste_EventTrigger__Ch9HubTransitionBackgroundToBright_d__14_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_EventTrigger__Ch9HubTransitionBackgroundToBright_d__14_MoveNext(Celeste_EventTrigger__Ch9HubTransitionBackgroundToBright_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile int32_t local0__ = 0;
    volatile float fadeAlphaMultiplier = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_5__;
    bool stack0_9__;
    int32_t stack1_0__;
    float stack1_4__;
    untyped_ptr stack1_8__;
    float stack2_1__;
    int32_t stack2_2__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_EventTrigger__Ch9HubTransitionBackgroundToBright_d__14_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if (stack0_1__ == 0) goto IL_001a;
    stack0_1__ = local0__;
    stack1_0__ = 1;
    if (stack0_1__ == stack1_0__) goto IL_00c5;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_001a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack1_3__ = il2c_isinst(frame__.stack1_2__, Celeste_Level);
    frame__.stack0_0__->_level_5__2 = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_4__ = Monocle_Entity_get_Bottom((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack0_0__->_start_5__3 = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_4__ = Monocle_Entity_get_Top((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack0_0__->_end_5__4 = stack1_4__;
IL_004a:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->player;
    stack0_5__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack0_4__);
    frame__.stack1_5__ = this__;
    stack1_4__ = frame__.stack1_5__->_start_5__3;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->_end_5__4;
    stack3_0__ = 0.0f;
    stack4_0__ = 1.0f;
    stack0_5__ = Monocle_Calc_ClampedMap__System_Single_System_Single_System_Single_System_Single_System_Single(stack0_5__, stack1_4__, stack2_1__, stack3_0__, stack4_0__);
    fadeAlphaMultiplier = stack0_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->_level_5__2;
    frame__.stack0_7__ = frame__.stack0_6__->Background;
    frame__.stack1_6__ = Scan_string1299__;
    frame__.stack0_8__ = Celeste_BackdropRenderer_GetEach_Backdrop___System_String(frame__.stack0_7__, frame__.stack1_6__);
    frame__.stack0_3__ = frame__.stack0_8__->vptr0__->GetEnumerator(il2c_adjusted_reference(frame__.stack0_8__));
    frame__.local3__ = frame__.stack0_3__;
    il2c_try(nest0, Celeste_EventTrigger__Ch9HubTransitionBackgroundToBright_d__14_MoveNext_ExceptionFilter0__)
    {
        goto IL_00a1;
    IL_008e:
        frame__.stack0_3__ = frame__.local3__;
        frame__.stack0_10__ = frame__.stack0_3__->vptr0__->get_Current(il2c_adjusted_reference(frame__.stack0_3__));
        frame__.stack1_7__ = frame__.stack0_10__;
        stack2_2__ = 1;
        frame__.stack1_7__->ForceVisible = (bool)stack2_2__;
        stack1_4__ = fadeAlphaMultiplier;
        frame__.stack0_10__->FadeAlphaMultiplier = stack1_4__;
    IL_00a1:
        frame__.stack0_3__ = frame__.local3__;
        stack0_9__ = ((System_Collections_IEnumerator*)il2c_isinst__(frame__.stack0_3__, il2c_typeof(System_Collections_IEnumerator)))->vptr0__->MoveNext((System_Collections_IEnumerator*)il2c_adjusted_reference(frame__.stack0_3__));
        if (stack0_9__ != false) goto IL_008e;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        frame__.stack0_3__ = frame__.local3__;
        if (frame__.stack0_3__ == NULL) goto IL_00b4;
        frame__.stack0_3__ = frame__.local3__;
        ((System_IDisposable*)il2c_isinst__(frame__.stack0_3__, il2c_typeof(System_IDisposable)))->vptr0__->Dispose((System_IDisposable*)il2c_adjusted_reference(frame__.stack0_3__));
    IL_00b4:
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_00b5);
    }
    il2c_end_try(nest0);
IL_00b5:
    frame__.stack0_0__ = this__;
    stack1_8__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00c5:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_004a;
}

///////////////////////////////////////
// [3] Celeste.EventTrigger.<Ch9HubTransitionBackgroundToBright>d__14.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_EventTrigger__Ch9HubTransitionBackgroundToBright_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_EventTrigger__Ch9HubTransitionBackgroundToBright_d__14* stack0_0__;
    System_Object* stack0_1__;
} Celeste_EventTrigger__Ch9HubTransitionBackgroundToBright_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_EventTrigger__Ch9HubTransitionBackgroundToBright_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_EventTrigger__Ch9HubTransitionBackgroundToBright_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_EventTrigger__Ch9HubTransitionBackgroundToBright_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.EventTrigger.<Ch9HubTransitionBackgroundToBright>d__14.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_EventTrigger__Ch9HubTransitionBackgroundToBright_d__14_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_EventTrigger__Ch9HubTransitionBackgroundToBright_d__14_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_EventTrigger__Ch9HubTransitionBackgroundToBright_d__14_System_Collections_IEnumerator_Reset(Celeste_EventTrigger__Ch9HubTransitionBackgroundToBright_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_EventTrigger__Ch9HubTransitionBackgroundToBright_d__14_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.EventTrigger.<Ch9HubTransitionBackgroundToBright>d__14.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_EventTrigger__Ch9HubTransitionBackgroundToBright_d__14_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_EventTrigger__Ch9HubTransitionBackgroundToBright_d__14* stack0_0__;
    System_Object* stack0_1__;
} Celeste_EventTrigger__Ch9HubTransitionBackgroundToBright_d__14_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_EventTrigger__Ch9HubTransitionBackgroundToBright_d__14_System_Collections_IEnumerator_get_Current(Celeste_EventTrigger__Ch9HubTransitionBackgroundToBright_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_EventTrigger__Ch9HubTransitionBackgroundToBright_d__14_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_EventTrigger__Ch9HubTransitionBackgroundToBright_d__14_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_EventTrigger__Ch9HubTransitionBackgroundToBright_d__14, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_EventTrigger__Ch9HubTransitionBackgroundToBright_d__14_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_EventTrigger__Ch9HubTransitionBackgroundToBright_d__14_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_EventTrigger__Ch9HubTransitionBackgroundToBright_d__14, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_EventTrigger__Ch9HubTransitionBackgroundToBright_d__14_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_EventTrigger__Ch9HubTransitionBackgroundToBright_d__14_MoveNext,
    .Reset = (void (*)(void*))Celeste_EventTrigger__Ch9HubTransitionBackgroundToBright_d__14_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_EventTrigger__Ch9HubTransitionBackgroundToBright_d__14_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_EventTrigger__Ch9HubTransitionBackgroundToBright_d__14, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_EventTrigger__Ch9HubTransitionBackgroundToBright_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_EventTrigger__Ch9HubTransitionBackgroundToBright_d__14, "Celeste.EventTrigger+<Ch9HubTransitionBackgroundToBright>d__14", IL2C_TYPE_REFERENCE, sizeof(Celeste_EventTrigger__Ch9HubTransitionBackgroundToBright_d__14), System_Object, 4, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_EventTrigger__Ch9HubTransitionBackgroundToBright_d__14, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_EventTrigger__Ch9HubTransitionBackgroundToBright_d__14, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_EventTrigger__Ch9HubTransitionBackgroundToBright_d__14, player)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_EventTrigger__Ch9HubTransitionBackgroundToBright_d__14, _level_5__2)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_EventTrigger__Ch9HubTransitionBackgroundToBright_d__14, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_EventTrigger__Ch9HubTransitionBackgroundToBright_d__14, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_EventTrigger__Ch9HubTransitionBackgroundToBright_d__14, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
