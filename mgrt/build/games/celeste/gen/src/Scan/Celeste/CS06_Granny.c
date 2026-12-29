// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS06_Granny

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS06_Granny

extern /* private */ System_Collections_IEnumerator* Celeste_CS06_Granny_Cutscene__Celeste_Level(Celeste_CS06_Granny* this__, Celeste_Level* level);
extern /* private */ System_Collections_IEnumerator* Celeste_CS06_Granny_ZoomIn(Celeste_CS06_Granny* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS06_Granny_Laughs(Celeste_CS06_Granny* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS06_Granny_StopLaughing(Celeste_CS06_Granny* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS06_Granny_MaddyWalksLeft(Celeste_CS06_Granny* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS06_Granny_MaddyWalksRight(Celeste_CS06_Granny* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS06_Granny_WaitABit(Celeste_CS06_Granny* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS06_Granny_MaddyTurnsRight(Celeste_CS06_Granny* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_CS06_Granny_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_CS06_Granny_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* FlagPrefix;
} Celeste_CS06_Granny_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_CS06_Granny__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_CS06_Granny_TYPE_INITIALIZER_INFORMATION__, &Celeste_CS06_Granny_STATIC_FIELDS__, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

System_String** Celeste_CS06_Granny_FlagPrefix_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_CS06_Granny_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_CS06_Granny__TryIntialize__();
    }
    return &Celeste_CS06_Granny_STATIC_FIELDS__.FlagPrefix;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS06_Granny

///////////////////////////////////////
// [3] Celeste.CS06_Granny..ctor(Celeste.NPC06_Granny,Celeste.Player,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_Granny__ctor__Celeste_NPC06_Granny_Celeste_Player_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_Granny* stack0_0__;
    Celeste_NPC06_Granny* stack1_1__;
    Celeste_Player* stack1_2__;
} Celeste_CS06_Granny__ctor__Celeste_NPC06_Granny_Celeste_Player_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_Granny__ctor__Celeste_NPC06_Granny_Celeste_Player_System_Int32(Celeste_CS06_Granny* this__, Celeste_NPC06_Granny* granny, Celeste_Player* player, int32_t index)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_Granny__ctor__Celeste_NPC06_Granny_Celeste_Player_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    stack2_0__ = 0;
    Celeste_CutsceneEntity__ctor__System_Boolean_System_Boolean((Celeste_CutsceneEntity*)frame__.stack0_0__, (bool)stack1_0__, (bool)stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = granny;
    frame__.stack0_0__->granny = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = player;
    frame__.stack0_0__->player = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = index;
    frame__.stack0_0__->index = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS06_Granny.OnBegin(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_Granny_OnBegin__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_Granny* stack0_0__;
    Celeste_CS06_Granny* stack1_0__;
    System_Collections_IEnumerator* stack1_1__;
    Monocle_Coroutine* stack1_2__;
    Celeste_Level* stack2_0__;
} Celeste_CS06_Granny_OnBegin__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_Granny_OnBegin__Celeste_Level(Celeste_CS06_Granny* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_Granny_OnBegin__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack2_0__ = level;
    frame__.stack1_1__ = Celeste_CS06_Granny_Cutscene__Celeste_Level(frame__.stack1_0__, frame__.stack2_0__);
    stack2_1__ = 1;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_2__, frame__.stack1_1__, (bool)stack2_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS06_Granny.Cutscene(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_Granny_Cutscene__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_Granny__Cutscene_d__8* stack0_1__;
    Celeste_CS06_Granny__Cutscene_d__8* stack1_0__;
    Celeste_CS06_Granny* stack2_0__;
    Celeste_Level* stack2_1__;
} Celeste_CS06_Granny_Cutscene__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS06_Granny_Cutscene__Celeste_Level(Celeste_CS06_Granny* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_Granny_Cutscene__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS06_Granny__Cutscene_d__8);
    Celeste_CS06_Granny__Cutscene_d__8__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_1__ = level;
    frame__.stack1_0__->level = frame__.stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS06_Granny__Cutscene_d__8, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS06_Granny.ZoomIn()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_Granny_ZoomIn_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_Granny__ZoomIn_d__9* stack0_1__;
    Celeste_CS06_Granny__ZoomIn_d__9* stack1_0__;
    Celeste_CS06_Granny* stack2_0__;
} Celeste_CS06_Granny_ZoomIn_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS06_Granny_ZoomIn(Celeste_CS06_Granny* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_Granny_ZoomIn_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS06_Granny__ZoomIn_d__9);
    Celeste_CS06_Granny__ZoomIn_d__9__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS06_Granny__ZoomIn_d__9, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS06_Granny.Laughs()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_Granny_Laughs_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_Granny__Laughs_d__10* stack0_1__;
    Celeste_CS06_Granny__Laughs_d__10* stack1_0__;
    Celeste_CS06_Granny* stack2_0__;
} Celeste_CS06_Granny_Laughs_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS06_Granny_Laughs(Celeste_CS06_Granny* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_Granny_Laughs_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS06_Granny__Laughs_d__10);
    Celeste_CS06_Granny__Laughs_d__10__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS06_Granny__Laughs_d__10, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS06_Granny.StopLaughing()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_Granny_StopLaughing_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_Granny__StopLaughing_d__11* stack0_1__;
    Celeste_CS06_Granny__StopLaughing_d__11* stack1_0__;
    Celeste_CS06_Granny* stack2_0__;
} Celeste_CS06_Granny_StopLaughing_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS06_Granny_StopLaughing(Celeste_CS06_Granny* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_Granny_StopLaughing_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS06_Granny__StopLaughing_d__11);
    Celeste_CS06_Granny__StopLaughing_d__11__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS06_Granny__StopLaughing_d__11, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS06_Granny.MaddyWalksLeft()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_Granny_MaddyWalksLeft_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_Granny__MaddyWalksLeft_d__12* stack0_1__;
    Celeste_CS06_Granny__MaddyWalksLeft_d__12* stack1_0__;
    Celeste_CS06_Granny* stack2_0__;
} Celeste_CS06_Granny_MaddyWalksLeft_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS06_Granny_MaddyWalksLeft(Celeste_CS06_Granny* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_Granny_MaddyWalksLeft_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS06_Granny__MaddyWalksLeft_d__12);
    Celeste_CS06_Granny__MaddyWalksLeft_d__12__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS06_Granny__MaddyWalksLeft_d__12, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS06_Granny.MaddyWalksRight()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_Granny_MaddyWalksRight_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_Granny__MaddyWalksRight_d__13* stack0_1__;
    Celeste_CS06_Granny__MaddyWalksRight_d__13* stack1_0__;
    Celeste_CS06_Granny* stack2_0__;
} Celeste_CS06_Granny_MaddyWalksRight_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS06_Granny_MaddyWalksRight(Celeste_CS06_Granny* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_Granny_MaddyWalksRight_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS06_Granny__MaddyWalksRight_d__13);
    Celeste_CS06_Granny__MaddyWalksRight_d__13__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS06_Granny__MaddyWalksRight_d__13, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS06_Granny.WaitABit()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_Granny_WaitABit_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_Granny__WaitABit_d__14* stack0_1__;
} Celeste_CS06_Granny_WaitABit_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS06_Granny_WaitABit(Celeste_CS06_Granny* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_Granny_WaitABit_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS06_Granny__WaitABit_d__14);
    Celeste_CS06_Granny__WaitABit_d__14__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS06_Granny__WaitABit_d__14, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS06_Granny.MaddyTurnsRight()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_Granny_MaddyTurnsRight_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_Granny__MaddyTurnsRight_d__15* stack0_1__;
    Celeste_CS06_Granny__MaddyTurnsRight_d__15* stack1_0__;
    Celeste_CS06_Granny* stack2_0__;
} Celeste_CS06_Granny_MaddyTurnsRight_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS06_Granny_MaddyTurnsRight(Celeste_CS06_Granny* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_Granny_MaddyTurnsRight_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS06_Granny__MaddyTurnsRight_d__15);
    Celeste_CS06_Granny__MaddyTurnsRight_d__15__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS06_Granny__MaddyTurnsRight_d__15, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS06_Granny.OnEnd(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_Granny_OnEnd__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_Granny* stack0_0__;
    Celeste_Player* stack0_1__;
    Monocle_StateMachine* stack0_2__;
    Celeste_NPC06_Granny* stack0_3__;
    Monocle_Sprite* stack0_4__;
    Celeste_Level* stack0_5__;
    Celeste_Session* stack0_6__;
    System_String* stack1_1__;
    Celeste_CS06_Granny* stack2_1__;
    System_String* stack2_3__;
} Celeste_CS06_Granny_OnEnd__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_Granny_OnEnd__Celeste_Level(Celeste_CS06_Granny* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    int32_t stack2_0__;
    int32_t* stack2_2__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_Granny_OnEnd__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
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
    frame__.stack0_1__ = frame__.stack0_0__->player;
    stack1_0__ = 0;
    frame__.stack0_1__->ForceCameraUpdate = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->granny;
    frame__.stack0_4__ = frame__.stack0_3__->Sprite;
    frame__.stack1_1__ = Scan_string776__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_4__, frame__.stack1_1__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_5__ = level;
    frame__.stack0_6__ = frame__.stack0_5__->Session;
    frame__.stack1_1__ = Scan_string1598__;
    frame__.stack2_1__ = this__;
    stack2_2__ = &frame__.stack2_1__->index;
    frame__.stack2_3__ = System_Int32_ToString(stack2_2__);
    frame__.stack1_1__ = System_String_Concat__System_String_System_String(frame__.stack1_1__, frame__.stack2_3__);
    stack2_0__ = 1;
    Celeste_Session_SetFlag__System_String_System_Boolean(frame__.stack0_6__, frame__.stack1_1__, (bool)stack2_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_CS06_Granny_VTABLE_DECL__ Celeste_CS06_Granny_VTABLE__ = {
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
    (void (*)(void*, Celeste_Level*))Celeste_CS06_Granny_OnBegin__Celeste_Level,
    (void (*)(void*, Celeste_Level*))Celeste_CS06_Granny_OnEnd__Celeste_Level,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_CS06_Granny_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_Granny, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_CS06_Granny_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_Granny, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS06_Granny, "Celeste.CS06_Granny", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS06_Granny), Celeste_CutsceneEntity, 2, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_Granny, granny)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_Granny, player)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_Granny, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_Granny, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS06_Granny

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS06_Granny.<Cutscene>d__8

