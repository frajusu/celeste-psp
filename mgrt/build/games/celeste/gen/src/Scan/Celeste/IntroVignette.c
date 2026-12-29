// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.IntroVignette

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.IntroVignette

extern float* Celeste_IntroVignette_SFXDuration_HANDLER__(void);
/* private const */ #define Celeste_IntroVignette_SFXDuration_REF__ (Celeste_IntroVignette_SFXDuration_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.IntroVignette

extern /* private */ System_Collections_IEnumerator* Celeste_IntroVignette_TextSequence(Celeste_IntroVignette* this__);
extern /* private */ void Celeste_IntroVignette_CloseMenu(Celeste_IntroVignette* this__);
extern /* private */ void Celeste_IntroVignette_StartGame(Celeste_IntroVignette* this__);
extern /* private */ void Celeste_IntroVignette_ReturnToMap(Celeste_IntroVignette* this__);
extern /* private */ void Celeste_IntroVignette_StopSfx(Celeste_IntroVignette* this__);
extern /* private */ void Celeste_IntroVignette__StartGame_b__23_0(Celeste_IntroVignette* this__);
extern /* private */ void Celeste_IntroVignette__StartGame_b__23_1__System_Single(Celeste_IntroVignette* this__, float f);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_IntroVignette_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static float Celeste_IntroVignette_SFXDuration = 0.0f;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_IntroVignette__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_IntroVignette_TYPE_INITIALIZER_INFORMATION__, NULL, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

float* Celeste_IntroVignette_SFXDuration_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_IntroVignette_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_IntroVignette__TryIntialize__();
    }
    return &Celeste_IntroVignette_SFXDuration;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.IntroVignette

