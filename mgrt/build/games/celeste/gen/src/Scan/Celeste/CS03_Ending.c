// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS03_Ending

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS03_Ending

extern /* private */ System_Collections_IEnumerator* Celeste_CS03_Ending_Cutscene__Celeste_Level(Celeste_CS03_Ending* this__, Celeste_Level* level);
extern /* private */ System_Collections_IEnumerator* Celeste_CS03_Ending_OshiroTurns(Celeste_CS03_Ending* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS03_Ending_MoveGhostTo__Microsoft_Xna_Framework_Vector2(Celeste_CS03_Ending* this__, Microsoft_Xna_Framework_Vector2 target);
extern /* private */ System_Collections_IEnumerator* Celeste_CS03_Ending_GhostSmash(Celeste_CS03_Ending* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS03_Ending_GhostSmash__System_Single_System_Boolean(Celeste_CS03_Ending* this__, float topDelay, bool final);
extern /* private */ System_Collections_IEnumerator* Celeste_CS03_Ending_RunPlayerRight(Celeste_CS03_Ending* this__);
extern /* private */ void Celeste_CS03_Ending__Cutscene_b__12_0__Monocle_Tween(Celeste_CS03_Ending* this__, Monocle_Tween* t);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_CS03_Ending_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_CS03_Ending_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* Flag;
} Celeste_CS03_Ending_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_CS03_Ending__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_CS03_Ending_TYPE_INITIALIZER_INFORMATION__, &Celeste_CS03_Ending_STATIC_FIELDS__, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

System_String** Celeste_CS03_Ending_Flag_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_CS03_Ending_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_CS03_Ending__TryIntialize__();
    }
    return &Celeste_CS03_Ending_STATIC_FIELDS__.Flag;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS03_Ending

///////////////////////////////////////
// [3] Celeste.CS03_Ending..ctor(Celeste.ResortRoofEnding,Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_Ending__ctor__Celeste_ResortRoofEnding_Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_Ending* stack0_0__;
    Celeste_ResortRoofEnding* stack1_1__;
    Celeste_Player* stack1_2__;
} Celeste_CS03_Ending__ctor__Celeste_ResortRoofEnding_Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_Ending__ctor__Celeste_ResortRoofEnding_Celeste_Player(Celeste_CS03_Ending* this__, Celeste_ResortRoofEnding* roof, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_Ending__ctor__Celeste_ResortRoofEnding_Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    stack2_0__ = 1;
    Celeste_CutsceneEntity__ctor__System_Boolean_System_Boolean((Celeste_CutsceneEntity*)frame__.stack0_0__, (bool)stack1_0__, (bool)stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = roof;
    frame__.stack0_0__->roof = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = player;
    frame__.stack0_0__->player = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = -1000000;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS03_Ending.OnBegin(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_Ending_OnBegin__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* stack0_0__;
    Celeste_CS03_Ending* stack0_1__;
    Celeste_CS03_Ending* stack1_0__;
    System_Collections_IEnumerator* stack1_1__;
    Monocle_Coroutine* stack1_2__;
    Celeste_Level* stack2_0__;
} Celeste_CS03_Ending_OnBegin__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_Ending_OnBegin__Celeste_Level(Celeste_CS03_Ending* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_Ending_OnBegin__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = level;
    Celeste_Level_RegisterAreaComplete(frame__.stack0_0__);
    frame__.stack0_1__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack2_0__ = level;
    frame__.stack1_1__ = Celeste_CS03_Ending_Cutscene__Celeste_Level(frame__.stack1_0__, frame__.stack2_0__);
    stack2_1__ = 1;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_2__, frame__.stack1_1__, (bool)stack2_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_1__, (Monocle_Component*)frame__.stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS03_Ending.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_Ending_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_Ending* stack0_0__;
} Celeste_CS03_Ending_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_Ending_Update(Celeste_CS03_Ending* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_2__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_Ending_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_CutsceneEntity_Update((Celeste_CutsceneEntity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->smashRumble;
    if (stack0_1__ == false) goto IL_0015;
    stack0_2__ = 0;
    stack1_0__ = 0;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_2__, (Celeste_RumbleLength)stack1_0__);
IL_0015:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS03_Ending.Cutscene(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_Ending_Cutscene__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_Ending__Cutscene_d__12* stack0_1__;
    Celeste_CS03_Ending__Cutscene_d__12* stack1_0__;
    Celeste_CS03_Ending* stack2_0__;
    Celeste_Level* stack2_1__;
} Celeste_CS03_Ending_Cutscene__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS03_Ending_Cutscene__Celeste_Level(Celeste_CS03_Ending* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_Ending_Cutscene__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS03_Ending__Cutscene_d__12);
    Celeste_CS03_Ending__Cutscene_d__12__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_1__ = level;
    frame__.stack1_0__->level = frame__.stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS03_Ending__Cutscene_d__12, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS03_Ending.OshiroTurns()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_Ending_OshiroTurns_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_Ending__OshiroTurns_d__13* stack0_1__;
    Celeste_CS03_Ending__OshiroTurns_d__13* stack1_0__;
    Celeste_CS03_Ending* stack2_0__;
} Celeste_CS03_Ending_OshiroTurns_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS03_Ending_OshiroTurns(Celeste_CS03_Ending* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_Ending_OshiroTurns_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS03_Ending__OshiroTurns_d__13);
    Celeste_CS03_Ending__OshiroTurns_d__13__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS03_Ending__OshiroTurns_d__13, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS03_Ending.MoveGhostTo(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_Ending_MoveGhostTo__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_Ending__MoveGhostTo_d__14* stack0_1__;
    Celeste_CS03_Ending__MoveGhostTo_d__14* stack1_0__;
    Celeste_CS03_Ending* stack2_0__;
} Celeste_CS03_Ending_MoveGhostTo__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS03_Ending_MoveGhostTo__Microsoft_Xna_Framework_Vector2(Celeste_CS03_Ending* this__, Microsoft_Xna_Framework_Vector2 target)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_Ending_MoveGhostTo__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS03_Ending__MoveGhostTo_d__14);
    Celeste_CS03_Ending__MoveGhostTo_d__14__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_1__ = target;
    frame__.stack1_0__->target = stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS03_Ending__MoveGhostTo_d__14, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS03_Ending.GhostSmash()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_Ending_GhostSmash_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_Ending__GhostSmash_d__15* stack0_1__;
    Celeste_CS03_Ending__GhostSmash_d__15* stack1_0__;
    Celeste_CS03_Ending* stack2_0__;
} Celeste_CS03_Ending_GhostSmash_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS03_Ending_GhostSmash(Celeste_CS03_Ending* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_Ending_GhostSmash_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS03_Ending__GhostSmash_d__15);
    Celeste_CS03_Ending__GhostSmash_d__15__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS03_Ending__GhostSmash_d__15, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS03_Ending.GhostSmash(System.Single,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_Ending_GhostSmash__System_Single_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_Ending__GhostSmash_d__16* stack0_1__;
    Celeste_CS03_Ending__GhostSmash_d__16* stack1_0__;
    Celeste_CS03_Ending* stack2_0__;
} Celeste_CS03_Ending_GhostSmash__System_Single_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS03_Ending_GhostSmash__System_Single_System_Boolean(Celeste_CS03_Ending* this__, float topDelay, bool final)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    float stack2_1__;
    bool stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_Ending_GhostSmash__System_Single_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS03_Ending__GhostSmash_d__16);
    Celeste_CS03_Ending__GhostSmash_d__16__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_1__ = topDelay;
    frame__.stack1_0__->topDelay = stack2_1__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_2__ = final;
    frame__.stack1_0__->final = stack2_2__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS03_Ending__GhostSmash_d__16, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS03_Ending.RunPlayerRight()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_Ending_RunPlayerRight_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_Ending__RunPlayerRight_d__17* stack0_1__;
    Celeste_CS03_Ending__RunPlayerRight_d__17* stack1_0__;
    Celeste_CS03_Ending* stack2_0__;
} Celeste_CS03_Ending_RunPlayerRight_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS03_Ending_RunPlayerRight(Celeste_CS03_Ending* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_Ending_RunPlayerRight_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS03_Ending__RunPlayerRight_d__17);
    Celeste_CS03_Ending__RunPlayerRight_d__17__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS03_Ending__RunPlayerRight_d__17, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS03_Ending.OnEnd(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_Ending_OnEnd__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    Celeste_CS03_Ending* stack0_2__;
    FMOD_Studio_EventInstance* stack0_3__;
    Celeste_Level* stack0_4__;
    Celeste_ScreenWipe* stack0_5__;
} Celeste_CS03_Ending_OnEnd__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_Ending_OnEnd__Celeste_Level(Celeste_CS03_Ending* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack0_6__;
    Microsoft_Xna_Framework_Vector2 stack0_7__;
    int32_t stack1_0__;
    float stack1_1__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_Ending_OnEnd__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string866__;
    stack1_0__ = 1;
    stack2_0__ = 1;
    stack0_1__ = Celeste_Audio_SetMusic__System_String_System_Boolean_System_Boolean(frame__.stack0_0__, (bool)stack1_0__, (bool)stack2_0__);
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->smashSfx;
    stack1_0__ = 1;
    Celeste_Audio_Stop__FMOD_Studio_EventInstance_System_Boolean(frame__.stack0_3__, (bool)stack1_0__);
    frame__.stack0_4__ = level;
    stack1_0__ = 1;
    stack2_0__ = 0;
    stack3_0__ = 0;
    frame__.stack0_5__ = Celeste_Level_CompleteArea__System_Boolean_System_Boolean_System_Boolean(frame__.stack0_4__, (bool)stack1_0__, (bool)stack2_0__, (bool)stack3_0__);
    stack0_6__ = 192.0f;
    stack1_1__ = 120.0f;
    memset(&stack0_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_7__, stack0_6__, stack1_1__);
    *Celeste_SpotlightWipe_FocusPoint_REF__ = stack0_7__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS03_Ending.<Cutscene>b__12_0(Monocle.Tween)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_Ending__Cutscene_b__12_0__Monocle_Tween_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_Ending* stack0_0__;
    Celeste_AngryOshiro* stack0_1__;
    Monocle_Sprite* stack0_2__;
    Monocle_Tween* stack1_0__;
} Celeste_CS03_Ending__Cutscene_b__12_0__Monocle_Tween_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_Ending__Cutscene_b__12_0__Monocle_Tween(Celeste_CS03_Ending* this__, Monocle_Tween* t)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_1__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_Ending__Cutscene_b__12_0__Monocle_Tween_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->angryOshiro;
    frame__.stack0_2__ = frame__.stack0_1__->Sprite;
    frame__.stack1_0__ = t;
    stack1_1__ = Monocle_Tween_get_Eased(frame__.stack1_0__);
    stack2_0__ = -100.0f;
    stack1_1__ = stack1_1__ * stack2_0__;
    stack2_0__ = 0.017453292f;
    stack1_1__ = stack1_1__ * stack2_0__;
    frame__.stack0_2__->Rotation = stack1_1__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_CS03_Ending_VTABLE_DECL__ Celeste_CS03_Ending_VTABLE__ = {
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
    (void (*)(void*))Celeste_CS03_Ending_Update,
    (void (*)(void*, Celeste_Level*))Celeste_CS03_Ending_OnBegin__Celeste_Level,
    (void (*)(void*, Celeste_Level*))Celeste_CS03_Ending_OnEnd__Celeste_Level,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_CS03_Ending_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_Ending, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_CS03_Ending_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_Ending, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS03_Ending, "Celeste.CS03_Ending", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS03_Ending), Celeste_CutsceneEntity, 6, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_Ending, roof)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_Ending, angryOshiro)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_Ending, player)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_Ending, oshiro)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_Ending, oshiroSprite)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_Ending, smashSfx)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_Ending, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_Ending, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS03_Ending

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS03_Ending.BgFlash

