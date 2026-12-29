// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS07_Credits

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS07_Credits

extern /* private */ System_Collections_IEnumerator* Celeste_CS07_Credits_Routine(Celeste_CS07_Credits* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS07_Credits_SetupLevel(Celeste_CS07_Credits* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS07_Credits_WaitForPlayer(Celeste_CS07_Credits* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS07_Credits_NextLevel__System_String(Celeste_CS07_Credits* this__, System_String* name);
extern /* private */ System_Collections_IEnumerator* Celeste_CS07_Credits_FadeTo__System_Single(Celeste_CS07_Credits* this__, float value);
extern /* private */ System_Collections_IEnumerator* Celeste_CS07_Credits_BadelineApproachWalking(Celeste_CS07_Credits* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS07_Credits_DustyRoutine__Monocle_Entity(Celeste_CS07_Credits* this__, Monocle_Entity* oshiro);
extern /* private */ System_Collections_IEnumerator* Celeste_CS07_Credits_BadelineAround__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Celeste_BadelineDummy(Celeste_CS07_Credits* this__, Microsoft_Xna_Framework_Vector2 start, Microsoft_Xna_Framework_Vector2 around, Celeste_BadelineDummy* badeline);
extern /* private */ System_Collections_IEnumerator* Celeste_CS07_Credits_DoEvent__System_String(Celeste_CS07_Credits* this__, System_String* e);
extern /* private */ System_Collections_IEnumerator* Celeste_CS07_Credits_EventWaitJumpDash(Celeste_CS07_Credits* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS07_Credits_EventWaitJumpDoubleDash(Celeste_CS07_Credits* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS07_Credits_EventClimbDown(Celeste_CS07_Credits* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS07_Credits_EventWait(Celeste_CS07_Credits* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS07_Credits_BadelineCombine(Celeste_CS07_Credits* this__);
extern /* private */ void Celeste_CS07_Credits_PlayerJump__System_Int32(Celeste_CS07_Credits* this__, int32_t direction);
extern /* private */ void Celeste_CS07_Credits_SetBgFade__System_Single(Celeste_CS07_Credits* this__, float alpha);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_CS07_Credits_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_CS07_Credits_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS07_Credits* Instance;
} Celeste_CS07_Credits_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static float Celeste_CS07_Credits_CameraXOffset = 0.0f;
static float Celeste_CS07_Credits_CameraYOffset = 0.0f;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_CS07_Credits__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_CS07_Credits_TYPE_INITIALIZER_INFORMATION__, &Celeste_CS07_Credits_STATIC_FIELDS__, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

float* Celeste_CS07_Credits_CameraXOffset_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_CS07_Credits_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_CS07_Credits__TryIntialize__();
    }
    return &Celeste_CS07_Credits_CameraXOffset;
}

float* Celeste_CS07_Credits_CameraYOffset_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_CS07_Credits_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_CS07_Credits__TryIntialize__();
    }
    return &Celeste_CS07_Credits_CameraYOffset;
}

Celeste_CS07_Credits** Celeste_CS07_Credits_Instance_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_CS07_Credits_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_CS07_Credits__TryIntialize__();
    }
    return &Celeste_CS07_Credits_STATIC_FIELDS__.Instance;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS07_Credits

///////////////////////////////////////
// [3] Celeste.CS07_Credits..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Credits__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS07_Credits* stack0_0__;
    Celeste_SaveData* stack0_2__;
    Monocle_Atlas* stack1_0__;
    Monocle_MTexture* stack1_1__;
    Monocle_BitTag* stack1_4__;
    Celeste_SaveData* stack1_5__;
    System_String* stack2_0__;
    Monocle_BitTag* stack2_2__;
} Celeste_CS07_Credits__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS07_Credits__ctor(Celeste_CS07_Credits* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_Assists* stack0_3__;
    int32_t stack1_2__;
    float stack1_3__;
    Celeste_Assists* stack1_6__;
    bool stack1_7__;
    int32_t stack2_1__;
    int32_t stack3_0__;
    int32_t stack4_0__;
    int32_t stack5_0__;
    untyped_ptr stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Credits__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = *Celeste_GFX_Gui_REF__;
    frame__.stack2_0__ = Scan_string1622__;
    frame__.stack1_1__ = Monocle_Atlas_get_Item__System_String(frame__.stack1_0__, frame__.stack2_0__);
    stack2_1__ = 0;
    stack3_0__ = 1;
    stack4_0__ = 1920;
    stack5_0__ = 1;
    stack6_0__ = NULL;
    frame__.stack1_1__ = Monocle_MTexture_GetSubtexture__System_Int32_System_Int32_System_Int32_System_Int32_Monocle_MTexture(frame__.stack1_1__, stack2_1__, stack3_0__, stack4_0__, stack5_0__, (Monocle_MTexture*)stack6_0__);
    frame__.stack0_0__->gradient = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 1;
    frame__.stack0_0__->autoWalk = (bool)stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 1;
    frame__.stack0_0__->autoUpdateCamera = (bool)stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 1;
    frame__.stack0_0__->badelineAutoFloat = (bool)stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 1.0f;
    frame__.stack0_0__->fade = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 1;
    stack2_1__ = 0;
    Celeste_CutsceneEntity__ctor__System_Boolean_System_Boolean((Celeste_CutsceneEntity*)frame__.stack0_0__, (bool)stack1_2__, (bool)stack2_1__);
    stack0_1__ = 1;
    *Monocle_MInput_Disabled_REF__ = (bool)stack0_1__;
    frame__.stack0_0__ = this__;
    *Celeste_CS07_Credits_Instance_REF__ = frame__.stack0_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = *Celeste_Tags_Global_REF__;
    stack1_2__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_4__);
    frame__.stack2_2__ = *Celeste_Tags_HUD_REF__;
    stack2_1__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack2_2__);
    stack1_2__ = stack1_2__ | stack2_1__;
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = *Celeste_SaveData_Instance_REF__;
    stack1_6__ = &frame__.stack1_5__->Assists;
    stack1_7__ = stack1_6__->DashAssist;
    frame__.stack0_0__->wasDashAssistOn = stack1_7__;
    frame__.stack0_2__ = *Celeste_SaveData_Instance_REF__;
    stack0_3__ = &frame__.stack0_2__->Assists;
    stack1_2__ = 0;
    stack0_3__->DashAssist = (bool)stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS07_Credits.OnBegin(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Credits_OnBegin__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    Celeste_CS07_Credits* stack0_2__;
    Celeste_Level* stack1_2__;
    Celeste_Session* stack1_3__;
    Celeste_AreaStats* stack1_4__;
    il2c_arraytype(Celeste_AreaModeStats)* stack1_5__;
    Celeste_AreaModeStats* stack1_6__;
    Celeste_CS07_Credits* stack1_8__;
    System_Collections_IEnumerator* stack1_9__;
    Monocle_Coroutine* stack1_10__;
    System_Action* stack1_11__;
    Celeste_PostUpdateHook* stack1_12__;
} Celeste_CS07_Credits_OnBegin__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS07_Credits_OnBegin__Celeste_Level(Celeste_CS07_Credits* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack1_0__;
    System_Nullable_Boolean_ stack1_1__;
    bool stack1_7__;
    int32_t stack2_0__;
    intptr_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Credits_OnBegin__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 12 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string1100__;
    stack1_0__ = 1;
    memset(&stack1_1__, 0x00, sizeof(System_Nullable_Boolean_));
    System_Nullable_Boolean___ctor__System_Boolean(&stack1_1__, (bool)stack1_0__);
    stack0_1__ = Celeste_Audio_BusMuted__System_String_System_Nullable_Boolean_(frame__.stack0_0__, stack1_1__);
    frame__.stack0_2__ = this__;
    frame__.stack1_2__ = level;
    frame__.stack1_3__ = frame__.stack1_2__->Session;
    frame__.stack1_4__ = frame__.stack1_3__->OldStats;
    frame__.stack1_5__ = frame__.stack1_4__->Modes;
    stack2_0__ = 0;
    frame__.stack1_6__ = il2c_array_item(frame__.stack1_5__, Celeste_AreaModeStats*, stack2_0__);
    stack1_7__ = frame__.stack1_6__->Completed;
    frame__.stack0_2__->gotoEpilogue = stack1_7__;
    frame__.stack0_2__ = this__;
    stack1_0__ = 1;
    frame__.stack0_2__->gotoEpilogue = (bool)stack1_0__;
    frame__.stack0_2__ = this__;
    frame__.stack1_8__ = this__;
    frame__.stack1_9__ = Celeste_CS07_Credits_Routine(frame__.stack1_8__);
    stack2_0__ = 1;
    frame__.stack1_10__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_10__, frame__.stack1_9__, (bool)stack2_0__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_10__);
    frame__.stack0_2__ = this__;
    frame__.stack1_8__ = this__;
    stack2_1__ = (intptr_t)Celeste_CS07_Credits_PostUpdate;
    frame__.stack1_11__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack1_8__, stack2_1__);
    frame__.stack1_12__ = il2c_get_uninitialized_object(Celeste_PostUpdateHook);
    Celeste_PostUpdateHook__ctor__System_Action(frame__.stack1_12__, frame__.stack1_11__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_12__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS07_Credits.Added(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Credits_Added__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS07_Credits* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Level* stack0_2__;
    Monocle_Scene* stack1_0__;
} Celeste_CS07_Credits_Added__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS07_Credits_Added__Monocle_Scene(Celeste_CS07_Credits* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Credits_Added__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Celeste_CutsceneEntity_Added__Monocle_Scene((Celeste_CutsceneEntity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_0__);
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    stack1_1__ = 1;
    frame__.stack0_2__->InCredits = (bool)stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS07_Credits.Routine()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Credits_Routine_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS07_Credits__Routine_d__24* stack0_1__;
    Celeste_CS07_Credits__Routine_d__24* stack1_0__;
    Celeste_CS07_Credits* stack2_0__;
} Celeste_CS07_Credits_Routine_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS07_Credits_Routine(Celeste_CS07_Credits* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Credits_Routine_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS07_Credits__Routine_d__24);
    Celeste_CS07_Credits__Routine_d__24__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS07_Credits__Routine_d__24, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS07_Credits.SetupLevel()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Credits_SetupLevel_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS07_Credits__SetupLevel_d__25* stack0_1__;
    Celeste_CS07_Credits__SetupLevel_d__25* stack1_0__;
    Celeste_CS07_Credits* stack2_0__;
} Celeste_CS07_Credits_SetupLevel_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS07_Credits_SetupLevel(Celeste_CS07_Credits* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Credits_SetupLevel_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS07_Credits__SetupLevel_d__25);
    Celeste_CS07_Credits__SetupLevel_d__25__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS07_Credits__SetupLevel_d__25, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS07_Credits.WaitForPlayer()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Credits_WaitForPlayer_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS07_Credits__WaitForPlayer_d__26* stack0_1__;
    Celeste_CS07_Credits__WaitForPlayer_d__26* stack1_0__;
    Celeste_CS07_Credits* stack2_0__;
} Celeste_CS07_Credits_WaitForPlayer_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS07_Credits_WaitForPlayer(Celeste_CS07_Credits* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Credits_WaitForPlayer_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS07_Credits__WaitForPlayer_d__26);
    Celeste_CS07_Credits__WaitForPlayer_d__26__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS07_Credits__WaitForPlayer_d__26, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS07_Credits.NextLevel(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Credits_NextLevel__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS07_Credits__NextLevel_d__27* stack0_1__;
    Celeste_CS07_Credits__NextLevel_d__27* stack1_0__;
    Celeste_CS07_Credits* stack2_0__;
    System_String* stack2_1__;
} Celeste_CS07_Credits_NextLevel__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS07_Credits_NextLevel__System_String(Celeste_CS07_Credits* this__, System_String* name)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Credits_NextLevel__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS07_Credits__NextLevel_d__27);
    Celeste_CS07_Credits__NextLevel_d__27__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_1__ = name;
    frame__.stack1_0__->name = frame__.stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS07_Credits__NextLevel_d__27, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS07_Credits.FadeTo(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Credits_FadeTo__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS07_Credits__FadeTo_d__28* stack0_1__;
    Celeste_CS07_Credits__FadeTo_d__28* stack1_0__;
    Celeste_CS07_Credits* stack2_0__;
} Celeste_CS07_Credits_FadeTo__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS07_Credits_FadeTo__System_Single(Celeste_CS07_Credits* this__, float value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    float stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Credits_FadeTo__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS07_Credits__FadeTo_d__28);
    Celeste_CS07_Credits__FadeTo_d__28__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_1__ = value;
    frame__.stack1_0__->value = stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS07_Credits__FadeTo_d__28, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS07_Credits.BadelineApproachWalking()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Credits_BadelineApproachWalking_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS07_Credits__BadelineApproachWalking_d__29* stack0_1__;
    Celeste_CS07_Credits__BadelineApproachWalking_d__29* stack1_0__;
    Celeste_CS07_Credits* stack2_0__;
} Celeste_CS07_Credits_BadelineApproachWalking_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS07_Credits_BadelineApproachWalking(Celeste_CS07_Credits* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Credits_BadelineApproachWalking_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS07_Credits__BadelineApproachWalking_d__29);
    Celeste_CS07_Credits__BadelineApproachWalking_d__29__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS07_Credits__BadelineApproachWalking_d__29, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS07_Credits.DustyRoutine(Monocle.Entity)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Credits_DustyRoutine__Monocle_Entity_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS07_Credits__DustyRoutine_d__30* stack0_1__;
    Celeste_CS07_Credits__DustyRoutine_d__30* stack1_0__;
    Celeste_CS07_Credits* stack2_0__;
    Monocle_Entity* stack2_1__;
} Celeste_CS07_Credits_DustyRoutine__Monocle_Entity_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS07_Credits_DustyRoutine__Monocle_Entity(Celeste_CS07_Credits* this__, Monocle_Entity* oshiro)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Credits_DustyRoutine__Monocle_Entity_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS07_Credits__DustyRoutine_d__30);
    Celeste_CS07_Credits__DustyRoutine_d__30__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_1__ = oshiro;
    frame__.stack1_0__->oshiro = frame__.stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS07_Credits__DustyRoutine_d__30, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS07_Credits.BadelineAround(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Celeste.BadelineDummy)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Credits_BadelineAround__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Celeste_BadelineDummy_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS07_Credits__BadelineAround_d__31* stack0_1__;
    Celeste_CS07_Credits__BadelineAround_d__31* stack1_0__;
    Celeste_CS07_Credits* stack2_0__;
    Celeste_BadelineDummy* stack2_2__;
} Celeste_CS07_Credits_BadelineAround__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Celeste_BadelineDummy_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS07_Credits_BadelineAround__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Celeste_BadelineDummy(Celeste_CS07_Credits* this__, Microsoft_Xna_Framework_Vector2 start, Microsoft_Xna_Framework_Vector2 around, Celeste_BadelineDummy* badeline)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Credits_BadelineAround__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Celeste_BadelineDummy_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS07_Credits__BadelineAround_d__31);
    Celeste_CS07_Credits__BadelineAround_d__31__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_1__ = start;
    frame__.stack1_0__->start = stack2_1__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_1__ = around;
    frame__.stack1_0__->around = stack2_1__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_2__ = badeline;
    frame__.stack1_0__->badeline = frame__.stack2_2__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS07_Credits__BadelineAround_d__31, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS07_Credits.DoEvent(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Credits_DoEvent__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS07_Credits__DoEvent_d__32* stack0_1__;
    Celeste_CS07_Credits__DoEvent_d__32* stack1_0__;
    Celeste_CS07_Credits* stack2_0__;
    System_String* stack2_1__;
} Celeste_CS07_Credits_DoEvent__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS07_Credits_DoEvent__System_String(Celeste_CS07_Credits* this__, System_String* e)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Credits_DoEvent__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS07_Credits__DoEvent_d__32);
    Celeste_CS07_Credits__DoEvent_d__32__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_1__ = e;
    frame__.stack1_0__->e = frame__.stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS07_Credits__DoEvent_d__32, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS07_Credits.EventWaitJumpDash()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Credits_EventWaitJumpDash_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS07_Credits__EventWaitJumpDash_d__33* stack0_1__;
    Celeste_CS07_Credits__EventWaitJumpDash_d__33* stack1_0__;
    Celeste_CS07_Credits* stack2_0__;
} Celeste_CS07_Credits_EventWaitJumpDash_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS07_Credits_EventWaitJumpDash(Celeste_CS07_Credits* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Credits_EventWaitJumpDash_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS07_Credits__EventWaitJumpDash_d__33);
    Celeste_CS07_Credits__EventWaitJumpDash_d__33__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS07_Credits__EventWaitJumpDash_d__33, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS07_Credits.EventWaitJumpDoubleDash()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Credits_EventWaitJumpDoubleDash_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS07_Credits__EventWaitJumpDoubleDash_d__34* stack0_1__;
    Celeste_CS07_Credits__EventWaitJumpDoubleDash_d__34* stack1_0__;
    Celeste_CS07_Credits* stack2_0__;
} Celeste_CS07_Credits_EventWaitJumpDoubleDash_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS07_Credits_EventWaitJumpDoubleDash(Celeste_CS07_Credits* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Credits_EventWaitJumpDoubleDash_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS07_Credits__EventWaitJumpDoubleDash_d__34);
    Celeste_CS07_Credits__EventWaitJumpDoubleDash_d__34__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS07_Credits__EventWaitJumpDoubleDash_d__34, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS07_Credits.EventClimbDown()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Credits_EventClimbDown_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS07_Credits__EventClimbDown_d__35* stack0_1__;
    Celeste_CS07_Credits__EventClimbDown_d__35* stack1_0__;
    Celeste_CS07_Credits* stack2_0__;
} Celeste_CS07_Credits_EventClimbDown_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS07_Credits_EventClimbDown(Celeste_CS07_Credits* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Credits_EventClimbDown_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS07_Credits__EventClimbDown_d__35);
    Celeste_CS07_Credits__EventClimbDown_d__35__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS07_Credits__EventClimbDown_d__35, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS07_Credits.EventWait()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Credits_EventWait_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS07_Credits__EventWait_d__36* stack0_1__;
    Celeste_CS07_Credits__EventWait_d__36* stack1_0__;
    Celeste_CS07_Credits* stack2_0__;
} Celeste_CS07_Credits_EventWait_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS07_Credits_EventWait(Celeste_CS07_Credits* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Credits_EventWait_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS07_Credits__EventWait_d__36);
    Celeste_CS07_Credits__EventWait_d__36__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS07_Credits__EventWait_d__36, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS07_Credits.BadelineCombine()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Credits_BadelineCombine_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS07_Credits__BadelineCombine_d__37* stack0_1__;
    Celeste_CS07_Credits__BadelineCombine_d__37* stack1_0__;
    Celeste_CS07_Credits* stack2_0__;
} Celeste_CS07_Credits_BadelineCombine_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS07_Credits_BadelineCombine(Celeste_CS07_Credits* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Credits_BadelineCombine_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS07_Credits__BadelineCombine_d__37);
    Celeste_CS07_Credits__BadelineCombine_d__37__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS07_Credits__BadelineCombine_d__37, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS07_Credits.PlayerJump(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Credits_PlayerJump__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS07_Credits* stack0_0__;
    Celeste_Player* stack0_1__;
} Celeste_CS07_Credits_PlayerJump__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS07_Credits_PlayerJump__System_Int32(Celeste_CS07_Credits* this__, int32_t direction)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_2__;
    int32_t stack1_0__;
    float stack1_1__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Credits_PlayerJump__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->player;
    stack1_0__ = direction;
    frame__.stack0_1__->Facing = (Celeste_Facings)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->player;
    stack1_0__ = 0;
    frame__.stack0_1__->DummyFriction = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->player;
    stack1_0__ = 1;
    frame__.stack0_1__->DummyAutoAnimate = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->player;
    stack0_2__ = &frame__.stack0_1__->Speed;
    stack1_0__ = direction;
    stack2_0__ = 120;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack1_1__ = (float)stack1_0__;
    stack0_2__->X = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->player;
    stack1_0__ = 1;
    stack2_0__ = 1;
    Celeste_Player_Jump__System_Boolean_System_Boolean(frame__.stack0_1__, (bool)stack1_0__, (bool)stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->player;
    stack1_0__ = 1;
    frame__.stack0_1__->AutoJump = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->player;
    stack1_1__ = 2.0f;
    frame__.stack0_1__->AutoJumpTimer = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS07_Credits.SetBgFade(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Credits_SetBgFade__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS07_Credits* stack0_0__;
    Celeste_CS07_Credits_Fill* stack0_1__;
} Celeste_CS07_Credits_SetBgFade__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS07_Credits_SetBgFade__System_Single(Celeste_CS07_Credits* this__, float alpha)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Color stack1_0__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Credits_SetBgFade__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->fillbg;
    stack1_0__ = Microsoft_Xna_Framework_Color_get_Black();
    stack2_0__ = alpha;
    stack1_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack1_0__, stack2_0__);
    frame__.stack0_1__->Color = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS07_Credits.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Credits_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS07_Credits* stack0_1__;
    Celeste_Level* stack0_2__;
    Monocle_VirtualButton* stack0_4__;
    Celeste_Player* stack0_5__;
    Monocle_Scene* stack0_6__;
    Monocle_VirtualIntegerAxis* stack0_8__;
    Celeste_Credits* stack0_10__;
    Celeste_BadelineDummy* stack0_11__;
    Celeste_PlayerSprite* stack0_13__;
    Celeste_CS07_Credits* stack1_1__;
    Celeste_Player* stack1_2__;
    Monocle_Scene* stack1_6__;
    System_String* stack1_8__;
    Celeste_CS07_Credits* stack3_3__;
    Celeste_Player* stack3_6__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE chaseState_type__;
    const Celeste_Player_ChaserState* chaseState_value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_14___type__;
    const Celeste_Player_ChaserState* stack0_14___value_ptr__;
    const IL2C_RUNTIME_TYPE stack1_7___type__;
    const Celeste_Player_ChaserState* stack1_7___value_ptr__;
    const IL2C_RUNTIME_TYPE stack2_3___type__;
    const Celeste_Player_ChaserState* stack2_3___value_ptr__;
} Celeste_CS07_Credits_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS07_Credits_Update(Celeste_CS07_Credits* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    bool flag = false;
    bool flag2 = false;
    Microsoft_Xna_Framework_Vector2 position;
    memset(&position, 0x00, sizeof position);
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    Celeste_Player_ChaserState chaseState;
    memset(&chaseState, 0x00, sizeof chaseState);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    bool stack0_3__;
    System_Nullable_Vector2_* stack0_7__;
    Microsoft_Xna_Framework_Vector2* stack0_9__;
    Microsoft_Xna_Framework_Vector2 stack0_12__;
    Celeste_Player_ChaserState stack0_14__;
    memset(&stack0_14__, 0, sizeof stack0_14__);
    float stack0_15__;
    int32_t stack1_0__;
    System_Nullable_Vector2_* stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    float stack1_5__;
    Celeste_Player_ChaserState stack1_7__;
    memset(&stack1_7__, 0, sizeof stack1_7__);
    Celeste_Facings stack1_9__;
    bool stack1_10__;
    Microsoft_Xna_Framework_Vector2* stack1_11__;
    int32_t stack2_0__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    Celeste_Player_ChaserState stack2_3__;
    memset(&stack2_3__, 0, sizeof stack2_3__);
    int32_t stack3_0__;
    float stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    double stack3_4__;
    Celeste_Player_ChaserState* stack3_5__;
    Microsoft_Xna_Framework_Vector2* stack3_7__;
    double stack4_0__;
    float stack4_1__;
    float stack5_0__;
    double stack5_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Credits_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 15, 4, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Celeste_Player_ChaserState), NULL, il2c_typeof(Celeste_Player_ChaserState), NULL, il2c_typeof(Celeste_Player_ChaserState), NULL, il2c_typeof(Celeste_Player_ChaserState), NULL };
    frame__.chaseState_value_ptr__ = &chaseState;
    frame__.stack0_14___value_ptr__ = &stack0_14__;
    frame__.stack1_7___value_ptr__ = &stack1_7__;
    frame__.stack2_3___value_ptr__ = &stack2_3__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    *Monocle_MInput_Disabled_REF__ = (bool)stack0_0__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Level;
    stack0_3__ = Celeste_Level_get_CanPause(frame__.stack0_2__);
    if (stack0_3__ == false) goto IL_004d;
    frame__.stack0_4__ = *Celeste_Input_Pause_REF__;
    stack0_3__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_4__);
    if (stack0_3__ != false) goto IL_002b;
    frame__.stack0_4__ = *Celeste_Input_ESC_REF__;
    stack0_3__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_4__);
    if (stack0_3__ == false) goto IL_004d;
IL_002b:
    frame__.stack0_4__ = *Celeste_Input_Pause_REF__;
    Monocle_VirtualButton_ConsumeBuffer(frame__.stack0_4__);
    frame__.stack0_4__ = *Celeste_Input_ESC_REF__;
    Monocle_VirtualButton_ConsumeBuffer(frame__.stack0_4__);
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Level;
    stack1_0__ = 0;
    stack2_0__ = 1;
    stack3_0__ = 0;
    Celeste_Level_Pause__System_Int32_System_Boolean_System_Boolean(frame__.stack0_2__, stack1_0__, (bool)stack2_0__, (bool)stack3_0__);
IL_004d:
    stack0_0__ = 1;
    *Monocle_MInput_Disabled_REF__ = (bool)stack0_0__;
    frame__.stack0_1__ = this__;
    frame__.stack0_5__ = frame__.stack0_1__->player;
    if (frame__.stack0_5__ == NULL) goto IL_03b7;
    frame__.stack0_1__ = this__;
    frame__.stack0_5__ = frame__.stack0_1__->player;
    frame__.stack0_6__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_5__);
    if (frame__.stack0_6__ == NULL) goto IL_03b7;
    frame__.stack0_1__ = this__;
    frame__.stack0_5__ = frame__.stack0_1__->player;
    stack0_7__ = &frame__.stack0_5__->OverrideDashDirection;
    stack0_3__ = System_Nullable_Vector2__get_HasValue(stack0_7__);
    if (stack0_3__ == false) goto IL_00c0;
    frame__.stack0_8__ = *Celeste_Input_MoveX_REF__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->player;
    stack1_3__ = &frame__.stack1_2__->OverrideDashDirection;
    stack1_4__ = System_Nullable_Vector2__get_Value(stack1_3__);
    stack1_5__ = stack1_4__.X;
    stack1_0__ = (int32_t)stack1_5__;
    frame__.stack0_8__->Value = stack1_0__;
    frame__.stack0_8__ = *Celeste_Input_MoveY_REF__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->player;
    stack1_3__ = &frame__.stack1_2__->OverrideDashDirection;
    stack1_4__ = System_Nullable_Vector2__get_Value(stack1_3__);
    stack1_5__ = stack1_4__.Y;
    stack1_0__ = (int32_t)stack1_5__;
    frame__.stack0_8__->Value = stack1_0__;
IL_00c0:
    frame__.stack0_1__ = this__;
    stack0_3__ = frame__.stack0_1__->autoWalk;
    if (stack0_3__ == false) goto IL_01c8;
    frame__.stack0_1__ = this__;
    frame__.stack0_5__ = frame__.stack0_1__->player;
    stack1_0__ = 1;
    stack0_3__ = Celeste_Actor_OnGround__System_Int32((Celeste_Actor*)frame__.stack0_5__, stack1_0__);
    if (stack0_3__ == false) goto IL_01b3;
    frame__.stack0_1__ = this__;
    frame__.stack0_5__ = frame__.stack0_1__->player;
    stack0_9__ = &frame__.stack0_5__->Speed;
    stack1_5__ = -44.8f;
    stack0_9__->X = stack1_5__;
    frame__.stack0_1__ = this__;
    frame__.stack0_5__ = frame__.stack0_1__->player;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->player;
    stack1_4__ = frame__.stack1_2__->Position;
    stack2_1__ = -20.0f;
    stack3_1__ = 0.0f;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_1__, stack3_1__);
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_2__);
    stack0_3__ = Monocle_Entity_CollideCheck_Solid___Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_5__, stack1_4__);
    flag = stack0_3__;
    frame__.stack0_1__ = this__;
    frame__.stack0_5__ = frame__.stack0_1__->player;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->player;
    stack1_4__ = frame__.stack1_2__->Position;
    stack2_1__ = -8.0f;
    stack3_1__ = 1.0f;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_1__, stack3_1__);
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_2__);
    stack0_3__ = Monocle_Entity_CollideCheck_Solid___Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_5__, stack1_4__);
    if (stack0_3__ != false) goto IL_0177;
    frame__.stack0_1__ = this__;
    frame__.stack0_5__ = frame__.stack0_1__->player;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->player;
    stack1_4__ = frame__.stack1_2__->Position;
    stack2_1__ = -8.0f;
    stack3_1__ = 32.0f;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_1__, stack3_1__);
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_2__);
    stack0_3__ = Monocle_Entity_CollideCheck_Solid___Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_5__, stack1_4__);
    stack1_0__ = 0;
    stack0_0__ = (int32_t)stack0_3__ == (int32_t)stack1_0__;
    goto IL_0178;
IL_0177:
    stack0_0__ = 0;
IL_0178:
    flag2 = (bool)stack0_0__;
    stack0_3__ = flag;
    stack1_10__ = flag2;
    stack0_0__ = stack0_3__ | stack1_10__;
    if (stack0_0__ == 0) goto IL_01c8;
    frame__.stack0_1__ = this__;
    frame__.stack0_5__ = frame__.stack0_1__->player;
    stack1_0__ = 1;
    stack2_0__ = 1;
    Celeste_Player_Jump__System_Boolean_System_Boolean(frame__.stack0_5__, (bool)stack1_0__, (bool)stack2_0__);
    frame__.stack0_1__ = this__;
    frame__.stack0_5__ = frame__.stack0_1__->player;
    stack1_0__ = 1;
    frame__.stack0_5__->AutoJump = (bool)stack1_0__;
    frame__.stack0_1__ = this__;
    frame__.stack0_5__ = frame__.stack0_1__->player;
    stack1_10__ = flag;
    if (stack1_10__ != false) goto IL_01a7;
    stack1_5__ = 2.0f;
    goto IL_01ac;
IL_01a7:
    stack1_5__ = 0.6f;
IL_01ac:
    frame__.stack0_5__->AutoJumpTimer = stack1_5__;
    goto IL_01c8;
IL_01b3:
    frame__.stack0_1__ = this__;
    frame__.stack0_5__ = frame__.stack0_1__->player;
    stack0_9__ = &frame__.stack0_5__->Speed;
    stack1_5__ = -64.0f;
    stack0_9__->X = stack1_5__;
IL_01c8:
    frame__.stack0_1__ = this__;
    frame__.stack0_11__ = frame__.stack0_1__->badeline;
    if (frame__.stack0_11__ == NULL) goto IL_0259;
    frame__.stack0_1__ = this__;
    stack0_3__ = frame__.stack0_1__->badelineAutoFloat;
    if (stack0_3__ == false) goto IL_0259;
    frame__.stack0_1__ = this__;
    frame__.stack0_11__ = frame__.stack0_1__->badeline;
    stack0_12__ = frame__.stack0_11__->Position;
    position = stack0_12__;
    frame__.stack0_1__ = this__;
    frame__.stack0_5__ = frame__.stack0_1__->player;
    stack0_12__ = frame__.stack0_5__->Position;
    stack1_5__ = 16.0f;
    stack2_1__ = -16.0f;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_4__, stack1_5__, stack2_1__);
    stack0_12__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_12__, stack1_4__);
    val = stack0_12__;
    frame__.stack0_1__ = this__;
    frame__.stack0_11__ = frame__.stack0_1__->badeline;
    stack1_4__ = position;
    stack2_2__ = val;
    stack3_2__ = position;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_2__, stack3_2__);
    stack3_1__ = 1.0f;
    stack4_0__ = 0.009999999776482582;
    stack5_0__ = Monocle_Engine_get_DeltaTime();
    stack5_1__ = (double)stack5_0__;
    stack4_0__ = System_Math_Pow__System_Double_System_Double(stack4_0__, stack5_1__);
    stack4_1__ = (float)stack4_0__;
    stack3_1__ = stack3_1__ - stack4_1__;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_2__, stack3_1__);
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_2__);
    frame__.stack0_11__->Position = stack1_4__;
    frame__.stack0_1__ = this__;
    frame__.stack0_11__ = frame__.stack0_1__->badeline;
    frame__.stack0_13__ = frame__.stack0_11__->Sprite;
    stack0_9__ = &frame__.stack0_13__->Scale;
    stack1_5__ = -1.0f;
    stack0_9__->X = stack1_5__;
IL_0259:
    frame__.stack0_1__ = this__;
    frame__.stack0_11__ = frame__.stack0_1__->badeline;
    if (frame__.stack0_11__ == NULL) goto IL_034f;
    frame__.stack0_1__ = this__;
    stack0_3__ = frame__.stack0_1__->badelineAutoWalk;
    if (stack0_3__ == false) goto IL_034f;
    frame__.stack0_1__ = this__;
    frame__.stack0_5__ = frame__.stack0_1__->player;
    frame__.stack1_1__ = this__;
    frame__.stack1_6__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack1_1__);
    stack1_5__ = frame__.stack1_6__->TimeActive;
    stack2_1__ = 0.35f;
    frame__.stack3_3__ = this__;
    stack3_1__ = frame__.stack3_3__->walkOffset;
    stack3_4__ = (double)stack3_1__;
    stack3_4__ = System_Math_Sin__System_Double(stack3_4__);
    stack3_1__ = (float)stack3_4__;
    stack4_1__ = 0.1f;
    stack3_1__ = stack3_1__ * stack4_1__;
    stack2_1__ = stack2_1__ + stack3_1__;
    stack3_5__ = &chaseState;
    stack0_3__ = Celeste_Player_GetChasePosition__System_Single_System_Single_Celeste_Player_ChaserState_REF(frame__.stack0_5__, stack1_5__, stack2_1__, stack3_5__);
    stack0_14__ = chaseState;
    stack0_3__ = stack0_14__.OnGround;
    if (stack0_3__ == false) goto IL_02bc;
    frame__.stack0_1__ = this__;
    frame__.stack1_1__ = this__;
    stack1_5__ = frame__.stack1_1__->walkOffset;
    stack2_1__ = Monocle_Engine_get_DeltaTime();
    stack1_5__ = stack1_5__ + stack2_1__;
    frame__.stack0_1__->walkOffset = stack1_5__;
IL_02bc:
    frame__.stack0_1__ = this__;
    stack0_15__ = frame__.stack0_1__->badelineWalkApproach;
    stack1_5__ = 1.0f;
    if (!(stack0_15__ >= stack1_5__)) goto IL_032c;
    frame__.stack0_1__ = this__;
    frame__.stack0_11__ = frame__.stack0_1__->badeline;
    stack1_7__ = chaseState;
    stack1_4__ = stack1_7__.Position;
    frame__.stack0_11__->Position = stack1_4__;
    frame__.stack0_1__ = this__;
    frame__.stack0_11__ = frame__.stack0_1__->badeline;
    frame__.stack0_13__ = frame__.stack0_11__->Sprite;
    stack1_7__ = chaseState;
    frame__.stack1_8__ = stack1_7__.Animation;
    stack0_3__ = Monocle_Sprite_Has__System_String((Monocle_Sprite*)frame__.stack0_13__, frame__.stack1_8__);
    if (stack0_3__ == false) goto IL_030d;
    frame__.stack0_1__ = this__;
    frame__.stack0_11__ = frame__.stack0_1__->badeline;
    frame__.stack0_13__ = frame__.stack0_11__->Sprite;
    stack1_7__ = chaseState;
    frame__.stack1_8__ = stack1_7__.Animation;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_13__, frame__.stack1_8__, (bool)stack2_0__, (bool)stack3_0__);
IL_030d:
    frame__.stack0_1__ = this__;
    frame__.stack0_11__ = frame__.stack0_1__->badeline;
    frame__.stack0_13__ = frame__.stack0_11__->Sprite;
    stack0_9__ = &frame__.stack0_13__->Scale;
    stack1_7__ = chaseState;
    stack1_9__ = stack1_7__.Facing;
    stack1_5__ = (float)stack1_9__;
    stack0_9__->X = stack1_5__;
    goto IL_034f;
IL_032c:
    frame__.stack0_1__ = this__;
    frame__.stack0_11__ = frame__.stack0_1__->badeline;
    frame__.stack1_1__ = this__;
    stack1_4__ = frame__.stack1_1__->badelineWalkApproachFrom;
    stack2_3__ = chaseState;
    stack2_2__ = stack2_3__.Position;
    frame__.stack3_3__ = this__;
    stack3_1__ = frame__.stack3_3__->badelineWalkApproach;
    stack1_4__ = Microsoft_Xna_Framework_Vector2_Lerp__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack1_4__, stack2_2__, stack3_1__);
    frame__.stack0_11__->Position = stack1_4__;
