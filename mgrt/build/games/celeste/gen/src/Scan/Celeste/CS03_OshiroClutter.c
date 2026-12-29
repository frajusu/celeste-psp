// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS03_OshiroClutter

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS03_OshiroClutter

extern /* private */ System_Collections_IEnumerator* Celeste_CS03_OshiroClutter_Cutscene__Celeste_Level(Celeste_CS03_OshiroClutter* this__, Celeste_Level* level);
extern /* private */ System_Collections_IEnumerator* Celeste_CS03_OshiroClutter_Collapse(Celeste_CS03_OshiroClutter* this__);
extern /* private */ void Celeste_CS03_OshiroClutter_SetMusic(Celeste_CS03_OshiroClutter* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS03_OshiroClutter

///////////////////////////////////////
// [3] Celeste.CS03_OshiroClutter..ctor(Celeste.Player,Celeste.NPC03_Oshiro_Cluttter,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroClutter__ctor__Celeste_Player_Celeste_NPC03_Oshiro_Cluttter_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroClutter* stack0_0__;
    Celeste_Player* stack1_1__;
    Celeste_NPC03_Oshiro_Cluttter* stack1_2__;
} Celeste_CS03_OshiroClutter__ctor__Celeste_Player_Celeste_NPC03_Oshiro_Cluttter_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroClutter__ctor__Celeste_Player_Celeste_NPC03_Oshiro_Cluttter_System_Int32(Celeste_CS03_OshiroClutter* this__, Celeste_Player* player, Celeste_NPC03_Oshiro_Cluttter* oshiro, int32_t index)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroClutter__ctor__Celeste_Player_Celeste_NPC03_Oshiro_Cluttter_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    stack2_0__ = 0;
    Celeste_CutsceneEntity__ctor__System_Boolean_System_Boolean((Celeste_CutsceneEntity*)frame__.stack0_0__, (bool)stack1_0__, (bool)stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = player;
    frame__.stack0_0__->player = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = oshiro;
    frame__.stack0_0__->oshiro = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = index;
    frame__.stack0_0__->index = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS03_OshiroClutter.OnBegin(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroClutter_OnBegin__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroClutter* stack0_0__;
    System_Collections_Generic_List_ClutterDoor_* stack0_1__;
    Celeste_CS03_OshiroClutter* stack1_0__;
    Monocle_Scene* stack1_1__;
    Monocle_EntityList* stack1_2__;
    System_Collections_Generic_List_ClutterDoor_* stack1_3__;
    System_Comparison_ClutterDoor_* stack1_4__;
    Celeste_CS03_OshiroClutter___c* stack1_5__;
    System_Collections_IEnumerator* stack1_6__;
    Monocle_Coroutine* stack1_7__;
    System_Comparison_ClutterDoor_* stack2_0__;
    Celeste_Level* stack2_2__;
} Celeste_CS03_OshiroClutter_OnBegin__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroClutter_OnBegin__Celeste_Level(Celeste_CS03_OshiroClutter* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    intptr_t stack2_1__;
    int32_t stack2_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroClutter_OnBegin__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 12 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack1_0__);
    frame__.stack1_2__ = Monocle_Scene_get_Entities(frame__.stack1_1__);
    frame__.stack1_3__ = Monocle_EntityList_FindAll_ClutterDoor_(frame__.stack1_2__);
    frame__.stack0_0__->doors = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->doors;
    frame__.stack1_4__ = *Celeste_CS03_OshiroClutter___c___9__5_0_REF__;
    frame__.stack2_0__ = frame__.stack1_4__;
    if (frame__.stack2_0__ != NULL) goto IL_003b;
    frame__.stack1_5__ = *Celeste_CS03_OshiroClutter___c___9_REF__;
    stack2_1__ = (intptr_t)Celeste_CS03_OshiroClutter___c__OnBegin_b__5_0__Celeste_ClutterDoor_Celeste_ClutterDoor;
    frame__.stack1_4__ = il2c_new_delegate(System_Comparison_ClutterDoor_, (System_Object*)frame__.stack1_5__, stack2_1__);
    frame__.stack2_0__ = frame__.stack1_4__;
    *Celeste_CS03_OshiroClutter___c___9__5_0_REF__ = frame__.stack2_0__;
IL_003b:
    System_Collections_Generic_List_ClutterDoor__Sort__System_Comparison_ClutterDoor_(frame__.stack0_1__, frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack2_2__ = level;
    frame__.stack1_6__ = Celeste_CS03_OshiroClutter_Cutscene__Celeste_Level(frame__.stack1_0__, frame__.stack2_2__);
    stack2_3__ = 1;
    frame__.stack1_7__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_7__, frame__.stack1_6__, (bool)stack2_3__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_7__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroClutter.Cutscene(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroClutter_Cutscene__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroClutter__Cutscene_d__6* stack0_1__;
    Celeste_CS03_OshiroClutter__Cutscene_d__6* stack1_0__;
    Celeste_CS03_OshiroClutter* stack2_0__;
    Celeste_Level* stack2_1__;
} Celeste_CS03_OshiroClutter_Cutscene__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS03_OshiroClutter_Cutscene__Celeste_Level(Celeste_CS03_OshiroClutter* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroClutter_Cutscene__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS03_OshiroClutter__Cutscene_d__6);
    Celeste_CS03_OshiroClutter__Cutscene_d__6__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_1__ = level;
    frame__.stack1_0__->level = frame__.stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS03_OshiroClutter__Cutscene_d__6, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroClutter.Collapse()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroClutter_Collapse_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroClutter__Collapse_d__7* stack0_1__;
    Celeste_CS03_OshiroClutter__Collapse_d__7* stack1_0__;
    Celeste_CS03_OshiroClutter* stack2_0__;
} Celeste_CS03_OshiroClutter_Collapse_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS03_OshiroClutter_Collapse(Celeste_CS03_OshiroClutter* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroClutter_Collapse_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS03_OshiroClutter__Collapse_d__7);
    Celeste_CS03_OshiroClutter__Collapse_d__7__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS03_OshiroClutter__Collapse_d__7, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroClutter.SetMusic()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroClutter_SetMusic_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroClutter* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Level* stack0_2__;
    Celeste_Session* stack0_3__;
    Celeste_AudioState* stack0_4__;
    Celeste_Level* stack1_0__;
    Celeste_Session* stack1_1__;
    Celeste_AudioState* stack1_2__;
    Celeste_AudioTrackState* stack1_3__;
    System_String* stack2_0__;
} Celeste_CS03_OshiroClutter_SetMusic_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroClutter_SetMusic(Celeste_CS03_OshiroClutter* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_4__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroClutter_SetMusic_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    frame__.stack1_0__ = frame__.stack0_2__;
    frame__.stack1_1__ = frame__.stack1_0__->Session;
    frame__.stack1_2__ = frame__.stack1_1__->Audio;
    frame__.stack1_3__ = frame__.stack1_2__->Music;
    frame__.stack2_0__ = Scan_string863__;
    Celeste_AudioTrackState_set_Event__System_String(frame__.stack1_3__, frame__.stack2_0__);
    frame__.stack1_0__ = frame__.stack0_2__;
    frame__.stack1_1__ = frame__.stack1_0__->Session;
    frame__.stack1_2__ = frame__.stack1_1__->Audio;
    frame__.stack1_3__ = frame__.stack1_2__->Music;
    stack2_1__ = 1;
    Celeste_AudioTrackState_set_Progress__System_Int32(frame__.stack1_3__, stack2_1__);
    frame__.stack0_3__ = frame__.stack0_2__->Session;
    frame__.stack0_4__ = frame__.stack0_3__->Audio;
    stack1_4__ = 0;
    Celeste_AudioState_Apply__System_Boolean(frame__.stack0_4__, (bool)stack1_4__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS03_OshiroClutter.OnEnd(Celeste.Level)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_CS03_OshiroClutter_OnEnd__Celeste_Level_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroClutter_OnEnd__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ClutterDoor* door;
    Celeste_CS03_OshiroClutter* stack0_0__;
    Celeste_Player* stack0_1__;
    Monocle_StateMachine* stack0_2__;
    Celeste_NPC03_Oshiro_Cluttter* stack0_3__;
    Monocle_Sprite* stack0_4__;
    System_String* stack0_5__;
    Celeste_OshiroSprite* stack0_7__;
    Celeste_Level* stack0_9__;
    Celeste_Session* stack0_10__;
    System_Collections_Generic_List_ClutterDoor_* stack0_11__;
    Monocle_Scene* stack0_14__;
    Celeste_ClutterDoor* stack0_15__;
    System_String* stack1_1__;
    Celeste_CS03_OshiroClutter* stack1_2__;
    Celeste_NPC03_Oshiro_Cluttter* stack1_3__;
    Celeste_Level* stack1_4__;
    Celeste_Session* stack1_5__;
    Celeste_CS03_OshiroClutter* stack2_1__;
    System_String* stack2_3__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_ClutterDoor__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_12___type__;
    const System_Collections_Generic_List_ClutterDoor__Enumerator* stack0_12___value_ptr__;
} Celeste_CS03_OshiroClutter_OnEnd__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroClutter_OnEnd__Celeste_Level(Celeste_CS03_OshiroClutter* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_ClutterDoor__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_6__;
    int32_t stack0_8__;
    System_Collections_Generic_List_ClutterDoor__Enumerator stack0_12__;
    memset(&stack0_12__, 0, sizeof stack0_12__);
    System_Collections_Generic_List_ClutterDoor__Enumerator* stack0_13__;
    int32_t stack1_0__;
    int32_t stack2_0__;
    int32_t* stack2_2__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroClutter_OnEnd__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 20, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_ClutterDoor__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_ClutterDoor__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_12___value_ptr__ = &stack0_12__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->player;
    frame__.stack0_2__ = frame__.stack0_1__->StateMachine;
    stack1_0__ = 0;
    frame__.stack0_2__->Locked = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->player;
    frame__.stack0_2__ = frame__.stack0_1__->StateMachine;
    stack1_0__ = 0;
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_2__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->oshiro;
    frame__.stack0_4__ = frame__.stack0_3__->Sprite;
    frame__.stack0_5__ = Monocle_Sprite_get_CurrentAnimationID(frame__.stack0_4__);
    frame__.stack1_1__ = Scan_string1442__;
    stack0_6__ = System_String_op_Equality__System_String_System_String(frame__.stack0_5__, frame__.stack1_1__);
    if (stack0_6__ == false) goto IL_0059;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->oshiro;
    frame__.stack0_4__ = frame__.stack0_3__->Sprite;
    frame__.stack0_7__ = il2c_isinst(frame__.stack0_4__, Celeste_OshiroSprite);
    frame__.stack1_1__ = Scan_string776__;
    stack2_0__ = 1;
    Celeste_OshiroSprite_Pop__System_String_System_Boolean(frame__.stack0_7__, frame__.stack1_1__, (bool)stack2_0__);
IL_0059:
    frame__.stack0_0__ = this__;
    stack0_8__ = frame__.stack0_0__->index;
    stack1_0__ = 3;
    if (stack0_8__ >= stack1_0__) goto IL_0118;
    frame__.stack0_9__ = level;
    frame__.stack0_10__ = frame__.stack0_9__->Session;
    frame__.stack1_1__ = Scan_string1443__;
    stack2_0__ = 1;
    Celeste_Session_SetFlag__System_String_System_Boolean(frame__.stack0_10__, frame__.stack1_1__, (bool)stack2_0__);
    frame__.stack0_9__ = level;
    frame__.stack0_10__ = frame__.stack0_9__->Session;
    frame__.stack1_1__ = Scan_string1444__;
    frame__.stack2_1__ = this__;
    stack2_2__ = &frame__.stack2_1__->index;
    frame__.stack2_3__ = System_Int32_ToString(stack2_2__);
    frame__.stack1_1__ = System_String_Concat__System_String_System_String(frame__.stack1_1__, frame__.stack2_3__);
    stack2_0__ = 1;
    Celeste_Session_SetFlag__System_String_System_Boolean(frame__.stack0_10__, frame__.stack1_1__, (bool)stack2_0__);
    frame__.stack0_0__ = this__;
    stack0_8__ = frame__.stack0_0__->index;
    if (stack0_8__ != 0) goto IL_00ad;
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->WasSkipped;
    if (stack0_6__ == false) goto IL_00ad;
    frame__.stack0_0__ = this__;
    Celeste_CS03_OshiroClutter_SetMusic(frame__.stack0_0__);
IL_00ad:
    frame__.stack0_0__ = this__;
    frame__.stack0_11__ = frame__.stack0_0__->doors;
    stack0_12__ = System_Collections_Generic_List_ClutterDoor__GetEnumerator(frame__.stack0_11__);
    local0__ = stack0_12__;
    il2c_try(nest0, Celeste_CS03_OshiroClutter_OnEnd__Celeste_Level_ExceptionFilter0__)
    {
        goto IL_00d7;
    IL_00bb:
        stack0_13__ = &local0__;
        frame__.stack0_15__ = System_Collections_Generic_List_ClutterDoor__Enumerator_get_Current(stack0_13__);
        frame__.door = frame__.stack0_15__;
        frame__.stack0_15__ = frame__.door;
        frame__.stack1_4__ = level;
        frame__.stack1_5__ = frame__.stack1_4__->Session;
        stack0_6__ = Celeste_ClutterDoor_IsLocked__Celeste_Session(frame__.stack0_15__, frame__.stack1_5__);
        if (stack0_6__ != false) goto IL_00d7;
        frame__.stack0_15__ = frame__.door;
        Celeste_ClutterDoor_InstantUnlock(frame__.stack0_15__);
    IL_00d7:
        stack0_13__ = &local0__;
        stack0_6__ = System_Collections_Generic_List_ClutterDoor__Enumerator_MoveNext(stack0_13__);
        if (stack0_6__ != false) goto IL_00bb;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_13__ = &local0__;
        System_Collections_Generic_List_ClutterDoor__Enumerator_Dispose(stack0_13__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_00f0);
    }
    il2c_end_try(nest0);
IL_00f0:
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->WasSkipped;
    if (stack0_6__ == false) goto IL_013a;
    frame__.stack0_0__ = this__;
    stack0_8__ = frame__.stack0_0__->index;
    if (stack0_8__ != 0) goto IL_013a;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->oshiro;
    frame__.stack0_4__ = frame__.stack0_3__->Sprite;
    frame__.stack1_1__ = Scan_string1446__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_4__, frame__.stack1_1__, (bool)stack2_0__, (bool)stack3_0__);
    il2c_return_unlink(&frame__);
IL_0118:
    frame__.stack0_9__ = level;
    frame__.stack0_10__ = frame__.stack0_9__->Session;
    frame__.stack1_1__ = Scan_string1445__;
    stack2_0__ = 1;
    Celeste_Session_SetFlag__System_String_System_Boolean(frame__.stack0_10__, frame__.stack1_1__, (bool)stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_14__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->oshiro;
    Monocle_Scene_Remove__Monocle_Entity(frame__.stack0_14__, (Monocle_Entity*)frame__.stack1_3__);
IL_013a:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_CS03_OshiroClutter_VTABLE_DECL__ Celeste_CS03_OshiroClutter_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_CutsceneEntity_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_CutsceneEntity_Update,
    (void (*)(void*, Celeste_Level*))Celeste_CS03_OshiroClutter_OnBegin__Celeste_Level,
    (void (*)(void*, Celeste_Level*))Celeste_CS03_OshiroClutter_OnEnd__Celeste_Level,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_CS03_OshiroClutter_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_OshiroClutter, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_CS03_OshiroClutter_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_OshiroClutter, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS03_OshiroClutter, "Celeste.CS03_OshiroClutter", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS03_OshiroClutter), Celeste_CutsceneEntity, 3, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_OshiroClutter, player)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_OshiroClutter, oshiro)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_OshiroClutter, doors)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_OshiroClutter, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_OshiroClutter, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS03_OshiroClutter

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.CS03_OshiroClutter.<>c

