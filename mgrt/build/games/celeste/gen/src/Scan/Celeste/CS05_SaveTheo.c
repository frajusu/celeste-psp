// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS05_SaveTheo

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS05_SaveTheo

extern /* private */ System_Collections_IEnumerator* Celeste_CS05_SaveTheo_Cutscene__Celeste_Level(Celeste_CS05_SaveTheo* this__, Celeste_Level* level);
extern /* private */ System_Collections_IEnumerator* Celeste_CS05_SaveTheo_TryToBreakCrystal(Celeste_CS05_SaveTheo* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_CS05_SaveTheo_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_CS05_SaveTheo_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* Flag;
} Celeste_CS05_SaveTheo_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_CS05_SaveTheo__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_CS05_SaveTheo_TYPE_INITIALIZER_INFORMATION__, &Celeste_CS05_SaveTheo_STATIC_FIELDS__, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

System_String** Celeste_CS05_SaveTheo_Flag_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_CS05_SaveTheo_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_CS05_SaveTheo__TryIntialize__();
    }
    return &Celeste_CS05_SaveTheo_STATIC_FIELDS__.Flag;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS05_SaveTheo

///////////////////////////////////////
// [3] Celeste.CS05_SaveTheo..ctor(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS05_SaveTheo__ctor__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS05_SaveTheo* stack0_0__;
    Celeste_Player* stack1_1__;
} Celeste_CS05_SaveTheo__ctor__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS05_SaveTheo__ctor__Celeste_Player(Celeste_CS05_SaveTheo* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS05_SaveTheo__ctor__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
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
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS05_SaveTheo.OnBegin(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS05_SaveTheo_OnBegin__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS05_SaveTheo* stack0_0__;
    Celeste_Level* stack1_0__;
    Monocle_Tracker* stack1_1__;
    Celeste_TheoCrystal* stack1_2__;
    Celeste_CS05_SaveTheo* stack1_3__;
    Celeste_SaveData* stack1_5__;
    System_Collections_IEnumerator* stack1_8__;
    Monocle_Coroutine* stack1_9__;
    Celeste_Level* stack2_2__;
} Celeste_CS05_SaveTheo_OnBegin__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS05_SaveTheo_OnBegin__Celeste_Level(Celeste_CS05_SaveTheo* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_4__;
    Celeste_Assists* stack1_6__;
    bool stack1_7__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    int32_t stack2_3__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS05_SaveTheo_OnBegin__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = level;
    frame__.stack1_1__ = Monocle_Scene_get_Tracker((Monocle_Scene*)frame__.stack1_0__);
    frame__.stack1_2__ = Monocle_Tracker_GetEntity_TheoCrystal_(frame__.stack1_1__);
    frame__.stack0_0__->theo = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack1_2__ = frame__.stack1_3__->theo;
    stack1_4__ = frame__.stack1_2__->Position;
    stack2_0__ = -24.0f;
    stack3_0__ = 0.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_1__);
    frame__.stack0_0__->playerEndPosition = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = *Celeste_SaveData_Instance_REF__;
    stack1_6__ = &frame__.stack1_5__->Assists;
    stack1_7__ = stack1_6__->DashAssist;
    frame__.stack0_0__->wasDashAssistOn = stack1_7__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack2_2__ = level;
    frame__.stack1_8__ = Celeste_CS05_SaveTheo_Cutscene__Celeste_Level(frame__.stack1_3__, frame__.stack2_2__);
    stack2_3__ = 1;
    frame__.stack1_9__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_9__, frame__.stack1_8__, (bool)stack2_3__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_9__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS05_SaveTheo.Cutscene(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS05_SaveTheo_Cutscene__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS05_SaveTheo__Cutscene_d__7* stack0_1__;
    Celeste_CS05_SaveTheo__Cutscene_d__7* stack1_0__;
    Celeste_CS05_SaveTheo* stack2_0__;
    Celeste_Level* stack2_1__;
} Celeste_CS05_SaveTheo_Cutscene__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS05_SaveTheo_Cutscene__Celeste_Level(Celeste_CS05_SaveTheo* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS05_SaveTheo_Cutscene__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS05_SaveTheo__Cutscene_d__7);
    Celeste_CS05_SaveTheo__Cutscene_d__7__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_1__ = level;
    frame__.stack1_0__->level = frame__.stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS05_SaveTheo__Cutscene_d__7, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS05_SaveTheo.TryToBreakCrystal()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS05_SaveTheo_TryToBreakCrystal_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS05_SaveTheo__TryToBreakCrystal_d__8* stack0_1__;
    Celeste_CS05_SaveTheo__TryToBreakCrystal_d__8* stack1_0__;
    Celeste_CS05_SaveTheo* stack2_0__;
} Celeste_CS05_SaveTheo_TryToBreakCrystal_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS05_SaveTheo_TryToBreakCrystal(Celeste_CS05_SaveTheo* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS05_SaveTheo_TryToBreakCrystal_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS05_SaveTheo__TryToBreakCrystal_d__8);
    Celeste_CS05_SaveTheo__TryToBreakCrystal_d__8__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS05_SaveTheo__TryToBreakCrystal_d__8, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS05_SaveTheo.OnEnd(Celeste.Level)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_CS05_SaveTheo_OnEnd__Celeste_Level_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS05_SaveTheo_OnEnd__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Player* local0__;
    Celeste_Follower* item;
    Celeste_SaveData* stack0_0__;
    Celeste_CS05_SaveTheo* stack0_2__;
    Celeste_Player* stack0_3__;
    Celeste_Level* stack0_6__;
    Monocle_Camera* stack0_7__;
    Celeste_Session* stack0_8__;
    Celeste_AudioState* stack0_9__;
    Celeste_AudioTrackState* stack0_10__;
    Celeste_Leader* stack0_11__;
    System_Collections_Generic_List_Follower_* stack0_12__;
    Celeste_Follower* stack0_14__;
    Monocle_Scene* stack0_15__;
    Monocle_EntityList* stack0_16__;
    Celeste_TheoCrystalPedestal* stack0_17__;
    Celeste_TheoCrystal* stack0_18__;
    Celeste_CS05_SaveTheo* stack1_0__;
    Celeste_Player* stack1_4__;
    System_String* stack1_5__;
    System_Collections_Generic_List_Follower_* stack1_6__;
    Celeste_Level* stack1_7__;
    Celeste_Follower* stack1_9__;
    Celeste_Leader* stack1_10__;
    Celeste_TheoCrystalPedestal* stack1_11__;
    Celeste_CS05_SaveTheo* stack2_2__;
    Celeste_Player* stack2_3__;
    Celeste_CS05_SaveTheo* stack3_0__;
    Celeste_Player* stack3_1__;
    Celeste_CS05_SaveTheo* stack4_0__;
    Celeste_Player* stack4_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local1___type__;
    const System_Collections_Generic_List_Follower__Enumerator* local1___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_13___type__;
    const System_Collections_Generic_List_Follower__Enumerator* stack0_13___value_ptr__;
} Celeste_CS05_SaveTheo_OnEnd__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS05_SaveTheo_OnEnd__Celeste_Level(Celeste_CS05_SaveTheo* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Follower__Enumerator local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Assists* stack0_1__;
    System_Collections_Generic_List_Follower__Enumerator* stack0_4__;
    bool stack0_5__;
    System_Collections_Generic_List_Follower__Enumerator stack0_13__;
    memset(&stack0_13__, 0, sizeof stack0_13__);
    bool stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    int32_t stack1_3__;
    float stack1_8__;
    int32_t stack2_0__;
    float stack2_1__;
    untyped_ptr stack2_4__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    untyped_ptr stack3_3__;
    Celeste_PlayerSpriteMode stack4_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS05_SaveTheo_OnEnd__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 31, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Follower__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Follower__Enumerator), NULL };
    frame__.local1___value_ptr__ = &local1__;
    frame__.stack0_13___value_ptr__ = &stack0_13__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_SaveData_Instance_REF__;
    stack0_1__ = &frame__.stack0_0__->Assists;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->wasDashAssistOn;
    stack0_1__->DashAssist = stack1_1__;
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->playerEndPosition;
    frame__.stack0_3__->Position = stack1_2__;
    goto IL_003b;