IL_034f:
    frame__.stack0_1__ = this__;
    frame__.stack0_5__ = frame__.stack0_1__->player;
    stack0_9__ = &frame__.stack0_5__->Speed;
    stack0_15__ = stack0_9__->X;
    stack0_15__ = System_Math_Abs__System_Single(stack0_15__);
    stack1_5__ = 90.0f;
    if (!(stack0_15__ > stack1_5__)) goto IL_03b7;
    frame__.stack0_1__ = this__;
    frame__.stack0_5__ = frame__.stack0_1__->player;
    stack0_9__ = &frame__.stack0_5__->Speed;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->player;
    stack1_11__ = &frame__.stack1_2__->Speed;
    stack1_5__ = stack1_11__->X;
    stack2_1__ = 90.0f;
    frame__.stack3_3__ = this__;
    frame__.stack3_6__ = frame__.stack3_3__->player;
    stack3_7__ = &frame__.stack3_6__->Speed;
    stack3_1__ = stack3_7__->X;
    stack3_0__ = System_Math_Sign__System_Single(stack3_1__);
    stack3_1__ = (float)stack3_0__;
    stack2_1__ = stack2_1__ * stack3_1__;
    stack3_1__ = 1000.0f;
    stack4_1__ = Monocle_Engine_get_DeltaTime();
    stack3_1__ = stack3_1__ * stack4_1__;
    stack1_5__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_5__, stack2_1__, stack3_1__);
    stack0_9__->X = stack1_5__;
IL_03b7:
    frame__.stack0_1__ = this__;
    frame__.stack0_10__ = frame__.stack0_1__->credits;
    if (frame__.stack0_10__ == NULL) goto IL_03ca;
    frame__.stack0_1__ = this__;
    frame__.stack0_10__ = frame__.stack0_1__->credits;
    Celeste_Credits_Update(frame__.stack0_10__);
IL_03ca:
    frame__.stack0_1__ = this__;
    Celeste_CutsceneEntity_Update((Celeste_CutsceneEntity*)frame__.stack0_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS07_Credits.PostUpdate()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Credits_PostUpdate_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS07_Credits* stack0_0__;
    Celeste_Player* stack0_1__;
    Monocle_Scene* stack0_2__;
    Celeste_Level* stack0_4__;
    Monocle_Camera* stack0_5__;
    Celeste_CS07_Credits* stack1_1__;
    Celeste_Level* stack1_2__;
    Monocle_Camera* stack1_3__;
} Celeste_CS07_Credits_PostUpdate_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS07_Credits_PostUpdate(Celeste_CS07_Credits* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 position;
    memset(&position, 0x00, sizeof position);
    Microsoft_Xna_Framework_Vector2 cameraTarget;
    memset(&cameraTarget, 0x00, sizeof cameraTarget);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack0_6__;
    Microsoft_Xna_Framework_Vector2* stack0_7__;
    int32_t stack1_0__;
    float stack1_4__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;
    float stack3_1__;
    double stack4_0__;
    float stack4_1__;
    float stack5_0__;
    double stack5_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Credits_PostUpdate_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->player;
    if (frame__.stack0_1__ == NULL) goto IL_00d0;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->player;
    frame__.stack0_2__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_1__);
    if (frame__.stack0_2__ == NULL) goto IL_00d0;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->autoUpdateCamera;
    if (stack0_3__ == false) goto IL_00d0;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->Level;
    frame__.stack0_5__ = frame__.stack0_4__->Camera;
    stack0_6__ = Monocle_Camera_get_Position(frame__.stack0_5__);
    position = stack0_6__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->player;
    stack0_6__ = Celeste_Player_get_CameraTarget(frame__.stack0_1__);
    cameraTarget = stack0_6__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->player;
    stack1_0__ = 1;
    stack0_3__ = Celeste_Actor_OnGround__System_Int32((Celeste_Actor*)frame__.stack0_1__, stack1_0__);
    if (stack0_3__ != false) goto IL_007b;
    stack0_7__ = &cameraTarget;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->Level;
    frame__.stack1_3__ = frame__.stack1_2__->Camera;
    stack1_4__ = Monocle_Camera_get_Y(frame__.stack1_3__);
    stack2_0__ = 2.0f;
    stack1_4__ = stack1_4__ * stack2_0__;
    stack2_1__ = cameraTarget;
    stack2_0__ = stack2_1__.Y;
    stack1_4__ = stack1_4__ + stack2_0__;
    stack2_0__ = 3.0f;
    stack1_4__ = stack1_4__ / stack2_0__;
    stack0_7__->Y = stack1_4__;
IL_007b:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->Level;
    frame__.stack0_5__ = frame__.stack0_4__->Camera;
    stack1_5__ = position;
    stack2_1__ = cameraTarget;
    stack3_0__ = position;
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_1__, stack3_0__);
    stack3_1__ = 1.0f;
    stack4_0__ = 0.009999999776482582;
    stack5_0__ = Monocle_Engine_get_DeltaTime();
    stack5_1__ = (double)stack5_0__;
    stack4_0__ = System_Math_Pow__System_Double_System_Double(stack4_0__, stack5_1__);
    stack4_1__ = (float)stack4_0__;
    stack3_1__ = stack3_1__ - stack4_1__;
    stack2_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_1__, stack3_1__);
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_5__, stack2_1__);
    Monocle_Camera_set_Position__Microsoft_Xna_Framework_Vector2(frame__.stack0_5__, stack1_5__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->Level;
    frame__.stack0_5__ = frame__.stack0_4__->Camera;
    stack1_5__ = cameraTarget;
    stack1_4__ = stack1_5__.X;
    stack1_0__ = (int32_t)stack1_4__;
    stack1_4__ = (float)stack1_0__;
    Monocle_Camera_set_X__System_Single(frame__.stack0_5__, stack1_4__);
IL_00d0:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS07_Credits.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Credits_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SaveData* stack0_0__;
    Celeste_CS07_Credits* stack0_4__;
    Celeste_Level* stack0_5__;
    Monocle_MTexture* stack0_6__;
    Celeste_Credits* stack0_8__;
    Monocle_Ease_Easer* stack5_1__;
    Celeste_CS07_Credits* stack6_0__;
} Celeste_CS07_Credits_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS07_Credits_Render(Celeste_CS07_Credits* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    bool flag = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Assists* stack0_1__;
    bool stack0_2__;
    int32_t stack0_3__;
    float stack0_7__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    bool stack1_2__;
    int32_t stack1_3__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    Microsoft_Xna_Framework_Color stack3_0__;
    float stack3_1__;
    float stack4_0__;
    Microsoft_Xna_Framework_Vector2 stack4_1__;
    Microsoft_Xna_Framework_Color stack4_2__;
    float stack5_0__;
    float stack6_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Credits_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_SaveData_Instance_REF__;
    if (frame__.stack0_0__ == NULL) goto IL_0018;
    frame__.stack0_0__ = *Celeste_SaveData_Instance_REF__;
    stack0_1__ = &frame__.stack0_0__->Assists;
    stack0_2__ = stack0_1__->MirrorMode;
    { stack0_3__ = (int)stack0_2__; goto IL_0019; };
IL_0018:
    stack0_3__ = 0;
IL_0019:
    flag = (bool)stack0_3__;
    frame__.stack0_4__ = this__;
    frame__.stack0_5__ = frame__.stack0_4__->Level;
    stack0_2__ = frame__.stack0_5__->Paused;
    if (stack0_2__ != false) goto IL_00a9;
    stack0_2__ = flag;
    if (stack0_2__ == false) goto IL_006c;
    frame__.stack0_4__ = this__;
    frame__.stack0_6__ = frame__.stack0_4__->gradient;
    stack1_0__ = 1720.0f;
    stack2_0__ = -10.0f;
    memset(&stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_1__, stack1_0__, stack2_0__);
    stack2_1__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack3_0__ = Microsoft_Xna_Framework_Color_get_White();
    stack4_0__ = 0.6f;
    stack3_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack3_0__, stack4_0__);
    stack4_0__ = -1.0f;
    stack5_0__ = 1100.0f;
    memset(&stack4_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_1__, stack4_0__, stack5_0__);
    Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2(frame__.stack0_6__, stack1_1__, stack2_1__, stack3_0__, stack4_1__);
    goto IL_00a9;
IL_006c:
    frame__.stack0_4__ = this__;
    frame__.stack0_6__ = frame__.stack0_4__->gradient;
    stack1_0__ = 200.0f;
    stack2_0__ = -10.0f;
    memset(&stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_1__, stack1_0__, stack2_0__);
    stack2_1__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack3_0__ = Microsoft_Xna_Framework_Color_get_White();
    stack4_0__ = 0.6f;
    stack3_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack3_0__, stack4_0__);
    stack4_0__ = 1.0f;
    stack5_0__ = 1100.0f;
    memset(&stack4_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack4_1__, stack4_0__, stack5_0__);
    Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2(frame__.stack0_6__, stack1_1__, stack2_1__, stack3_0__, stack4_1__);
IL_00a9:
    frame__.stack0_4__ = this__;
    stack0_7__ = frame__.stack0_4__->fade;
    stack1_0__ = 0.0f;
    if (!(stack0_7__ > stack1_0__)) goto IL_00e9;
    stack0_7__ = -10.0f;
    stack1_0__ = -10.0f;
    stack2_0__ = 1940.0f;
    stack3_1__ = 1100.0f;
    stack4_2__ = Microsoft_Xna_Framework_Color_get_Black();
    frame__.stack5_1__ = *Monocle_Ease_CubeInOut_REF__;
    frame__.stack6_0__ = this__;
    stack6_1__ = frame__.stack6_0__->fade;
    stack5_0__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack5_1__, stack6_1__);
    stack4_2__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_2__, stack5_0__);
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_7__, stack1_0__, stack2_0__, stack3_1__, stack4_2__);
IL_00e9:
    frame__.stack0_4__ = this__;
    frame__.stack0_8__ = frame__.stack0_4__->credits;
    if (frame__.stack0_8__ == NULL) goto IL_0120;
    frame__.stack0_4__ = this__;
    frame__.stack0_5__ = frame__.stack0_4__->Level;
    stack0_2__ = frame__.stack0_5__->Paused;
    if (stack0_2__ != false) goto IL_0120;
    frame__.stack0_4__ = this__;
    frame__.stack0_8__ = frame__.stack0_4__->credits;
    stack1_2__ = flag;
    if (stack1_2__ != false) goto IL_010e;
    stack1_3__ = 1820;
    goto IL_0110;
IL_010e:
    stack1_3__ = 100;
IL_0110:
    stack1_0__ = (float)stack1_3__;
    stack2_0__ = 0.0f;
    memset(&stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_1__, stack1_0__, stack2_0__);
    Celeste_Credits_Render__Microsoft_Xna_Framework_Vector2(frame__.stack0_8__, stack1_1__);
IL_0120:
    frame__.stack0_4__ = this__;
    Monocle_Entity_Render((Monocle_Entity*)frame__.stack0_4__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS07_Credits.OnEnd(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Credits_OnEnd__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SaveData* stack0_0__;
    System_String* stack0_2__;
    Celeste_CS07_Credits* stack0_6__;
    Celeste_OverworldLoader* stack0_7__;
    Celeste_Session* stack0_9__;
    Celeste_CS07_Credits* stack1_0__;
    Celeste_HiresSnow* stack1_4__;
} Celeste_CS07_Credits_OnEnd__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS07_Credits_OnEnd__Celeste_Level(Celeste_CS07_Credits* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Assists* stack0_1__;
    bool stack0_3__;
    untyped_ptr stack0_4__;
    int32_t stack0_5__;
    Celeste_AreaKey stack0_8__;
    bool stack1_1__;
    int32_t stack1_2__;
    System_Nullable_Boolean_ stack1_3__;
    untyped_ptr stack1_5__;
    untyped_ptr stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Credits_OnEnd__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_SaveData_Instance_REF__;
    stack0_1__ = &frame__.stack0_0__->Assists;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->wasDashAssistOn;
    stack0_1__->DashAssist = stack1_1__;
    frame__.stack0_2__ = Scan_string1100__;
    stack1_2__ = 0;
    memset(&stack1_3__, 0x00, sizeof(System_Nullable_Boolean_));
    System_Nullable_Boolean___ctor__System_Boolean(&stack1_3__, (bool)stack1_2__);
    stack0_3__ = Celeste_Audio_BusMuted__System_String_System_Nullable_Boolean_(frame__.stack0_2__, stack1_3__);
    stack0_4__ = NULL;
    *Celeste_CS07_Credits_Instance_REF__ = (Celeste_CS07_Credits*)stack0_4__;
    stack0_5__ = 0;
    *Monocle_MInput_Disabled_REF__ = (bool)stack0_5__;
    frame__.stack0_6__ = this__;
    stack0_3__ = frame__.stack0_6__->gotoEpilogue;
    if (stack0_3__ != false) goto IL_004c;
    stack0_5__ = 2;
    frame__.stack1_0__ = this__;
    frame__.stack1_4__ = frame__.stack1_0__->snow;
    frame__.stack0_7__ = il2c_get_uninitialized_object(Celeste_OverworldLoader);
    Celeste_OverworldLoader__ctor__Celeste_Overworld_StartMode_Celeste_HiresSnow(frame__.stack0_7__, (Celeste_Overworld_StartMode)stack0_5__, frame__.stack1_4__);
    Monocle_Engine_set_Scene__Monocle_Scene((Monocle_Scene*)frame__.stack0_7__);
    il2c_return_unlink(&frame__);
IL_004c:
    stack0_5__ = 8;
    stack1_2__ = 0;
    memset(&stack0_8__, 0x00, sizeof(Celeste_AreaKey));
    Celeste_AreaKey__ctor__System_Int32_Celeste_AreaMode(&stack0_8__, stack0_5__, (Celeste_AreaMode)stack1_2__);
    stack1_5__ = NULL;
    stack2_0__ = NULL;
    frame__.stack0_9__ = il2c_get_uninitialized_object(Celeste_Session);
    Celeste_Session__ctor__Celeste_AreaKey_System_String_Celeste_AreaStats(frame__.stack0_9__, stack0_8__, (System_String*)stack1_5__, (Celeste_AreaStats*)stack2_0__);
    stack1_2__ = 0;
    Celeste_LevelEnter_Go__Celeste_Session_System_Boolean(frame__.stack0_9__, (bool)stack1_2__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_CS07_Credits_VTABLE_DECL__ Celeste_CS07_Credits_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_CS07_Credits_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_CS07_Credits_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_CS07_Credits_Update,
    (void (*)(void*, Celeste_Level*))Celeste_CS07_Credits_OnBegin__Celeste_Level,
    (void (*)(void*, Celeste_Level*))Celeste_CS07_Credits_OnEnd__Celeste_Level,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_CS07_Credits_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS07_Credits, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_CS07_Credits_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS07_Credits, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS07_Credits, "Celeste.CS07_Credits", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS07_Credits), Celeste_CutsceneEntity, 8, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS07_Credits, Event)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS07_Credits, gradient)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS07_Credits, credits)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS07_Credits, player)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS07_Credits, badeline)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CS07_Credits, Microsoft_Xna_Framework_Vector2, badelineWalkApproachFrom)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS07_Credits, fillbg)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS07_Credits, snow)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS07_Credits, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS07_Credits, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS07_Credits

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS07_Credits.Fill

extern /* public override */ void Celeste_CS07_Credits_Fill_Render__Monocle_Scene(Celeste_CS07_Credits_Fill* this__, Monocle_Scene* scene);
extern /* public */ void Celeste_CS07_Credits_Fill__ctor(Celeste_CS07_Credits_Fill* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS07_Credits.Fill

///////////////////////////////////////
// [3] Virtual: Celeste.CS07_Credits.Fill.Render(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Credits_Fill_Render__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS07_Credits_Fill* stack4_0__;
} Celeste_CS07_Credits_Fill_Render__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS07_Credits_Fill_Render__Monocle_Scene(Celeste_CS07_Credits_Fill* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    float stack1_0__;
    float stack2_0__;
    float stack3_0__;
    Microsoft_Xna_Framework_Color stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Credits_Fill_Render__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = -10.0f;
    stack1_0__ = -10.0f;
    stack2_0__ = 340.0f;
    stack3_0__ = 200.0f;
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->Color;
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_0__, stack1_0__, stack2_0__, stack3_0__, stack4_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS07_Credits.Fill..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Credits_Fill__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS07_Credits_Fill* stack0_0__;
} Celeste_CS07_Credits_Fill__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS07_Credits_Fill__ctor(Celeste_CS07_Credits_Fill* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Credits_Fill__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_Backdrop__ctor((Celeste_Backdrop*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_CS07_Credits_Fill_VTABLE_DECL__ Celeste_CS07_Credits_Fill_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_Backdrop_BeforeRender__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_Backdrop_Ended__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_CS07_Credits_Fill_Render__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_Backdrop_Update__Monocle_Scene,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS07_Credits_Fill, "Celeste.CS07_Credits+Fill", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS07_Credits_Fill), Celeste_Backdrop, 0, 0)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS07_Credits

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS07_Credits.<>c__DisplayClass24_0

extern /* public sealed */ void Celeste_CS07_Credits___c__DisplayClass24_0__ctor(Celeste_CS07_Credits___c__DisplayClass24_0* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS07_Credits.<>c__DisplayClass24_0

///////////////////////////////////////
// [3] Celeste.CS07_Credits.<>c__DisplayClass24_0..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Credits___c__DisplayClass24_0__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS07_Credits___c__DisplayClass24_0* stack0_0__;
} Celeste_CS07_Credits___c__DisplayClass24_0__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS07_Credits___c__DisplayClass24_0__ctor(Celeste_CS07_Credits___c__DisplayClass24_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Credits___c__DisplayClass24_0__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS07_Credits.<>c__DisplayClass24_0.<Routine>b__0(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Credits___c__DisplayClass24_0__Routine_b__0__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* entity;
    Celeste_CS07_Credits___c__DisplayClass24_0* stack0_0__;
    Celeste_NPC* stack0_1__;
    Monocle_Sprite* stack0_2__;
    Monocle_Entity* stack0_5__;
    Celeste_CS07_Credits* stack0_6__;
    Monocle_Scene* stack0_7__;
    Monocle_Entity* stack1_1__;
    Monocle_Atlas* stack1_2__;
    Monocle_MTexture* stack1_3__;
    Monocle_Image* stack1_4__;
    Celeste_CS07_Credits___c__DisplayClass24_0* stack2_0__;
    Celeste_NPC* stack2_1__;
    System_String* stack2_3__;
    Monocle_Image* stack2_4__;
    Celeste_CS07_Credits___c__DisplayClass24_0* stack3_1__;
    Celeste_NPC* stack3_2__;
    Monocle_Sprite* stack3_3__;
} Celeste_CS07_Credits___c__DisplayClass24_0__Routine_b__0__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS07_Credits___c__DisplayClass24_0__Routine_b__0__System_String(Celeste_CS07_Credits___c__DisplayClass24_0* this__, System_String* _p0_)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack0_4__;
    int32_t stack1_0__;
    untyped_ptr stack1_5__;
    int32_t stack2_2__;
    int32_t stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Credits___c__DisplayClass24_0__Routine_b__0__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 18 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->oshiro;
    frame__.stack0_2__ = frame__.stack0_1__->Sprite;
    stack0_3__ = Monocle_Sprite_get_CurrentAnimationFrame(frame__.stack0_2__);
    stack1_0__ = 10;
    if (stack0_3__ != stack1_0__) goto IL_008a;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->oshiro;
    stack0_4__ = frame__.stack0_1__->Position;
    frame__.stack0_5__ = il2c_get_uninitialized_object(Monocle_Entity);
    Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2(frame__.stack0_5__, stack0_4__);
    frame__.stack1_1__ = frame__.stack0_5__;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->oshiro;
    stack2_2__ = Monocle_Entity_get_Depth((Monocle_Entity*)frame__.stack2_1__);
    stack3_0__ = 1;
    stack2_2__ = stack2_2__ + stack3_0__;
    Monocle_Entity_set_Depth__System_Int32(frame__.stack1_1__, stack2_2__);
    frame__.entity = frame__.stack0_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->__4__this;
    frame__.stack0_7__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_6__);
    frame__.stack1_1__ = frame__.entity;
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_7__, frame__.stack1_1__);
    frame__.stack0_5__ = frame__.entity;
    frame__.stack1_2__ = *Celeste_GFX_Game_REF__;
    frame__.stack2_3__ = Scan_string1623__;
    frame__.stack1_3__ = Monocle_Atlas_get_Item__System_String(frame__.stack1_2__, frame__.stack2_3__);
    frame__.stack1_4__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack1_4__, frame__.stack1_3__);
    frame__.stack2_4__ = frame__.stack1_4__;
    frame__.stack3_1__ = this__;
    frame__.stack3_2__ = frame__.stack3_1__->oshiro;
    frame__.stack3_3__ = frame__.stack3_2__->Sprite;
    stack3_4__ = frame__.stack3_3__->Origin;
    frame__.stack2_4__->Origin = stack3_4__;
    Monocle_Entity_Add__Monocle_Component(frame__.stack0_5__, (Monocle_Component*)frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->oshiro;
    frame__.stack0_2__ = frame__.stack0_1__->Sprite;
    stack1_5__ = NULL;
    frame__.stack0_2__->OnFrameChange = (System_Action_String_*)stack1_5__;
IL_008a:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS07_Credits.<>c__DisplayClass24_0.<Routine>b__1()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Credits___c__DisplayClass24_0__Routine_b__1_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS07_Credits___c__DisplayClass24_0* stack0_0__;
    Celeste_CS07_Credits* stack0_1__;
    Celeste_CS07_Credits___c__DisplayClass24_0* stack1_0__;
    Celeste_CS07_Credits* stack1_1__;
    Celeste_Level* stack1_2__;
} Celeste_CS07_Credits___c__DisplayClass24_0__Routine_b__1_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS07_Credits___c__DisplayClass24_0__Routine_b__1(Celeste_CS07_Credits___c__DisplayClass24_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Credits___c__DisplayClass24_0__Routine_b__1_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->__4__this;
    frame__.stack1_2__ = frame__.stack1_1__->Level;
    stack2_0__ = 1;
    Celeste_CutsceneEntity_EndCutscene__Celeste_Level_System_Boolean((Celeste_CutsceneEntity*)frame__.stack0_1__, frame__.stack1_2__, (bool)stack2_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS07_Credits.<>c__DisplayClass24_0.<Routine>b__2()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Credits___c__DisplayClass24_0__Routine_b__2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS07_Credits___c__DisplayClass24_0* stack0_0__;
    Celeste_CS07_Credits* stack0_1__;
    Celeste_CS07_Credits___c__DisplayClass24_0* stack1_0__;
    Celeste_CS07_Credits* stack1_1__;
    Celeste_Level* stack1_2__;
} Celeste_CS07_Credits___c__DisplayClass24_0__Routine_b__2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS07_Credits___c__DisplayClass24_0__Routine_b__2(Celeste_CS07_Credits___c__DisplayClass24_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Credits___c__DisplayClass24_0__Routine_b__2_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->__4__this;
    frame__.stack1_2__ = frame__.stack1_1__->Level;
    stack2_0__ = 1;
    Celeste_CutsceneEntity_EndCutscene__Celeste_Level_System_Boolean((Celeste_CutsceneEntity*)frame__.stack0_1__, frame__.stack1_2__, (bool)stack2_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS07_Credits___c__DisplayClass24_0, "Celeste.CS07_Credits+<>c__DisplayClass24_0", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS07_Credits___c__DisplayClass24_0), System_Object, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS07_Credits___c__DisplayClass24_0, oshiro)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS07_Credits___c__DisplayClass24_0, __4__this)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS07_Credits

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS07_Credits.<>c__DisplayClass27_0

extern /* public sealed */ void Celeste_CS07_Credits___c__DisplayClass27_0__ctor(Celeste_CS07_Credits___c__DisplayClass27_0* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS07_Credits.<>c__DisplayClass27_0

///////////////////////////////////////
// [3] Celeste.CS07_Credits.<>c__DisplayClass27_0..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Credits___c__DisplayClass27_0__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS07_Credits___c__DisplayClass27_0* stack0_0__;
} Celeste_CS07_Credits___c__DisplayClass27_0__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS07_Credits___c__DisplayClass27_0__ctor(Celeste_CS07_Credits___c__DisplayClass27_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Credits___c__DisplayClass27_0__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS07_Credits.<>c__DisplayClass27_0.<NextLevel>b__0()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Credits___c__DisplayClass27_0__NextLevel_b__0_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Level* level;
    Celeste_CS07_Credits___c__DisplayClass27_0* stack0_0__;
    Celeste_CS07_Credits* stack0_1__;
    Celeste_Level* stack0_2__;
    Celeste_Session* stack0_3__;
    Celeste_ScreenWipe* stack0_4__;
    Celeste_CS07_Credits___c__DisplayClass27_0* stack1_0__;
    System_String* stack1_1__;
    Celeste_CS07_Credits* stack1_2__;
    Celeste_Level* stack1_3__;
} Celeste_CS07_Credits___c__DisplayClass27_0__NextLevel_b__0_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS07_Credits___c__DisplayClass27_0__NextLevel_b__0(Celeste_CS07_Credits___c__DisplayClass27_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Rectangle bounds;
    memset(&bounds, 0x00, sizeof bounds);
    float num = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Rectangle stack1_4__;
    Microsoft_Xna_Framework_Rectangle* stack1_5__;
    int32_t stack1_6__;
    float stack1_7__;
    Microsoft_Xna_Framework_Vector2 stack1_8__;
    System_Nullable_Vector2_ stack1_9__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    int32_t stack2_2__;
    Microsoft_Xna_Framework_Rectangle* stack3_0__;
    int32_t stack3_1__;
    float stack3_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Credits___c__DisplayClass27_0__NextLevel_b__0_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack0_2__ = frame__.stack0_1__->Level;
    Celeste_Level_UnloadLevel(frame__.stack0_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack0_2__ = frame__.stack0_1__->Level;
    frame__.stack0_3__ = frame__.stack0_2__->Session;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->name;
    frame__.stack0_3__->Level = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack0_2__ = frame__.stack0_1__->Level;
    frame__.stack0_3__ = frame__.stack0_2__->Session;
    frame__.stack1_0__ = this__;
    frame__.stack1_2__ = frame__.stack1_0__->__4__this;
    frame__.stack1_3__ = frame__.stack1_2__->Level;
    frame__.level = frame__.stack1_3__;
    frame__.stack1_0__ = this__;
    frame__.stack1_2__ = frame__.stack1_0__->__4__this;
    frame__.stack1_3__ = frame__.stack1_2__->Level;
    stack1_4__ = Celeste_Level_get_Bounds(frame__.stack1_3__);
    bounds = stack1_4__;
    stack1_5__ = &bounds;
    stack1_6__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack1_5__);
    stack1_7__ = (float)stack1_6__;
    num = stack1_7__;
    frame__.stack1_0__ = this__;
    frame__.stack1_2__ = frame__.stack1_0__->__4__this;
    frame__.stack1_3__ = frame__.stack1_2__->Level;
    stack1_4__ = Celeste_Level_get_Bounds(frame__.stack1_3__);
    bounds = stack1_4__;
    frame__.stack1_3__ = frame__.level;
    stack2_0__ = num;
    stack3_0__ = &bounds;
    stack3_1__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack3_0__);
    stack3_2__ = (float)stack3_1__;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_2__);
    stack1_8__ = Celeste_Level_GetSpawnPoint__Microsoft_Xna_Framework_Vector2(frame__.stack1_3__, stack2_1__);
    memset(&stack1_9__, 0x00, sizeof(System_Nullable_Vector2_));
    System_Nullable_Vector2___ctor__Microsoft_Xna_Framework_Vector2(&stack1_9__, stack1_8__);
    frame__.stack0_3__->RespawnPoint = stack1_9__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack0_2__ = frame__.stack0_1__->Level;
    stack1_6__ = 8;
    stack2_2__ = 0;
    Celeste_Level_LoadLevel__Celeste_Player_IntroTypes_System_Boolean(frame__.stack0_2__, (Celeste_Player_IntroTypes)stack1_6__, (bool)stack2_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack0_2__ = frame__.stack0_1__->Level;
    frame__.stack0_4__ = frame__.stack0_2__->Wipe;
    frame__.stack0_4__->vptr0__->Cancel(frame__.stack0_4__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS07_Credits___c__DisplayClass27_0, "Celeste.CS07_Credits+<>c__DisplayClass27_0", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS07_Credits___c__DisplayClass27_0), System_Object, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS07_Credits___c__DisplayClass27_0, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS07_Credits___c__DisplayClass27_0, name)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS07_Credits

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS07_Credits.<BadelineApproachWalking>d__29

extern /* public sealed */ void Celeste_CS07_Credits__BadelineApproachWalking_d__29__ctor__System_Int32(Celeste_CS07_Credits__BadelineApproachWalking_d__29* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS07_Credits__BadelineApproachWalking_d__29_System_IDisposable_Dispose(Celeste_CS07_Credits__BadelineApproachWalking_d__29* this__);
extern /* private sealed */ System_Object* Celeste_CS07_Credits__BadelineApproachWalking_d__29_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS07_Credits__BadelineApproachWalking_d__29* this__);
extern /* private sealed */ void Celeste_CS07_Credits__BadelineApproachWalking_d__29_System_Collections_IEnumerator_Reset(Celeste_CS07_Credits__BadelineApproachWalking_d__29* this__);
extern /* private sealed */ System_Object* Celeste_CS07_Credits__BadelineApproachWalking_d__29_System_Collections_IEnumerator_get_Current(Celeste_CS07_Credits__BadelineApproachWalking_d__29* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS07_Credits.<BadelineApproachWalking>d__29

///////////////////////////////////////
// [3] Celeste.CS07_Credits.<BadelineApproachWalking>d__29..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Credits__BadelineApproachWalking_d__29__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS07_Credits__BadelineApproachWalking_d__29* stack0_0__;
} Celeste_CS07_Credits__BadelineApproachWalking_d__29__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS07_Credits__BadelineApproachWalking_d__29__ctor__System_Int32(Celeste_CS07_Credits__BadelineApproachWalking_d__29* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Credits__BadelineApproachWalking_d__29__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS07_Credits.<BadelineApproachWalking>d__29.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS07_Credits__BadelineApproachWalking_d__29_System_IDisposable_Dispose(Celeste_CS07_Credits__BadelineApproachWalking_d__29* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS07_Credits.<BadelineApproachWalking>d__29.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Credits__BadelineApproachWalking_d__29_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS07_Credits* local1__;
    Celeste_CS07_Credits__BadelineApproachWalking_d__29* stack0_0__;
    Celeste_CS07_Credits* stack0_2__;
    Celeste_BadelineDummy* stack0_4__;
    Celeste_CS07_Credits* stack1_2__;
    Celeste_BadelineDummy* stack1_3__;
} Celeste_CS07_Credits__BadelineApproachWalking_d__29_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS07_Credits__BadelineApproachWalking_d__29_MoveNext(Celeste_CS07_Credits__BadelineApproachWalking_d__29* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_3__;
    int32_t stack1_0__;
    float stack1_1__;
    untyped_ptr stack1_4__;
    float stack2_0__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Credits__BadelineApproachWalking_d__29_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if (stack0_1__ == stack1_0__) goto IL_007c;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0017:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_0083;
IL_0020:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->badeline;
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.stack1_2__->badeline;
    stack1_1__ = frame__.stack1_3__->Floatness;
    stack2_0__ = 0.0f;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 8.0f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_0__, stack3_0__);
    frame__.stack0_4__->Floatness = stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_2__ = frame__.local1__;
    stack1_1__ = frame__.stack1_2__->badelineWalkApproach;
    stack2_0__ = 1.0f;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 0.6f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_0__, stack3_0__);
    frame__.stack0_2__->badelineWalkApproach = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_4__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_007c:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0083:
    frame__.stack0_2__ = frame__.local1__;
    stack0_3__ = frame__.stack0_2__->badelineWalkApproach;
    stack1_1__ = 1.0f;
    if (stack0_3__ < stack1_1__) goto IL_0020;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS07_Credits.<BadelineApproachWalking>d__29.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Credits__BadelineApproachWalking_d__29_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS07_Credits__BadelineApproachWalking_d__29* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS07_Credits__BadelineApproachWalking_d__29_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS07_Credits__BadelineApproachWalking_d__29_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS07_Credits__BadelineApproachWalking_d__29* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Credits__BadelineApproachWalking_d__29_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS07_Credits.<BadelineApproachWalking>d__29.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Credits__BadelineApproachWalking_d__29_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS07_Credits__BadelineApproachWalking_d__29_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS07_Credits__BadelineApproachWalking_d__29_System_Collections_IEnumerator_Reset(Celeste_CS07_Credits__BadelineApproachWalking_d__29* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Credits__BadelineApproachWalking_d__29_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS07_Credits.<BadelineApproachWalking>d__29.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Credits__BadelineApproachWalking_d__29_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS07_Credits__BadelineApproachWalking_d__29* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS07_Credits__BadelineApproachWalking_d__29_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS07_Credits__BadelineApproachWalking_d__29_System_Collections_IEnumerator_get_Current(Celeste_CS07_Credits__BadelineApproachWalking_d__29* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Credits__BadelineApproachWalking_d__29_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS07_Credits__BadelineApproachWalking_d__29_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS07_Credits__BadelineApproachWalking_d__29, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS07_Credits__BadelineApproachWalking_d__29_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS07_Credits__BadelineApproachWalking_d__29_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS07_Credits__BadelineApproachWalking_d__29, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS07_Credits__BadelineApproachWalking_d__29_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS07_Credits__BadelineApproachWalking_d__29_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS07_Credits__BadelineApproachWalking_d__29_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS07_Credits__BadelineApproachWalking_d__29_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS07_Credits__BadelineApproachWalking_d__29, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS07_Credits__BadelineApproachWalking_d__29_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS07_Credits__BadelineApproachWalking_d__29, "Celeste.CS07_Credits+<BadelineApproachWalking>d__29", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS07_Credits__BadelineApproachWalking_d__29), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS07_Credits__BadelineApproachWalking_d__29, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS07_Credits__BadelineApproachWalking_d__29, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS07_Credits__BadelineApproachWalking_d__29, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS07_Credits__BadelineApproachWalking_d__29, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS07_Credits__BadelineApproachWalking_d__29, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS07_Credits

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS07_Credits.<BadelineAround>d__31

extern /* public sealed */ void Celeste_CS07_Credits__BadelineAround_d__31__ctor__System_Int32(Celeste_CS07_Credits__BadelineAround_d__31* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS07_Credits__BadelineAround_d__31_System_IDisposable_Dispose(Celeste_CS07_Credits__BadelineAround_d__31* this__);
extern /* private sealed */ System_Object* Celeste_CS07_Credits__BadelineAround_d__31_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS07_Credits__BadelineAround_d__31* this__);
extern /* private sealed */ void Celeste_CS07_Credits__BadelineAround_d__31_System_Collections_IEnumerator_Reset(Celeste_CS07_Credits__BadelineAround_d__31* this__);
extern /* private sealed */ System_Object* Celeste_CS07_Credits__BadelineAround_d__31_System_Collections_IEnumerator_get_Current(Celeste_CS07_Credits__BadelineAround_d__31* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS07_Credits.<BadelineAround>d__31

///////////////////////////////////////
// [3] Celeste.CS07_Credits.<BadelineAround>d__31..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Credits__BadelineAround_d__31__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS07_Credits__BadelineAround_d__31* stack0_0__;
} Celeste_CS07_Credits__BadelineAround_d__31__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS07_Credits__BadelineAround_d__31__ctor__System_Int32(Celeste_CS07_Credits__BadelineAround_d__31* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Credits__BadelineAround_d__31__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS07_Credits.<BadelineAround>d__31.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS07_Credits__BadelineAround_d__31_System_IDisposable_Dispose(Celeste_CS07_Credits__BadelineAround_d__31* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS07_Credits.<BadelineAround>d__31.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Credits__BadelineAround_d__31_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS07_Credits* local1__;
    Celeste_BadelineDummy* entity;
    Celeste_CS07_Credits__BadelineAround_d__31* stack0_0__;
    Celeste_CS07_Credits* stack0_2__;
    Celeste_BadelineDummy* stack0_3__;
    Monocle_Scene* stack0_4__;
    Celeste_PlayerSprite* stack0_5__;
    Celeste_Player* stack0_10__;
    Celeste_CS07_Credits__BadelineAround_d__31* stack1_1__;
    Celeste_BadelineDummy* stack1_2__;
    System_String* stack1_3__;
    Celeste_CS07_Credits__BadelineAround_d__31* stack2_1__;
    Celeste_BadelineDummy* stack2_3__;
    Celeste_CS07_Credits* stack2_6__;
    Celeste_Player* stack2_7__;
    Celeste_BadelineDummy* stack3_0__;
    Celeste_CS07_Credits__BadelineAround_d__31* stack3_2__;
    Celeste_CS07_Credits__BadelineAround_d__31* stack4_1__;
} Celeste_CS07_Credits__BadelineAround_d__31_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS07_Credits__BadelineAround_d__31_MoveNext(Celeste_CS07_Credits__BadelineAround_d__31* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    float num = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack0_6__;
    float stack0_7__;
    bool stack0_8__;
    Microsoft_Xna_Framework_Vector2* stack0_9__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    float stack1_5__;
    Microsoft_Xna_Framework_Vector2* stack1_6__;
    Microsoft_Xna_Framework_Color stack1_7__;
    untyped_ptr stack1_8__;
    untyped_ptr stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    int32_t stack2_4__;
    float stack2_5__;
    int32_t stack3_1__;
    float stack3_3__;
    float stack4_0__;
    double stack4_2__;
    int32_t stack4_3__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Credits__BadelineAround_d__31_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 18 };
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
    if (stack0_1__ == stack1_0__) goto IL_01c9;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_001a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->badeline;
    stack2_0__ = NULL;
    stack1_0__ = (intptr_t)frame__.stack1_2__ == (intptr_t)stack2_0__;
    frame__.stack0_0__->_removeAtEnd_5__2 = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->badeline;
    if (frame__.stack0_3__ != NULL) goto IL_0057;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_1__ = this__;
    frame__.stack2_1__ = this__;
    stack2_2__ = frame__.stack2_1__->start;
    frame__.stack2_3__ = il2c_get_uninitialized_object(Celeste_BadelineDummy);
    Celeste_BadelineDummy__ctor__Microsoft_Xna_Framework_Vector2(frame__.stack2_3__, stack2_2__);
    frame__.stack3_0__ = frame__.stack2_3__;
    frame__.entity = frame__.stack3_0__;
    frame__.stack1_1__->badeline = frame__.stack2_3__;
    frame__.stack1_2__ = frame__.entity;
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_4__, (Monocle_Entity*)frame__.stack1_2__);
IL_0057:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->badeline;
    frame__.stack0_5__ = frame__.stack0_3__->Sprite;
    frame__.stack1_3__ = Scan_string1155__;
    stack2_4__ = 0;
    stack3_1__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_5__, frame__.stack1_3__, (bool)stack2_4__, (bool)stack3_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_4__ = frame__.stack1_1__->around;
    frame__.stack2_1__ = this__;
    stack2_2__ = frame__.stack2_1__->start;
    stack1_5__ = Monocle_Calc_Angle__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_2__);
    frame__.stack0_0__->_angle_5__3 = stack1_5__;
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->around;
    frame__.stack1_1__ = this__;
    stack1_4__ = frame__.stack1_1__->start;
    stack0_6__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_6__, stack1_4__);
    val = stack0_6__;
    frame__.stack0_0__ = this__;
    stack1_6__ = &val;
    stack1_5__ = Microsoft_Xna_Framework_Vector2_Length(stack1_6__);
    frame__.stack0_0__->_dist_5__4 = stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_5__ = 3.0f;
    frame__.stack0_0__->_duration_5__5 = stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_5__ = 0.0f;
    frame__.stack0_0__->_p_5__6 = stack1_5__;
    goto IL_01e9;