extern Celeste_CS03_OshiroClutter___c** Celeste_CS03_OshiroClutter___c___9_HANDLER__(void);
/* public static readonly */ #define Celeste_CS03_OshiroClutter___c___9_REF__ (Celeste_CS03_OshiroClutter___c___9_HANDLER__())

extern System_Comparison_ClutterDoor_** Celeste_CS03_OshiroClutter___c___9__5_0_HANDLER__(void);
/* public static */ #define Celeste_CS03_OshiroClutter___c___9__5_0_REF__ (Celeste_CS03_OshiroClutter___c___9__5_0_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS03_OshiroClutter.<>c

static void Celeste_CS03_OshiroClutter___c__cctor(void);
extern /* public sealed */ void Celeste_CS03_OshiroClutter___c__ctor(Celeste_CS03_OshiroClutter___c* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_CS03_OshiroClutter___c_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_CS03_OshiroClutter___c_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroClutter___c* __9;
    System_Comparison_ClutterDoor_* __9__5_0;
} Celeste_CS03_OshiroClutter___c_STATIC_FIELDS__ = { NULL, 2, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_CS03_OshiroClutter___c__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_CS03_OshiroClutter___c_TYPE_INITIALIZER_INFORMATION__, &Celeste_CS03_OshiroClutter___c_STATIC_FIELDS__, Celeste_CS03_OshiroClutter___c__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Celeste_CS03_OshiroClutter___c** Celeste_CS03_OshiroClutter___c___9_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_CS03_OshiroClutter___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_CS03_OshiroClutter___c__TryIntialize__();
    }
    return &Celeste_CS03_OshiroClutter___c_STATIC_FIELDS__.__9;
}