IL_0028:
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_8__ = 1.0f;
    stack2_4__ = NULL;
    stack3_3__ = NULL;
    stack0_5__ = Celeste_Actor_MoveV__System_Single_Celeste_Collision_Celeste_Solid((Celeste_Actor*)frame__.stack0_3__, stack1_8__, (Celeste_Collision*)stack2_4__, (Celeste_Solid*)stack3_3__);
IL_003b:
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_3__ = 1;
    stack0_5__ = Celeste_Actor_OnGround__System_Int32((Celeste_Actor*)frame__.stack0_3__, stack1_3__);
    if (stack0_5__ == false) goto IL_0028;
    frame__.stack0_6__ = level;
    frame__.stack0_7__ = frame__.stack0_6__->Camera;
    frame__.stack1_0__ = this__;
    frame__.stack1_4__ = frame__.stack1_0__->player;
    stack1_2__ = Celeste_Player_get_CameraTarget(frame__.stack1_4__);
    Monocle_Camera_set_Position__Microsoft_Xna_Framework_Vector2(frame__.stack0_7__, stack1_2__);
    frame__.stack0_6__ = level;
    frame__.stack0_8__ = frame__.stack0_6__->Session;
    frame__.stack1_5__ = Scan_string1531__;
    stack2_0__ = 1;
    Celeste_Session_SetFlag__System_String_System_Boolean(frame__.stack0_8__, frame__.stack1_5__, (bool)stack2_0__);
    frame__.stack0_6__ = level;
    Celeste_Level_ResetZoom(frame__.stack0_6__);
    frame__.stack0_6__ = level;
    frame__.stack0_8__ = frame__.stack0_6__->Session;
    frame__.stack0_9__ = frame__.stack0_8__->Audio;
    frame__.stack0_10__ = frame__.stack0_9__->Music;
    stack1_3__ = 6;
    stack2_1__ = 1.0f;
    frame__.stack0_10__ = Celeste_AudioTrackState_Layer__System_Int32_System_Single(frame__.stack0_10__, stack1_3__, stack2_1__);
    frame__.stack0_6__ = level;
    frame__.stack0_8__ = frame__.stack0_6__->Session;
    frame__.stack0_9__ = frame__.stack0_8__->Audio;
    stack1_3__ = 0;
    Celeste_AudioState_Apply__System_Boolean(frame__.stack0_9__, (bool)stack1_3__);
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    frame__.stack0_11__ = frame__.stack0_3__->Leader;
    frame__.stack0_12__ = frame__.stack0_11__->Followers;
    frame__.stack1_6__ = frame__.stack0_12__;
    frame__.stack0_12__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Follower_);
    System_Collections_Generic_List_Follower___ctor__System_Collections_Generic_IEnumerable_Follower_(frame__.stack0_12__, il2c_cast_to_interface(System_Collections_Generic_IEnumerable_Follower_, System_Collections_Generic_List_Follower_, frame__.stack1_6__));
    frame__.stack1_0__ = this__;
    frame__.stack1_4__ = frame__.stack1_0__->player;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack1_4__);
    frame__.stack1_7__ = level;
    frame__.stack2_2__ = this__;
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = frame__.stack3_0__->player;
    stack3_2__ = frame__.stack3_1__->Position;
    frame__.stack4_0__ = this__;
    frame__.stack4_1__ = frame__.stack4_0__->player;
    stack4_2__ = frame__.stack4_1__->DefaultSpriteMode;
    frame__.stack3_1__ = il2c_get_uninitialized_object(Celeste_Player);
    Celeste_Player__ctor__Microsoft_Xna_Framework_Vector2_Celeste_PlayerSpriteMode(frame__.stack3_1__, stack3_2__, stack4_2__);
    frame__.stack4_1__ = frame__.stack3_1__;
    frame__.local0__ = frame__.stack4_1__;
    frame__.stack2_2__->player = frame__.stack3_1__;
    frame__.stack2_3__ = frame__.local0__;
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack1_7__, (Monocle_Entity*)frame__.stack2_3__);
    stack0_13__ = System_Collections_Generic_List_Follower__GetEnumerator(frame__.stack0_12__);
    local1__ = stack0_13__;
    il2c_try(nest0, Celeste_CS05_SaveTheo_OnEnd__Celeste_Level_ExceptionFilter0__)
    {
        goto IL_0124;
    IL_00f5:
        stack0_4__ = &local1__;
        frame__.stack0_14__ = System_Collections_Generic_List_Follower__Enumerator_get_Current(stack0_4__);
        frame__.item = frame__.stack0_14__;
        frame__.stack0_2__ = this__;
        frame__.stack0_3__ = frame__.stack0_2__->player;
        frame__.stack0_11__ = frame__.stack0_3__->Leader;
        frame__.stack0_12__ = frame__.stack0_11__->Followers;
        frame__.stack1_9__ = frame__.item;
        System_Collections_Generic_List_Follower__Add__Celeste_Follower(frame__.stack0_12__, frame__.stack1_9__);
        frame__.stack0_14__ = frame__.item;
        frame__.stack1_0__ = this__;
        frame__.stack1_4__ = frame__.stack1_0__->player;
        frame__.stack1_10__ = frame__.stack1_4__->Leader;
        frame__.stack0_14__->Leader = frame__.stack1_10__;
    IL_0124:
        stack0_4__ = &local1__;
        stack0_5__ = System_Collections_Generic_List_Follower__Enumerator_MoveNext(stack0_4__);
        if (stack0_5__ != false) goto IL_00f5;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local1__;
        System_Collections_Generic_List_Follower__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_013d);
    }
    il2c_end_try(nest0);