IL_00bf:
    frame__.stack0_0__ = this__;
    stack0_7__ = frame__.stack0_0__->_p_5__6;
    stack1_5__ = 2.0f;
    stack0_7__ = stack0_7__ * stack1_5__;
    num = stack0_7__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->badeline;
    frame__.stack1_1__ = this__;
    stack1_4__ = frame__.stack1_1__->around;
    frame__.stack2_1__ = this__;
    stack2_5__ = frame__.stack2_1__->_angle_5__3;
    stack3_3__ = num;
    stack4_0__ = 6.2831855f;
    stack3_3__ = stack3_3__ * stack4_0__;
    stack2_5__ = stack2_5__ - stack3_3__;
    frame__.stack3_2__ = this__;
    stack3_3__ = frame__.stack3_2__->_dist_5__4;
    frame__.stack4_1__ = this__;
    stack4_0__ = frame__.stack4_1__->_p_5__6;
    stack4_0__ = Monocle_Calc_YoYo__System_Single(stack4_0__);
    stack5_0__ = 16.0f;
    stack4_0__ = stack4_0__ * stack5_0__;
    stack3_3__ = stack3_3__ + stack4_0__;
    frame__.stack4_1__ = this__;
    stack4_0__ = frame__.stack4_1__->_p_5__6;
    stack5_0__ = 6.2831855f;
    stack4_0__ = stack4_0__ * stack5_0__;
    stack5_0__ = 4.0f;
    stack4_0__ = stack4_0__ * stack5_0__;
    stack4_2__ = (double)stack4_0__;
    stack4_2__ = System_Math_Sin__System_Double(stack4_2__);
    stack4_0__ = (float)stack4_2__;
    stack5_0__ = 5.0f;
    stack4_0__ = stack4_0__ * stack5_0__;
    stack3_3__ = stack3_3__ + stack4_0__;
    stack2_2__ = Monocle_Calc_AngleToVector__System_Single_System_Single(stack2_5__, stack3_3__);
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_4__, stack2_2__);
    frame__.stack0_3__->Position = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->badeline;
    frame__.stack0_5__ = frame__.stack0_3__->Sprite;
    stack0_9__ = &frame__.stack0_5__->Scale;
    frame__.stack1_1__ = this__;
    stack1_6__ = &frame__.stack1_1__->around;
    stack1_5__ = stack1_6__->X;
    frame__.stack2_1__ = this__;
    frame__.stack2_3__ = frame__.stack2_1__->badeline;
    stack2_5__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_3__);
    stack1_5__ = stack1_5__ - stack2_5__;
    stack1_0__ = System_Math_Sign__System_Single(stack1_5__);
    stack1_5__ = (float)stack1_0__;
    stack0_9__->X = stack1_5__;
    frame__.stack0_0__ = this__;
    stack0_8__ = frame__.stack0_0__->_removeAtEnd_5__2;
    if (stack0_8__ != false) goto IL_0190;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_10__ = frame__.stack0_2__->player;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->badeline;
    stack1_5__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_2__);
    frame__.stack2_6__ = frame__.local1__;
    frame__.stack2_7__ = frame__.stack2_6__->player;
    stack2_5__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack2_7__);
    stack1_5__ = stack1_5__ - stack2_5__;
    stack1_0__ = System_Math_Sign__System_Single(stack1_5__);
    frame__.stack0_10__->Facing = (Celeste_Facings)stack1_0__;
IL_0190:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    stack1_5__ = 0.1f;
    stack0_8__ = Monocle_Scene_OnInterval__System_Single(frame__.stack0_4__, stack1_5__);
    if (stack0_8__ == false) goto IL_01b9;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->badeline;
    stack1_7__ = *Celeste_Player_NormalHairColor_REF__;
    stack2_5__ = 1.0f;
    stack3_1__ = 0;
    stack4_3__ = 0;
    Celeste_TrailManager_Add__Monocle_Entity_Microsoft_Xna_Framework_Color_System_Single_System_Boolean_System_Boolean((Monocle_Entity*)frame__.stack0_3__, stack1_7__, stack2_5__, (bool)stack3_1__, (bool)stack4_3__);
IL_01b9:
    frame__.stack0_0__ = this__;
    stack1_8__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01c9:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_5__ = frame__.stack1_1__->_p_5__6;
    stack2_5__ = Monocle_Engine_get_DeltaTime();
    frame__.stack3_2__ = this__;
    stack3_3__ = frame__.stack3_2__->_duration_5__5;
    stack2_5__ = stack2_5__ / stack3_3__;
    stack1_5__ = stack1_5__ + stack2_5__;
    frame__.stack0_0__->_p_5__6 = stack1_5__;
IL_01e9:
    frame__.stack0_0__ = this__;
    stack0_7__ = frame__.stack0_0__->_p_5__6;
    stack1_5__ = 1.0f;
    if (stack0_7__ < stack1_5__) goto IL_00bf;
    frame__.stack0_0__ = this__;
    stack0_8__ = frame__.stack0_0__->_removeAtEnd_5__2;
    if (stack0_8__ == false) goto IL_020e;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->badeline;
    Celeste_BadelineDummy_Vanish(frame__.stack0_3__);
    goto IL_0225;
IL_020e:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->badeline;
    frame__.stack0_5__ = frame__.stack0_3__->Sprite;
    frame__.stack1_3__ = Scan_string1153__;
    stack2_4__ = 0;
    stack3_1__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_5__, frame__.stack1_3__, (bool)stack2_4__, (bool)stack3_1__);
IL_0225:
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS07_Credits.<BadelineAround>d__31.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Credits__BadelineAround_d__31_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS07_Credits__BadelineAround_d__31* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS07_Credits__BadelineAround_d__31_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS07_Credits__BadelineAround_d__31_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS07_Credits__BadelineAround_d__31* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Credits__BadelineAround_d__31_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS07_Credits.<BadelineAround>d__31.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Credits__BadelineAround_d__31_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS07_Credits__BadelineAround_d__31_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS07_Credits__BadelineAround_d__31_System_Collections_IEnumerator_Reset(Celeste_CS07_Credits__BadelineAround_d__31* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Credits__BadelineAround_d__31_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS07_Credits.<BadelineAround>d__31.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Credits__BadelineAround_d__31_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS07_Credits__BadelineAround_d__31* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS07_Credits__BadelineAround_d__31_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS07_Credits__BadelineAround_d__31_System_Collections_IEnumerator_get_Current(Celeste_CS07_Credits__BadelineAround_d__31* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Credits__BadelineAround_d__31_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS07_Credits__BadelineAround_d__31_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS07_Credits__BadelineAround_d__31, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS07_Credits__BadelineAround_d__31_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS07_Credits__BadelineAround_d__31_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS07_Credits__BadelineAround_d__31, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS07_Credits__BadelineAround_d__31_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS07_Credits__BadelineAround_d__31_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS07_Credits__BadelineAround_d__31_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS07_Credits__BadelineAround_d__31_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS07_Credits__BadelineAround_d__31, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS07_Credits__BadelineAround_d__31_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS07_Credits__BadelineAround_d__31, "Celeste.CS07_Credits+<BadelineAround>d__31", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS07_Credits__BadelineAround_d__31), System_Object, 5, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS07_Credits__BadelineAround_d__31, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS07_Credits__BadelineAround_d__31, badeline)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS07_Credits__BadelineAround_d__31, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CS07_Credits__BadelineAround_d__31, Microsoft_Xna_Framework_Vector2, start)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CS07_Credits__BadelineAround_d__31, Microsoft_Xna_Framework_Vector2, around)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS07_Credits__BadelineAround_d__31, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS07_Credits__BadelineAround_d__31, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS07_Credits__BadelineAround_d__31, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS07_Credits

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS07_Credits.<BadelineCombine>d__37

extern /* public sealed */ void Celeste_CS07_Credits__BadelineCombine_d__37__ctor__System_Int32(Celeste_CS07_Credits__BadelineCombine_d__37* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS07_Credits__BadelineCombine_d__37_System_IDisposable_Dispose(Celeste_CS07_Credits__BadelineCombine_d__37* this__);
extern /* private sealed */ System_Object* Celeste_CS07_Credits__BadelineCombine_d__37_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS07_Credits__BadelineCombine_d__37* this__);
extern /* private sealed */ void Celeste_CS07_Credits__BadelineCombine_d__37_System_Collections_IEnumerator_Reset(Celeste_CS07_Credits__BadelineCombine_d__37* this__);
extern /* private sealed */ System_Object* Celeste_CS07_Credits__BadelineCombine_d__37_System_Collections_IEnumerator_get_Current(Celeste_CS07_Credits__BadelineCombine_d__37* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS07_Credits.<BadelineCombine>d__37

///////////////////////////////////////
// [3] Celeste.CS07_Credits.<BadelineCombine>d__37..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Credits__BadelineCombine_d__37__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS07_Credits__BadelineCombine_d__37* stack0_0__;
} Celeste_CS07_Credits__BadelineCombine_d__37__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS07_Credits__BadelineCombine_d__37__ctor__System_Int32(Celeste_CS07_Credits__BadelineCombine_d__37* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Credits__BadelineCombine_d__37__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS07_Credits.<BadelineCombine>d__37.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS07_Credits__BadelineCombine_d__37_System_IDisposable_Dispose(Celeste_CS07_Credits__BadelineCombine_d__37* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS07_Credits.<BadelineCombine>d__37.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Credits__BadelineCombine_d__37_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS07_Credits* local1__;
    Celeste_CS07_Credits__BadelineCombine_d__37* stack0_0__;
    Celeste_CS07_Credits* stack0_2__;
    Celeste_BadelineDummy* stack0_4__;
    Celeste_Level* stack0_5__;
    Celeste_DisplacementRenderer* stack0_6__;
    Celeste_DisplacementRenderer_Burst* stack0_7__;
    Celeste_CS07_Credits* stack1_1__;
    Celeste_BadelineDummy* stack1_2__;
    Celeste_CS07_Credits__BadelineCombine_d__37* stack1_5__;
    Celeste_Player* stack1_6__;
    Celeste_CS07_Credits* stack2_1__;
    Celeste_Player* stack2_2__;
    Monocle_Ease_Easer* stack3_1__;
    Celeste_CS07_Credits__BadelineCombine_d__37* stack4_1__;
} Celeste_CS07_Credits__BadelineCombine_d__37_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS07_Credits__BadelineCombine_d__37_MoveNext(Celeste_CS07_Credits__BadelineCombine_d__37* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_3__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    float stack1_4__;
    untyped_ptr stack1_7__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    float stack3_0__;
    float stack4_0__;
    float stack5_0__;
    untyped_ptr stack6_0__;
    untyped_ptr stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Credits__BadelineCombine_d__37_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 15 };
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
    if (stack0_1__ == stack1_0__) goto IL_0084;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0017:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_2__ = frame__.stack1_1__->badeline;
    stack1_3__ = frame__.stack1_2__->Position;
    frame__.stack0_0__->_from_5__2 = stack1_3__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->badelineAutoFloat = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.0f;
    frame__.stack0_0__->_p_5__3 = stack1_4__;
    goto IL_00a3;
IL_0043:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->badeline;
    frame__.stack1_5__ = this__;
    stack1_3__ = frame__.stack1_5__->_from_5__2;
    frame__.stack2_1__ = frame__.local1__;
    frame__.stack2_2__ = frame__.stack2_1__->player;
    stack2_3__ = frame__.stack2_2__->Position;
    frame__.stack3_1__ = *Monocle_Ease_CubeIn_REF__;
    frame__.stack4_1__ = this__;
    stack4_0__ = frame__.stack4_1__->_p_5__3;
    stack3_0__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_1__, stack4_0__);
    stack1_3__ = Microsoft_Xna_Framework_Vector2_Lerp__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(stack1_3__, stack2_3__, stack3_0__);
    frame__.stack0_4__->Position = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_7__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0084:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = this__;
    stack1_4__ = frame__.stack1_5__->_p_5__3;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = 0.25f;
    stack2_0__ = stack2_0__ / stack3_0__;
    stack1_4__ = stack1_4__ + stack2_0__;
    frame__.stack0_0__->_p_5__3 = stack1_4__;
IL_00a3:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->_p_5__3;
    stack1_4__ = 1.0f;
    if (stack0_3__ < stack1_4__) goto IL_0043;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->badeline;
    stack1_0__ = 0;
    frame__.stack0_4__->Visible = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->Level;
    frame__.stack0_6__ = frame__.stack0_5__->Displacement;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack1_6__ = frame__.stack1_1__->player;
    stack1_3__ = frame__.stack1_6__->Position;
    stack2_0__ = 0.4f;
    stack3_0__ = 8.0f;
    stack4_0__ = 32.0f;
    stack5_0__ = 0.5f;
    stack6_0__ = NULL;
    stack7_0__ = NULL;
    frame__.stack0_7__ = Celeste_DisplacementRenderer_AddBurst__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Single_System_Single_Monocle_Ease_Easer_Monocle_Ease_Easer(frame__.stack0_6__, stack1_3__, stack2_0__, stack3_0__, stack4_0__, stack5_0__, (Monocle_Ease_Easer*)stack6_0__, (Monocle_Ease_Easer*)stack7_0__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS07_Credits.<BadelineCombine>d__37.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Credits__BadelineCombine_d__37_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS07_Credits__BadelineCombine_d__37* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS07_Credits__BadelineCombine_d__37_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS07_Credits__BadelineCombine_d__37_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS07_Credits__BadelineCombine_d__37* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Credits__BadelineCombine_d__37_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS07_Credits.<BadelineCombine>d__37.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Credits__BadelineCombine_d__37_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS07_Credits__BadelineCombine_d__37_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS07_Credits__BadelineCombine_d__37_System_Collections_IEnumerator_Reset(Celeste_CS07_Credits__BadelineCombine_d__37* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Credits__BadelineCombine_d__37_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS07_Credits.<BadelineCombine>d__37.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Credits__BadelineCombine_d__37_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS07_Credits__BadelineCombine_d__37* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS07_Credits__BadelineCombine_d__37_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS07_Credits__BadelineCombine_d__37_System_Collections_IEnumerator_get_Current(Celeste_CS07_Credits__BadelineCombine_d__37* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Credits__BadelineCombine_d__37_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS07_Credits__BadelineCombine_d__37_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS07_Credits__BadelineCombine_d__37, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS07_Credits__BadelineCombine_d__37_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS07_Credits__BadelineCombine_d__37_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS07_Credits__BadelineCombine_d__37, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS07_Credits__BadelineCombine_d__37_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS07_Credits__BadelineCombine_d__37_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS07_Credits__BadelineCombine_d__37_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS07_Credits__BadelineCombine_d__37_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS07_Credits__BadelineCombine_d__37, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS07_Credits__BadelineCombine_d__37_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS07_Credits__BadelineCombine_d__37, "Celeste.CS07_Credits+<BadelineCombine>d__37", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS07_Credits__BadelineCombine_d__37), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS07_Credits__BadelineCombine_d__37, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS07_Credits__BadelineCombine_d__37, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CS07_Credits__BadelineCombine_d__37, Microsoft_Xna_Framework_Vector2, _from_5__2)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS07_Credits__BadelineCombine_d__37, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS07_Credits__BadelineCombine_d__37, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS07_Credits__BadelineCombine_d__37, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS07_Credits

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS07_Credits.<DoEvent>d__32

extern /* public sealed */ void Celeste_CS07_Credits__DoEvent_d__32__ctor__System_Int32(Celeste_CS07_Credits__DoEvent_d__32* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS07_Credits__DoEvent_d__32_System_IDisposable_Dispose(Celeste_CS07_Credits__DoEvent_d__32* this__);
extern /* private sealed */ System_Object* Celeste_CS07_Credits__DoEvent_d__32_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS07_Credits__DoEvent_d__32* this__);
extern /* private sealed */ void Celeste_CS07_Credits__DoEvent_d__32_System_Collections_IEnumerator_Reset(Celeste_CS07_Credits__DoEvent_d__32* this__);
extern /* private sealed */ System_Object* Celeste_CS07_Credits__DoEvent_d__32_System_Collections_IEnumerator_get_Current(Celeste_CS07_Credits__DoEvent_d__32* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS07_Credits.<DoEvent>d__32

///////////////////////////////////////
// [3] Celeste.CS07_Credits.<DoEvent>d__32..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Credits__DoEvent_d__32__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS07_Credits__DoEvent_d__32* stack0_0__;
} Celeste_CS07_Credits__DoEvent_d__32__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS07_Credits__DoEvent_d__32__ctor__System_Int32(Celeste_CS07_Credits__DoEvent_d__32* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Credits__DoEvent_d__32__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS07_Credits.<DoEvent>d__32.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS07_Credits__DoEvent_d__32_System_IDisposable_Dispose(Celeste_CS07_Credits__DoEvent_d__32* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS07_Credits.<DoEvent>d__32.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Credits__DoEvent_d__32_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS07_Credits* local1__;
    System_String* local2__;
    Celeste_CS07_Credits__DoEvent_d__32* stack0_0__;
    Celeste_CS07_Credits* stack0_2__;
    System_String* stack0_3__;
    System_String* stack1_1__;
    Celeste_CS07_Credits* stack1_2__;
    System_Collections_IEnumerator* stack1_3__;
} Celeste_CS07_Credits__DoEvent_d__32_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS07_Credits__DoEvent_d__32_MoveNext(Celeste_CS07_Credits__DoEvent_d__32* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_4__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Credits__DoEvent_d__32_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_002a;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0083;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00a1;
    if ((uint32_t)stack0_1__ == 3u) goto IL_00bf;
    if ((uint32_t)stack0_1__ == 4u) goto IL_00dd;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_002a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->e;
    frame__.local2__ = frame__.stack0_3__;
    frame__.stack0_3__ = frame__.local2__;
    frame__.stack1_1__ = Scan_string1624__;
    stack0_4__ = System_String_op_Equality__System_String_System_String(frame__.stack0_3__, frame__.stack1_1__);
    if (stack0_4__ != false) goto IL_006e;
    frame__.stack0_3__ = frame__.local2__;
    frame__.stack1_1__ = Scan_string1625__;
    stack0_4__ = System_String_op_Equality__System_String_System_String(frame__.stack0_3__, frame__.stack1_1__);
    if (stack0_4__ != false) goto IL_008c;
    frame__.stack0_3__ = frame__.local2__;
    frame__.stack1_1__ = Scan_string1626__;
    stack0_4__ = System_String_op_Equality__System_String_System_String(frame__.stack0_3__, frame__.stack1_1__);
    if (stack0_4__ != false) goto IL_00aa;
    frame__.stack0_3__ = frame__.local2__;
    frame__.stack1_1__ = Scan_string1627__;
    stack0_4__ = System_String_op_Equality__System_String_System_String(frame__.stack0_3__, frame__.stack1_1__);
    if (stack0_4__ != false) goto IL_00c8;
    goto IL_00e4;
IL_006e:
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack1_3__ = Celeste_CS07_Credits_EventWaitJumpDash(frame__.stack1_2__);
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
    goto IL_00e4;
IL_008c:
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack1_3__ = Celeste_CS07_Credits_EventWaitJumpDoubleDash(frame__.stack1_2__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00a1:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_00e4;
IL_00aa:
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack1_3__ = Celeste_CS07_Credits_EventClimbDown(frame__.stack1_2__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00bf:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_00e4;
IL_00c8:
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack1_3__ = Celeste_CS07_Credits_EventWait(frame__.stack1_2__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00dd:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_00e4:
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS07_Credits.<DoEvent>d__32.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Credits__DoEvent_d__32_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS07_Credits__DoEvent_d__32* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS07_Credits__DoEvent_d__32_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS07_Credits__DoEvent_d__32_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS07_Credits__DoEvent_d__32* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Credits__DoEvent_d__32_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS07_Credits.<DoEvent>d__32.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Credits__DoEvent_d__32_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS07_Credits__DoEvent_d__32_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS07_Credits__DoEvent_d__32_System_Collections_IEnumerator_Reset(Celeste_CS07_Credits__DoEvent_d__32* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Credits__DoEvent_d__32_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS07_Credits.<DoEvent>d__32.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Credits__DoEvent_d__32_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS07_Credits__DoEvent_d__32* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS07_Credits__DoEvent_d__32_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS07_Credits__DoEvent_d__32_System_Collections_IEnumerator_get_Current(Celeste_CS07_Credits__DoEvent_d__32* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Credits__DoEvent_d__32_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS07_Credits__DoEvent_d__32_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS07_Credits__DoEvent_d__32, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS07_Credits__DoEvent_d__32_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS07_Credits__DoEvent_d__32_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS07_Credits__DoEvent_d__32, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS07_Credits__DoEvent_d__32_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS07_Credits__DoEvent_d__32_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS07_Credits__DoEvent_d__32_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS07_Credits__DoEvent_d__32_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS07_Credits__DoEvent_d__32, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS07_Credits__DoEvent_d__32_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS07_Credits__DoEvent_d__32, "Celeste.CS07_Credits+<DoEvent>d__32", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS07_Credits__DoEvent_d__32), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS07_Credits__DoEvent_d__32, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS07_Credits__DoEvent_d__32, e)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS07_Credits__DoEvent_d__32, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS07_Credits__DoEvent_d__32, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS07_Credits__DoEvent_d__32, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS07_Credits__DoEvent_d__32, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS07_Credits

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS07_Credits.<DustyRoutine>d__30

extern /* public sealed */ void Celeste_CS07_Credits__DustyRoutine_d__30__ctor__System_Int32(Celeste_CS07_Credits__DustyRoutine_d__30* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS07_Credits__DustyRoutine_d__30_System_IDisposable_Dispose(Celeste_CS07_Credits__DustyRoutine_d__30* this__);
extern /* private sealed */ System_Object* Celeste_CS07_Credits__DustyRoutine_d__30_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS07_Credits__DustyRoutine_d__30* this__);
extern /* private sealed */ void Celeste_CS07_Credits__DustyRoutine_d__30_System_Collections_IEnumerator_Reset(Celeste_CS07_Credits__DustyRoutine_d__30* this__);
extern /* private sealed */ System_Object* Celeste_CS07_Credits__DustyRoutine_d__30_System_Collections_IEnumerator_get_Current(Celeste_CS07_Credits__DustyRoutine_d__30* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS07_Credits.<DustyRoutine>d__30

///////////////////////////////////////
// [3] Celeste.CS07_Credits.<DustyRoutine>d__30..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Credits__DustyRoutine_d__30__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS07_Credits__DustyRoutine_d__30* stack0_0__;
} Celeste_CS07_Credits__DustyRoutine_d__30__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS07_Credits__DustyRoutine_d__30__ctor__System_Int32(Celeste_CS07_Credits__DustyRoutine_d__30* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Credits__DustyRoutine_d__30__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS07_Credits.<DustyRoutine>d__30.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS07_Credits__DustyRoutine_d__30_System_IDisposable_Dispose(Celeste_CS07_Credits__DustyRoutine_d__30* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS07_Credits.<DustyRoutine>d__30.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Credits__DustyRoutine_d__30_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS07_Credits* local1__;
    Monocle_Entity* entity;
    Monocle_Image* image;
    Celeste_CS07_Credits__DustyRoutine_d__30* stack0_0__;
    Celeste_CS07_Credits* stack0_2__;
    Monocle_Entity* stack0_7__;
    Monocle_Atlas* stack0_8__;
    Monocle_MTexture* stack0_9__;
    Monocle_Image* stack0_10__;
    Monocle_Scene* stack0_11__;
    System_Collections_Generic_List_Entity_* stack0_12__;
    System_Collections_Generic_List_Entity_* stack1_1__;
    Celeste_CS07_Credits__DustyRoutine_d__30* stack1_3__;
    Monocle_Entity* stack1_4__;
    il2c_boxedtype(System_Single)* stack1_6__;
    Celeste_CS07_Credits* stack1_7__;
    Celeste_Level* stack1_8__;
    Celeste_DustGraphic* stack1_14__;
    System_String* stack1_15__;
    Monocle_Image* stack1_16__;
    Celeste_CS07_Credits__DustyRoutine_d__30* stack2_3__;
    System_String* stack2_8__;
} Celeste_CS07_Credits__DustyRoutine_d__30_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS07_Credits__DustyRoutine_d__30_MoveNext(Celeste_CS07_Credits__DustyRoutine_d__30* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    int32_t i = 0;
    wchar_t local5__ = L'\x0000';
    Microsoft_Xna_Framework_Rectangle bounds;
    memset(&bounds, 0x00, sizeof bounds);
    int32_t j = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Vector2* stack0_3__;
    float stack0_4__;
    float* stack0_5__;
    Microsoft_Xna_Framework_Vector2 stack0_6__;
    int32_t stack1_0__;
    float stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    Microsoft_Xna_Framework_Rectangle stack1_9__;
    Microsoft_Xna_Framework_Rectangle* stack1_10__;
    Microsoft_Xna_Framework_Vector2* stack1_11__;
    float* stack1_12__;
    untyped_ptr stack1_13__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    int32_t stack2_2__;
    Microsoft_Xna_Framework_Vector2* stack2_4__;
    uint16_t stack2_5__;
    wchar_t* stack2_6__;
    wchar_t stack2_7__;
    double stack2_9__;
    float stack3_0__;
    int32_t stack3_1__;
    float stack4_0__;
    int32_t stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Credits__DustyRoutine_d__30_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_0022;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0145;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0257;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0022:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Entity_);
    System_Collections_Generic_List_Entity___ctor(frame__.stack1_1__);
    frame__.stack0_0__->_dusty_5__2 = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.0f;
    frame__.stack0_0__->_timer_5__3 = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    frame__.stack1_4__ = frame__.stack1_3__->oshiro;
    stack1_5__ = frame__.stack1_4__->Position;
    stack2_0__ = 220.0f;
    stack3_0__ = -24.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_5__, stack2_1__);
    frame__.stack0_0__->_offset_5__4 = stack1_5__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack1_5__ = frame__.stack1_3__->_offset_5__4;
    frame__.stack0_0__->_start_5__5 = stack1_5__;
    stack0_1__ = 0;
    i = stack0_1__;
    goto IL_0125;
IL_0077:
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->_offset_5__4;
    stack1_0__ = i;
    stack2_2__ = 24;
    stack1_0__ = stack1_0__ * stack2_2__;
    stack1_2__ = (float)stack1_0__;
    stack2_0__ = 0.0f;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_5__, stack1_2__, stack2_0__);
    stack0_6__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_6__, stack1_5__);
    frame__.stack0_7__ = il2c_get_uninitialized_object(Monocle_Entity);
    Monocle_Entity__ctor__Microsoft_Xna_Framework_Vector2(frame__.stack0_7__, stack0_6__);
    frame__.entity = frame__.stack0_7__;
    frame__.stack0_7__ = frame__.entity;
    stack1_0__ = -50;
    Monocle_Entity_set_Depth__System_Int32(frame__.stack0_7__, stack1_0__);
    frame__.stack0_7__ = frame__.entity;
    stack1_0__ = 1;
    stack2_2__ = 0;
    stack3_1__ = 1;
    frame__.stack1_14__ = il2c_get_uninitialized_object(Celeste_DustGraphic);
    Celeste_DustGraphic__ctor__System_Boolean_System_Boolean_System_Boolean(frame__.stack1_14__, (bool)stack1_0__, (bool)stack2_2__, (bool)stack3_1__);
    Monocle_Entity_Add__Monocle_Component(frame__.stack0_7__, (Monocle_Component*)frame__.stack1_14__);
    frame__.stack0_8__ = *Celeste_GFX_Game_REF__;
    frame__.stack1_15__ = Scan_string1628__;
    stack2_2__ = 97;
    stack3_1__ = i;
    stack2_2__ = stack2_2__ + stack3_1__;
    stack2_5__ = (uint16_t)stack2_2__;
    local5__ = (wchar_t)stack2_5__;
    stack2_6__ = &local5__;
    stack2_7__ = *stack2_6__;
    stack3_1__ = 1;
    frame__.stack2_8__ = System_String__ctor__System_Char_System_Int32(stack2_7__, stack3_1__);
    frame__.stack1_15__ = System_String_Concat__System_String_System_String(frame__.stack1_15__, frame__.stack2_8__);
    frame__.stack0_9__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_8__, frame__.stack1_15__);
    frame__.stack0_10__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack0_10__, frame__.stack0_9__);
    frame__.image = frame__.stack0_10__;
    frame__.stack0_10__ = frame__.image;
    stack1_2__ = 0.5f;
    stack2_0__ = 1.0f;
    frame__.stack0_10__ = Monocle_Image_JustifyOrigin__System_Single_System_Single(frame__.stack0_10__, stack1_2__, stack2_0__);
    frame__.stack0_10__ = frame__.image;
    stack1_2__ = 0.0f;
    stack2_0__ = -4.0f;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_5__, stack1_2__, stack2_0__);
    frame__.stack0_10__->Position = stack1_5__;
    frame__.stack0_7__ = frame__.entity;
    frame__.stack1_16__ = frame__.image;
    Monocle_Entity_Add__Monocle_Component(frame__.stack0_7__, (Monocle_Component*)frame__.stack1_16__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_11__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack1_4__ = frame__.entity;
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_11__, frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = frame__.stack0_0__->_dusty_5__2;
    frame__.stack1_4__ = frame__.entity;
    System_Collections_Generic_List_Entity__Add__Monocle_Entity(frame__.stack0_12__, frame__.stack1_4__);
    stack0_1__ = i;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    i = stack0_1__;
IL_0125:
    stack0_1__ = i;
    stack1_0__ = 3;
    if (stack0_1__ < stack1_0__) goto IL_0077;
    frame__.stack0_0__ = this__;
    stack1_2__ = 3.8f;
    frame__.stack1_6__ = il2c_box(&stack1_2__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0145:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_014c:
    stack0_1__ = 0;
    j = stack0_1__;
    goto IL_01b0;
IL_0151:
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = frame__.stack0_0__->_dusty_5__2;
    stack1_0__ = j;
    frame__.stack0_7__ = System_Collections_Generic_List_Entity__get_Item__System_Int32(frame__.stack0_12__, stack1_0__);
    frame__.stack1_4__ = frame__.stack0_7__;
    frame__.stack2_3__ = this__;
    stack2_4__ = &frame__.stack2_3__->_offset_5__4;
    stack2_0__ = stack2_4__->X;
    stack3_1__ = j;
    stack4_1__ = 24;
    stack3_1__ = stack3_1__ * stack4_1__;
    stack3_0__ = (float)stack3_1__;
    stack2_0__ = stack2_0__ + stack3_0__;
    Monocle_Entity_set_X__System_Single(frame__.stack1_4__, stack2_0__);
    frame__.stack1_3__ = this__;
    stack1_11__ = &frame__.stack1_3__->_offset_5__4;
    stack1_2__ = stack1_11__->Y;
    frame__.stack2_3__ = this__;
    stack2_0__ = frame__.stack2_3__->_timer_5__3;
    stack3_0__ = 4.0f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack3_1__ = j;
    stack3_0__ = (float)stack3_1__;
    stack4_0__ = 0.8f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack2_9__ = (double)stack2_0__;
    stack2_9__ = System_Math_Sin__System_Double(stack2_9__);
    stack2_0__ = (float)stack2_9__;
    stack3_0__ = 4.0f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_2__ = stack1_2__ + stack2_0__;
    Monocle_Entity_set_Y__System_Single(frame__.stack0_7__, stack1_2__);
    stack0_1__ = j;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    j = stack0_1__;
IL_01b0:
    stack0_1__ = j;
    frame__.stack1_3__ = this__;
    frame__.stack1_1__ = frame__.stack1_3__->_dusty_5__2;
    stack1_0__ = System_Collections_Generic_List_Entity__get_Count(frame__.stack1_1__);
    if (stack0_1__ < stack1_0__) goto IL_0151;
    frame__.stack0_0__ = this__;
    stack0_3__ = &frame__.stack0_0__->_offset_5__4;
    stack0_4__ = stack0_3__->X;
    frame__.stack1_7__ = frame__.local1__;
    frame__.stack1_8__ = frame__.stack1_7__->Level;
    stack1_9__ = Celeste_Level_get_Bounds(frame__.stack1_8__);
    bounds = stack1_9__;
    stack1_10__ = &bounds;
    stack1_0__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack1_10__);
    stack2_2__ = 120;
    stack1_0__ = stack1_0__ + stack2_2__;
    stack1_2__ = (float)stack1_0__;
    if (!(stack0_4__ < stack1_2__)) goto IL_021b;
    frame__.stack0_0__ = this__;
    stack0_3__ = &frame__.stack0_0__->_offset_5__4;
    frame__.stack1_3__ = this__;
    stack1_11__ = &frame__.stack1_3__->_offset_5__4;
    stack1_2__ = stack1_11__->Y;
    frame__.stack2_3__ = this__;
    stack2_4__ = &frame__.stack2_3__->_start_5__5;
    stack2_0__ = stack2_4__->Y;
    stack3_0__ = 16.0f;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 16.0f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_2__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_2__, stack2_0__, stack3_0__);
    stack0_3__->Y = stack1_2__;
IL_021b:
    frame__.stack0_0__ = this__;
    stack0_3__ = &frame__.stack0_0__->_offset_5__4;
    stack0_5__ = &stack0_3__->X;
    stack1_12__ = stack0_5__;
    stack1_2__ = *stack1_12__;
    stack2_0__ = 26.0f;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_2__ = stack1_2__ - stack2_0__;
    *stack0_5__ = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack1_2__ = frame__.stack1_3__->_timer_5__3;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_2__ = stack1_2__ + stack2_0__;
    frame__.stack0_0__->_timer_5__3 = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_13__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_13__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0257:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_014c;
}

///////////////////////////////////////
// [3] Celeste.CS07_Credits.<DustyRoutine>d__30.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Credits__DustyRoutine_d__30_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS07_Credits__DustyRoutine_d__30* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS07_Credits__DustyRoutine_d__30_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS07_Credits__DustyRoutine_d__30_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS07_Credits__DustyRoutine_d__30* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Credits__DustyRoutine_d__30_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS07_Credits.<DustyRoutine>d__30.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Credits__DustyRoutine_d__30_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS07_Credits__DustyRoutine_d__30_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS07_Credits__DustyRoutine_d__30_System_Collections_IEnumerator_Reset(Celeste_CS07_Credits__DustyRoutine_d__30* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Credits__DustyRoutine_d__30_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS07_Credits.<DustyRoutine>d__30.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Credits__DustyRoutine_d__30_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS07_Credits__DustyRoutine_d__30* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS07_Credits__DustyRoutine_d__30_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS07_Credits__DustyRoutine_d__30_System_Collections_IEnumerator_get_Current(Celeste_CS07_Credits__DustyRoutine_d__30* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Credits__DustyRoutine_d__30_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS07_Credits__DustyRoutine_d__30_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS07_Credits__DustyRoutine_d__30, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS07_Credits__DustyRoutine_d__30_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS07_Credits__DustyRoutine_d__30_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS07_Credits__DustyRoutine_d__30, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS07_Credits__DustyRoutine_d__30_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS07_Credits__DustyRoutine_d__30_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS07_Credits__DustyRoutine_d__30_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS07_Credits__DustyRoutine_d__30_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS07_Credits__DustyRoutine_d__30, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS07_Credits__DustyRoutine_d__30_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS07_Credits__DustyRoutine_d__30, "Celeste.CS07_Credits+<DustyRoutine>d__30", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS07_Credits__DustyRoutine_d__30), System_Object, 6, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS07_Credits__DustyRoutine_d__30, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS07_Credits__DustyRoutine_d__30, oshiro)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS07_Credits__DustyRoutine_d__30, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS07_Credits__DustyRoutine_d__30, _dusty_5__2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CS07_Credits__DustyRoutine_d__30, Microsoft_Xna_Framework_Vector2, _offset_5__4)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CS07_Credits__DustyRoutine_d__30, Microsoft_Xna_Framework_Vector2, _start_5__5)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS07_Credits__DustyRoutine_d__30, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS07_Credits__DustyRoutine_d__30, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS07_Credits__DustyRoutine_d__30, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS07_Credits

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS07_Credits.<EventClimbDown>d__35