System_Comparison_ClutterDoor_** Celeste_CS03_OshiroClutter___c___9__5_0_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_CS03_OshiroClutter___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_CS03_OshiroClutter___c__TryIntialize__();
    }
    return &Celeste_CS03_OshiroClutter___c_STATIC_FIELDS__.__9__5_0;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS03_OshiroClutter.<>c

///////////////////////////////////////
// [3] Celeste.CS03_OshiroClutter.<>c..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroClutter___c__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroClutter___c* stack0_0__;
} Celeste_CS03_OshiroClutter___c__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroClutter___c__cctor(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroClutter___c__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(Celeste_CS03_OshiroClutter___c);
    Celeste_CS03_OshiroClutter___c__ctor(frame__.stack0_0__);
    Celeste_CS03_OshiroClutter___c_STATIC_FIELDS__.__9 = frame__.stack0_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroClutter.<>c..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroClutter___c__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroClutter___c* stack0_0__;
} Celeste_CS03_OshiroClutter___c__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroClutter___c__ctor(Celeste_CS03_OshiroClutter___c* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroClutter___c__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroClutter.<>c.<OnBegin>b__5_0(Celeste.ClutterDoor,Celeste.ClutterDoor)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroClutter___c__OnBegin_b__5_0__Celeste_ClutterDoor_Celeste_ClutterDoor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ClutterDoor* stack0_0__;
    Celeste_ClutterDoor* stack1_0__;
} Celeste_CS03_OshiroClutter___c__OnBegin_b__5_0__Celeste_ClutterDoor_Celeste_ClutterDoor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t Celeste_CS03_OshiroClutter___c__OnBegin_b__5_0__Celeste_ClutterDoor_Celeste_ClutterDoor(Celeste_CS03_OshiroClutter___c* this__, Celeste_ClutterDoor* a, Celeste_ClutterDoor* b)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    int32_t stack0_2__;
    float stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroClutter___c__OnBegin_b__5_0__Celeste_ClutterDoor_Celeste_ClutterDoor_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = a;
    stack0_1__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack1_0__ = b;
    stack1_1__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_0__);
    stack0_1__ = stack0_1__ - stack1_1__;
    stack0_2__ = (int32_t)stack0_1__;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS03_OshiroClutter___c, "Celeste.CS03_OshiroClutter+<>c", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS03_OshiroClutter___c), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS03_OshiroClutter

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS03_OshiroClutter.<Collapse>d__7