IL_013d:
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_3__ = 1;
    frame__.stack0_3__->Facing = (Celeste_Facings)stack1_3__;
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_3__ = 8;
    frame__.stack0_3__->IntroType = (Celeste_Player_IntroTypes)stack1_3__;
    frame__.stack0_2__ = this__;
    frame__.stack0_15__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_16__ = Monocle_Scene_get_Entities(frame__.stack0_15__);
    frame__.stack0_17__ = Monocle_EntityList_FindFirst_TheoCrystalPedestal_(frame__.stack0_16__);
    frame__.stack1_11__ = frame__.stack0_17__;
    stack2_0__ = 0;
    frame__.stack1_11__->Collidable = (bool)stack2_0__;
    stack1_3__ = 1;
    frame__.stack0_17__->DroppedTheo = (bool)stack1_3__;
    frame__.stack0_2__ = this__;
    frame__.stack0_18__ = frame__.stack0_2__->theo;
    stack1_3__ = 100;
    Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_18__, stack1_3__);
    frame__.stack0_2__ = this__;
    frame__.stack0_18__ = frame__.stack0_2__->theo;
    stack1_3__ = 0;
    frame__.stack0_18__->OnPedestal = (bool)stack1_3__;
    frame__.stack0_2__ = this__;
    frame__.stack0_18__ = frame__.stack0_2__->theo;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    frame__.stack0_18__->Speed = stack1_2__;
    goto IL_01b0;