extern /* public sealed */ void Celeste_CS07_Credits__EventClimbDown_d__35__ctor__System_Int32(Celeste_CS07_Credits__EventClimbDown_d__35* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS07_Credits__EventClimbDown_d__35_System_IDisposable_Dispose(Celeste_CS07_Credits__EventClimbDown_d__35* this__);
extern /* private sealed */ System_Object* Celeste_CS07_Credits__EventClimbDown_d__35_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS07_Credits__EventClimbDown_d__35* this__);
extern /* private sealed */ void Celeste_CS07_Credits__EventClimbDown_d__35_System_Collections_IEnumerator_Reset(Celeste_CS07_Credits__EventClimbDown_d__35* this__);
extern /* private sealed */ System_Object* Celeste_CS07_Credits__EventClimbDown_d__35_System_Collections_IEnumerator_get_Current(Celeste_CS07_Credits__EventClimbDown_d__35* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS07_Credits.<EventClimbDown>d__35

///////////////////////////////////////
// [3] Celeste.CS07_Credits.<EventClimbDown>d__35..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Credits__EventClimbDown_d__35__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS07_Credits__EventClimbDown_d__35* stack0_0__;
} Celeste_CS07_Credits__EventClimbDown_d__35__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS07_Credits__EventClimbDown_d__35__ctor__System_Int32(Celeste_CS07_Credits__EventClimbDown_d__35* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Credits__EventClimbDown_d__35__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS07_Credits.<EventClimbDown>d__35.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS07_Credits__EventClimbDown_d__35_System_IDisposable_Dispose(Celeste_CS07_Credits__EventClimbDown_d__35* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS07_Credits.<EventClimbDown>d__35.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Credits__EventClimbDown_d__35_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS07_Credits* local1__;
    Celeste_CS07_Credits__EventClimbDown_d__35* stack0_0__;
    Celeste_CS07_Credits* stack0_2__;
    Celeste_Player* stack0_3__;
    Celeste_PlayerSprite* stack0_5__;
    il2c_boxedtype(System_Single)* stack1_2__;
    il2c_boxedtype(System_Single)* stack1_3__;
    Celeste_CS07_Credits* stack1_4__;
    Celeste_Player* stack1_5__;
    System_String* stack1_7__;
    il2c_boxedtype(System_Single)* stack1_8__;
    il2c_boxedtype(System_Single)* stack1_9__;
} Celeste_CS07_Credits__EventClimbDown_d__35_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS07_Credits__EventClimbDown_d__35_MoveNext(Celeste_CS07_Credits__EventClimbDown_d__35* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_4__;
    Microsoft_Xna_Framework_Vector2* stack0_6__;
    int32_t stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_6__;
    untyped_ptr stack1_10__;
    Microsoft_Xna_Framework_Vector2* stack1_11__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    int32_t stack2_2__;
    float stack3_0__;
    int32_t stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Credits__EventClimbDown_d__35_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_003a;
    if ((uint32_t)stack0_1__ == 1u) goto IL_006d;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0094;
    if ((uint32_t)stack0_1__ == 3u) goto IL_00ad;
    if ((uint32_t)stack0_1__ == 4u) goto IL_014b;
    if ((uint32_t)stack0_1__ == 5u) goto IL_019e;
    if ((uint32_t)stack0_1__ == 6u) goto IL_01b7;
    if ((uint32_t)stack0_1__ == 7u) goto IL_0255;
    if ((uint32_t)stack0_1__ == 8u) goto IL_02a8;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_003a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->autoWalk = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_0__ = 1;
    frame__.stack0_3__->DummyFriction = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.1f;
    frame__.stack1_2__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_006d:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = -1;
    Celeste_CS07_Credits_PlayerJump__System_Int32(frame__.stack0_2__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.4f;
    frame__.stack1_3__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0094:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_00b4;
IL_009d:
    frame__.stack0_0__ = this__;
    stack1_10__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_10__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00ad:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_00b4:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    frame__.stack1_4__ = frame__.local1__;
    frame__.stack1_5__ = frame__.stack1_4__->player;
    stack1_6__ = frame__.stack1_5__->Position;
    stack2_0__ = -1.0f;
    stack3_0__ = 0.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_6__, stack2_1__);
    stack0_4__ = Monocle_Entity_CollideCheck_Solid___Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_3__, stack1_6__);
    if (stack0_4__ == false) goto IL_009d;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_0__ = 0;
    frame__.stack0_3__->DummyAutoAnimate = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    frame__.stack0_5__ = frame__.stack0_3__->Sprite;
    frame__.stack1_7__ = Scan_string1629__;
    stack2_2__ = 0;
    stack3_1__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_5__, frame__.stack1_7__, (bool)stack2_2__, (bool)stack3_1__);
    goto IL_0152;
IL_0105:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_0__ = -1;
    Celeste_Player_CreateWallSlideParticles__System_Int32(frame__.stack0_3__, stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack0_6__ = &frame__.stack0_3__->Speed;
    frame__.stack1_4__ = frame__.local1__;
    frame__.stack1_5__ = frame__.stack1_4__->player;
    stack1_11__ = &frame__.stack1_5__->Speed;
    stack1_1__ = stack1_11__->Y;
    stack2_0__ = 40.0f;
    stack1_1__ = System_Math_Min__System_Single_System_Single(stack1_1__, stack2_0__);
    stack0_6__->Y = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_10__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_10__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_014b:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0152:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    frame__.stack1_4__ = frame__.local1__;
    frame__.stack1_5__ = frame__.stack1_4__->player;
    stack1_6__ = frame__.stack1_5__->Position;
    stack2_0__ = -1.0f;
    stack3_0__ = 32.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_6__, stack2_1__);
    stack0_4__ = Monocle_Entity_CollideCheck_Solid___Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_3__, stack1_6__);
    if (stack0_4__ != false) goto IL_0105;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    Celeste_CS07_Credits_PlayerJump__System_Int32(frame__.stack0_2__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.4f;
    frame__.stack1_8__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_019e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_01be;
IL_01a7:
    frame__.stack0_0__ = this__;
    stack1_10__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_10__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 6;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01b7:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_01be:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    frame__.stack1_4__ = frame__.local1__;
    frame__.stack1_5__ = frame__.stack1_4__->player;
    stack1_6__ = frame__.stack1_5__->Position;
    stack2_0__ = 1.0f;
    stack3_0__ = 0.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_6__, stack2_1__);
    stack0_4__ = Monocle_Entity_CollideCheck_Solid___Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_3__, stack1_6__);
    if (stack0_4__ == false) goto IL_01a7;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_0__ = 0;
    frame__.stack0_3__->DummyAutoAnimate = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    frame__.stack0_5__ = frame__.stack0_3__->Sprite;
    frame__.stack1_7__ = Scan_string1629__;
    stack2_2__ = 0;
    stack3_1__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_5__, frame__.stack1_7__, (bool)stack2_2__, (bool)stack3_1__);
    goto IL_025c;