extern /* public sealed */ void Celeste_CS03_OshiroClutter__Collapse_d__7__ctor__System_Int32(Celeste_CS03_OshiroClutter__Collapse_d__7* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS03_OshiroClutter__Collapse_d__7_System_IDisposable_Dispose(Celeste_CS03_OshiroClutter__Collapse_d__7* this__);
extern /* private sealed */ System_Object* Celeste_CS03_OshiroClutter__Collapse_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_OshiroClutter__Collapse_d__7* this__);
extern /* private sealed */ void Celeste_CS03_OshiroClutter__Collapse_d__7_System_Collections_IEnumerator_Reset(Celeste_CS03_OshiroClutter__Collapse_d__7* this__);
extern /* private sealed */ System_Object* Celeste_CS03_OshiroClutter__Collapse_d__7_System_Collections_IEnumerator_get_Current(Celeste_CS03_OshiroClutter__Collapse_d__7* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS03_OshiroClutter.<Collapse>d__7

///////////////////////////////////////
// [3] Celeste.CS03_OshiroClutter.<Collapse>d__7..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroClutter__Collapse_d__7__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroClutter__Collapse_d__7* stack0_0__;
} Celeste_CS03_OshiroClutter__Collapse_d__7__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroClutter__Collapse_d__7__ctor__System_Int32(Celeste_CS03_OshiroClutter__Collapse_d__7* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroClutter__Collapse_d__7__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS03_OshiroClutter.<Collapse>d__7.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroClutter__Collapse_d__7_System_IDisposable_Dispose(Celeste_CS03_OshiroClutter__Collapse_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroClutter.<Collapse>d__7.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroClutter__Collapse_d__7_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroClutter* local1__;
    Celeste_CS03_OshiroClutter__Collapse_d__7* stack0_0__;
    Celeste_CS03_OshiroClutter* stack0_2__;
    System_String* stack0_3__;
    FMOD_Studio_EventInstance* stack0_4__;
    Celeste_NPC03_Oshiro_Cluttter* stack0_5__;
    Monocle_Sprite* stack0_6__;
    Celeste_CS03_OshiroClutter* stack1_1__;
    Celeste_NPC03_Oshiro_Cluttter* stack1_2__;
    System_String* stack1_4__;
    il2c_boxedtype(System_Single)* stack1_6__;
} Celeste_CS03_OshiroClutter__Collapse_d__7_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS03_OshiroClutter__Collapse_d__7_MoveNext(Celeste_CS03_OshiroClutter__Collapse_d__7* this__)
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
    float stack1_5__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroClutter__Collapse_d__7_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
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
    if (stack0_1__ == stack1_0__) goto IL_0064;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0017:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_3__ = Scan_string1438__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_1__->oshiro;
    stack1_3__ = frame__.stack1_2__->Position;
    frame__.stack0_4__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_3__, stack1_3__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->oshiro;
    frame__.stack0_6__ = frame__.stack0_5__->Sprite;
    frame__.stack1_4__ = Scan_string1372__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_6__, frame__.stack1_4__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    stack1_5__ = 0.5f;
    frame__.stack1_6__ = il2c_box(&stack1_5__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0064:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroClutter.<Collapse>d__7.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroClutter__Collapse_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroClutter__Collapse_d__7* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS03_OshiroClutter__Collapse_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS03_OshiroClutter__Collapse_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_OshiroClutter__Collapse_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroClutter__Collapse_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroClutter.<Collapse>d__7.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroClutter__Collapse_d__7_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS03_OshiroClutter__Collapse_d__7_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroClutter__Collapse_d__7_System_Collections_IEnumerator_Reset(Celeste_CS03_OshiroClutter__Collapse_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroClutter__Collapse_d__7_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroClutter.<Collapse>d__7.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroClutter__Collapse_d__7_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroClutter__Collapse_d__7* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS03_OshiroClutter__Collapse_d__7_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS03_OshiroClutter__Collapse_d__7_System_Collections_IEnumerator_get_Current(Celeste_CS03_OshiroClutter__Collapse_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroClutter__Collapse_d__7_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS03_OshiroClutter__Collapse_d__7_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_OshiroClutter__Collapse_d__7, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS03_OshiroClutter__Collapse_d__7_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS03_OshiroClutter__Collapse_d__7_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_OshiroClutter__Collapse_d__7, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS03_OshiroClutter__Collapse_d__7_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS03_OshiroClutter__Collapse_d__7_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS03_OshiroClutter__Collapse_d__7_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS03_OshiroClutter__Collapse_d__7_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_OshiroClutter__Collapse_d__7, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS03_OshiroClutter__Collapse_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS03_OshiroClutter__Collapse_d__7, "Celeste.CS03_OshiroClutter+<Collapse>d__7", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS03_OshiroClutter__Collapse_d__7), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_OshiroClutter__Collapse_d__7, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_OshiroClutter__Collapse_d__7, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_OshiroClutter__Collapse_d__7, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_OshiroClutter__Collapse_d__7, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_OshiroClutter__Collapse_d__7, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS03_OshiroClutter

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS03_OshiroClutter.<Cutscene>d__6

extern /* public sealed */ void Celeste_CS03_OshiroClutter__Cutscene_d__6__ctor__System_Int32(Celeste_CS03_OshiroClutter__Cutscene_d__6* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS03_OshiroClutter__Cutscene_d__6_System_IDisposable_Dispose(Celeste_CS03_OshiroClutter__Cutscene_d__6* this__);
extern /* private sealed */ void Celeste_CS03_OshiroClutter__Cutscene_d__6___m__Finally1(Celeste_CS03_OshiroClutter__Cutscene_d__6* this__);
extern /* private sealed */ System_Object* Celeste_CS03_OshiroClutter__Cutscene_d__6_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_OshiroClutter__Cutscene_d__6* this__);
extern /* private sealed */ void Celeste_CS03_OshiroClutter__Cutscene_d__6_System_Collections_IEnumerator_Reset(Celeste_CS03_OshiroClutter__Cutscene_d__6* this__);
extern /* private sealed */ System_Object* Celeste_CS03_OshiroClutter__Cutscene_d__6_System_Collections_IEnumerator_get_Current(Celeste_CS03_OshiroClutter__Cutscene_d__6* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS03_OshiroClutter.<Cutscene>d__6

///////////////////////////////////////
// [3] Celeste.CS03_OshiroClutter.<Cutscene>d__6..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroClutter__Cutscene_d__6__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroClutter__Cutscene_d__6* stack0_0__;
} Celeste_CS03_OshiroClutter__Cutscene_d__6__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroClutter__Cutscene_d__6__ctor__System_Int32(Celeste_CS03_OshiroClutter__Cutscene_d__6* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroClutter__Cutscene_d__6__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS03_OshiroClutter.<Cutscene>d__6.System.IDisposable.Dispose()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_CS03_OshiroClutter__Cutscene_d__6_System_IDisposable_Dispose_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroClutter__Cutscene_d__6_System_IDisposable_Dispose_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroClutter__Cutscene_d__6* stack0_0__;
} Celeste_CS03_OshiroClutter__Cutscene_d__6_System_IDisposable_Dispose_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroClutter__Cutscene_d__6_System_IDisposable_Dispose(Celeste_CS03_OshiroClutter__Cutscene_d__6* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroClutter__Cutscene_d__6_System_IDisposable_Dispose_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->__1__state;
    local0__ = stack0_1__;
    stack0_1__ = local0__;
    stack1_0__ = -3;
    if (stack0_1__ == stack1_0__) goto IL_0010;
    stack0_1__ = local0__;
    stack1_0__ = 6;
    if (stack0_1__ != stack1_0__) goto IL_001a;
IL_0010:
    il2c_try(nest0, Celeste_CS03_OshiroClutter__Cutscene_d__6_System_IDisposable_Dispose_ExceptionFilter0__)
    {
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        frame__.stack0_0__ = this__;
        Celeste_CS03_OshiroClutter__Cutscene_d__6___m__Finally1(frame__.stack0_0__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_001a);
    }
    il2c_end_try(nest0);
IL_001a:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroClutter.<Cutscene>d__6.MoveNext()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_CS03_OshiroClutter__Cutscene_d__6_MoveNext_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroClutter__Cutscene_d__6_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroClutter* local2__;
    Celeste_ClutterDoor* door;
    Celeste_NPC03_Oshiro_Cluttter* nPC03_Oshiro_Cluttter;
    Celeste_CS03_OshiroClutter__Cutscene_d__6* stack0_0__;
    Celeste_CS03_OshiroClutter* stack0_2__;
    Celeste_Player* stack0_3__;
    Monocle_StateMachine* stack0_4__;
    Celeste_NPC03_Oshiro_Cluttter* stack0_5__;
    Monocle_Sprite* stack0_6__;
    Celeste_Level* stack0_8__;
    Celeste_Session* stack0_9__;
    Celeste_ClutterDoor* stack0_14__;
    Celeste_CS03_OshiroClutter* stack1_2__;
    Celeste_Level* stack1_3__;
    System_Collections_IEnumerator* stack1_4__;
    System_String* stack1_5__;
    System_Collections_Generic_List_ClutterDoor_* stack1_6__;
    Celeste_NPC03_Oshiro_Cluttter* stack1_8__;
    Celeste_SoundSource* stack1_9__;
    Celeste_CS03_OshiroClutter__Cutscene_d__6* stack1_10__;
    Celeste_Player* stack1_11__;
    Celeste_Session* stack1_14__;
    Celeste_ClutterDoor* stack1_15__;
    Monocle_Coroutine* stack1_16__;
    Celeste_CS03_OshiroClutter* stack2_0__;
    Celeste_NPC03_Oshiro_Cluttter* stack2_1__;
    System_String* stack2_4__;
    il2c_arraytype(System_Func_IEnumerator_)* stack2_6__;
    Celeste_Level* stack2_8__;
    il2c_arraytype(System_Func_IEnumerator_)* stack3_1__;
    Celeste_CS03_OshiroClutter* stack5_0__;
    System_Func_IEnumerator_* stack5_1__;
    Celeste_NPC03_Oshiro_Cluttter* stack5_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack1_7___type__;
    const System_Collections_Generic_List_ClutterDoor__Enumerator* stack1_7___value_ptr__;
} Celeste_CS03_OshiroClutter__Cutscene_d__6_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS03_OshiroClutter__Cutscene_d__6_MoveNext(Celeste_CS03_OshiroClutter__Cutscene_d__6* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile bool local0__ = false;
    volatile int32_t local1__ = 0;
    volatile float x = 0.0f;
    volatile Microsoft_Xna_Framework_Rectangle bounds;
    memset((void*)&bounds, 0x00, sizeof bounds);
    volatile System_Nullable_Int32_ local7__;
    memset((void*)&local7__, 0x00, sizeof local7__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Vector2* stack0_7__;
    System_Collections_Generic_List_ClutterDoor__Enumerator* stack0_10__;
    bool stack0_11__;
    float stack0_12__;
    Microsoft_Xna_Framework_Rectangle stack0_13__;
    int32_t stack1_0__;
    float stack1_1__;
    System_Collections_Generic_List_ClutterDoor__Enumerator stack1_7__;
    memset(&stack1_7__, 0, sizeof stack1_7__);
    Microsoft_Xna_Framework_Rectangle stack1_12__;
    Microsoft_Xna_Framework_Vector2 stack1_13__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    int32_t* stack2_3__;
    int32_t stack2_5__;
    float stack2_7__;
    Microsoft_Xna_Framework_Rectangle stack2_9__;
    Microsoft_Xna_Framework_Vector2* stack2_10__;
    float stack3_0__;
    Microsoft_Xna_Framework_Rectangle* stack3_2__;
    int32_t stack3_3__;
    untyped_ptr stack3_4__;
    float stack4_0__;
    int32_t stack4_1__;
    System_Nullable_Int32_* stack4_2__;
    System_Nullable_Int32_ stack4_3__;
    int32_t stack5_3__;
    intptr_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroClutter__Cutscene_d__6_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 33, 1, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_ClutterDoor__Enumerator), NULL };
    frame__.stack1_7___value_ptr__ = &stack1_7__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    il2c_try(nest0, Celeste_CS03_OshiroClutter__Cutscene_d__6_MoveNext_ExceptionFilter0__)
    {
        frame__.stack0_0__ = this__;
        stack0_1__ = frame__.stack0_0__->__1__state;
        local1__ = stack0_1__;
        frame__.stack0_0__ = this__;
        frame__.stack0_2__ = frame__.stack0_0__->__4__this;
        frame__.local2__ = frame__.stack0_2__;
        stack0_1__ = local1__;
        if ((uint32_t)stack0_1__ == 0u) goto IL_004b;
        if ((uint32_t)stack0_1__ == 1u) goto IL_00c3;
        if ((uint32_t)stack0_1__ == 2u) goto IL_0143;
        if ((uint32_t)stack0_1__ == 3u) goto IL_01b0;
        if ((uint32_t)stack0_1__ == 4u) goto IL_0222;
        if ((uint32_t)stack0_1__ == 5u) goto IL_024d;
        if ((uint32_t)stack0_1__ == 6u) goto IL_02cc;
        if ((uint32_t)stack0_1__ == 7u) goto IL_0343;
        if ((uint32_t)stack0_1__ == 8u) goto IL_0382;
        if ((uint32_t)stack0_1__ == 9u) goto IL_03ad;
        if ((uint32_t)stack0_1__ == 10u) goto IL_040d;
        if ((uint32_t)stack0_1__ == 11u) goto IL_044b;
        stack0_1__ = 0;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_004b:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_3__ = frame__.stack0_2__->player;
        frame__.stack0_4__ = frame__.stack0_3__->StateMachine;
        stack1_0__ = 11;
        Monocle_StateMachine_set_State__System_Int32(frame__.stack0_4__, stack1_0__);
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_3__ = frame__.stack0_2__->player;
        frame__.stack0_4__ = frame__.stack0_3__->StateMachine;
        stack1_0__ = 1;
        frame__.stack0_4__->Locked = (bool)stack1_0__;
        frame__.stack0_2__ = frame__.local2__;
        stack0_1__ = frame__.stack0_2__->index;
        stack1_0__ = 1;
        if (stack0_1__ == stack1_0__) goto IL_0087;
        frame__.stack0_2__ = frame__.local2__;
        stack0_1__ = frame__.stack0_2__->index;
        stack1_0__ = 2;
        if (stack0_1__ != stack1_0__) goto IL_008a;
    IL_0087:
        stack0_1__ = -1;
        goto IL_008b;
    IL_008a:
        stack0_1__ = 1;
    IL_008b:
        stack1_0__ = -1;
        if (stack0_1__ != stack1_0__) goto IL_00f2;
        frame__.stack0_0__ = this__;
        frame__.stack1_2__ = frame__.local2__;
        frame__.stack1_11__ = frame__.stack1_2__->player;
        frame__.stack2_0__ = frame__.local2__;
        frame__.stack2_1__ = frame__.stack2_0__->oshiro;
        stack2_7__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_1__);
        stack2_5__ = (int32_t)stack2_7__;
        stack3_3__ = 24;
        stack2_5__ = stack2_5__ - stack3_3__;
        stack3_3__ = 0;
        stack4_0__ = 1.0f;
        stack5_3__ = 0;
        frame__.stack1_4__ = Celeste_Player_DummyWalkToExact__System_Int32_System_Boolean_System_Single_System_Boolean(frame__.stack1_11__, stack2_5__, (bool)stack3_3__, stack4_0__, (bool)stack5_3__);
        frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_4__);
        frame__.stack0_0__ = this__;
        stack1_0__ = 1;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_00c3:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_3__ = frame__.stack0_2__->player;
        stack1_0__ = 1;
        frame__.stack0_3__->Facing = (Celeste_Facings)stack1_0__;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_5__ = frame__.stack0_2__->oshiro;
        frame__.stack0_6__ = frame__.stack0_5__->Sprite;
        stack0_7__ = &frame__.stack0_6__->Scale;
        stack1_1__ = -1.0f;
        stack0_7__->X = stack1_1__;
        goto IL_0170;
    IL_00f2:
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack1_2__ = frame__.local2__;
        frame__.stack1_8__ = frame__.stack1_2__->oshiro;
        frame__.stack1_4__ = Celeste_NPC03_Oshiro_Cluttter_PaceRight(frame__.stack1_8__);
        stack2_5__ = 1;
        frame__.stack1_16__ = il2c_get_uninitialized_object(Monocle_Coroutine);
        Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_16__, frame__.stack1_4__, (bool)stack2_5__);
        Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_16__);
        frame__.stack0_0__ = this__;
        frame__.stack1_2__ = frame__.local2__;
        frame__.stack1_11__ = frame__.stack1_2__->player;
        frame__.stack2_0__ = frame__.local2__;
        frame__.stack2_1__ = frame__.stack2_0__->oshiro;
        stack2_10__ = &frame__.stack2_1__->HomePosition;
        stack2_7__ = stack2_10__->X;
        stack2_5__ = (int32_t)stack2_7__;
        stack3_3__ = 24;
        stack2_5__ = stack2_5__ + stack3_3__;
        stack3_3__ = 0;
        stack4_0__ = 1.0f;
        stack5_3__ = 0;
        frame__.stack1_4__ = Celeste_Player_DummyWalkToExact__System_Int32_System_Boolean_System_Single_System_Boolean(frame__.stack1_11__, stack2_5__, (bool)stack3_3__, stack4_0__, (bool)stack5_3__);
        frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_4__);
        frame__.stack0_0__ = this__;
        stack1_0__ = 2;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_0143:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_3__ = frame__.stack0_2__->player;
        stack1_0__ = -1;
        frame__.stack0_3__->Facing = (Celeste_Facings)stack1_0__;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_5__ = frame__.stack0_2__->oshiro;
        frame__.stack0_6__ = frame__.stack0_5__->Sprite;
        stack0_7__ = &frame__.stack0_6__->Scale;
        stack1_1__ = 1.0f;
        stack0_7__->X = stack1_1__;
    IL_0170:
        frame__.stack0_2__ = frame__.local2__;
        stack0_1__ = frame__.stack0_2__->index;
        stack1_0__ = 3;
        if (stack0_1__ >= stack1_0__) goto IL_02f8;
        frame__.stack0_0__ = this__;
        frame__.stack1_2__ = frame__.local2__;
        frame__.stack1_3__ = frame__.stack1_2__->Level;
        frame__.stack2_0__ = frame__.local2__;
        frame__.stack2_1__ = frame__.stack2_0__->oshiro;
        stack2_2__ = Celeste_NPC03_Oshiro_Cluttter_get_ZoomPoint(frame__.stack2_1__);
        stack3_0__ = 2.0f;
        stack4_0__ = 0.5f;
        frame__.stack1_4__ = Celeste_Level_ZoomTo__Microsoft_Xna_Framework_Vector2_System_Single_System_Single(frame__.stack1_3__, stack2_2__, stack3_0__, stack4_0__);
        frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_4__);
        frame__.stack0_0__ = this__;
        stack1_0__ = 3;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_01b0:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_0__ = this__;
        frame__.stack1_5__ = Scan_string1447__;
        frame__.stack2_0__ = frame__.local2__;
        stack2_3__ = &frame__.stack2_0__->index;
        frame__.stack2_4__ = System_Int32_ToString(stack2_3__);
        frame__.stack1_5__ = System_String_Concat__System_String_System_String(frame__.stack1_5__, frame__.stack2_4__);
        stack2_5__ = 3;
        frame__.stack2_6__ = il2c_new_array(System_Func_IEnumerator_, stack2_5__);
        frame__.stack3_1__ = frame__.stack2_6__;
        stack4_1__ = 0;
        frame__.stack5_0__ = frame__.local2__;
        stack6_0__ = (intptr_t)Celeste_CS03_OshiroClutter_Collapse;
        frame__.stack5_1__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_0__, stack6_0__);
        il2c_array_item(frame__.stack3_1__, System_Func_IEnumerator_*, stack4_1__) = frame__.stack5_1__;
        frame__.stack3_1__ = frame__.stack2_6__;
        stack4_1__ = 1;
        frame__.stack5_0__ = frame__.local2__;
        frame__.stack5_2__ = frame__.stack5_0__->oshiro;
        stack6_0__ = (intptr_t)Celeste_NPC03_Oshiro_Cluttter_PaceLeft;
        frame__.stack5_1__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_2__, stack6_0__);
        il2c_array_item(frame__.stack3_1__, System_Func_IEnumerator_*, stack4_1__) = frame__.stack5_1__;
        frame__.stack3_1__ = frame__.stack2_6__;
        stack4_1__ = 2;
        frame__.stack5_0__ = frame__.local2__;
        frame__.stack5_2__ = frame__.stack5_0__->oshiro;
        stack6_0__ = (intptr_t)Celeste_NPC03_Oshiro_Cluttter_PaceRight;
        frame__.stack5_1__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_2__, stack6_0__);
        il2c_array_item(frame__.stack3_1__, System_Func_IEnumerator_*, stack4_1__) = frame__.stack5_1__;
        frame__.stack1_4__ = Celeste_Textbox_Say__System_String_System_Array__System_Func_IEnumerator_(frame__.stack1_5__, frame__.stack2_6__);
        frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_4__);
        frame__.stack0_0__ = this__;
        stack1_0__ = 4;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_0222:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_0__ = this__;
        frame__.stack1_2__ = frame__.local2__;
        frame__.stack1_3__ = frame__.stack1_2__->Level;
        stack2_7__ = 0.5f;
        frame__.stack1_4__ = Celeste_Level_ZoomBack__System_Single(frame__.stack1_3__, stack2_7__);
        frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_4__);
        frame__.stack0_0__ = this__;
        stack1_0__ = 5;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_024d:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_0__ = this__;
        frame__.stack0_8__ = frame__.stack0_0__->level;
        frame__.stack0_9__ = frame__.stack0_8__->Session;
        frame__.stack1_5__ = Scan_string1443__;
        stack2_5__ = 1;
        Celeste_Session_SetFlag__System_String_System_Boolean(frame__.stack0_9__, frame__.stack1_5__, (bool)stack2_5__);
        frame__.stack0_2__ = frame__.local2__;
        stack0_1__ = frame__.stack0_2__->index;
        if (stack0_1__ != 0) goto IL_0278;
        frame__.stack0_2__ = frame__.local2__;
        Celeste_CS03_OshiroClutter_SetMusic(frame__.stack0_2__);
    IL_0278:
        frame__.stack0_0__ = this__;
        frame__.stack1_2__ = frame__.local2__;
        frame__.stack1_6__ = frame__.stack1_2__->doors;
        stack1_7__ = System_Collections_Generic_List_ClutterDoor__GetEnumerator(frame__.stack1_6__);
        frame__.stack0_0__->__7__wrap1 = stack1_7__;
        frame__.stack0_0__ = this__;
        stack1_0__ = -3;
        frame__.stack0_0__->__1__state = stack1_0__;
        goto IL_02d4;
    IL_0293:
        frame__.stack0_0__ = this__;
        stack0_10__ = &frame__.stack0_0__->__7__wrap1;
        frame__.stack0_14__ = System_Collections_Generic_List_ClutterDoor__Enumerator_get_Current(stack0_10__);
        frame__.door = frame__.stack0_14__;
        frame__.stack0_14__ = frame__.door;
        frame__.stack1_10__ = this__;
        frame__.stack1_3__ = frame__.stack1_10__->level;
        frame__.stack1_14__ = frame__.stack1_3__->Session;
        stack0_11__ = Celeste_ClutterDoor_IsLocked__Celeste_Session(frame__.stack0_14__, frame__.stack1_14__);
        if (stack0_11__ != false) goto IL_02d4;
        frame__.stack0_0__ = this__;
        frame__.stack1_15__ = frame__.door;
        frame__.stack1_4__ = Celeste_ClutterDoor_UnlockRoutine(frame__.stack1_15__);
        frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_4__);
        frame__.stack0_0__ = this__;
        stack1_0__ = 6;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_02cc:
        frame__.stack0_0__ = this__;
        stack1_0__ = -3;
        frame__.stack0_0__->__1__state = stack1_0__;
    IL_02d4:
        frame__.stack0_0__ = this__;
        stack0_10__ = &frame__.stack0_0__->__7__wrap1;
        stack0_11__ = System_Collections_Generic_List_ClutterDoor__Enumerator_MoveNext(stack0_10__);
        if (stack0_11__ != false) goto IL_0293;
        frame__.stack0_0__ = this__;
        Celeste_CS03_OshiroClutter__Cutscene_d__6___m__Finally1(frame__.stack0_0__);
        frame__.stack0_0__ = this__;
        stack0_10__ = &frame__.stack0_0__->__7__wrap1;
        memset(stack0_10__, 0x00, sizeof(System_Collections_Generic_List_ClutterDoor__Enumerator));
        goto IL_0452;
    IL_02f8:
        frame__.stack0_0__ = this__;
        frame__.stack1_2__ = frame__.local2__;
        frame__.stack1_3__ = frame__.stack1_2__->Level;
        stack1_12__ = Celeste_Level_get_Bounds(frame__.stack1_3__);
        stack1_0__ = stack1_12__.X;
        stack1_1__ = (float)stack1_0__;
        frame__.stack2_0__ = frame__.local2__;
        frame__.stack2_8__ = frame__.stack2_0__->Level;
        stack2_9__ = Celeste_Level_get_Bounds(frame__.stack2_8__);
        stack2_5__ = stack2_9__.Y;
        stack2_7__ = (float)stack2_5__;
        memset(&stack1_13__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
        Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_13__, stack1_1__, stack2_7__);
        stack2_7__ = 0.5f;
        stack3_4__ = NULL;
        stack4_0__ = 0.0f;
        frame__.stack1_4__ = Celeste_CutsceneEntity_CameraTo__Microsoft_Xna_Framework_Vector2_System_Single_Monocle_Ease_Easer_System_Single(stack1_13__, stack2_7__, (Monocle_Ease_Easer*)stack3_4__, stack4_0__);
        frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_4__);
        frame__.stack0_0__ = this__;
        stack1_0__ = 7;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_0343:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_0__ = this__;
        frame__.stack1_2__ = frame__.local2__;
        frame__.stack1_3__ = frame__.stack1_2__->Level;
        stack2_7__ = 90.0f;
        stack3_0__ = 60.0f;
        memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
        Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_7__, stack3_0__);
        stack3_0__ = 2.0f;
        stack4_0__ = 0.5f;
        frame__.stack1_4__ = Celeste_Level_ZoomTo__Microsoft_Xna_Framework_Vector2_System_Single_System_Single(frame__.stack1_3__, stack2_2__, stack3_0__, stack4_0__);
        frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_4__);
        frame__.stack0_0__ = this__;
        stack1_0__ = 8;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_0382:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_0__ = this__;
        frame__.stack1_5__ = Scan_string1448__;
        frame__.stack2_6__ = System_Runtime_CompilerServices_MgrtArrayMethods_Empty_Func_IEnumerator__();
        frame__.stack1_4__ = Celeste_Textbox_Say__System_String_System_Array__System_Func_IEnumerator_(frame__.stack1_5__, frame__.stack2_6__);
        frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_4__);
        frame__.stack0_0__ = this__;
        stack1_0__ = 9;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_03ad:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_5__ = frame__.stack0_2__->oshiro;
        frame__.nPC03_Oshiro_Cluttter = frame__.stack0_5__;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_5__ = frame__.stack0_2__->oshiro;
        stack0_12__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_5__);
        x = stack0_12__;
        frame__.stack0_0__ = this__;
        frame__.stack0_8__ = frame__.stack0_0__->level;
        stack0_13__ = Celeste_Level_get_Bounds(frame__.stack0_8__);
        bounds = stack0_13__;
        frame__.stack0_0__ = this__;
        frame__.stack1_8__ = frame__.nPC03_Oshiro_Cluttter;
        stack2_7__ = x;
        stack3_2__ = &bounds;
        stack3_3__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack3_2__);
        stack4_1__ = 32;
        stack3_3__ = stack3_3__ - stack4_1__;
        stack3_0__ = (float)stack3_3__;
        memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
        Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_7__, stack3_0__);
        stack3_3__ = 0;
        stack4_2__ = &local7__;
        memset(stack4_2__, 0x00, sizeof(System_Nullable_Int32_));
        stack4_3__ = local7__;
        stack5_3__ = 0;
        frame__.stack1_4__ = Celeste_NPC_MoveTo__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Nullable_Int32__System_Boolean((Celeste_NPC*)frame__.stack1_8__, stack2_2__, (bool)stack3_3__, stack4_3__, (bool)stack5_3__);
        frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_4__);
        frame__.stack0_0__ = this__;
        stack1_0__ = 10;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_040d:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_5__ = frame__.stack0_2__->oshiro;
        frame__.stack1_5__ = Scan_string1449__;
        frame__.stack1_9__ = il2c_get_uninitialized_object(Celeste_SoundSource);
        Celeste_SoundSource__ctor__System_String(frame__.stack1_9__, frame__.stack1_5__);
        Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_5__, (Monocle_Component*)frame__.stack1_9__);
        frame__.stack0_0__ = this__;
        frame__.stack1_2__ = frame__.local2__;
        frame__.stack1_3__ = frame__.stack1_2__->Level;
        stack2_7__ = 0.5f;
        frame__.stack1_4__ = Celeste_Level_ZoomBack__System_Single(frame__.stack1_3__, stack2_7__);
        frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_4__);
        frame__.stack0_0__ = this__;
        stack1_0__ = 11;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_044b:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
    IL_0452:
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack1_10__ = this__;
        frame__.stack1_3__ = frame__.stack1_10__->level;
        stack2_5__ = 1;
        Celeste_CutsceneEntity_EndCutscene__Celeste_Level_System_Boolean((Celeste_CutsceneEntity*)frame__.stack0_2__, frame__.stack1_3__, (bool)stack2_5__);
        stack0_1__ = 0;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        frame__.stack0_0__ = this__;
        Celeste_CS03_OshiroClutter__Cutscene_d__6_System_IDisposable_Dispose(frame__.stack0_0__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_046a);
    }
    il2c_end_try(nest0);