IL_019d:
    frame__.stack0_2__ = this__;
    frame__.stack0_18__ = frame__.stack0_2__->theo;
    stack1_8__ = 1.0f;
    stack2_4__ = NULL;
    stack3_3__ = NULL;
    stack0_5__ = Celeste_Actor_MoveV__System_Single_Celeste_Collision_Celeste_Solid((Celeste_Actor*)frame__.stack0_18__, stack1_8__, (Celeste_Collision*)stack2_4__, (Celeste_Solid*)stack3_3__);
IL_01b0:
    frame__.stack0_2__ = this__;
    frame__.stack0_18__ = frame__.stack0_2__->theo;
    stack1_3__ = 1;
    stack0_5__ = Celeste_Actor_OnGround__System_Int32((Celeste_Actor*)frame__.stack0_18__, stack1_3__);
    if (stack0_5__ == false) goto IL_019d;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_CS05_SaveTheo_VTABLE_DECL__ Celeste_CS05_SaveTheo_VTABLE__ = {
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
    (void (*)(void*, Celeste_Level*))Celeste_CS05_SaveTheo_OnBegin__Celeste_Level,
    (void (*)(void*, Celeste_Level*))Celeste_CS05_SaveTheo_OnEnd__Celeste_Level,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_CS05_SaveTheo_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS05_SaveTheo, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_CS05_SaveTheo_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS05_SaveTheo, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS05_SaveTheo, "Celeste.CS05_SaveTheo", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS05_SaveTheo), Celeste_CutsceneEntity, 3, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS05_SaveTheo, player)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS05_SaveTheo, theo)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CS05_SaveTheo, Microsoft_Xna_Framework_Vector2, playerEndPosition)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS05_SaveTheo, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS05_SaveTheo, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS05_SaveTheo

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS05_SaveTheo.<Cutscene>d__7