extern /* public sealed */ void Celeste_CS06_Granny__Cutscene_d__8__ctor__System_Int32(Celeste_CS06_Granny__Cutscene_d__8* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS06_Granny__Cutscene_d__8_System_IDisposable_Dispose(Celeste_CS06_Granny__Cutscene_d__8* this__);
extern /* private sealed */ System_Object* Celeste_CS06_Granny__Cutscene_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS06_Granny__Cutscene_d__8* this__);
extern /* private sealed */ void Celeste_CS06_Granny__Cutscene_d__8_System_Collections_IEnumerator_Reset(Celeste_CS06_Granny__Cutscene_d__8* this__);
extern /* private sealed */ System_Object* Celeste_CS06_Granny__Cutscene_d__8_System_Collections_IEnumerator_get_Current(Celeste_CS06_Granny__Cutscene_d__8* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS06_Granny.<Cutscene>d__8

///////////////////////////////////////
// [3] Celeste.CS06_Granny.<Cutscene>d__8..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_Granny__Cutscene_d__8__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_Granny__Cutscene_d__8* stack0_0__;
} Celeste_CS06_Granny__Cutscene_d__8__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_Granny__Cutscene_d__8__ctor__System_Int32(Celeste_CS06_Granny__Cutscene_d__8* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_Granny__Cutscene_d__8__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS06_Granny.<Cutscene>d__8.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS06_Granny__Cutscene_d__8_System_IDisposable_Dispose(Celeste_CS06_Granny__Cutscene_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS06_Granny.<Cutscene>d__8.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_Granny__Cutscene_d__8_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_Granny* local1__;
    Celeste_CS06_Granny__Cutscene_d__8* stack0_0__;
    Celeste_CS06_Granny* stack0_2__;
    Celeste_Player* stack0_3__;
    Monocle_StateMachine* stack0_4__;
    Celeste_CS06_Granny* stack1_1__;
    Celeste_Player* stack1_2__;
    System_Collections_IEnumerator* stack1_3__;
    System_String* stack1_5__;
    Celeste_Level* stack1_6__;
    Celeste_CS06_Granny__Cutscene_d__8* stack1_7__;
    Celeste_CS06_Granny* stack2_0__;
    Celeste_NPC06_Granny* stack2_1__;
    il2c_arraytype(System_Func_IEnumerator_)* stack2_4__;
    il2c_arraytype(System_Func_IEnumerator_)* stack3_2__;
    Celeste_CS06_Granny* stack5_1__;
    System_Func_IEnumerator_* stack5_2__;
} Celeste_CS06_Granny__Cutscene_d__8_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS06_Granny__Cutscene_d__8_MoveNext(Celeste_CS06_Granny__Cutscene_d__8* this__)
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
    float stack2_2__;
    int32_t stack2_3__;
    float stack3_0__;
    int32_t stack3_1__;
    float stack4_0__;
    int32_t stack4_1__;
    int32_t stack5_0__;
    intptr_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_Granny__Cutscene_d__8_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_003e;
    if ((uint32_t)stack0_1__ == 1u) goto IL_00b1;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0164;
    if ((uint32_t)stack0_1__ == 3u) goto IL_0191;
    if ((uint32_t)stack0_1__ == 4u) goto IL_01ca;
    if ((uint32_t)stack0_1__ == 5u) goto IL_01fb;
    if ((uint32_t)stack0_1__ == 6u) goto IL_0228;
    if ((uint32_t)stack0_1__ == 7u) goto IL_0261;
    if ((uint32_t)stack0_1__ == 8u) goto IL_0292;
    if ((uint32_t)stack0_1__ == 9u) goto IL_02b9;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_003e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    frame__.stack0_4__ = frame__.stack0_3__->StateMachine;
    stack1_0__ = 11;
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_4__, stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    frame__.stack0_4__ = frame__.stack0_3__->StateMachine;
    stack1_0__ = 1;
    frame__.stack0_4__->Locked = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_0__ = 1;
    frame__.stack0_3__->ForceCameraUpdate = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack0_1__ = frame__.stack0_2__->index;
    if (stack0_1__ != 0) goto IL_0170;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_1__->player;
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack2_1__ = frame__.stack2_0__->granny;
    stack2_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_1__);
    stack3_0__ = 40.0f;
    stack2_2__ = stack2_2__ - stack3_0__;
    stack3_1__ = 0;
    stack4_0__ = 1.0f;
    stack5_0__ = 0;
    frame__.stack1_3__ = Celeste_Player_DummyWalkTo__System_Single_System_Boolean_System_Single_System_Boolean(frame__.stack1_2__, stack2_2__, (bool)stack3_1__, stack4_0__, (bool)stack5_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00b1:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_1__->player;
    stack1_4__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_2__);
    frame__.stack0_2__->startX = stack1_4__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_0__ = 1;
    frame__.stack0_3__->Facing = (Celeste_Facings)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->firstLaugh = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = Scan_string1599__;
    stack2_3__ = 7;
    frame__.stack2_4__ = il2c_new_array(System_Func_IEnumerator_, stack2_3__);
    frame__.stack3_2__ = frame__.stack2_4__;
    stack4_1__ = 0;
    frame__.stack5_1__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_CS06_Granny_ZoomIn;
    frame__.stack5_2__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_1__, stack6_0__);
    il2c_array_item(frame__.stack3_2__, System_Func_IEnumerator_*, stack4_1__) = frame__.stack5_2__;
    frame__.stack3_2__ = frame__.stack2_4__;
    stack4_1__ = 1;
    frame__.stack5_1__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_CS06_Granny_Laughs;
    frame__.stack5_2__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_1__, stack6_0__);
    il2c_array_item(frame__.stack3_2__, System_Func_IEnumerator_*, stack4_1__) = frame__.stack5_2__;
    frame__.stack3_2__ = frame__.stack2_4__;
    stack4_1__ = 2;
    frame__.stack5_1__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_CS06_Granny_StopLaughing;
    frame__.stack5_2__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_1__, stack6_0__);
    il2c_array_item(frame__.stack3_2__, System_Func_IEnumerator_*, stack4_1__) = frame__.stack5_2__;
    frame__.stack3_2__ = frame__.stack2_4__;
    stack4_1__ = 3;
    frame__.stack5_1__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_CS06_Granny_MaddyWalksRight;
    frame__.stack5_2__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_1__, stack6_0__);
    il2c_array_item(frame__.stack3_2__, System_Func_IEnumerator_*, stack4_1__) = frame__.stack5_2__;
    frame__.stack3_2__ = frame__.stack2_4__;
    stack4_1__ = 4;
    frame__.stack5_1__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_CS06_Granny_MaddyWalksLeft;
    frame__.stack5_2__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_1__, stack6_0__);
    il2c_array_item(frame__.stack3_2__, System_Func_IEnumerator_*, stack4_1__) = frame__.stack5_2__;
    frame__.stack3_2__ = frame__.stack2_4__;
    stack4_1__ = 5;
    frame__.stack5_1__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_CS06_Granny_WaitABit;
    frame__.stack5_2__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_1__, stack6_0__);
    il2c_array_item(frame__.stack3_2__, System_Func_IEnumerator_*, stack4_1__) = frame__.stack5_2__;
    frame__.stack3_2__ = frame__.stack2_4__;
    stack4_1__ = 6;
    frame__.stack5_1__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_CS06_Granny_MaddyTurnsRight;
    frame__.stack5_2__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_1__, stack6_0__);
    il2c_array_item(frame__.stack3_2__, System_Func_IEnumerator_*, stack4_1__) = frame__.stack5_2__;
    frame__.stack1_3__ = Celeste_Textbox_Say__System_String_System_Array__System_Func_IEnumerator_(frame__.stack1_5__, frame__.stack2_4__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0164:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_0299;
IL_0170:
    frame__.stack0_2__ = frame__.local1__;
    stack0_1__ = frame__.stack0_2__->index;
    stack1_0__ = 1;
    if (stack0_1__ != stack1_0__) goto IL_0207;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_3__ = Celeste_CS06_Granny_ZoomIn(frame__.stack1_1__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0191:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_1__->player;
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack2_1__ = frame__.stack2_0__->granny;
    stack2_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_1__);
    stack3_0__ = 20.0f;
    stack2_2__ = stack2_2__ - stack3_0__;
    stack3_1__ = 0;
    stack4_0__ = 1.0f;
    stack5_0__ = 0;
    frame__.stack1_3__ = Celeste_Player_DummyWalkTo__System_Single_System_Boolean_System_Single_System_Boolean(frame__.stack1_2__, stack2_2__, (bool)stack3_1__, stack4_0__, (bool)stack5_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01ca:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_0__ = 1;
    frame__.stack0_3__->Facing = (Celeste_Facings)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = Scan_string1600__;
    frame__.stack2_4__ = System_Runtime_CompilerServices_MgrtArrayMethods_Empty_Func_IEnumerator__();
    frame__.stack1_3__ = Celeste_Textbox_Say__System_String_System_Array__System_Func_IEnumerator_(frame__.stack1_5__, frame__.stack2_4__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01fb:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_0299;
IL_0207:
    frame__.stack0_2__ = frame__.local1__;
    stack0_1__ = frame__.stack0_2__->index;
    stack1_0__ = 2;
    if (stack0_1__ != stack1_0__) goto IL_0299;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_3__ = Celeste_CS06_Granny_ZoomIn(frame__.stack1_1__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 6;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0228:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_1__->player;
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack2_1__ = frame__.stack2_0__->granny;
    stack2_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_1__);
    stack3_0__ = 20.0f;
    stack2_2__ = stack2_2__ - stack3_0__;
    stack3_1__ = 0;
    stack4_0__ = 1.0f;
    stack5_0__ = 0;
    frame__.stack1_3__ = Celeste_Player_DummyWalkTo__System_Single_System_Boolean_System_Single_System_Boolean(frame__.stack1_2__, stack2_2__, (bool)stack3_1__, stack4_0__, (bool)stack5_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 7;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0261:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_0__ = 1;
    frame__.stack0_3__->Facing = (Celeste_Facings)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = Scan_string1601__;
    frame__.stack2_4__ = System_Runtime_CompilerServices_MgrtArrayMethods_Empty_Func_IEnumerator__();
    frame__.stack1_3__ = Celeste_Textbox_Say__System_String_System_Array__System_Func_IEnumerator_(frame__.stack1_5__, frame__.stack2_4__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 8;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0292:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0299:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_6__ = frame__.stack1_1__->Level;
    stack2_2__ = 0.5f;
    frame__.stack1_3__ = Celeste_Level_ZoomBack__System_Single(frame__.stack1_6__, stack2_2__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 9;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_02b9:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_7__ = this__;
    frame__.stack1_6__ = frame__.stack1_7__->level;
    stack2_3__ = 1;
    Celeste_CutsceneEntity_EndCutscene__Celeste_Level_System_Boolean((Celeste_CutsceneEntity*)frame__.stack0_2__, frame__.stack1_6__, (bool)stack2_3__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS06_Granny.<Cutscene>d__8.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_Granny__Cutscene_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_Granny__Cutscene_d__8* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS06_Granny__Cutscene_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS06_Granny__Cutscene_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS06_Granny__Cutscene_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_Granny__Cutscene_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS06_Granny.<Cutscene>d__8.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_Granny__Cutscene_d__8_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS06_Granny__Cutscene_d__8_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_Granny__Cutscene_d__8_System_Collections_IEnumerator_Reset(Celeste_CS06_Granny__Cutscene_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_Granny__Cutscene_d__8_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS06_Granny.<Cutscene>d__8.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_Granny__Cutscene_d__8_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_Granny__Cutscene_d__8* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS06_Granny__Cutscene_d__8_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS06_Granny__Cutscene_d__8_System_Collections_IEnumerator_get_Current(Celeste_CS06_Granny__Cutscene_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_Granny__Cutscene_d__8_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS06_Granny__Cutscene_d__8_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_Granny__Cutscene_d__8, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS06_Granny__Cutscene_d__8_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS06_Granny__Cutscene_d__8_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_Granny__Cutscene_d__8, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS06_Granny__Cutscene_d__8_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS06_Granny__Cutscene_d__8_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS06_Granny__Cutscene_d__8_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS06_Granny__Cutscene_d__8_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_Granny__Cutscene_d__8, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS06_Granny__Cutscene_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS06_Granny__Cutscene_d__8, "Celeste.CS06_Granny+<Cutscene>d__8", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS06_Granny__Cutscene_d__8), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_Granny__Cutscene_d__8, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_Granny__Cutscene_d__8, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_Granny__Cutscene_d__8, level)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_Granny__Cutscene_d__8, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_Granny__Cutscene_d__8, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_Granny__Cutscene_d__8, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS06_Granny

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS06_Granny.<Laughs>d__10

extern /* public sealed */ void Celeste_CS06_Granny__Laughs_d__10__ctor__System_Int32(Celeste_CS06_Granny__Laughs_d__10* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS06_Granny__Laughs_d__10_System_IDisposable_Dispose(Celeste_CS06_Granny__Laughs_d__10* this__);
extern /* private sealed */ System_Object* Celeste_CS06_Granny__Laughs_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS06_Granny__Laughs_d__10* this__);
extern /* private sealed */ void Celeste_CS06_Granny__Laughs_d__10_System_Collections_IEnumerator_Reset(Celeste_CS06_Granny__Laughs_d__10* this__);
extern /* private sealed */ System_Object* Celeste_CS06_Granny__Laughs_d__10_System_Collections_IEnumerator_get_Current(Celeste_CS06_Granny__Laughs_d__10* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS06_Granny.<Laughs>d__10

///////////////////////////////////////
// [3] Celeste.CS06_Granny.<Laughs>d__10..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_Granny__Laughs_d__10__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_Granny__Laughs_d__10* stack0_0__;
} Celeste_CS06_Granny__Laughs_d__10__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_Granny__Laughs_d__10__ctor__System_Int32(Celeste_CS06_Granny__Laughs_d__10* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_Granny__Laughs_d__10__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS06_Granny.<Laughs>d__10.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS06_Granny__Laughs_d__10_System_IDisposable_Dispose(Celeste_CS06_Granny__Laughs_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS06_Granny.<Laughs>d__10.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_Granny__Laughs_d__10_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_Granny* local1__;
    Celeste_CS06_Granny__Laughs_d__10* stack0_0__;
    Celeste_CS06_Granny* stack0_2__;
    Celeste_NPC06_Granny* stack0_4__;
    Monocle_Sprite* stack0_5__;
    il2c_boxedtype(System_Single)* stack1_2__;
    System_String* stack1_3__;
    il2c_boxedtype(System_Single)* stack1_4__;
} Celeste_CS06_Granny__Laughs_d__10_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS06_Granny__Laughs_d__10_MoveNext(Celeste_CS06_Granny__Laughs_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_3__;
    int32_t stack1_0__;
    float stack1_1__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_Granny__Laughs_d__10_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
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
    if ((uint32_t)stack0_1__ == 1u) goto IL_0051;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0088;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0022:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack0_3__ = frame__.stack0_2__->firstLaugh;
    if (stack0_3__ == false) goto IL_0058;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->firstLaugh = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.5f;
    frame__.stack1_2__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0051:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0058:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->granny;
    frame__.stack0_5__ = frame__.stack0_4__->Sprite;
    frame__.stack1_3__ = Scan_string1153__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_5__, frame__.stack1_3__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 1.0f;
    frame__.stack1_4__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0088:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS06_Granny.<Laughs>d__10.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_Granny__Laughs_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_Granny__Laughs_d__10* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS06_Granny__Laughs_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS06_Granny__Laughs_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS06_Granny__Laughs_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_Granny__Laughs_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS06_Granny.<Laughs>d__10.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_Granny__Laughs_d__10_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS06_Granny__Laughs_d__10_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_Granny__Laughs_d__10_System_Collections_IEnumerator_Reset(Celeste_CS06_Granny__Laughs_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_Granny__Laughs_d__10_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS06_Granny.<Laughs>d__10.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_Granny__Laughs_d__10_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_Granny__Laughs_d__10* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS06_Granny__Laughs_d__10_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS06_Granny__Laughs_d__10_System_Collections_IEnumerator_get_Current(Celeste_CS06_Granny__Laughs_d__10* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_Granny__Laughs_d__10_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS06_Granny__Laughs_d__10_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_Granny__Laughs_d__10, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS06_Granny__Laughs_d__10_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS06_Granny__Laughs_d__10_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_Granny__Laughs_d__10, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS06_Granny__Laughs_d__10_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS06_Granny__Laughs_d__10_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS06_Granny__Laughs_d__10_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS06_Granny__Laughs_d__10_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_Granny__Laughs_d__10, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS06_Granny__Laughs_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS06_Granny__Laughs_d__10, "Celeste.CS06_Granny+<Laughs>d__10", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS06_Granny__Laughs_d__10), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_Granny__Laughs_d__10, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_Granny__Laughs_d__10, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_Granny__Laughs_d__10, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_Granny__Laughs_d__10, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_Granny__Laughs_d__10, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS06_Granny

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS06_Granny.<MaddyTurnsRight>d__15

extern /* public sealed */ void Celeste_CS06_Granny__MaddyTurnsRight_d__15__ctor__System_Int32(Celeste_CS06_Granny__MaddyTurnsRight_d__15* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS06_Granny__MaddyTurnsRight_d__15_System_IDisposable_Dispose(Celeste_CS06_Granny__MaddyTurnsRight_d__15* this__);
extern /* private sealed */ System_Object* Celeste_CS06_Granny__MaddyTurnsRight_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS06_Granny__MaddyTurnsRight_d__15* this__);
extern /* private sealed */ void Celeste_CS06_Granny__MaddyTurnsRight_d__15_System_Collections_IEnumerator_Reset(Celeste_CS06_Granny__MaddyTurnsRight_d__15* this__);
extern /* private sealed */ System_Object* Celeste_CS06_Granny__MaddyTurnsRight_d__15_System_Collections_IEnumerator_get_Current(Celeste_CS06_Granny__MaddyTurnsRight_d__15* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS06_Granny.<MaddyTurnsRight>d__15

///////////////////////////////////////
// [3] Celeste.CS06_Granny.<MaddyTurnsRight>d__15..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_Granny__MaddyTurnsRight_d__15__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_Granny__MaddyTurnsRight_d__15* stack0_0__;
} Celeste_CS06_Granny__MaddyTurnsRight_d__15__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_Granny__MaddyTurnsRight_d__15__ctor__System_Int32(Celeste_CS06_Granny__MaddyTurnsRight_d__15* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_Granny__MaddyTurnsRight_d__15__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS06_Granny.<MaddyTurnsRight>d__15.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS06_Granny__MaddyTurnsRight_d__15_System_IDisposable_Dispose(Celeste_CS06_Granny__MaddyTurnsRight_d__15* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS06_Granny.<MaddyTurnsRight>d__15.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_Granny__MaddyTurnsRight_d__15_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_Granny* local1__;
    Celeste_CS06_Granny__MaddyTurnsRight_d__15* stack0_0__;
    Celeste_CS06_Granny* stack0_2__;
    Celeste_Player* stack0_3__;
    il2c_boxedtype(System_Single)* stack1_2__;
    il2c_boxedtype(System_Single)* stack1_3__;
} Celeste_CS06_Granny__MaddyTurnsRight_d__15_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS06_Granny__MaddyTurnsRight_d__15_MoveNext(Celeste_CS06_Granny__MaddyTurnsRight_d__15* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    float stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_Granny__MaddyTurnsRight_d__15_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_0022;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0042;
    if ((uint32_t)stack0_1__ == 2u) goto IL_006e;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0022:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.1f;
    frame__.stack1_2__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0042:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_0__ = 1;
    frame__.stack0_3__->Facing = (Celeste_Facings)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.1f;
    frame__.stack1_3__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_006e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS06_Granny.<MaddyTurnsRight>d__15.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_Granny__MaddyTurnsRight_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_Granny__MaddyTurnsRight_d__15* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS06_Granny__MaddyTurnsRight_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS06_Granny__MaddyTurnsRight_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS06_Granny__MaddyTurnsRight_d__15* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_Granny__MaddyTurnsRight_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS06_Granny.<MaddyTurnsRight>d__15.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_Granny__MaddyTurnsRight_d__15_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS06_Granny__MaddyTurnsRight_d__15_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_Granny__MaddyTurnsRight_d__15_System_Collections_IEnumerator_Reset(Celeste_CS06_Granny__MaddyTurnsRight_d__15* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_Granny__MaddyTurnsRight_d__15_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS06_Granny.<MaddyTurnsRight>d__15.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_Granny__MaddyTurnsRight_d__15_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_Granny__MaddyTurnsRight_d__15* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS06_Granny__MaddyTurnsRight_d__15_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS06_Granny__MaddyTurnsRight_d__15_System_Collections_IEnumerator_get_Current(Celeste_CS06_Granny__MaddyTurnsRight_d__15* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_Granny__MaddyTurnsRight_d__15_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS06_Granny__MaddyTurnsRight_d__15_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_Granny__MaddyTurnsRight_d__15, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS06_Granny__MaddyTurnsRight_d__15_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS06_Granny__MaddyTurnsRight_d__15_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_Granny__MaddyTurnsRight_d__15, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS06_Granny__MaddyTurnsRight_d__15_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS06_Granny__MaddyTurnsRight_d__15_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS06_Granny__MaddyTurnsRight_d__15_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS06_Granny__MaddyTurnsRight_d__15_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_Granny__MaddyTurnsRight_d__15, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS06_Granny__MaddyTurnsRight_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS06_Granny__MaddyTurnsRight_d__15, "Celeste.CS06_Granny+<MaddyTurnsRight>d__15", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS06_Granny__MaddyTurnsRight_d__15), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_Granny__MaddyTurnsRight_d__15, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_Granny__MaddyTurnsRight_d__15, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_Granny__MaddyTurnsRight_d__15, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_Granny__MaddyTurnsRight_d__15, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_Granny__MaddyTurnsRight_d__15, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS06_Granny

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS06_Granny.<MaddyWalksLeft>d__12

extern /* public sealed */ void Celeste_CS06_Granny__MaddyWalksLeft_d__12__ctor__System_Int32(Celeste_CS06_Granny__MaddyWalksLeft_d__12* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS06_Granny__MaddyWalksLeft_d__12_System_IDisposable_Dispose(Celeste_CS06_Granny__MaddyWalksLeft_d__12* this__);
extern /* private sealed */ System_Object* Celeste_CS06_Granny__MaddyWalksLeft_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS06_Granny__MaddyWalksLeft_d__12* this__);
extern /* private sealed */ void Celeste_CS06_Granny__MaddyWalksLeft_d__12_System_Collections_IEnumerator_Reset(Celeste_CS06_Granny__MaddyWalksLeft_d__12* this__);
extern /* private sealed */ System_Object* Celeste_CS06_Granny__MaddyWalksLeft_d__12_System_Collections_IEnumerator_get_Current(Celeste_CS06_Granny__MaddyWalksLeft_d__12* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS06_Granny.<MaddyWalksLeft>d__12

///////////////////////////////////////
// [3] Celeste.CS06_Granny.<MaddyWalksLeft>d__12..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_Granny__MaddyWalksLeft_d__12__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_Granny__MaddyWalksLeft_d__12* stack0_0__;
} Celeste_CS06_Granny__MaddyWalksLeft_d__12__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_Granny__MaddyWalksLeft_d__12__ctor__System_Int32(Celeste_CS06_Granny__MaddyWalksLeft_d__12* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_Granny__MaddyWalksLeft_d__12__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS06_Granny.<MaddyWalksLeft>d__12.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS06_Granny__MaddyWalksLeft_d__12_System_IDisposable_Dispose(Celeste_CS06_Granny__MaddyWalksLeft_d__12* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS06_Granny.<MaddyWalksLeft>d__12.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_Granny__MaddyWalksLeft_d__12_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_Granny* local1__;
    Celeste_CS06_Granny__MaddyWalksLeft_d__12* stack0_0__;
    Celeste_CS06_Granny* stack0_2__;
    Celeste_Player* stack0_3__;
    il2c_boxedtype(System_Single)* stack1_2__;
    Celeste_CS06_Granny* stack1_3__;
    Celeste_Player* stack1_4__;
    System_Collections_IEnumerator* stack1_5__;
    il2c_boxedtype(System_Single)* stack1_6__;
    Celeste_CS06_Granny* stack2_0__;
    Celeste_Player* stack2_1__;
} Celeste_CS06_Granny__MaddyWalksLeft_d__12_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS06_Granny__MaddyWalksLeft_d__12_MoveNext(Celeste_CS06_Granny__MaddyWalksLeft_d__12* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    float stack1_1__;
    float stack2_2__;
    int32_t stack2_3__;
    int32_t stack3_0__;
    float stack4_0__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_Granny__MaddyWalksLeft_d__12_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_0026;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0046;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0088;
    if ((uint32_t)stack0_1__ == 3u) goto IL_00a8;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0026:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.1f;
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
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_0__ = -1;
    frame__.stack0_3__->Facing = (Celeste_Facings)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_4__ = frame__.stack1_3__->player;
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack2_1__ = frame__.stack2_0__->player;
    stack2_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_1__);
    stack2_3__ = (int32_t)stack2_2__;
    stack3_0__ = 8;
    stack2_3__ = stack2_3__ - stack3_0__;
    stack3_0__ = 0;
    stack4_0__ = 1.0f;
    stack5_0__ = 0;
    frame__.stack1_5__ = Celeste_Player_DummyWalkToExact__System_Int32_System_Boolean_System_Single_System_Boolean(frame__.stack1_4__, stack2_3__, (bool)stack3_0__, stack4_0__, (bool)stack5_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0088:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.1f;
    frame__.stack1_6__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00a8:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS06_Granny.<MaddyWalksLeft>d__12.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_Granny__MaddyWalksLeft_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_Granny__MaddyWalksLeft_d__12* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS06_Granny__MaddyWalksLeft_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS06_Granny__MaddyWalksLeft_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS06_Granny__MaddyWalksLeft_d__12* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_Granny__MaddyWalksLeft_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS06_Granny.<MaddyWalksLeft>d__12.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_Granny__MaddyWalksLeft_d__12_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS06_Granny__MaddyWalksLeft_d__12_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_Granny__MaddyWalksLeft_d__12_System_Collections_IEnumerator_Reset(Celeste_CS06_Granny__MaddyWalksLeft_d__12* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_Granny__MaddyWalksLeft_d__12_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS06_Granny.<MaddyWalksLeft>d__12.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_Granny__MaddyWalksLeft_d__12_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_Granny__MaddyWalksLeft_d__12* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS06_Granny__MaddyWalksLeft_d__12_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS06_Granny__MaddyWalksLeft_d__12_System_Collections_IEnumerator_get_Current(Celeste_CS06_Granny__MaddyWalksLeft_d__12* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_Granny__MaddyWalksLeft_d__12_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS06_Granny__MaddyWalksLeft_d__12_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_Granny__MaddyWalksLeft_d__12, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS06_Granny__MaddyWalksLeft_d__12_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS06_Granny__MaddyWalksLeft_d__12_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_Granny__MaddyWalksLeft_d__12, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS06_Granny__MaddyWalksLeft_d__12_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS06_Granny__MaddyWalksLeft_d__12_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS06_Granny__MaddyWalksLeft_d__12_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS06_Granny__MaddyWalksLeft_d__12_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_Granny__MaddyWalksLeft_d__12, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS06_Granny__MaddyWalksLeft_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS06_Granny__MaddyWalksLeft_d__12, "Celeste.CS06_Granny+<MaddyWalksLeft>d__12", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS06_Granny__MaddyWalksLeft_d__12), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_Granny__MaddyWalksLeft_d__12, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_Granny__MaddyWalksLeft_d__12, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_Granny__MaddyWalksLeft_d__12, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_Granny__MaddyWalksLeft_d__12, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_Granny__MaddyWalksLeft_d__12, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS06_Granny

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS06_Granny.<MaddyWalksRight>d__13

extern /* public sealed */ void Celeste_CS06_Granny__MaddyWalksRight_d__13__ctor__System_Int32(Celeste_CS06_Granny__MaddyWalksRight_d__13* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS06_Granny__MaddyWalksRight_d__13_System_IDisposable_Dispose(Celeste_CS06_Granny__MaddyWalksRight_d__13* this__);
extern /* private sealed */ System_Object* Celeste_CS06_Granny__MaddyWalksRight_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS06_Granny__MaddyWalksRight_d__13* this__);
extern /* private sealed */ void Celeste_CS06_Granny__MaddyWalksRight_d__13_System_Collections_IEnumerator_Reset(Celeste_CS06_Granny__MaddyWalksRight_d__13* this__);
extern /* private sealed */ System_Object* Celeste_CS06_Granny__MaddyWalksRight_d__13_System_Collections_IEnumerator_get_Current(Celeste_CS06_Granny__MaddyWalksRight_d__13* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS06_Granny.<MaddyWalksRight>d__13

///////////////////////////////////////
// [3] Celeste.CS06_Granny.<MaddyWalksRight>d__13..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_Granny__MaddyWalksRight_d__13__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_Granny__MaddyWalksRight_d__13* stack0_0__;
} Celeste_CS06_Granny__MaddyWalksRight_d__13__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_Granny__MaddyWalksRight_d__13__ctor__System_Int32(Celeste_CS06_Granny__MaddyWalksRight_d__13* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_Granny__MaddyWalksRight_d__13__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS06_Granny.<MaddyWalksRight>d__13.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS06_Granny__MaddyWalksRight_d__13_System_IDisposable_Dispose(Celeste_CS06_Granny__MaddyWalksRight_d__13* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS06_Granny.<MaddyWalksRight>d__13.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_Granny__MaddyWalksRight_d__13_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_Granny* local1__;
    Celeste_CS06_Granny__MaddyWalksRight_d__13* stack0_0__;
    Celeste_CS06_Granny* stack0_2__;
    Celeste_Player* stack0_3__;
    il2c_boxedtype(System_Single)* stack1_2__;
    Celeste_CS06_Granny* stack1_3__;
    Celeste_Player* stack1_4__;
    System_Collections_IEnumerator* stack1_5__;
    il2c_boxedtype(System_Single)* stack1_6__;
    Celeste_CS06_Granny* stack2_0__;
    Celeste_Player* stack2_1__;
} Celeste_CS06_Granny__MaddyWalksRight_d__13_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS06_Granny__MaddyWalksRight_d__13_MoveNext(Celeste_CS06_Granny__MaddyWalksRight_d__13* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    float stack1_1__;
    float stack2_2__;
    int32_t stack2_3__;
    int32_t stack3_0__;
    float stack4_0__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_Granny__MaddyWalksRight_d__13_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_0026;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0046;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0088;
    if ((uint32_t)stack0_1__ == 3u) goto IL_00a8;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0026:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.1f;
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
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_0__ = 1;
    frame__.stack0_3__->Facing = (Celeste_Facings)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_4__ = frame__.stack1_3__->player;
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack2_1__ = frame__.stack2_0__->player;
    stack2_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_1__);
    stack2_3__ = (int32_t)stack2_2__;
    stack3_0__ = 8;
    stack2_3__ = stack2_3__ + stack3_0__;
    stack3_0__ = 0;
    stack4_0__ = 1.0f;
    stack5_0__ = 0;
    frame__.stack1_5__ = Celeste_Player_DummyWalkToExact__System_Int32_System_Boolean_System_Single_System_Boolean(frame__.stack1_4__, stack2_3__, (bool)stack3_0__, stack4_0__, (bool)stack5_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0088:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.1f;
    frame__.stack1_6__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00a8:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS06_Granny.<MaddyWalksRight>d__13.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_Granny__MaddyWalksRight_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_Granny__MaddyWalksRight_d__13* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS06_Granny__MaddyWalksRight_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS06_Granny__MaddyWalksRight_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS06_Granny__MaddyWalksRight_d__13* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_Granny__MaddyWalksRight_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS06_Granny.<MaddyWalksRight>d__13.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_Granny__MaddyWalksRight_d__13_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS06_Granny__MaddyWalksRight_d__13_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_Granny__MaddyWalksRight_d__13_System_Collections_IEnumerator_Reset(Celeste_CS06_Granny__MaddyWalksRight_d__13* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_Granny__MaddyWalksRight_d__13_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS06_Granny.<MaddyWalksRight>d__13.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_Granny__MaddyWalksRight_d__13_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_Granny__MaddyWalksRight_d__13* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS06_Granny__MaddyWalksRight_d__13_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS06_Granny__MaddyWalksRight_d__13_System_Collections_IEnumerator_get_Current(Celeste_CS06_Granny__MaddyWalksRight_d__13* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_Granny__MaddyWalksRight_d__13_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS06_Granny__MaddyWalksRight_d__13_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_Granny__MaddyWalksRight_d__13, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS06_Granny__MaddyWalksRight_d__13_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS06_Granny__MaddyWalksRight_d__13_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_Granny__MaddyWalksRight_d__13, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS06_Granny__MaddyWalksRight_d__13_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS06_Granny__MaddyWalksRight_d__13_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS06_Granny__MaddyWalksRight_d__13_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS06_Granny__MaddyWalksRight_d__13_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_Granny__MaddyWalksRight_d__13, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS06_Granny__MaddyWalksRight_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS06_Granny__MaddyWalksRight_d__13, "Celeste.CS06_Granny+<MaddyWalksRight>d__13", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS06_Granny__MaddyWalksRight_d__13), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_Granny__MaddyWalksRight_d__13, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_Granny__MaddyWalksRight_d__13, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_Granny__MaddyWalksRight_d__13, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_Granny__MaddyWalksRight_d__13, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_Granny__MaddyWalksRight_d__13, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS06_Granny

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS06_Granny.<StopLaughing>d__11

extern /* public sealed */ void Celeste_CS06_Granny__StopLaughing_d__11__ctor__System_Int32(Celeste_CS06_Granny__StopLaughing_d__11* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS06_Granny__StopLaughing_d__11_System_IDisposable_Dispose(Celeste_CS06_Granny__StopLaughing_d__11* this__);
extern /* private sealed */ System_Object* Celeste_CS06_Granny__StopLaughing_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS06_Granny__StopLaughing_d__11* this__);
extern /* private sealed */ void Celeste_CS06_Granny__StopLaughing_d__11_System_Collections_IEnumerator_Reset(Celeste_CS06_Granny__StopLaughing_d__11* this__);
extern /* private sealed */ System_Object* Celeste_CS06_Granny__StopLaughing_d__11_System_Collections_IEnumerator_get_Current(Celeste_CS06_Granny__StopLaughing_d__11* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS06_Granny.<StopLaughing>d__11

///////////////////////////////////////
// [3] Celeste.CS06_Granny.<StopLaughing>d__11..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_Granny__StopLaughing_d__11__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_Granny__StopLaughing_d__11* stack0_0__;
} Celeste_CS06_Granny__StopLaughing_d__11__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_Granny__StopLaughing_d__11__ctor__System_Int32(Celeste_CS06_Granny__StopLaughing_d__11* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_Granny__StopLaughing_d__11__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS06_Granny.<StopLaughing>d__11.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS06_Granny__StopLaughing_d__11_System_IDisposable_Dispose(Celeste_CS06_Granny__StopLaughing_d__11* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS06_Granny.<StopLaughing>d__11.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_Granny__StopLaughing_d__11_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_Granny* local1__;
    Celeste_CS06_Granny__StopLaughing_d__11* stack0_0__;
    Celeste_CS06_Granny* stack0_2__;
    Celeste_NPC06_Granny* stack0_3__;
    Monocle_Sprite* stack0_4__;
    System_String* stack1_1__;
    il2c_boxedtype(System_Single)* stack1_3__;
} Celeste_CS06_Granny__StopLaughing_d__11_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS06_Granny__StopLaughing_d__11_MoveNext(Celeste_CS06_Granny__StopLaughing_d__11* this__)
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

    Celeste_CS06_Granny__StopLaughing_d__11_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if (stack0_1__ == stack1_0__) goto IL_004e;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0017:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->granny;
    frame__.stack0_4__ = frame__.stack0_3__->Sprite;
    frame__.stack1_1__ = Scan_string776__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_4__, frame__.stack1_1__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.25f;
    frame__.stack1_3__ = il2c_box(&stack1_2__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_004e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS06_Granny.<StopLaughing>d__11.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_Granny__StopLaughing_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_Granny__StopLaughing_d__11* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS06_Granny__StopLaughing_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS06_Granny__StopLaughing_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS06_Granny__StopLaughing_d__11* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_Granny__StopLaughing_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS06_Granny.<StopLaughing>d__11.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_Granny__StopLaughing_d__11_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS06_Granny__StopLaughing_d__11_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_Granny__StopLaughing_d__11_System_Collections_IEnumerator_Reset(Celeste_CS06_Granny__StopLaughing_d__11* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_Granny__StopLaughing_d__11_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS06_Granny.<StopLaughing>d__11.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_Granny__StopLaughing_d__11_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_Granny__StopLaughing_d__11* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS06_Granny__StopLaughing_d__11_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS06_Granny__StopLaughing_d__11_System_Collections_IEnumerator_get_Current(Celeste_CS06_Granny__StopLaughing_d__11* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_Granny__StopLaughing_d__11_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS06_Granny__StopLaughing_d__11_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_Granny__StopLaughing_d__11, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS06_Granny__StopLaughing_d__11_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS06_Granny__StopLaughing_d__11_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_Granny__StopLaughing_d__11, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS06_Granny__StopLaughing_d__11_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS06_Granny__StopLaughing_d__11_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS06_Granny__StopLaughing_d__11_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS06_Granny__StopLaughing_d__11_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_Granny__StopLaughing_d__11, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS06_Granny__StopLaughing_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS06_Granny__StopLaughing_d__11, "Celeste.CS06_Granny+<StopLaughing>d__11", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS06_Granny__StopLaughing_d__11), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_Granny__StopLaughing_d__11, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_Granny__StopLaughing_d__11, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_Granny__StopLaughing_d__11, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_Granny__StopLaughing_d__11, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_Granny__StopLaughing_d__11, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS06_Granny

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS06_Granny.<WaitABit>d__14

extern /* public sealed */ void Celeste_CS06_Granny__WaitABit_d__14__ctor__System_Int32(Celeste_CS06_Granny__WaitABit_d__14* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS06_Granny__WaitABit_d__14_System_IDisposable_Dispose(Celeste_CS06_Granny__WaitABit_d__14* this__);
extern /* private sealed */ System_Object* Celeste_CS06_Granny__WaitABit_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS06_Granny__WaitABit_d__14* this__);
extern /* private sealed */ void Celeste_CS06_Granny__WaitABit_d__14_System_Collections_IEnumerator_Reset(Celeste_CS06_Granny__WaitABit_d__14* this__);
extern /* private sealed */ System_Object* Celeste_CS06_Granny__WaitABit_d__14_System_Collections_IEnumerator_get_Current(Celeste_CS06_Granny__WaitABit_d__14* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS06_Granny.<WaitABit>d__14

///////////////////////////////////////
// [3] Celeste.CS06_Granny.<WaitABit>d__14..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_Granny__WaitABit_d__14__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_Granny__WaitABit_d__14* stack0_0__;
} Celeste_CS06_Granny__WaitABit_d__14__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_Granny__WaitABit_d__14__ctor__System_Int32(Celeste_CS06_Granny__WaitABit_d__14* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_Granny__WaitABit_d__14__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS06_Granny.<WaitABit>d__14.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS06_Granny__WaitABit_d__14_System_IDisposable_Dispose(Celeste_CS06_Granny__WaitABit_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS06_Granny.<WaitABit>d__14.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_Granny__WaitABit_d__14_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_Granny__WaitABit_d__14* stack0_0__;
    il2c_boxedtype(System_Single)* stack1_2__;
} Celeste_CS06_Granny__WaitABit_d__14_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS06_Granny__WaitABit_d__14_MoveNext(Celeste_CS06_Granny__WaitABit_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    float stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_Granny__WaitABit_d__14_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->__1__state;
    local0__ = stack0_1__;
    stack0_1__ = local0__;
    if (stack0_1__ == 0) goto IL_0010;
    stack0_1__ = local0__;
    stack1_0__ = 1;
    if (stack0_1__ == stack1_0__) goto IL_0030;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0010:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.8f;
    frame__.stack1_2__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0030:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS06_Granny.<WaitABit>d__14.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_Granny__WaitABit_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_Granny__WaitABit_d__14* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS06_Granny__WaitABit_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS06_Granny__WaitABit_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS06_Granny__WaitABit_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_Granny__WaitABit_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS06_Granny.<WaitABit>d__14.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_Granny__WaitABit_d__14_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS06_Granny__WaitABit_d__14_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_Granny__WaitABit_d__14_System_Collections_IEnumerator_Reset(Celeste_CS06_Granny__WaitABit_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_Granny__WaitABit_d__14_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS06_Granny.<WaitABit>d__14.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_Granny__WaitABit_d__14_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_Granny__WaitABit_d__14* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS06_Granny__WaitABit_d__14_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS06_Granny__WaitABit_d__14_System_Collections_IEnumerator_get_Current(Celeste_CS06_Granny__WaitABit_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_Granny__WaitABit_d__14_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS06_Granny__WaitABit_d__14_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_Granny__WaitABit_d__14, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS06_Granny__WaitABit_d__14_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS06_Granny__WaitABit_d__14_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_Granny__WaitABit_d__14, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS06_Granny__WaitABit_d__14_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS06_Granny__WaitABit_d__14_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS06_Granny__WaitABit_d__14_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS06_Granny__WaitABit_d__14_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_Granny__WaitABit_d__14, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS06_Granny__WaitABit_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS06_Granny__WaitABit_d__14, "Celeste.CS06_Granny+<WaitABit>d__14", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS06_Granny__WaitABit_d__14), System_Object, 1, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_Granny__WaitABit_d__14, __2__current)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_Granny__WaitABit_d__14, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_Granny__WaitABit_d__14, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_Granny__WaitABit_d__14, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS06_Granny

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS06_Granny.<ZoomIn>d__9

extern /* public sealed */ void Celeste_CS06_Granny__ZoomIn_d__9__ctor__System_Int32(Celeste_CS06_Granny__ZoomIn_d__9* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS06_Granny__ZoomIn_d__9_System_IDisposable_Dispose(Celeste_CS06_Granny__ZoomIn_d__9* this__);
extern /* private sealed */ System_Object* Celeste_CS06_Granny__ZoomIn_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS06_Granny__ZoomIn_d__9* this__);
extern /* private sealed */ void Celeste_CS06_Granny__ZoomIn_d__9_System_Collections_IEnumerator_Reset(Celeste_CS06_Granny__ZoomIn_d__9* this__);
extern /* private sealed */ System_Object* Celeste_CS06_Granny__ZoomIn_d__9_System_Collections_IEnumerator_get_Current(Celeste_CS06_Granny__ZoomIn_d__9* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS06_Granny.<ZoomIn>d__9

///////////////////////////////////////
// [3] Celeste.CS06_Granny.<ZoomIn>d__9..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_Granny__ZoomIn_d__9__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_Granny__ZoomIn_d__9* stack0_0__;
} Celeste_CS06_Granny__ZoomIn_d__9__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_Granny__ZoomIn_d__9__ctor__System_Int32(Celeste_CS06_Granny__ZoomIn_d__9* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_Granny__ZoomIn_d__9__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS06_Granny.<ZoomIn>d__9.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS06_Granny__ZoomIn_d__9_System_IDisposable_Dispose(Celeste_CS06_Granny__ZoomIn_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS06_Granny.<ZoomIn>d__9.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_Granny__ZoomIn_d__9_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_Granny* local1__;
    Celeste_CS06_Granny__ZoomIn_d__9* stack0_0__;
    Celeste_CS06_Granny* stack0_2__;
    Celeste_NPC06_Granny* stack0_3__;
    Celeste_CS06_Granny* stack1_1__;
    Celeste_Player* stack1_2__;
    Celeste_Level* stack1_4__;
    Monocle_Camera* stack1_5__;
    System_Collections_IEnumerator* stack1_7__;
} Celeste_CS06_Granny__ZoomIn_d__9_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS06_Granny__ZoomIn_d__9_MoveNext(Celeste_CS06_Granny__ZoomIn_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    Microsoft_Xna_Framework_Vector2 screenSpaceFocusPoint;
    memset(&screenSpaceFocusPoint, 0x00, sizeof screenSpaceFocusPoint);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack0_4__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    float stack1_6__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_Granny__ZoomIn_d__9_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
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
    frame__.stack0_3__ = frame__.stack0_2__->granny;
    stack0_4__ = frame__.stack0_3__->Position;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_1__->player;
    stack1_3__ = frame__.stack1_2__->Position;
    stack2_0__ = 0.5f;
    stack0_4__ = Microsoft_Xna_Framework_Vector2_Lerp__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack0_4__, stack1_3__, stack2_0__);
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_4__ = frame__.stack1_1__->Level;
    frame__.stack1_5__ = frame__.stack1_4__->Camera;
    stack1_3__ = Monocle_Camera_get_Position(frame__.stack1_5__);
    stack0_4__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_4__, stack1_3__);
    stack1_6__ = 0.0f;
    stack2_0__ = -20.0f;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_3__, stack1_6__, stack2_0__);
    stack0_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_4__, stack1_3__);
    screenSpaceFocusPoint = stack0_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_4__ = frame__.stack1_1__->Level;
    stack2_1__ = screenSpaceFocusPoint;
    stack3_0__ = 2.0f;
    stack4_0__ = 0.5f;
    frame__.stack1_7__ = Celeste_Level_ZoomTo__Microsoft_Xna_Framework_Vector2_System_Single_System_Single(frame__.stack1_4__, stack2_1__, stack3_0__, stack4_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_7__);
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
// [3] Celeste.CS06_Granny.<ZoomIn>d__9.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_Granny__ZoomIn_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_Granny__ZoomIn_d__9* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS06_Granny__ZoomIn_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS06_Granny__ZoomIn_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS06_Granny__ZoomIn_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_Granny__ZoomIn_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS06_Granny.<ZoomIn>d__9.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_Granny__ZoomIn_d__9_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS06_Granny__ZoomIn_d__9_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS06_Granny__ZoomIn_d__9_System_Collections_IEnumerator_Reset(Celeste_CS06_Granny__ZoomIn_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_Granny__ZoomIn_d__9_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS06_Granny.<ZoomIn>d__9.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS06_Granny__ZoomIn_d__9_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS06_Granny__ZoomIn_d__9* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS06_Granny__ZoomIn_d__9_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS06_Granny__ZoomIn_d__9_System_Collections_IEnumerator_get_Current(Celeste_CS06_Granny__ZoomIn_d__9* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS06_Granny__ZoomIn_d__9_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS06_Granny__ZoomIn_d__9_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_Granny__ZoomIn_d__9, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS06_Granny__ZoomIn_d__9_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS06_Granny__ZoomIn_d__9_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_Granny__ZoomIn_d__9, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS06_Granny__ZoomIn_d__9_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS06_Granny__ZoomIn_d__9_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS06_Granny__ZoomIn_d__9_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS06_Granny__ZoomIn_d__9_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS06_Granny__ZoomIn_d__9, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS06_Granny__ZoomIn_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS06_Granny__ZoomIn_d__9, "Celeste.CS06_Granny+<ZoomIn>d__9", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS06_Granny__ZoomIn_d__9), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_Granny__ZoomIn_d__9, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS06_Granny__ZoomIn_d__9, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_Granny__ZoomIn_d__9, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_Granny__ZoomIn_d__9, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS06_Granny__ZoomIn_d__9, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