IL_046a:
    stack0_11__ = local0__;
    il2c_return_unlink_with_value(&frame__, stack0_11__);
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroClutter.<Cutscene>d__6.<>m__Finally1()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroClutter__Cutscene_d__6___m__Finally1_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroClutter__Cutscene_d__6* stack0_0__;
} Celeste_CS03_OshiroClutter__Cutscene_d__6___m__Finally1_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroClutter__Cutscene_d__6___m__Finally1(Celeste_CS03_OshiroClutter__Cutscene_d__6* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_ClutterDoor__Enumerator* stack0_1__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroClutter__Cutscene_d__6___m__Finally1_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->__7__wrap1;
    System_Collections_Generic_List_ClutterDoor__Enumerator_Dispose(stack0_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroClutter.<Cutscene>d__6.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroClutter__Cutscene_d__6_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroClutter__Cutscene_d__6* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS03_OshiroClutter__Cutscene_d__6_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS03_OshiroClutter__Cutscene_d__6_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_OshiroClutter__Cutscene_d__6* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroClutter__Cutscene_d__6_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroClutter.<Cutscene>d__6.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroClutter__Cutscene_d__6_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS03_OshiroClutter__Cutscene_d__6_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_OshiroClutter__Cutscene_d__6_System_Collections_IEnumerator_Reset(Celeste_CS03_OshiroClutter__Cutscene_d__6* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroClutter__Cutscene_d__6_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS03_OshiroClutter.<Cutscene>d__6.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_OshiroClutter__Cutscene_d__6_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_OshiroClutter__Cutscene_d__6* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS03_OshiroClutter__Cutscene_d__6_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS03_OshiroClutter__Cutscene_d__6_System_Collections_IEnumerator_get_Current(Celeste_CS03_OshiroClutter__Cutscene_d__6* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_OshiroClutter__Cutscene_d__6_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS03_OshiroClutter__Cutscene_d__6_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_OshiroClutter__Cutscene_d__6, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS03_OshiroClutter__Cutscene_d__6_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS03_OshiroClutter__Cutscene_d__6_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_OshiroClutter__Cutscene_d__6, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS03_OshiroClutter__Cutscene_d__6_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS03_OshiroClutter__Cutscene_d__6_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS03_OshiroClutter__Cutscene_d__6_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS03_OshiroClutter__Cutscene_d__6_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_OshiroClutter__Cutscene_d__6, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS03_OshiroClutter__Cutscene_d__6_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS03_OshiroClutter__Cutscene_d__6, "Celeste.CS03_OshiroClutter+<Cutscene>d__6", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS03_OshiroClutter__Cutscene_d__6), System_Object, 4, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_OshiroClutter__Cutscene_d__6, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_OshiroClutter__Cutscene_d__6, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_OshiroClutter__Cutscene_d__6, level)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CS03_OshiroClutter__Cutscene_d__6, System_Collections_Generic_List_ClutterDoor__Enumerator, __7__wrap1)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_OshiroClutter__Cutscene_d__6, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_OshiroClutter__Cutscene_d__6, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_OshiroClutter__Cutscene_d__6, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