extern /* public */ void Celeste_CS03_Ending_BgFlash__ctor(Celeste_CS03_Ending_BgFlash* this__);
extern /* public override */ void Celeste_CS03_Ending_BgFlash_Render(Celeste_CS03_Ending_BgFlash* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS03_Ending.BgFlash

///////////////////////////////////////
// [3] Celeste.CS03_Ending.BgFlash..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_Ending_BgFlash__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_Ending_BgFlash* stack0_0__;
} Celeste_CS03_Ending_BgFlash__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_Ending_BgFlash__ctor(Celeste_CS03_Ending_BgFlash* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_Ending_BgFlash__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Entity__ctor((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 10100;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS03_Ending.BgFlash.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_Ending_BgFlash_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Camera* camera;
    Celeste_CS03_Ending_BgFlash* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Level* stack0_2__;
    Monocle_Camera* stack0_3__;
    Monocle_Camera* stack1_1__;
    Celeste_CS03_Ending_BgFlash* stack5_0__;
} Celeste_CS03_Ending_BgFlash_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_Ending_BgFlash_Render(Celeste_CS03_Ending_BgFlash* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_4__;
    float stack1_0__;
    float stack2_0__;
    float stack3_0__;
    Microsoft_Xna_Framework_Color stack4_0__;
    float stack5_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_Ending_BgFlash_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    frame__.stack0_3__ = frame__.stack0_2__->Camera;
    frame__.camera = frame__.stack0_3__;
    frame__.stack0_3__ = frame__.camera;
    stack0_4__ = Monocle_Camera_get_X(frame__.stack0_3__);
    stack1_0__ = 10.0f;
    stack0_4__ = stack0_4__ - stack1_0__;
    frame__.stack1_1__ = frame__.camera;
    stack1_0__ = Monocle_Camera_get_Y(frame__.stack1_1__);
    stack2_0__ = 10.0f;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack2_0__ = 340.0f;
    stack3_0__ = 200.0f;
    stack4_0__ = Microsoft_Xna_Framework_Color_get_Black();
    frame__.stack5_0__ = this__;
    stack5_1__ = frame__.stack5_0__->Alpha;
    stack4_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_0__, stack5_1__);
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_4__, stack1_0__, stack2_0__, stack3_0__, stack4_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_CS03_Ending_BgFlash_VTABLE_DECL__ Celeste_CS03_Ending_BgFlash_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_CS03_Ending_BgFlash_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Monocle_Entity_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_CS03_Ending_BgFlash_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_Ending_BgFlash, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_CS03_Ending_BgFlash_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_Ending_BgFlash, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS03_Ending_BgFlash, "Celeste.CS03_Ending+BgFlash", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS03_Ending_BgFlash), Monocle_Entity, 0, 2)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_Ending_BgFlash, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_Ending_BgFlash, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS03_Ending

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS03_Ending.<Cutscene>d__12