IL_020f:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_0__ = 1;
    Celeste_Player_CreateWallSlideParticles__System_Int32(frame__.stack0_3__, stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack0_6__ = &frame__.stack0_3__->Speed;
    frame__.stack1_4__ = frame__.local1__;
    frame__.stack1_5__ = frame__.stack1_4__->player;
    stack1_11__ = &frame__.stack1_5__->Speed;
    stack1_1__ = stack1_11__->Y;
    stack2_0__ = 40.0f;
    stack1_1__ = System_Math_Min__System_Single_System_Single(stack1_1__, stack2_0__);
    stack0_6__->Y = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_10__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_10__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 7;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0255:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_025c:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    frame__.stack1_4__ = frame__.local1__;
    frame__.stack1_5__ = frame__.stack1_4__->player;
    stack1_6__ = frame__.stack1_5__->Position;
    stack2_0__ = 0.0f;
    stack3_0__ = 32.0f;
    memset(&stack2_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_1__, stack2_0__, stack3_0__);
    stack1_6__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_6__, stack2_1__);
    stack0_4__ = Monocle_Entity_CollideCheck_Solid___Microsoft_Xna_Framework_Vector2((Monocle_Entity*)frame__.stack0_3__, stack1_6__);
    if (stack0_4__ == false) goto IL_020f;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = -1;
    Celeste_CS07_Credits_PlayerJump__System_Int32(frame__.stack0_2__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.4f;
    frame__.stack1_9__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_9__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 8;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_02a8:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->autoWalk = (bool)stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS07_Credits.<EventClimbDown>d__35.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Credits__EventClimbDown_d__35_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS07_Credits__EventClimbDown_d__35* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS07_Credits__EventClimbDown_d__35_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS07_Credits__EventClimbDown_d__35_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS07_Credits__EventClimbDown_d__35* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Credits__EventClimbDown_d__35_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS07_Credits.<EventClimbDown>d__35.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Credits__EventClimbDown_d__35_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS07_Credits__EventClimbDown_d__35_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS07_Credits__EventClimbDown_d__35_System_Collections_IEnumerator_Reset(Celeste_CS07_Credits__EventClimbDown_d__35* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Credits__EventClimbDown_d__35_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS07_Credits.<EventClimbDown>d__35.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Credits__EventClimbDown_d__35_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS07_Credits__EventClimbDown_d__35* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS07_Credits__EventClimbDown_d__35_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS07_Credits__EventClimbDown_d__35_System_Collections_IEnumerator_get_Current(Celeste_CS07_Credits__EventClimbDown_d__35* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Credits__EventClimbDown_d__35_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS07_Credits__EventClimbDown_d__35_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS07_Credits__EventClimbDown_d__35, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS07_Credits__EventClimbDown_d__35_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS07_Credits__EventClimbDown_d__35_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS07_Credits__EventClimbDown_d__35, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS07_Credits__EventClimbDown_d__35_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS07_Credits__EventClimbDown_d__35_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS07_Credits__EventClimbDown_d__35_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS07_Credits__EventClimbDown_d__35_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS07_Credits__EventClimbDown_d__35, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS07_Credits__EventClimbDown_d__35_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS07_Credits__EventClimbDown_d__35, "Celeste.CS07_Credits+<EventClimbDown>d__35", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS07_Credits__EventClimbDown_d__35), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS07_Credits__EventClimbDown_d__35, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS07_Credits__EventClimbDown_d__35, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS07_Credits__EventClimbDown_d__35, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS07_Credits__EventClimbDown_d__35, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS07_Credits__EventClimbDown_d__35, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS07_Credits

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS07_Credits.<EventWait>d__36

extern /* public sealed */ void Celeste_CS07_Credits__EventWait_d__36__ctor__System_Int32(Celeste_CS07_Credits__EventWait_d__36* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS07_Credits__EventWait_d__36_System_IDisposable_Dispose(Celeste_CS07_Credits__EventWait_d__36* this__);
extern /* private sealed */ System_Object* Celeste_CS07_Credits__EventWait_d__36_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS07_Credits__EventWait_d__36* this__);
extern /* private sealed */ void Celeste_CS07_Credits__EventWait_d__36_System_Collections_IEnumerator_Reset(Celeste_CS07_Credits__EventWait_d__36* this__);
extern /* private sealed */ System_Object* Celeste_CS07_Credits__EventWait_d__36_System_Collections_IEnumerator_get_Current(Celeste_CS07_Credits__EventWait_d__36* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS07_Credits.<EventWait>d__36

///////////////////////////////////////
// [3] Celeste.CS07_Credits.<EventWait>d__36..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Credits__EventWait_d__36__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS07_Credits__EventWait_d__36* stack0_0__;
} Celeste_CS07_Credits__EventWait_d__36__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS07_Credits__EventWait_d__36__ctor__System_Int32(Celeste_CS07_Credits__EventWait_d__36* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Credits__EventWait_d__36__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS07_Credits.<EventWait>d__36.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS07_Credits__EventWait_d__36_System_IDisposable_Dispose(Celeste_CS07_Credits__EventWait_d__36* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS07_Credits.<EventWait>d__36.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Credits__EventWait_d__36_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS07_Credits* local1__;
    Celeste_BirdNPC* birdNPC;
    Celeste_CS07_Credits__EventWait_d__36* stack0_0__;
    Celeste_CS07_Credits* stack0_2__;
    Celeste_BadelineDummy* stack0_3__;
    Celeste_PlayerSprite* stack0_4__;
    Celeste_Player* stack0_5__;
    Monocle_Scene* stack0_6__;
    Monocle_EntityList* stack0_7__;
    Celeste_BirdNPC* stack0_8__;
    System_String* stack1_1__;
    il2c_boxedtype(System_Single)* stack1_3__;
    il2c_boxedtype(System_Single)* stack1_5__;
    il2c_boxedtype(System_Single)* stack1_6__;
    il2c_boxedtype(System_Single)* stack1_7__;
    il2c_boxedtype(System_Single)* stack1_8__;
    Celeste_CS07_Credits* stack1_9__;
    Celeste_BadelineDummy* stack1_10__;
} Celeste_CS07_Credits__EventWait_d__36_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS07_Credits__EventWait_d__36_MoveNext(Celeste_CS07_Credits__EventWait_d__36* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_9__;
    int32_t stack1_0__;
    float stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    untyped_ptr stack1_11__;
    int32_t stack2_0__;
    float stack2_1__;
    int32_t stack3_0__;
    float stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Credits__EventWait_d__36_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 18 };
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_0032;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0083;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00bf;
    if ((uint32_t)stack0_1__ == 3u) goto IL_00f6;
    if ((uint32_t)stack0_1__ == 4u) goto IL_0131;
    if ((uint32_t)stack0_1__ == 5u) goto IL_0168;
    if ((uint32_t)stack0_1__ == 6u) goto IL_01f2;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0032:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->badeline;
    frame__.stack0_4__ = frame__.stack0_3__->Sprite;
    frame__.stack1_1__ = Scan_string776__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_4__, frame__.stack1_1__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->badelineAutoWalk = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->autoWalk = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->player;
    stack1_0__ = 1;
    frame__.stack0_5__->DummyFriction = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.1f;
    frame__.stack1_3__ = il2c_box(&stack1_2__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0083:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->player;
    stack1_0__ = 0;
    frame__.stack0_5__->DummyAutoAnimate = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->player;
    stack1_4__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    frame__.stack0_5__->Speed = stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.5f;
    frame__.stack1_5__ = il2c_box(&stack1_2__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00bf:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->player;
    frame__.stack0_4__ = frame__.stack0_5__->Sprite;
    frame__.stack1_1__ = Scan_string1412__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_4__, frame__.stack1_1__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    stack1_2__ = 2.0f;
    frame__.stack1_6__ = il2c_box(&stack1_2__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00f6:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_7__ = Monocle_Scene_get_Entities(frame__.stack0_6__);
    frame__.stack0_8__ = Monocle_EntityList_FindFirst_BirdNPC_(frame__.stack0_7__);
    frame__.birdNPC = frame__.stack0_8__;
    frame__.stack0_8__ = frame__.birdNPC;
    if (frame__.stack0_8__ == NULL) goto IL_0118;
    frame__.stack0_8__ = frame__.birdNPC;
    stack1_0__ = 1;
    frame__.stack0_8__->AutoFly = (bool)stack1_0__;
IL_0118:
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.1f;
    frame__.stack1_7__ = il2c_box(&stack1_2__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0131:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->player;
    frame__.stack0_4__ = frame__.stack0_5__->Sprite;
    frame__.stack1_1__ = Scan_string776__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_4__, frame__.stack1_1__, (bool)stack2_0__, (bool)stack3_0__);
    frame__.stack0_0__ = this__;
    stack1_2__ = 1.0f;
    frame__.stack1_8__ = il2c_box(&stack1_2__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0168:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->autoWalk = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->player;
    stack1_0__ = 0;
    frame__.stack0_5__->DummyFriction = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->player;
    stack1_0__ = 1;
    frame__.stack0_5__->DummyAutoAnimate = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->badelineAutoWalk = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_2__ = 0.0f;
    frame__.stack0_2__->badelineWalkApproach = stack1_2__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_9__ = frame__.local1__;
    frame__.stack1_10__ = frame__.stack1_9__->badeline;
    stack1_4__ = frame__.stack1_10__->Position;
    frame__.stack0_2__->badelineWalkApproachFrom = stack1_4__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->badeline;
    frame__.stack0_4__ = frame__.stack0_3__->Sprite;
    frame__.stack1_1__ = Scan_string1180__;
    stack2_0__ = 0;
    stack3_0__ = 0;
    Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_4__, frame__.stack1_1__, (bool)stack2_0__, (bool)stack3_0__);
    goto IL_01f9;
IL_01ca:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_9__ = frame__.local1__;
    stack1_2__ = frame__.stack1_9__->badelineWalkApproach;
    stack2_1__ = Monocle_Engine_get_DeltaTime();
    stack3_1__ = 4.0f;
    stack2_1__ = stack2_1__ * stack3_1__;
    stack1_2__ = stack1_2__ + stack2_1__;
    frame__.stack0_2__->badelineWalkApproach = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_11__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_11__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 6;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01f2:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_01f9:
    frame__.stack0_2__ = frame__.local1__;
    stack0_9__ = frame__.stack0_2__->badelineWalkApproach;
    stack1_2__ = 1.0f;
    if (stack0_9__ < stack1_2__) goto IL_01ca;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS07_Credits.<EventWait>d__36.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Credits__EventWait_d__36_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS07_Credits__EventWait_d__36* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS07_Credits__EventWait_d__36_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS07_Credits__EventWait_d__36_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS07_Credits__EventWait_d__36* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Credits__EventWait_d__36_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS07_Credits.<EventWait>d__36.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Credits__EventWait_d__36_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS07_Credits__EventWait_d__36_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS07_Credits__EventWait_d__36_System_Collections_IEnumerator_Reset(Celeste_CS07_Credits__EventWait_d__36* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Credits__EventWait_d__36_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS07_Credits.<EventWait>d__36.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Credits__EventWait_d__36_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS07_Credits__EventWait_d__36* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS07_Credits__EventWait_d__36_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS07_Credits__EventWait_d__36_System_Collections_IEnumerator_get_Current(Celeste_CS07_Credits__EventWait_d__36* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Credits__EventWait_d__36_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS07_Credits__EventWait_d__36_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS07_Credits__EventWait_d__36, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS07_Credits__EventWait_d__36_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS07_Credits__EventWait_d__36_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS07_Credits__EventWait_d__36, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS07_Credits__EventWait_d__36_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS07_Credits__EventWait_d__36_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS07_Credits__EventWait_d__36_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS07_Credits__EventWait_d__36_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS07_Credits__EventWait_d__36, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS07_Credits__EventWait_d__36_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS07_Credits__EventWait_d__36, "Celeste.CS07_Credits+<EventWait>d__36", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS07_Credits__EventWait_d__36), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS07_Credits__EventWait_d__36, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS07_Credits__EventWait_d__36, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS07_Credits__EventWait_d__36, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS07_Credits__EventWait_d__36, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS07_Credits__EventWait_d__36, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS07_Credits

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS07_Credits.<EventWaitJumpDash>d__33

extern /* public sealed */ void Celeste_CS07_Credits__EventWaitJumpDash_d__33__ctor__System_Int32(Celeste_CS07_Credits__EventWaitJumpDash_d__33* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS07_Credits__EventWaitJumpDash_d__33_System_IDisposable_Dispose(Celeste_CS07_Credits__EventWaitJumpDash_d__33* this__);
extern /* private sealed */ System_Object* Celeste_CS07_Credits__EventWaitJumpDash_d__33_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS07_Credits__EventWaitJumpDash_d__33* this__);
extern /* private sealed */ void Celeste_CS07_Credits__EventWaitJumpDash_d__33_System_Collections_IEnumerator_Reset(Celeste_CS07_Credits__EventWaitJumpDash_d__33* this__);
extern /* private sealed */ System_Object* Celeste_CS07_Credits__EventWaitJumpDash_d__33_System_Collections_IEnumerator_get_Current(Celeste_CS07_Credits__EventWaitJumpDash_d__33* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS07_Credits.<EventWaitJumpDash>d__33

///////////////////////////////////////
// [3] Celeste.CS07_Credits.<EventWaitJumpDash>d__33..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Credits__EventWaitJumpDash_d__33__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS07_Credits__EventWaitJumpDash_d__33* stack0_0__;
} Celeste_CS07_Credits__EventWaitJumpDash_d__33__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS07_Credits__EventWaitJumpDash_d__33__ctor__System_Int32(Celeste_CS07_Credits__EventWaitJumpDash_d__33* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Credits__EventWaitJumpDash_d__33__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS07_Credits.<EventWaitJumpDash>d__33.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS07_Credits__EventWaitJumpDash_d__33_System_IDisposable_Dispose(Celeste_CS07_Credits__EventWaitJumpDash_d__33* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS07_Credits.<EventWaitJumpDash>d__33.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Credits__EventWaitJumpDash_d__33_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS07_Credits* local1__;
    Celeste_CS07_Credits__EventWaitJumpDash_d__33* stack0_0__;
    Celeste_CS07_Credits* stack0_2__;
    Celeste_Player* stack0_3__;
    Monocle_StateMachine* stack0_4__;
    il2c_boxedtype(System_Single)* stack1_2__;
    il2c_boxedtype(System_Single)* stack1_3__;
    Celeste_CS07_Credits* stack1_6__;
    Celeste_Player* stack1_7__;
    il2c_boxedtype(System_Single)* stack1_8__;
} Celeste_CS07_Credits__EventWaitJumpDash_d__33_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS07_Credits__EventWaitJumpDash_d__33_MoveNext(Celeste_CS07_Credits__EventWaitJumpDash_d__33* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    System_Nullable_Vector2_* stack0_5__;
    int32_t stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    System_Nullable_Vector2_ stack1_5__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Credits__EventWaitJumpDash_d__33_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_0026;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0059;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0080;
    if ((uint32_t)stack0_1__ == 3u) goto IL_00da;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0026:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->autoWalk = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_0__ = 1;
    frame__.stack0_3__->DummyFriction = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.1f;
    frame__.stack1_2__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0059:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = -1;
    Celeste_CS07_Credits_PlayerJump__System_Int32(frame__.stack0_2__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.2f;
    frame__.stack1_3__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0080:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_1__ = -1.0f;
    stack2_0__ = -1.0f;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_4__, stack1_1__, stack2_0__);
    memset(&stack1_5__, 0x00, sizeof(System_Nullable_Vector2_));
    System_Nullable_Vector2___ctor__Microsoft_Xna_Framework_Vector2(&stack1_5__, stack1_4__);
    frame__.stack0_3__->OverrideDashDirection = stack1_5__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    frame__.stack0_4__ = frame__.stack0_3__->StateMachine;
    frame__.stack1_6__ = frame__.local1__;
    frame__.stack1_7__ = frame__.stack1_6__->player;
    stack1_0__ = Celeste_Player_StartDash(frame__.stack1_7__);
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_4__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.6f;
    frame__.stack1_8__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00da:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack0_5__ = &frame__.stack0_3__->OverrideDashDirection;
    memset(stack0_5__, 0x00, sizeof(System_Nullable_Vector2_));
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    frame__.stack0_4__ = frame__.stack0_3__->StateMachine;
    stack1_0__ = 11;
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_4__, stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->autoWalk = (bool)stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS07_Credits.<EventWaitJumpDash>d__33.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Credits__EventWaitJumpDash_d__33_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS07_Credits__EventWaitJumpDash_d__33* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS07_Credits__EventWaitJumpDash_d__33_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS07_Credits__EventWaitJumpDash_d__33_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS07_Credits__EventWaitJumpDash_d__33* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Credits__EventWaitJumpDash_d__33_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS07_Credits.<EventWaitJumpDash>d__33.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Credits__EventWaitJumpDash_d__33_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS07_Credits__EventWaitJumpDash_d__33_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS07_Credits__EventWaitJumpDash_d__33_System_Collections_IEnumerator_Reset(Celeste_CS07_Credits__EventWaitJumpDash_d__33* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Credits__EventWaitJumpDash_d__33_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS07_Credits.<EventWaitJumpDash>d__33.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Credits__EventWaitJumpDash_d__33_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS07_Credits__EventWaitJumpDash_d__33* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS07_Credits__EventWaitJumpDash_d__33_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS07_Credits__EventWaitJumpDash_d__33_System_Collections_IEnumerator_get_Current(Celeste_CS07_Credits__EventWaitJumpDash_d__33* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Credits__EventWaitJumpDash_d__33_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS07_Credits__EventWaitJumpDash_d__33_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS07_Credits__EventWaitJumpDash_d__33, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS07_Credits__EventWaitJumpDash_d__33_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS07_Credits__EventWaitJumpDash_d__33_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS07_Credits__EventWaitJumpDash_d__33, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS07_Credits__EventWaitJumpDash_d__33_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS07_Credits__EventWaitJumpDash_d__33_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS07_Credits__EventWaitJumpDash_d__33_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS07_Credits__EventWaitJumpDash_d__33_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS07_Credits__EventWaitJumpDash_d__33, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS07_Credits__EventWaitJumpDash_d__33_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS07_Credits__EventWaitJumpDash_d__33, "Celeste.CS07_Credits+<EventWaitJumpDash>d__33", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS07_Credits__EventWaitJumpDash_d__33), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS07_Credits__EventWaitJumpDash_d__33, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS07_Credits__EventWaitJumpDash_d__33, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS07_Credits__EventWaitJumpDash_d__33, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS07_Credits__EventWaitJumpDash_d__33, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS07_Credits__EventWaitJumpDash_d__33, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS07_Credits

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS07_Credits.<EventWaitJumpDoubleDash>d__34

extern /* public sealed */ void Celeste_CS07_Credits__EventWaitJumpDoubleDash_d__34__ctor__System_Int32(Celeste_CS07_Credits__EventWaitJumpDoubleDash_d__34* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS07_Credits__EventWaitJumpDoubleDash_d__34_System_IDisposable_Dispose(Celeste_CS07_Credits__EventWaitJumpDoubleDash_d__34* this__);
extern /* private sealed */ System_Object* Celeste_CS07_Credits__EventWaitJumpDoubleDash_d__34_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS07_Credits__EventWaitJumpDoubleDash_d__34* this__);
extern /* private sealed */ void Celeste_CS07_Credits__EventWaitJumpDoubleDash_d__34_System_Collections_IEnumerator_Reset(Celeste_CS07_Credits__EventWaitJumpDoubleDash_d__34* this__);
extern /* private sealed */ System_Object* Celeste_CS07_Credits__EventWaitJumpDoubleDash_d__34_System_Collections_IEnumerator_get_Current(Celeste_CS07_Credits__EventWaitJumpDoubleDash_d__34* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS07_Credits.<EventWaitJumpDoubleDash>d__34

///////////////////////////////////////
// [3] Celeste.CS07_Credits.<EventWaitJumpDoubleDash>d__34..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Credits__EventWaitJumpDoubleDash_d__34__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS07_Credits__EventWaitJumpDoubleDash_d__34* stack0_0__;
} Celeste_CS07_Credits__EventWaitJumpDoubleDash_d__34__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS07_Credits__EventWaitJumpDoubleDash_d__34__ctor__System_Int32(Celeste_CS07_Credits__EventWaitJumpDoubleDash_d__34* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Credits__EventWaitJumpDoubleDash_d__34__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS07_Credits.<EventWaitJumpDoubleDash>d__34.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS07_Credits__EventWaitJumpDoubleDash_d__34_System_IDisposable_Dispose(Celeste_CS07_Credits__EventWaitJumpDoubleDash_d__34* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS07_Credits.<EventWaitJumpDoubleDash>d__34.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Credits__EventWaitJumpDoubleDash_d__34_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS07_Credits* local1__;
    Celeste_CS07_Credits__EventWaitJumpDoubleDash_d__34* stack0_0__;
    Celeste_CS07_Credits* stack0_2__;
    Celeste_Player* stack0_3__;
    Monocle_StateMachine* stack0_4__;
    Celeste_Level* stack0_7__;
    Celeste_DisplacementRenderer* stack0_8__;
    Celeste_DisplacementRenderer_Burst* stack0_9__;
    Celeste_BadelineDummy* stack0_10__;
    il2c_boxedtype(System_Single)* stack1_2__;
    il2c_boxedtype(System_Single)* stack1_3__;
    Celeste_CS07_Credits* stack1_4__;
    System_Collections_IEnumerator* stack1_5__;
    il2c_boxedtype(System_Single)* stack1_6__;
    il2c_boxedtype(System_Single)* stack1_7__;
    il2c_boxedtype(System_Single)* stack1_8__;
    Celeste_Player* stack1_11__;
    il2c_boxedtype(System_Single)* stack1_12__;
    il2c_boxedtype(System_Single)* stack1_13__;
    il2c_boxedtype(System_Single)* stack1_14__;
    il2c_boxedtype(System_Single)* stack1_15__;
    il2c_boxedtype(System_Single)* stack1_16__;
} Celeste_CS07_Credits__EventWaitJumpDoubleDash_d__34_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS07_Credits__EventWaitJumpDoubleDash_d__34_MoveNext(Celeste_CS07_Credits__EventWaitJumpDoubleDash_d__34* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    System_Nullable_Vector2_* stack0_5__;
    bool stack0_6__;
    int32_t stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_9__;
    System_Nullable_Vector2_ stack1_10__;
    untyped_ptr stack1_17__;
    float stack2_0__;
    float stack3_0__;
    float stack4_0__;
    float stack5_0__;
    untyped_ptr stack6_0__;
    untyped_ptr stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Credits__EventWaitJumpDoubleDash_d__34_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_004a;
    if ((uint32_t)stack0_1__ == 1u) goto IL_007d;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00a9;
    if ((uint32_t)stack0_1__ == 3u) goto IL_00c5;
    if ((uint32_t)stack0_1__ == 4u) goto IL_00f1;
    if ((uint32_t)stack0_1__ == 5u) goto IL_011d;
    if ((uint32_t)stack0_1__ == 6u) goto IL_0144;
    if ((uint32_t)stack0_1__ == 7u) goto IL_019e;
    if ((uint32_t)stack0_1__ == 8u) goto IL_01f8;
    if ((uint32_t)stack0_1__ == 9u) goto IL_023c;
    if ((uint32_t)stack0_1__ == 10u) goto IL_028a;
    if ((uint32_t)stack0_1__ == 11u) goto IL_02b7;
    if ((uint32_t)stack0_1__ == 12u) goto IL_033f;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_004a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->autoWalk = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_0__ = 1;
    frame__.stack0_3__->DummyFriction = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.1f;
    frame__.stack1_2__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_007d:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_0__ = 1;
    frame__.stack0_3__->Facing = (Celeste_Facings)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.25f;
    frame__.stack1_3__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00a9:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = frame__.local1__;
    frame__.stack1_5__ = Celeste_CS07_Credits_BadelineCombine(frame__.stack1_4__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00c5:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_0__ = 2;
    frame__.stack0_3__->Dashes = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.5f;
    frame__.stack1_6__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00f1:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_0__ = -1;
    frame__.stack0_3__->Facing = (Celeste_Facings)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.7f;
    frame__.stack1_7__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_011d:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = -1;
    Celeste_CS07_Credits_PlayerJump__System_Int32(frame__.stack0_2__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.4f;
    frame__.stack1_8__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 6;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0144:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_1__ = -1.0f;
    stack2_0__ = -1.0f;
    memset(&stack1_9__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_9__, stack1_1__, stack2_0__);
    memset(&stack1_10__, 0x00, sizeof(System_Nullable_Vector2_));
    System_Nullable_Vector2___ctor__Microsoft_Xna_Framework_Vector2(&stack1_10__, stack1_9__);
    frame__.stack0_3__->OverrideDashDirection = stack1_10__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    frame__.stack0_4__ = frame__.stack0_3__->StateMachine;
    frame__.stack1_4__ = frame__.local1__;
    frame__.stack1_11__ = frame__.stack1_4__->player;
    stack1_0__ = Celeste_Player_StartDash(frame__.stack1_11__);
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_4__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.6f;
    frame__.stack1_12__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_12__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 7;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_019e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_1__ = -1.0f;
    stack2_0__ = 0.0f;
    memset(&stack1_9__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_9__, stack1_1__, stack2_0__);
    memset(&stack1_10__, 0x00, sizeof(System_Nullable_Vector2_));
    System_Nullable_Vector2___ctor__Microsoft_Xna_Framework_Vector2(&stack1_10__, stack1_9__);
    frame__.stack0_3__->OverrideDashDirection = stack1_10__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    frame__.stack0_4__ = frame__.stack0_3__->StateMachine;
    frame__.stack1_4__ = frame__.local1__;
    frame__.stack1_11__ = frame__.stack1_4__->player;
    stack1_0__ = Celeste_Player_StartDash(frame__.stack1_11__);
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_4__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.6f;
    frame__.stack1_13__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_13__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 8;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01f8:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack0_5__ = &frame__.stack0_3__->OverrideDashDirection;
    memset(stack0_5__, 0x00, sizeof(System_Nullable_Vector2_));
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    frame__.stack0_4__ = frame__.stack0_3__->StateMachine;
    stack1_0__ = 11;
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_4__, stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->autoWalk = (bool)stack1_0__;
    goto IL_0243;
IL_022b:
    frame__.stack0_0__ = this__;
    stack1_17__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_17__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 9;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_023c:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0243:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_0__ = 1;
    stack0_6__ = Celeste_Actor_OnGround__System_Int32((Celeste_Actor*)frame__.stack0_3__, stack1_0__);
    if (stack0_6__ == false) goto IL_022b;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->autoWalk = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_0__ = 1;
    frame__.stack0_3__->DummyFriction = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_0__ = 2;
    frame__.stack0_3__->Dashes = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.5f;
    frame__.stack1_14__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_14__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 10;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_028a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_0__ = 1;
    frame__.stack0_3__->Facing = (Celeste_Facings)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1.0f;
    frame__.stack1_15__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_15__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 11;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_02b7:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->Level;
    frame__.stack0_8__ = frame__.stack0_7__->Displacement;
    frame__.stack1_4__ = frame__.local1__;
    frame__.stack1_11__ = frame__.stack1_4__->player;
    stack1_9__ = frame__.stack1_11__->Position;
    stack2_0__ = 0.4f;
    stack3_0__ = 8.0f;
    stack4_0__ = 32.0f;
    stack5_0__ = 0.5f;
    stack6_0__ = NULL;
    stack7_0__ = NULL;
    frame__.stack0_9__ = Celeste_DisplacementRenderer_AddBurst__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Single_System_Single_Monocle_Ease_Easer_Monocle_Ease_Easer(frame__.stack0_8__, stack1_9__, stack2_0__, stack3_0__, stack4_0__, stack5_0__, (Monocle_Ease_Easer*)stack6_0__, (Monocle_Ease_Easer*)stack7_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_10__ = frame__.stack0_2__->badeline;
    frame__.stack1_4__ = frame__.local1__;
    frame__.stack1_11__ = frame__.stack1_4__->player;
    stack1_9__ = frame__.stack1_11__->Position;
    frame__.stack0_10__->Position = stack1_9__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_10__ = frame__.stack0_2__->badeline;
    stack1_0__ = 1;
    frame__.stack0_10__->Visible = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->badelineAutoFloat = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_0__ = 1;
    frame__.stack0_3__->Dashes = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.8f;
    frame__.stack1_16__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_16__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 12;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_033f:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_0__ = -1;
    frame__.stack0_3__->Facing = (Celeste_Facings)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->autoWalk = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack1_0__ = 0;
    frame__.stack0_3__->DummyFriction = (bool)stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS07_Credits.<EventWaitJumpDoubleDash>d__34.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Credits__EventWaitJumpDoubleDash_d__34_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS07_Credits__EventWaitJumpDoubleDash_d__34* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS07_Credits__EventWaitJumpDoubleDash_d__34_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS07_Credits__EventWaitJumpDoubleDash_d__34_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS07_Credits__EventWaitJumpDoubleDash_d__34* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Credits__EventWaitJumpDoubleDash_d__34_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS07_Credits.<EventWaitJumpDoubleDash>d__34.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Credits__EventWaitJumpDoubleDash_d__34_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS07_Credits__EventWaitJumpDoubleDash_d__34_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS07_Credits__EventWaitJumpDoubleDash_d__34_System_Collections_IEnumerator_Reset(Celeste_CS07_Credits__EventWaitJumpDoubleDash_d__34* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Credits__EventWaitJumpDoubleDash_d__34_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS07_Credits.<EventWaitJumpDoubleDash>d__34.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Credits__EventWaitJumpDoubleDash_d__34_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS07_Credits__EventWaitJumpDoubleDash_d__34* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS07_Credits__EventWaitJumpDoubleDash_d__34_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS07_Credits__EventWaitJumpDoubleDash_d__34_System_Collections_IEnumerator_get_Current(Celeste_CS07_Credits__EventWaitJumpDoubleDash_d__34* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Credits__EventWaitJumpDoubleDash_d__34_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS07_Credits__EventWaitJumpDoubleDash_d__34_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS07_Credits__EventWaitJumpDoubleDash_d__34, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS07_Credits__EventWaitJumpDoubleDash_d__34_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS07_Credits__EventWaitJumpDoubleDash_d__34_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS07_Credits__EventWaitJumpDoubleDash_d__34, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS07_Credits__EventWaitJumpDoubleDash_d__34_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS07_Credits__EventWaitJumpDoubleDash_d__34_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS07_Credits__EventWaitJumpDoubleDash_d__34_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS07_Credits__EventWaitJumpDoubleDash_d__34_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS07_Credits__EventWaitJumpDoubleDash_d__34, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS07_Credits__EventWaitJumpDoubleDash_d__34_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS07_Credits__EventWaitJumpDoubleDash_d__34, "Celeste.CS07_Credits+<EventWaitJumpDoubleDash>d__34", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS07_Credits__EventWaitJumpDoubleDash_d__34), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS07_Credits__EventWaitJumpDoubleDash_d__34, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS07_Credits__EventWaitJumpDoubleDash_d__34, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS07_Credits__EventWaitJumpDoubleDash_d__34, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS07_Credits__EventWaitJumpDoubleDash_d__34, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS07_Credits__EventWaitJumpDoubleDash_d__34, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS07_Credits

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS07_Credits.<FadeTo>d__28

extern /* public sealed */ void Celeste_CS07_Credits__FadeTo_d__28__ctor__System_Int32(Celeste_CS07_Credits__FadeTo_d__28* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS07_Credits__FadeTo_d__28_System_IDisposable_Dispose(Celeste_CS07_Credits__FadeTo_d__28* this__);
extern /* private sealed */ System_Object* Celeste_CS07_Credits__FadeTo_d__28_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS07_Credits__FadeTo_d__28* this__);
extern /* private sealed */ void Celeste_CS07_Credits__FadeTo_d__28_System_Collections_IEnumerator_Reset(Celeste_CS07_Credits__FadeTo_d__28* this__);
extern /* private sealed */ System_Object* Celeste_CS07_Credits__FadeTo_d__28_System_Collections_IEnumerator_get_Current(Celeste_CS07_Credits__FadeTo_d__28* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS07_Credits.<FadeTo>d__28

///////////////////////////////////////
// [3] Celeste.CS07_Credits.<FadeTo>d__28..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Credits__FadeTo_d__28__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS07_Credits__FadeTo_d__28* stack0_0__;
} Celeste_CS07_Credits__FadeTo_d__28__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS07_Credits__FadeTo_d__28__ctor__System_Int32(Celeste_CS07_Credits__FadeTo_d__28* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Credits__FadeTo_d__28__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS07_Credits.<FadeTo>d__28.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS07_Credits__FadeTo_d__28_System_IDisposable_Dispose(Celeste_CS07_Credits__FadeTo_d__28* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS07_Credits.<FadeTo>d__28.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Credits__FadeTo_d__28_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS07_Credits* local1__;
    Celeste_CS07_Credits__FadeTo_d__28* stack0_0__;
    Celeste_CS07_Credits* stack0_2__;
    Celeste_CS07_Credits* stack1_1__;
    Celeste_CS07_Credits__FadeTo_d__28* stack1_3__;
    Celeste_CS07_Credits__FadeTo_d__28* stack2_0__;
} Celeste_CS07_Credits__FadeTo_d__28_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS07_Credits__FadeTo_d__28_MoveNext(Celeste_CS07_Credits__FadeTo_d__28* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    float local2__ = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_3__;
    int32_t stack1_0__;
    float stack1_2__;
    untyped_ptr stack1_4__;
    float stack2_1__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Credits__FadeTo_d__28_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if (stack0_1__ == stack1_0__) goto IL_0030;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0017:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_0037;
IL_0020:
    frame__.stack0_0__ = this__;
    stack1_4__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0030:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0037:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = frame__.local1__;
    stack1_2__ = frame__.stack1_1__->fade;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->value;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 0.5f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_2__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_2__, stack2_1__, stack3_0__);
    stack2_1__ = stack1_2__;
    local2__ = stack2_1__;
    frame__.stack0_2__->fade = stack1_2__;
    stack0_3__ = local2__;
    frame__.stack1_3__ = this__;
    stack1_2__ = frame__.stack1_3__->value;
    if (stack0_3__ != stack1_2__) goto IL_0020;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = this__;
    stack1_2__ = frame__.stack1_3__->value;
    frame__.stack0_2__->fade = stack1_2__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS07_Credits.<FadeTo>d__28.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Credits__FadeTo_d__28_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS07_Credits__FadeTo_d__28* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS07_Credits__FadeTo_d__28_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS07_Credits__FadeTo_d__28_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS07_Credits__FadeTo_d__28* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Credits__FadeTo_d__28_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS07_Credits.<FadeTo>d__28.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Credits__FadeTo_d__28_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS07_Credits__FadeTo_d__28_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS07_Credits__FadeTo_d__28_System_Collections_IEnumerator_Reset(Celeste_CS07_Credits__FadeTo_d__28* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Credits__FadeTo_d__28_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS07_Credits.<FadeTo>d__28.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Credits__FadeTo_d__28_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS07_Credits__FadeTo_d__28* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS07_Credits__FadeTo_d__28_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS07_Credits__FadeTo_d__28_System_Collections_IEnumerator_get_Current(Celeste_CS07_Credits__FadeTo_d__28* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Credits__FadeTo_d__28_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS07_Credits__FadeTo_d__28_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS07_Credits__FadeTo_d__28, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS07_Credits__FadeTo_d__28_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS07_Credits__FadeTo_d__28_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS07_Credits__FadeTo_d__28, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS07_Credits__FadeTo_d__28_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS07_Credits__FadeTo_d__28_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS07_Credits__FadeTo_d__28_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS07_Credits__FadeTo_d__28_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS07_Credits__FadeTo_d__28, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS07_Credits__FadeTo_d__28_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS07_Credits__FadeTo_d__28, "Celeste.CS07_Credits+<FadeTo>d__28", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS07_Credits__FadeTo_d__28), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS07_Credits__FadeTo_d__28, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS07_Credits__FadeTo_d__28, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS07_Credits__FadeTo_d__28, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS07_Credits__FadeTo_d__28, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS07_Credits__FadeTo_d__28, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS07_Credits

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS07_Credits.<NextLevel>d__27

extern /* public sealed */ void Celeste_CS07_Credits__NextLevel_d__27__ctor__System_Int32(Celeste_CS07_Credits__NextLevel_d__27* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS07_Credits__NextLevel_d__27_System_IDisposable_Dispose(Celeste_CS07_Credits__NextLevel_d__27* this__);
extern /* private sealed */ System_Object* Celeste_CS07_Credits__NextLevel_d__27_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS07_Credits__NextLevel_d__27* this__);
extern /* private sealed */ void Celeste_CS07_Credits__NextLevel_d__27_System_Collections_IEnumerator_Reset(Celeste_CS07_Credits__NextLevel_d__27* this__);
extern /* private sealed */ System_Object* Celeste_CS07_Credits__NextLevel_d__27_System_Collections_IEnumerator_get_Current(Celeste_CS07_Credits__NextLevel_d__27* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS07_Credits.<NextLevel>d__27

///////////////////////////////////////
// [3] Celeste.CS07_Credits.<NextLevel>d__27..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Credits__NextLevel_d__27__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS07_Credits__NextLevel_d__27* stack0_0__;
} Celeste_CS07_Credits__NextLevel_d__27__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS07_Credits__NextLevel_d__27__ctor__System_Int32(Celeste_CS07_Credits__NextLevel_d__27* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Credits__NextLevel_d__27__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS07_Credits.<NextLevel>d__27.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS07_Credits__NextLevel_d__27_System_IDisposable_Dispose(Celeste_CS07_Credits__NextLevel_d__27* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS07_Credits.<NextLevel>d__27.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Credits__NextLevel_d__27_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS07_Credits* local1__;
    Celeste_CS07_Credits___c__DisplayClass27_0* CS___8__locals0;
    Celeste_CS07_Credits__NextLevel_d__27* stack0_0__;
    Celeste_CS07_Credits* stack0_2__;
    Celeste_CS07_Credits___c__DisplayClass27_0* stack0_3__;
    Celeste_Player* stack0_4__;
    Celeste_Level* stack0_5__;
    Celeste_CS07_Credits__NextLevel_d__27* stack1_1__;
    Celeste_CS07_Credits* stack1_2__;
    System_String* stack1_3__;
    Celeste_CS07_Credits___c__DisplayClass27_0* stack1_5__;
    System_Action* stack1_6__;
} Celeste_CS07_Credits__NextLevel_d__27_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS07_Credits__NextLevel_d__27_MoveNext(Celeste_CS07_Credits__NextLevel_d__27* this__)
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
    intptr_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Credits__NextLevel_d__27_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_0022;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0088;
    if ((uint32_t)stack0_1__ == 2u) goto IL_009f;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0022:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_3__ = il2c_get_uninitialized_object(Celeste_CS07_Credits___c__DisplayClass27_0);
    Celeste_CS07_Credits___c__DisplayClass27_0__ctor(frame__.stack0_3__);
    frame__.CS___8__locals0 = frame__.stack0_3__;
    frame__.stack0_3__ = frame__.CS___8__locals0;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->__4__this;
    frame__.stack0_3__->__4__this = frame__.stack1_2__;
    frame__.stack0_3__ = frame__.CS___8__locals0;
    frame__.stack1_1__ = this__;
    frame__.stack1_3__ = frame__.stack1_1__->name;
    frame__.stack0_3__->name = frame__.stack1_3__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->player;
    if (frame__.stack0_4__ == NULL) goto IL_005a;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->player;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_4__);
IL_005a:
    frame__.stack0_2__ = frame__.local1__;
    stack1_4__ = NULL;
    frame__.stack0_2__->player = (Celeste_Player*)stack1_4__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->Level;
    frame__.stack1_5__ = frame__.CS___8__locals0;
    stack2_0__ = (intptr_t)Celeste_CS07_Credits___c__DisplayClass27_0__NextLevel_b__0;
    frame__.stack1_6__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack1_5__, stack2_0__);
    Monocle_Scene_add_OnEndOfFrame__System_Action((Monocle_Scene*)frame__.stack0_5__, frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    stack1_4__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0088:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_4__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_009f:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS07_Credits.<NextLevel>d__27.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Credits__NextLevel_d__27_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS07_Credits__NextLevel_d__27* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS07_Credits__NextLevel_d__27_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS07_Credits__NextLevel_d__27_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS07_Credits__NextLevel_d__27* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Credits__NextLevel_d__27_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS07_Credits.<NextLevel>d__27.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Credits__NextLevel_d__27_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS07_Credits__NextLevel_d__27_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS07_Credits__NextLevel_d__27_System_Collections_IEnumerator_Reset(Celeste_CS07_Credits__NextLevel_d__27* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Credits__NextLevel_d__27_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS07_Credits.<NextLevel>d__27.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Credits__NextLevel_d__27_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS07_Credits__NextLevel_d__27* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS07_Credits__NextLevel_d__27_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS07_Credits__NextLevel_d__27_System_Collections_IEnumerator_get_Current(Celeste_CS07_Credits__NextLevel_d__27* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Credits__NextLevel_d__27_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS07_Credits__NextLevel_d__27_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS07_Credits__NextLevel_d__27, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS07_Credits__NextLevel_d__27_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS07_Credits__NextLevel_d__27_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS07_Credits__NextLevel_d__27, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS07_Credits__NextLevel_d__27_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS07_Credits__NextLevel_d__27_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS07_Credits__NextLevel_d__27_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS07_Credits__NextLevel_d__27_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS07_Credits__NextLevel_d__27, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS07_Credits__NextLevel_d__27_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS07_Credits__NextLevel_d__27, "Celeste.CS07_Credits+<NextLevel>d__27", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS07_Credits__NextLevel_d__27), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS07_Credits__NextLevel_d__27, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS07_Credits__NextLevel_d__27, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS07_Credits__NextLevel_d__27, name)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS07_Credits__NextLevel_d__27, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS07_Credits__NextLevel_d__27, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS07_Credits__NextLevel_d__27, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS07_Credits

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS07_Credits.<Routine>d__24

extern /* public sealed */ void Celeste_CS07_Credits__Routine_d__24__ctor__System_Int32(Celeste_CS07_Credits__Routine_d__24* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS07_Credits__Routine_d__24_System_IDisposable_Dispose(Celeste_CS07_Credits__Routine_d__24* this__);
extern /* private sealed */ void Celeste_CS07_Credits__Routine_d__24___m__Finally1(Celeste_CS07_Credits__Routine_d__24* this__);
extern /* private sealed */ System_Object* Celeste_CS07_Credits__Routine_d__24_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS07_Credits__Routine_d__24* this__);
extern /* private sealed */ void Celeste_CS07_Credits__Routine_d__24_System_Collections_IEnumerator_Reset(Celeste_CS07_Credits__Routine_d__24* this__);
extern /* private sealed */ System_Object* Celeste_CS07_Credits__Routine_d__24_System_Collections_IEnumerator_get_Current(Celeste_CS07_Credits__Routine_d__24* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS07_Credits.<Routine>d__24

///////////////////////////////////////
// [3] Celeste.CS07_Credits.<Routine>d__24..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Credits__Routine_d__24__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS07_Credits__Routine_d__24* stack0_0__;
} Celeste_CS07_Credits__Routine_d__24__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS07_Credits__Routine_d__24__ctor__System_Int32(Celeste_CS07_Credits__Routine_d__24* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Credits__Routine_d__24__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS07_Credits.<Routine>d__24.System.IDisposable.Dispose()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_CS07_Credits__Routine_d__24_System_IDisposable_Dispose_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Credits__Routine_d__24_System_IDisposable_Dispose_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS07_Credits__Routine_d__24* stack0_0__;
} Celeste_CS07_Credits__Routine_d__24_System_IDisposable_Dispose_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS07_Credits__Routine_d__24_System_IDisposable_Dispose(Celeste_CS07_Credits__Routine_d__24* this__)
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

    Celeste_CS07_Credits__Routine_d__24_System_IDisposable_Dispose_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->__1__state;
    local0__ = stack0_1__;
    stack0_1__ = local0__;
    stack1_0__ = -3;
    if (stack0_1__ == stack1_0__) goto IL_0011;
    stack0_1__ = local0__;
    stack1_0__ = 35;
    if (stack0_1__ != stack1_0__) goto IL_001b;
IL_0011:
    il2c_try(nest0, Celeste_CS07_Credits__Routine_d__24_System_IDisposable_Dispose_ExceptionFilter0__)
    {
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        frame__.stack0_0__ = this__;
        Celeste_CS07_Credits__Routine_d__24___m__Finally1(frame__.stack0_0__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_001b);
    }
    il2c_end_try(nest0);
IL_001b:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS07_Credits.<Routine>d__24.MoveNext()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_CS07_Credits__Routine_d__24_MoveNext_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_CS07_Credits__Routine_d__24_MoveNext_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_CS07_Credits__Routine_d__24_MoveNext_ExceptionFilter2__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Credits__Routine_d__24_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS07_Credits* local2__;
    Celeste_BirdNPC* birdNPC;
    Celeste_CS07_Credits_Fill* local11__;
    Celeste_CreditsTrigger* entity2;
    Celeste_CreditsTrigger* item;
    Monocle_Sprite* local15__;
    Celeste_CreditsTrigger* entity3;
    Celeste_HiresSnow* local19__;
    Celeste_CS07_Credits__Routine_d__24* stack0_0__;
    Celeste_CS07_Credits* stack0_2__;
    Celeste_CS07_Credits___c__DisplayClass24_0* stack0_5__;
    Celeste_Level* stack0_6__;
    Celeste_BackdropRenderer* stack0_7__;
    System_Collections_Generic_List_Backdrop_* stack0_8__;
    Monocle_EntityList* stack0_9__;
    Celeste_SpeedrunTimerDisplay* stack0_10__;
    Celeste_ScreenWipe* stack0_11__;
    Celeste_SaveData* stack0_13__;
    Celeste_Credits* stack0_16__;
    Celeste_BadelineDummy* stack0_17__;
    Celeste_PlayerSprite* stack0_18__;
    Celeste_Player* stack0_20__;
    Monocle_Camera* stack0_21__;
    Monocle_StateMachine* stack0_23__;
    Monocle_Scene* stack0_24__;
    System_Collections_Generic_List_CreditsTrigger_* stack0_25__;
    Celeste_BirdNPC* stack0_29__;
    Monocle_Sprite* stack0_30__;
    Monocle_Coroutine* stack0_31__;
    Celeste_NPC* stack0_32__;
    Celeste_VertexLight* stack0_33__;
    Monocle_Tracker* stack0_34__;
    System_Collections_Generic_List_Entity_* stack0_35__;
    Celeste_HiresSnow* stack0_37__;
    Celeste_TotalStrawberriesDisplay* stack0_38__;
    Monocle_Entity* stack0_39__;
    Celeste_CreditsTrigger* stack0_40__;
    System_String* stack0_41__;
    Celeste_FadeWipe* stack0_42__;
    Celeste_GameplayStats* stack0_43__;
    Celeste_CS07_Credits___c__DisplayClass24_0* stack1_1__;
    Celeste_CS07_Credits__Routine_d__24* stack1_2__;
    Celeste_CS07_Credits* stack1_3__;
    Celeste_CS07_Credits_Fill* stack1_4__;
    Celeste_SpeedrunTimerDisplay* stack1_5__;
    il2c_boxedtype(System_Single)* stack1_7__;
    Celeste_Credits* stack1_8__;
    il2c_boxedtype(System_Single)* stack1_9__;
    System_Collections_IEnumerator* stack1_10__;
    Monocle_Coroutine* stack1_11__;
    il2c_boxedtype(System_Single)* stack1_12__;
    il2c_boxedtype(System_Single)* stack1_13__;
    il2c_boxedtype(System_Single)* stack1_14__;
    il2c_boxedtype(System_Single)* stack1_15__;
    il2c_boxedtype(System_Single)* stack1_16__;
    il2c_boxedtype(System_Single)* stack1_18__;
    il2c_boxedtype(System_Single)* stack1_19__;
    Celeste_BadelineDummy* stack1_20__;
    il2c_boxedtype(System_Single)* stack1_21__;
    il2c_boxedtype(System_Single)* stack1_22__;
    Celeste_Petals* stack1_23__;
    Monocle_Camera* stack1_24__;
    il2c_boxedtype(System_Single)* stack1_25__;
    System_String* stack1_26__;
    il2c_boxedtype(System_Single)* stack1_27__;
    il2c_boxedtype(System_Single)* stack1_28__;
    il2c_boxedtype(System_Single)* stack1_29__;
    il2c_boxedtype(System_Single)* stack1_30__;
    il2c_boxedtype(System_Single)* stack1_31__;
    Monocle_Scene* stack1_33__;
    Monocle_Tracker* stack1_34__;
    System_Collections_Generic_List_Entity_* stack1_35__;
    Celeste_Player* stack1_37__;
    il2c_boxedtype(System_Single)* stack1_38__;
    Celeste_NPC* stack1_39__;
    il2c_boxedtype(System_Single)* stack1_40__;
    il2c_boxedtype(System_Single)* stack1_41__;
    Celeste_BirdNPC* stack1_42__;
    System_Action_String_* stack1_43__;
    il2c_boxedtype(System_Single)* stack1_44__;
    il2c_boxedtype(System_Single)* stack1_45__;
    il2c_boxedtype(System_Single)* stack1_46__;
    il2c_boxedtype(System_Single)* stack1_47__;
    il2c_boxedtype(System_Single)* stack1_48__;
    il2c_boxedtype(System_Single)* stack1_49__;
    Celeste_Level* stack1_50__;
    il2c_boxedtype(System_Single)* stack1_52__;
    il2c_boxedtype(System_Single)* stack1_53__;
    il2c_boxedtype(System_Single)* stack1_54__;
    il2c_boxedtype(System_Single)* stack1_55__;
    il2c_boxedtype(System_Single)* stack1_56__;
    il2c_boxedtype(System_Single)* stack1_57__;
    il2c_boxedtype(System_Single)* stack1_58__;
    il2c_boxedtype(System_Single)* stack1_59__;
    il2c_boxedtype(System_Single)* stack1_60__;
    il2c_boxedtype(System_Single)* stack1_61__;
    il2c_boxedtype(System_Single)* stack1_62__;
    il2c_boxedtype(System_Single)* stack1_63__;
    il2c_boxedtype(System_Single)* stack1_64__;
    Celeste_HiresSnow* stack1_65__;
    Celeste_FadeWipe* stack1_66__;
    Celeste_TotalStrawberriesDisplay* stack1_67__;
    Celeste_CreditsTrigger* stack1_68__;
    Celeste_GameplayStats* stack1_69__;
    Monocle_Sprite* stack1_70__;
    il2c_boxedtype(System_Single)* stack1_71__;
    Celeste_CS07_Credits_Fill* stack2_0__;
    System_String* stack2_3__;
    Celeste_CS07_Credits__Routine_d__24* stack2_5__;
    Celeste_BirdNPC* stack2_7__;
    Celeste_VertexLight* stack2_8__;
    Celeste_CS07_Credits* stack2_10__;
    Celeste_BadelineDummy* stack2_11__;
    Celeste_HiresSnow* stack2_12__;
    Celeste_Player* stack2_13__;
    Celeste_CS07_Credits___c__DisplayClass24_0* stack2_14__;
    System_Action* stack2_15__;
    Celeste_OshiroSprite* stack2_16__;
    Celeste_NPC* stack2_17__;
    Celeste_CS07_Credits_Fill* stack3_0__;
    Monocle_Ease_Easer* stack3_3__;
    Celeste_CS07_Credits__Routine_d__24* stack3_7__;
    Celeste_CS07_Credits___c__DisplayClass24_0* stack3_8__;
    System_Action* stack3_9__;
    Celeste_HiresSnow* stack3_10__;
    Celeste_OshiroSprite* stack3_14__;
    Celeste_CS07_Credits* stack4_4__;
    Celeste_BadelineDummy* stack4_5__;
    Celeste_CS07_Credits__Routine_d__24* stack4_8__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local13___type__;
    const System_Collections_Generic_List_CreditsTrigger__Enumerator* local13___value_ptr__;
    const IL2C_RUNTIME_TYPE local17___type__;
    const System_Collections_Generic_List_Entity__Enumerator* local17___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_26___type__;
    const System_Collections_Generic_List_CreditsTrigger__Enumerator* stack0_26___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_36___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack0_36___value_ptr__;
    const IL2C_RUNTIME_TYPE stack1_36___type__;
    const System_Collections_Generic_List_Entity__Enumerator* stack1_36___value_ptr__;
} Celeste_CS07_Credits__Routine_d__24_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS07_Credits__Routine_d__24_MoveNext(Celeste_CS07_Credits__Routine_d__24* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile bool local0__ = false;
    volatile int32_t local1__ = 0;
    volatile float alignment = 0.0f;
    volatile Microsoft_Xna_Framework_Vector2 target;
    memset((void*)&target, 0x00, sizeof target);
    volatile Microsoft_Xna_Framework_Vector2 target2;
    memset((void*)&target2, 0x00, sizeof target2);
    volatile Microsoft_Xna_Framework_Vector2 val;
    memset((void*)&val, 0x00, sizeof val);
    volatile Microsoft_Xna_Framework_Rectangle bounds;
    memset((void*)&bounds, 0x00, sizeof bounds);
    volatile float num = 0.0f;
    volatile Microsoft_Xna_Framework_Vector2 target3;
    memset((void*)&target3, 0x00, sizeof target3);
    volatile System_Collections_Generic_List_CreditsTrigger__Enumerator local13__;
    memset((void*)&local13__, 0x00, sizeof local13__);
    volatile System_Nullable_Int32_ local16__;
    memset((void*)&local16__, 0x00, sizeof local16__);
    volatile System_Collections_Generic_List_Entity__Enumerator local17__;
    memset((void*)&local17__, 0x00, sizeof local17__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    System_Collections_Generic_List_CreditsTrigger__Enumerator* stack0_3__;
    System_Collections_Generic_List_Entity__Enumerator* stack0_4__;
    float stack0_12__;
    Celeste_Assists* stack0_14__;
    bool stack0_15__;
    Microsoft_Xna_Framework_Vector2* stack0_19__;
    Microsoft_Xna_Framework_Vector2 stack0_22__;
    System_Collections_Generic_List_CreditsTrigger__Enumerator stack0_26__;
    memset(&stack0_26__, 0, sizeof stack0_26__);
    Microsoft_Xna_Framework_Rectangle stack0_27__;
    Microsoft_Xna_Framework_Rectangle* stack0_28__;
    System_Collections_Generic_List_Entity__Enumerator stack0_36__;
    memset(&stack0_36__, 0, sizeof stack0_36__);
    int32_t stack1_0__;
    float stack1_6__;
    Microsoft_Xna_Framework_Vector2 stack1_17__;
    untyped_ptr stack1_32__;
    System_Collections_Generic_List_Entity__Enumerator stack1_36__;
    memset(&stack1_36__, 0, sizeof stack1_36__);
    Microsoft_Xna_Framework_Rectangle stack1_51__;
    float stack2_1__;
    int32_t stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack2_4__;
    Microsoft_Xna_Framework_Rectangle* stack2_6__;
    intptr_t stack2_9__;
    int32_t stack3_1__;
    float stack3_2__;
    untyped_ptr stack3_4__;
    Microsoft_Xna_Framework_Vector2 stack3_5__;
    System_Nullable_Int32_ stack3_6__;
    Microsoft_Xna_Framework_Color stack3_11__;
    System_Nullable_Color_ stack3_12__;
    intptr_t stack3_13__;
    int32_t stack4_0__;
    float stack4_1__;
    System_Nullable_Int32_* stack4_2__;
    System_Nullable_Int32_ stack4_3__;
    untyped_ptr stack4_6__;
    intptr_t stack4_7__;
    int32_t stack5_0__;
    int32_t stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Credits__Routine_d__24_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 129, 5, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_CreditsTrigger__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_CreditsTrigger__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Entity__Enumerator), NULL };
    frame__.local13___value_ptr__ = &local13__;
    frame__.local17___value_ptr__ = &local17__;
    frame__.stack0_26___value_ptr__ = &stack0_26__;
    frame__.stack0_36___value_ptr__ = &stack0_36__;
    frame__.stack1_36___value_ptr__ = &stack1_36__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    il2c_try(nest0, Celeste_CS07_Credits__Routine_d__24_MoveNext_ExceptionFilter0__)
    {
        frame__.stack0_0__ = this__;
        stack0_1__ = frame__.stack0_0__->__1__state;
        local1__ = stack0_1__;
        frame__.stack0_0__ = this__;
        frame__.stack0_2__ = frame__.stack0_0__->__4__this;
        frame__.local2__ = frame__.stack0_2__;
        stack0_1__ = local1__;
        if ((uint32_t)stack0_1__ == 0u) goto IL_016f;
        if ((uint32_t)stack0_1__ == 1u) goto IL_0229;
        if ((uint32_t)stack0_1__ == 2u) goto IL_025e;
        if ((uint32_t)stack0_1__ == 3u) goto IL_02c6;
        if ((uint32_t)stack0_1__ == 4u) goto IL_0309;
        if ((uint32_t)stack0_1__ == 5u) goto IL_032a;
        if ((uint32_t)stack0_1__ == 6u) goto IL_0350;
        if ((uint32_t)stack0_1__ == 7u) goto IL_0375;
        if ((uint32_t)stack0_1__ == 8u) goto IL_03a6;
        if ((uint32_t)stack0_1__ == 9u) goto IL_03c8;
        if ((uint32_t)stack0_1__ == 10u) goto IL_0401;
        if ((uint32_t)stack0_1__ == 11u) goto IL_0428;
        if ((uint32_t)stack0_1__ == 12u) goto IL_044e;
        if ((uint32_t)stack0_1__ == 13u) goto IL_0480;
        if ((uint32_t)stack0_1__ == 14u) goto IL_04a2;
        if ((uint32_t)stack0_1__ == 15u) goto IL_04df;
        if ((uint32_t)stack0_1__ == 16u) goto IL_050c;
        if ((uint32_t)stack0_1__ == 17u) goto IL_054c;
        if ((uint32_t)stack0_1__ == 18u) goto IL_0595;
        if ((uint32_t)stack0_1__ == 19u) goto IL_05d5;
        if ((uint32_t)stack0_1__ == 20u) goto IL_063f;
        if ((uint32_t)stack0_1__ == 21u) goto IL_0674;
        if ((uint32_t)stack0_1__ == 22u) goto IL_069b;
        if ((uint32_t)stack0_1__ == 23u) goto IL_06c1;
        if ((uint32_t)stack0_1__ == 24u) goto IL_06f3;
        if ((uint32_t)stack0_1__ == 25u) goto IL_0715;
        if ((uint32_t)stack0_1__ == 26u) goto IL_081a;
        if ((uint32_t)stack0_1__ == 27u) goto IL_085e;
        if ((uint32_t)stack0_1__ == 28u) goto IL_08ca;
        if ((uint32_t)stack0_1__ == 29u) goto IL_0907;
        if ((uint32_t)stack0_1__ == 30u) goto IL_0944;
        if ((uint32_t)stack0_1__ == 31u) goto IL_096b;
        if ((uint32_t)stack0_1__ == 32u) goto IL_09ad;
        if ((uint32_t)stack0_1__ == 33u) goto IL_09df;
        if ((uint32_t)stack0_1__ == 34u) goto IL_0a01;
        if ((uint32_t)stack0_1__ == 35u) goto IL_0acb;
        if ((uint32_t)stack0_1__ == 36u) goto IL_0cf2;
        if ((uint32_t)stack0_1__ == 37u) goto IL_0d3b;
        if ((uint32_t)stack0_1__ == 38u) goto IL_0d61;
        if ((uint32_t)stack0_1__ == 39u) goto IL_0d93;
        if ((uint32_t)stack0_1__ == 40u) goto IL_0db5;
        if ((uint32_t)stack0_1__ == 41u) goto IL_0f6a;
        if ((uint32_t)stack0_1__ == 42u) goto IL_0ff4;
        if ((uint32_t)stack0_1__ == 43u) goto IL_105d;
        if ((uint32_t)stack0_1__ == 44u) goto IL_1083;
        if ((uint32_t)stack0_1__ == 45u) goto IL_11f5;
        if ((uint32_t)stack0_1__ == 46u) goto IL_12a0;
        if ((uint32_t)stack0_1__ == 47u) goto IL_12dd;
        if ((uint32_t)stack0_1__ == 48u) goto IL_136e;
        if ((uint32_t)stack0_1__ == 49u) goto IL_1394;
        if ((uint32_t)stack0_1__ == 50u) goto IL_13d1;
        if ((uint32_t)stack0_1__ == 51u) goto IL_1438;
        if ((uint32_t)stack0_1__ == 52u) goto IL_145e;
        if ((uint32_t)stack0_1__ == 53u) goto IL_1490;
        if ((uint32_t)stack0_1__ == 54u) goto IL_14b2;
        if ((uint32_t)stack0_1__ == 55u) goto IL_15bb;
        if ((uint32_t)stack0_1__ == 56u) goto IL_1619;
        if ((uint32_t)stack0_1__ == 57u) goto IL_1693;
        if ((uint32_t)stack0_1__ == 58u) goto IL_16bf;
        if ((uint32_t)stack0_1__ == 59u) goto IL_170a;
        if ((uint32_t)stack0_1__ == 60u) goto IL_1730;
        if ((uint32_t)stack0_1__ == 61u) goto IL_1762;
        if ((uint32_t)stack0_1__ == 62u) goto IL_1784;
        if ((uint32_t)stack0_1__ == 63u) goto IL_18ad;
        if ((uint32_t)stack0_1__ == 64u) goto IL_18ed;
        if ((uint32_t)stack0_1__ == 65u) goto IL_1952;
        if ((uint32_t)stack0_1__ == 66u) goto IL_1984;
        if ((uint32_t)stack0_1__ == 67u) goto IL_19f0;
        if ((uint32_t)stack0_1__ == 68u) goto IL_1a35;
        if ((uint32_t)stack0_1__ == 69u) goto IL_1a7a;
        if ((uint32_t)stack0_1__ == 70u) goto IL_1ab7;
        if ((uint32_t)stack0_1__ == 71u) goto IL_1ae9;
        if ((uint32_t)stack0_1__ == 72u) goto IL_1b32;
        if ((uint32_t)stack0_1__ == 73u) goto IL_1b59;
        if ((uint32_t)stack0_1__ == 74u) goto IL_1b7f;
        if ((uint32_t)stack0_1__ == 75u) goto IL_1bb1;
        if ((uint32_t)stack0_1__ == 76u) goto IL_1bd3;
        if ((uint32_t)stack0_1__ == 77u) goto IL_1c53;
        if ((uint32_t)stack0_1__ == 78u) goto IL_1c7a;
        if ((uint32_t)stack0_1__ == 79u) goto IL_1ca0;
        if ((uint32_t)stack0_1__ == 80u) goto IL_1cd2;
        if ((uint32_t)stack0_1__ == 81u) goto IL_1cf4;
        if ((uint32_t)stack0_1__ == 82u) goto IL_1d56;
        if ((uint32_t)stack0_1__ == 83u) goto IL_1d7d;
        if ((uint32_t)stack0_1__ == 84u) goto IL_1d9c;
        stack0_1__ = 0;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_016f:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_0__ = this__;
        frame__.stack1_1__ = il2c_get_uninitialized_object(Celeste_CS07_Credits___c__DisplayClass24_0);
        Celeste_CS07_Credits___c__DisplayClass24_0__ctor(frame__.stack1_1__);
        frame__.stack0_0__->__8__1 = frame__.stack1_1__;
        frame__.stack0_0__ = this__;
        frame__.stack0_5__ = frame__.stack0_0__->__8__1;
        frame__.stack1_2__ = this__;
        frame__.stack1_3__ = frame__.stack1_2__->__4__this;
        frame__.stack0_5__->__4__this = frame__.stack1_3__;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_6__ = frame__.stack0_2__->Level;
        frame__.stack0_7__ = frame__.stack0_6__->Background;
        frame__.stack0_8__ = frame__.stack0_7__->Backdrops;
        frame__.stack1_3__ = frame__.local2__;
        frame__.stack2_0__ = il2c_get_uninitialized_object(Celeste_CS07_Credits_Fill);
        Celeste_CS07_Credits_Fill__ctor(frame__.stack2_0__);
        frame__.stack3_0__ = frame__.stack2_0__;
        frame__.local11__ = frame__.stack3_0__;
        frame__.stack1_3__->fillbg = frame__.stack2_0__;
        frame__.stack1_4__ = frame__.local11__;
        System_Collections_Generic_List_Backdrop__Add__Celeste_Backdrop(frame__.stack0_8__, (Celeste_Backdrop*)frame__.stack1_4__);
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_6__ = frame__.stack0_2__->Level;
        stack1_0__ = 1;
        frame__.stack0_6__->Completed = (bool)stack1_0__;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_6__ = frame__.stack0_2__->Level;
        frame__.stack0_9__ = Monocle_Scene_get_Entities((Monocle_Scene*)frame__.stack0_6__);
        frame__.stack0_10__ = Monocle_EntityList_FindFirst_SpeedrunTimerDisplay_(frame__.stack0_9__);
        frame__.stack1_5__ = frame__.stack0_10__;
        if (frame__.stack1_5__ != NULL) goto IL_01d9;
        goto IL_01de;
    IL_01d9:
        Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_10__);
    IL_01de:
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_6__ = frame__.stack0_2__->Level;
        frame__.stack0_9__ = Monocle_Scene_get_Entities((Monocle_Scene*)frame__.stack0_6__);
        frame__.stack0_38__ = Monocle_EntityList_FindFirst_TotalStrawberriesDisplay_(frame__.stack0_9__);
        frame__.stack1_67__ = frame__.stack0_38__;
        if (frame__.stack1_67__ != NULL) goto IL_01f4;
        goto IL_01f9;
    IL_01f4:
        Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_38__);
    IL_01f9:
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_6__ = frame__.stack0_2__->Level;
        frame__.stack0_9__ = Monocle_Scene_get_Entities((Monocle_Scene*)frame__.stack0_6__);
        frame__.stack0_43__ = Monocle_EntityList_FindFirst_GameplayStats_(frame__.stack0_9__);
        frame__.stack1_69__ = frame__.stack0_43__;
        if (frame__.stack1_69__ != NULL) goto IL_020f;
        goto IL_0214;
    IL_020f:
        Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_43__);
    IL_0214:
        frame__.stack0_0__ = this__;
        stack1_32__ = NULL;
        frame__.stack0_0__->__2__current = (System_Object*)stack1_32__;
        frame__.stack0_0__ = this__;
        stack1_0__ = 1;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_0229:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_6__ = frame__.stack0_2__->Level;
        frame__.stack0_11__ = frame__.stack0_6__->Wipe;
        frame__.stack0_11__->vptr0__->Cancel(frame__.stack0_11__);
        frame__.stack0_0__ = this__;
        stack1_6__ = 0.5f;
        frame__.stack1_7__ = il2c_box(&stack1_6__, System_Single);
        frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_7__;
        frame__.stack0_0__ = this__;
        stack1_0__ = 2;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_025e:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_12__ = 1.0f;
        alignment = stack0_12__;
        frame__.stack0_13__ = *Celeste_SaveData_Instance_REF__;
        if (frame__.stack0_13__ == NULL) goto IL_0289;
        frame__.stack0_13__ = *Celeste_SaveData_Instance_REF__;
        stack0_14__ = &frame__.stack0_13__->Assists;
        stack0_15__ = stack0_14__->MirrorMode;
        if (stack0_15__ == false) goto IL_0289;
        stack0_12__ = 0.0f;
        alignment = stack0_12__;
    IL_0289:
        frame__.stack0_2__ = frame__.local2__;
        stack1_6__ = alignment;
        stack2_1__ = 0.6f;
        stack3_1__ = 0;
        stack4_0__ = 1;
        frame__.stack1_8__ = il2c_get_uninitialized_object(Celeste_Credits);
        Celeste_Credits__ctor__System_Single_System_Single_System_Boolean_System_Boolean(frame__.stack1_8__, stack1_6__, stack2_1__, (bool)stack3_1__, (bool)stack4_0__);
        frame__.stack0_2__->credits = frame__.stack1_8__;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_16__ = frame__.stack0_2__->credits;
        stack1_0__ = 0;
        frame__.stack0_16__->AllowInput = (bool)stack1_0__;
        frame__.stack0_0__ = this__;
        stack1_6__ = 3.0f;
        frame__.stack1_9__ = il2c_box(&stack1_6__, System_Single);
        frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_9__;
        frame__.stack0_0__ = this__;
        stack1_0__ = 3;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_02c6:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_2__ = frame__.local2__;
        stack1_6__ = 0.0f;
        Celeste_CS07_Credits_SetBgFade__System_Single(frame__.stack0_2__, stack1_6__);
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack1_3__ = frame__.local2__;
        stack2_1__ = 0.0f;
        frame__.stack1_10__ = Celeste_CS07_Credits_FadeTo__System_Single(frame__.stack1_3__, stack2_1__);
        stack2_2__ = 1;
        frame__.stack1_11__ = il2c_get_uninitialized_object(Monocle_Coroutine);
        Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_11__, frame__.stack1_10__, (bool)stack2_2__);
        Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_11__);
        frame__.stack0_0__ = this__;
        frame__.stack1_3__ = frame__.local2__;
        frame__.stack1_10__ = Celeste_CS07_Credits_SetupLevel(frame__.stack1_3__);
        frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_10__);
        frame__.stack0_0__ = this__;
        stack1_0__ = 4;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_0309:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_0__ = this__;
        frame__.stack1_3__ = frame__.local2__;
        frame__.stack1_10__ = Celeste_CS07_Credits_WaitForPlayer(frame__.stack1_3__);
        frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_10__);
        frame__.stack0_0__ = this__;
        stack1_0__ = 5;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_032a:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_0__ = this__;
        frame__.stack1_3__ = frame__.local2__;
        stack2_1__ = 1.0f;
        frame__.stack1_10__ = Celeste_CS07_Credits_FadeTo__System_Single(frame__.stack1_3__, stack2_1__);
        frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_10__);
        frame__.stack0_0__ = this__;
        stack1_0__ = 6;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_0350:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_0__ = this__;
        stack1_6__ = 1.0f;
        frame__.stack1_12__ = il2c_box(&stack1_6__, System_Single);
        frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_12__;
        frame__.stack0_0__ = this__;
        stack1_0__ = 7;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_0375:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_2__ = frame__.local2__;
        stack1_6__ = 0.1f;
        Celeste_CS07_Credits_SetBgFade__System_Single(frame__.stack0_2__, stack1_6__);
        frame__.stack0_0__ = this__;
        frame__.stack1_3__ = frame__.local2__;
        frame__.stack2_3__ = Scan_string1630__;
        frame__.stack1_10__ = Celeste_CS07_Credits_NextLevel__System_String(frame__.stack1_3__, frame__.stack2_3__);
        frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_10__);
        frame__.stack0_0__ = this__;
        stack1_0__ = 8;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_03a6:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_0__ = this__;
        frame__.stack1_3__ = frame__.local2__;
        frame__.stack1_10__ = Celeste_CS07_Credits_SetupLevel(frame__.stack1_3__);
        frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_10__);
        frame__.stack0_0__ = this__;
        stack1_0__ = 9;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_03c8:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack1_3__ = frame__.local2__;
        stack2_1__ = 0.0f;
        frame__.stack1_10__ = Celeste_CS07_Credits_FadeTo__System_Single(frame__.stack1_3__, stack2_1__);
        stack2_2__ = 1;
        frame__.stack1_11__ = il2c_get_uninitialized_object(Monocle_Coroutine);
        Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_11__, frame__.stack1_10__, (bool)stack2_2__);
        Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_11__);
        frame__.stack0_0__ = this__;
        frame__.stack1_3__ = frame__.local2__;
        frame__.stack1_10__ = Celeste_CS07_Credits_WaitForPlayer(frame__.stack1_3__);
        frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_10__);
        frame__.stack0_0__ = this__;
        stack1_0__ = 10;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_0401:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_0__ = this__;
        frame__.stack1_3__ = frame__.local2__;
        stack2_1__ = 1.0f;
        frame__.stack1_10__ = Celeste_CS07_Credits_FadeTo__System_Single(frame__.stack1_3__, stack2_1__);
        frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_10__);
        frame__.stack0_0__ = this__;
        stack1_0__ = 11;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_0428:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_0__ = this__;
        stack1_6__ = 1.0f;
        frame__.stack1_13__ = il2c_box(&stack1_6__, System_Single);
        frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_13__;
        frame__.stack0_0__ = this__;
        stack1_0__ = 12;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_044e:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_2__ = frame__.local2__;
        stack1_6__ = 0.2f;
        Celeste_CS07_Credits_SetBgFade__System_Single(frame__.stack0_2__, stack1_6__);
        frame__.stack0_0__ = this__;
        frame__.stack1_3__ = frame__.local2__;
        frame__.stack2_3__ = Scan_string1631__;
        frame__.stack1_10__ = Celeste_CS07_Credits_NextLevel__System_String(frame__.stack1_3__, frame__.stack2_3__);
        frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_10__);
        frame__.stack0_0__ = this__;
        stack1_0__ = 13;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_0480:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_0__ = this__;
        frame__.stack1_3__ = frame__.local2__;
        frame__.stack1_10__ = Celeste_CS07_Credits_SetupLevel(frame__.stack1_3__);
        frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_10__);
        frame__.stack0_0__ = this__;
        stack1_0__ = 14;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_04a2:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack1_3__ = frame__.local2__;
        stack2_1__ = 0.0f;
        frame__.stack1_10__ = Celeste_CS07_Credits_FadeTo__System_Single(frame__.stack1_3__, stack2_1__);
        stack2_2__ = 1;
        frame__.stack1_11__ = il2c_get_uninitialized_object(Monocle_Coroutine);
        Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_11__, frame__.stack1_10__, (bool)stack2_2__);
        Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_11__);
        frame__.stack0_0__ = this__;
        stack1_6__ = 5.8f;
        frame__.stack1_14__ = il2c_box(&stack1_6__, System_Single);
        frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_14__;
        frame__.stack0_0__ = this__;
        stack1_0__ = 15;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_04df:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_2__ = frame__.local2__;
        stack1_0__ = 0;
        frame__.stack0_2__->badelineAutoFloat = (bool)stack1_0__;
        frame__.stack0_0__ = this__;
        stack1_6__ = 0.5f;
        frame__.stack1_15__ = il2c_box(&stack1_6__, System_Single);
        frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_15__;
        frame__.stack0_0__ = this__;
        stack1_0__ = 16;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_050c:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_17__ = frame__.stack0_2__->badeline;
        frame__.stack0_18__ = frame__.stack0_17__->Sprite;
        stack0_19__ = &frame__.stack0_18__->Scale;
        stack1_6__ = 1.0f;
        stack0_19__->X = stack1_6__;
        frame__.stack0_0__ = this__;
        stack1_6__ = 0.5f;
        frame__.stack1_16__ = il2c_box(&stack1_6__, System_Single);
        frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_16__;
        frame__.stack0_0__ = this__;
        stack1_0__ = 17;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_054c:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_2__ = frame__.local2__;
        stack1_0__ = 0;
        frame__.stack0_2__->autoWalk = (bool)stack1_0__;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_20__ = frame__.stack0_2__->player;
        stack1_17__ = Microsoft_Xna_Framework_Vector2_get_Zero();
        frame__.stack0_20__->Speed = stack1_17__;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_20__ = frame__.stack0_2__->player;
        stack1_0__ = 1;
        frame__.stack0_20__->Facing = (Celeste_Facings)stack1_0__;
        frame__.stack0_0__ = this__;
        stack1_6__ = 1.5f;
        frame__.stack1_18__ = il2c_box(&stack1_6__, System_Single);
        frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_18__;
        frame__.stack0_0__ = this__;
        stack1_0__ = 18;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_0595:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_17__ = frame__.stack0_2__->badeline;
        frame__.stack0_18__ = frame__.stack0_17__->Sprite;
        stack0_19__ = &frame__.stack0_18__->Scale;
        stack1_6__ = -1.0f;
        stack0_19__->X = stack1_6__;
        frame__.stack0_0__ = this__;
        stack1_6__ = 1.0f;
        frame__.stack1_19__ = il2c_box(&stack1_6__, System_Single);
        frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_19__;
        frame__.stack0_0__ = this__;
        stack1_0__ = 19;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_05d5:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_17__ = frame__.stack0_2__->badeline;
        frame__.stack0_18__ = frame__.stack0_17__->Sprite;
        stack0_19__ = &frame__.stack0_18__->Scale;
        stack1_6__ = -1.0f;
        stack0_19__->X = stack1_6__;
        frame__.stack0_2__ = frame__.local2__;
        stack1_0__ = 1;
        frame__.stack0_2__->badelineAutoWalk = (bool)stack1_0__;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack1_3__ = frame__.local2__;
        frame__.stack1_20__ = frame__.stack1_3__->badeline;
        stack1_17__ = frame__.stack1_20__->Position;
        frame__.stack0_2__->badelineWalkApproachFrom = stack1_17__;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack1_3__ = frame__.local2__;
        frame__.stack1_10__ = Celeste_CS07_Credits_BadelineApproachWalking(frame__.stack1_3__);
        stack2_2__ = 1;
        frame__.stack1_11__ = il2c_get_uninitialized_object(Monocle_Coroutine);
        Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_11__, frame__.stack1_10__, (bool)stack2_2__);
        Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_11__);
        frame__.stack0_0__ = this__;
        stack1_6__ = 0.7f;
        frame__.stack1_21__ = il2c_box(&stack1_6__, System_Single);
        frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_21__;
        frame__.stack0_0__ = this__;
        stack1_0__ = 20;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_063f:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_2__ = frame__.local2__;
        stack1_0__ = 1;
        frame__.stack0_2__->autoWalk = (bool)stack1_0__;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_20__ = frame__.stack0_2__->player;
        stack1_0__ = -1;
        frame__.stack0_20__->Facing = (Celeste_Facings)stack1_0__;
        frame__.stack0_0__ = this__;
        frame__.stack1_3__ = frame__.local2__;
        frame__.stack1_10__ = Celeste_CS07_Credits_WaitForPlayer(frame__.stack1_3__);
        frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_10__);
        frame__.stack0_0__ = this__;
        stack1_0__ = 21;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_0674:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_0__ = this__;
        frame__.stack1_3__ = frame__.local2__;
        stack2_1__ = 1.0f;
        frame__.stack1_10__ = Celeste_CS07_Credits_FadeTo__System_Single(frame__.stack1_3__, stack2_1__);
        frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_10__);
        frame__.stack0_0__ = this__;
        stack1_0__ = 22;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_069b:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_0__ = this__;
        stack1_6__ = 1.0f;
        frame__.stack1_22__ = il2c_box(&stack1_6__, System_Single);
        frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_22__;
        frame__.stack0_0__ = this__;
        stack1_0__ = 23;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_06c1:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_2__ = frame__.local2__;
        stack1_6__ = 0.3f;
        Celeste_CS07_Credits_SetBgFade__System_Single(frame__.stack0_2__, stack1_6__);
        frame__.stack0_0__ = this__;
        frame__.stack1_3__ = frame__.local2__;
        frame__.stack2_3__ = Scan_string1632__;
        frame__.stack1_10__ = Celeste_CS07_Credits_NextLevel__System_String(frame__.stack1_3__, frame__.stack2_3__);
        frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_10__);
        frame__.stack0_0__ = this__;
        stack1_0__ = 24;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_06f3:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_0__ = this__;
        frame__.stack1_3__ = frame__.local2__;
        frame__.stack1_10__ = Celeste_CS07_Credits_SetupLevel(frame__.stack1_3__);
        frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_10__);
        frame__.stack0_0__ = this__;
        stack1_0__ = 25;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_0715:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_0__ = this__;
        frame__.stack1_23__ = il2c_get_uninitialized_object(Celeste_Petals);
        Celeste_Petals__ctor(frame__.stack1_23__);
        frame__.stack0_0__->_petals_5__2 = frame__.stack1_23__;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_6__ = frame__.stack0_2__->Level;
        frame__.stack0_7__ = frame__.stack0_6__->Foreground;
        frame__.stack0_8__ = frame__.stack0_7__->Backdrops;
        frame__.stack1_2__ = this__;
        frame__.stack1_23__ = frame__.stack1_2__->_petals_5__2;
        System_Collections_Generic_List_Backdrop__Add__Celeste_Backdrop(frame__.stack0_8__, (Celeste_Backdrop*)frame__.stack1_23__);
        frame__.stack0_2__ = frame__.local2__;
        stack1_0__ = 0;
        frame__.stack0_2__->autoUpdateCamera = (bool)stack1_0__;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_6__ = frame__.stack0_2__->Level;
        frame__.stack0_21__ = frame__.stack0_6__->Camera;
        stack0_22__ = Monocle_Camera_get_Position(frame__.stack0_21__);
        stack1_6__ = -220.0f;
        stack2_1__ = 32.0f;
        memset(&stack1_17__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
        Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_17__, stack1_6__, stack2_1__);
        stack0_22__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_22__, stack1_17__);
        target = stack0_22__;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_6__ = frame__.stack0_2__->Level;
        frame__.stack0_21__ = frame__.stack0_6__->Camera;
        frame__.stack1_24__ = frame__.stack0_21__;
        stack1_17__ = Monocle_Camera_get_Position(frame__.stack1_24__);
        stack2_1__ = -100.0f;
        stack3_2__ = 0.0f;
        memset(&stack2_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
        Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_4__, stack2_1__, stack3_2__);
        stack1_17__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_17__, stack2_4__);
        Monocle_Camera_set_Position__Microsoft_Xna_Framework_Vector2(frame__.stack0_21__, stack1_17__);
        frame__.stack0_2__ = frame__.local2__;
        stack1_6__ = 1.0f;
        frame__.stack0_2__->badelineWalkApproach = stack1_6__;
        frame__.stack0_2__ = frame__.local2__;
        stack1_0__ = 0;
        frame__.stack0_2__->badelineAutoFloat = (bool)stack1_0__;
        frame__.stack0_2__ = frame__.local2__;
        stack1_0__ = 1;
        frame__.stack0_2__->badelineAutoWalk = (bool)stack1_0__;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_17__ = frame__.stack0_2__->badeline;
        stack1_6__ = 0.0f;
        frame__.stack0_17__->Floatness = stack1_6__;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack1_3__ = frame__.local2__;
        stack2_1__ = 0.0f;
        frame__.stack1_10__ = Celeste_CS07_Credits_FadeTo__System_Single(frame__.stack1_3__, stack2_1__);
        stack2_2__ = 1;
        frame__.stack1_11__ = il2c_get_uninitialized_object(Monocle_Coroutine);
        Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_11__, frame__.stack1_10__, (bool)stack2_2__);
        Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_11__);
        frame__.stack0_2__ = frame__.local2__;
        stack1_17__ = target;
        stack2_1__ = 12.0f;
        frame__.stack3_3__ = *Monocle_Ease_Linear_REF__;
        stack4_1__ = 0.0f;
        frame__.stack1_10__ = Celeste_CutsceneEntity_CameraTo__Microsoft_Xna_Framework_Vector2_System_Single_Monocle_Ease_Easer_System_Single(stack1_17__, stack2_1__, frame__.stack3_3__, stack4_1__);
        stack2_2__ = 1;
        frame__.stack1_11__ = il2c_get_uninitialized_object(Monocle_Coroutine);
        Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_11__, frame__.stack1_10__, (bool)stack2_2__);
        Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_11__);
        frame__.stack0_0__ = this__;
        stack1_6__ = 3.5f;
        frame__.stack1_25__ = il2c_box(&stack1_6__, System_Single);
        frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_25__;
        frame__.stack0_0__ = this__;
        stack1_0__ = 26;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_081a:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_17__ = frame__.stack0_2__->badeline;
        frame__.stack0_18__ = frame__.stack0_17__->Sprite;
        frame__.stack1_26__ = Scan_string776__;
        stack2_2__ = 0;
        stack3_1__ = 0;
        Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_18__, frame__.stack1_26__, (bool)stack2_2__, (bool)stack3_1__);
        frame__.stack0_2__ = frame__.local2__;
        stack1_0__ = 0;
        frame__.stack0_2__->badelineAutoWalk = (bool)stack1_0__;
        frame__.stack0_0__ = this__;
        stack1_6__ = 0.25f;
        frame__.stack1_27__ = il2c_box(&stack1_6__, System_Single);
        frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_27__;
        frame__.stack0_0__ = this__;
        stack1_0__ = 27;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_085e:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_2__ = frame__.local2__;
        stack1_0__ = 0;
        frame__.stack0_2__->autoWalk = (bool)stack1_0__;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_20__ = frame__.stack0_2__->player;
        frame__.stack0_18__ = frame__.stack0_20__->Sprite;
        frame__.stack1_26__ = Scan_string776__;
        stack2_2__ = 0;
        stack3_1__ = 0;
        Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_18__, frame__.stack1_26__, (bool)stack2_2__, (bool)stack3_1__);
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_20__ = frame__.stack0_2__->player;
        stack1_17__ = Microsoft_Xna_Framework_Vector2_get_Zero();
        frame__.stack0_20__->Speed = stack1_17__;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_20__ = frame__.stack0_2__->player;
        stack1_0__ = 0;
        frame__.stack0_20__->DummyAutoAnimate = (bool)stack1_0__;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_20__ = frame__.stack0_2__->player;
        stack1_0__ = 1;
        frame__.stack0_20__->Facing = (Celeste_Facings)stack1_0__;
        frame__.stack0_0__ = this__;
        stack1_6__ = 0.5f;
        frame__.stack1_28__ = il2c_box(&stack1_6__, System_Single);
        frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_28__;
        frame__.stack0_0__ = this__;
        stack1_0__ = 28;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_08ca:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_20__ = frame__.stack0_2__->player;
        frame__.stack0_18__ = frame__.stack0_20__->Sprite;
        frame__.stack1_26__ = Scan_string1633__;
        stack2_2__ = 0;
        stack3_1__ = 0;
        Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_18__, frame__.stack1_26__, (bool)stack2_2__, (bool)stack3_1__);
        frame__.stack0_0__ = this__;
        stack1_6__ = 4.0f;
        frame__.stack1_29__ = il2c_box(&stack1_6__, System_Single);
        frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_29__;
        frame__.stack0_0__ = this__;
        stack1_0__ = 29;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_0907:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_17__ = frame__.stack0_2__->badeline;
        frame__.stack0_18__ = frame__.stack0_17__->Sprite;
        frame__.stack1_26__ = Scan_string1153__;
        stack2_2__ = 0;
        stack3_1__ = 0;
        Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_18__, frame__.stack1_26__, (bool)stack2_2__, (bool)stack3_1__);
        frame__.stack0_0__ = this__;
        stack1_6__ = 1.75f;
        frame__.stack1_30__ = il2c_box(&stack1_6__, System_Single);
        frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_30__;
        frame__.stack0_0__ = this__;
        stack1_0__ = 30;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_0944:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_0__ = this__;
        frame__.stack1_3__ = frame__.local2__;
        stack2_1__ = 1.0f;
        frame__.stack1_10__ = Celeste_CS07_Credits_FadeTo__System_Single(frame__.stack1_3__, stack2_1__);
        frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_10__);
        frame__.stack0_0__ = this__;
        stack1_0__ = 31;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_096b:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_6__ = frame__.stack0_2__->Level;
        frame__.stack0_7__ = frame__.stack0_6__->Foreground;
        frame__.stack0_8__ = frame__.stack0_7__->Backdrops;
        frame__.stack1_2__ = this__;
        frame__.stack1_23__ = frame__.stack1_2__->_petals_5__2;
        stack0_15__ = System_Collections_Generic_List_Backdrop__Remove__Celeste_Backdrop(frame__.stack0_8__, (Celeste_Backdrop*)frame__.stack1_23__);
        frame__.stack0_0__ = this__;
        stack1_6__ = 1.0f;
        frame__.stack1_31__ = il2c_box(&stack1_6__, System_Single);
        frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_31__;
        frame__.stack0_0__ = this__;
        stack1_0__ = 32;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_09ad:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_2__ = frame__.local2__;
        stack1_6__ = 0.4f;
        Celeste_CS07_Credits_SetBgFade__System_Single(frame__.stack0_2__, stack1_6__);
        frame__.stack0_0__ = this__;
        frame__.stack1_3__ = frame__.local2__;
        frame__.stack2_3__ = Scan_string1634__;
        frame__.stack1_10__ = Celeste_CS07_Credits_NextLevel__System_String(frame__.stack1_3__, frame__.stack2_3__);
        frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_10__);
        frame__.stack0_0__ = this__;
        stack1_0__ = 33;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_09df:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_0__ = this__;
        frame__.stack1_3__ = frame__.local2__;
        frame__.stack1_10__ = Celeste_CS07_Credits_SetupLevel(frame__.stack1_3__);
        frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_10__);
        frame__.stack0_0__ = this__;
        stack1_0__ = 34;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_0a01:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_2__ = frame__.local2__;
        stack1_0__ = 0;
        frame__.stack0_2__->autoWalk = (bool)stack1_0__;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_20__ = frame__.stack0_2__->player;
        stack1_17__ = Microsoft_Xna_Framework_Vector2_get_Zero();
        frame__.stack0_20__->Speed = stack1_17__;
        frame__.stack0_2__ = frame__.local2__;
        stack1_0__ = 0;
        frame__.stack0_2__->autoUpdateCamera = (bool)stack1_0__;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_20__ = frame__.stack0_2__->player;
        stack1_0__ = 0;
        frame__.stack0_20__->ForceCameraUpdate = (bool)stack1_0__;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_17__ = frame__.stack0_2__->badeline;
        stack1_0__ = 0;
        frame__.stack0_17__->Visible = (bool)stack1_0__;
        frame__.stack0_0__ = this__;
        stack1_32__ = NULL;
        frame__.stack0_0__->_other_5__3 = (Celeste_Player*)stack1_32__;
        frame__.stack0_0__ = this__;
        frame__.stack1_3__ = frame__.local2__;
        frame__.stack1_33__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack1_3__);
        frame__.stack1_34__ = Monocle_Scene_get_Tracker(frame__.stack1_33__);
        frame__.stack1_35__ = Monocle_Tracker_GetEntities_CreditsTrigger_(frame__.stack1_34__);
        stack1_36__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack1_35__);
        frame__.stack0_0__->__7__wrap10 = stack1_36__;
        frame__.stack0_0__ = this__;
        stack1_0__ = -3;
        frame__.stack0_0__->__1__state = stack1_0__;
        goto IL_0b02;
    IL_0a6d:
        frame__.stack0_0__ = this__;
        stack0_4__ = &frame__.stack0_0__->__7__wrap10;
        frame__.stack0_39__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_4__);
        frame__.stack0_40__ = il2c_castclass(frame__.stack0_39__, Celeste_CreditsTrigger);
        frame__.entity2 = frame__.stack0_40__;
        frame__.stack0_40__ = frame__.entity2;
        frame__.stack0_41__ = frame__.stack0_40__->Event;
        frame__.stack1_26__ = Scan_string1642__;
        stack0_15__ = System_String_op_Equality__System_String_System_String(frame__.stack0_41__, frame__.stack1_26__);
        if (stack0_15__ == false) goto IL_0b02;
        frame__.stack0_0__ = this__;
        frame__.stack1_68__ = frame__.entity2;
        stack1_17__ = frame__.stack1_68__->Position;
        stack2_2__ = 2;
        frame__.stack1_37__ = il2c_get_uninitialized_object(Celeste_Player);
        Celeste_Player__ctor__Microsoft_Xna_Framework_Vector2_Celeste_PlayerSpriteMode(frame__.stack1_37__, stack1_17__, (Celeste_PlayerSpriteMode)stack2_2__);
        frame__.stack2_13__ = frame__.stack1_37__;
        stack3_11__ = *Celeste_BadelineOldsite_HairColor_REF__;
        memset(&stack3_12__, 0x00, sizeof(System_Nullable_Color_));
        System_Nullable_Color___ctor__Microsoft_Xna_Framework_Color(&stack3_12__, stack3_11__);
        frame__.stack2_13__->OverrideHairColor = stack3_12__;
        frame__.stack0_0__->_other_5__3 = frame__.stack1_37__;
        frame__.stack0_0__ = this__;
        stack1_32__ = NULL;
        frame__.stack0_0__->__2__current = (System_Object*)stack1_32__;
        frame__.stack0_0__ = this__;
        stack1_0__ = 35;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_0acb:
        frame__.stack0_0__ = this__;
        stack1_0__ = -3;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_0__ = this__;
        frame__.stack0_20__ = frame__.stack0_0__->_other_5__3;
        frame__.stack0_23__ = frame__.stack0_20__->StateMachine;
        stack1_0__ = 11;
        Monocle_StateMachine_set_State__System_Int32(frame__.stack0_23__, stack1_0__);
        frame__.stack0_0__ = this__;
        frame__.stack0_20__ = frame__.stack0_0__->_other_5__3;
        stack1_0__ = -1;
        frame__.stack0_20__->Facing = (Celeste_Facings)stack1_0__;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_24__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
        frame__.stack1_2__ = this__;
        frame__.stack1_37__ = frame__.stack1_2__->_other_5__3;
        Monocle_Scene_Add__Monocle_Entity(frame__.stack0_24__, (Monocle_Entity*)frame__.stack1_37__);
    IL_0b02:
        frame__.stack0_0__ = this__;
        stack0_4__ = &frame__.stack0_0__->__7__wrap10;
        stack0_15__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_4__);
        if (stack0_15__ != false) goto IL_0a6d;
        frame__.stack0_0__ = this__;
        Celeste_CS07_Credits__Routine_d__24___m__Finally1(frame__.stack0_0__);
        frame__.stack0_0__ = this__;
        stack0_4__ = &frame__.stack0_0__->__7__wrap10;
        memset(stack0_4__, 0x00, sizeof(System_Collections_Generic_List_Entity__Enumerator));
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack1_3__ = frame__.local2__;
        stack2_1__ = 0.0f;
        frame__.stack1_10__ = Celeste_CS07_Credits_FadeTo__System_Single(frame__.stack1_3__, stack2_1__);
        stack2_2__ = 1;
        frame__.stack1_11__ = il2c_get_uninitialized_object(Monocle_Coroutine);
        Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_11__, frame__.stack1_10__, (bool)stack2_2__);
        Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_11__);
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_6__ = frame__.stack0_2__->Level;
        frame__.stack0_21__ = frame__.stack0_6__->Camera;
        frame__.stack1_24__ = frame__.stack0_21__;
        stack1_17__ = Monocle_Camera_get_Position(frame__.stack1_24__);
        stack2_1__ = 0.0f;
        stack3_2__ = -100.0f;
        memset(&stack2_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
        Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_4__, stack2_1__, stack3_2__);
        stack1_17__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_17__, stack2_4__);
        Monocle_Camera_set_Position__Microsoft_Xna_Framework_Vector2(frame__.stack0_21__, stack1_17__);
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_6__ = frame__.stack0_2__->Level;
        frame__.stack0_21__ = frame__.stack0_6__->Camera;
        stack0_22__ = Monocle_Camera_get_Position(frame__.stack0_21__);
        stack1_6__ = 0.0f;
        stack2_1__ = 160.0f;
        memset(&stack1_17__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
        Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_17__, stack1_6__, stack2_1__);
        stack0_22__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_22__, stack1_17__);
        target2 = stack0_22__;
        frame__.stack0_2__ = frame__.local2__;
        stack1_17__ = target2;
        stack2_1__ = 12.0f;
        frame__.stack3_3__ = *Monocle_Ease_Linear_REF__;
        stack4_1__ = 0.0f;
        frame__.stack1_10__ = Celeste_CutsceneEntity_CameraTo__Microsoft_Xna_Framework_Vector2_System_Single_Monocle_Ease_Easer_System_Single(stack1_17__, stack2_1__, frame__.stack3_3__, stack4_1__);
        stack2_2__ = 1;
        frame__.stack1_11__ = il2c_get_uninitialized_object(Monocle_Coroutine);
        Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_11__, frame__.stack1_10__, (bool)stack2_2__);
        Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_11__);
        frame__.stack0_0__ = this__;
        stack1_6__ = 0.0f;
        frame__.stack0_0__->_playerHighJump_5__4 = stack1_6__;
        frame__.stack0_0__ = this__;
        stack1_6__ = 0.0f;
        frame__.stack0_0__->_baddyHighJump2_5__5 = stack1_6__;
        frame__.stack0_0__ = this__;
        stack1_6__ = 0.0f;
        frame__.stack0_0__->_p_5__12 = stack1_6__;
        goto IL_0d0b;
    IL_0bd3:
        frame__.stack0_0__ = this__;
        stack0_12__ = frame__.stack0_0__->_p_5__12;
        stack1_6__ = 3.0f;
        if (!(stack0_12__ > stack1_6__)) goto IL_0bed;
        frame__.stack0_0__ = this__;
        stack0_12__ = frame__.stack0_0__->_p_5__12;
        stack1_6__ = 6.0f;
        if (stack0_12__ < stack1_6__) goto IL_0bfa;
    IL_0bed:
        frame__.stack0_0__ = this__;
        stack0_12__ = frame__.stack0_0__->_p_5__12;
        stack1_6__ = 9.0f;
        if (!(stack0_12__ > stack1_6__)) goto IL_0c2a;
    IL_0bfa:
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_20__ = frame__.stack0_2__->player;
        stack0_19__ = &frame__.stack0_20__->Speed;
        stack0_12__ = stack0_19__->Y;
        stack1_6__ = 0.0f;
        if (!(stack0_12__ < stack1_6__)) goto IL_0c2a;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_20__ = frame__.stack0_2__->player;
        stack1_0__ = 4;
        stack0_15__ = Celeste_Actor_OnGround__System_Int32((Celeste_Actor*)frame__.stack0_20__, stack1_0__);
        if (stack0_15__ == false) goto IL_0c2a;
        frame__.stack0_0__ = this__;
        stack1_6__ = 0.25f;
        frame__.stack0_0__->_playerHighJump_5__4 = stack1_6__;
    IL_0c2a:
        frame__.stack0_0__ = this__;
        stack0_12__ = frame__.stack0_0__->_p_5__12;
        stack1_6__ = 5.0f;
        if (!(stack0_12__ > stack1_6__)) goto IL_0c74;
        frame__.stack0_0__ = this__;
        stack0_12__ = frame__.stack0_0__->_p_5__12;
        stack1_6__ = 8.0f;
        if (!(stack0_12__ < stack1_6__)) goto IL_0c74;
        frame__.stack0_0__ = this__;
        frame__.stack0_20__ = frame__.stack0_0__->_other_5__3;
        stack0_19__ = &frame__.stack0_20__->Speed;
        stack0_12__ = stack0_19__->Y;
        stack1_6__ = 0.0f;
        if (!(stack0_12__ < stack1_6__)) goto IL_0c74;
        frame__.stack0_0__ = this__;
        frame__.stack0_20__ = frame__.stack0_0__->_other_5__3;
        stack1_0__ = 4;
        stack0_15__ = Celeste_Actor_OnGround__System_Int32((Celeste_Actor*)frame__.stack0_20__, stack1_0__);
        if (stack0_15__ == false) goto IL_0c74;
        frame__.stack0_0__ = this__;
        stack1_6__ = 0.25f;
        frame__.stack0_0__->_baddyHighJump2_5__5 = stack1_6__;
    IL_0c74:
        frame__.stack0_0__ = this__;
        stack0_12__ = frame__.stack0_0__->_playerHighJump_5__4;
        stack1_6__ = 0.0f;
        if (!(stack0_12__ > stack1_6__)) goto IL_0ca8;
        frame__.stack0_0__ = this__;
        frame__.stack1_2__ = this__;
        stack1_6__ = frame__.stack1_2__->_playerHighJump_5__4;
        stack2_1__ = Monocle_Engine_get_DeltaTime();
        stack1_6__ = stack1_6__ - stack2_1__;
        frame__.stack0_0__->_playerHighJump_5__4 = stack1_6__;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_20__ = frame__.stack0_2__->player;
        stack0_19__ = &frame__.stack0_20__->Speed;
        stack1_6__ = -200.0f;
        stack0_19__->Y = stack1_6__;
    IL_0ca8:
        frame__.stack0_0__ = this__;
        stack0_12__ = frame__.stack0_0__->_baddyHighJump2_5__5;
        stack1_6__ = 0.0f;
        if (!(stack0_12__ > stack1_6__)) goto IL_0cdc;
        frame__.stack0_0__ = this__;
        frame__.stack1_2__ = this__;
        stack1_6__ = frame__.stack1_2__->_baddyHighJump2_5__5;
        stack2_1__ = Monocle_Engine_get_DeltaTime();
        stack1_6__ = stack1_6__ - stack2_1__;
        frame__.stack0_0__->_baddyHighJump2_5__5 = stack1_6__;
        frame__.stack0_0__ = this__;
        frame__.stack0_20__ = frame__.stack0_0__->_other_5__3;
        stack0_19__ = &frame__.stack0_20__->Speed;
        stack1_6__ = -200.0f;
        stack0_19__->Y = stack1_6__;
    IL_0cdc:
        frame__.stack0_0__ = this__;
        stack1_32__ = NULL;
        frame__.stack0_0__->__2__current = (System_Object*)stack1_32__;
        frame__.stack0_0__ = this__;
        stack1_0__ = 36;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_0cf2:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_0__ = this__;
        frame__.stack1_2__ = this__;
        stack1_6__ = frame__.stack1_2__->_p_5__12;
        stack2_1__ = Monocle_Engine_get_DeltaTime();
        stack1_6__ = stack1_6__ + stack2_1__;
        frame__.stack0_0__->_p_5__12 = stack1_6__;
    IL_0d0b:
        frame__.stack0_0__ = this__;
        stack0_12__ = frame__.stack0_0__->_p_5__12;
        stack1_6__ = 10.0f;
        if (stack0_12__ < stack1_6__) goto IL_0bd3;
        frame__.stack0_0__ = this__;
        frame__.stack1_3__ = frame__.local2__;
        stack2_1__ = 1.0f;
        frame__.stack1_10__ = Celeste_CS07_Credits_FadeTo__System_Single(frame__.stack1_3__, stack2_1__);
        frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_10__);
        frame__.stack0_0__ = this__;
        stack1_0__ = 37;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_0d3b:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_0__ = this__;
        stack1_6__ = 1.0f;
        frame__.stack1_38__ = il2c_box(&stack1_6__, System_Single);
        frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_38__;
        frame__.stack0_0__ = this__;
        stack1_0__ = 38;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_0d61:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_2__ = frame__.local2__;
        stack1_6__ = 0.5f;
        Celeste_CS07_Credits_SetBgFade__System_Single(frame__.stack0_2__, stack1_6__);
        frame__.stack0_0__ = this__;
        frame__.stack1_3__ = frame__.local2__;
        frame__.stack2_3__ = Scan_string1635__;
        frame__.stack1_10__ = Celeste_CS07_Credits_NextLevel__System_String(frame__.stack1_3__, frame__.stack2_3__);
        frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_10__);
        frame__.stack0_0__ = this__;
        stack1_0__ = 39;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_0d93:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_0__ = this__;
        frame__.stack1_3__ = frame__.local2__;
        frame__.stack1_10__ = Celeste_CS07_Credits_SetupLevel(frame__.stack1_3__);
        frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_10__);
        frame__.stack0_0__ = this__;
        stack1_0__ = 40;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_0db5:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack1_3__ = frame__.local2__;
        stack2_1__ = 0.0f;
        frame__.stack1_10__ = Celeste_CS07_Credits_FadeTo__System_Single(frame__.stack1_3__, stack2_1__);
        stack2_2__ = 1;
        frame__.stack1_11__ = il2c_get_uninitialized_object(Monocle_Coroutine);
        Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_11__, frame__.stack1_10__, (bool)stack2_2__);
        Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_11__);
        frame__.stack0_2__ = frame__.local2__;
        stack1_6__ = 1.0f;
        frame__.stack0_2__->badelineWalkApproach = stack1_6__;
        frame__.stack0_2__ = frame__.local2__;
        stack1_0__ = 0;
        frame__.stack0_2__->badelineAutoFloat = (bool)stack1_0__;
        frame__.stack0_2__ = frame__.local2__;
        stack1_0__ = 1;
        frame__.stack0_2__->badelineAutoWalk = (bool)stack1_0__;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_17__ = frame__.stack0_2__->badeline;
        stack1_6__ = 0.0f;
        frame__.stack0_17__->Floatness = stack1_6__;
        stack0_22__ = Microsoft_Xna_Framework_Vector2_get_Zero();
        val = stack0_22__;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_24__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
        frame__.stack0_9__ = Monocle_Scene_get_Entities(frame__.stack0_24__);
        frame__.stack0_25__ = Monocle_EntityList_FindAll_CreditsTrigger_(frame__.stack0_9__);
        stack0_26__ = System_Collections_Generic_List_CreditsTrigger__GetEnumerator(frame__.stack0_25__);
        local13__ = stack0_26__;
        il2c_try(nest1, Celeste_CS07_Credits__Routine_d__24_MoveNext_ExceptionFilter1__)
        {
            goto IL_0e41;
        IL_0e1c:
            stack0_3__ = &local13__;
            frame__.stack0_40__ = System_Collections_Generic_List_CreditsTrigger__Enumerator_get_Current(stack0_3__);
            frame__.item = frame__.stack0_40__;
            frame__.stack0_40__ = frame__.item;
            frame__.stack0_41__ = frame__.stack0_40__->Event;
            frame__.stack1_26__ = Scan_string1643__;
            stack0_15__ = System_String_op_Equality__System_String_System_String(frame__.stack0_41__, frame__.stack1_26__);
            if (stack0_15__ == false) goto IL_0e41;
            frame__.stack0_40__ = frame__.item;
            stack0_22__ = frame__.stack0_40__->Position;
            val = stack0_22__;
        IL_0e41:
            stack0_3__ = &local13__;
            stack0_15__ = System_Collections_Generic_List_CreditsTrigger__Enumerator_MoveNext(stack0_3__);
            if (stack0_15__ != false) goto IL_0e1c;
            il2c_leave(nest1, 1);
        }
        il2c_finally(nest1)
        {
            stack0_3__ = &local13__;
            System_Collections_Generic_List_CreditsTrigger__Enumerator_Dispose(stack0_3__);
            il2c_endfinally(nest1);
        }
        il2c_leave_to(nest1)
        {
            il2c_leave_bind(nest1, 1, IL_0e5a);
        }
        il2c_end_try(nest1);
    IL_0e5a:
        frame__.stack0_0__ = this__;
        frame__.stack0_5__ = frame__.stack0_0__->__8__1;
        stack1_17__ = val;
        stack2_1__ = 0.0f;
        stack3_2__ = 4.0f;
        memset(&stack2_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
        Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_4__, stack2_1__, stack3_2__);
        stack1_17__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_17__, stack2_4__);
        frame__.stack1_39__ = il2c_get_uninitialized_object(Celeste_NPC);
        Celeste_NPC__ctor__Microsoft_Xna_Framework_Vector2(frame__.stack1_39__, stack1_17__);
        frame__.stack0_5__->oshiro = frame__.stack1_39__;
        frame__.stack0_0__ = this__;
        frame__.stack0_5__ = frame__.stack0_0__->__8__1;
        frame__.stack0_32__ = frame__.stack0_5__->oshiro;
        frame__.stack1_2__ = this__;
        frame__.stack1_1__ = frame__.stack1_2__->__8__1;
        frame__.stack1_39__ = frame__.stack1_1__->oshiro;
        stack2_2__ = 1;
        frame__.stack2_16__ = il2c_get_uninitialized_object(Celeste_OshiroSprite);
        Celeste_OshiroSprite__ctor__System_Int32(frame__.stack2_16__, stack2_2__);
        frame__.stack3_14__ = frame__.stack2_16__;
        frame__.local15__ = (Monocle_Sprite*)frame__.stack3_14__;
        frame__.stack1_39__->Sprite = (Monocle_Sprite*)frame__.stack2_16__;
        frame__.stack1_70__ = frame__.local15__;
        Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_32__, (Monocle_Component*)frame__.stack1_70__);
        frame__.stack0_0__ = this__;
        frame__.stack0_5__ = frame__.stack0_0__->__8__1;
        frame__.stack0_32__ = frame__.stack0_5__->oshiro;
        frame__.stack1_26__ = Scan_string1644__;
        frame__.stack0_32__->MoveAnim = frame__.stack1_26__;
        frame__.stack0_0__ = this__;
        frame__.stack0_5__ = frame__.stack0_0__->__8__1;
        frame__.stack0_32__ = frame__.stack0_5__->oshiro;
        frame__.stack1_26__ = Scan_string1644__;
        frame__.stack0_32__->IdleAnim = frame__.stack1_26__;
        frame__.stack0_0__ = this__;
        frame__.stack0_5__ = frame__.stack0_0__->__8__1;
        frame__.stack0_32__ = frame__.stack0_5__->oshiro;
        frame__.stack0_30__ = frame__.stack0_32__->Sprite;
        frame__.stack1_26__ = Scan_string1644__;
        stack2_2__ = 0;
        stack3_1__ = 0;
        Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_30__, frame__.stack1_26__, (bool)stack2_2__, (bool)stack3_1__);
        frame__.stack0_0__ = this__;
        frame__.stack0_5__ = frame__.stack0_0__->__8__1;
        frame__.stack0_32__ = frame__.stack0_5__->oshiro;
        stack1_6__ = 10.0f;
        frame__.stack0_32__->Maxspeed = stack1_6__;
        frame__.stack0_0__ = this__;
        frame__.stack0_5__ = frame__.stack0_0__->__8__1;
        frame__.stack0_32__ = frame__.stack0_5__->oshiro;
        stack1_0__ = -60;
        Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_32__, stack1_0__);
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_24__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
        frame__.stack1_2__ = this__;
        frame__.stack1_1__ = frame__.stack1_2__->__8__1;
        frame__.stack1_39__ = frame__.stack1_1__->oshiro;
        Monocle_Scene_Add__Monocle_Entity(frame__.stack0_24__, (Monocle_Entity*)frame__.stack1_39__);
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack1_3__ = frame__.local2__;
        frame__.stack2_5__ = this__;
        frame__.stack2_14__ = frame__.stack2_5__->__8__1;
        frame__.stack2_17__ = frame__.stack2_14__->oshiro;
        frame__.stack1_10__ = Celeste_CS07_Credits_DustyRoutine__Monocle_Entity(frame__.stack1_3__, (Monocle_Entity*)frame__.stack2_17__);
        stack2_2__ = 1;
        frame__.stack1_11__ = il2c_get_uninitialized_object(Monocle_Coroutine);
        Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_11__, frame__.stack1_10__, (bool)stack2_2__);
        Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_11__);
        frame__.stack0_0__ = this__;
        stack1_6__ = 4.8f;
        frame__.stack1_71__ = il2c_box(&stack1_6__, System_Single);
        frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_71__;
        frame__.stack0_0__ = this__;
        stack1_0__ = 41;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_0f6a:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_0__ = this__;
        frame__.stack1_2__ = this__;
        frame__.stack1_1__ = frame__.stack1_2__->__8__1;
        frame__.stack1_39__ = frame__.stack1_1__->oshiro;
        stack1_17__ = frame__.stack1_39__->Position;
        stack2_1__ = 116.0f;
        stack3_2__ = 0.0f;
        memset(&stack2_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
        Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_4__, stack2_1__, stack3_2__);
        stack1_17__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_17__, stack2_4__);
        frame__.stack0_0__->_oshiroTarget2_5__6 = stack1_17__;
        frame__.stack0_0__ = this__;
        frame__.stack1_2__ = this__;
        frame__.stack1_1__ = frame__.stack1_2__->__8__1;
        frame__.stack1_39__ = frame__.stack1_1__->oshiro;
        frame__.stack2_5__ = this__;
        stack2_4__ = frame__.stack2_5__->_oshiroTarget2_5__6;
        stack3_1__ = 0;
        stack4_2__ = &local16__;
        memset(stack4_2__, 0x00, sizeof(System_Nullable_Int32_));
        stack4_3__ = local16__;
        stack5_0__ = 0;
        frame__.stack1_10__ = Celeste_NPC_MoveTo__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Nullable_Int32__System_Boolean(frame__.stack1_39__, stack2_4__, (bool)stack3_1__, stack4_3__, (bool)stack5_0__);
        stack2_2__ = 1;
        frame__.stack1_11__ = il2c_get_uninitialized_object(Monocle_Coroutine);
        Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_11__, frame__.stack1_10__, (bool)stack2_2__);
        frame__.stack0_0__->_oshiroRoutine_5__7 = frame__.stack1_11__;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack1_2__ = this__;
        frame__.stack1_11__ = frame__.stack1_2__->_oshiroRoutine_5__7;
        Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_11__);
        frame__.stack0_0__ = this__;
        stack1_6__ = 2.0f;
        frame__.stack1_40__ = il2c_box(&stack1_6__, System_Single);
        frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_40__;
        frame__.stack0_0__ = this__;
        stack1_0__ = 42;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_0ff4:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_2__ = frame__.local2__;
        stack1_0__ = 0;
        frame__.stack0_2__->autoUpdateCamera = (bool)stack1_0__;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_6__ = frame__.stack0_2__->Level;
        stack0_27__ = Celeste_Level_get_Bounds(frame__.stack0_6__);
        bounds = stack0_27__;
        stack0_28__ = &bounds;
        stack0_1__ = Microsoft_Xna_Framework_Rectangle_get_Left(stack0_28__);
        stack1_0__ = 64;
        stack0_1__ = stack0_1__ + stack1_0__;
        stack0_12__ = (float)stack0_1__;
        num = stack0_12__;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_6__ = frame__.stack0_2__->Level;
        stack0_27__ = Celeste_Level_get_Bounds(frame__.stack0_6__);
        bounds = stack0_27__;
        frame__.stack0_0__ = this__;
        stack1_6__ = num;
        stack2_6__ = &bounds;
        stack2_2__ = Microsoft_Xna_Framework_Rectangle_get_Top(stack2_6__);
        stack2_1__ = (float)stack2_2__;
        memset(&stack1_17__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
        Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_17__, stack1_6__, stack2_1__);
        stack2_1__ = 2.0f;
        stack3_4__ = NULL;
        stack4_1__ = 0.0f;
        frame__.stack1_10__ = Celeste_CutsceneEntity_CameraTo__Microsoft_Xna_Framework_Vector2_System_Single_Monocle_Ease_Easer_System_Single(stack1_17__, stack2_1__, (Monocle_Ease_Easer*)stack3_4__, stack4_1__);
        frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_10__);
        frame__.stack0_0__ = this__;
        stack1_0__ = 43;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_105d:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_0__ = this__;
        stack1_6__ = 5.0f;
        frame__.stack1_41__ = il2c_box(&stack1_6__, System_Single);
        frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_41__;
        frame__.stack0_0__ = this__;
        stack1_0__ = 44;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_1083:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_0__ = this__;
        frame__.stack1_2__ = this__;
        frame__.stack1_1__ = frame__.stack1_2__->__8__1;
        frame__.stack1_39__ = frame__.stack1_1__->oshiro;
        stack1_17__ = frame__.stack1_39__->Position;
        stack2_1__ = 280.0f;
        stack3_2__ = -160.0f;
        memset(&stack2_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
        Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_4__, stack2_1__, stack3_2__);
        stack1_17__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_17__, stack2_4__);
        stack2_2__ = 6;
        frame__.stack1_42__ = il2c_get_uninitialized_object(Celeste_BirdNPC);
        Celeste_BirdNPC__ctor__Microsoft_Xna_Framework_Vector2_Celeste_BirdNPC_Modes(frame__.stack1_42__, stack1_17__, (Celeste_BirdNPC_Modes)stack2_2__);
        frame__.stack2_7__ = frame__.stack1_42__;
        stack3_1__ = 10010;
        Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack2_7__, stack3_1__);
        frame__.stack2_7__ = frame__.stack1_42__;
        frame__.stack2_8__ = frame__.stack2_7__->Light;
        stack3_1__ = 0;
        frame__.stack2_8__->Visible = (bool)stack3_1__;
        frame__.stack0_0__->_bird_5__8 = frame__.stack1_42__;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_24__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
        frame__.stack1_2__ = this__;
        frame__.stack1_42__ = frame__.stack1_2__->_bird_5__8;
        Monocle_Scene_Add__Monocle_Entity(frame__.stack0_24__, (Monocle_Entity*)frame__.stack1_42__);
        frame__.stack0_0__ = this__;
        frame__.stack0_29__ = frame__.stack0_0__->_bird_5__8;
        stack1_0__ = -1;
        frame__.stack0_29__->Facing = (Celeste_Facings)stack1_0__;
        frame__.stack0_0__ = this__;
        frame__.stack0_29__ = frame__.stack0_0__->_bird_5__8;
        frame__.stack0_30__ = frame__.stack0_29__->Sprite;
        frame__.stack1_26__ = Scan_string1372__;
        stack2_2__ = 0;
        stack3_1__ = 0;
        Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_30__, frame__.stack1_26__, (bool)stack2_2__, (bool)stack3_1__);
        frame__.stack0_0__ = this__;
        frame__.stack1_2__ = this__;
        frame__.stack1_42__ = frame__.stack1_2__->_bird_5__8;
        stack1_17__ = frame__.stack1_42__->Position;
        frame__.stack0_0__->_from_5__9 = stack1_17__;
        frame__.stack0_0__ = this__;
        frame__.stack1_2__ = this__;
        stack1_17__ = frame__.stack1_2__->_oshiroTarget2_5__6;
        stack2_1__ = 50.0f;
        stack3_2__ = -12.0f;
        memset(&stack2_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
        Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_4__, stack2_1__, stack3_2__);
        stack1_17__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_17__, stack2_4__);
        frame__.stack0_0__->_to2_5__10 = stack1_17__;
        frame__.stack0_0__ = this__;
        stack1_6__ = 0.0f;
        frame__.stack0_0__->_baddyHighJump2_5__5 = stack1_6__;
        goto IL_11fc;
    IL_1146:
        frame__.stack0_0__ = this__;
        frame__.stack0_29__ = frame__.stack0_0__->_bird_5__8;
        frame__.stack1_2__ = this__;
        stack1_17__ = frame__.stack1_2__->_from_5__9;
        frame__.stack2_5__ = this__;
        stack2_4__ = frame__.stack2_5__->_to2_5__10;
        frame__.stack3_7__ = this__;
        stack3_5__ = frame__.stack3_7__->_from_5__9;
        stack2_4__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_4__, stack3_5__);
        frame__.stack3_3__ = *Monocle_Ease_QuadOut_REF__;
        frame__.stack4_8__ = this__;
        stack4_1__ = frame__.stack4_8__->_baddyHighJump2_5__5;
        stack3_2__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_3__, stack4_1__);
        stack2_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_4__, stack3_2__);
        stack1_17__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_17__, stack2_4__);
        frame__.stack0_29__->Position = stack1_17__;
        frame__.stack0_0__ = this__;
        stack0_12__ = frame__.stack0_0__->_baddyHighJump2_5__5;
        stack1_6__ = 0.5f;
        if (!(stack0_12__ > stack1_6__)) goto IL_11c7;
        frame__.stack0_0__ = this__;
        frame__.stack0_29__ = frame__.stack0_0__->_bird_5__8;
        frame__.stack0_30__ = frame__.stack0_29__->Sprite;
        frame__.stack1_26__ = Scan_string1218__;
        stack2_2__ = 0;
        stack3_1__ = 0;
        Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_30__, frame__.stack1_26__, (bool)stack2_2__, (bool)stack3_1__);
        frame__.stack0_0__ = this__;
        frame__.stack0_29__ = frame__.stack0_0__->_bird_5__8;
        stack1_0__ = -1000000;
        Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_29__, stack1_0__);
        frame__.stack0_0__ = this__;
        frame__.stack0_29__ = frame__.stack0_0__->_bird_5__8;
        frame__.stack0_33__ = frame__.stack0_29__->Light;
        stack1_0__ = 1;
        frame__.stack0_33__->Visible = (bool)stack1_0__;
    IL_11c7:
        frame__.stack0_0__ = this__;
        frame__.stack1_2__ = this__;
        stack1_6__ = frame__.stack1_2__->_baddyHighJump2_5__5;
        stack2_1__ = Monocle_Engine_get_DeltaTime();
        stack3_2__ = 0.5f;
        stack2_1__ = stack2_1__ * stack3_2__;
        stack1_6__ = stack1_6__ + stack2_1__;
        frame__.stack0_0__->_baddyHighJump2_5__5 = stack1_6__;
        frame__.stack0_0__ = this__;
        stack1_32__ = NULL;
        frame__.stack0_0__->__2__current = (System_Object*)stack1_32__;
        frame__.stack0_0__ = this__;
        stack1_0__ = 45;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_11f5:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
    IL_11fc:
        frame__.stack0_0__ = this__;
        stack0_12__ = frame__.stack0_0__->_baddyHighJump2_5__5;
        stack1_6__ = 1.0f;
        if (stack0_12__ < stack1_6__) goto IL_1146;
        frame__.stack0_0__ = this__;
        frame__.stack0_29__ = frame__.stack0_0__->_bird_5__8;
        frame__.stack1_2__ = this__;
        stack1_17__ = frame__.stack1_2__->_to2_5__10;
        frame__.stack0_29__->Position = stack1_17__;
        frame__.stack0_0__ = this__;
        frame__.stack0_31__ = frame__.stack0_0__->_oshiroRoutine_5__7;
        Monocle_Component_RemoveSelf((Monocle_Component*)frame__.stack0_31__);
        frame__.stack0_0__ = this__;
        frame__.stack0_5__ = frame__.stack0_0__->__8__1;
        frame__.stack0_32__ = frame__.stack0_5__->oshiro;
        frame__.stack0_30__ = frame__.stack0_32__->Sprite;
        frame__.stack1_26__ = Scan_string1636__;
        stack2_2__ = 0;
        stack3_1__ = 0;
        Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_30__, frame__.stack1_26__, (bool)stack2_2__, (bool)stack3_1__);
        frame__.stack0_0__ = this__;
        frame__.stack0_5__ = frame__.stack0_0__->__8__1;
        frame__.stack0_32__ = frame__.stack0_5__->oshiro;
        frame__.stack0_30__ = frame__.stack0_32__->Sprite;
        frame__.stack1_2__ = this__;
        frame__.stack1_1__ = frame__.stack1_2__->__8__1;
        stack2_9__ = (intptr_t)Celeste_CS07_Credits___c__DisplayClass24_0__Routine_b__0__System_String;
        frame__.stack1_43__ = il2c_new_delegate(System_Action_String_, (System_Object*)frame__.stack1_1__, stack2_9__);
        frame__.stack0_30__->OnFrameChange = frame__.stack1_43__;
        frame__.stack0_0__ = this__;
        frame__.stack0_29__ = frame__.stack0_0__->_bird_5__8;
        frame__.stack0_30__ = frame__.stack0_29__->Sprite;
        frame__.stack1_26__ = Scan_string776__;
        stack2_2__ = 0;
        stack3_1__ = 0;
        Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_30__, frame__.stack1_26__, (bool)stack2_2__, (bool)stack3_1__);
        frame__.stack0_0__ = this__;
        stack1_6__ = 0.5f;
        frame__.stack1_44__ = il2c_box(&stack1_6__, System_Single);
        frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_44__;
        frame__.stack0_0__ = this__;
        stack1_0__ = 46;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_12a0:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_0__ = this__;
        frame__.stack0_29__ = frame__.stack0_0__->_bird_5__8;
        frame__.stack0_30__ = frame__.stack0_29__->Sprite;
        frame__.stack1_26__ = Scan_string1224__;
        stack2_2__ = 0;
        stack3_1__ = 0;
        Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean(frame__.stack0_30__, frame__.stack1_26__, (bool)stack2_2__, (bool)stack3_1__);
        frame__.stack0_0__ = this__;
        stack1_6__ = 0.6f;
        frame__.stack1_45__ = il2c_box(&stack1_6__, System_Single);
        frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_45__;
        frame__.stack0_0__ = this__;
        stack1_0__ = 47;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_12dd:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_0__ = this__;
        frame__.stack0_5__ = frame__.stack0_0__->__8__1;
        frame__.stack0_32__ = frame__.stack0_5__->oshiro;
        stack1_6__ = 40.0f;
        frame__.stack0_32__->Maxspeed = stack1_6__;
        frame__.stack0_0__ = this__;
        frame__.stack0_5__ = frame__.stack0_0__->__8__1;
        frame__.stack0_32__ = frame__.stack0_5__->oshiro;
        frame__.stack1_26__ = Scan_string1637__;
        frame__.stack0_32__->MoveAnim = frame__.stack1_26__;
        frame__.stack0_0__ = this__;
        frame__.stack0_5__ = frame__.stack0_0__->__8__1;
        frame__.stack0_32__ = frame__.stack0_5__->oshiro;
        frame__.stack1_26__ = Scan_string776__;
        frame__.stack0_32__->IdleAnim = frame__.stack1_26__;
        frame__.stack0_0__ = this__;
        frame__.stack1_2__ = this__;
        frame__.stack1_1__ = frame__.stack1_2__->__8__1;
        frame__.stack1_39__ = frame__.stack1_1__->oshiro;
        frame__.stack2_5__ = this__;
        stack2_4__ = frame__.stack2_5__->_oshiroTarget2_5__6;
        stack3_2__ = 14.0f;
        stack4_1__ = 0.0f;
        memset(&stack3_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
        Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_5__, stack3_2__, stack4_1__);
        stack2_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_4__, stack3_5__);
        stack3_1__ = 0;
        stack4_2__ = &local16__;
        memset(stack4_2__, 0x00, sizeof(System_Nullable_Int32_));
        stack4_3__ = local16__;
        stack5_0__ = 0;
        frame__.stack1_10__ = Celeste_NPC_MoveTo__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Nullable_Int32__System_Boolean(frame__.stack1_39__, stack2_4__, (bool)stack3_1__, stack4_3__, (bool)stack5_0__);
        frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_10__);
        frame__.stack0_0__ = this__;
        stack1_0__ = 48;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_136e:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_0__ = this__;
        stack1_6__ = 2.0f;
        frame__.stack1_46__ = il2c_box(&stack1_6__, System_Single);
        frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_46__;
        frame__.stack0_0__ = this__;
        stack1_0__ = 49;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_1394:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack1_2__ = this__;
        frame__.stack1_42__ = frame__.stack1_2__->_bird_5__8;
        frame__.stack1_10__ = Celeste_BirdNPC_StartleAndFlyAway(frame__.stack1_42__);
        stack2_2__ = 1;
        frame__.stack1_11__ = il2c_get_uninitialized_object(Monocle_Coroutine);
        Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_11__, frame__.stack1_10__, (bool)stack2_2__);
        Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_11__);
        frame__.stack0_0__ = this__;
        stack1_6__ = 0.75f;
        frame__.stack1_47__ = il2c_box(&stack1_6__, System_Single);
        frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_47__;
        frame__.stack0_0__ = this__;
        stack1_0__ = 50;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_13d1:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_0__ = this__;
        frame__.stack0_29__ = frame__.stack0_0__->_bird_5__8;
        frame__.stack0_33__ = frame__.stack0_29__->Light;
        stack1_0__ = 0;
        frame__.stack0_33__->Visible = (bool)stack1_0__;
        frame__.stack0_0__ = this__;
        frame__.stack0_29__ = frame__.stack0_0__->_bird_5__8;
        stack1_0__ = 10010;
        Monocle_Entity_set_Depth__System_Int32((Monocle_Entity*)frame__.stack0_29__, stack1_0__);
        frame__.stack0_0__ = this__;
        frame__.stack0_5__ = frame__.stack0_0__->__8__1;
        frame__.stack0_32__ = frame__.stack0_5__->oshiro;
        frame__.stack0_30__ = frame__.stack0_32__->Sprite;
        stack0_19__ = &frame__.stack0_30__->Scale;
        stack1_6__ = -1.0f;
        stack0_19__->X = stack1_6__;
        frame__.stack0_0__ = this__;
        frame__.stack1_3__ = frame__.local2__;
        stack2_1__ = 1.0f;
        frame__.stack1_10__ = Celeste_CS07_Credits_FadeTo__System_Single(frame__.stack1_3__, stack2_1__);
        frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_10__);
        frame__.stack0_0__ = this__;
        stack1_0__ = 51;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_1438:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_0__ = this__;
        stack1_6__ = 1.0f;
        frame__.stack1_48__ = il2c_box(&stack1_6__, System_Single);
        frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_48__;
        frame__.stack0_0__ = this__;
        stack1_0__ = 52;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_145e:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_2__ = frame__.local2__;
        stack1_6__ = 0.6f;
        Celeste_CS07_Credits_SetBgFade__System_Single(frame__.stack0_2__, stack1_6__);
        frame__.stack0_0__ = this__;
        frame__.stack1_3__ = frame__.local2__;
        frame__.stack2_3__ = Scan_string1638__;
        frame__.stack1_10__ = Celeste_CS07_Credits_NextLevel__System_String(frame__.stack1_3__, frame__.stack2_3__);
        frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_10__);
        frame__.stack0_0__ = this__;
        stack1_0__ = 53;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_1490:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_0__ = this__;
        frame__.stack1_3__ = frame__.local2__;
        frame__.stack1_10__ = Celeste_CS07_Credits_SetupLevel(frame__.stack1_3__);
        frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_10__);
        frame__.stack0_0__ = this__;
        stack1_0__ = 54;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_14b2:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_2__ = frame__.local2__;
        stack1_0__ = 0;
        frame__.stack0_2__->badelineAutoFloat = (bool)stack1_0__;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_17__ = frame__.stack0_2__->badeline;
        stack1_6__ = 0.0f;
        frame__.stack0_17__->Floatness = stack1_6__;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_17__ = frame__.stack0_2__->badeline;
        frame__.stack0_18__ = frame__.stack0_17__->Sprite;
        frame__.stack1_26__ = Scan_string776__;
        stack2_2__ = 0;
        stack3_1__ = 0;
        Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_18__, frame__.stack1_26__, (bool)stack2_2__, (bool)stack3_1__);
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_17__ = frame__.stack0_2__->badeline;
        frame__.stack0_18__ = frame__.stack0_17__->Sprite;
        stack0_19__ = &frame__.stack0_18__->Scale;
        stack1_6__ = 1.0f;
        stack0_19__->X = stack1_6__;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_24__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
        frame__.stack0_34__ = Monocle_Scene_get_Tracker(frame__.stack0_24__);
        frame__.stack0_35__ = Monocle_Tracker_GetEntities_CreditsTrigger_(frame__.stack0_34__);
        stack0_36__ = System_Collections_Generic_List_Entity__GetEnumerator(frame__.stack0_35__);
        local17__ = stack0_36__;
        il2c_try(nest1, Celeste_CS07_Credits__Routine_d__24_MoveNext_ExceptionFilter2__)
        {
            goto IL_1561;
        IL_151a:
            stack0_4__ = &local17__;
            frame__.stack0_39__ = System_Collections_Generic_List_Entity__Enumerator_get_Current(stack0_4__);
            frame__.stack0_40__ = il2c_castclass(frame__.stack0_39__, Celeste_CreditsTrigger);
            frame__.entity3 = frame__.stack0_40__;
            frame__.stack0_40__ = frame__.entity3;
            frame__.stack0_41__ = frame__.stack0_40__->Event;
            frame__.stack1_26__ = Scan_string1642__;
            stack0_15__ = System_String_op_Equality__System_String_System_String(frame__.stack0_41__, frame__.stack1_26__);
            if (stack0_15__ == false) goto IL_1561;
            frame__.stack0_2__ = frame__.local2__;
            frame__.stack0_17__ = frame__.stack0_2__->badeline;
            frame__.stack1_68__ = frame__.entity3;
            stack1_17__ = frame__.stack1_68__->Position;
            stack2_1__ = 8.0f;
            stack3_2__ = 16.0f;
            memset(&stack2_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
            Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_4__, stack2_1__, stack3_2__);
            stack1_17__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_17__, stack2_4__);
            frame__.stack0_17__->Position = stack1_17__;
        IL_1561:
            stack0_4__ = &local17__;
            stack0_15__ = System_Collections_Generic_List_Entity__Enumerator_MoveNext(stack0_4__);
            if (stack0_15__ != false) goto IL_151a;
            il2c_leave(nest1, 2);
        }
        il2c_finally(nest1)
        {
            stack0_4__ = &local17__;
            System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_4__);
            il2c_endfinally(nest1);
        }
        il2c_leave_to(nest1)
        {
            il2c_leave_bind(nest1, 2, IL_157a);
        }
        il2c_end_try(nest1);
    IL_157a:
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack1_3__ = frame__.local2__;
        stack2_1__ = 0.0f;
        frame__.stack1_10__ = Celeste_CS07_Credits_FadeTo__System_Single(frame__.stack1_3__, stack2_1__);
        stack2_2__ = 1;
        frame__.stack1_11__ = il2c_get_uninitialized_object(Monocle_Coroutine);
        Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_11__, frame__.stack1_10__, (bool)stack2_2__);
        Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_11__);
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack1_3__ = frame__.local2__;
        frame__.stack1_10__ = Celeste_CS07_Credits_WaitForPlayer(frame__.stack1_3__);
        stack2_2__ = 1;
        frame__.stack1_11__ = il2c_get_uninitialized_object(Monocle_Coroutine);
        Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_11__, frame__.stack1_10__, (bool)stack2_2__);
        Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_11__);
        goto IL_15c2;
    IL_15a5:
        frame__.stack0_0__ = this__;
        stack1_32__ = NULL;
        frame__.stack0_0__->__2__current = (System_Object*)stack1_32__;
        frame__.stack0_0__ = this__;
        stack1_0__ = 55;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_15bb:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
    IL_15c2:
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_20__ = frame__.stack0_2__->player;
        stack0_12__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_20__);
        frame__.stack1_3__ = frame__.local2__;
        frame__.stack1_20__ = frame__.stack1_3__->badeline;
        stack1_6__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack1_20__);
        stack2_1__ = 16.0f;
        stack1_6__ = stack1_6__ - stack2_1__;
        if (stack0_12__ > stack1_6__) goto IL_15a5;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_17__ = frame__.stack0_2__->badeline;
        frame__.stack0_18__ = frame__.stack0_17__->Sprite;
        stack0_19__ = &frame__.stack0_18__->Scale;
        stack1_6__ = -1.0f;
        stack0_19__->X = stack1_6__;
        frame__.stack0_0__ = this__;
        stack1_6__ = 0.1f;
        frame__.stack1_49__ = il2c_box(&stack1_6__, System_Single);
        frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_49__;
        frame__.stack0_0__ = this__;
        stack1_0__ = 56;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_1619:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_2__ = frame__.local2__;
        stack1_0__ = 1;
        frame__.stack0_2__->badelineAutoWalk = (bool)stack1_0__;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack1_3__ = frame__.local2__;
        frame__.stack1_20__ = frame__.stack1_3__->badeline;
        stack1_17__ = frame__.stack1_20__->Position;
        frame__.stack0_2__->badelineWalkApproachFrom = stack1_17__;
        frame__.stack0_2__ = frame__.local2__;
        stack1_6__ = 0.0f;
        frame__.stack0_2__->badelineWalkApproach = stack1_6__;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_17__ = frame__.stack0_2__->badeline;
        frame__.stack0_18__ = frame__.stack0_17__->Sprite;
        frame__.stack1_26__ = Scan_string1180__;
        stack2_2__ = 0;
        stack3_1__ = 0;
        Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_18__, frame__.stack1_26__, (bool)stack2_2__, (bool)stack3_1__);
        goto IL_169a;
    IL_165c:
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack1_3__ = frame__.local2__;
        stack1_6__ = frame__.stack1_3__->badelineWalkApproach;
        stack2_1__ = 1.0f;
        stack3_2__ = Monocle_Engine_get_DeltaTime();
        stack4_1__ = 4.0f;
        stack3_2__ = stack3_2__ * stack4_1__;
        stack1_6__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_6__, stack2_1__, stack3_2__);
        frame__.stack0_2__->badelineWalkApproach = stack1_6__;
        frame__.stack0_0__ = this__;
        stack1_32__ = NULL;
        frame__.stack0_0__->__2__current = (System_Object*)stack1_32__;
        frame__.stack0_0__ = this__;
        stack1_0__ = 57;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_1693:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
    IL_169a:
        frame__.stack0_2__ = frame__.local2__;
        stack0_12__ = frame__.stack0_2__->badelineWalkApproach;
        stack1_6__ = 1.0f;
        if (stack0_12__ != stack1_6__) goto IL_165c;
        goto IL_16c6;
    IL_16a9:
        frame__.stack0_0__ = this__;
        stack1_32__ = NULL;
        frame__.stack0_0__->__2__current = (System_Object*)stack1_32__;
        frame__.stack0_0__ = this__;
        stack1_0__ = 58;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_16bf:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
    IL_16c6:
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_20__ = frame__.stack0_2__->player;
        stack0_12__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_20__);
        frame__.stack1_3__ = frame__.local2__;
        frame__.stack1_50__ = frame__.stack1_3__->Level;
        stack1_51__ = Celeste_Level_get_Bounds(frame__.stack1_50__);
        stack1_0__ = stack1_51__.X;
        stack2_2__ = 160;
        stack1_0__ = stack1_0__ + stack2_2__;
        stack1_6__ = (float)stack1_0__;
        if (stack0_12__ > stack1_6__) goto IL_16a9;
        frame__.stack0_0__ = this__;
        frame__.stack1_3__ = frame__.local2__;
        stack2_1__ = 1.0f;
        frame__.stack1_10__ = Celeste_CS07_Credits_FadeTo__System_Single(frame__.stack1_3__, stack2_1__);
        frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_10__);
        frame__.stack0_0__ = this__;
        stack1_0__ = 59;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_170a:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_0__ = this__;
        stack1_6__ = 1.0f;
        frame__.stack1_52__ = il2c_box(&stack1_6__, System_Single);
        frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_52__;
        frame__.stack0_0__ = this__;
        stack1_0__ = 60;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_1730:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_2__ = frame__.local2__;
        stack1_6__ = 0.7f;
        Celeste_CS07_Credits_SetBgFade__System_Single(frame__.stack0_2__, stack1_6__);
        frame__.stack0_0__ = this__;
        frame__.stack1_3__ = frame__.local2__;
        frame__.stack2_3__ = Scan_string1639__;
        frame__.stack1_10__ = Celeste_CS07_Credits_NextLevel__System_String(frame__.stack1_3__, frame__.stack2_3__);
        frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_10__);
        frame__.stack0_0__ = this__;
        stack1_0__ = 61;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_1762:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_0__ = this__;
        frame__.stack1_3__ = frame__.local2__;
        frame__.stack1_10__ = Celeste_CS07_Credits_SetupLevel(frame__.stack1_3__);
        frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_10__);
        frame__.stack0_0__ = this__;
        stack1_0__ = 62;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_1784:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_20__ = frame__.stack0_2__->player;
        stack1_17__ = Microsoft_Xna_Framework_Vector2_get_Zero();
        frame__.stack0_20__->Speed = stack1_17__;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_20__ = frame__.stack0_2__->player;
        stack1_0__ = -1;
        frame__.stack0_20__->Facing = (Celeste_Facings)stack1_0__;
        frame__.stack0_2__ = frame__.local2__;
        stack1_0__ = 0;
        frame__.stack0_2__->autoWalk = (bool)stack1_0__;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_17__ = frame__.stack0_2__->badeline;
        frame__.stack0_18__ = frame__.stack0_17__->Sprite;
        frame__.stack1_26__ = Scan_string776__;
        stack2_2__ = 0;
        stack3_1__ = 0;
        Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_18__, frame__.stack1_26__, (bool)stack2_2__, (bool)stack3_1__);
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_17__ = frame__.stack0_2__->badeline;
        stack1_6__ = 0.0f;
        frame__.stack0_17__->Floatness = stack1_6__;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_17__ = frame__.stack0_2__->badeline;
        frame__.stack1_3__ = frame__.local2__;
        frame__.stack1_37__ = frame__.stack1_3__->player;
        stack1_6__ = Monocle_Entity_get_Y((Monocle_Entity*)frame__.stack1_37__);
        Monocle_Entity_set_Y__System_Single((Monocle_Entity*)frame__.stack0_17__, stack1_6__);
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_17__ = frame__.stack0_2__->badeline;
        frame__.stack0_18__ = frame__.stack0_17__->Sprite;
        stack0_19__ = &frame__.stack0_18__->Scale;
        stack1_6__ = 1.0f;
        stack0_19__->X = stack1_6__;
        frame__.stack0_2__ = frame__.local2__;
        stack1_0__ = 0;
        frame__.stack0_2__->badelineAutoFloat = (bool)stack1_0__;
        frame__.stack0_2__ = frame__.local2__;
        stack1_0__ = 0;
        frame__.stack0_2__->autoUpdateCamera = (bool)stack1_0__;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_6__ = frame__.stack0_2__->Level;
        frame__.stack0_21__ = frame__.stack0_6__->Camera;
        frame__.stack1_24__ = frame__.stack0_21__;
        stack1_6__ = Monocle_Camera_get_X(frame__.stack1_24__);
        stack2_1__ = 100.0f;
        stack1_6__ = stack1_6__ + stack2_1__;
        Monocle_Camera_set_X__System_Single(frame__.stack0_21__, stack1_6__);
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_6__ = frame__.stack0_2__->Level;
        frame__.stack0_21__ = frame__.stack0_6__->Camera;
        stack0_22__ = Monocle_Camera_get_Position(frame__.stack0_21__);
        stack1_6__ = -200.0f;
        stack2_1__ = 0.0f;
        memset(&stack1_17__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
        Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_17__, stack1_6__, stack2_1__);
        stack0_22__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_22__, stack1_17__);
        target3 = stack0_22__;
        frame__.stack0_2__ = frame__.local2__;
        stack1_17__ = target3;
        stack2_1__ = 14.0f;
        frame__.stack3_3__ = *Monocle_Ease_Linear_REF__;
        stack4_1__ = 0.0f;
        frame__.stack1_10__ = Celeste_CutsceneEntity_CameraTo__Microsoft_Xna_Framework_Vector2_System_Single_Monocle_Ease_Easer_System_Single(stack1_17__, stack2_1__, frame__.stack3_3__, stack4_1__);
        stack2_2__ = 1;
        frame__.stack1_11__ = il2c_get_uninitialized_object(Monocle_Coroutine);
        Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_11__, frame__.stack1_10__, (bool)stack2_2__);
        Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_11__);
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack1_3__ = frame__.local2__;
        stack2_1__ = 0.0f;
        frame__.stack1_10__ = Celeste_CS07_Credits_FadeTo__System_Single(frame__.stack1_3__, stack2_1__);
        stack2_2__ = 1;
        frame__.stack1_11__ = il2c_get_uninitialized_object(Monocle_Coroutine);
        Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_11__, frame__.stack1_10__, (bool)stack2_2__);
        Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_11__);
        frame__.stack0_0__ = this__;
        stack1_6__ = 1.5f;
        frame__.stack1_53__ = il2c_box(&stack1_6__, System_Single);
        frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_53__;
        frame__.stack0_0__ = this__;
        stack1_0__ = 63;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_18ad:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_17__ = frame__.stack0_2__->badeline;
        frame__.stack0_18__ = frame__.stack0_17__->Sprite;
        stack0_19__ = &frame__.stack0_18__->Scale;
        stack1_6__ = -1.0f;
        stack0_19__->X = stack1_6__;
        frame__.stack0_0__ = this__;
        stack1_6__ = 0.5f;
        frame__.stack1_54__ = il2c_box(&stack1_6__, System_Single);
        frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_54__;
        frame__.stack0_0__ = this__;
        stack1_0__ = 64;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_18ed:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack1_3__ = frame__.local2__;
        frame__.stack1_20__ = frame__.stack1_3__->badeline;
        frame__.stack2_10__ = frame__.local2__;
        frame__.stack2_11__ = frame__.stack2_10__->badeline;
        stack2_4__ = frame__.stack2_11__->Position;
        stack3_2__ = 16.0f;
        stack4_1__ = -12.0f;
        memset(&stack3_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
        Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_5__, stack3_2__, stack4_1__);
        stack2_4__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_4__, stack3_5__);
        stack3_1__ = -1;
        memset(&stack3_6__, 0x00, sizeof(System_Nullable_Int32_));
        System_Nullable_Int32___ctor__System_Int32(&stack3_6__, stack3_1__);
        stack4_0__ = 0;
        stack5_0__ = 0;
        stack6_0__ = 0;
        frame__.stack1_10__ = Celeste_BadelineDummy_FloatTo__Microsoft_Xna_Framework_Vector2_System_Nullable_Int32__System_Boolean_System_Boolean_System_Boolean(frame__.stack1_20__, stack2_4__, stack3_6__, (bool)stack4_0__, (bool)stack5_0__, (bool)stack6_0__);
        stack2_2__ = 1;
        frame__.stack1_11__ = il2c_get_uninitialized_object(Monocle_Coroutine);
        Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_11__, frame__.stack1_10__, (bool)stack2_2__);
        Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_11__);
        frame__.stack0_0__ = this__;
        stack1_6__ = 0.5f;
        frame__.stack1_55__ = il2c_box(&stack1_6__, System_Single);
        frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_55__;
        frame__.stack0_0__ = this__;
        stack1_0__ = 65;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_1952:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_20__ = frame__.stack0_2__->player;
        stack1_0__ = 1;
        frame__.stack0_20__->Facing = (Celeste_Facings)stack1_0__;
        frame__.stack0_0__ = this__;
        stack1_6__ = 1.5f;
        frame__.stack1_56__ = il2c_box(&stack1_6__, System_Single);
        frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_56__;
        frame__.stack0_0__ = this__;
        stack1_0__ = 66;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_1984:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_0__ = this__;
        frame__.stack1_3__ = frame__.local2__;
        frame__.stack1_20__ = frame__.stack1_3__->badeline;
        stack1_17__ = frame__.stack1_20__->Position;
        frame__.stack0_0__->_oshiroTarget2_5__6 = stack1_17__;
        frame__.stack0_0__ = this__;
        frame__.stack1_3__ = frame__.local2__;
        frame__.stack1_37__ = frame__.stack1_3__->player;
        stack1_17__ = Monocle_Entity_get_Center((Monocle_Entity*)frame__.stack1_37__);
        frame__.stack0_0__->_to2_5__10 = stack1_17__;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack1_3__ = frame__.local2__;
        frame__.stack2_5__ = this__;
        stack2_4__ = frame__.stack2_5__->_oshiroTarget2_5__6;
        frame__.stack3_7__ = this__;
        stack3_5__ = frame__.stack3_7__->_to2_5__10;
        frame__.stack4_4__ = frame__.local2__;
        frame__.stack4_5__ = frame__.stack4_4__->badeline;
        frame__.stack1_10__ = Celeste_CS07_Credits_BadelineAround__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Celeste_BadelineDummy(frame__.stack1_3__, stack2_4__, stack3_5__, frame__.stack4_5__);
        stack2_2__ = 1;
        frame__.stack1_11__ = il2c_get_uninitialized_object(Monocle_Coroutine);
        Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_11__, frame__.stack1_10__, (bool)stack2_2__);
        Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_11__);
        frame__.stack0_0__ = this__;
        stack1_6__ = 0.5f;
        frame__.stack1_57__ = il2c_box(&stack1_6__, System_Single);
        frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_57__;
        frame__.stack0_0__ = this__;
        stack1_0__ = 67;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_19f0:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack1_3__ = frame__.local2__;
        frame__.stack2_5__ = this__;
        stack2_4__ = frame__.stack2_5__->_oshiroTarget2_5__6;
        frame__.stack3_7__ = this__;
        stack3_5__ = frame__.stack3_7__->_to2_5__10;
        stack4_6__ = NULL;
        frame__.stack1_10__ = Celeste_CS07_Credits_BadelineAround__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Celeste_BadelineDummy(frame__.stack1_3__, stack2_4__, stack3_5__, (Celeste_BadelineDummy*)stack4_6__);
        stack2_2__ = 1;
        frame__.stack1_11__ = il2c_get_uninitialized_object(Monocle_Coroutine);
        Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_11__, frame__.stack1_10__, (bool)stack2_2__);
        Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_11__);
        frame__.stack0_0__ = this__;
        stack1_6__ = 0.5f;
        frame__.stack1_58__ = il2c_box(&stack1_6__, System_Single);
        frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_58__;
        frame__.stack0_0__ = this__;
        stack1_0__ = 68;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_1a35:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack1_3__ = frame__.local2__;
        frame__.stack2_5__ = this__;
        stack2_4__ = frame__.stack2_5__->_oshiroTarget2_5__6;
        frame__.stack3_7__ = this__;
        stack3_5__ = frame__.stack3_7__->_to2_5__10;
        stack4_6__ = NULL;
        frame__.stack1_10__ = Celeste_CS07_Credits_BadelineAround__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Celeste_BadelineDummy(frame__.stack1_3__, stack2_4__, stack3_5__, (Celeste_BadelineDummy*)stack4_6__);
        stack2_2__ = 1;
        frame__.stack1_11__ = il2c_get_uninitialized_object(Monocle_Coroutine);
        Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_11__, frame__.stack1_10__, (bool)stack2_2__);
        Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_11__);
        frame__.stack0_0__ = this__;
        stack1_6__ = 3.0f;
        frame__.stack1_59__ = il2c_box(&stack1_6__, System_Single);
        frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_59__;
        frame__.stack0_0__ = this__;
        stack1_0__ = 69;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_1a7a:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_17__ = frame__.stack0_2__->badeline;
        frame__.stack0_18__ = frame__.stack0_17__->Sprite;
        frame__.stack1_26__ = Scan_string1153__;
        stack2_2__ = 0;
        stack3_1__ = 0;
        Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_18__, frame__.stack1_26__, (bool)stack2_2__, (bool)stack3_1__);
        frame__.stack0_0__ = this__;
        stack1_6__ = 0.5f;
        frame__.stack1_60__ = il2c_box(&stack1_6__, System_Single);
        frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_60__;
        frame__.stack0_0__ = this__;
        stack1_0__ = 70;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_1ab7:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_20__ = frame__.stack0_2__->player;
        stack1_0__ = -1;
        frame__.stack0_20__->Facing = (Celeste_Facings)stack1_0__;
        frame__.stack0_0__ = this__;
        stack1_6__ = 0.5f;
        frame__.stack1_61__ = il2c_box(&stack1_6__, System_Single);
        frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_61__;
        frame__.stack0_0__ = this__;
        stack1_0__ = 71;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_1ae9:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_20__ = frame__.stack0_2__->player;
        stack1_0__ = 0;
        frame__.stack0_20__->DummyAutoAnimate = (bool)stack1_0__;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_20__ = frame__.stack0_2__->player;
        frame__.stack0_18__ = frame__.stack0_20__->Sprite;
        frame__.stack1_26__ = Scan_string1633__;
        stack2_2__ = 0;
        stack3_1__ = 0;
        Monocle_Sprite_Play__System_String_System_Boolean_System_Boolean((Monocle_Sprite*)frame__.stack0_18__, frame__.stack1_26__, (bool)stack2_2__, (bool)stack3_1__);
        frame__.stack0_0__ = this__;
        stack1_6__ = 3.0f;
        frame__.stack1_62__ = il2c_box(&stack1_6__, System_Single);
        frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_62__;
        frame__.stack0_0__ = this__;
        stack1_0__ = 72;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_1b32:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_0__ = this__;
        frame__.stack1_3__ = frame__.local2__;
        stack2_1__ = 1.0f;
        frame__.stack1_10__ = Celeste_CS07_Credits_FadeTo__System_Single(frame__.stack1_3__, stack2_1__);
        frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_10__);
        frame__.stack0_0__ = this__;
        stack1_0__ = 73;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_1b59:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_0__ = this__;
        stack1_6__ = 1.0f;
        frame__.stack1_63__ = il2c_box(&stack1_6__, System_Single);
        frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_63__;
        frame__.stack0_0__ = this__;
        stack1_0__ = 74;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_1b7f:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_2__ = frame__.local2__;
        stack1_6__ = 0.8f;
        Celeste_CS07_Credits_SetBgFade__System_Single(frame__.stack0_2__, stack1_6__);
        frame__.stack0_0__ = this__;
        frame__.stack1_3__ = frame__.local2__;
        frame__.stack2_3__ = Scan_string1640__;
        frame__.stack1_10__ = Celeste_CS07_Credits_NextLevel__System_String(frame__.stack1_3__, frame__.stack2_3__);
        frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_10__);
        frame__.stack0_0__ = this__;
        stack1_0__ = 75;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_1bb1:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_0__ = this__;
        frame__.stack1_3__ = frame__.local2__;
        frame__.stack1_10__ = Celeste_CS07_Credits_SetupLevel(frame__.stack1_3__);
        frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_10__);
        frame__.stack0_0__ = this__;
        stack1_0__ = 76;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_1bd3:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_24__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_2__);
        frame__.stack0_9__ = Monocle_Scene_get_Entities(frame__.stack0_24__);
        frame__.stack0_29__ = Monocle_EntityList_FindFirst_BirdNPC_(frame__.stack0_9__);
        frame__.birdNPC = frame__.stack0_29__;
        frame__.stack0_29__ = frame__.birdNPC;
        if (frame__.stack0_29__ == NULL) goto IL_1bf8;
        frame__.stack0_29__ = frame__.birdNPC;
        stack1_0__ = 1;
        frame__.stack0_29__->Facing = (Celeste_Facings)stack1_0__;
    IL_1bf8:
        frame__.stack0_2__ = frame__.local2__;
        stack1_6__ = 1.0f;
        frame__.stack0_2__->badelineWalkApproach = stack1_6__;
        frame__.stack0_2__ = frame__.local2__;
        stack1_0__ = 0;
        frame__.stack0_2__->badelineAutoFloat = (bool)stack1_0__;
        frame__.stack0_2__ = frame__.local2__;
        stack1_0__ = 1;
        frame__.stack0_2__->badelineAutoWalk = (bool)stack1_0__;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_17__ = frame__.stack0_2__->badeline;
        stack1_6__ = 0.0f;
        frame__.stack0_17__->Floatness = stack1_6__;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack1_3__ = frame__.local2__;
        stack2_1__ = 0.0f;
        frame__.stack1_10__ = Celeste_CS07_Credits_FadeTo__System_Single(frame__.stack1_3__, stack2_1__);
        stack2_2__ = 1;
        frame__.stack1_11__ = il2c_get_uninitialized_object(Monocle_Coroutine);
        Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_11__, frame__.stack1_10__, (bool)stack2_2__);
        Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_11__);
        frame__.stack0_0__ = this__;
        frame__.stack1_3__ = frame__.local2__;
        frame__.stack1_10__ = Celeste_CS07_Credits_WaitForPlayer(frame__.stack1_3__);
        frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_10__);
        frame__.stack0_0__ = this__;
        stack1_0__ = 77;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_1c53:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_0__ = this__;
        frame__.stack1_3__ = frame__.local2__;
        stack2_1__ = 1.0f;
        frame__.stack1_10__ = Celeste_CS07_Credits_FadeTo__System_Single(frame__.stack1_3__, stack2_1__);
        frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_10__);
        frame__.stack0_0__ = this__;
        stack1_0__ = 78;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_1c7a:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_0__ = this__;
        stack1_6__ = 1.0f;
        frame__.stack1_64__ = il2c_box(&stack1_6__, System_Single);
        frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_64__;
        frame__.stack0_0__ = this__;
        stack1_0__ = 79;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_1ca0:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_2__ = frame__.local2__;
        stack1_6__ = 0.0f;
        Celeste_CS07_Credits_SetBgFade__System_Single(frame__.stack0_2__, stack1_6__);
        frame__.stack0_0__ = this__;
        frame__.stack1_3__ = frame__.local2__;
        frame__.stack2_3__ = Scan_string1641__;
        frame__.stack1_10__ = Celeste_CS07_Credits_NextLevel__System_String(frame__.stack1_3__, frame__.stack2_3__);
        frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_10__);
        frame__.stack0_0__ = this__;
        stack1_0__ = 80;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_1cd2:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_0__ = this__;
        frame__.stack1_3__ = frame__.local2__;
        frame__.stack1_10__ = Celeste_CS07_Credits_SetupLevel(frame__.stack1_3__);
        frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_10__);
        frame__.stack0_0__ = this__;
        stack1_0__ = 81;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_1cf4:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_2__ = frame__.local2__;
        stack1_6__ = 1.0f;
        frame__.stack0_2__->badelineWalkApproach = stack1_6__;
        frame__.stack0_2__ = frame__.local2__;
        stack1_0__ = 0;
        frame__.stack0_2__->badelineAutoFloat = (bool)stack1_0__;
        frame__.stack0_2__ = frame__.local2__;
        stack1_0__ = 1;
        frame__.stack0_2__->badelineAutoWalk = (bool)stack1_0__;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_17__ = frame__.stack0_2__->badeline;
        stack1_6__ = 0.0f;
        frame__.stack0_17__->Floatness = stack1_6__;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack1_3__ = frame__.local2__;
        stack2_1__ = 0.0f;
        frame__.stack1_10__ = Celeste_CS07_Credits_FadeTo__System_Single(frame__.stack1_3__, stack2_1__);
        stack2_2__ = 1;
        frame__.stack1_11__ = il2c_get_uninitialized_object(Monocle_Coroutine);
        Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_11__, frame__.stack1_10__, (bool)stack2_2__);
        Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_11__);
        frame__.stack0_0__ = this__;
        frame__.stack1_3__ = frame__.local2__;
        frame__.stack1_10__ = Celeste_CS07_Credits_WaitForPlayer(frame__.stack1_3__);
        frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_10__);
        frame__.stack0_0__ = this__;
        stack1_0__ = 82;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_1d56:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        frame__.stack0_0__ = this__;
        frame__.stack1_3__ = frame__.local2__;
        stack2_1__ = 1.0f;
        frame__.stack1_10__ = Celeste_CS07_Credits_FadeTo__System_Single(frame__.stack1_3__, stack2_1__);
        frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_10__);
        frame__.stack0_0__ = this__;
        stack1_0__ = 83;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_1d7d:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
        goto IL_1da3;
    IL_1d86:
        frame__.stack0_0__ = this__;
        stack1_32__ = NULL;
        frame__.stack0_0__->__2__current = (System_Object*)stack1_32__;
        frame__.stack0_0__ = this__;
        stack1_0__ = 84;
        frame__.stack0_0__->__1__state = stack1_0__;
        stack0_1__ = 1;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    IL_1d9c:
        frame__.stack0_0__ = this__;
        stack1_0__ = -1;
        frame__.stack0_0__->__1__state = stack1_0__;
    IL_1da3:
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_16__ = frame__.stack0_2__->credits;
        stack0_12__ = frame__.stack0_16__->BottomTimer;
        stack1_6__ = 2.0f;
        if (stack0_12__ < stack1_6__) goto IL_1d86;
        frame__.stack0_2__ = frame__.local2__;
        stack0_15__ = frame__.stack0_2__->gotoEpilogue;
        if (stack0_15__ != false) goto IL_1e28;
        frame__.stack0_2__ = frame__.local2__;
        stack1_6__ = 0.45f;
        frame__.stack1_65__ = il2c_get_uninitialized_object(Celeste_HiresSnow);
        Celeste_HiresSnow__ctor__System_Single(frame__.stack1_65__, stack1_6__);
        frame__.stack0_2__->snow = frame__.stack1_65__;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_37__ = frame__.stack0_2__->snow;
        stack1_6__ = 0.0f;
        frame__.stack0_37__->Alpha = stack1_6__;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_37__ = frame__.stack0_2__->snow;
        frame__.stack1_3__ = frame__.local2__;
        frame__.stack1_50__ = frame__.stack1_3__->Level;
        stack2_2__ = 0;
        frame__.stack3_7__ = this__;
        frame__.stack3_8__ = frame__.stack3_7__->__8__1;
        stack4_7__ = (intptr_t)Celeste_CS07_Credits___c__DisplayClass24_0__Routine_b__1;
        frame__.stack3_9__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack3_8__, stack4_7__);
        frame__.stack1_66__ = il2c_get_uninitialized_object(Celeste_FadeWipe);
        Celeste_FadeWipe__ctor__Monocle_Scene_System_Boolean_System_Action(frame__.stack1_66__, (Monocle_Scene*)frame__.stack1_50__, (bool)stack2_2__, frame__.stack3_9__);
        frame__.stack0_37__->AttachAlphaTo = (Celeste_ScreenWipe*)frame__.stack1_66__;
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_6__ = frame__.stack0_2__->Level;
        frame__.stack1_3__ = frame__.local2__;
        frame__.stack1_50__ = frame__.stack1_3__->Level;
        frame__.stack2_10__ = frame__.local2__;
        frame__.stack2_12__ = frame__.stack2_10__->snow;
        frame__.stack3_10__ = frame__.stack2_12__;
        frame__.local19__ = frame__.stack3_10__;
        frame__.stack1_50__->HiresSnow = frame__.stack2_12__;
        frame__.stack1_65__ = frame__.local19__;
        Monocle_Scene_Add__Monocle_Renderer((Monocle_Scene*)frame__.stack0_6__, (Monocle_Renderer*)frame__.stack1_65__);
        goto IL_1e46;
    IL_1e28:
        frame__.stack0_2__ = frame__.local2__;
        frame__.stack0_6__ = frame__.stack0_2__->Level;
        stack1_0__ = 0;
        frame__.stack2_5__ = this__;
        frame__.stack2_14__ = frame__.stack2_5__->__8__1;
        stack3_13__ = (intptr_t)Celeste_CS07_Credits___c__DisplayClass24_0__Routine_b__2;
        frame__.stack2_15__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack2_14__, stack3_13__);
        frame__.stack0_42__ = il2c_get_uninitialized_object(Celeste_FadeWipe);
        Celeste_FadeWipe__ctor__Monocle_Scene_System_Boolean_System_Action(frame__.stack0_42__, (Monocle_Scene*)frame__.stack0_6__, (bool)stack1_0__, frame__.stack2_15__);
    IL_1e46:
        stack0_1__ = 0;
        local0__ = (bool)stack0_1__;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        frame__.stack0_0__ = this__;
        Celeste_CS07_Credits__Routine_d__24_System_IDisposable_Dispose(frame__.stack0_0__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_1e51);
        il2c_leave_bind(nest0, 1, IL_0e5a);
        il2c_leave_bind(nest0, 2, IL_157a);
    }
    il2c_end_try(nest0);