///////////////////////////////////////
// [3] Celeste.IntroVignette.get_CanPause()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_IntroVignette_get_CanPause_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_IntroVignette_get_CanPause_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_IntroVignette_get_CanPause(Celeste_IntroVignette* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_IntroVignette_get_CanPause_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string3001__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.IntroVignette..ctor(Celeste.Session,Celeste.HiresSnow)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_IntroVignette__ctor__Celeste_Session_Celeste_HiresSnow_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_HudRenderer* local0__;
    Celeste_HiresSnow* local1__;
    Celeste_HiresSnow* local3__;
    Celeste_HiresSnow* stack0_0__;
    Celeste_IntroVignette* stack0_1__;
    Celeste_Session* stack0_2__;
    Celeste_AudioState* stack0_3__;
    Celeste_AudioTrackState* stack0_4__;
    Monocle_RendererList* stack0_6__;
    Celeste_Session* stack1_0__;
    Celeste_AudioState* stack1_1__;
    Celeste_AudioTrackState* stack1_2__;
    System_String* stack1_3__;
    FMOD_Studio_EventInstance* stack1_6__;
    Celeste_IntroVignette* stack1_8__;
    Celeste_HudRenderer* stack1_9__;
    Celeste_HiresSnow* stack1_10__;
    Celeste_FancyText_Text* stack1_11__;
    System_Collections_IEnumerator* stack1_12__;
    Monocle_Coroutine* stack1_13__;
    Celeste_HudRenderer* stack2_0__;
    Celeste_HiresSnow* stack2_1__;
    Celeste_HudRenderer* stack3_0__;
    Celeste_HiresSnow* stack3_1__;
} Celeste_IntroVignette__ctor__Celeste_Session_Celeste_HiresSnow_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_IntroVignette__ctor__Celeste_Session_Celeste_HiresSnow(Celeste_IntroVignette* this__, Celeste_Session* session, Celeste_HiresSnow* snow)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    System_Nullable_Color_ local2__;
    memset(&local2__, 0x00, sizeof local2__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_5__;
    untyped_ptr stack1_4__;
    int32_t stack1_5__;
    float stack1_7__;
    untyped_ptr stack2_2__;
    int32_t stack2_3__;
    int32_t stack3_2__;
    float stack4_0__;
    System_Nullable_Color_* stack5_0__;
    System_Nullable_Color_ stack5_1__;
    untyped_ptr stack6_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_IntroVignette__ctor__Celeste_Session_Celeste_HiresSnow_EXECUTION_FRAME__ frame__ =
        { NULL, 24 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = snow;
    frame__.local3__ = frame__.stack0_0__;
    frame__.stack0_1__ = this__;
    Monocle_Scene__ctor((Monocle_Scene*)frame__.stack0_1__);
    frame__.stack0_1__ = this__;
    frame__.stack1_0__ = session;
    frame__.stack0_1__->session = frame__.stack1_0__;
    frame__.stack0_1__ = this__;
    frame__.stack1_0__ = session;
    frame__.stack1_1__ = frame__.stack1_0__->Audio;
    frame__.stack1_2__ = frame__.stack1_1__->Music;
    frame__.stack1_3__ = Celeste_AudioTrackState_get_Event(frame__.stack1_2__);
    frame__.stack0_1__->areaMusic = frame__.stack1_3__;
    frame__.stack0_2__ = session;
    frame__.stack0_3__ = frame__.stack0_2__->Audio;
    frame__.stack0_4__ = frame__.stack0_3__->Music;
    stack1_4__ = NULL;
    Celeste_AudioTrackState_set_Event__System_String(frame__.stack0_4__, (System_String*)stack1_4__);
    frame__.stack0_2__ = session;
    frame__.stack0_3__ = frame__.stack0_2__->Audio;
    stack1_5__ = 0;
    Celeste_AudioState_Apply__System_Boolean(frame__.stack0_3__, (bool)stack1_5__);
    frame__.stack0_1__ = this__;
    frame__.stack1_3__ = Scan_string3002__;
    frame__.stack1_6__ = Celeste_Audio_Play__System_String(frame__.stack1_3__);
    frame__.stack0_1__->sfx = frame__.stack1_6__;
    frame__.stack0_0__ = frame__.local3__;
    if (frame__.stack0_0__ != NULL) goto IL_006b;
    frame__.stack0_1__ = this__;
    stack1_7__ = 1.0f;
    frame__.stack0_1__->fade = stack1_7__;
    stack0_5__ = 0.45f;
    frame__.stack0_0__ = il2c_get_uninitialized_object(Celeste_HiresSnow);
    Celeste_HiresSnow__ctor__System_Single(frame__.stack0_0__, stack0_5__);
    frame__.local3__ = frame__.stack0_0__;
IL_006b:
    frame__.stack0_1__ = this__;
    frame__.stack1_8__ = this__;
    frame__.stack2_0__ = il2c_get_uninitialized_object(Celeste_HudRenderer);
    Celeste_HudRenderer__ctor(frame__.stack2_0__);
    frame__.stack3_0__ = frame__.stack2_0__;
    frame__.local0__ = frame__.stack3_0__;
    frame__.stack1_8__->hud = frame__.stack2_0__;
    frame__.stack1_9__ = frame__.local0__;
    Monocle_Scene_Add__Monocle_Renderer((Monocle_Scene*)frame__.stack0_1__, (Monocle_Renderer*)frame__.stack1_9__);
    frame__.stack0_1__ = this__;
    frame__.stack1_8__ = this__;
    frame__.stack2_1__ = frame__.local3__;
    frame__.stack3_1__ = frame__.stack2_1__;
    frame__.local1__ = frame__.stack3_1__;
    frame__.stack1_8__->snow = frame__.stack2_1__;
    frame__.stack1_10__ = frame__.local1__;
    Monocle_Scene_Add__Monocle_Renderer((Monocle_Scene*)frame__.stack0_1__, (Monocle_Renderer*)frame__.stack1_10__);
    frame__.stack0_1__ = this__;
    frame__.stack0_6__ = Monocle_Scene_get_RendererList((Monocle_Scene*)frame__.stack0_1__);
    Monocle_RendererList_UpdateLists(frame__.stack0_6__);
    frame__.stack0_1__ = this__;
    frame__.stack1_3__ = Scan_string3003__;
    stack2_2__ = NULL;
    frame__.stack1_3__ = Celeste_Dialog_Get__System_String_Celeste_Language(frame__.stack1_3__, (Celeste_Language*)stack2_2__);
    stack2_3__ = 960;
    stack3_2__ = 8;
    stack4_0__ = 0.0f;
    stack5_0__ = &local2__;
    memset(stack5_0__, 0x00, sizeof(System_Nullable_Color_));
    stack5_1__ = local2__;
    stack6_0__ = NULL;
    frame__.stack1_11__ = Celeste_FancyText_Parse__System_String_System_Int32_System_Int32_System_Single_System_Nullable_Color__Celeste_Language(frame__.stack1_3__, stack2_3__, stack3_2__, stack4_0__, stack5_1__, (Celeste_Language*)stack6_0__);
    frame__.stack0_1__->text = frame__.stack1_11__;
    frame__.stack0_1__ = this__;
    frame__.stack1_8__ = this__;
    frame__.stack1_12__ = Celeste_IntroVignette_TextSequence(frame__.stack1_8__);
    stack2_3__ = 1;
    frame__.stack1_13__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_13__, frame__.stack1_12__, (bool)stack2_3__);
    frame__.stack0_1__->textCoroutine = frame__.stack1_13__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.IntroVignette.TextSequence()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_IntroVignette_TextSequence_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_IntroVignette__TextSequence_d__19* stack0_1__;
    Celeste_IntroVignette__TextSequence_d__19* stack1_0__;
    Celeste_IntroVignette* stack2_0__;
} Celeste_IntroVignette_TextSequence_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_IntroVignette_TextSequence(Celeste_IntroVignette* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_IntroVignette_TextSequence_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_IntroVignette__TextSequence_d__19);
    Celeste_IntroVignette__TextSequence_d__19__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_IntroVignette__TextSequence_d__19, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Virtual: Celeste.IntroVignette.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_IntroVignette_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_IntroVignette* stack0_0__;
    Celeste_TextMenu* stack0_1__;
    Monocle_Coroutine* stack0_3__;
    Monocle_VirtualButton* stack0_5__;
    Celeste_HudRenderer* stack0_6__;
    Celeste_IntroVignette* stack1_0__;
    Celeste_HudRenderer* stack1_2__;
    Celeste_IntroVignette* stack2_1__;
    Celeste_TextMenu* stack2_2__;
} Celeste_IntroVignette_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_IntroVignette_Update(Celeste_IntroVignette* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    float stack0_4__;
    float stack1_1__;
    float stack2_0__;
    int32_t stack2_3__;
    untyped_ptr stack3_0__;
    float stack3_1__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_IntroVignette_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->menu;
    if (frame__.stack0_1__ != NULL) goto IL_00b2;
    frame__.stack0_0__ = this__;
    Monocle_Scene_Update((Monocle_Scene*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->exiting;
    if (stack0_2__ != false) goto IL_00c5;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->textCoroutine;
    if (frame__.stack0_3__ == NULL) goto IL_003c;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->textCoroutine;
    stack0_2__ = frame__.stack0_3__->Active;
    if (stack0_2__ == false) goto IL_003c;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->textCoroutine;
    frame__.stack0_3__->vptr0__->Update((Monocle_Component*)frame__.stack0_3__);
IL_003c:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->timer;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->timer = stack1_1__;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->timer;
    stack1_1__ = 18.683f;
    if (!(stack0_4__ >= stack1_1__)) goto IL_0069;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->started;
    if (stack0_2__ != false) goto IL_0069;
    frame__.stack0_0__ = this__;
    Celeste_IntroVignette_StartGame(frame__.stack0_0__);
IL_0069:
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->timer;
    stack1_1__ = 16.683f;
    if (!(stack0_4__ < stack1_1__)) goto IL_00c5;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->menu;
    if (frame__.stack0_1__ != NULL) goto IL_00c5;
    frame__.stack0_5__ = *Celeste_Input_Pause_REF__;
    stack0_2__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_5__);
    if (stack0_2__ != false) goto IL_0096;
    frame__.stack0_5__ = *Celeste_Input_ESC_REF__;
    stack0_2__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_5__);
    if (stack0_2__ == false) goto IL_00c5;
IL_0096:
    frame__.stack0_5__ = *Celeste_Input_Pause_REF__;
    Monocle_VirtualButton_ConsumeBuffer(frame__.stack0_5__);
    frame__.stack0_5__ = *Celeste_Input_ESC_REF__;
    Monocle_VirtualButton_ConsumeBuffer(frame__.stack0_5__);
    frame__.stack0_0__ = this__;
    Celeste_IntroVignette_OpenMenu(frame__.stack0_0__);
    goto IL_00c5;
IL_00b2:
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->exiting;
    if (stack0_2__ != false) goto IL_00c5;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->menu;
    frame__.stack0_1__->vptr0__->Update((Monocle_Entity*)frame__.stack0_1__);
IL_00c5:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->pauseFade;
    frame__.stack2_1__ = this__;
    frame__.stack2_2__ = frame__.stack2_1__->menu;
    stack3_0__ = NULL;
    stack2_3__ = (uintptr_t)frame__.stack2_2__ > (uintptr_t)stack3_0__;
    stack2_0__ = (float)stack2_3__;
    stack3_1__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 8.0f;
    stack3_1__ = stack3_1__ * stack4_0__;
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_0__, stack3_1__);
    frame__.stack0_0__->pauseFade = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->hud;
    frame__.stack1_0__ = this__;
    frame__.stack1_2__ = frame__.stack1_0__->hud;
    stack1_1__ = frame__.stack1_2__->BackgroundFade;
    frame__.stack2_1__ = this__;
    frame__.stack2_2__ = frame__.stack2_1__->menu;
    if (frame__.stack2_2__ != NULL) goto IL_010b;
    stack2_0__ = 0.0f;
    goto IL_0110;