extern /* public sealed */ void Celeste_CS03_Ending__Cutscene_d__12__ctor__System_Int32(Celeste_CS03_Ending__Cutscene_d__12* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS03_Ending__Cutscene_d__12_System_IDisposable_Dispose(Celeste_CS03_Ending__Cutscene_d__12* this__);
extern /* private sealed */ System_Object* Celeste_CS03_Ending__Cutscene_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_Ending__Cutscene_d__12* this__);
extern /* private sealed */ void Celeste_CS03_Ending__Cutscene_d__12_System_Collections_IEnumerator_Reset(Celeste_CS03_Ending__Cutscene_d__12* this__);
extern /* private sealed */ System_Object* Celeste_CS03_Ending__Cutscene_d__12_System_Collections_IEnumerator_get_Current(Celeste_CS03_Ending__Cutscene_d__12* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS03_Ending.<Cutscene>d__12

///////////////////////////////////////
// [3] Celeste.CS03_Ending.<Cutscene>d__12..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_Ending__Cutscene_d__12__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_Ending__Cutscene_d__12* stack0_0__;
} Celeste_CS03_Ending__Cutscene_d__12__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_Ending__Cutscene_d__12__ctor__System_Int32(Celeste_CS03_Ending__Cutscene_d__12* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_Ending__Cutscene_d__12__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS03_Ending.<Cutscene>d__12.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS03_Ending__Cutscene_d__12_System_IDisposable_Dispose(Celeste_CS03_Ending__Cutscene_d__12* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS03_Ending.<Cutscene>d__12.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_Ending__Cutscene_d__12_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_Ending* local1__;
    Monocle_Sprite* sprite;
    Monocle_Tween* tween;
    Celeste_CS03_Ending* cS03_Ending;
    Monocle_Entity* local6__;
    Monocle_Sprite* local7__;
    Celeste_CS03_Ending__Cutscene_d__12* stack0_0__;
    Celeste_CS03_Ending* stack0_2__;
    Celeste_Player* stack0_3__;
    Monocle_StateMachine* stack0_4__;
    Celeste_Level* stack0_7__;
    Monocle_SpriteBank* stack0_9__;
    Monocle_Sprite* stack0_10__;
    Celeste_AngryOshiro* stack0_11__;
    Celeste_PlayerSprite* stack0_12__;
    Celeste_ResortRoofEnding* stack0_13__;
    Monocle_Tween* stack0_15__;
    System_String* stack0_16__;
    FMOD_Studio_EventInstance* stack0_17__;
    Monocle_Entity* stack0_18__;
    Celeste_Door* stack0_19__;
    Celeste_CS03_Ending_BgFlash* stack0_21__;
    Monocle_Scene* stack0_22__;
    Celeste_CS03_Ending* stack1_1__;
    Celeste_Player* stack1_2__;
    System_Collections_IEnumerator* stack1_3__;
    Monocle_Coroutine* stack1_4__;
    il2c_boxedtype(System_Single)* stack1_7__;
    Monocle_Scene* stack1_8__;
    Monocle_EntityList* stack1_9__;
    Celeste_AngryOshiro* stack1_10__;
    il2c_boxedtype(System_Single)* stack1_11__;
    Celeste_CS03_Ending__Cutscene_d__12* stack1_12__;
    Celeste_Level* stack1_13__;
    il2c_boxedtype(System_Single)* stack1_14__;
    System_String* stack1_15__;
    Celeste_CS03_Ending_BgFlash* stack1_16__;
    Monocle_Sprite* stack1_18__;
    il2c_boxedtype(System_Single)* stack1_19__;
    Monocle_Ease_Easer* stack1_21__;
    System_Action_Tween_* stack1_22__;
    Monocle_Tween* stack1_23__;
    il2c_boxedtype(System_Single)* stack1_24__;
    il2c_boxedtype(System_Single)* stack1_25__;
    il2c_boxedtype(System_Single)* stack1_26__;
    Monocle_Entity* stack1_27__;
    il2c_boxedtype(System_Single)* stack1_28__;
    Monocle_Camera* stack1_29__;
    il2c_boxedtype(System_Single)* stack1_30__;
    il2c_boxedtype(System_Single)* stack1_31__;
    Celeste_SoundSource* stack1_32__;
    Celeste_Door* stack1_36__;
    il2c_boxedtype(System_Single)* stack1_37__;
    il2c_boxedtype(System_Single)* stack1_38__;
    Monocle_Hitbox* stack1_41__;
    Celeste_VertexLight* stack1_42__;
    il2c_boxedtype(System_Single)* stack1_43__;
    Celeste_CS03_Ending* stack2_0__;
    Celeste_ResortRoofEnding* stack2_1__;
    il2c_arraytype(System_Func_IEnumerator_)* stack2_5__;
    Celeste_CS03_Ending_BgFlash* stack2_6__;
    Celeste_AngryOshiro* stack2_7__;
    Celeste_CS03_Ending__Cutscene_d__12* stack2_9__;
    Celeste_Player* stack2_10__;
    Monocle_Entity* stack2_12__;
    Monocle_SpriteBank* stack2_13__;
    Monocle_Sprite* stack2_14__;
    Celeste_CS03_Ending* stack3_0__;
    Celeste_ResortRoofEnding* stack3_1__;
    il2c_arraytype(System_Func_IEnumerator_)* stack3_4__;
    Celeste_Player* stack3_7__;
    Monocle_Entity* stack3_8__;
    System_String* stack3_9__;
    Monocle_Sprite* stack3_10__;
    Monocle_Ease_Easer* stack3_11__;
    Celeste_CS03_Ending* stack5_0__;
    System_Func_IEnumerator_* stack5_1__;
} Celeste_CS03_Ending__Cutscene_d__12_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS03_Ending__Cutscene_d__12_MoveNext(Celeste_CS03_Ending__Cutscene_d__12* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    Microsoft_Xna_Framework_Rectangle bounds;
    memset(&bounds, 0x00, sizeof bounds);
    float num = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    untyped_ptr stack0_5__;
    bool stack0_6__;
    float stack0_8__;
    Microsoft_Xna_Framework_Vector2* stack0_14__;
    float* stack0_20__;
    int32_t stack1_0__;
    untyped_ptr stack1_5__;
    float stack1_6__;
    Microsoft_Xna_Framework_Vector2 stack1_17__;
    Microsoft_Xna_Framework_Color stack1_20__;
    Microsoft_Xna_Framework_Rectangle stack1_33__;
    Microsoft_Xna_Framework_Rectangle* stack1_34__;
    double stack1_35__;
    Microsoft_Xna_Framework_Vector2* stack1_39__;
    float* stack1_40__;
    float stack2_2__;
    int32_t stack2_3__;
    Microsoft_Xna_Framework_Vector2 stack2_4__;
    intptr_t stack2_8__;
    Microsoft_Xna_Framework_Rectangle* stack2_11__;
    Microsoft_Xna_Framework_Color stack2_15__;
    untyped_ptr stack2_16__;
    float stack3_2__;
    int32_t stack3_3__;
    Microsoft_Xna_Framework_Vector2 stack3_5__;
    untyped_ptr stack3_6__;
    float stack4_0__;
    int32_t stack4_1__;
    int32_t stack5_2__;
    intptr_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_Ending__Cutscene_d__12_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 77 };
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_0082;
    if ((uint32_t)stack0_1__ == 1u) goto IL_00fd;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0129;
    if ((uint32_t)stack0_1__ == 3u) goto IL_0198;
    if ((uint32_t)stack0_1__ == 4u) goto IL_01de;
    if ((uint32_t)stack0_1__ == 5u) goto IL_020a;
    if ((uint32_t)stack0_1__ == 6u) goto IL_023f;
    if ((uint32_t)stack0_1__ == 7u) goto IL_0261;
    if ((uint32_t)stack0_1__ == 8u) goto IL_0332;
    if ((uint32_t)stack0_1__ == 9u) goto IL_0354;
    if ((uint32_t)stack0_1__ == 10u) goto IL_0393;
    if ((uint32_t)stack0_1__ == 11u) goto IL_040c;
    if ((uint32_t)stack0_1__ == 12u) goto IL_057a;
    if ((uint32_t)stack0_1__ == 13u) goto IL_05e3;
    if ((uint32_t)stack0_1__ == 14u) goto IL_0762;
    if ((uint32_t)stack0_1__ == 15u) goto IL_0783;
    if ((uint32_t)stack0_1__ == 16u) goto IL_07b1;
    if ((uint32_t)stack0_1__ == 17u) goto IL_0836;
    if ((uint32_t)stack0_1__ == 18u) goto IL_086a;
    if ((uint32_t)stack0_1__ == 19u) goto IL_08a0;
    if ((uint32_t)stack0_1__ == 20u) goto IL_0901;
    if ((uint32_t)stack0_1__ == 21u) goto IL_0937;
    if ((uint32_t)stack0_1__ == 22u) goto IL_0a0a;
    if ((uint32_t)stack0_1__ == 23u) goto IL_0a70;
    if ((uint32_t)stack0_1__ == 24u) goto IL_0ab6;
    if ((uint32_t)stack0_1__ == 25u) goto IL_0ad7;
    if ((uint32_t)stack0_1__ == 26u) goto IL_0b04;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0082:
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
    stack1_0__ = 0;
    frame__.stack0_3__->ForceCameraUpdate = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_1__->player;
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack2_1__ = frame__.stack2_0__->roof;
    stack2_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_1__);
    frame__.stack3_0__ = frame__.local1__;
    frame__.stack3_1__ = frame__.stack3_0__->roof;
    stack3_2__ = Monocle_Entity_get_Width((Monocle_Entity*)frame__.stack3_1__);
    stack2_2__ = stack2_2__ + stack3_2__;
    stack3_2__ = 32.0f;
    stack2_2__ = stack2_2__ - stack3_2__;
    stack3_3__ = 1;
    frame__.stack1_3__ = Celeste_Player_DummyRunTo__System_Single_System_Boolean(frame__.stack1_2__, stack2_2__, (bool)stack3_3__);
    stack2_3__ = 1;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_4__, frame__.stack1_3__, (bool)stack2_3__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_5__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00fd:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_0__ = 0;
    frame__.stack0_3__->DummyAutoAnimate = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_6__ = 0.5f;
    frame__.stack1_7__ = il2c_box(&stack1_6__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0129:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_8__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack1_1__);
    frame__.stack1_9__ = Monocle_Scene_get_Entities(frame__.stack1_8__);
    frame__.stack1_10__ = Monocle_EntityList_FindFirst_AngryOshiro_(frame__.stack1_9__);
    frame__.stack0_2__->angryOshiro = frame__.stack1_10__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack2_1__ = frame__.stack2_0__->roof;
    stack2_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_1__);
    stack3_2__ = 40.0f;
    stack2_2__ = stack2_2__ + stack3_2__;
    frame__.stack3_0__ = frame__.local1__;
    frame__.stack3_1__ = frame__.stack3_0__->roof;
    stack3_2__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack3_1__);
    stack4_0__ = 12.0f;
    stack3_2__ = stack3_2__ - stack4_0__;
    memset(&stack2_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_4__, stack2_2__, stack3_2__);
    frame__.stack1_3__ = Celeste_CS03_Ending_MoveGhostTo__Microsoft_Xna_Framework_Vector2(frame__.stack1_1__, stack2_4__);
    stack2_3__ = 1;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_4__, frame__.stack1_3__, (bool)stack2_3__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_6__ = 1.0f;
    frame__.stack1_11__ = il2c_box(&stack1_6__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_11__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0198:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_0__ = 1;
    frame__.stack0_3__->DummyAutoAnimate = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_12__ = this__;
    frame__.stack1_13__ = frame__.stack1_12__->level;
    stack2_2__ = 130.0f;
    stack3_2__ = 60.0f;
    memset(&stack2_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_4__, stack2_2__, stack3_2__);
    stack3_2__ = 2.0f;
    stack4_0__ = 0.5f;
    frame__.stack1_3__ = Celeste_Level_ZoomTo__Microsoft_Xna_Framework_Vector2_System_Single_System_Single(frame__.stack1_13__, stack2_4__, stack3_2__, stack4_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01de:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_0__ = -1;
    frame__.stack0_3__->Facing = (Celeste_Facings)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_6__ = 0.5f;
    frame__.stack1_14__ = il2c_box(&stack1_6__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_14__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_020a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_15__ = Scan_string1414__;
    stack2_3__ = 1;
    frame__.stack2_5__ = il2c_new_array(System_Func_IEnumerator_, stack2_3__);
    frame__.stack3_4__ = frame__.stack2_5__;
    stack4_1__ = 0;
    frame__.stack5_0__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_CS03_Ending_GhostSmash;
    frame__.stack5_1__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_0__, stack6_0__);
    il2c_array_item(frame__.stack3_4__, System_Func_IEnumerator_*, stack4_1__) = frame__.stack5_1__;
    frame__.stack1_3__ = Celeste_Textbox_Say__System_String_System_Array__System_Func_IEnumerator_(frame__.stack1_15__, frame__.stack2_5__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 6;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_023f:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    stack2_2__ = 0.5f;
    stack3_3__ = 1;
    frame__.stack1_3__ = Celeste_CS03_Ending_GhostSmash__System_Single_System_Boolean(frame__.stack1_1__, stack2_2__, (bool)stack3_3__);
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
    stack0_5__ = NULL;
    stack1_0__ = 1;
    stack2_3__ = 1;
    stack0_6__ = Celeste_Audio_SetMusic__System_String_System_Boolean_System_Boolean((System_String*)stack0_5__, (bool)stack1_0__, (bool)stack2_3__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_5__ = NULL;
    frame__.stack0_2__->oshiroSprite = (Monocle_Sprite*)stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack1_16__ = il2c_get_uninitialized_object(Celeste_CS03_Ending_BgFlash);
    Celeste_CS03_Ending_BgFlash__ctor(frame__.stack1_16__);
    frame__.stack2_6__ = frame__.stack1_16__;
    stack3_2__ = 1.0f;
    frame__.stack2_6__->Alpha = stack3_2__;
    frame__.stack0_0__->_bgFlash_5__2 = frame__.stack1_16__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->level;
    frame__.stack1_12__ = this__;
    frame__.stack1_16__ = frame__.stack1_12__->_bgFlash_5__2;
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_7__, (Monocle_Entity*)frame__.stack1_16__);
    stack0_8__ = 0.0f;
    Celeste_Distort_set_GameRate__System_Single(stack0_8__);
    frame__.stack0_9__ = *Celeste_GFX_SpriteBank_REF__;
    frame__.stack1_15__ = Scan_string777__;
    frame__.stack0_10__ = Monocle_SpriteBank_Create__System_String(frame__.stack0_9__, frame__.stack1_15__);
    frame__.sprite = frame__.stack0_10__;
    frame__.stack0_10__ = frame__.sprite;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_10__ = frame__.stack1_1__->angryOshiro;
    stack1_17__ = frame__.stack1_10__->Position;
    stack2_2__ = 140.0f;
    stack3_2__ = -100.0f;
    memset(&stack2_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_4__, stack2_2__, stack3_2__);
    stack1_17__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_17__, stack2_4__);
    frame__.stack0_10__->Position = stack1_17__;
    frame__.stack0_10__ = frame__.sprite;
    frame__.stack1_18__ = frame__.sprite;
    stack1_17__ = frame__.stack1_18__->Position;
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack2_7__ = frame__.stack2_0__->angryOshiro;
    stack2_4__ = frame__.stack2_7__->Position;
    stack3_2__ = 0.0f;
    stack4_0__ = 10.0f;
    memset(&stack3_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_5__, stack3_2__, stack4_0__);
    stack2_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_4__, stack3_5__);
    stack1_6__ = Monocle_Calc_Angle__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_17__, stack2_4__);
    frame__.stack0_10__->Rotation = stack1_6__;
    frame__.stack0_10__ = frame__.sprite;
    frame__.stack1_15__ = Scan_string788__;
    stack2_3__ = 0;
    stack3_3__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_10__, frame__.stack1_15__, (bool)stack2_3__, (bool)stack3_3__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_18__ = frame__.sprite;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_18__);
    frame__.stack0_0__ = this__;
    stack1_5__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 8;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0332:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_8__ = 0.3f;
    Celeste_Celeste_Freeze__System_Single(stack0_8__);
    frame__.stack0_0__ = this__;
    stack1_5__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 9;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0354:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->level;
    stack1_6__ = 0.3f;
    Celeste_Level_Shake__System_Single(frame__.stack0_7__, stack1_6__);
    stack0_1__ = 2;
    stack1_0__ = 2;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->smashRumble = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_6__ = 0.2f;
    frame__.stack1_19__ = il2c_box(&stack1_6__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_19__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 10;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0393:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_8__ = 1.0f;
    Celeste_Distort_set_GameRate__System_Single(stack0_8__);
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->level;
    stack1_20__ = Microsoft_Xna_Framework_Color_get_White();
    stack2_3__ = 0;
    Celeste_Level_Flash__Microsoft_Xna_Framework_Color_System_Boolean(frame__.stack0_7__, stack1_20__, (bool)stack2_3__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_0__ = 0;
    frame__.stack0_3__->DummyGravity = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_11__ = frame__.stack0_2__->angryOshiro;
    frame__.stack0_10__ = frame__.stack0_11__->Sprite;
    frame__.stack1_15__ = Scan_string1415__;
    stack2_3__ = 0;
    stack3_3__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_10__, frame__.stack1_15__, (bool)stack2_3__, (bool)stack3_3__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    frame__.stack0_12__ = frame__.stack0_3__->Sprite;
    frame__.stack1_15__ = Scan_string1372__;
    stack2_3__ = 0;
    stack3_3__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_12__, frame__.stack1_15__, (bool)stack2_3__, (bool)stack3_3__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_13__ = frame__.stack0_2__->roof;
    stack1_0__ = 1;
    frame__.stack0_13__->BeginFalling = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_5__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 11;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_040c:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_8__ = 0.01f;
    *Monocle_Engine_TimeRate_REF__ = stack0_8__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    frame__.stack0_12__ = frame__.stack0_3__->Sprite;
    frame__.stack1_15__ = Scan_string1416__;
    stack2_3__ = 0;
    stack3_3__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_12__, frame__.stack1_15__, (bool)stack2_3__, (bool)stack3_3__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_0__ = 1;
    frame__.stack0_3__->DummyGravity = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack0_14__ = &frame__.stack0_3__->Speed;
    stack1_6__ = -200.0f;
    stack0_14__->Y = stack1_6__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack0_14__ = &frame__.stack0_3__->Speed;
    stack1_6__ = 300.0f;
    stack0_14__->X = stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_6__ = -100.0f;
    stack2_2__ = -250.0f;
    memset(&stack1_17__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_17__, stack1_6__, stack2_2__);
    frame__.stack0_0__->_oshiroFallSpeed_5__3 = stack1_17__;
    stack0_1__ = 1;
    frame__.stack1_21__ = *Monocle_Ease_SineInOut_REF__;
    stack2_2__ = 1.5f;
    stack3_3__ = 1;
    frame__.stack0_15__ = Monocle_Tween_Create__Monocle_Tween_TweenMode_Monocle_Ease_Easer_System_Single_System_Boolean((Monocle_Tween_TweenMode)stack0_1__, frame__.stack1_21__, stack2_2__, (bool)stack3_3__);
    frame__.tween = frame__.stack0_15__;
    frame__.stack0_15__ = frame__.tween;
    frame__.stack1_1__ = frame__.local1__;
    stack2_8__ = (intptr_t)Celeste_CS03_Ending__Cutscene_b__12_0__Monocle_Tween;
    frame__.stack1_22__ = il2c_new_delegate(System_Action_Tween_, (System_Object*)frame__.stack1_1__, stack2_8__);
    frame__.stack0_15__->OnUpdate = frame__.stack1_22__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_23__ = frame__.tween;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_23__);
    frame__.stack0_0__ = this__;
    stack1_6__ = 0.0f;
    frame__.stack0_0__->_t3_5__4 = stack1_6__;
    goto IL_0593;
IL_04ba:
    frame__.stack0_0__ = this__;
    stack0_14__ = &frame__.stack0_0__->_oshiroFallSpeed_5__3;
    frame__.stack1_12__ = this__;
    stack1_39__ = &frame__.stack1_12__->_oshiroFallSpeed_5__3;
    stack1_6__ = stack1_39__->X;
    stack2_2__ = 0.0f;
    stack3_2__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 400.0f;
    stack3_2__ = stack3_2__ * stack4_0__;
    stack1_6__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_6__, stack2_2__, stack3_2__);
    stack0_14__->X = stack1_6__;
    frame__.stack0_0__ = this__;
    stack0_14__ = &frame__.stack0_0__->_oshiroFallSpeed_5__3;
    stack0_20__ = &stack0_14__->Y;
    stack1_40__ = stack0_20__;
    stack1_6__ = *stack1_40__;
    stack2_2__ = Monocle_Engine_get_DeltaTime();
    stack3_2__ = 800.0f;
    stack2_2__ = stack2_2__ * stack3_2__;
    stack1_6__ = stack1_6__ + stack2_2__;
    *stack0_20__ = stack1_6__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_11__ = frame__.stack0_2__->angryOshiro;
    frame__.stack1_10__ = frame__.stack0_11__;
    stack1_17__ = frame__.stack1_10__->Position;
    frame__.stack2_9__ = this__;
    stack2_4__ = frame__.stack2_9__->_oshiroFallSpeed_5__3;
    stack3_2__ = Monocle_Engine_get_DeltaTime();
    stack2_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_4__, stack3_2__);
    stack1_17__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_17__, stack2_4__);
    frame__.stack0_11__->Position = stack1_17__;
    frame__.stack0_0__ = this__;
    frame__.stack0_21__ = frame__.stack0_0__->_bgFlash_5__2;
    frame__.stack1_12__ = this__;
    frame__.stack1_16__ = frame__.stack1_12__->_bgFlash_5__2;
    stack1_6__ = frame__.stack1_16__->Alpha;
    stack2_2__ = 0.0f;
    stack3_2__ = Monocle_Engine_get_RawDeltaTime();
    stack1_6__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_6__, stack2_2__, stack3_2__);
    frame__.stack0_21__->Alpha = stack1_6__;
    stack0_8__ = *Monocle_Engine_TimeRate_REF__;
    stack1_6__ = 1.0f;
    stack2_2__ = Monocle_Engine_get_RawDeltaTime();
    stack3_2__ = 0.6f;
    stack2_2__ = stack2_2__ * stack3_2__;
    stack0_8__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack0_8__, stack1_6__, stack2_2__);
    *Monocle_Engine_TimeRate_REF__ = stack0_8__;
    frame__.stack0_0__ = this__;
    stack1_5__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 12;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_057a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_12__ = this__;
    stack1_6__ = frame__.stack1_12__->_t3_5__4;
    stack2_2__ = Monocle_Engine_get_DeltaTime();
    stack1_6__ = stack1_6__ + stack2_2__;
    frame__.stack0_0__->_t3_5__4 = stack1_6__;