IL_1e51:
    stack0_15__ = local0__;
    il2c_return_unlink_with_value(&frame__, stack0_15__);
}

///////////////////////////////////////
// [3] Celeste.CS07_Credits.<Routine>d__24.<>m__Finally1()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Credits__Routine_d__24___m__Finally1_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS07_Credits__Routine_d__24* stack0_0__;
} Celeste_CS07_Credits__Routine_d__24___m__Finally1_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS07_Credits__Routine_d__24___m__Finally1(Celeste_CS07_Credits__Routine_d__24* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Entity__Enumerator* stack0_1__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Credits__Routine_d__24___m__Finally1_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->__7__wrap10;
    System_Collections_Generic_List_Entity__Enumerator_Dispose(stack0_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS07_Credits.<Routine>d__24.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Credits__Routine_d__24_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS07_Credits__Routine_d__24* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS07_Credits__Routine_d__24_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS07_Credits__Routine_d__24_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS07_Credits__Routine_d__24* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Credits__Routine_d__24_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS07_Credits.<Routine>d__24.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Credits__Routine_d__24_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS07_Credits__Routine_d__24_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS07_Credits__Routine_d__24_System_Collections_IEnumerator_Reset(Celeste_CS07_Credits__Routine_d__24* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Credits__Routine_d__24_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS07_Credits.<Routine>d__24.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Credits__Routine_d__24_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS07_Credits__Routine_d__24* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS07_Credits__Routine_d__24_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS07_Credits__Routine_d__24_System_Collections_IEnumerator_get_Current(Celeste_CS07_Credits__Routine_d__24* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Credits__Routine_d__24_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS07_Credits__Routine_d__24_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS07_Credits__Routine_d__24, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS07_Credits__Routine_d__24_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS07_Credits__Routine_d__24_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS07_Credits__Routine_d__24, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS07_Credits__Routine_d__24_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS07_Credits__Routine_d__24_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS07_Credits__Routine_d__24_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS07_Credits__Routine_d__24_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS07_Credits__Routine_d__24, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS07_Credits__Routine_d__24_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS07_Credits__Routine_d__24, "Celeste.CS07_Credits+<Routine>d__24", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS07_Credits__Routine_d__24), System_Object, 11, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS07_Credits__Routine_d__24, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS07_Credits__Routine_d__24, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS07_Credits__Routine_d__24, __8__1)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS07_Credits__Routine_d__24, _petals_5__2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS07_Credits__Routine_d__24, _other_5__3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CS07_Credits__Routine_d__24, Microsoft_Xna_Framework_Vector2, _oshiroTarget2_5__6)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS07_Credits__Routine_d__24, _oshiroRoutine_5__7)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS07_Credits__Routine_d__24, _bird_5__8)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CS07_Credits__Routine_d__24, Microsoft_Xna_Framework_Vector2, _from_5__9)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CS07_Credits__Routine_d__24, Microsoft_Xna_Framework_Vector2, _to2_5__10)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CS07_Credits__Routine_d__24, System_Collections_Generic_List_Entity__Enumerator, __7__wrap10)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS07_Credits__Routine_d__24, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS07_Credits__Routine_d__24, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS07_Credits__Routine_d__24, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS07_Credits

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS07_Credits.<SetupLevel>d__25