extern /* public sealed */ void Celeste_CS05_SaveTheo__Cutscene_d__7__ctor__System_Int32(Celeste_CS05_SaveTheo__Cutscene_d__7* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS05_SaveTheo__Cutscene_d__7_System_IDisposable_Dispose(Celeste_CS05_SaveTheo__Cutscene_d__7* this__);
extern /* private sealed */ System_Object* Celeste_CS05_SaveTheo__Cutscene_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS05_SaveTheo__Cutscene_d__7* this__);
extern /* private sealed */ void Celeste_CS05_SaveTheo__Cutscene_d__7_System_Collections_IEnumerator_Reset(Celeste_CS05_SaveTheo__Cutscene_d__7* this__);
extern /* private sealed */ System_Object* Celeste_CS05_SaveTheo__Cutscene_d__7_System_Collections_IEnumerator_get_Current(Celeste_CS05_SaveTheo__Cutscene_d__7* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS05_SaveTheo.<Cutscene>d__7

///////////////////////////////////////
// [3] Celeste.CS05_SaveTheo.<Cutscene>d__7..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS05_SaveTheo__Cutscene_d__7__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS05_SaveTheo__Cutscene_d__7* stack0_0__;
} Celeste_CS05_SaveTheo__Cutscene_d__7__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS05_SaveTheo__Cutscene_d__7__ctor__System_Int32(Celeste_CS05_SaveTheo__Cutscene_d__7* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS05_SaveTheo__Cutscene_d__7__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS05_SaveTheo.<Cutscene>d__7.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS05_SaveTheo__Cutscene_d__7_System_IDisposable_Dispose(Celeste_CS05_SaveTheo__Cutscene_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS05_SaveTheo.<Cutscene>d__7.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS05_SaveTheo__Cutscene_d__7_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS05_SaveTheo* local1__;
    Celeste_CS05_SaveTheo__Cutscene_d__7* stack0_0__;
    Celeste_CS05_SaveTheo* stack0_2__;
    Celeste_Player* stack0_3__;
    Monocle_StateMachine* stack0_4__;
    Celeste_Level* stack0_5__;
    Celeste_Session* stack0_6__;
    Celeste_AudioState* stack0_7__;
    Celeste_AudioTrackState* stack0_8__;
    Celeste_CS05_SaveTheo* stack1_1__;
    Celeste_Player* stack1_2__;
    System_Collections_IEnumerator* stack1_3__;
    System_String* stack1_4__;
    il2c_boxedtype(System_Single)* stack1_6__;
    Celeste_Level* stack1_7__;
    Celeste_CS05_SaveTheo__Cutscene_d__7* stack1_8__;
    Celeste_CS05_SaveTheo* stack2_1__;
    Celeste_TheoCrystal* stack2_2__;
    il2c_arraytype(System_Func_IEnumerator_)* stack2_4__;
    il2c_arraytype(System_Func_IEnumerator_)* stack3_2__;
    Celeste_CS05_SaveTheo* stack5_1__;
    System_Func_IEnumerator_* stack5_2__;
} Celeste_CS05_SaveTheo__Cutscene_d__7_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS05_SaveTheo__Cutscene_d__7_MoveNext(Celeste_CS05_SaveTheo__Cutscene_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    float stack1_5__;
    float stack2_0__;
    int32_t stack2_3__;
    float stack3_0__;
    int32_t stack3_1__;
    float stack4_0__;
    int32_t stack4_1__;
    int32_t stack5_0__;
    intptr_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS05_SaveTheo__Cutscene_d__7_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 22 };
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
    if ((uint32_t)stack0_1__ == 1u) goto IL_00c9;
    if ((uint32_t)stack0_1__ == 2u) goto IL_010a;
    if ((uint32_t)stack0_1__ == 3u) goto IL_012a;
    if ((uint32_t)stack0_1__ == 4u) goto IL_0150;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_002a:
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
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->level;
    frame__.stack0_6__ = frame__.stack0_5__->Session;
    frame__.stack0_7__ = frame__.stack0_6__->Audio;
    frame__.stack0_8__ = frame__.stack0_7__->Music;
    stack1_0__ = 6;
    stack2_0__ = 0.0f;
    frame__.stack0_8__ = Celeste_AudioTrackState_Layer__System_Int32_System_Single(frame__.stack0_8__, stack1_0__, stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->level;
    frame__.stack0_6__ = frame__.stack0_5__->Session;
    frame__.stack0_7__ = frame__.stack0_6__->Audio;
    stack1_0__ = 0;
    Celeste_AudioState_Apply__System_Boolean(frame__.stack0_7__, (bool)stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_1__->player;
    frame__.stack2_1__ = frame__.local1__;
    frame__.stack2_2__ = frame__.stack2_1__->theo;
    stack2_0__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_2__);
    stack3_0__ = 18.0f;
    stack2_0__ = stack2_0__ - stack3_0__;
    stack3_1__ = 0;
    stack4_0__ = 1.0f;
    stack5_0__ = 0;
    frame__.stack1_3__ = Celeste_Player_DummyWalkTo__System_Single_System_Boolean_System_Single_System_Boolean(frame__.stack1_2__, stack2_0__, (bool)stack3_1__, stack4_0__, (bool)stack5_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00c9:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_0__ = 1;
    frame__.stack0_3__->Facing = (Celeste_Facings)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = Scan_string1532__;
    stack2_3__ = 1;
    frame__.stack2_4__ = il2c_new_array(System_Func_IEnumerator_, stack2_3__);
    frame__.stack3_2__ = frame__.stack2_4__;
    stack4_1__ = 0;
    frame__.stack5_1__ = frame__.local1__;
    stack6_0__ = (intptr_t)Celeste_CS05_SaveTheo_TryToBreakCrystal;
    frame__.stack5_2__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_1__, stack6_0__);
    il2c_array_item(frame__.stack3_2__, System_Func_IEnumerator_*, stack4_1__) = frame__.stack5_2__;
    frame__.stack1_3__ = Celeste_Textbox_Say__System_String_System_Array__System_Func_IEnumerator_(frame__.stack1_4__, frame__.stack2_4__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_010a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_5__ = 0.25f;
    frame__.stack1_6__ = il2c_box(&stack1_5__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_012a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_7__ = frame__.stack1_1__->Level;
    stack2_0__ = 0.5f;
    frame__.stack1_3__ = Celeste_Level_ZoomBack__System_Single(frame__.stack1_7__, stack2_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0150:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_8__ = this__;
    frame__.stack1_7__ = frame__.stack1_8__->level;
    stack2_3__ = 1;
    Celeste_CutsceneEntity_EndCutscene__Celeste_Level_System_Boolean((Celeste_CutsceneEntity*)frame__.stack0_2__, frame__.stack1_7__, (bool)stack2_3__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS05_SaveTheo.<Cutscene>d__7.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS05_SaveTheo__Cutscene_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS05_SaveTheo__Cutscene_d__7* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS05_SaveTheo__Cutscene_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS05_SaveTheo__Cutscene_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS05_SaveTheo__Cutscene_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS05_SaveTheo__Cutscene_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS05_SaveTheo.<Cutscene>d__7.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS05_SaveTheo__Cutscene_d__7_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS05_SaveTheo__Cutscene_d__7_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS05_SaveTheo__Cutscene_d__7_System_Collections_IEnumerator_Reset(Celeste_CS05_SaveTheo__Cutscene_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS05_SaveTheo__Cutscene_d__7_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS05_SaveTheo.<Cutscene>d__7.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS05_SaveTheo__Cutscene_d__7_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS05_SaveTheo__Cutscene_d__7* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS05_SaveTheo__Cutscene_d__7_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS05_SaveTheo__Cutscene_d__7_System_Collections_IEnumerator_get_Current(Celeste_CS05_SaveTheo__Cutscene_d__7* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS05_SaveTheo__Cutscene_d__7_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS05_SaveTheo__Cutscene_d__7_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS05_SaveTheo__Cutscene_d__7, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS05_SaveTheo__Cutscene_d__7_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS05_SaveTheo__Cutscene_d__7_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS05_SaveTheo__Cutscene_d__7, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS05_SaveTheo__Cutscene_d__7_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS05_SaveTheo__Cutscene_d__7_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS05_SaveTheo__Cutscene_d__7_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS05_SaveTheo__Cutscene_d__7_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS05_SaveTheo__Cutscene_d__7, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS05_SaveTheo__Cutscene_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS05_SaveTheo__Cutscene_d__7, "Celeste.CS05_SaveTheo+<Cutscene>d__7", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS05_SaveTheo__Cutscene_d__7), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS05_SaveTheo__Cutscene_d__7, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS05_SaveTheo__Cutscene_d__7, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS05_SaveTheo__Cutscene_d__7, level)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS05_SaveTheo__Cutscene_d__7, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS05_SaveTheo__Cutscene_d__7, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS05_SaveTheo__Cutscene_d__7, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS05_SaveTheo

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS05_SaveTheo.<TryToBreakCrystal>d__8

extern /* public sealed */ void Celeste_CS05_SaveTheo__TryToBreakCrystal_d__8__ctor__System_Int32(Celeste_CS05_SaveTheo__TryToBreakCrystal_d__8* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS05_SaveTheo__TryToBreakCrystal_d__8_System_IDisposable_Dispose(Celeste_CS05_SaveTheo__TryToBreakCrystal_d__8* this__);
extern /* private sealed */ System_Object* Celeste_CS05_SaveTheo__TryToBreakCrystal_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS05_SaveTheo__TryToBreakCrystal_d__8* this__);
extern /* private sealed */ void Celeste_CS05_SaveTheo__TryToBreakCrystal_d__8_System_Collections_IEnumerator_Reset(Celeste_CS05_SaveTheo__TryToBreakCrystal_d__8* this__);
extern /* private sealed */ System_Object* Celeste_CS05_SaveTheo__TryToBreakCrystal_d__8_System_Collections_IEnumerator_get_Current(Celeste_CS05_SaveTheo__TryToBreakCrystal_d__8* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS05_SaveTheo.<TryToBreakCrystal>d__8

///////////////////////////////////////
// [3] Celeste.CS05_SaveTheo.<TryToBreakCrystal>d__8..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS05_SaveTheo__TryToBreakCrystal_d__8__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS05_SaveTheo__TryToBreakCrystal_d__8* stack0_0__;
} Celeste_CS05_SaveTheo__TryToBreakCrystal_d__8__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS05_SaveTheo__TryToBreakCrystal_d__8__ctor__System_Int32(Celeste_CS05_SaveTheo__TryToBreakCrystal_d__8* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS05_SaveTheo__TryToBreakCrystal_d__8__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS05_SaveTheo.<TryToBreakCrystal>d__8.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS05_SaveTheo__TryToBreakCrystal_d__8_System_IDisposable_Dispose(Celeste_CS05_SaveTheo__TryToBreakCrystal_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS05_SaveTheo.<TryToBreakCrystal>d__8.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS05_SaveTheo__TryToBreakCrystal_d__8_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS05_SaveTheo* local1__;
    Celeste_CS05_SaveTheo__TryToBreakCrystal_d__8* stack0_0__;
    Celeste_CS05_SaveTheo* stack0_2__;
    Monocle_Scene* stack0_3__;
    Monocle_EntityList* stack0_4__;
    Celeste_TheoCrystalPedestal* stack0_5__;
    Celeste_Player* stack0_6__;
    Celeste_PlayerSprite* stack0_7__;
    Celeste_SaveData* stack0_8__;
    Monocle_StateMachine* stack0_10__;
    Monocle_VirtualIntegerAxis* stack0_15__;
    Celeste_CS05_SaveTheo* stack1_1__;
    Celeste_Player* stack1_2__;
    System_Collections_IEnumerator* stack1_3__;
    il2c_boxedtype(System_Single)* stack1_5__;
    Celeste_Level* stack1_6__;
    System_String* stack1_7__;
    il2c_boxedtype(System_Single)* stack1_8__;
    Celeste_SaveData* stack1_9__;
    il2c_boxedtype(System_Single)* stack1_14__;
    il2c_boxedtype(System_Single)* stack1_15__;
    Celeste_CS05_SaveTheo* stack2_0__;
    Celeste_TheoCrystal* stack2_1__;
} Celeste_CS05_SaveTheo__TryToBreakCrystal_d__8_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS05_SaveTheo__TryToBreakCrystal_d__8_MoveNext(Celeste_CS05_SaveTheo__TryToBreakCrystal_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_Assists* stack0_9__;
    bool stack0_11__;
    Microsoft_Xna_Framework_Vector2* stack0_12__;
    float stack0_13__;
    System_Nullable_Vector2_* stack0_14__;
    int32_t stack1_0__;
    float stack1_4__;
    Celeste_Assists* stack1_10__;
    bool stack1_11__;
    Microsoft_Xna_Framework_Vector2 stack1_12__;
    System_Nullable_Vector2_ stack1_13__;
    untyped_ptr stack1_16__;
    float stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    int32_t stack2_4__;
    Microsoft_Xna_Framework_Vector2* stack2_5__;
    int32_t stack3_0__;
    float stack3_1__;
    float stack4_0__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS05_SaveTheo__TryToBreakCrystal_d__8_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 23 };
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_003a;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0083;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00a3;
    if ((uint32_t)stack0_1__ == 3u) goto IL_00dd;
    if ((uint32_t)stack0_1__ == 4u) goto IL_0120;
    if ((uint32_t)stack0_1__ == 5u) goto IL_01c9;
    if ((uint32_t)stack0_1__ == 6u) goto IL_0204;
    if ((uint32_t)stack0_1__ == 7u) goto IL_02a3;
    if ((uint32_t)stack0_1__ == 8u) goto IL_02c3;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_003a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_4__ = Monocle_Scene_get_Entities(frame__.stack0_3__);
    frame__.stack0_5__ = Monocle_EntityList_FindFirst_TheoCrystalPedestal_(frame__.stack0_4__);
    stack1_0__ = 1;
    frame__.stack0_5__->Collidable = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_1__->player;
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack2_1__ = frame__.stack2_0__->theo;
    stack2_2__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_1__);
    stack3_0__ = 0;
    stack4_0__ = 1.0f;
    stack5_0__ = 0;
    frame__.stack1_3__ = Celeste_Player_DummyWalkTo__System_Single_System_Boolean_System_Single_System_Boolean(frame__.stack1_2__, stack2_2__, (bool)stack3_0__, stack4_0__, (bool)stack5_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0083:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.1f;
    frame__.stack1_5__ = il2c_box(&stack1_4__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_5__;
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
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_6__ = frame__.stack1_1__->Level;
    stack2_2__ = 160.0f;
    stack3_1__ = 90.0f;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_2__, stack3_1__);
    stack3_1__ = 2.0f;
    stack4_0__ = 0.5f;
    frame__.stack1_3__ = Celeste_Level_ZoomTo__Microsoft_Xna_Framework_Vector2_System_Single_System_Single(frame__.stack1_6__, stack2_3__, stack3_1__, stack4_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00dd:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->player;
    stack1_0__ = 0;
    frame__.stack0_6__->DummyAutoAnimate = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->player;
    frame__.stack0_7__ = frame__.stack0_6__->Sprite;
    frame__.stack1_7__ = Scan_string1412__;
    stack2_4__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_7__, frame__.stack1_7__, (bool)stack2_4__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    stack1_4__ = 1.0f;
    frame__.stack1_8__ = il2c_box(&stack1_4__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0120:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_9__ = *Celeste_SaveData_Instance_REF__;
    stack1_10__ = &frame__.stack1_9__->Assists;
    stack1_11__ = stack1_10__->DashAssist;
    frame__.stack0_2__->wasDashAssistOn = stack1_11__;
    frame__.stack0_8__ = *Celeste_SaveData_Instance_REF__;
    stack0_9__ = &frame__.stack0_8__->Assists;
    stack1_0__ = 0;
    stack0_9__->DashAssist = (bool)stack1_0__;
    stack0_1__ = 2;
    stack1_0__ = 1;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
    stack0_1__ = 1;
    *Monocle_MInput_Disabled_REF__ = (bool)stack0_1__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->player;
    stack1_4__ = 0.0f;
    stack2_2__ = -1.0f;
    memset(&stack1_12__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_12__, stack1_4__, stack2_2__);
    memset(&stack1_13__, 0x00, sizeof(System_Nullable_Vector2_));
    System_Nullable_Vector2___ctor__Microsoft_Xna_Framework_Vector2(&stack1_13__, stack1_12__);
    frame__.stack0_6__->OverrideDashDirection = stack1_13__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->player;
    frame__.stack0_10__ = frame__.stack0_6__->StateMachine;
    stack1_0__ = 0;
    frame__.stack0_10__->Locked = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->player;
    frame__.stack0_10__ = frame__.stack0_6__->StateMachine;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_1__->player;
    stack1_0__ = Celeste_Player_StartDash(frame__.stack1_2__);
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_10__, stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->player;
    stack1_0__ = 0;
    frame__.stack0_6__->Dashes = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.1f;
    frame__.stack1_14__ = il2c_box(&stack1_4__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_14__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01c9:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_020b;
IL_01d2:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->player;
    stack1_0__ = 0;
    frame__.stack0_6__->Dashes = stack1_0__;
    frame__.stack0_15__ = *Celeste_Input_MoveY_REF__;
    stack1_0__ = -1;
    frame__.stack0_15__->Value = stack1_0__;
    frame__.stack0_15__ = *Celeste_Input_MoveX_REF__;
    stack1_0__ = 0;
    frame__.stack0_15__->Value = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_16__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_16__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 6;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0204:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_020b:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->player;
    stack1_0__ = 1;
    stack0_11__ = Celeste_Actor_OnGround__System_Int32((Celeste_Actor*)frame__.stack0_6__, stack1_0__);
    if (stack0_11__ == false) goto IL_01d2;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->player;
    stack0_12__ = &frame__.stack0_6__->Speed;
    stack0_13__ = stack0_12__->Y;
    stack1_4__ = 0.0f;
    if (stack0_13__ < stack1_4__) goto IL_01d2;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->player;
    stack0_14__ = &frame__.stack0_6__->OverrideDashDirection;
    memset(stack0_14__, 0x00, sizeof(System_Nullable_Vector2_));
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->player;
    frame__.stack0_10__ = frame__.stack0_6__->StateMachine;
    stack1_0__ = 11;
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_10__, stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->player;
    frame__.stack0_10__ = frame__.stack0_6__->StateMachine;
    stack1_0__ = 1;
    frame__.stack0_10__->Locked = (bool)stack1_0__;
    stack0_1__ = 0;
    *Monocle_MInput_Disabled_REF__ = (bool)stack0_1__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->player;
    stack1_0__ = 1;
    frame__.stack0_6__->DummyAutoAnimate = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_1__->player;
    frame__.stack2_0__ = frame__.local1__;
    stack2_5__ = &frame__.stack2_0__->playerEndPosition;
    stack2_2__ = stack2_5__->X;
    stack2_4__ = (int32_t)stack2_2__;
    stack3_0__ = 1;
    stack4_0__ = 1.0f;
    stack5_0__ = 0;
    frame__.stack1_3__ = Celeste_Player_DummyWalkToExact__System_Int32_System_Boolean_System_Single_System_Boolean(frame__.stack1_2__, stack2_4__, (bool)stack3_0__, stack4_0__, (bool)stack5_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 7;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_02a3:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_4__ = 1.5f;
    frame__.stack1_15__ = il2c_box(&stack1_4__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_15__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 8;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_02c3:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS05_SaveTheo.<TryToBreakCrystal>d__8.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS05_SaveTheo__TryToBreakCrystal_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS05_SaveTheo__TryToBreakCrystal_d__8* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS05_SaveTheo__TryToBreakCrystal_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS05_SaveTheo__TryToBreakCrystal_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS05_SaveTheo__TryToBreakCrystal_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS05_SaveTheo__TryToBreakCrystal_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS05_SaveTheo.<TryToBreakCrystal>d__8.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS05_SaveTheo__TryToBreakCrystal_d__8_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS05_SaveTheo__TryToBreakCrystal_d__8_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS05_SaveTheo__TryToBreakCrystal_d__8_System_Collections_IEnumerator_Reset(Celeste_CS05_SaveTheo__TryToBreakCrystal_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS05_SaveTheo__TryToBreakCrystal_d__8_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS05_SaveTheo.<TryToBreakCrystal>d__8.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS05_SaveTheo__TryToBreakCrystal_d__8_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS05_SaveTheo__TryToBreakCrystal_d__8* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS05_SaveTheo__TryToBreakCrystal_d__8_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS05_SaveTheo__TryToBreakCrystal_d__8_System_Collections_IEnumerator_get_Current(Celeste_CS05_SaveTheo__TryToBreakCrystal_d__8* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS05_SaveTheo__TryToBreakCrystal_d__8_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS05_SaveTheo__TryToBreakCrystal_d__8_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS05_SaveTheo__TryToBreakCrystal_d__8, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS05_SaveTheo__TryToBreakCrystal_d__8_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS05_SaveTheo__TryToBreakCrystal_d__8_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS05_SaveTheo__TryToBreakCrystal_d__8, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS05_SaveTheo__TryToBreakCrystal_d__8_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS05_SaveTheo__TryToBreakCrystal_d__8_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS05_SaveTheo__TryToBreakCrystal_d__8_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS05_SaveTheo__TryToBreakCrystal_d__8_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS05_SaveTheo__TryToBreakCrystal_d__8, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS05_SaveTheo__TryToBreakCrystal_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS05_SaveTheo__TryToBreakCrystal_d__8, "Celeste.CS05_SaveTheo+<TryToBreakCrystal>d__8", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS05_SaveTheo__TryToBreakCrystal_d__8), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS05_SaveTheo__TryToBreakCrystal_d__8, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS05_SaveTheo__TryToBreakCrystal_d__8, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS05_SaveTheo__TryToBreakCrystal_d__8, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS05_SaveTheo__TryToBreakCrystal_d__8, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS05_SaveTheo__TryToBreakCrystal_d__8, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