IL_0593:
    frame__.stack0_0__ = this__;
    stack0_8__ = frame__.stack0_0__->_t3_5__4;
    stack1_6__ = 2.0f;
    if (stack0_8__ < stack1_6__) goto IL_04ba;
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->level;
    stack1_6__ = 0.0f;
    stack2_2__ = -1.0f;
    memset(&stack1_17__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_17__, stack1_6__, stack2_2__);
    stack2_2__ = 0.5f;
    Celeste_Level_DirectionalShake__Microsoft_Xna_Framework_Vector2_System_Single(frame__.stack0_7__, stack1_17__, stack2_2__);
    stack0_1__ = 1;
    stack1_0__ = 2;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_6__ = 1.0f;
    frame__.stack1_24__ = il2c_box(&stack1_6__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_24__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 13;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_05e3:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_05ff;
IL_05ec:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_6__ = 1.0f;
    stack2_16__ = NULL;
    stack3_6__ = NULL;
    stack0_6__ = Celeste_Actor_MoveV__System_Single_Celeste_Collision_Celeste_Solid((Celeste_Actor*)frame__.stack0_3__, stack1_6__, (Celeste_Collision*)stack2_16__, (Celeste_Solid*)stack3_6__);
IL_05ff:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_0__ = 1;
    stack0_6__ = Celeste_Actor_OnGround__System_Int32((Celeste_Actor*)frame__.stack0_3__, stack1_0__);
    if (stack0_6__ == false) goto IL_05ec;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_0__ = 0;
    frame__.stack0_3__->DummyAutoAnimate = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    frame__.stack0_12__ = frame__.stack0_3__->Sprite;
    frame__.stack1_15__ = Scan_string1370__;
    stack2_3__ = 0;
    stack3_3__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_12__, frame__.stack1_15__, (bool)stack2_3__, (bool)stack3_3__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_11__ = frame__.stack0_2__->angryOshiro;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_11__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_22__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_1__ = frame__.local1__;
    frame__.cS03_Ending = frame__.stack1_1__;
    frame__.stack1_12__ = this__;
    frame__.stack1_13__ = frame__.stack1_12__->level;
    stack1_33__ = Celeste_Level_get_Bounds(frame__.stack1_13__);
    bounds = stack1_33__;
    frame__.stack1_1__ = frame__.cS03_Ending;
    stack2_11__ = &bounds;
    stack2_3__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack2_11__);
    stack3_3__ = 110;
    stack2_3__ = stack2_3__ + stack3_3__;
    stack2_2__ = (float)stack2_3__;
    frame__.stack3_0__ = frame__.local1__;
    frame__.stack3_7__ = frame__.stack3_0__->player;
    stack3_2__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack3_7__);
    memset(&stack2_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_4__, stack2_2__, stack3_2__);
    frame__.stack2_12__ = il2c_get_uninitialized_object(Monocle_Entity);
    Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2(frame__.stack2_12__, stack2_4__);
    frame__.stack3_8__ = frame__.stack2_12__;
    frame__.local6__ = frame__.stack3_8__;
    frame__.stack1_1__->oshiro = frame__.stack2_12__;
    frame__.stack1_27__ = frame__.local6__;
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_22__, frame__.stack1_27__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_18__ = frame__.stack0_2__->oshiro;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack2_13__ = *Celeste_GFX_SpriteBank_REF__;
    frame__.stack3_9__ = Scan_string1421__;
    frame__.stack2_14__ = Monocle_SpriteBank_Create__System_String(frame__.stack2_13__, frame__.stack3_9__);
    frame__.stack3_10__ = frame__.stack2_14__;
    frame__.local7__ = frame__.stack3_10__;
    frame__.stack1_1__->oshiroSprite = frame__.stack2_14__;
    frame__.stack1_18__ = frame__.local7__;
    Monocle_Entity_Add__Monocle_Component(frame__.stack0_18__, (Monocle_Component*)frame__.stack1_18__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_10__ = frame__.stack0_2__->oshiroSprite;
    frame__.stack1_15__ = Scan_string1372__;
    stack2_3__ = 0;
    stack3_3__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_10__, frame__.stack1_15__, (bool)stack2_3__, (bool)stack3_3__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_10__ = frame__.stack0_2__->oshiroSprite;
    stack0_14__ = &frame__.stack0_10__->Scale;
    stack1_6__ = 1.0f;
    stack0_14__->X = stack1_6__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_18__ = frame__.stack0_2__->oshiro;
    stack1_6__ = 8.0f;
    stack2_2__ = 8.0f;
    stack3_2__ = -4.0f;
    stack4_0__ = -8.0f;
    frame__.stack1_41__ = il2c_get_uninitialized_object(Monocle_Hitbox);
    Monocle_Hitbox__ctor__System_Single_System_Single_System_Single_System_Single(frame__.stack1_41__, stack1_6__, stack2_2__, stack3_2__, stack4_0__);
    Monocle_Entity_set_Collider__Monocle_Collider(frame__.stack0_18__, (Monocle_Collider*)frame__.stack1_41__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_18__ = frame__.stack0_2__->oshiro;
    stack1_6__ = 0.0f;
    stack2_2__ = -8.0f;
    memset(&stack1_17__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_17__, stack1_6__, stack2_2__);
    stack2_15__ = Microsoft_Xna_Framework_Color_get_White();
    stack3_2__ = 1.0f;
    stack4_1__ = 16;
    stack5_2__ = 32;
    frame__.stack1_42__ = il2c_get_uninitialized_object(Celeste_VertexLight);
    Celeste_VertexLight__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Int32_System_Int32(frame__.stack1_42__, stack1_17__, stack2_15__, stack3_2__, stack4_1__, stack5_2__);
    Monocle_Entity_Add__Monocle_Component(frame__.stack0_18__, (Monocle_Component*)frame__.stack1_42__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_1__->player;
    stack1_17__ = Celeste_Player_get_CameraTarget(frame__.stack1_2__);
    stack2_2__ = 0.0f;
    stack3_2__ = 40.0f;
    memset(&stack2_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_4__, stack2_2__, stack3_2__);
    stack1_17__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_17__, stack2_4__);
    stack2_2__ = 1.0f;
    frame__.stack3_11__ = *Monocle_Ease_CubeOut_REF__;
    stack4_0__ = 0.0f;
    frame__.stack1_3__ = Celeste_CutsceneEntity_CameraTo__Microsoft_Xna_Framework_Vector2_System_Single_Monocle_Ease_Easer_System_Single(stack1_17__, stack2_2__, frame__.stack3_11__, stack4_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 14;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0762:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_6__ = 1.5f;
    frame__.stack1_25__ = il2c_box(&stack1_6__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_25__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 15;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0783:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_16__ = Scan_string866__;
    stack1_0__ = 1;
    stack2_3__ = 1;
    stack0_6__ = Celeste_Audio_SetMusic__System_String_System_Boolean_System_Boolean(frame__.stack0_16__, (bool)stack1_0__, (bool)stack2_3__);
    frame__.stack0_0__ = this__;
    stack1_6__ = 3.0f;
    frame__.stack1_26__ = il2c_box(&stack1_6__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_26__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 16;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_07b1:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_16__ = Scan_string1417__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_27__ = frame__.stack1_1__->oshiro;
    stack1_17__ = frame__.stack1_27__->Position;
    frame__.stack0_17__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack0_16__, stack1_17__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_10__ = frame__.stack0_2__->oshiroSprite;
    frame__.stack1_15__ = Scan_string1418__;
    stack2_3__ = 0;
    stack3_3__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_10__, frame__.stack1_15__, (bool)stack2_3__, (bool)stack3_3__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_27__ = frame__.stack1_1__->oshiro;
    stack1_6__ = Monocle_Entity_get_Y(frame__.stack1_27__);
    stack2_2__ = 4.0f;
    stack1_6__ = stack1_6__ + stack2_2__;
    frame__.stack0_0__->_target_5__5 = stack1_6__;
    goto IL_083d;
IL_07f9:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_18__ = frame__.stack0_2__->oshiro;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_27__ = frame__.stack1_1__->oshiro;
    stack1_6__ = Monocle_Entity_get_Y(frame__.stack1_27__);
    frame__.stack2_9__ = this__;
    stack2_2__ = frame__.stack2_9__->_target_5__5;
    stack3_2__ = 6.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_2__ = stack3_2__ * stack4_0__;
    stack1_6__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_6__, stack2_2__, stack3_2__);
    Monocle_Entity_set_Y__System_Single(frame__.stack0_18__, stack1_6__);
    frame__.stack0_0__ = this__;
    stack1_5__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 17;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0836:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_083d:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_18__ = frame__.stack0_2__->oshiro;
    stack0_8__ = Monocle_Entity_get_Y(frame__.stack0_18__);
    frame__.stack1_12__ = this__;
    stack1_6__ = frame__.stack1_12__->_target_5__5;
    if (stack0_8__ != stack1_6__) goto IL_07f9;
    frame__.stack0_0__ = this__;
    stack1_6__ = 0.6f;
    frame__.stack1_28__ = il2c_box(&stack1_6__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_28__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 18;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_086a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_15__ = Scan_string1419__;
    stack2_3__ = 1;
    frame__.stack2_5__ = il2c_new_array(System_Func_IEnumerator_, stack2_3__);
    frame__.stack3_4__ = frame__.stack2_5__;
    stack4_1__ = 0;
    frame__.stack5_0__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_CS03_Ending_OshiroTurns;
    frame__.stack5_1__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_0__, stack6_0__);
    il2c_array_item(frame__.stack3_4__, System_Func_IEnumerator_*, stack4_1__) = frame__.stack5_1__;
    frame__.stack1_3__ = Celeste_Textbox_Say__System_String_System_Array__System_Func_IEnumerator_(frame__.stack1_15__, frame__.stack2_5__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 19;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_08a0:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_12__ = this__;
    frame__.stack1_13__ = frame__.stack1_12__->level;
    frame__.stack1_29__ = frame__.stack1_13__->Camera;
    stack1_17__ = Monocle_Camera_get_Position(frame__.stack1_29__);
    stack2_2__ = -80.0f;
    stack3_2__ = 0.0f;
    memset(&stack2_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_4__, stack2_2__, stack3_2__);
    stack1_17__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_17__, stack2_4__);
    stack2_2__ = 3.0f;
    stack3_6__ = NULL;
    stack4_0__ = 0.0f;
    frame__.stack1_3__ = Celeste_CutsceneEntity_CameraTo__Microsoft_Xna_Framework_Vector2_System_Single_Monocle_Ease_Easer_System_Single(stack1_17__, stack2_2__, (Monocle_Ease_Easer*)stack3_6__, stack4_0__);
    stack2_3__ = 1;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_4__, frame__.stack1_3__, (bool)stack2_3__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_6__ = 0.5f;
    frame__.stack1_30__ = il2c_box(&stack1_6__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_30__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 20;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0901:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_10__ = frame__.stack0_2__->oshiroSprite;
    stack0_14__ = &frame__.stack0_10__->Scale;
    stack1_6__ = -1.0f;
    stack0_14__->X = stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_6__ = 0.2f;
    frame__.stack1_31__ = il2c_box(&stack1_6__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_31__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 21;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0937:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_6__ = 0.0f;
    frame__.stack0_0__->_t3_5__4 = stack1_6__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_18__ = frame__.stack0_2__->oshiro;
    frame__.stack1_15__ = Scan_string1420__;
    frame__.stack1_32__ = il2c_get_uninitialized_object(Celeste_SoundSource);
    Celeste_SoundSource__ctor__System_String(frame__.stack1_32__, frame__.stack1_15__);
    Monocle_Entity_Add__Monocle_Component(frame__.stack0_18__, (Monocle_Component*)frame__.stack1_32__);
IL_095e:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_18__ = frame__.stack0_2__->oshiro;
    stack0_8__ = Monocle_Entity_get_X(frame__.stack0_18__);
    frame__.stack1_12__ = this__;
    frame__.stack1_13__ = frame__.stack1_12__->level;
    stack1_33__ = Celeste_Level_get_Bounds(frame__.stack1_13__);
    bounds = stack1_33__;
    stack1_34__ = &bounds;
    stack1_0__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack1_34__);
    stack2_3__ = 16;
    stack1_0__ = stack1_0__ - stack2_3__;
    stack1_6__ = (float)stack1_0__;
    if (!(stack0_8__ > stack1_6__)) goto IL_0a16;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_18__ = frame__.stack0_2__->oshiro;
    frame__.stack1_27__ = frame__.stack0_18__;
    stack1_6__ = Monocle_Entity_get_X(frame__.stack1_27__);
    stack2_2__ = 40.0f;
    stack3_2__ = Monocle_Engine_get_DeltaTime();
    stack2_2__ = stack2_2__ * stack3_2__;
    stack1_6__ = stack1_6__ - stack2_2__;
    Monocle_Entity_set_X__System_Single(frame__.stack0_18__, stack1_6__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_10__ = frame__.stack0_2__->oshiroSprite;
    frame__.stack1_12__ = this__;
    frame__.stack2_9__ = this__;
    stack2_2__ = frame__.stack2_9__->_t3_5__4;
    stack3_2__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 2.0f;
    stack3_2__ = stack3_2__ * stack4_0__;
    stack2_2__ = stack2_2__ + stack3_2__;
    stack3_2__ = stack2_2__;
    num = stack3_2__;
    frame__.stack1_12__->_t3_5__4 = stack2_2__;
    stack1_6__ = num;
    stack1_35__ = (double)stack1_6__;
    stack1_35__ = System_Math_Sin__System_Double(stack1_35__);
    stack1_6__ = (float)stack1_35__;
    stack2_2__ = 2.0f;
    stack1_6__ = stack1_6__ * stack2_2__;
    Monocle_GraphicsComponent_set_Y__System_Single((Monocle_GraphicsComponent*)frame__.stack0_10__, stack1_6__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_18__ = frame__.stack0_2__->oshiro;
    frame__.stack0_19__ = Monocle_Entity_CollideFirst_Door_(frame__.stack0_18__);
    frame__.stack1_36__ = frame__.stack0_19__;
    if (frame__.stack1_36__ != NULL) goto IL_09e9;
    goto IL_09f9;
IL_09e9:
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_27__ = frame__.stack1_1__->oshiro;
    stack1_6__ = Monocle_Entity_get_X(frame__.stack1_27__);
    Celeste_Door_Open__System_Single(frame__.stack0_19__, stack1_6__);
IL_09f9:
    frame__.stack0_0__ = this__;
    stack1_5__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 22;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0a0a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_095e;
IL_0a16:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_12__ = this__;
    frame__.stack1_13__ = frame__.stack1_12__->level;
    frame__.stack1_29__ = frame__.stack1_13__->Camera;
    stack1_17__ = Monocle_Camera_get_Position(frame__.stack1_29__);
    stack2_2__ = 80.0f;
    stack3_2__ = 0.0f;
    memset(&stack2_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_4__, stack2_2__, stack3_2__);
    stack1_17__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_17__, stack2_4__);
    stack2_2__ = 2.0f;
    stack3_6__ = NULL;
    stack4_0__ = 0.0f;
    frame__.stack1_3__ = Celeste_CutsceneEntity_CameraTo__Microsoft_Xna_Framework_Vector2_System_Single_Monocle_Ease_Easer_System_Single(stack1_17__, stack2_2__, (Monocle_Ease_Easer*)stack3_6__, stack4_0__);
    stack2_3__ = 1;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_4__, frame__.stack1_3__, (bool)stack2_3__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_6__ = 1.2f;
    frame__.stack1_43__ = il2c_box(&stack1_6__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_43__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 23;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0a70:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_0__ = 1;
    frame__.stack0_3__->DummyAutoAnimate = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_1__->player;
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack2_10__ = frame__.stack2_0__->player;
    stack2_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_10__);
    stack3_2__ = 16.0f;
    stack2_2__ = stack2_2__ - stack3_2__;
    stack3_3__ = 0;
    stack4_0__ = 1.0f;
    stack5_2__ = 0;
    frame__.stack1_3__ = Celeste_Player_DummyWalkTo__System_Single_System_Boolean_System_Single_System_Boolean(frame__.stack1_2__, stack2_2__, (bool)stack3_3__, stack4_0__, (bool)stack5_2__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 24;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0ab6:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_6__ = 2.0f;
    frame__.stack1_37__ = il2c_box(&stack1_6__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_37__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 25;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0ad7:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_0__ = 1;
    frame__.stack0_3__->Facing = (Celeste_Facings)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_6__ = 1.0f;
    frame__.stack1_38__ = il2c_box(&stack1_6__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_38__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 26;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0b04:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_0__ = 0;
    frame__.stack0_3__->ForceCameraUpdate = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_3__ = Celeste_CS03_Ending_RunPlayerRight(frame__.stack1_1__);
    stack2_3__ = 1;
    frame__.stack1_4__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_4__, frame__.stack1_3__, (bool)stack2_3__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_3__, (Monocle_Component*)frame__.stack1_4__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_12__ = this__;
    frame__.stack1_13__ = frame__.stack1_12__->level;
    stack2_3__ = 1;
    Celeste_CutsceneEntity_EndCutscene__Celeste_Level_System_Boolean((Celeste_CutsceneEntity*)frame__.stack0_2__, frame__.stack1_13__, (bool)stack2_3__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS03_Ending.<Cutscene>d__12.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_Ending__Cutscene_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_Ending__Cutscene_d__12* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS03_Ending__Cutscene_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS03_Ending__Cutscene_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_Ending__Cutscene_d__12* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_Ending__Cutscene_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS03_Ending.<Cutscene>d__12.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_Ending__Cutscene_d__12_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS03_Ending__Cutscene_d__12_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_Ending__Cutscene_d__12_System_Collections_IEnumerator_Reset(Celeste_CS03_Ending__Cutscene_d__12* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_Ending__Cutscene_d__12_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS03_Ending.<Cutscene>d__12.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_Ending__Cutscene_d__12_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_Ending__Cutscene_d__12* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS03_Ending__Cutscene_d__12_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS03_Ending__Cutscene_d__12_System_Collections_IEnumerator_get_Current(Celeste_CS03_Ending__Cutscene_d__12* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_Ending__Cutscene_d__12_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS03_Ending__Cutscene_d__12_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_Ending__Cutscene_d__12, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS03_Ending__Cutscene_d__12_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS03_Ending__Cutscene_d__12_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_Ending__Cutscene_d__12, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS03_Ending__Cutscene_d__12_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS03_Ending__Cutscene_d__12_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS03_Ending__Cutscene_d__12_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS03_Ending__Cutscene_d__12_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_Ending__Cutscene_d__12, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS03_Ending__Cutscene_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS03_Ending__Cutscene_d__12, "Celeste.CS03_Ending+<Cutscene>d__12", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS03_Ending__Cutscene_d__12), System_Object, 5, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_Ending__Cutscene_d__12, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_Ending__Cutscene_d__12, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_Ending__Cutscene_d__12, level)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_Ending__Cutscene_d__12, _bgFlash_5__2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CS03_Ending__Cutscene_d__12, Microsoft_Xna_Framework_Vector2, _oshiroFallSpeed_5__3)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_Ending__Cutscene_d__12, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_Ending__Cutscene_d__12, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_Ending__Cutscene_d__12, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS03_Ending

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS03_Ending.<GhostSmash>d__15

extern /* public sealed */ void Celeste_CS03_Ending__GhostSmash_d__15__ctor__System_Int32(Celeste_CS03_Ending__GhostSmash_d__15* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS03_Ending__GhostSmash_d__15_System_IDisposable_Dispose(Celeste_CS03_Ending__GhostSmash_d__15* this__);
extern /* private sealed */ System_Object* Celeste_CS03_Ending__GhostSmash_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_Ending__GhostSmash_d__15* this__);
extern /* private sealed */ void Celeste_CS03_Ending__GhostSmash_d__15_System_Collections_IEnumerator_Reset(Celeste_CS03_Ending__GhostSmash_d__15* this__);
extern /* private sealed */ System_Object* Celeste_CS03_Ending__GhostSmash_d__15_System_Collections_IEnumerator_get_Current(Celeste_CS03_Ending__GhostSmash_d__15* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS03_Ending.<GhostSmash>d__15

///////////////////////////////////////
// [3] Celeste.CS03_Ending.<GhostSmash>d__15..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_Ending__GhostSmash_d__15__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_Ending__GhostSmash_d__15* stack0_0__;
} Celeste_CS03_Ending__GhostSmash_d__15__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_Ending__GhostSmash_d__15__ctor__System_Int32(Celeste_CS03_Ending__GhostSmash_d__15* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_Ending__GhostSmash_d__15__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS03_Ending.<GhostSmash>d__15.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS03_Ending__GhostSmash_d__15_System_IDisposable_Dispose(Celeste_CS03_Ending__GhostSmash_d__15* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS03_Ending.<GhostSmash>d__15.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_Ending__GhostSmash_d__15_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_Ending* local1__;
    Celeste_CS03_Ending__GhostSmash_d__15* stack0_0__;
    Celeste_CS03_Ending* stack0_2__;
    Celeste_CS03_Ending* stack1_1__;
    System_Collections_IEnumerator* stack1_2__;
} Celeste_CS03_Ending__GhostSmash_d__15_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS03_Ending__GhostSmash_d__15_MoveNext(Celeste_CS03_Ending__GhostSmash_d__15* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    float stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_Ending__GhostSmash_d__15_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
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
    if (stack0_1__ == stack1_0__) goto IL_0039;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0017:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    stack2_0__ = 0.0f;
    stack3_0__ = 0;
    frame__.stack1_2__ = Celeste_CS03_Ending_GhostSmash__System_Single_System_Boolean(frame__.stack1_1__, stack2_0__, (bool)stack3_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0039:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS03_Ending.<GhostSmash>d__15.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_Ending__GhostSmash_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_Ending__GhostSmash_d__15* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS03_Ending__GhostSmash_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS03_Ending__GhostSmash_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_Ending__GhostSmash_d__15* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_Ending__GhostSmash_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS03_Ending.<GhostSmash>d__15.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_Ending__GhostSmash_d__15_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS03_Ending__GhostSmash_d__15_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_Ending__GhostSmash_d__15_System_Collections_IEnumerator_Reset(Celeste_CS03_Ending__GhostSmash_d__15* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_Ending__GhostSmash_d__15_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS03_Ending.<GhostSmash>d__15.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_Ending__GhostSmash_d__15_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_Ending__GhostSmash_d__15* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS03_Ending__GhostSmash_d__15_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS03_Ending__GhostSmash_d__15_System_Collections_IEnumerator_get_Current(Celeste_CS03_Ending__GhostSmash_d__15* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_Ending__GhostSmash_d__15_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS03_Ending__GhostSmash_d__15_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_Ending__GhostSmash_d__15, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS03_Ending__GhostSmash_d__15_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS03_Ending__GhostSmash_d__15_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_Ending__GhostSmash_d__15, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS03_Ending__GhostSmash_d__15_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS03_Ending__GhostSmash_d__15_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS03_Ending__GhostSmash_d__15_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS03_Ending__GhostSmash_d__15_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_Ending__GhostSmash_d__15, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS03_Ending__GhostSmash_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS03_Ending__GhostSmash_d__15, "Celeste.CS03_Ending+<GhostSmash>d__15", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS03_Ending__GhostSmash_d__15), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_Ending__GhostSmash_d__15, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_Ending__GhostSmash_d__15, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_Ending__GhostSmash_d__15, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_Ending__GhostSmash_d__15, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_Ending__GhostSmash_d__15, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS03_Ending

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS03_Ending.<GhostSmash>d__16

extern /* public sealed */ void Celeste_CS03_Ending__GhostSmash_d__16__ctor__System_Int32(Celeste_CS03_Ending__GhostSmash_d__16* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS03_Ending__GhostSmash_d__16_System_IDisposable_Dispose(Celeste_CS03_Ending__GhostSmash_d__16* this__);
extern /* private sealed */ System_Object* Celeste_CS03_Ending__GhostSmash_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_Ending__GhostSmash_d__16* this__);
extern /* private sealed */ void Celeste_CS03_Ending__GhostSmash_d__16_System_Collections_IEnumerator_Reset(Celeste_CS03_Ending__GhostSmash_d__16* this__);
extern /* private sealed */ System_Object* Celeste_CS03_Ending__GhostSmash_d__16_System_Collections_IEnumerator_get_Current(Celeste_CS03_Ending__GhostSmash_d__16* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS03_Ending.<GhostSmash>d__16

///////////////////////////////////////
// [3] Celeste.CS03_Ending.<GhostSmash>d__16..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_Ending__GhostSmash_d__16__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_Ending__GhostSmash_d__16* stack0_0__;
} Celeste_CS03_Ending__GhostSmash_d__16__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_Ending__GhostSmash_d__16__ctor__System_Int32(Celeste_CS03_Ending__GhostSmash_d__16* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_Ending__GhostSmash_d__16__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS03_Ending.<GhostSmash>d__16.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS03_Ending__GhostSmash_d__16_System_IDisposable_Dispose(Celeste_CS03_Ending__GhostSmash_d__16* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS03_Ending.<GhostSmash>d__16.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_Ending__GhostSmash_d__16_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_Ending* local1__;
    Celeste_CS03_Ending__GhostSmash_d__16* stack0_0__;
    Celeste_CS03_Ending* stack0_2__;
    Celeste_AngryOshiro* stack0_3__;
    Celeste_Level* stack0_5__;
    Celeste_ResortRoofEnding* stack0_6__;
    Celeste_Player* stack0_8__;
    Celeste_PlayerSprite* stack0_9__;
    Celeste_CS03_Ending__GhostSmash_d__16* stack1_1__;
    il2c_boxedtype(System_Single)* stack1_3__;
    System_String* stack1_4__;
    FMOD_Studio_EventInstance* stack1_5__;
    Celeste_CS03_Ending* stack1_7__;
    Celeste_AngryOshiro* stack1_8__;
    il2c_boxedtype(System_Single)* stack1_9__;
    Celeste_CS03_Ending* stack2_1__;
    Celeste_AngryOshiro* stack2_2__;
    Celeste_CS03_Ending__GhostSmash_d__16* stack2_4__;
    Monocle_Ease_Easer* stack3_1__;
    Celeste_CS03_Ending__GhostSmash_d__16* stack4_0__;
} Celeste_CS03_Ending__GhostSmash_d__16_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS03_Ending__GhostSmash_d__16_MoveNext(Celeste_CS03_Ending__GhostSmash_d__16* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_4__;
    bool stack0_7__;
    int32_t stack1_0__;
    float stack1_2__;
    untyped_ptr stack1_6__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    int32_t stack2_5__;
    bool stack2_6__;
    float stack3_0__;
    int32_t stack3_2__;
    float stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_Ending__GhostSmash_d__16_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_002e;
    if ((uint32_t)stack0_1__ == 1u) goto IL_00f0;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0136;
    if ((uint32_t)stack0_1__ == 3u) goto IL_0198;
    if ((uint32_t)stack0_1__ == 4u) goto IL_0251;
    if ((uint32_t)stack0_1__ == 5u) goto IL_0300;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_002e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->angryOshiro;
    if (frame__.stack0_3__ != NULL) goto IL_003f;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_003f:
    frame__.stack0_0__ = this__;
    stack0_7__ = frame__.stack0_0__->final;
    if (stack0_7__ == false) goto IL_0064;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_4__ = Scan_string1422__;
    frame__.stack2_1__ = frame__.local1__;
    frame__.stack2_2__ = frame__.stack2_1__->angryOshiro;
    stack2_3__ = frame__.stack2_2__->Position;
    frame__.stack1_5__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack1_4__, stack2_3__);
    frame__.stack0_2__->smashSfx = frame__.stack1_5__;
    goto IL_007f;
IL_0064:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_4__ = Scan_string1424__;
    frame__.stack2_1__ = frame__.local1__;
    frame__.stack2_2__ = frame__.stack2_1__->angryOshiro;
    stack2_3__ = frame__.stack2_2__->Position;
    frame__.stack1_5__ = Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(frame__.stack1_4__, stack2_3__);
    frame__.stack0_2__->smashSfx = frame__.stack1_5__;
IL_007f:
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = frame__.local1__;
    frame__.stack1_8__ = frame__.stack1_7__->angryOshiro;
    stack1_2__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_8__);
    frame__.stack0_0__->_from_5__2 = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = frame__.local1__;
    frame__.stack1_8__ = frame__.stack1_7__->angryOshiro;
    stack1_2__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_8__);
    stack2_0__ = 32.0f;
    stack1_2__ = stack1_2__ - stack2_0__;
    frame__.stack0_0__->_to_5__3 = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.0f;
    frame__.stack0_0__->_p3_5__5 = stack1_2__;
    goto IL_010f;
IL_00b4:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->angryOshiro;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->_from_5__2;
    frame__.stack2_4__ = this__;
    stack2_0__ = frame__.stack2_4__->_to_5__3;
    frame__.stack3_1__ = *Monocle_Ease_CubeOut_REF__;
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->_p3_5__5;
    stack3_0__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_1__, stack4_1__);
    stack1_2__ = Microsoft_Xna_Framework_MathHelper_Lerp__System_Single_System_Single_System_Single(stack1_2__, stack2_0__, stack3_0__);
    Monocle_Entity_set_Y__System_Single((Monocle_Entity*)frame__.stack0_3__, stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_6__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00f0:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->_p3_5__5;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = 2.0f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_2__ = stack1_2__ + stack2_0__;
    frame__.stack0_0__->_p3_5__5 = stack1_2__;
IL_010f:
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->_p3_5__5;
    stack1_2__ = 1.0f;
    if (stack0_4__ < stack1_2__) goto IL_00b4;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->topDelay;
    frame__.stack1_3__ = il2c_box(&stack1_2__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0136:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->_from_5__2;
    stack2_0__ = 20.0f;
    stack1_2__ = stack1_2__ + stack2_0__;
    frame__.stack0_0__->_ground_5__4 = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.0f;
    frame__.stack0_0__->_p3_5__5 = stack1_2__;
    goto IL_01b7;
IL_015c:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->angryOshiro;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->_to_5__3;
    frame__.stack2_4__ = this__;
    stack2_0__ = frame__.stack2_4__->_ground_5__4;
    frame__.stack3_1__ = *Monocle_Ease_CubeOut_REF__;
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->_p3_5__5;
    stack3_0__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_1__, stack4_1__);
    stack1_2__ = Microsoft_Xna_Framework_MathHelper_Lerp__System_Single_System_Single_System_Single(stack1_2__, stack2_0__, stack3_0__);
    Monocle_Entity_set_Y__System_Single((Monocle_Entity*)frame__.stack0_3__, stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_6__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0198:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->_p3_5__5;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = 8.0f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_2__ = stack1_2__ + stack2_0__;
    frame__.stack0_0__->_p3_5__5 = stack1_2__;
IL_01b7:
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->_p3_5__5;
    stack1_2__ = 1.0f;
    if (stack0_4__ < stack1_2__) goto IL_015c;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->angryOshiro;
    Celeste_AngryOshiro_Squish(frame__.stack0_3__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->Level;
    stack1_2__ = 0.5f;
    Celeste_Level_Shake__System_Single(frame__.stack0_5__, stack1_2__);
    stack0_1__ = 2;
    stack1_0__ = 1;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->smashRumble = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->roof;
    stack1_2__ = 0.5f;
    Celeste_Platform_StartShaking__System_Single((Celeste_Platform*)frame__.stack0_6__, stack1_2__);
    frame__.stack0_0__ = this__;
    stack0_7__ = frame__.stack0_0__->final;
    if (stack0_7__ != false) goto IL_027f;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.0f;
    frame__.stack0_0__->_p3_5__5 = stack1_2__;
    goto IL_0270;
IL_0215:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->angryOshiro;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->_ground_5__4;
    frame__.stack2_4__ = this__;
    stack2_0__ = frame__.stack2_4__->_from_5__2;
    frame__.stack3_1__ = *Monocle_Ease_CubeOut_REF__;
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->_p3_5__5;
    stack3_0__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_1__, stack4_1__);
    stack1_2__ = Microsoft_Xna_Framework_MathHelper_Lerp__System_Single_System_Single_System_Single(stack1_2__, stack2_0__, stack3_0__);
    Monocle_Entity_set_Y__System_Single((Monocle_Entity*)frame__.stack0_3__, stack1_2__);
    frame__.stack0_0__ = this__;
    stack1_6__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0251:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->_p3_5__5;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = 16.0f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_2__ = stack1_2__ + stack2_0__;
    frame__.stack0_0__->_p3_5__5 = stack1_2__;
IL_0270:
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->_p3_5__5;
    stack1_2__ = 1.0f;
    if (stack0_4__ < stack1_2__) goto IL_0215;
    goto IL_029d;
IL_027f:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->angryOshiro;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->_ground_5__4;
    frame__.stack2_4__ = this__;
    stack2_0__ = frame__.stack2_4__->_from_5__2;
    stack1_2__ = stack1_2__ + stack2_0__;
    stack2_0__ = 2.0f;
    stack1_2__ = stack1_2__ / stack2_0__;
    Monocle_Entity_set_Y__System_Single((Monocle_Entity*)frame__.stack0_3__, stack1_2__);
IL_029d:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->angryOshiro;
    if (frame__.stack0_3__ == NULL) goto IL_0307;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = frame__.stack0_2__->player;
    stack1_0__ = 0;
    frame__.stack0_8__->DummyAutoAnimate = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_8__ = frame__.stack0_2__->player;
    frame__.stack0_9__ = frame__.stack0_8__->Sprite;
    frame__.stack1_4__ = Scan_string1423__;
    stack2_5__ = 0;
    stack3_2__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_9__, frame__.stack1_4__, (bool)stack2_5__, (bool)stack3_2__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->roof;
    frame__.stack1_7__ = frame__.local1__;
    frame__.stack1_8__ = frame__.stack1_7__->angryOshiro;
    frame__.stack2_4__ = this__;
    stack2_6__ = frame__.stack2_4__->final;
    Celeste_ResortRoofEnding_Wobble__Celeste_AngryOshiro_System_Boolean(frame__.stack0_6__, frame__.stack1_8__, stack2_6__);
    frame__.stack0_0__ = this__;
    stack0_7__ = frame__.stack0_0__->final;
    if (stack0_7__ != false) goto IL_0307;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.5f;
    frame__.stack1_9__ = il2c_box(&stack1_2__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_9__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0300:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0307:
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS03_Ending.<GhostSmash>d__16.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_Ending__GhostSmash_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_Ending__GhostSmash_d__16* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS03_Ending__GhostSmash_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS03_Ending__GhostSmash_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_Ending__GhostSmash_d__16* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_Ending__GhostSmash_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS03_Ending.<GhostSmash>d__16.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_Ending__GhostSmash_d__16_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS03_Ending__GhostSmash_d__16_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_Ending__GhostSmash_d__16_System_Collections_IEnumerator_Reset(Celeste_CS03_Ending__GhostSmash_d__16* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_Ending__GhostSmash_d__16_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS03_Ending.<GhostSmash>d__16.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_Ending__GhostSmash_d__16_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_Ending__GhostSmash_d__16* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS03_Ending__GhostSmash_d__16_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS03_Ending__GhostSmash_d__16_System_Collections_IEnumerator_get_Current(Celeste_CS03_Ending__GhostSmash_d__16* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_Ending__GhostSmash_d__16_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS03_Ending__GhostSmash_d__16_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_Ending__GhostSmash_d__16, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS03_Ending__GhostSmash_d__16_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS03_Ending__GhostSmash_d__16_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_Ending__GhostSmash_d__16, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS03_Ending__GhostSmash_d__16_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS03_Ending__GhostSmash_d__16_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS03_Ending__GhostSmash_d__16_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS03_Ending__GhostSmash_d__16_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_Ending__GhostSmash_d__16, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS03_Ending__GhostSmash_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS03_Ending__GhostSmash_d__16, "Celeste.CS03_Ending+<GhostSmash>d__16", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS03_Ending__GhostSmash_d__16), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_Ending__GhostSmash_d__16, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_Ending__GhostSmash_d__16, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_Ending__GhostSmash_d__16, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_Ending__GhostSmash_d__16, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_Ending__GhostSmash_d__16, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS03_Ending

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS03_Ending.<MoveGhostTo>d__14

extern /* public sealed */ void Celeste_CS03_Ending__MoveGhostTo_d__14__ctor__System_Int32(Celeste_CS03_Ending__MoveGhostTo_d__14* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS03_Ending__MoveGhostTo_d__14_System_IDisposable_Dispose(Celeste_CS03_Ending__MoveGhostTo_d__14* this__);
extern /* private sealed */ System_Object* Celeste_CS03_Ending__MoveGhostTo_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_Ending__MoveGhostTo_d__14* this__);
extern /* private sealed */ void Celeste_CS03_Ending__MoveGhostTo_d__14_System_Collections_IEnumerator_Reset(Celeste_CS03_Ending__MoveGhostTo_d__14* this__);
extern /* private sealed */ System_Object* Celeste_CS03_Ending__MoveGhostTo_d__14_System_Collections_IEnumerator_get_Current(Celeste_CS03_Ending__MoveGhostTo_d__14* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS03_Ending.<MoveGhostTo>d__14

///////////////////////////////////////
// [3] Celeste.CS03_Ending.<MoveGhostTo>d__14..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_Ending__MoveGhostTo_d__14__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_Ending__MoveGhostTo_d__14* stack0_0__;
} Celeste_CS03_Ending__MoveGhostTo_d__14__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_Ending__MoveGhostTo_d__14__ctor__System_Int32(Celeste_CS03_Ending__MoveGhostTo_d__14* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_Ending__MoveGhostTo_d__14__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS03_Ending.<MoveGhostTo>d__14.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS03_Ending__MoveGhostTo_d__14_System_IDisposable_Dispose(Celeste_CS03_Ending__MoveGhostTo_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS03_Ending.<MoveGhostTo>d__14.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_Ending__MoveGhostTo_d__14_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_Ending* local1__;
    Celeste_CS03_Ending__MoveGhostTo_d__14* stack0_0__;
    Celeste_CS03_Ending* stack0_2__;
    Celeste_AngryOshiro* stack0_3__;
    Celeste_CS03_Ending__MoveGhostTo_d__14* stack1_3__;
    Celeste_CS03_Ending* stack1_5__;
    Celeste_AngryOshiro* stack1_6__;
    Celeste_CS03_Ending* stack2_0__;
    Celeste_AngryOshiro* stack2_1__;
    Celeste_CS03_Ending__MoveGhostTo_d__14* stack2_3__;
} Celeste_CS03_Ending__MoveGhostTo_d__14_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS03_Ending__MoveGhostTo_d__14_MoveNext(Celeste_CS03_Ending__MoveGhostTo_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Vector2* stack0_4__;
    float* stack0_5__;
    Microsoft_Xna_Framework_Vector2 stack0_6__;
    bool stack0_7__;
    int32_t stack1_0__;
    float* stack1_1__;
    float stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    untyped_ptr stack1_7__;
    float stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack2_4__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_Ending__MoveGhostTo_d__14_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if (stack0_1__ == 0) goto IL_001a;
    stack0_1__ = local0__;
    stack1_0__ = 1;
    if (stack0_1__ == stack1_0__) goto IL_00a1;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_001a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->angryOshiro;
    if (frame__.stack0_3__ == NULL) goto IL_00c0;
    frame__.stack0_0__ = this__;
    stack0_4__ = &frame__.stack0_0__->target;
    stack0_5__ = &stack0_4__->Y;
    stack1_1__ = stack0_5__;
    stack1_2__ = *stack1_1__;
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack2_1__ = frame__.stack2_0__->angryOshiro;
    stack2_2__ = Monocle_Entity_get_Height((Monocle_Entity*)frame__.stack2_1__);
    stack3_0__ = 2.0f;
    stack2_2__ = stack2_2__ / stack3_0__;
    stack1_2__ = stack1_2__ - stack2_2__;
    *stack0_5__ = stack1_2__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->angryOshiro;
    Celeste_AngryOshiro_EnterDummyMode(frame__.stack0_3__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->angryOshiro;
    stack1_0__ = 0;
    frame__.stack0_3__->Collidable = (bool)stack1_0__;
    goto IL_00a8;
IL_0065:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->angryOshiro;
    frame__.stack1_5__ = frame__.local1__;
    frame__.stack1_6__ = frame__.stack1_5__->angryOshiro;
    stack1_4__ = frame__.stack1_6__->Position;
    frame__.stack2_3__ = this__;
    stack2_4__ = frame__.stack2_3__->target;
    stack3_0__ = 64.0f;
    stack4_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_4__ = Monocle_Calc_Approach__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack1_4__, stack2_4__, stack3_0__);
    frame__.stack0_3__->Position = stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_7__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00a1:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_00a8:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->angryOshiro;
    stack0_6__ = frame__.stack0_3__->Position;
    frame__.stack1_3__ = this__;
    stack1_4__ = frame__.stack1_3__->target;
    stack0_7__ = Microsoft_Xna_Framework_Vector2_op_Inequality__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_6__, stack1_4__);
    if (stack0_7__ != false) goto IL_0065;
IL_00c0:
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS03_Ending.<MoveGhostTo>d__14.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_Ending__MoveGhostTo_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_Ending__MoveGhostTo_d__14* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS03_Ending__MoveGhostTo_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS03_Ending__MoveGhostTo_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_Ending__MoveGhostTo_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_Ending__MoveGhostTo_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS03_Ending.<MoveGhostTo>d__14.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_Ending__MoveGhostTo_d__14_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS03_Ending__MoveGhostTo_d__14_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_Ending__MoveGhostTo_d__14_System_Collections_IEnumerator_Reset(Celeste_CS03_Ending__MoveGhostTo_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_Ending__MoveGhostTo_d__14_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS03_Ending.<MoveGhostTo>d__14.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_Ending__MoveGhostTo_d__14_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_Ending__MoveGhostTo_d__14* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS03_Ending__MoveGhostTo_d__14_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS03_Ending__MoveGhostTo_d__14_System_Collections_IEnumerator_get_Current(Celeste_CS03_Ending__MoveGhostTo_d__14* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_Ending__MoveGhostTo_d__14_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS03_Ending__MoveGhostTo_d__14_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_Ending__MoveGhostTo_d__14, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS03_Ending__MoveGhostTo_d__14_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS03_Ending__MoveGhostTo_d__14_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_Ending__MoveGhostTo_d__14, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS03_Ending__MoveGhostTo_d__14_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS03_Ending__MoveGhostTo_d__14_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS03_Ending__MoveGhostTo_d__14_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS03_Ending__MoveGhostTo_d__14_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_Ending__MoveGhostTo_d__14, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS03_Ending__MoveGhostTo_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS03_Ending__MoveGhostTo_d__14, "Celeste.CS03_Ending+<MoveGhostTo>d__14", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS03_Ending__MoveGhostTo_d__14), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_Ending__MoveGhostTo_d__14, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_Ending__MoveGhostTo_d__14, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CS03_Ending__MoveGhostTo_d__14, Microsoft_Xna_Framework_Vector2, target)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_Ending__MoveGhostTo_d__14, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_Ending__MoveGhostTo_d__14, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_Ending__MoveGhostTo_d__14, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS03_Ending

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS03_Ending.<OshiroTurns>d__13

extern /* public sealed */ void Celeste_CS03_Ending__OshiroTurns_d__13__ctor__System_Int32(Celeste_CS03_Ending__OshiroTurns_d__13* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS03_Ending__OshiroTurns_d__13_System_IDisposable_Dispose(Celeste_CS03_Ending__OshiroTurns_d__13* this__);
extern /* private sealed */ System_Object* Celeste_CS03_Ending__OshiroTurns_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_Ending__OshiroTurns_d__13* this__);
extern /* private sealed */ void Celeste_CS03_Ending__OshiroTurns_d__13_System_Collections_IEnumerator_Reset(Celeste_CS03_Ending__OshiroTurns_d__13* this__);
extern /* private sealed */ System_Object* Celeste_CS03_Ending__OshiroTurns_d__13_System_Collections_IEnumerator_get_Current(Celeste_CS03_Ending__OshiroTurns_d__13* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS03_Ending.<OshiroTurns>d__13

///////////////////////////////////////
// [3] Celeste.CS03_Ending.<OshiroTurns>d__13..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_Ending__OshiroTurns_d__13__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_Ending__OshiroTurns_d__13* stack0_0__;
} Celeste_CS03_Ending__OshiroTurns_d__13__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_Ending__OshiroTurns_d__13__ctor__System_Int32(Celeste_CS03_Ending__OshiroTurns_d__13* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_Ending__OshiroTurns_d__13__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS03_Ending.<OshiroTurns>d__13.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS03_Ending__OshiroTurns_d__13_System_IDisposable_Dispose(Celeste_CS03_Ending__OshiroTurns_d__13* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS03_Ending.<OshiroTurns>d__13.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_Ending__OshiroTurns_d__13_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_Ending* local1__;
    Celeste_CS03_Ending__OshiroTurns_d__13* stack0_0__;
    Celeste_CS03_Ending* stack0_2__;
    Monocle_Sprite* stack0_3__;
    il2c_boxedtype(System_Single)* stack1_2__;
    il2c_boxedtype(System_Single)* stack1_3__;
} Celeste_CS03_Ending__OshiroTurns_d__13_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS03_Ending__OshiroTurns_d__13_MoveNext(Celeste_CS03_Ending__OshiroTurns_d__13* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Vector2* stack0_4__;
    int32_t stack1_0__;
    float stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_Ending__OshiroTurns_d__13_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if ((uint32_t)stack0_1__ == 2u) goto IL_0077;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0022:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1.0f;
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
    frame__.stack0_3__ = frame__.stack0_2__->oshiroSprite;
    stack0_4__ = &frame__.stack0_3__->Scale;
    stack1_1__ = -1.0f;
    stack0_4__->X = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.2f;
    frame__.stack1_3__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0077:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS03_Ending.<OshiroTurns>d__13.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_Ending__OshiroTurns_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_Ending__OshiroTurns_d__13* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS03_Ending__OshiroTurns_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS03_Ending__OshiroTurns_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_Ending__OshiroTurns_d__13* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_Ending__OshiroTurns_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS03_Ending.<OshiroTurns>d__13.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_Ending__OshiroTurns_d__13_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS03_Ending__OshiroTurns_d__13_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_Ending__OshiroTurns_d__13_System_Collections_IEnumerator_Reset(Celeste_CS03_Ending__OshiroTurns_d__13* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_Ending__OshiroTurns_d__13_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS03_Ending.<OshiroTurns>d__13.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_Ending__OshiroTurns_d__13_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_Ending__OshiroTurns_d__13* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS03_Ending__OshiroTurns_d__13_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS03_Ending__OshiroTurns_d__13_System_Collections_IEnumerator_get_Current(Celeste_CS03_Ending__OshiroTurns_d__13* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_Ending__OshiroTurns_d__13_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS03_Ending__OshiroTurns_d__13_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_Ending__OshiroTurns_d__13, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS03_Ending__OshiroTurns_d__13_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS03_Ending__OshiroTurns_d__13_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_Ending__OshiroTurns_d__13, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS03_Ending__OshiroTurns_d__13_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS03_Ending__OshiroTurns_d__13_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS03_Ending__OshiroTurns_d__13_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS03_Ending__OshiroTurns_d__13_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_Ending__OshiroTurns_d__13, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS03_Ending__OshiroTurns_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS03_Ending__OshiroTurns_d__13, "Celeste.CS03_Ending+<OshiroTurns>d__13", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS03_Ending__OshiroTurns_d__13), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_Ending__OshiroTurns_d__13, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_Ending__OshiroTurns_d__13, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_Ending__OshiroTurns_d__13, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_Ending__OshiroTurns_d__13, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_Ending__OshiroTurns_d__13, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS03_Ending

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS03_Ending.<RunPlayerRight>d__17

extern /* public sealed */ void Celeste_CS03_Ending__RunPlayerRight_d__17__ctor__System_Int32(Celeste_CS03_Ending__RunPlayerRight_d__17* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS03_Ending__RunPlayerRight_d__17_System_IDisposable_Dispose(Celeste_CS03_Ending__RunPlayerRight_d__17* this__);
extern /* private sealed */ System_Object* Celeste_CS03_Ending__RunPlayerRight_d__17_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_Ending__RunPlayerRight_d__17* this__);
extern /* private sealed */ void Celeste_CS03_Ending__RunPlayerRight_d__17_System_Collections_IEnumerator_Reset(Celeste_CS03_Ending__RunPlayerRight_d__17* this__);
extern /* private sealed */ System_Object* Celeste_CS03_Ending__RunPlayerRight_d__17_System_Collections_IEnumerator_get_Current(Celeste_CS03_Ending__RunPlayerRight_d__17* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS03_Ending.<RunPlayerRight>d__17

///////////////////////////////////////
// [3] Celeste.CS03_Ending.<RunPlayerRight>d__17..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_Ending__RunPlayerRight_d__17__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_Ending__RunPlayerRight_d__17* stack0_0__;
} Celeste_CS03_Ending__RunPlayerRight_d__17__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_Ending__RunPlayerRight_d__17__ctor__System_Int32(Celeste_CS03_Ending__RunPlayerRight_d__17* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_Ending__RunPlayerRight_d__17__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS03_Ending.<RunPlayerRight>d__17.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS03_Ending__RunPlayerRight_d__17_System_IDisposable_Dispose(Celeste_CS03_Ending__RunPlayerRight_d__17* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS03_Ending.<RunPlayerRight>d__17.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_Ending__RunPlayerRight_d__17_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_Ending* local1__;
    Celeste_CS03_Ending__RunPlayerRight_d__17* stack0_0__;
    Celeste_CS03_Ending* stack0_2__;
    il2c_boxedtype(System_Single)* stack1_2__;
    Celeste_CS03_Ending* stack1_3__;
    Celeste_Player* stack1_4__;
    System_Collections_IEnumerator* stack1_5__;
    Celeste_CS03_Ending* stack2_0__;
    Celeste_Player* stack2_1__;
} Celeste_CS03_Ending__RunPlayerRight_d__17_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS03_Ending__RunPlayerRight_d__17_MoveNext(Celeste_CS03_Ending__RunPlayerRight_d__17* this__)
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
    float stack3_0__;
    int32_t stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_Ending__RunPlayerRight_d__17_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_0022;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0042;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0075;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0022:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.75f;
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
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_4__ = frame__.stack1_3__->player;
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack2_1__ = frame__.stack2_0__->player;
    stack2_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_1__);
    stack3_0__ = 128.0f;
    stack2_2__ = stack2_2__ + stack3_0__;
    stack3_1__ = 0;
    frame__.stack1_5__ = Celeste_Player_DummyRunTo__System_Single_System_Boolean(frame__.stack1_4__, stack2_2__, (bool)stack3_1__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0075:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS03_Ending.<RunPlayerRight>d__17.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_Ending__RunPlayerRight_d__17_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_Ending__RunPlayerRight_d__17* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS03_Ending__RunPlayerRight_d__17_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS03_Ending__RunPlayerRight_d__17_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS03_Ending__RunPlayerRight_d__17* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_Ending__RunPlayerRight_d__17_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS03_Ending.<RunPlayerRight>d__17.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_Ending__RunPlayerRight_d__17_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS03_Ending__RunPlayerRight_d__17_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS03_Ending__RunPlayerRight_d__17_System_Collections_IEnumerator_Reset(Celeste_CS03_Ending__RunPlayerRight_d__17* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_Ending__RunPlayerRight_d__17_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS03_Ending.<RunPlayerRight>d__17.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS03_Ending__RunPlayerRight_d__17_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS03_Ending__RunPlayerRight_d__17* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS03_Ending__RunPlayerRight_d__17_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS03_Ending__RunPlayerRight_d__17_System_Collections_IEnumerator_get_Current(Celeste_CS03_Ending__RunPlayerRight_d__17* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS03_Ending__RunPlayerRight_d__17_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS03_Ending__RunPlayerRight_d__17_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_Ending__RunPlayerRight_d__17, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS03_Ending__RunPlayerRight_d__17_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS03_Ending__RunPlayerRight_d__17_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_Ending__RunPlayerRight_d__17, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS03_Ending__RunPlayerRight_d__17_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS03_Ending__RunPlayerRight_d__17_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS03_Ending__RunPlayerRight_d__17_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS03_Ending__RunPlayerRight_d__17_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS03_Ending__RunPlayerRight_d__17, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS03_Ending__RunPlayerRight_d__17_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS03_Ending__RunPlayerRight_d__17, "Celeste.CS03_Ending+<RunPlayerRight>d__17", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS03_Ending__RunPlayerRight_d__17), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_Ending__RunPlayerRight_d__17, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS03_Ending__RunPlayerRight_d__17, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_Ending__RunPlayerRight_d__17, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_Ending__RunPlayerRight_d__17, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS03_Ending__RunPlayerRight_d__17, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