IL_010b:
    stack2_0__ = 0.6f;
IL_0110:
    stack3_1__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 3.0f;
    stack3_1__ = stack3_1__ * stack4_0__;
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_0__, stack3_1__);
    frame__.stack0_6__->BackgroundFade = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->fade;
    stack2_0__ = 0.0f;
    stack3_1__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_0__, stack3_1__);
    frame__.stack0_0__->fade = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.IntroVignette.OpenMenu()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_IntroVignette_OpenMenu_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TextMenu* local0__;
    System_Action* local1__;
    System_String* stack0_0__;
    FMOD_Studio_EventInstance* stack0_1__;
    Celeste_IntroVignette* stack0_2__;
    Celeste_TextMenu* stack0_3__;
    Celeste_IntroVignette* stack1_0__;
    Celeste_TextMenu* stack1_1__;
    System_String* stack1_2__;
    Celeste_TextMenu_Button* stack1_3__;
    Celeste_TextMenu_Item* stack1_4__;
    System_Action* stack1_5__;
    Celeste_TextMenu* stack2_0__;
    Celeste_IntroVignette* stack2_2__;
    System_Action* stack2_3__;
    Celeste_TextMenu* stack3_0__;
    Celeste_IntroVignette* stack3_2__;
    System_Action* stack3_3__;
    System_Action* stack4_1__;
} Celeste_IntroVignette_OpenMenu_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_IntroVignette_OpenMenu(Celeste_IntroVignette* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack2_1__;
    intptr_t stack3_1__;
    intptr_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_IntroVignette_OpenMenu_EXECUTION_FRAME__ frame__ =
        { NULL, 19 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2129__;
    frame__.stack0_1__ = Celeste_Audio_Play__System_String(frame__.stack0_0__);
    frame__.stack0_2__ = this__;
    frame__.stack0_1__ = frame__.stack0_2__->sfx;
    Celeste_Audio_Pause__FMOD_Studio_EventInstance(frame__.stack0_1__);
    frame__.stack0_2__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack2_0__ = il2c_get_uninitialized_object(Celeste_TextMenu);
    Celeste_TextMenu__ctor(frame__.stack2_0__);
    frame__.stack3_0__ = frame__.stack2_0__;
    frame__.local0__ = frame__.stack3_0__;
    frame__.stack1_0__->menu = frame__.stack2_0__;
    frame__.stack1_1__ = frame__.local0__;
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_2__, (Monocle_Entity*)frame__.stack1_1__);
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->menu;
    frame__.stack1_2__ = Scan_string2130__;
    stack2_1__ = NULL;
    frame__.stack1_2__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_2__, (Celeste_Language*)stack2_1__);
    frame__.stack1_3__ = il2c_get_uninitialized_object(Celeste_TextMenu_Button);
    Celeste_TextMenu_Button__ctor__System_String(frame__.stack1_3__, frame__.stack1_2__);
    frame__.stack2_2__ = this__;
    stack3_1__ = (intptr_t)Celeste_IntroVignette_CloseMenu;
    frame__.stack2_3__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack2_2__, stack3_1__);
    frame__.stack1_4__ = Celeste_TextMenu_Item_Pressed__System_Action((Celeste_TextMenu_Item*)frame__.stack1_3__, frame__.stack2_3__);
    frame__.stack0_3__ = Celeste_TextMenu_Add__Celeste_TextMenu_Item(frame__.stack0_3__, frame__.stack1_4__);
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->menu;
    frame__.stack1_2__ = Scan_string2131__;
    stack2_1__ = NULL;
    frame__.stack1_2__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_2__, (Celeste_Language*)stack2_1__);
    frame__.stack1_3__ = il2c_get_uninitialized_object(Celeste_TextMenu_Button);
    Celeste_TextMenu_Button__ctor__System_String(frame__.stack1_3__, frame__.stack1_2__);
    frame__.stack2_2__ = this__;
    stack3_1__ = (intptr_t)Celeste_IntroVignette_StartGame;
    frame__.stack2_3__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack2_2__, stack3_1__);
    frame__.stack1_4__ = Celeste_TextMenu_Item_Pressed__System_Action((Celeste_TextMenu_Item*)frame__.stack1_3__, frame__.stack2_3__);
    frame__.stack0_3__ = Celeste_TextMenu_Add__Celeste_TextMenu_Item(frame__.stack0_3__, frame__.stack1_4__);
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->menu;
    frame__.stack1_2__ = Scan_string2132__;
    stack2_1__ = NULL;
    frame__.stack1_2__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_2__, (Celeste_Language*)stack2_1__);
    frame__.stack1_3__ = il2c_get_uninitialized_object(Celeste_TextMenu_Button);
    Celeste_TextMenu_Button__ctor__System_String(frame__.stack1_3__, frame__.stack1_2__);
    frame__.stack2_2__ = this__;
    stack3_1__ = (intptr_t)Celeste_IntroVignette_ReturnToMap;
    frame__.stack2_3__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack2_2__, stack3_1__);
    frame__.stack1_4__ = Celeste_TextMenu_Item_Pressed__System_Action((Celeste_TextMenu_Item*)frame__.stack1_3__, frame__.stack2_3__);
    frame__.stack0_3__ = Celeste_TextMenu_Add__Celeste_TextMenu_Item(frame__.stack0_3__, frame__.stack1_4__);
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->menu;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->menu;
    frame__.stack2_2__ = this__;
    frame__.stack2_0__ = frame__.stack2_2__->menu;
    frame__.stack3_2__ = this__;
    stack4_0__ = (intptr_t)Celeste_IntroVignette_CloseMenu;
    frame__.stack3_3__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack3_2__, stack4_0__);
    frame__.stack4_1__ = frame__.stack3_3__;
    frame__.local1__ = frame__.stack4_1__;
    frame__.stack2_0__->OnPause = frame__.stack3_3__;
    frame__.stack2_3__ = frame__.local1__;
    frame__.stack3_3__ = frame__.stack2_3__;
    frame__.local1__ = frame__.stack3_3__;
    frame__.stack1_1__->OnESC = frame__.stack2_3__;
    frame__.stack1_5__ = frame__.local1__;
    frame__.stack0_3__->OnCancel = frame__.stack1_5__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.IntroVignette.CloseMenu()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_IntroVignette_CloseMenu_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    FMOD_Studio_EventInstance* stack0_1__;
    Celeste_IntroVignette* stack0_2__;
    Celeste_TextMenu* stack0_3__;
} Celeste_IntroVignette_CloseMenu_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_IntroVignette_CloseMenu(Celeste_IntroVignette* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_IntroVignette_CloseMenu_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2133__;
    frame__.stack0_1__ = Celeste_Audio_Play__System_String(frame__.stack0_0__);
    frame__.stack0_2__ = this__;
    frame__.stack0_1__ = frame__.stack0_2__->sfx;
    Celeste_Audio_Resume__FMOD_Studio_EventInstance(frame__.stack0_1__);
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->menu;
    if (frame__.stack0_3__ == NULL) goto IL_0029;
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->menu;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_3__);
IL_0029:
    frame__.stack0_2__ = this__;
    stack1_0__ = NULL;
    frame__.stack0_2__->menu = (Celeste_TextMenu*)stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.IntroVignette.StartGame()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_IntroVignette_StartGame_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_IntroVignette* stack0_0__;
    Celeste_Session* stack0_1__;
    Celeste_AudioState* stack0_2__;
    Celeste_AudioTrackState* stack0_3__;
    Celeste_TextMenu* stack0_4__;
    Celeste_FadeWipe* stack0_5__;
    Celeste_IntroVignette* stack1_1__;
    System_String* stack1_2__;
    System_Action_Single_* stack1_4__;
    Celeste_IntroVignette* stack2_0__;
    System_Action* stack2_1__;
} Celeste_IntroVignette_StartGame_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_IntroVignette_StartGame(Celeste_IntroVignette* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack1_0__;
    int32_t stack1_3__;
    intptr_t stack2_2__;
    intptr_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_IntroVignette_StartGame_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = NULL;
    frame__.stack0_0__->textCoroutine = (Monocle_Coroutine*)stack1_0__;
    frame__.stack0_0__ = this__;
    Celeste_IntroVignette_StopSfx(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->session;
    frame__.stack0_2__ = frame__.stack0_1__->Audio;
    frame__.stack0_3__ = frame__.stack0_2__->Music;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->areaMusic;
    Celeste_AudioTrackState_set_Event__System_String(frame__.stack0_3__, frame__.stack1_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->menu;
    if (frame__.stack0_4__ == NULL) goto IL_0042;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->menu;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_4__);
    frame__.stack0_0__ = this__;
    stack1_0__ = NULL;
    frame__.stack0_0__->menu = (Celeste_TextMenu*)stack1_0__;
IL_0042:
    frame__.stack0_0__ = this__;
    stack1_3__ = 0;
    frame__.stack2_0__ = this__;
    stack3_0__ = (intptr_t)Celeste_IntroVignette__StartGame_b__23_0;
    frame__.stack2_1__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack2_0__, stack3_0__);
    frame__.stack0_5__ = il2c_get_uninitialized_object(Celeste_FadeWipe);
    Celeste_FadeWipe__ctor__Monocle_Scene_System_Boolean_System_Action(frame__.stack0_5__, (Monocle_Scene*)frame__.stack0_0__, (bool)stack1_3__, frame__.stack2_1__);
    frame__.stack1_1__ = this__;
    stack2_2__ = (intptr_t)Celeste_IntroVignette__StartGame_b__23_1__System_Single;
    frame__.stack1_4__ = il2c_new_delegate(System_Action_Single_, (System_Object*)frame__.stack1_1__, stack2_2__);
    frame__.stack0_5__->OnUpdate = frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 1;
    frame__.stack0_0__->started = (bool)stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 1;
    frame__.stack0_0__->exiting = (bool)stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.IntroVignette.ReturnToMap()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_IntroVignette_ReturnToMap_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_IntroVignette___c__DisplayClass24_0* CS___8__locals0;
    Celeste_IntroVignette___c__DisplayClass24_0* stack0_0__;
    Celeste_IntroVignette* stack0_1__;
    Celeste_TextMenu* stack0_2__;
    Celeste_FadeWipe* stack0_3__;
    Monocle_RendererList* stack0_4__;
    Celeste_IntroVignette* stack1_0__;
    Celeste_SaveData* stack1_3__;
    System_Collections_Generic_List_AreaStats_* stack1_4__;
    Celeste_AreaStats* stack1_5__;
    il2c_arraytype(Celeste_AreaModeStats)* stack1_6__;
    Celeste_AreaModeStats* stack1_7__;
    Celeste_IntroVignette___c__DisplayClass24_0* stack1_10__;
    System_Action_Single_* stack1_11__;
    Celeste_HiresSnow* stack1_12__;
    Celeste_IntroVignette___c__DisplayClass24_0* stack2_1__;
    System_Action* stack2_2__;
} Celeste_IntroVignette_ReturnToMap_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_IntroVignette_ReturnToMap(Celeste_IntroVignette* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack1_1__;
    int32_t stack1_2__;
    bool stack1_8__;
    Celeste_Celeste_PlayModes stack1_9__;
    int32_t stack2_0__;
    intptr_t stack2_3__;
    intptr_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_IntroVignette_ReturnToMap_EXECUTION_FRAME__ frame__ =
        { NULL, 17 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(Celeste_IntroVignette___c__DisplayClass24_0);
    Celeste_IntroVignette___c__DisplayClass24_0__ctor(frame__.stack0_0__);
    frame__.CS___8__locals0 = frame__.stack0_0__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack1_0__ = this__;
    frame__.stack0_0__->__4__this = frame__.stack1_0__;
    frame__.stack0_1__ = this__;
    Celeste_IntroVignette_StopSfx(frame__.stack0_1__);
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->menu;
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_2__);
    frame__.stack0_1__ = this__;
    stack1_1__ = NULL;
    frame__.stack0_1__->menu = (Celeste_TextMenu*)stack1_1__;
    frame__.stack0_1__ = this__;
    stack1_2__ = 1;
    frame__.stack0_1__->exiting = (bool)stack1_2__;
    frame__.stack0_0__ = frame__.CS___8__locals0;
    frame__.stack1_3__ = *Celeste_SaveData_Instance_REF__;
    frame__.stack1_4__ = frame__.stack1_3__->Areas;
    stack2_0__ = 0;
    frame__.stack1_5__ = System_Collections_Generic_List_AreaStats__get_Item__System_Int32(frame__.stack1_4__, stack2_0__);
    frame__.stack1_6__ = frame__.stack1_5__->Modes;
    stack2_0__ = 0;
    frame__.stack1_7__ = il2c_array_item(frame__.stack1_6__, Celeste_AreaModeStats*, stack2_0__);
    stack1_8__ = frame__.stack1_7__->Completed;
    if (stack1_8__ == false) goto IL_0058;
    stack1_9__ = *Celeste_Celeste_PlayMode_REF__;
    stack2_0__ = 2;
    stack1_2__ = (int32_t)stack1_9__ == (int32_t)stack2_0__;
    stack2_0__ = 0;
    stack1_2__ = (int32_t)stack1_2__ == (int32_t)stack2_0__;
    goto IL_0059;
IL_0058:
    stack1_2__ = 0;
IL_0059:
    frame__.stack0_0__->toAreaQuit = (bool)stack1_2__;
    frame__.stack0_1__ = this__;
    stack1_2__ = 0;
    frame__.stack2_1__ = frame__.CS___8__locals0;
    stack3_0__ = (intptr_t)Celeste_IntroVignette___c__DisplayClass24_0__ReturnToMap_b__0;
    frame__.stack2_2__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack2_1__, stack3_0__);
    frame__.stack0_3__ = il2c_get_uninitialized_object(Celeste_FadeWipe);
    Celeste_FadeWipe__ctor__Monocle_Scene_System_Boolean_System_Action(frame__.stack0_3__, (Monocle_Scene*)frame__.stack0_1__, (bool)stack1_2__, frame__.stack2_2__);
    frame__.stack1_10__ = frame__.CS___8__locals0;
    stack2_3__ = (intptr_t)Celeste_IntroVignette___c__DisplayClass24_0__ReturnToMap_b__1__System_Single;
    frame__.stack1_11__ = il2c_new_delegate(System_Action_Single_, (System_Object*)frame__.stack1_10__, stack2_3__);
    frame__.stack0_3__->OnUpdate = frame__.stack1_11__;
    frame__.stack0_1__ = this__;
    frame__.stack0_4__ = Monocle_Scene_get_RendererList((Monocle_Scene*)frame__.stack0_1__);
    Monocle_RendererList_UpdateLists(frame__.stack0_4__);
    frame__.stack0_1__ = this__;
    frame__.stack0_4__ = Monocle_Scene_get_RendererList((Monocle_Scene*)frame__.stack0_1__);
    frame__.stack1_0__ = this__;
    frame__.stack1_12__ = frame__.stack1_0__->snow;
    Monocle_RendererList_MoveToFront__Monocle_Renderer(frame__.stack0_4__, (Monocle_Renderer*)frame__.stack1_12__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.IntroVignette.StopSfx()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_IntroVignette_StopSfx_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_IntroVignette* stack0_0__;
    FMOD_Studio_EventInstance* stack0_1__;
} Celeste_IntroVignette_StopSfx_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_IntroVignette_StopSfx(Celeste_IntroVignette* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_IntroVignette_StopSfx_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->sfx;
    stack1_0__ = 0;
    Celeste_Audio_Stop__FMOD_Studio_EventInstance_System_Boolean(frame__.stack0_1__, (bool)stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.IntroVignette.End()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_IntroVignette_End_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_IntroVignette* stack0_0__;
} Celeste_IntroVignette_End_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_IntroVignette_End(Celeste_IntroVignette* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_IntroVignette_End_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Celeste_IntroVignette_StopSfx(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    Monocle_Scene_End((Monocle_Scene*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.IntroVignette.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_IntroVignette_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_IntroVignette* stack0_0__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_2__;
    Celeste_FancyText_Text* stack0_4__;
    Celeste_IntroVignette* stack1_2__;
    Celeste_FancyText_Text* stack1_3__;
    System_Collections_Generic_List_FancyText_Node_* stack1_4__;
    Microsoft_Xna_Framework_Graphics_BlendState* stack2_0__;
    Microsoft_Xna_Framework_Graphics_SamplerState* stack3_0__;
    Celeste_IntroVignette* stack4_2__;
    Microsoft_Xna_Framework_Graphics_RasterizerState* stack5_0__;
    Celeste_IntroVignette* stack5_1__;
    Celeste_IntroVignette* stack6_1__;
} Celeste_IntroVignette_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_IntroVignette_Render(Celeste_IntroVignette* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    int32_t stack0_3__;
    float stack1_0__;
    int32_t stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_5__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    float stack3_1__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    untyped_ptr stack4_0__;
    Microsoft_Xna_Framework_Color stack4_1__;
    float stack4_3__;
    float stack5_2__;
    int32_t stack5_3__;
    untyped_ptr stack6_0__;
    float stack6_2__;
    int32_t stack6_3__;
    Microsoft_Xna_Framework_Matrix stack7_0__;
    System_Nullable_Matrix_ stack7_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_IntroVignette_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 12 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Scene_Render((Monocle_Scene*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->fade;
    stack1_0__ = 0.0f;
    if (stack0_1__ > stack1_0__) goto IL_0023;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->textAlpha;
    stack1_0__ = 0.0f;
    if (!(stack0_1__ > stack1_0__)) goto IL_0104;
IL_0023:
    frame__.stack0_2__ = Monocle_Draw_get_SpriteBatch();
    stack1_1__ = 0;
    frame__.stack2_0__ = *Microsoft_Xna_Framework_Graphics_BlendState_AlphaBlend_REF__;
    frame__.stack3_0__ = *Microsoft_Xna_Framework_Graphics_SamplerState_LinearClamp_REF__;
    stack4_0__ = NULL;
    frame__.stack5_0__ = *Microsoft_Xna_Framework_Graphics_RasterizerState_CullNone_REF__;
    stack6_0__ = NULL;
    stack7_0__ = *Monocle_Engine_ScreenMatrix_REF__;
    memset(&stack7_1__, 0x00, sizeof(System_Nullable_Matrix_));
    System_Nullable_Matrix___ctor__Microsoft_Xna_Framework_Matrix(&stack7_1__, stack7_0__);
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Begin__Microsoft_Xna_Framework_Graphics_SpriteSortMode_Microsoft_Xna_Framework_Graphics_BlendState_Microsoft_Xna_Framework_Graphics_SamplerState_Microsoft_Xna_Framework_Graphics_DepthStencilState_Microsoft_Xna_Framework_Graphics_RasterizerState_Microsoft_Xna_Framework_Graphics_Effect_System_Nullable_Matrix_(frame__.stack0_2__, (Microsoft_Xna_Framework_Graphics_SpriteSortMode)stack1_1__, frame__.stack2_0__, frame__.stack3_0__, (Microsoft_Xna_Framework_Graphics_DepthStencilState*)stack4_0__, frame__.stack5_0__, (Microsoft_Xna_Framework_Graphics_Effect*)stack6_0__, stack7_1__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->fade;
    stack1_0__ = 0.0f;
    if (!(stack0_1__ > stack1_0__)) goto IL_007f;
    stack0_1__ = -1.0f;
    stack1_0__ = -1.0f;
    stack2_1__ = 1922.0f;
    stack3_1__ = 1082.0f;
    stack4_1__ = Microsoft_Xna_Framework_Color_get_Black();
    frame__.stack5_1__ = this__;
    stack5_2__ = frame__.stack5_1__->fade;
    stack4_1__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_1__, stack5_2__);
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_1__, stack1_0__, stack2_1__, stack3_1__, stack4_1__);
IL_007f:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->textStart;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->text;
    frame__.stack1_4__ = frame__.stack1_3__->Nodes;
    stack1_1__ = System_Collections_Generic_List_FancyText_Node__get_Count(frame__.stack1_4__);
    if (stack0_3__ >= stack1_1__) goto IL_00fa;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->textAlpha;
    stack1_0__ = 0.0f;
    if (!(stack0_1__ > stack1_0__)) goto IL_00fa;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->text;
    stack1_0__ = 1920.0f;
    stack2_1__ = 1080.0f;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_5__, stack1_0__, stack2_1__);
    stack2_1__ = 0.5f;
    stack1_5__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_5__, stack2_1__);
    stack2_1__ = 0.5f;
    stack3_1__ = 0.5f;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_1__, stack3_1__);
    stack3_2__ = Microsoft_Xna_Framework_Vector2_get_One();
    frame__.stack4_2__ = this__;
    stack4_3__ = frame__.stack4_2__->textAlpha;
    stack5_2__ = 1.0f;
    frame__.stack6_1__ = this__;
    stack6_2__ = frame__.stack6_1__->pauseFade;
    stack5_2__ = stack5_2__ - stack6_2__;
    stack4_3__ = stack4_3__ * stack5_2__;
    frame__.stack5_1__ = this__;
    stack5_3__ = frame__.stack5_1__->textStart;
    stack6_3__ = 2147483647;
    Celeste_FancyText_Text_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_System_Int32_System_Int32(frame__.stack0_4__, stack1_5__, stack2_2__, stack3_2__, stack4_3__, stack5_3__, stack6_3__);
IL_00fa:
    frame__.stack0_2__ = Monocle_Draw_get_SpriteBatch();
    Microsoft_Xna_Framework_Graphics_SpriteBatch_End(frame__.stack0_2__);
IL_0104:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.IntroVignette.<StartGame>b__23_0()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_IntroVignette__StartGame_b__23_0_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_IntroVignette* stack0_0__;
    Celeste_Session* stack0_1__;
    Celeste_LevelLoader* stack0_2__;
} Celeste_IntroVignette__StartGame_b__23_0_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_IntroVignette__StartGame_b__23_0(Celeste_IntroVignette* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    System_Nullable_Vector2_ local0__;
    memset(&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Nullable_Vector2_* stack1_0__;
    System_Nullable_Vector2_ stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_IntroVignette__StartGame_b__23_0_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->session;
    stack1_0__ = &local0__;
    memset(stack1_0__, 0x00, sizeof(System_Nullable_Vector2_));
    stack1_1__ = local0__;
    frame__.stack0_2__ = il2c_get_uninitialized_object(Celeste_LevelLoader);
    Celeste_LevelLoader__ctor__Celeste_Session_System_Nullable_Vector2_(frame__.stack0_2__, frame__.stack0_1__, stack1_1__);
    Monocle_Engine_set_Scene__Monocle_Scene((Monocle_Scene*)frame__.stack0_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.IntroVignette.<StartGame>b__23_1(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_IntroVignette__StartGame_b__23_1__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_IntroVignette* stack0_0__;
    Celeste_IntroVignette* stack1_0__;
} Celeste_IntroVignette__StartGame_b__23_1__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_IntroVignette__StartGame_b__23_1__System_Single(Celeste_IntroVignette* this__, float f)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_1__;
    float stack2_0__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_IntroVignette__StartGame_b__23_1__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->textAlpha;
    stack2_0__ = 1.0f;
    stack3_0__ = f;
    stack2_0__ = stack2_0__ - stack3_0__;
    stack1_1__ = System_Math_Min__System_Single_System_Single(stack1_1__, stack2_0__);
    frame__.stack0_0__->textAlpha = stack1_1__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_IntroVignette_VTABLE_DECL__ Celeste_IntroVignette_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*))Monocle_Scene_AfterRender,
    (void (*)(void*))Monocle_Scene_AfterUpdate,
    (void (*)(void*))Monocle_Scene_BeforeRender,
    (void (*)(void*))Monocle_Scene_BeforeUpdate,
    (void (*)(void*))Monocle_Scene_Begin,
    (void (*)(void*))Celeste_IntroVignette_End,
    (void (*)(void*))Monocle_Scene_GainFocus,
    (void (*)(void*))Monocle_Scene_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Scene_HandleGraphicsReset,
    (void (*)(void*))Monocle_Scene_LoseFocus,
    (void (*)(void*))Celeste_IntroVignette_Render,
    (void (*)(void*))Celeste_IntroVignette_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_IntroVignette_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_IntroVignette, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Scene_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Entity)
System_Collections_Generic_IEnumerable_Entity__VTABLE_DECL__ Celeste_IntroVignette_System_Collections_Generic_IEnumerable_Entity__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_IntroVignette, System_Collections_Generic_IEnumerable_Entity_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Entity_* (*)(void*))Monocle_Scene_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_IntroVignette, "Celeste.IntroVignette", IL2C_TYPE_REFERENCE, sizeof(Celeste_IntroVignette), Monocle_Scene, 8, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_IntroVignette, session)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_IntroVignette, areaMusic)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_IntroVignette, sfx)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_IntroVignette, menu)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_IntroVignette, hud)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_IntroVignette, textCoroutine)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_IntroVignette, text)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_IntroVignette, snow)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_IntroVignette, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_IntroVignette, System_Collections_Generic_IEnumerable_Entity_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.IntroVignette

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.IntroVignette.<>c__DisplayClass24_0