extern /* public sealed */ void Celeste_CS07_Credits__SetupLevel_d__25__ctor__System_Int32(Celeste_CS07_Credits__SetupLevel_d__25* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS07_Credits__SetupLevel_d__25_System_IDisposable_Dispose(Celeste_CS07_Credits__SetupLevel_d__25* this__);
extern /* private sealed */ System_Object* Celeste_CS07_Credits__SetupLevel_d__25_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS07_Credits__SetupLevel_d__25* this__);
extern /* private sealed */ void Celeste_CS07_Credits__SetupLevel_d__25_System_Collections_IEnumerator_Reset(Celeste_CS07_Credits__SetupLevel_d__25* this__);
extern /* private sealed */ System_Object* Celeste_CS07_Credits__SetupLevel_d__25_System_Collections_IEnumerator_get_Current(Celeste_CS07_Credits__SetupLevel_d__25* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS07_Credits.<SetupLevel>d__25

///////////////////////////////////////
// [3] Celeste.CS07_Credits.<SetupLevel>d__25..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Credits__SetupLevel_d__25__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS07_Credits__SetupLevel_d__25* stack0_0__;
} Celeste_CS07_Credits__SetupLevel_d__25__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS07_Credits__SetupLevel_d__25__ctor__System_Int32(Celeste_CS07_Credits__SetupLevel_d__25* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Credits__SetupLevel_d__25__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS07_Credits.<SetupLevel>d__25.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS07_Credits__SetupLevel_d__25_System_IDisposable_Dispose(Celeste_CS07_Credits__SetupLevel_d__25* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS07_Credits.<SetupLevel>d__25.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Credits__SetupLevel_d__25_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS07_Credits* local1__;
    Celeste_Player* local2__;
    Celeste_BadelineDummy* local3__;
    Celeste_CS07_Credits__SetupLevel_d__25* stack0_0__;
    Celeste_CS07_Credits* stack0_2__;
    Celeste_Level* stack0_3__;
    Celeste_Player* stack0_4__;
    Celeste_BadelineDummy* stack0_5__;
    Celeste_Session* stack0_6__;
    Monocle_StateMachine* stack0_8__;
    Monocle_Camera* stack0_10__;
    System_String* stack1_1__;
    Celeste_CS07_Credits* stack1_3__;
    Monocle_Scene* stack1_4__;
    Monocle_Tracker* stack1_5__;
    Celeste_Player* stack1_6__;
    Celeste_BadelineDummy* stack1_7__;
    Celeste_Player* stack2_0__;
    Celeste_CS07_Credits* stack2_1__;
    Celeste_BadelineDummy* stack2_3__;
    Celeste_BadelineDummy* stack3_2__;
} Celeste_CS07_Credits__SetupLevel_d__25_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS07_Credits__SetupLevel_d__25_MoveNext(Celeste_CS07_Credits__SetupLevel_d__25* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_PlayerInventory* stack0_7__;
    Microsoft_Xna_Framework_Vector2* stack0_9__;
    int32_t stack1_0__;
    untyped_ptr stack1_2__;
    float stack1_8__;
    Microsoft_Xna_Framework_Vector2 stack1_9__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_1__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Credits__SetupLevel_d__25_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 21 };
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
    if (stack0_1__ == stack1_0__) goto IL_0047;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0017:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->Level;
    frame__.stack1_1__ = Scan_string1645__;
    Celeste_Level_SnapColorGrade__System_String(frame__.stack0_3__, frame__.stack1_1__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_2__ = NULL;
    frame__.stack0_2__->player = (Celeste_Player*)stack1_2__;
    goto IL_004e;
IL_0037:
    frame__.stack0_0__ = this__;
    stack1_2__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0047:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_004e:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_4__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack1_3__);
    frame__.stack1_5__ = Monocle_Scene_get_Tracker(frame__.stack1_4__);
    frame__.stack1_6__ = Monocle_Tracker_GetEntity_Player_(frame__.stack1_5__);
    frame__.stack2_0__ = frame__.stack1_6__;
    frame__.local2__ = frame__.stack2_0__;
    frame__.stack0_2__->player = frame__.stack1_6__;
    frame__.stack0_4__ = frame__.local2__;
    if (frame__.stack0_4__ == NULL) goto IL_0037;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->Level;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack2_1__ = frame__.local1__;
    frame__.stack2_0__ = frame__.stack2_1__->player;
    stack2_2__ = frame__.stack2_0__->Position;
    stack3_0__ = 16.0f;
    stack4_0__ = -16.0f;
    memset(&stack3_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack3_1__, stack3_0__, stack4_0__);
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_2__, stack3_1__);
    frame__.stack2_3__ = il2c_get_uninitialized_object(Celeste_BadelineDummy);
    Celeste_BadelineDummy__ctor__Microsoft_Xna_Framework_Vector2(frame__.stack2_3__, stack2_2__);
    frame__.stack3_2__ = frame__.stack2_3__;
    frame__.local3__ = frame__.stack3_2__;
    frame__.stack1_3__->badeline = frame__.stack2_3__;
    frame__.stack1_7__ = frame__.local3__;
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_3__, (Monocle_Entity*)frame__.stack1_7__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->badeline;
    stack1_8__ = 4.0f;
    frame__.stack0_5__->Floatness = stack1_8__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->badelineAutoFloat = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->badelineAutoWalk = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_8__ = 0.0f;
    frame__.stack0_2__->badelineWalkApproach = stack1_8__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->Level;
    frame__.stack0_6__ = frame__.stack0_3__->Session;
    stack0_7__ = &frame__.stack0_6__->Inventory;
    stack1_0__ = 1;
    stack0_7__->Dashes = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->player;
    stack1_0__ = 1;
    frame__.stack0_4__->Dashes = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->player;
    frame__.stack0_8__ = frame__.stack0_4__->StateMachine;
    stack1_0__ = 11;
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_8__, stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->player;
    stack1_0__ = 0;
    frame__.stack0_4__->DummyFriction = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->player;
    stack1_0__ = 0;
    frame__.stack0_4__->DummyMaxspeed = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->player;
    stack1_0__ = -1;
    frame__.stack0_4__->Facing = (Celeste_Facings)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->autoWalk = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->autoUpdateCamera = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->Level;
    stack0_9__ = &frame__.stack0_3__->CameraOffset;
    stack1_8__ = 70.0f;
    stack0_9__->X = stack1_8__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->Level;
    stack0_9__ = &frame__.stack0_3__->CameraOffset;
    stack1_8__ = -24.0f;
    stack0_9__->Y = stack1_8__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->Level;
    frame__.stack0_10__ = frame__.stack0_3__->Camera;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_6__ = frame__.stack1_3__->player;
    stack1_9__ = Celeste_Player_get_CameraTarget(frame__.stack1_6__);
    Monocle_Camera_set_Position__Microsoft_Xna_Framework_Vector2(frame__.stack0_10__, stack1_9__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS07_Credits.<SetupLevel>d__25.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Credits__SetupLevel_d__25_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS07_Credits__SetupLevel_d__25* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS07_Credits__SetupLevel_d__25_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS07_Credits__SetupLevel_d__25_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS07_Credits__SetupLevel_d__25* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Credits__SetupLevel_d__25_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS07_Credits.<SetupLevel>d__25.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Credits__SetupLevel_d__25_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS07_Credits__SetupLevel_d__25_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS07_Credits__SetupLevel_d__25_System_Collections_IEnumerator_Reset(Celeste_CS07_Credits__SetupLevel_d__25* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Credits__SetupLevel_d__25_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS07_Credits.<SetupLevel>d__25.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Credits__SetupLevel_d__25_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS07_Credits__SetupLevel_d__25* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS07_Credits__SetupLevel_d__25_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS07_Credits__SetupLevel_d__25_System_Collections_IEnumerator_get_Current(Celeste_CS07_Credits__SetupLevel_d__25* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Credits__SetupLevel_d__25_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS07_Credits__SetupLevel_d__25_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS07_Credits__SetupLevel_d__25, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS07_Credits__SetupLevel_d__25_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS07_Credits__SetupLevel_d__25_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS07_Credits__SetupLevel_d__25, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS07_Credits__SetupLevel_d__25_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS07_Credits__SetupLevel_d__25_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS07_Credits__SetupLevel_d__25_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS07_Credits__SetupLevel_d__25_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS07_Credits__SetupLevel_d__25, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS07_Credits__SetupLevel_d__25_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS07_Credits__SetupLevel_d__25, "Celeste.CS07_Credits+<SetupLevel>d__25", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS07_Credits__SetupLevel_d__25), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS07_Credits__SetupLevel_d__25, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS07_Credits__SetupLevel_d__25, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS07_Credits__SetupLevel_d__25, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS07_Credits__SetupLevel_d__25, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS07_Credits__SetupLevel_d__25, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS07_Credits

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS07_Credits.<WaitForPlayer>d__26

extern /* public sealed */ void Celeste_CS07_Credits__WaitForPlayer_d__26__ctor__System_Int32(Celeste_CS07_Credits__WaitForPlayer_d__26* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS07_Credits__WaitForPlayer_d__26_System_IDisposable_Dispose(Celeste_CS07_Credits__WaitForPlayer_d__26* this__);
extern /* private sealed */ System_Object* Celeste_CS07_Credits__WaitForPlayer_d__26_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS07_Credits__WaitForPlayer_d__26* this__);
extern /* private sealed */ void Celeste_CS07_Credits__WaitForPlayer_d__26_System_Collections_IEnumerator_Reset(Celeste_CS07_Credits__WaitForPlayer_d__26* this__);
extern /* private sealed */ System_Object* Celeste_CS07_Credits__WaitForPlayer_d__26_System_Collections_IEnumerator_get_Current(Celeste_CS07_Credits__WaitForPlayer_d__26* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS07_Credits.<WaitForPlayer>d__26

///////////////////////////////////////
// [3] Celeste.CS07_Credits.<WaitForPlayer>d__26..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Credits__WaitForPlayer_d__26__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS07_Credits__WaitForPlayer_d__26* stack0_0__;
} Celeste_CS07_Credits__WaitForPlayer_d__26__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS07_Credits__WaitForPlayer_d__26__ctor__System_Int32(Celeste_CS07_Credits__WaitForPlayer_d__26* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Credits__WaitForPlayer_d__26__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS07_Credits.<WaitForPlayer>d__26.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS07_Credits__WaitForPlayer_d__26_System_IDisposable_Dispose(Celeste_CS07_Credits__WaitForPlayer_d__26* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS07_Credits.<WaitForPlayer>d__26.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Credits__WaitForPlayer_d__26_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS07_Credits* local1__;
    Celeste_CS07_Credits__WaitForPlayer_d__26* stack0_0__;
    Celeste_CS07_Credits* stack0_2__;
    Celeste_Player* stack0_3__;
    System_String* stack0_5__;
    Celeste_CS07_Credits* stack1_2__;
    Celeste_Level* stack1_3__;
    System_Collections_IEnumerator* stack1_6__;
    Celeste_CS07_Credits* stack2_1__;
    System_String* stack2_2__;
} Celeste_CS07_Credits__WaitForPlayer_d__26_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS07_Credits__WaitForPlayer_d__26_MoveNext(Celeste_CS07_Credits__WaitForPlayer_d__26* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_4__;
    int32_t stack1_0__;
    untyped_ptr stack1_1__;
    Microsoft_Xna_Framework_Rectangle stack1_4__;
    float stack1_5__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Credits__WaitForPlayer_d__26_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_0022;
    if ((uint32_t)stack0_1__ == 1u) goto IL_004e;
    if ((uint32_t)stack0_1__ == 2u) goto IL_006c;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0022:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_0073;
IL_002b:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->Event;
    if (frame__.stack0_5__ == NULL) goto IL_0055;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack2_1__ = frame__.local1__;
    frame__.stack2_2__ = frame__.stack2_1__->Event;
    frame__.stack1_6__ = Celeste_CS07_Credits_DoEvent__System_String(frame__.stack1_2__, frame__.stack2_2__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_6__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_004e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0055:
    frame__.stack0_2__ = frame__.local1__;
    stack1_1__ = NULL;
    frame__.stack0_2__->Event = (System_String*)stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_006c:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0073:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->player;
    stack0_4__ = Monocle_Entity_get_X((Monocle_Entity*)frame__.stack0_3__);
    frame__.stack1_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.stack1_2__->Level;
    stack1_4__ = Celeste_Level_get_Bounds(frame__.stack1_3__);
    stack1_0__ = stack1_4__.X;
    stack2_0__ = 160;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack1_5__ = (float)stack1_0__;
    if (stack0_4__ > stack1_5__) goto IL_002b;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS07_Credits.<WaitForPlayer>d__26.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Credits__WaitForPlayer_d__26_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS07_Credits__WaitForPlayer_d__26* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS07_Credits__WaitForPlayer_d__26_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS07_Credits__WaitForPlayer_d__26_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS07_Credits__WaitForPlayer_d__26* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Credits__WaitForPlayer_d__26_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS07_Credits.<WaitForPlayer>d__26.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Credits__WaitForPlayer_d__26_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS07_Credits__WaitForPlayer_d__26_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS07_Credits__WaitForPlayer_d__26_System_Collections_IEnumerator_Reset(Celeste_CS07_Credits__WaitForPlayer_d__26* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Credits__WaitForPlayer_d__26_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS07_Credits.<WaitForPlayer>d__26.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS07_Credits__WaitForPlayer_d__26_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS07_Credits__WaitForPlayer_d__26* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS07_Credits__WaitForPlayer_d__26_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS07_Credits__WaitForPlayer_d__26_System_Collections_IEnumerator_get_Current(Celeste_CS07_Credits__WaitForPlayer_d__26* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS07_Credits__WaitForPlayer_d__26_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS07_Credits__WaitForPlayer_d__26_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS07_Credits__WaitForPlayer_d__26, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS07_Credits__WaitForPlayer_d__26_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS07_Credits__WaitForPlayer_d__26_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS07_Credits__WaitForPlayer_d__26, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS07_Credits__WaitForPlayer_d__26_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS07_Credits__WaitForPlayer_d__26_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS07_Credits__WaitForPlayer_d__26_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS07_Credits__WaitForPlayer_d__26_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS07_Credits__WaitForPlayer_d__26, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS07_Credits__WaitForPlayer_d__26_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS07_Credits__WaitForPlayer_d__26, "Celeste.CS07_Credits+<WaitForPlayer>d__26", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS07_Credits__WaitForPlayer_d__26), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS07_Credits__WaitForPlayer_d__26, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS07_Credits__WaitForPlayer_d__26, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS07_Credits__WaitForPlayer_d__26, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS07_Credits__WaitForPlayer_d__26, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS07_Credits__WaitForPlayer_d__26, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