extern /* public sealed */ void Celeste_IntroVignette___c__DisplayClass24_0__ctor(Celeste_IntroVignette___c__DisplayClass24_0* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.IntroVignette.<>c__DisplayClass24_0

///////////////////////////////////////
// [3] Celeste.IntroVignette.<>c__DisplayClass24_0..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_IntroVignette___c__DisplayClass24_0__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_IntroVignette___c__DisplayClass24_0* stack0_0__;
} Celeste_IntroVignette___c__DisplayClass24_0__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_IntroVignette___c__DisplayClass24_0__ctor(Celeste_IntroVignette___c__DisplayClass24_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_IntroVignette___c__DisplayClass24_0__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.IntroVignette.<>c__DisplayClass24_0.<ReturnToMap>b__0()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_IntroVignette___c__DisplayClass24_0__ReturnToMap_b__0_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_IntroVignette___c__DisplayClass24_0* stack0_0__;
    Celeste_OverworldLoader* stack0_3__;
    Celeste_IntroVignette___c__DisplayClass24_0* stack1_0__;
    Celeste_IntroVignette* stack1_1__;
    Celeste_HiresSnow* stack1_2__;
} Celeste_IntroVignette___c__DisplayClass24_0__ReturnToMap_b__0_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_IntroVignette___c__DisplayClass24_0__ReturnToMap_b__0(Celeste_IntroVignette___c__DisplayClass24_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_IntroVignette___c__DisplayClass24_0__ReturnToMap_b__0_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->toAreaQuit;
    if (stack0_1__ == false) goto IL_001f;
    stack0_2__ = 3;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->__4__this;
    frame__.stack1_2__ = frame__.stack1_1__->snow;
    frame__.stack0_3__ = il2c_get_uninitialized_object(Celeste_OverworldLoader);
    Celeste_OverworldLoader__ctor__Celeste_Overworld_StartMode_Celeste_HiresSnow(frame__.stack0_3__, (Celeste_Overworld_StartMode)stack0_2__, frame__.stack1_2__);
    Monocle_Engine_set_Scene__Monocle_Scene((Monocle_Scene*)frame__.stack0_3__);
    il2c_return_unlink(&frame__);
IL_001f:
    stack0_2__ = 0;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->__4__this;
    frame__.stack1_2__ = frame__.stack1_1__->snow;
    frame__.stack0_3__ = il2c_get_uninitialized_object(Celeste_OverworldLoader);
    Celeste_OverworldLoader__ctor__Celeste_Overworld_StartMode_Celeste_HiresSnow(frame__.stack0_3__, (Celeste_Overworld_StartMode)stack0_2__, frame__.stack1_2__);
    Monocle_Engine_set_Scene__Monocle_Scene((Monocle_Scene*)frame__.stack0_3__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.IntroVignette.<>c__DisplayClass24_0.<ReturnToMap>b__1(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_IntroVignette___c__DisplayClass24_0__ReturnToMap_b__1__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_IntroVignette___c__DisplayClass24_0* stack0_0__;
    Celeste_IntroVignette* stack0_1__;
    Celeste_IntroVignette___c__DisplayClass24_0* stack1_0__;
    Celeste_IntroVignette* stack1_1__;
} Celeste_IntroVignette___c__DisplayClass24_0__ReturnToMap_b__1__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_IntroVignette___c__DisplayClass24_0__ReturnToMap_b__1__System_Single(Celeste_IntroVignette___c__DisplayClass24_0* this__, float f)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_2__;
    float stack2_0__;
    float stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_IntroVignette___c__DisplayClass24_0__ReturnToMap_b__1__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->__4__this;
    stack1_2__ = frame__.stack1_1__->textAlpha;
    stack2_0__ = 1.0f;
    stack3_0__ = f;
    stack2_0__ = stack2_0__ - stack3_0__;
    stack1_2__ = System_Math_Min__System_Single_System_Single(stack1_2__, stack2_0__);
    frame__.stack0_1__->textAlpha = stack1_2__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_IntroVignette___c__DisplayClass24_0, "Celeste.IntroVignette+<>c__DisplayClass24_0", IL2C_TYPE_REFERENCE, sizeof(Celeste_IntroVignette___c__DisplayClass24_0), System_Object, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_IntroVignette___c__DisplayClass24_0, __4__this)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.IntroVignette

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.IntroVignette.<TextSequence>d__19

extern /* public sealed */ void Celeste_IntroVignette__TextSequence_d__19__ctor__System_Int32(Celeste_IntroVignette__TextSequence_d__19* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_IntroVignette__TextSequence_d__19_System_IDisposable_Dispose(Celeste_IntroVignette__TextSequence_d__19* this__);
extern /* private sealed */ System_Object* Celeste_IntroVignette__TextSequence_d__19_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_IntroVignette__TextSequence_d__19* this__);
extern /* private sealed */ void Celeste_IntroVignette__TextSequence_d__19_System_Collections_IEnumerator_Reset(Celeste_IntroVignette__TextSequence_d__19* this__);
extern /* private sealed */ System_Object* Celeste_IntroVignette__TextSequence_d__19_System_Collections_IEnumerator_get_Current(Celeste_IntroVignette__TextSequence_d__19* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.IntroVignette.<TextSequence>d__19

///////////////////////////////////////
// [3] Celeste.IntroVignette.<TextSequence>d__19..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_IntroVignette__TextSequence_d__19__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_IntroVignette__TextSequence_d__19* stack0_0__;
} Celeste_IntroVignette__TextSequence_d__19__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_IntroVignette__TextSequence_d__19__ctor__System_Int32(Celeste_IntroVignette__TextSequence_d__19* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_IntroVignette__TextSequence_d__19__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.IntroVignette.<TextSequence>d__19.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_IntroVignette__TextSequence_d__19_System_IDisposable_Dispose(Celeste_IntroVignette__TextSequence_d__19* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.IntroVignette.<TextSequence>d__19.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_IntroVignette__TextSequence_d__19_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_IntroVignette* local1__;
    Celeste_FancyText_Node* local3__;
    Celeste_IntroVignette__TextSequence_d__19* stack0_0__;
    Celeste_IntroVignette* stack0_2__;
    Celeste_FancyText_Char* stack0_3__;
    Celeste_FancyText_Text* stack0_5__;
    Celeste_FancyText_Node* stack0_6__;
    Celeste_FancyText_NewPage* stack0_7__;
    il2c_boxedtype(System_Single)* stack1_2__;
    Celeste_FancyText_Char* stack1_3__;
    Celeste_IntroVignette* stack1_5__;
    Celeste_FancyText_Text* stack1_6__;
    Celeste_IntroVignette__TextSequence_d__19* stack1_7__;
    il2c_boxedtype(System_Single)* stack1_8__;
    il2c_boxedtype(System_Single)* stack1_9__;
    Celeste_FancyText_Node* stack1_10__;
    Celeste_IntroVignette* stack2_2__;
    Celeste_IntroVignette__TextSequence_d__19* stack3_0__;
} Celeste_IntroVignette__TextSequence_d__19_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_IntroVignette__TextSequence_d__19_MoveNext(Celeste_IntroVignette__TextSequence_d__19* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    int32_t charactersOnPage = 0;
    float local4__ = 0.0f;
    int32_t local5__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_4__;
    int32_t stack1_0__;
    float stack1_1__;
    untyped_ptr stack1_4__;
    float stack2_0__;
    int32_t stack2_1__;
    float stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_IntroVignette__TextSequence_d__19_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_002e;
    if ((uint32_t)stack0_1__ == 1u) goto IL_004e;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00ce;
    if ((uint32_t)stack0_1__ == 3u) goto IL_016f;
    if ((uint32_t)stack0_1__ == 4u) goto IL_01a0;
    if ((uint32_t)stack0_1__ == 5u) goto IL_01ef;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_002e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 3.0f;
    frame__.stack1_2__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_004e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_01f6;
IL_005a:
    frame__.stack0_2__ = frame__.local1__;
    stack1_1__ = 1.0f;
    frame__.stack0_2__->textAlpha = stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->text;
    frame__.stack1_5__ = frame__.local1__;
    stack1_0__ = frame__.stack1_5__->textStart;
    stack0_1__ = Celeste_FancyText_Text_GetCharactersOnPage__System_Int32(frame__.stack0_5__, stack1_0__);
    charactersOnPage = stack0_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1.0f;
    stack2_1__ = charactersOnPage;
    stack2_0__ = (float)stack2_1__;
    stack1_1__ = stack1_1__ / stack2_0__;
    frame__.stack0_0__->_fadeTimePerCharacter_5__2 = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = frame__.local1__;
    stack1_0__ = frame__.stack1_5__->textStart;
    frame__.stack0_0__->_i_5__3 = stack1_0__;
    goto IL_0128;
IL_0096:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->text;
    frame__.stack1_7__ = this__;
    stack1_0__ = frame__.stack1_7__->_i_5__3;
    frame__.stack0_6__ = Celeste_FancyText_Text_get_Item__System_Int32(frame__.stack0_5__, stack1_0__);
    frame__.local3__ = frame__.stack0_6__;
    frame__.stack0_0__ = this__;
    frame__.stack1_10__ = frame__.local3__;
    frame__.stack1_3__ = il2c_isinst(frame__.stack1_10__, Celeste_FancyText_Char);
    frame__.stack0_0__->_c_5__4 = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_c_5__4;
    if (frame__.stack0_3__ == NULL) goto IL_010f;
    goto IL_00d5;
IL_00be:
    frame__.stack0_0__ = this__;
    stack1_4__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00ce:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_00d5:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_c_5__4;
    frame__.stack1_3__ = frame__.stack0_3__;
    stack1_1__ = frame__.stack1_3__->Fade;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->_fadeTimePerCharacter_5__2;
    stack2_0__ = stack2_0__ / stack3_1__;
    stack1_1__ = stack1_1__ + stack2_0__;
    stack2_0__ = stack1_1__;
    local4__ = stack2_0__;
    frame__.stack0_3__->Fade = stack1_1__;
    stack0_4__ = local4__;
    stack1_1__ = 1.0f;
    if (stack0_4__ < stack1_1__) goto IL_00be;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_c_5__4;
    stack1_1__ = 1.0f;
    frame__.stack0_3__->Fade = stack1_1__;
IL_010f:
    frame__.stack0_0__ = this__;
    stack1_4__ = NULL;
    frame__.stack0_0__->_c_5__4 = (Celeste_FancyText_Char*)stack1_4__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_i_5__3;
    local5__ = stack0_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = local5__;
    stack2_1__ = 1;
    stack1_0__ = stack1_0__ + stack2_1__;
    frame__.stack0_0__->_i_5__3 = stack1_0__;
IL_0128:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_i_5__3;
    frame__.stack1_5__ = frame__.local1__;
    frame__.stack1_6__ = frame__.stack1_5__->text;
    stack1_0__ = Celeste_FancyText_Text_get_Count(frame__.stack1_6__);
    if (stack0_1__ >= stack1_0__) goto IL_0156;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->text;
    frame__.stack1_7__ = this__;
    stack1_0__ = frame__.stack1_7__->_i_5__3;
    frame__.stack0_6__ = Celeste_FancyText_Text_get_Item__System_Int32(frame__.stack0_5__, stack1_0__);
    frame__.stack0_7__ = il2c_isinst(frame__.stack0_6__, Celeste_FancyText_NewPage);
    if (frame__.stack0_7__ == NULL) goto IL_0096;
IL_0156:
    frame__.stack0_0__ = this__;
    stack1_1__ = 2.5f;
    frame__.stack1_8__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_016f:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    goto IL_01a7;
IL_0178:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_5__ = frame__.local1__;
    stack1_1__ = frame__.stack1_5__->textAlpha;
    stack2_0__ = 1.0f;
    stack3_1__ = Monocle_Engine_get_DeltaTime();
    stack2_0__ = stack2_0__ * stack3_1__;
    stack1_1__ = stack1_1__ - stack2_0__;
    frame__.stack0_2__->textAlpha = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_4__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01a0:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_01a7:
    frame__.stack0_2__ = frame__.local1__;
    stack0_4__ = frame__.stack0_2__->textAlpha;
    stack1_1__ = 0.0f;
    if (stack0_4__ > stack1_1__) goto IL_0178;
    frame__.stack0_2__ = frame__.local1__;
    stack1_1__ = 0.0f;
    frame__.stack0_2__->textAlpha = stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_5__ = frame__.local1__;
    frame__.stack1_6__ = frame__.stack1_5__->text;
    frame__.stack2_2__ = frame__.local1__;
    stack2_1__ = frame__.stack2_2__->textStart;
    stack1_0__ = Celeste_FancyText_Text_GetNextPageStart__System_Int32(frame__.stack1_6__, stack2_1__);
    frame__.stack0_2__->textStart = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.5f;
    frame__.stack1_9__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_9__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01ef:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_01f6:
    frame__.stack0_2__ = frame__.local1__;
    stack0_1__ = frame__.stack0_2__->textStart;
    frame__.stack1_5__ = frame__.local1__;
    frame__.stack1_6__ = frame__.stack1_5__->text;
    stack1_0__ = Celeste_FancyText_Text_get_Count(frame__.stack1_6__);
    if (stack0_1__ < stack1_0__) goto IL_005a;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 2147483647;
    frame__.stack0_2__->textStart = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.IntroVignette.<TextSequence>d__19.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_IntroVignette__TextSequence_d__19_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_IntroVignette__TextSequence_d__19* stack0_0__;
    System_Object* stack0_1__;
} Celeste_IntroVignette__TextSequence_d__19_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_IntroVignette__TextSequence_d__19_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_IntroVignette__TextSequence_d__19* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_IntroVignette__TextSequence_d__19_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.IntroVignette.<TextSequence>d__19.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_IntroVignette__TextSequence_d__19_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_IntroVignette__TextSequence_d__19_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_IntroVignette__TextSequence_d__19_System_Collections_IEnumerator_Reset(Celeste_IntroVignette__TextSequence_d__19* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_IntroVignette__TextSequence_d__19_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.IntroVignette.<TextSequence>d__19.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_IntroVignette__TextSequence_d__19_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_IntroVignette__TextSequence_d__19* stack0_0__;
    System_Object* stack0_1__;
} Celeste_IntroVignette__TextSequence_d__19_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_IntroVignette__TextSequence_d__19_System_Collections_IEnumerator_get_Current(Celeste_IntroVignette__TextSequence_d__19* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_IntroVignette__TextSequence_d__19_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_IntroVignette__TextSequence_d__19_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_IntroVignette__TextSequence_d__19, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_IntroVignette__TextSequence_d__19_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_IntroVignette__TextSequence_d__19_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_IntroVignette__TextSequence_d__19, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_IntroVignette__TextSequence_d__19_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_IntroVignette__TextSequence_d__19_MoveNext,
    .Reset = (void (*)(void*))Celeste_IntroVignette__TextSequence_d__19_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_IntroVignette__TextSequence_d__19_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_IntroVignette__TextSequence_d__19, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_IntroVignette__TextSequence_d__19_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_IntroVignette__TextSequence_d__19, "Celeste.IntroVignette+<TextSequence>d__19", IL2C_TYPE_REFERENCE, sizeof(Celeste_IntroVignette__TextSequence_d__19), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_IntroVignette__TextSequence_d__19, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_IntroVignette__TextSequence_d__19, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_IntroVignette__TextSequence_d__19, _c_5__4)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_IntroVignette__TextSequence_d__19, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_IntroVignette__TextSequence_d__19, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_IntroVignette__TextSequence_d__19, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
