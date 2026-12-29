// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS10_Ending

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.CS10_Ending

extern int32_t* Celeste_CS10_Ending_FPS_HANDLER__(void);
/* private const */ #define Celeste_CS10_Ending_FPS_REF__ (Celeste_CS10_Ending_FPS_HANDLER__())

extern float* Celeste_CS10_Ending_DELAY_HANDLER__(void);
/* private const */ #define Celeste_CS10_Ending_DELAY_REF__ (Celeste_CS10_Ending_DELAY_HANDLER__())

extern float* Celeste_CS10_Ending_PictureIdleScale_HANDLER__(void);
/* private const */ #define Celeste_CS10_Ending_PictureIdleScale_REF__ (Celeste_CS10_Ending_PictureIdleScale_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_Ending

extern /* private */ System_Collections_IEnumerator* Celeste_CS10_Ending_Cutscene__Celeste_Level(Celeste_CS10_Ending* this__, Celeste_Level* level);
extern /* private */ System_Collections_IEnumerator* Celeste_CS10_Ending_ShowPicture(Celeste_CS10_Ending* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS10_Ending_EndingRoutine(Celeste_CS10_Ending* this__);
extern /* private */ System_Collections_Generic_List_Int32_* Celeste_CS10_Ending_GetFrameData__System_String(Celeste_CS10_Ending* this__, System_String* data);
extern /* private */ System_Collections_IEnumerator* Celeste_CS10_Ending_Zoom__System_Single_System_Single_System_Single_Monocle_Ease_Easer(Celeste_CS10_Ending* this__, float from, float to, float duration, Monocle_Ease_Easer* ease);
extern /* private */ System_Collections_IEnumerator* Celeste_CS10_Ending_Play__System_String(Celeste_CS10_Ending* this__, System_String* data);
extern /* private */ System_Collections_IEnumerator* Celeste_CS10_Ending_Play__System_Collections_Generic_List_Int32_(Celeste_CS10_Ending* this__, System_Collections_Generic_List_Int32_* frames);
extern /* private */ System_Collections_IEnumerator* Celeste_CS10_Ending_Loop__System_String_System_Single(Celeste_CS10_Ending* this__, System_String* data, float duration);
extern /* private */ System_Collections_IEnumerator* Celeste_CS10_Ending_Fade__System_Single_System_Single_System_Single_System_Single(Celeste_CS10_Ending* this__, float from, float to, float duration, float delay);
extern /* private */ void Celeste_CS10_Ending___ctor_b__27_0(Celeste_CS10_Ending* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_CS10_Ending_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static int32_t Celeste_CS10_Ending_FPS = 0;
static float Celeste_CS10_Ending_DELAY = 0.0f;
static float Celeste_CS10_Ending_PictureIdleScale = 0.0f;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_CS10_Ending__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_CS10_Ending_TYPE_INITIALIZER_INFORMATION__, NULL, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

int32_t* Celeste_CS10_Ending_FPS_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_CS10_Ending_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_CS10_Ending__TryIntialize__();
    }
    return &Celeste_CS10_Ending_FPS;
}

float* Celeste_CS10_Ending_DELAY_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_CS10_Ending_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_CS10_Ending__TryIntialize__();
    }
    return &Celeste_CS10_Ending_DELAY;
}

float* Celeste_CS10_Ending_PictureIdleScale_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_CS10_Ending_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_CS10_Ending__TryIntialize__();
    }
    return &Celeste_CS10_Ending_PictureIdleScale;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS10_Ending

///////////////////////////////////////
// [3] Celeste.CS10_Ending..ctor(Celeste.Player)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Ending__ctor__Celeste_Player_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Ending* stack0_0__;
    Celeste_Player* stack0_1__;
    Monocle_StateMachine* stack0_2__;
    Celeste_PlayerSprite* stack0_3__;
    System_String* stack1_3__;
    Celeste_Celeste* stack1_4__;
    System_Version* stack1_5__;
    Monocle_BitTag* stack1_7__;
    Celeste_CS10_Ending* stack1_8__;
    System_Action* stack1_9__;
    Celeste_LevelEndingHook* stack1_10__;
    System_String* stack2_1__;
} Celeste_CS10_Ending__ctor__Celeste_Player_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_Ending__ctor__Celeste_Player(Celeste_CS10_Ending* this__, Celeste_Player* player)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Color stack1_2__;
    int32_t stack1_6__;
    untyped_ptr stack2_0__;
    int32_t stack2_2__;
    intptr_t stack2_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Ending__ctor__Celeste_Player_EXECUTION_FRAME__ frame__ =
        { NULL, 12 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1.0f;
    frame__.stack0_0__->fade = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1.0f;
    frame__.stack0_0__->zoom = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = Celeste_Celeste_get_TargetCenter();
    frame__.stack0_0__->center = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack0_0__->fadeColor = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = Scan_string791__;
    stack2_0__ = NULL;
    frame__.stack1_3__ = Celeste_Dialog_Get__System_String_Celeste_Language(frame__.stack1_3__, (Celeste_Language*)stack2_0__);
    frame__.stack2_1__ = Scan_string61__;
    frame__.stack1_3__ = System_String_Concat__System_String_System_String(frame__.stack1_3__, frame__.stack2_1__);
    frame__.stack0_0__->chapterSpeedrunText = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = *Celeste_Celeste_Instance_REF__;
    frame__.stack1_5__ = frame__.stack1_4__->Version;
    frame__.stack1_3__ = frame__.stack1_5__->vptr0__->ToString((System_Object*)frame__.stack1_5__);
    frame__.stack0_0__->version = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_6__ = 0;
    stack2_2__ = 1;
    Celeste_CutsceneEntity__ctor__System_Boolean_System_Boolean((Celeste_CutsceneEntity*)frame__.stack0_0__, (bool)stack1_6__, (bool)stack2_2__);
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = *Celeste_Tags_HUD_REF__;
    stack1_6__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_7__);
    Monocle_Entity_set_Tag__System_Int32((Monocle_Entity*)frame__.stack0_0__, stack1_6__);
    frame__.stack0_1__ = player;
    frame__.stack0_2__ = frame__.stack0_1__->StateMachine;
    stack1_6__ = 11;
    Monocle_StateMachine_set_State__System_Int32(frame__.stack0_2__, stack1_6__);
    frame__.stack0_1__ = player;
    stack1_6__ = 0;
    frame__.stack0_1__->DummyAutoAnimate = (bool)stack1_6__;
    frame__.stack0_1__ = player;
    frame__.stack0_3__ = frame__.stack0_1__->Sprite;
    stack1_0__ = 0.0f;
    frame__.stack0_3__->Rate = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_6__ = 0;
    frame__.stack0_0__->RemoveOnSkipped = (bool)stack1_6__;
    frame__.stack0_0__ = this__;
    frame__.stack1_8__ = this__;
    stack2_3__ = (intptr_t)Celeste_CS10_Ending___ctor_b__27_0;
    frame__.stack1_9__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack1_8__, stack2_3__);
    frame__.stack1_10__ = il2c_get_uninitialized_object(Celeste_LevelEndingHook);
    Celeste_LevelEndingHook__ctor__System_Action(frame__.stack1_10__, frame__.stack1_9__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_0__, (Monocle_Component*)frame__.stack1_10__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS10_Ending.Awake(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Ending_Awake__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Ending* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Level* stack0_2__;
    Monocle_Scene* stack1_0__;
    Celeste_Level* stack1_1__;
} Celeste_CS10_Ending_Awake__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_Ending_Awake__Monocle_Scene(Celeste_CS10_Ending* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_2__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Ending_Awake__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = scene;
    Monocle_Entity_Awake__Monocle_Scene((Monocle_Entity*)frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_1__ = scene;
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Level);
    frame__.stack1_1__ = frame__.stack0_2__;
    stack2_0__ = 1;
    frame__.stack1_1__->TimerStopped = (bool)stack2_0__;
    frame__.stack1_1__ = frame__.stack0_2__;
    stack2_0__ = 1;
    frame__.stack1_1__->TimerHidden = (bool)stack2_0__;
    frame__.stack1_1__ = frame__.stack0_2__;
    stack2_0__ = 1;
    frame__.stack1_1__->SaveQuitDisabled = (bool)stack2_0__;
    frame__.stack1_1__ = frame__.stack0_2__;
    stack2_0__ = 1;
    frame__.stack1_1__->PauseLock = (bool)stack2_0__;
    stack1_2__ = 0;
    frame__.stack0_2__->AllowHudHide = (bool)stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS10_Ending.OnBegin(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Ending_OnBegin__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Coroutine* local0__;
    Celeste_Level* stack0_2__;
    Celeste_CS10_Ending* stack0_3__;
    Celeste_Level* stack1_1__;
    Celeste_Session* stack1_2__;
    System_String* stack1_5__;
    Celeste_SaveData* stack1_6__;
    Celeste_CS10_Ending* stack1_7__;
    Monocle_Coroutine* stack1_8__;
    Celeste_CS10_Ending* stack2_0__;
    System_Collections_IEnumerator* stack2_1__;
    Monocle_Coroutine* stack2_2__;
    Celeste_Level* stack3_0__;
    Monocle_Coroutine* stack3_2__;
} Celeste_CS10_Ending_OnBegin__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_Ending_OnBegin__Celeste_Level(Celeste_CS10_Ending* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack0_0__;
    bool stack0_1__;
    int32_t stack1_0__;
    int64_t stack1_3__;
    System_TimeSpan stack1_4__;
    int32_t stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Ending_OnBegin__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 14 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = NULL;
    stack1_0__ = 1;
    stack0_1__ = Celeste_Audio_SetAmbience__System_String_System_Boolean((System_String*)stack0_0__, (bool)stack1_0__);
    frame__.stack0_2__ = level;
    Celeste_Level_AutoSave(frame__.stack0_2__);
    frame__.stack0_3__ = this__;
    frame__.stack1_1__ = level;
    frame__.stack1_2__ = frame__.stack1_1__->Session;
    stack1_3__ = frame__.stack1_2__->Time;
    stack1_4__ = System_TimeSpan_FromTicks__System_Int64(stack1_3__);
    frame__.stack1_5__ = Monocle_Calc_ShortGameplayFormat__System_TimeSpan(stack1_4__);
    frame__.stack0_3__->speedrunTimerChapterString = frame__.stack1_5__;
    frame__.stack0_3__ = this__;
    frame__.stack1_6__ = *Celeste_SaveData_Instance_REF__;
    stack1_3__ = frame__.stack1_6__->Time;
    frame__.stack1_5__ = Celeste_Dialog_FileTime__System_Int64(stack1_3__);
    frame__.stack0_3__->speedrunTimerFileString = frame__.stack1_5__;
    Celeste_SpeedrunTimerDisplay_CalculateBaseSizes();
    frame__.stack0_3__ = this__;
    frame__.stack1_7__ = this__;
    frame__.stack2_0__ = this__;
    frame__.stack3_0__ = level;
    frame__.stack2_1__ = Celeste_CS10_Ending_Cutscene__Celeste_Level(frame__.stack2_0__, frame__.stack3_0__);
    stack3_1__ = 1;
    frame__.stack2_2__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack2_2__, frame__.stack2_1__, (bool)stack3_1__);
    frame__.stack3_2__ = frame__.stack2_2__;
    frame__.local0__ = frame__.stack3_2__;
    frame__.stack1_7__->cutscene = frame__.stack2_2__;
    frame__.stack1_8__ = frame__.local0__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_3__, (Monocle_Component*)frame__.stack1_8__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS10_Ending.Cutscene(Celeste.Level)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Ending_Cutscene__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Ending__Cutscene_d__30* stack0_1__;
    Celeste_CS10_Ending__Cutscene_d__30* stack1_0__;
    Celeste_CS10_Ending* stack2_0__;
    Celeste_Level* stack2_1__;
} Celeste_CS10_Ending_Cutscene__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS10_Ending_Cutscene__Celeste_Level(Celeste_CS10_Ending* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Ending_Cutscene__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS10_Ending__Cutscene_d__30);
    Celeste_CS10_Ending__Cutscene_d__30__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_1__ = level;
    frame__.stack1_0__->level = frame__.stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS10_Ending__Cutscene_d__30, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS10_Ending.ShowPicture()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Ending_ShowPicture_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Ending__ShowPicture_d__31* stack0_1__;
    Celeste_CS10_Ending__ShowPicture_d__31* stack1_0__;
    Celeste_CS10_Ending* stack2_0__;
} Celeste_CS10_Ending_ShowPicture_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS10_Ending_ShowPicture(Celeste_CS10_Ending* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Ending_ShowPicture_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS10_Ending__ShowPicture_d__31);
    Celeste_CS10_Ending__ShowPicture_d__31__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS10_Ending__ShowPicture_d__31, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS10_Ending.OnEnd(Celeste.Level)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_CS10_Ending_OnEnd__Celeste_Level_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t Celeste_CS10_Ending_OnEnd__Celeste_Level_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Ending_OnEnd__Celeste_Level_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_Coroutine_* list;
    System_Collections_Generic_IEnumerator_Coroutine_* local1__;
    Monocle_Coroutine* item;
    FMOD_Studio_EventInstance* stack0_1__;
    System_String* stack0_3__;
    Celeste_CS10_Ending* stack0_4__;
    Monocle_Image* stack0_5__;
    System_Collections_Generic_List_Coroutine_* stack0_6__;
    Monocle_ComponentList* stack0_7__;
    System_Collections_Generic_IEnumerable_Coroutine_* stack0_8__;
    System_Collections_Generic_IEnumerator_Coroutine_* stack0_9__;
    Monocle_Coroutine* stack0_11__;
    Monocle_Scene* stack0_13__;
    Monocle_EntityList* stack0_14__;
    Celeste_Textbox* stack0_15__;
    Celeste_Level* stack0_16__;
    Monocle_Coroutine* stack1_5__;
    Celeste_Textbox* stack1_6__;
    Celeste_CS10_Ending* stack1_7__;
    System_Collections_IEnumerator* stack1_8__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local3___type__;
    const System_Collections_Generic_List_Coroutine__Enumerator* local3___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_12___type__;
    const System_Collections_Generic_List_Coroutine__Enumerator* stack0_12___value_ptr__;
} Celeste_CS10_Ending_OnEnd__Celeste_Level_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_Ending_OnEnd__Celeste_Level(Celeste_CS10_Ending* this__, Celeste_Level* level)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Coroutine__Enumerator local3__;
    memset((void*)&local3__, 0x00, sizeof local3__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Color stack0_0__;
    bool stack0_2__;
    System_Collections_Generic_List_Coroutine__Enumerator* stack0_10__;
    System_Collections_Generic_List_Coroutine__Enumerator stack0_12__;
    memset(&stack0_12__, 0, sizeof stack0_12__);
    untyped_ptr stack1_0__;
    int32_t stack1_1__;
    float stack1_2__;
    Microsoft_Xna_Framework_Color stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Ending_OnEnd__Celeste_Level_EXECUTION_FRAME__ frame__ =
        { NULL, 20, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Coroutine__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Coroutine__Enumerator), NULL };
    frame__.local3___value_ptr__ = &local3__;
    frame__.stack0_12___value_ptr__ = &stack0_12__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = Microsoft_Xna_Framework_Color_get_Black();
    *Celeste_ScreenWipe_WipeColor_REF__ = stack0_0__;
    frame__.stack0_1__ = Celeste_Audio_get_CurrentMusicEventInstance();
    stack1_0__ = NULL;
    stack0_2__ = FMOD_Studio_HandleBase_op_Equality__FMOD_Studio_HandleBase_FMOD_Studio_HandleBase((FMOD_Studio_HandleBase*)frame__.stack0_1__, (FMOD_Studio_HandleBase*)stack1_0__);
    if (stack0_2__ == false) goto IL_0024;
    frame__.stack0_3__ = Scan_string1683__;
    stack1_1__ = 1;
    stack2_0__ = 1;
    stack0_2__ = Celeste_Audio_SetMusic__System_String_System_Boolean_System_Boolean(frame__.stack0_3__, (bool)stack1_1__, (bool)stack2_0__);
IL_0024:
    frame__.stack0_3__ = Scan_string1136__;
    stack1_2__ = 1.0f;
    Celeste_Audio_SetMusicParam__System_String_System_Single(frame__.stack0_3__, stack1_2__);
    frame__.stack0_4__ = this__;
    stack1_1__ = 21;
    frame__.stack0_4__->frame = stack1_1__;
    frame__.stack0_4__ = this__;
    stack1_2__ = 1.0f;
    frame__.stack0_4__->zoom = stack1_2__;
    frame__.stack0_4__ = this__;
    stack1_2__ = 0.0f;
    frame__.stack0_4__->fade = stack1_2__;
    frame__.stack0_4__ = this__;
    stack1_3__ = Microsoft_Xna_Framework_Color_get_Black();
    frame__.stack0_4__->fadeColor = stack1_3__;
    frame__.stack0_4__ = this__;
    stack1_4__ = Celeste_Celeste_get_TargetCenter();
    frame__.stack0_4__->center = stack1_4__;
    frame__.stack0_4__ = this__;
    frame__.stack0_5__ = frame__.stack0_4__->picture;
    stack1_4__ = Microsoft_Xna_Framework_Vector2_get_One();
    frame__.stack0_5__->Scale = stack1_4__;
    frame__.stack0_4__ = this__;
    frame__.stack0_5__ = frame__.stack0_4__->picture;
    stack1_1__ = 1;
    frame__.stack0_5__->Visible = (bool)stack1_1__;
    frame__.stack0_4__ = this__;
    frame__.stack0_5__ = frame__.stack0_4__->picture;
    stack1_4__ = Celeste_Celeste_get_TargetCenter();
    frame__.stack0_5__->Position = stack1_4__;
    frame__.stack0_4__ = this__;
    frame__.stack0_5__ = frame__.stack0_4__->picture;
    stack1_4__ = Celeste_Celeste_get_TargetCenter();
    frame__.stack0_5__->Origin = stack1_4__;
    frame__.stack0_4__ = this__;
    stack1_2__ = 1.0f;
    frame__.stack0_4__->computerFade = stack1_2__;
    frame__.stack0_4__ = this__;
    frame__.stack0_5__ = frame__.stack0_4__->attachment;
    stack1_1__ = 0;
    frame__.stack0_5__->Visible = (bool)stack1_1__;
    frame__.stack0_4__ = this__;
    frame__.stack0_5__ = frame__.stack0_4__->cursor;
    stack1_1__ = 0;
    frame__.stack0_5__->Visible = (bool)stack1_1__;
    frame__.stack0_4__ = this__;
    frame__.stack0_5__ = frame__.stack0_4__->ok;
    stack1_1__ = 0;
    frame__.stack0_5__->Visible = (bool)stack1_1__;
    frame__.stack0_4__ = this__;
    frame__.stack0_1__ = frame__.stack0_4__->cinIntro;
    stack1_1__ = 1;
    Celeste_Audio_Stop__FMOD_Studio_EventInstance_System_Boolean(frame__.stack0_1__, (bool)stack1_1__);
    frame__.stack0_4__ = this__;
    stack1_0__ = NULL;
    frame__.stack0_4__->cinIntro = (FMOD_Studio_EventInstance*)stack1_0__;
    frame__.stack0_4__ = this__;
    frame__.stack0_1__ = frame__.stack0_4__->endAmbience;
    stack1_1__ = 1;
    Celeste_Audio_Stop__FMOD_Studio_EventInstance_System_Boolean(frame__.stack0_1__, (bool)stack1_1__);
    frame__.stack0_4__ = this__;
    stack1_0__ = NULL;
    frame__.stack0_4__->endAmbience = (FMOD_Studio_EventInstance*)stack1_0__;
    frame__.stack0_6__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Coroutine_);
    System_Collections_Generic_List_Coroutine___ctor(frame__.stack0_6__);
    frame__.list = frame__.stack0_6__;
    frame__.stack0_4__ = this__;
    frame__.stack0_7__ = Monocle_Entity_get_Components((Monocle_Entity*)frame__.stack0_4__);
    frame__.stack0_8__ = Monocle_ComponentList_GetAll_Coroutine_(frame__.stack0_7__);
    frame__.stack0_9__ = frame__.stack0_8__->vptr0__->GetEnumerator(il2c_adjusted_reference(frame__.stack0_8__));
    frame__.local1__ = frame__.stack0_9__;
    il2c_try(nest0, Celeste_CS10_Ending_OnEnd__Celeste_Level_ExceptionFilter0__)
    {
        goto IL_011f;
    IL_0111:
        frame__.stack0_9__ = frame__.local1__;
        frame__.stack0_11__ = frame__.stack0_9__->vptr0__->get_Current(il2c_adjusted_reference(frame__.stack0_9__));
        frame__.item = frame__.stack0_11__;
        frame__.stack0_6__ = frame__.list;
        frame__.stack1_5__ = frame__.item;
        System_Collections_Generic_List_Coroutine__Add__Monocle_Coroutine(frame__.stack0_6__, frame__.stack1_5__);
    IL_011f:
        frame__.stack0_9__ = frame__.local1__;
        stack0_2__ = ((System_Collections_IEnumerator*)il2c_isinst__(frame__.stack0_9__, il2c_typeof(System_Collections_IEnumerator)))->vptr0__->MoveNext((System_Collections_IEnumerator*)il2c_adjusted_reference(frame__.stack0_9__));
        if (stack0_2__ != false) goto IL_0111;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        frame__.stack0_9__ = frame__.local1__;
        if (frame__.stack0_9__ == NULL) goto IL_0132;
        frame__.stack0_9__ = frame__.local1__;
        ((System_IDisposable*)il2c_isinst__(frame__.stack0_9__, il2c_typeof(System_IDisposable)))->vptr0__->Dispose((System_IDisposable*)il2c_adjusted_reference(frame__.stack0_9__));
    IL_0132:
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0133);
    }
    il2c_end_try(nest0);
IL_0133:
    frame__.stack0_6__ = frame__.list;
    stack0_12__ = System_Collections_Generic_List_Coroutine__GetEnumerator(frame__.stack0_6__);
    local3__ = stack0_12__;
    il2c_try(nest0, Celeste_CS10_Ending_OnEnd__Celeste_Level_ExceptionFilter1__)
    {
        goto IL_0148;
    IL_013c:
        stack0_10__ = &local3__;
        frame__.stack0_11__ = System_Collections_Generic_List_Coroutine__Enumerator_get_Current(stack0_10__);
        Monocle_Component_RemoveSelf((Monocle_Component*)frame__.stack0_11__);
    IL_0148:
        stack0_10__ = &local3__;
        stack0_2__ = System_Collections_Generic_List_Coroutine__Enumerator_MoveNext(stack0_10__);
        if (stack0_2__ != false) goto IL_013c;
        il2c_leave(nest0, 1);
    }
    il2c_finally(nest0)
    {
        stack0_10__ = &local3__;
        System_Collections_Generic_List_Coroutine__Enumerator_Dispose(stack0_10__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 1, IL_0161);
    }
    il2c_end_try(nest0);
IL_0161:
    frame__.stack0_4__ = this__;
    frame__.stack0_13__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_4__);
    frame__.stack0_14__ = Monocle_Scene_get_Entities(frame__.stack0_13__);
    frame__.stack0_15__ = Monocle_EntityList_FindFirst_Textbox_(frame__.stack0_14__);
    frame__.stack1_6__ = frame__.stack0_15__;
    if (frame__.stack1_6__ != NULL) goto IL_0177;
    goto IL_017c;
IL_0177:
    Monocle_Entity_RemoveSelf((Monocle_Entity*)frame__.stack0_15__);
IL_017c:
    frame__.stack0_4__ = this__;
    frame__.stack0_16__ = frame__.stack0_4__->Level;
    stack1_1__ = 1;
    frame__.stack0_16__->InCutscene = (bool)stack1_1__;
    frame__.stack0_4__ = this__;
    frame__.stack0_16__ = frame__.stack0_4__->Level;
    stack1_1__ = 1;
    frame__.stack0_16__->PauseLock = (bool)stack1_1__;
    frame__.stack0_4__ = this__;
    frame__.stack0_16__ = frame__.stack0_4__->Level;
    stack1_1__ = 1;
    frame__.stack0_16__->TimerHidden = (bool)stack1_1__;
    frame__.stack0_4__ = this__;
    frame__.stack1_7__ = this__;
    frame__.stack1_8__ = Celeste_CS10_Ending_EndingRoutine(frame__.stack1_7__);
    stack2_0__ = 1;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_5__, frame__.stack1_8__, (bool)stack2_0__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_4__, (Monocle_Component*)frame__.stack1_5__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS10_Ending.EndingRoutine()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Ending_EndingRoutine_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Ending__EndingRoutine_d__33* stack0_1__;
    Celeste_CS10_Ending__EndingRoutine_d__33* stack1_0__;
    Celeste_CS10_Ending* stack2_0__;
} Celeste_CS10_Ending_EndingRoutine_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS10_Ending_EndingRoutine(Celeste_CS10_Ending* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Ending_EndingRoutine_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS10_Ending__EndingRoutine_d__33);
    Celeste_CS10_Ending__EndingRoutine_d__33__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS10_Ending__EndingRoutine_d__33, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS10_Ending.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Ending_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Ending* stack0_0__;
    Celeste_CS10_Ending* stack1_0__;
    Celeste_CS10_Ending* stack2_1__;
} Celeste_CS10_Ending_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_Ending_Update(Celeste_CS10_Ending* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack1_1__;
    float stack2_0__;
    bool stack2_2__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Ending_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->counting;
    if (stack0_1__ == false) goto IL_001a;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->timer;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->timer = stack1_1__;
IL_001a:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->speedrunTimerEase;
    frame__.stack2_1__ = this__;
    stack2_2__ = frame__.stack2_1__->showTimer;
    if (stack2_2__ != false) goto IL_0030;
    stack2_0__ = 0.0f;
    goto IL_0035;
IL_0030:
    stack2_0__ = 1.0f;
IL_0035:
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 4.0f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_0__, stack3_0__);
    frame__.stack0_0__->speedrunTimerEase = stack1_1__;
    frame__.stack0_0__ = this__;
    Celeste_CutsceneEntity_Update((Celeste_CutsceneEntity*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CS10_Ending.Render()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Ending_Render_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* mTexture;
    Monocle_MTexture* linkedTexture;
    Celeste_CS10_Ending* stack0_1__;
    Monocle_Atlas* stack0_2__;
    System_Collections_Generic_List_MTexture_* stack0_3__;
    Monocle_MTexture* stack0_5__;
    Monocle_Scene* stack0_6__;
    Celeste_Level* stack0_7__;
    Celeste_CS10_Ending* stack1_1__;
    System_Collections_Generic_List_MTexture_* stack1_2__;
    Monocle_MTexture* stack1_4__;
    System_String* stack1_5__;
    Celeste_CS10_Ending* stack2_1__;
    System_String* stack2_4__;
    Monocle_MTexture* stack3_1__;
    Celeste_CS10_Ending* stack3_3__;
    System_String* stack3_6__;
    Monocle_MTexture* stack4_1__;
    Celeste_CS10_Ending* stack4_4__;
    System_String* stack4_5__;
    Celeste_CS10_Ending* stack5_0__;
} Celeste_CS10_Ending_Render_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_Ending_Render(Celeste_CS10_Ending* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    int32_t stack0_4__;
    bool stack0_8__;
    float stack1_0__;
    int32_t stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_6__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2* stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    float stack3_0__;
    int32_t stack3_2__;
    Microsoft_Xna_Framework_Vector2* stack3_4__;
    Microsoft_Xna_Framework_Color stack3_5__;
    Microsoft_Xna_Framework_Color stack4_0__;
    int32_t stack4_2__;
    float stack4_3__;
    float stack5_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Ending_Render_EXECUTION_FRAME__ frame__ =
        { NULL, 21 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = -100.0f;
    stack1_0__ = -100.0f;
    stack2_0__ = 2120.0f;
    stack3_0__ = 1280.0f;
    stack4_0__ = Microsoft_Xna_Framework_Color_get_Black();
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_0__, stack1_0__, stack2_0__, stack3_0__, stack4_0__);
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Atlas;
    if (frame__.stack0_2__ == NULL) goto IL_0154;
    frame__.stack0_1__ = this__;
    frame__.stack0_3__ = frame__.stack0_1__->Frames;
    if (frame__.stack0_3__ == NULL) goto IL_0154;
    frame__.stack0_1__ = this__;
    stack0_4__ = frame__.stack0_1__->frame;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->Frames;
    stack1_3__ = System_Collections_Generic_List_MTexture__get_Count(frame__.stack1_2__);
    if (stack0_4__ >= stack1_3__) goto IL_0154;
    frame__.stack0_1__ = this__;
    frame__.stack0_3__ = frame__.stack0_1__->Frames;
    frame__.stack1_1__ = this__;
    stack1_3__ = frame__.stack1_1__->frame;
    frame__.stack0_5__ = System_Collections_Generic_List_MTexture__get_Item__System_Int32(frame__.stack0_3__, stack1_3__);
    frame__.mTexture = frame__.stack0_5__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Atlas;
    frame__.stack1_4__ = frame__.mTexture;
    frame__.stack1_5__ = frame__.stack1_4__->AtlasPath;
    frame__.stack0_5__ = Monocle_Atlas_GetLinkedTexture__System_String(frame__.stack0_2__, frame__.stack1_5__);
    frame__.linkedTexture = frame__.stack0_5__;
    frame__.stack0_5__ = frame__.linkedTexture;
    if (frame__.stack0_5__ == NULL) goto IL_00b3;
    frame__.stack0_5__ = frame__.linkedTexture;
    frame__.stack1_1__ = this__;
    stack1_6__ = frame__.stack1_1__->center;
    frame__.stack2_1__ = this__;
    stack2_2__ = &frame__.stack2_1__->center;
    stack2_0__ = stack2_2__->X;
    frame__.stack3_1__ = frame__.linkedTexture;
    stack3_2__ = Monocle_MTexture_get_Width(frame__.stack3_1__);
    stack3_0__ = (float)stack3_2__;
    stack2_0__ = stack2_0__ / stack3_0__;
    frame__.stack3_3__ = this__;
    stack3_4__ = &frame__.stack3_3__->center;
    stack3_0__ = stack3_4__->Y;
    frame__.stack4_1__ = frame__.linkedTexture;
    stack4_2__ = Monocle_MTexture_get_Height(frame__.stack4_1__);
    stack4_3__ = (float)stack4_2__;
    stack3_0__ = stack3_0__ / stack4_3__;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_0__, stack3_0__);
    stack3_5__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack4_4__ = this__;
    stack4_3__ = frame__.stack4_4__->zoom;
    Monocle_MTexture_DrawJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single(frame__.stack0_5__, stack1_6__, stack2_3__, stack3_5__, stack4_3__);
IL_00b3:
    frame__.stack0_5__ = frame__.mTexture;
    frame__.stack1_1__ = this__;
    stack1_6__ = frame__.stack1_1__->center;
    frame__.stack2_1__ = this__;
    stack2_2__ = &frame__.stack2_1__->center;
    stack2_0__ = stack2_2__->X;
    frame__.stack3_1__ = frame__.mTexture;
    stack3_2__ = Monocle_MTexture_get_Width(frame__.stack3_1__);
    stack3_0__ = (float)stack3_2__;
    stack2_0__ = stack2_0__ / stack3_0__;
    frame__.stack3_3__ = this__;
    stack3_4__ = &frame__.stack3_3__->center;
    stack3_0__ = stack3_4__->Y;
    frame__.stack4_1__ = frame__.mTexture;
    stack4_2__ = Monocle_MTexture_get_Height(frame__.stack4_1__);
    stack4_3__ = (float)stack4_2__;
    stack3_0__ = stack3_0__ / stack4_3__;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_3__, stack2_0__, stack3_0__);
    stack3_5__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack4_4__ = this__;
    stack4_3__ = frame__.stack4_4__->zoom;
    Monocle_MTexture_DrawJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single(frame__.stack0_5__, stack1_6__, stack2_3__, stack3_5__, stack4_3__);
    frame__.stack0_1__ = this__;
    stack0_0__ = frame__.stack0_1__->computerFade;
    stack1_0__ = 0.0f;
    if (!(stack0_0__ > stack1_0__)) goto IL_012b;
    stack0_0__ = 0.0f;
    stack1_0__ = 0.0f;
    stack2_0__ = 1920.0f;
    stack3_0__ = 1080.0f;
    stack4_0__ = Microsoft_Xna_Framework_Color_get_Black();
    frame__.stack5_0__ = this__;
    stack5_1__ = frame__.stack5_0__->computerFade;
    stack4_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_0__, stack5_1__);
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_0__, stack1_0__, stack2_0__, stack3_0__, stack4_0__);
IL_012b:
    frame__.stack0_1__ = this__;
    Monocle_Entity_Render((Monocle_Entity*)frame__.stack0_1__);
    frame__.stack0_1__ = this__;
    stack0_0__ = frame__.stack0_1__->speedrunTimerEase;
    frame__.stack1_1__ = this__;
    frame__.stack1_5__ = frame__.stack1_1__->speedrunTimerChapterString;
    frame__.stack2_1__ = this__;
    frame__.stack2_4__ = frame__.stack2_1__->speedrunTimerFileString;
    frame__.stack3_3__ = this__;
    frame__.stack3_6__ = frame__.stack3_3__->chapterSpeedrunText;
    frame__.stack4_4__ = this__;
    frame__.stack4_5__ = frame__.stack4_4__->version;
    Celeste_AreaComplete_Info__System_Single_System_String_System_String_System_String_System_String(stack0_0__, frame__.stack1_5__, frame__.stack2_4__, frame__.stack3_6__, frame__.stack4_5__);
IL_0154:
    stack0_0__ = 0.0f;
    stack1_0__ = 0.0f;
    stack2_0__ = 1920.0f;
    stack3_0__ = 1080.0f;
    frame__.stack4_4__ = this__;
    stack4_0__ = frame__.stack4_4__->fadeColor;
    frame__.stack5_0__ = this__;
    stack5_1__ = frame__.stack5_0__->fade;
    stack4_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_0__, stack5_1__);
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_0__, stack1_0__, stack2_0__, stack3_0__, stack4_0__);
    frame__.stack0_1__ = this__;
    frame__.stack0_6__ = Monocle_Entity_get_Scene((Monocle_Entity*)frame__.stack0_1__);
    frame__.stack0_7__ = il2c_isinst(frame__.stack0_6__, Celeste_Level);
    stack0_8__ = frame__.stack0_7__->Paused;
    if (stack0_8__ == false) goto IL_01b8;
    stack0_0__ = 0.0f;
    stack1_0__ = 0.0f;
    stack2_0__ = 1920.0f;
    stack3_0__ = 1080.0f;
    stack4_0__ = Microsoft_Xna_Framework_Color_get_Black();
    stack5_1__ = 0.5f;
    stack4_0__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack4_0__, stack5_1__);
    Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(stack0_0__, stack1_0__, stack2_0__, stack3_0__, stack4_0__);
IL_01b8:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS10_Ending.GetFrameData(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Ending_GetFrameData__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_Int32_* list;
    il2c_arraytype(System_String)* array;
    System_Collections_Generic_List_Int32_* stack0_0__;
    System_String* stack0_1__;
    il2c_arraytype(System_String)* stack0_2__;
    il2c_arraytype(System_String)* stack1_1__;
    System_String* stack1_3__;
} Celeste_CS10_Ending_GetFrameData__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_Int32_* Celeste_CS10_Ending_GetFrameData__System_String(Celeste_CS10_Ending* this__, System_String* data)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;
    int32_t item = 0;
    int32_t num = 0;
    int32_t j = 0;
    int32_t num2 = 0;
    int32_t num3 = 0;
    int32_t k = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_3__;
    bool stack0_4__;
    int32_t stack1_0__;
    uintptr_t stack1_2__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Ending_GetFrameData__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Int32_);
    System_Collections_Generic_List_Int32___ctor(frame__.stack0_0__);
    frame__.list = frame__.stack0_0__;
    frame__.stack0_1__ = data;
    stack1_0__ = 44;
    stack2_0__ = 0;
    frame__.stack0_2__ = System_String_Split__System_Char_System_StringSplitOptions(frame__.stack0_1__, (wchar_t)stack1_0__, (System_StringSplitOptions)stack2_0__);
    frame__.array = frame__.stack0_2__;
    stack0_3__ = 0;
    i = stack0_3__;
    goto IL_00b2;
IL_0017:
    frame__.stack0_2__ = frame__.array;
    stack1_0__ = i;
    frame__.stack0_1__ = il2c_array_item(frame__.stack0_2__, System_String*, stack1_0__);
    stack1_0__ = 42;
    stack0_4__ = System_String_Contains__System_Char(frame__.stack0_1__, (wchar_t)stack1_0__);
    if (stack0_4__ == false) goto IL_005a;
    frame__.stack0_2__ = frame__.array;
    stack1_0__ = i;
    frame__.stack0_1__ = il2c_array_item(frame__.stack0_2__, System_String*, stack1_0__);
    stack1_0__ = 42;
    stack2_0__ = 0;
    frame__.stack0_2__ = System_String_Split__System_Char_System_StringSplitOptions(frame__.stack0_1__, (wchar_t)stack1_0__, (System_StringSplitOptions)stack2_0__);
    frame__.stack1_1__ = frame__.stack0_2__;
    stack2_0__ = 0;
    frame__.stack1_3__ = il2c_array_item(frame__.stack1_1__, System_String*, stack2_0__);
    stack1_0__ = System_Int32_Parse__System_String(frame__.stack1_3__);
    item = stack1_0__;
    stack1_0__ = 1;
    frame__.stack0_1__ = il2c_array_item(frame__.stack0_2__, System_String*, stack1_0__);
    stack0_3__ = System_Int32_Parse__System_String(frame__.stack0_1__);
    num = stack0_3__;
    stack0_3__ = 0;
    j = stack0_3__;
    goto IL_0052;
IL_0045:
    frame__.stack0_0__ = frame__.list;
    stack1_0__ = item;
    System_Collections_Generic_List_Int32__Add__System_Int32(frame__.stack0_0__, stack1_0__);
    stack0_3__ = j;
    stack1_0__ = 1;
    stack0_3__ = stack0_3__ + stack1_0__;
    j = stack0_3__;
IL_0052:
    stack0_3__ = j;
    stack1_0__ = num;
    if (stack0_3__ < stack1_0__) goto IL_0045;
    goto IL_00ae;
IL_005a:
    frame__.stack0_2__ = frame__.array;
    stack1_0__ = i;
    frame__.stack0_1__ = il2c_array_item(frame__.stack0_2__, System_String*, stack1_0__);
    stack1_0__ = 45;
    stack0_4__ = System_String_Contains__System_Char(frame__.stack0_1__, (wchar_t)stack1_0__);
    if (stack0_4__ == false) goto IL_00a0;
    frame__.stack0_2__ = frame__.array;
    stack1_0__ = i;
    frame__.stack0_1__ = il2c_array_item(frame__.stack0_2__, System_String*, stack1_0__);
    stack1_0__ = 45;
    stack2_0__ = 0;
    frame__.stack0_2__ = System_String_Split__System_Char_System_StringSplitOptions(frame__.stack0_1__, (wchar_t)stack1_0__, (System_StringSplitOptions)stack2_0__);
    frame__.stack1_1__ = frame__.stack0_2__;
    stack2_0__ = 0;
    frame__.stack1_3__ = il2c_array_item(frame__.stack1_1__, System_String*, stack2_0__);
    stack1_0__ = System_Int32_Parse__System_String(frame__.stack1_3__);
    num2 = stack1_0__;
    stack1_0__ = 1;
    frame__.stack0_1__ = il2c_array_item(frame__.stack0_2__, System_String*, stack1_0__);
    stack0_3__ = System_Int32_Parse__System_String(frame__.stack0_1__);
    num3 = stack0_3__;
    stack0_3__ = num2;
    k = stack0_3__;
    goto IL_0098;
IL_008a:
    frame__.stack0_0__ = frame__.list;
    stack1_0__ = k;
    System_Collections_Generic_List_Int32__Add__System_Int32(frame__.stack0_0__, stack1_0__);
    stack0_3__ = k;
    stack1_0__ = 1;
    stack0_3__ = stack0_3__ + stack1_0__;
    k = stack0_3__;
IL_0098:
    stack0_3__ = k;
    stack1_0__ = num3;
    if (stack0_3__ <= stack1_0__) goto IL_008a;
    goto IL_00ae;
IL_00a0:
    frame__.stack0_0__ = frame__.list;
    frame__.stack1_1__ = frame__.array;
    stack2_0__ = i;
    frame__.stack1_3__ = il2c_array_item(frame__.stack1_1__, System_String*, stack2_0__);
    stack1_0__ = System_Int32_Parse__System_String(frame__.stack1_3__);
    System_Collections_Generic_List_Int32__Add__System_Int32(frame__.stack0_0__, stack1_0__);
IL_00ae:
    stack0_3__ = i;
    stack1_0__ = 1;
    stack0_3__ = stack0_3__ + stack1_0__;
    i = stack0_3__;
IL_00b2:
    stack0_3__ = i;
    frame__.stack1_1__ = frame__.array;
    stack1_2__ = (uintptr_t)frame__.stack1_1__->Length;
    stack1_0__ = (int32_t)stack1_2__;
    if (stack0_3__ < stack1_0__) goto IL_0017;
    frame__.stack0_0__ = frame__.list;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS10_Ending.Zoom(System.Single,System.Single,System.Single,Monocle.Ease.Easer)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Ending_Zoom__System_Single_System_Single_System_Single_Monocle_Ease_Easer_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Ending__Zoom_d__37* stack0_1__;
    Celeste_CS10_Ending__Zoom_d__37* stack1_0__;
    Celeste_CS10_Ending* stack2_0__;
    Monocle_Ease_Easer* stack2_2__;
} Celeste_CS10_Ending_Zoom__System_Single_System_Single_System_Single_Monocle_Ease_Easer_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS10_Ending_Zoom__System_Single_System_Single_System_Single_Monocle_Ease_Easer(Celeste_CS10_Ending* this__, float from, float to, float duration, Monocle_Ease_Easer* ease)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    float stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Ending_Zoom__System_Single_System_Single_System_Single_Monocle_Ease_Easer_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS10_Ending__Zoom_d__37);
    Celeste_CS10_Ending__Zoom_d__37__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_1__ = from;
    frame__.stack1_0__->from = stack2_1__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_1__ = to;
    frame__.stack1_0__->to = stack2_1__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_1__ = duration;
    frame__.stack1_0__->duration = stack2_1__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_2__ = ease;
    frame__.stack1_0__->ease = frame__.stack2_2__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS10_Ending__Zoom_d__37, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS10_Ending.Play(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Ending_Play__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Ending* stack0_0__;
    System_Collections_IEnumerator* stack0_1__;
    Celeste_CS10_Ending* stack1_0__;
    System_Collections_Generic_List_Int32_* stack1_1__;
    System_String* stack2_0__;
} Celeste_CS10_Ending_Play__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS10_Ending_Play__System_String(Celeste_CS10_Ending* this__, System_String* data)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Ending_Play__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack2_0__ = data;
    frame__.stack1_1__ = Celeste_CS10_Ending_GetFrameData__System_String(frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_1__ = Celeste_CS10_Ending_Play__System_Collections_Generic_List_Int32_(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_Ending.Play(System.Collections.Generic.List(Int32))

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Ending_Play__System_Collections_Generic_List_Int32__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Ending__Play_d__39* stack0_1__;
    Celeste_CS10_Ending__Play_d__39* stack1_0__;
    Celeste_CS10_Ending* stack2_0__;
    System_Collections_Generic_List_Int32_* stack2_1__;
} Celeste_CS10_Ending_Play__System_Collections_Generic_List_Int32__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS10_Ending_Play__System_Collections_Generic_List_Int32_(Celeste_CS10_Ending* this__, System_Collections_Generic_List_Int32_* frames)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Ending_Play__System_Collections_Generic_List_Int32__EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS10_Ending__Play_d__39);
    Celeste_CS10_Ending__Play_d__39__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_1__ = frames;
    frame__.stack1_0__->frames = frame__.stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS10_Ending__Play_d__39, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS10_Ending.Loop(System.String,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Ending_Loop__System_String_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Ending__Loop_d__40* stack0_1__;
    Celeste_CS10_Ending__Loop_d__40* stack1_0__;
    Celeste_CS10_Ending* stack2_0__;
    System_String* stack2_1__;
} Celeste_CS10_Ending_Loop__System_String_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS10_Ending_Loop__System_String_System_Single(Celeste_CS10_Ending* this__, System_String* data, float duration)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    float stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Ending_Loop__System_String_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS10_Ending__Loop_d__40);
    Celeste_CS10_Ending__Loop_d__40__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_1__ = data;
    frame__.stack1_0__->data = frame__.stack2_1__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_2__ = duration;
    frame__.stack1_0__->duration = stack2_2__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS10_Ending__Loop_d__40, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS10_Ending.Fade(System.Single,System.Single,System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Ending_Fade__System_Single_System_Single_System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Ending__Fade_d__41* stack0_1__;
    Celeste_CS10_Ending__Fade_d__41* stack1_0__;
    Celeste_CS10_Ending* stack2_0__;
} Celeste_CS10_Ending_Fade__System_Single_System_Single_System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_CS10_Ending_Fade__System_Single_System_Single_System_Single_System_Single(Celeste_CS10_Ending* this__, float from, float to, float duration, float delay)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    float stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Ending_Fade__System_Single_System_Single_System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_CS10_Ending__Fade_d__41);
    Celeste_CS10_Ending__Fade_d__41__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_1__ = from;
    frame__.stack1_0__->from = stack2_1__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_1__ = to;
    frame__.stack1_0__->to = stack2_1__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_1__ = duration;
    frame__.stack1_0__->duration = stack2_1__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_1__ = delay;
    frame__.stack1_0__->delay = stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_CS10_Ending__Fade_d__41, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.CS10_Ending.<.ctor>b__27_0()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Ending___ctor_b__27_0_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Ending* stack0_0__;
    FMOD_Studio_EventInstance* stack0_1__;
} Celeste_CS10_Ending___ctor_b__27_0_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_Ending___ctor_b__27_0(Celeste_CS10_Ending* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Ending___ctor_b__27_0_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->cinIntro;
    stack1_0__ = 1;
    Celeste_Audio_Stop__FMOD_Studio_EventInstance_System_Boolean(frame__.stack0_1__, (bool)stack1_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_CS10_Ending_VTABLE_DECL__ Celeste_CS10_Ending_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Celeste_CutsceneEntity_Added__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_CS10_Ending_Awake__Monocle_Scene,
    (void (*)(void*, Monocle_Camera*))Monocle_Entity_DebugRender__Monocle_Camera,
    (void (*)(void*))Monocle_Entity_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Entity_HandleGraphicsReset,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_Removed__Monocle_Scene,
    (void (*)(void*))Celeste_CS10_Ending_Render,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneBegin__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Entity_SceneEnd__Monocle_Scene,
    (void (*)(void*))Celeste_CS10_Ending_Update,
    (void (*)(void*, Celeste_Level*))Celeste_CS10_Ending_OnBegin__Celeste_Level,
    (void (*)(void*, Celeste_Level*))Celeste_CS10_Ending_OnEnd__Celeste_Level,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_CS10_Ending_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_Ending, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Entity_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Component)
System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__ Celeste_CS10_Ending_System_Collections_Generic_IEnumerable_Component__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_Ending, System_Collections_Generic_IEnumerable_Component_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Component_* (*)(void*))Monocle_Entity_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS10_Ending, "Celeste.CS10_Ending", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS10_Ending), Celeste_CutsceneEntity, 16, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_Ending, Atlas)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_Ending, Frames)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_Ending, talkingLoop)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CS10_Ending, Microsoft_Xna_Framework_Vector2, center)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_Ending, cutscene)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CS10_Ending, Microsoft_Xna_Framework_Color, fadeColor)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_Ending, attachment)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_Ending, cursor)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_Ending, ok)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_Ending, picture)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_Ending, speedrunTimerChapterString)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_Ending, speedrunTimerFileString)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_Ending, chapterSpeedrunText)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_Ending, version)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_Ending, endAmbience)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_Ending, cinIntro)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_Ending, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_Ending, System_Collections_Generic_IEnumerable_Component_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS10_Ending

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.CS10_Ending.<>c

extern Celeste_CS10_Ending___c** Celeste_CS10_Ending___c___9_HANDLER__(void);
/* public static readonly */ #define Celeste_CS10_Ending___c___9_REF__ (Celeste_CS10_Ending___c___9_HANDLER__())

extern System_Action** Celeste_CS10_Ending___c___9__30_0_HANDLER__(void);
/* public static */ #define Celeste_CS10_Ending___c___9__30_0_REF__ (Celeste_CS10_Ending___c___9__30_0_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_Ending.<>c

static void Celeste_CS10_Ending___c__cctor(void);
extern /* public sealed */ void Celeste_CS10_Ending___c__ctor(Celeste_CS10_Ending___c* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_CS10_Ending___c_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_CS10_Ending___c_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Ending___c* __9;
    System_Action* __9__30_0;
} Celeste_CS10_Ending___c_STATIC_FIELDS__ = { NULL, 2, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_CS10_Ending___c__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_CS10_Ending___c_TYPE_INITIALIZER_INFORMATION__, &Celeste_CS10_Ending___c_STATIC_FIELDS__, Celeste_CS10_Ending___c__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Celeste_CS10_Ending___c** Celeste_CS10_Ending___c___9_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_CS10_Ending___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_CS10_Ending___c__TryIntialize__();
    }
    return &Celeste_CS10_Ending___c_STATIC_FIELDS__.__9;
}

System_Action** Celeste_CS10_Ending___c___9__30_0_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_CS10_Ending___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_CS10_Ending___c__TryIntialize__();
    }
    return &Celeste_CS10_Ending___c_STATIC_FIELDS__.__9__30_0;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS10_Ending.<>c

///////////////////////////////////////
// [3] Celeste.CS10_Ending.<>c..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Ending___c__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Ending___c* stack0_0__;
} Celeste_CS10_Ending___c__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_Ending___c__cctor(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Ending___c__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(Celeste_CS10_Ending___c);
    Celeste_CS10_Ending___c__ctor(frame__.stack0_0__);
    Celeste_CS10_Ending___c_STATIC_FIELDS__.__9 = frame__.stack0_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS10_Ending.<>c..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Ending___c__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Ending___c* stack0_0__;
} Celeste_CS10_Ending___c__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_Ending___c__ctor(Celeste_CS10_Ending___c* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Ending___c__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.CS10_Ending.<>c.<Cutscene>b__30_0()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Ending___c__Cutscene_b__30_0_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    FMOD_Studio_EventInstance* stack0_1__;
} Celeste_CS10_Ending___c__Cutscene_b__30_0_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_Ending___c__Cutscene_b__30_0(Celeste_CS10_Ending___c* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Ending___c__Cutscene_b__30_0_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string1684__;
    frame__.stack0_1__ = Celeste_Audio_Play__System_String(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS10_Ending___c, "Celeste.CS10_Ending+<>c", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS10_Ending___c), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS10_Ending

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_Ending.<Cutscene>d__30

extern /* public sealed */ void Celeste_CS10_Ending__Cutscene_d__30__ctor__System_Int32(Celeste_CS10_Ending__Cutscene_d__30* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS10_Ending__Cutscene_d__30_System_IDisposable_Dispose(Celeste_CS10_Ending__Cutscene_d__30* this__);
extern /* private sealed */ System_Object* Celeste_CS10_Ending__Cutscene_d__30_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_Ending__Cutscene_d__30* this__);
extern /* private sealed */ void Celeste_CS10_Ending__Cutscene_d__30_System_Collections_IEnumerator_Reset(Celeste_CS10_Ending__Cutscene_d__30* this__);
extern /* private sealed */ System_Object* Celeste_CS10_Ending__Cutscene_d__30_System_Collections_IEnumerator_get_Current(Celeste_CS10_Ending__Cutscene_d__30* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS10_Ending.<Cutscene>d__30

///////////////////////////////////////
// [3] Celeste.CS10_Ending.<Cutscene>d__30..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Ending__Cutscene_d__30__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Ending__Cutscene_d__30* stack0_0__;
} Celeste_CS10_Ending__Cutscene_d__30__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_Ending__Cutscene_d__30__ctor__System_Int32(Celeste_CS10_Ending__Cutscene_d__30* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Ending__Cutscene_d__30__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS10_Ending.<Cutscene>d__30.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS10_Ending__Cutscene_d__30_System_IDisposable_Dispose(Celeste_CS10_Ending__Cutscene_d__30* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS10_Ending.<Cutscene>d__30.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Ending__Cutscene_d__30_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Ending* local1__;
    System_Collections_Generic_List_Int32_* frameData;
    Monocle_Image* local4__;
    Monocle_Coroutine* local5__;
    Celeste_CS10_Ending__Cutscene_d__30* stack0_0__;
    Celeste_CS10_Ending* stack0_2__;
    Celeste_Level* stack0_3__;
    Celeste_ScreenWipe* stack0_4__;
    Monocle_Image* stack0_6__;
    System_String* stack0_8__;
    System_Collections_Generic_List_Int32_* stack0_9__;
    FMOD_Studio_EventInstance* stack0_11__;
    il2c_boxedtype(System_Single)* stack1_2__;
    System_String* stack1_3__;
    Monocle_Atlas* stack1_4__;
    Celeste_CS10_Ending* stack1_5__;
    System_Collections_Generic_List_MTexture_* stack1_6__;
    Monocle_Image* stack1_7__;
    il2c_boxedtype(System_Single)* stack1_8__;
    FMOD_Studio_EventInstance* stack1_9__;
    System_Collections_IEnumerator* stack1_10__;
    Monocle_Coroutine* stack1_11__;
    Monocle_Alarm* stack1_13__;
    il2c_boxedtype(System_Single)* stack1_14__;
    il2c_boxedtype(System_Single)* stack1_15__;
    Celeste_CS10_Ending__Cutscene_d__30* stack1_16__;
    Celeste_Level* stack1_17__;
    System_String* stack2_0__;
    Celeste_CS10_Ending* stack2_2__;
    Monocle_Atlas* stack2_3__;
    Monocle_MTexture* stack2_4__;
    Monocle_Image* stack2_5__;
    System_Action* stack2_7__;
    Celeste_CS10_Ending___c* stack2_8__;
    System_Collections_Generic_List_Int32_* stack2_9__;
    System_Collections_IEnumerator* stack2_10__;
    Monocle_Coroutine* stack2_11__;
    il2c_arraytype(System_Func_IEnumerator_)* stack2_12__;
    System_String* stack3_0__;
    Monocle_Image* stack3_1__;
    System_Action* stack3_3__;
    Monocle_Coroutine* stack3_6__;
    il2c_arraytype(System_Func_IEnumerator_)* stack3_7__;
    Celeste_CS10_Ending__Cutscene_d__30* stack3_8__;
    Celeste_CS10_Ending__Cutscene_d__30* stack4_2__;
    Monocle_Ease_Easer* stack5_2__;
    Celeste_CS10_Ending* stack5_3__;
    System_Func_IEnumerator_* stack5_4__;
} Celeste_CS10_Ending__Cutscene_d__30_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS10_Ending__Cutscene_d__30_MoveNext(Celeste_CS10_Ending__Cutscene_d__30* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    float num = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_5__;
    untyped_ptr stack0_7__;
    float stack0_10__;
    int32_t stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Color stack1_12__;
    untyped_ptr stack1_18__;
    Microsoft_Xna_Framework_Vector2 stack1_19__;
    int32_t stack2_1__;
    float stack2_6__;
    float stack3_2__;
    intptr_t stack3_4__;
    int32_t stack3_5__;
    float stack4_0__;
    int32_t stack4_1__;
    float stack5_0__;
    untyped_ptr stack5_1__;
    float stack6_0__;
    intptr_t stack6_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Ending__Cutscene_d__30_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 48 };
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_0052;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0088;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00b5;
    if ((uint32_t)stack0_1__ == 3u) goto IL_01df;
    if ((uint32_t)stack0_1__ == 4u) goto IL_026c;
    if ((uint32_t)stack0_1__ == 5u) goto IL_0299;
    if ((uint32_t)stack0_1__ == 6u) goto IL_0304;
    if ((uint32_t)stack0_1__ == 7u) goto IL_032a;
    if ((uint32_t)stack0_1__ == 8u) goto IL_034b;
    if ((uint32_t)stack0_1__ == 9u) goto IL_0409;
    if ((uint32_t)stack0_1__ == 10u) goto IL_043d;
    if ((uint32_t)stack0_1__ == 11u) goto IL_046e;
    if ((uint32_t)stack0_1__ == 12u) goto IL_04b6;
    if ((uint32_t)stack0_1__ == 13u) goto IL_04ec;
    if ((uint32_t)stack0_1__ == 14u) goto IL_057a;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0052:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->level;
    frame__.stack0_4__ = frame__.stack0_3__->Wipe;
    if (frame__.stack0_4__ == NULL) goto IL_008f;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->level;
    frame__.stack0_4__ = frame__.stack0_3__->Wipe;
    frame__.stack0_4__->vptr0__->Cancel(frame__.stack0_4__);
    goto IL_008f;
IL_0078:
    frame__.stack0_0__ = this__;
    stack1_18__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_18__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0088:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_008f:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->level;
    stack0_5__ = Celeste_Level_IsAutoSaving(frame__.stack0_3__);
    if (stack0_5__ != false) goto IL_0078;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1.0f;
    frame__.stack1_2__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00b5:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = Scan_string1427__;
    frame__.stack2_0__ = Scan_string1428__;
    frame__.stack3_0__ = Scan_string1685__;
    frame__.stack1_3__ = System_IO_Path_Combine__System_String_System_String_System_String(frame__.stack1_3__, frame__.stack2_0__, frame__.stack3_0__);
    stack2_1__ = 6;
    frame__.stack1_4__ = Monocle_Atlas_FromAtlas__System_String_Monocle_Atlas_AtlasDataFormat(frame__.stack1_3__, (Monocle_Atlas_AtlasDataFormat)stack2_1__);
    frame__.stack0_2__->Atlas = frame__.stack1_4__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_5__ = frame__.local1__;
    frame__.stack1_4__ = frame__.stack1_5__->Atlas;
    frame__.stack2_0__ = Scan_string18__;
    frame__.stack1_6__ = Monocle_Atlas_GetAtlasSubtextures__System_String(frame__.stack1_4__, frame__.stack2_0__);
    frame__.stack0_2__->Frames = frame__.stack1_6__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_5__ = frame__.local1__;
    frame__.stack2_2__ = frame__.local1__;
    frame__.stack2_3__ = frame__.stack2_2__->Atlas;
    frame__.stack3_0__ = Scan_string1686__;
    frame__.stack2_4__ = Monocle_Atlas_get_Item__System_String(frame__.stack2_3__, frame__.stack3_0__);
    frame__.stack2_5__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack2_5__, frame__.stack2_4__);
    frame__.stack3_1__ = frame__.stack2_5__;
    frame__.local4__ = frame__.stack3_1__;
    frame__.stack1_5__->attachment = frame__.stack2_5__;
    frame__.stack1_7__ = frame__.local4__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_7__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_5__ = frame__.local1__;
    frame__.stack2_2__ = frame__.local1__;
    frame__.stack2_3__ = frame__.stack2_2__->Atlas;
    frame__.stack3_0__ = Scan_string1687__;
    frame__.stack2_4__ = Monocle_Atlas_get_Item__System_String(frame__.stack2_3__, frame__.stack3_0__);
    frame__.stack2_5__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack2_5__, frame__.stack2_4__);
    frame__.stack3_1__ = frame__.stack2_5__;
    frame__.local4__ = frame__.stack3_1__;
    frame__.stack1_5__->picture = frame__.stack2_5__;
    frame__.stack1_7__ = frame__.local4__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_7__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_5__ = frame__.local1__;
    frame__.stack2_2__ = frame__.local1__;
    frame__.stack2_3__ = frame__.stack2_2__->Atlas;
    frame__.stack3_0__ = Scan_string1688__;
    frame__.stack2_4__ = Monocle_Atlas_get_Item__System_String(frame__.stack2_3__, frame__.stack3_0__);
    frame__.stack2_5__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack2_5__, frame__.stack2_4__);
    frame__.stack3_1__ = frame__.stack2_5__;
    frame__.local4__ = frame__.stack3_1__;
    frame__.stack1_5__->ok = frame__.stack2_5__;
    frame__.stack1_7__ = frame__.local4__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_7__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_5__ = frame__.local1__;
    frame__.stack2_2__ = frame__.local1__;
    frame__.stack2_3__ = frame__.stack2_2__->Atlas;
    frame__.stack3_0__ = Scan_string1689__;
    frame__.stack2_4__ = Monocle_Atlas_get_Item__System_String(frame__.stack2_3__, frame__.stack3_0__);
    frame__.stack2_5__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack2_5__, frame__.stack2_4__);
    frame__.stack3_1__ = frame__.stack2_5__;
    frame__.local4__ = frame__.stack3_1__;
    frame__.stack1_5__->cursor = frame__.stack2_5__;
    frame__.stack1_7__ = frame__.local4__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_7__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->attachment;
    stack1_0__ = 0;
    frame__.stack0_6__->Visible = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->picture;
    stack1_0__ = 0;
    frame__.stack0_6__->Visible = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->ok;
    stack1_0__ = 0;
    frame__.stack0_6__->Visible = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->cursor;
    stack1_0__ = 0;
    frame__.stack0_6__->Visible = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->level;
    stack1_0__ = 0;
    frame__.stack0_3__->PauseLock = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 2.0f;
    frame__.stack1_8__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01df:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = Scan_string1690__;
    frame__.stack1_9__ = Celeste_Audio_Play__System_String(frame__.stack1_3__);
    frame__.stack0_2__->cinIntro = frame__.stack1_9__;
    stack0_7__ = NULL;
    stack1_0__ = 1;
    stack0_5__ = Celeste_Audio_SetAmbience__System_String_System_Boolean((System_String*)stack0_7__, (bool)stack1_0__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->counting = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_5__ = frame__.local1__;
    stack2_6__ = 1.0f;
    stack3_2__ = 0.0f;
    stack4_0__ = 4.0f;
    stack5_0__ = 0.0f;
    frame__.stack1_10__ = Celeste_CS10_Ending_Fade__System_Single_System_Single_System_Single_System_Single(frame__.stack1_5__, stack2_6__, stack3_2__, stack4_0__, stack5_0__);
    stack2_1__ = 1;
    frame__.stack1_11__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_11__, frame__.stack1_10__, (bool)stack2_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_11__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_5__ = frame__.local1__;
    stack2_6__ = 1.38f;
    stack3_2__ = 1.2f;
    stack4_0__ = 4.0f;
    stack5_1__ = NULL;
    frame__.stack1_10__ = Celeste_CS10_Ending_Zoom__System_Single_System_Single_System_Single_Monocle_Ease_Easer(frame__.stack1_5__, stack2_6__, stack3_2__, stack4_0__, (Monocle_Ease_Easer*)stack5_1__);
    stack2_1__ = 1;
    frame__.stack1_11__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_11__, frame__.stack1_10__, (bool)stack2_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_11__);
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = frame__.local1__;
    frame__.stack2_0__ = Scan_string46__;
    stack3_2__ = 2.0f;
    frame__.stack1_10__ = Celeste_CS10_Ending_Loop__System_String_System_Single(frame__.stack1_5__, frame__.stack2_0__, stack3_2__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_10__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_026c:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 3;
    stack1_0__ = 4;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = frame__.local1__;
    frame__.stack2_0__ = Scan_string1691__;
    stack3_2__ = 2.0f;
    frame__.stack1_10__ = Celeste_CS10_Ending_Loop__System_String_System_Single(frame__.stack1_5__, frame__.stack2_0__, stack3_2__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_10__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0299:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 2;
    stack1_0__ = 0;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
    frame__.stack0_8__ = Scan_string1683__;
    stack1_0__ = 1;
    stack2_1__ = 0;
    stack0_5__ = Celeste_Audio_SetMusic__System_String_System_Boolean_System_Boolean(frame__.stack0_8__, (bool)stack1_0__, (bool)stack2_1__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = Scan_string1692__;
    frame__.stack1_9__ = Celeste_Audio_Play__System_String(frame__.stack1_3__);
    frame__.stack0_2__->endAmbience = frame__.stack1_9__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_5__ = frame__.local1__;
    stack2_6__ = 1.2f;
    stack3_2__ = 1.05f;
    stack4_0__ = 0.06f;
    frame__.stack5_2__ = *Monocle_Ease_CubeOut_REF__;
    frame__.stack1_10__ = Celeste_CS10_Ending_Zoom__System_Single_System_Single_System_Single_Monocle_Ease_Easer(frame__.stack1_5__, stack2_6__, stack3_2__, stack4_0__, frame__.stack5_2__);
    stack2_1__ = 1;
    frame__.stack1_11__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_11__, frame__.stack1_10__, (bool)stack2_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_11__);
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = frame__.local1__;
    frame__.stack2_0__ = Scan_string1693__;
    frame__.stack1_10__ = Celeste_CS10_Ending_Play__System_String(frame__.stack1_5__, frame__.stack2_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_10__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 6;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0304:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = frame__.local1__;
    frame__.stack2_0__ = Scan_string246__;
    stack3_2__ = 1.5f;
    frame__.stack1_10__ = Celeste_CS10_Ending_Loop__System_String_System_Single(frame__.stack1_5__, frame__.stack2_0__, stack3_2__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_10__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 7;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_032a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = frame__.local1__;
    frame__.stack2_0__ = Scan_string1694__;
    frame__.stack1_10__ = Celeste_CS10_Ending_Play__System_String(frame__.stack1_5__, frame__.stack2_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_10__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 8;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_034b:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = Scan_string1695__;
    frame__.stack0_9__ = Celeste_CS10_Ending_GetFrameData__System_String(frame__.stack0_2__, frame__.stack1_3__);
    frame__.frameData = frame__.stack0_9__;
    frame__.stack0_9__ = frame__.frameData;
    stack0_1__ = System_Collections_Generic_List_Int32__get_Count(frame__.stack0_9__);
    stack1_0__ = 3;
    stack0_1__ = stack0_1__ + stack1_0__;
    stack0_10__ = (float)stack0_1__;
    stack1_1__ = 0.083333336f;
    stack0_10__ = stack0_10__ * stack1_1__;
    num = stack0_10__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_12__ = Microsoft_Xna_Framework_Color_get_Black();
    frame__.stack0_2__->fadeColor = stack1_12__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_5__ = frame__.local1__;
    stack2_6__ = 1.05f;
    stack3_2__ = 1.0f;
    stack4_0__ = num;
    frame__.stack5_2__ = *Monocle_Ease_Linear_REF__;
    frame__.stack1_10__ = Celeste_CS10_Ending_Zoom__System_Single_System_Single_System_Single_Monocle_Ease_Easer(frame__.stack1_5__, stack2_6__, stack3_2__, stack4_0__, frame__.stack5_2__);
    stack2_1__ = 1;
    frame__.stack1_11__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_11__, frame__.stack1_10__, (bool)stack2_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_11__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_5__ = frame__.local1__;
    stack2_6__ = 0.0f;
    stack3_2__ = 1.0f;
    stack4_0__ = num;
    stack5_0__ = 0.1f;
    stack4_0__ = stack4_0__ * stack5_0__;
    stack5_0__ = num;
    stack6_0__ = 0.85f;
    stack5_0__ = stack5_0__ * stack6_0__;
    frame__.stack1_10__ = Celeste_CS10_Ending_Fade__System_Single_System_Single_System_Single_System_Single(frame__.stack1_5__, stack2_6__, stack3_2__, stack4_0__, stack5_0__);
    stack2_1__ = 1;
    frame__.stack1_11__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_11__, frame__.stack1_10__, (bool)stack2_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_11__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack2_7__ = *Celeste_CS10_Ending___c___9__30_0_REF__;
    frame__.stack3_3__ = frame__.stack2_7__;
    if (frame__.stack3_3__ != NULL) goto IL_03e6;
    frame__.stack2_8__ = *Celeste_CS10_Ending___c___9_REF__;
    stack3_4__ = (intptr_t)Celeste_CS10_Ending___c__Cutscene_b__30_0;
    frame__.stack2_7__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack2_8__, stack3_4__);
    frame__.stack3_3__ = frame__.stack2_7__;
    *Celeste_CS10_Ending___c___9__30_0_REF__ = frame__.stack3_3__;
IL_03e6:
    stack3_2__ = num;
    stack4_1__ = 1;
    frame__.stack1_13__ = Monocle_Alarm_Create__Monocle_Alarm_AlarmMode_System_Action_System_Single_System_Boolean((Monocle_Alarm_AlarmMode)stack1_0__, frame__.stack2_7__, stack3_2__, (bool)stack4_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_13__);
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = frame__.local1__;
    frame__.stack2_9__ = frame__.frameData;
    frame__.stack1_10__ = Celeste_CS10_Ending_Play__System_Collections_Generic_List_Int32_(frame__.stack1_5__, frame__.stack2_9__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_10__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 9;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0409:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 18;
    frame__.stack0_2__->frame = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_1__ = 1.0f;
    frame__.stack0_2__->fade = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.5f;
    frame__.stack1_14__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_14__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 10;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_043d:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = frame__.local1__;
    stack2_6__ = 1.0f;
    stack3_2__ = 0.0f;
    stack4_0__ = 1.2f;
    stack5_0__ = 0.0f;
    frame__.stack1_10__ = Celeste_CS10_Ending_Fade__System_Single_System_Single_System_Single_System_Single(frame__.stack1_5__, stack2_6__, stack3_2__, stack4_0__, stack5_0__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_10__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 11;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_046e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_5__ = frame__.local1__;
    frame__.stack2_2__ = frame__.local1__;
    frame__.stack3_0__ = Scan_string1696__;
    stack4_0__ = -1.0f;
    frame__.stack2_10__ = Celeste_CS10_Ending_Loop__System_String_System_Single(frame__.stack2_2__, frame__.stack3_0__, stack4_0__);
    stack3_5__ = 1;
    frame__.stack2_11__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack2_11__, frame__.stack2_10__, (bool)stack3_5__);
    frame__.stack3_6__ = frame__.stack2_11__;
    frame__.local5__ = frame__.stack3_6__;
    frame__.stack1_5__->talkingLoop = frame__.stack2_11__;
    frame__.stack1_11__ = frame__.local5__;
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_11__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 1.0f;
    frame__.stack1_15__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_15__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 12;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_04b6:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = Scan_string1697__;
    stack2_1__ = 1;
    frame__.stack2_12__ = il2c_new_array(System_Func_IEnumerator_, stack2_1__);
    frame__.stack3_7__ = frame__.stack2_12__;
    stack4_1__ = 0;
    frame__.stack5_3__ = frame__.local1__;
    stack6_1__ = (intptr_t)Celeste_CS10_Ending_ShowPicture;
    frame__.stack5_4__ = il2c_new_delegate(System_Func_IEnumerator_, (System_Object*)frame__.stack5_3__, stack6_1__);
    il2c_array_item(frame__.stack3_7__, System_Func_IEnumerator_*, stack4_1__) = frame__.stack5_4__;
    frame__.stack1_10__ = Celeste_Textbox_Say__System_String_System_Array__System_Func_IEnumerator_(frame__.stack1_3__, frame__.stack2_12__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_10__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 13;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_04ec:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_8__ = Scan_string1136__;
    stack1_1__ = 1.0f;
    Celeste_Audio_SetMusicParam__System_String_System_Single(frame__.stack0_8__, stack1_1__);
    frame__.stack0_8__ = Scan_string1698__;
    frame__.stack0_11__ = Celeste_Audio_Play__System_String(frame__.stack0_8__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.0f;
    frame__.stack0_0__->_p_5__2 = stack1_1__;
    goto IL_0599;
IL_051a:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_11__ = frame__.stack0_2__->endAmbience;
    frame__.stack1_3__ = Scan_string1488__;
    stack2_6__ = 1.0f;
    frame__.stack3_8__ = this__;
    stack3_2__ = frame__.stack3_8__->_p_5__2;
    stack2_6__ = stack2_6__ - stack3_2__;
    Celeste_Audio_SetParameter__FMOD_Studio_EventInstance_System_String_System_Single(frame__.stack0_11__, frame__.stack1_3__, stack2_6__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_16__ = this__;
    stack1_1__ = frame__.stack1_16__->_p_5__2;
    frame__.stack0_2__->computerFade = stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_2__->picture;
    stack1_19__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack2_6__ = 0.9f;
    stack3_2__ = 0.100000024f;
    frame__.stack4_2__ = this__;
    stack4_0__ = frame__.stack4_2__->_p_5__2;
    stack3_2__ = stack3_2__ * stack4_0__;
    stack2_6__ = stack2_6__ + stack3_2__;
    stack1_19__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_19__, stack2_6__);
    frame__.stack0_6__->Scale = stack1_19__;
    frame__.stack0_0__ = this__;
    stack1_18__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_18__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 14;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_057a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_16__ = this__;
    stack1_1__ = frame__.stack1_16__->_p_5__2;
    stack2_6__ = Monocle_Engine_get_DeltaTime();
    stack3_2__ = 4.0f;
    stack2_6__ = stack2_6__ / stack3_2__;
    stack1_1__ = stack1_1__ + stack2_6__;
    frame__.stack0_0__->_p_5__2 = stack1_1__;
IL_0599:
    frame__.stack0_0__ = this__;
    stack0_10__ = frame__.stack0_0__->_p_5__2;
    stack1_1__ = 1.0f;
    if (stack0_10__ < stack1_1__) goto IL_051a;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_16__ = this__;
    frame__.stack1_17__ = frame__.stack1_16__->level;
    stack2_1__ = 0;
    Celeste_CutsceneEntity_EndCutscene__Celeste_Level_System_Boolean((Celeste_CutsceneEntity*)frame__.stack0_2__, frame__.stack1_17__, (bool)stack2_1__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_Ending.<Cutscene>d__30.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Ending__Cutscene_d__30_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Ending__Cutscene_d__30* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_Ending__Cutscene_d__30_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_Ending__Cutscene_d__30_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_Ending__Cutscene_d__30* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Ending__Cutscene_d__30_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_Ending.<Cutscene>d__30.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Ending__Cutscene_d__30_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS10_Ending__Cutscene_d__30_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_Ending__Cutscene_d__30_System_Collections_IEnumerator_Reset(Celeste_CS10_Ending__Cutscene_d__30* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Ending__Cutscene_d__30_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS10_Ending.<Cutscene>d__30.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Ending__Cutscene_d__30_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Ending__Cutscene_d__30* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_Ending__Cutscene_d__30_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_Ending__Cutscene_d__30_System_Collections_IEnumerator_get_Current(Celeste_CS10_Ending__Cutscene_d__30* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Ending__Cutscene_d__30_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS10_Ending__Cutscene_d__30_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_Ending__Cutscene_d__30, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS10_Ending__Cutscene_d__30_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS10_Ending__Cutscene_d__30_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_Ending__Cutscene_d__30, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_Ending__Cutscene_d__30_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS10_Ending__Cutscene_d__30_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS10_Ending__Cutscene_d__30_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS10_Ending__Cutscene_d__30_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_Ending__Cutscene_d__30, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_Ending__Cutscene_d__30_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS10_Ending__Cutscene_d__30, "Celeste.CS10_Ending+<Cutscene>d__30", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS10_Ending__Cutscene_d__30), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_Ending__Cutscene_d__30, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_Ending__Cutscene_d__30, level)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_Ending__Cutscene_d__30, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_Ending__Cutscene_d__30, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_Ending__Cutscene_d__30, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_Ending__Cutscene_d__30, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS10_Ending

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_Ending.<EndingRoutine>d__33

extern /* public sealed */ void Celeste_CS10_Ending__EndingRoutine_d__33__ctor__System_Int32(Celeste_CS10_Ending__EndingRoutine_d__33* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS10_Ending__EndingRoutine_d__33_System_IDisposable_Dispose(Celeste_CS10_Ending__EndingRoutine_d__33* this__);
extern /* private sealed */ System_Object* Celeste_CS10_Ending__EndingRoutine_d__33_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_Ending__EndingRoutine_d__33* this__);
extern /* private sealed */ void Celeste_CS10_Ending__EndingRoutine_d__33_System_Collections_IEnumerator_Reset(Celeste_CS10_Ending__EndingRoutine_d__33* this__);
extern /* private sealed */ System_Object* Celeste_CS10_Ending__EndingRoutine_d__33_System_Collections_IEnumerator_get_Current(Celeste_CS10_Ending__EndingRoutine_d__33* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS10_Ending.<EndingRoutine>d__33

///////////////////////////////////////
// [3] Celeste.CS10_Ending.<EndingRoutine>d__33..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Ending__EndingRoutine_d__33__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Ending__EndingRoutine_d__33* stack0_0__;
} Celeste_CS10_Ending__EndingRoutine_d__33__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_Ending__EndingRoutine_d__33__ctor__System_Int32(Celeste_CS10_Ending__EndingRoutine_d__33* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Ending__EndingRoutine_d__33__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS10_Ending.<EndingRoutine>d__33.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS10_Ending__EndingRoutine_d__33_System_IDisposable_Dispose(Celeste_CS10_Ending__EndingRoutine_d__33* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS10_Ending.<EndingRoutine>d__33.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Ending__EndingRoutine_d__33_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Ending* local1__;
    Celeste_CS10_Ending__EndingRoutine_d__33* stack0_0__;
    Celeste_CS10_Ending* stack0_2__;
    Celeste_Level* stack0_3__;
    Celeste_Settings* stack0_4__;
    Monocle_VirtualButton* stack0_6__;
    System_String* stack0_8__;
    FMOD_Studio_EventInstance* stack0_9__;
    Monocle_Atlas* stack0_12__;
    Celeste_ScreenWipe* stack0_13__;
    il2c_boxedtype(System_Single)* stack1_2__;
    Celeste_CS10_Ending* stack1_3__;
    System_Collections_IEnumerator* stack1_4__;
    Monocle_Coroutine* stack1_5__;
    il2c_boxedtype(System_Single)* stack1_6__;
    Celeste_CS10_Ending__EndingRoutine_d__33* stack1_7__;
    il2c_boxedtype(System_Single)* stack1_8__;
    Celeste_CS10_Ending__EndingRoutine_d__33* stack2_2__;
    Monocle_Ease_Easer* stack5_0__;
} Celeste_CS10_Ending__EndingRoutine_d__33_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS10_Ending__EndingRoutine_d__33_MoveNext(Celeste_CS10_Ending__EndingRoutine_d__33* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_SpeedrunType stack0_5__;
    bool stack0_7__;
    float stack0_10__;
    untyped_ptr stack0_11__;
    int32_t stack1_0__;
    float stack1_1__;
    untyped_ptr stack1_9__;
    float stack2_0__;
    int32_t stack2_1__;
    float stack3_0__;
    int32_t stack3_1__;
    float stack4_0__;
    float stack5_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Ending__EndingRoutine_d__33_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 19 };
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
    if ((uint32_t)stack0_1__ == 1u) goto IL_0072;
    if ((uint32_t)stack0_1__ == 2u) goto IL_009e;
    if ((uint32_t)stack0_1__ == 3u) goto IL_0128;
    if ((uint32_t)stack0_1__ == 4u) goto IL_0162;
    if ((uint32_t)stack0_1__ == 5u) goto IL_01b0;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_002e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->Level;
    stack1_0__ = 1;
    frame__.stack0_3__->InCutscene = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->Level;
    stack1_0__ = 1;
    frame__.stack0_3__->PauseLock = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->Level;
    stack1_0__ = 1;
    frame__.stack0_3__->TimerHidden = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.5f;
    frame__.stack1_2__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0072:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_4__ = *Celeste_Settings_Instance_REF__;
    stack0_5__ = frame__.stack0_4__->SpeedrunClock;
    if (stack0_5__ == 0) goto IL_00a5;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->showTimer = (bool)stack1_0__;
    goto IL_00a5;
IL_008e:
    frame__.stack0_0__ = this__;
    stack1_9__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_9__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_009e:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_00a5:
    frame__.stack0_6__ = *Celeste_Input_MenuConfirm_REF__;
    stack0_7__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_6__);
    if (stack0_7__ == false) goto IL_008e;
    frame__.stack0_8__ = Scan_string1699__;
    frame__.stack0_9__ = Celeste_Audio_Play__System_String(frame__.stack0_8__);
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 0;
    frame__.stack0_2__->showTimer = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.local1__;
    stack2_0__ = 1.0f;
    stack3_0__ = 0.75f;
    stack4_0__ = 5.0f;
    frame__.stack5_0__ = *Monocle_Ease_CubeIn_REF__;
    frame__.stack1_4__ = Celeste_CS10_Ending_Zoom__System_Single_System_Single_System_Single_Monocle_Ease_Easer(frame__.stack1_3__, stack2_0__, stack3_0__, stack4_0__, frame__.stack5_0__);
    stack2_1__ = 1;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_5__, frame__.stack1_4__, (bool)stack2_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_5__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.local1__;
    stack2_0__ = 0.0f;
    stack3_0__ = 1.0f;
    stack4_0__ = 5.0f;
    stack5_1__ = 0.0f;
    frame__.stack1_4__ = Celeste_CS10_Ending_Fade__System_Single_System_Single_System_Single_System_Single(frame__.stack1_3__, stack2_0__, stack3_0__, stack4_0__, stack5_1__);
    stack2_1__ = 1;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_5__, frame__.stack1_4__, (bool)stack2_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 4.0f;
    frame__.stack1_6__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0128:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.0f;
    frame__.stack0_0__->_p_5__2 = stack1_1__;
    goto IL_0181;
IL_013c:
    frame__.stack0_8__ = Scan_string1488__;
    stack1_1__ = 1.0f;
    frame__.stack2_2__ = this__;
    stack2_0__ = frame__.stack2_2__->_p_5__2;
    stack1_1__ = stack1_1__ - stack2_0__;
    Celeste_Audio_SetMusicParam__System_String_System_Single(frame__.stack0_8__, stack1_1__);
    frame__.stack0_0__ = this__;
    stack1_9__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_9__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0162:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = this__;
    stack1_1__ = frame__.stack1_7__->_p_5__2;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = 3.0f;
    stack2_0__ = stack2_0__ / stack3_0__;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->_p_5__2 = stack1_1__;
IL_0181:
    frame__.stack0_0__ = this__;
    stack0_10__ = frame__.stack0_0__->_p_5__2;
    stack1_1__ = 1.0f;
    if (stack0_10__ < stack1_1__) goto IL_013c;
    stack0_11__ = NULL;
    stack1_0__ = 1;
    stack2_1__ = 1;
    stack0_7__ = Celeste_Audio_SetMusic__System_String_System_Boolean_System_Boolean((System_String*)stack0_11__, (bool)stack1_0__, (bool)stack2_1__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 1.0f;
    frame__.stack1_8__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01b0:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_12__ = frame__.stack0_2__->Atlas;
    if (frame__.stack0_12__ == NULL) goto IL_01ca;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_12__ = frame__.stack0_2__->Atlas;
    Monocle_Atlas_Dispose(frame__.stack0_12__);
IL_01ca:
    frame__.stack0_2__ = frame__.local1__;
    stack1_9__ = NULL;
    frame__.stack0_2__->Atlas = (Monocle_Atlas*)stack1_9__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->Level;
    stack1_0__ = 0;
    stack2_1__ = 1;
    stack3_1__ = 1;
    frame__.stack0_13__ = Celeste_Level_CompleteArea__System_Boolean_System_Boolean_System_Boolean(frame__.stack0_3__, (bool)stack1_0__, (bool)stack2_1__, (bool)stack3_1__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_Ending.<EndingRoutine>d__33.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Ending__EndingRoutine_d__33_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Ending__EndingRoutine_d__33* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_Ending__EndingRoutine_d__33_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_Ending__EndingRoutine_d__33_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_Ending__EndingRoutine_d__33* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Ending__EndingRoutine_d__33_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_Ending.<EndingRoutine>d__33.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Ending__EndingRoutine_d__33_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS10_Ending__EndingRoutine_d__33_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_Ending__EndingRoutine_d__33_System_Collections_IEnumerator_Reset(Celeste_CS10_Ending__EndingRoutine_d__33* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Ending__EndingRoutine_d__33_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS10_Ending.<EndingRoutine>d__33.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Ending__EndingRoutine_d__33_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Ending__EndingRoutine_d__33* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_Ending__EndingRoutine_d__33_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_Ending__EndingRoutine_d__33_System_Collections_IEnumerator_get_Current(Celeste_CS10_Ending__EndingRoutine_d__33* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Ending__EndingRoutine_d__33_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS10_Ending__EndingRoutine_d__33_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_Ending__EndingRoutine_d__33, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS10_Ending__EndingRoutine_d__33_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS10_Ending__EndingRoutine_d__33_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_Ending__EndingRoutine_d__33, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_Ending__EndingRoutine_d__33_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS10_Ending__EndingRoutine_d__33_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS10_Ending__EndingRoutine_d__33_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS10_Ending__EndingRoutine_d__33_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_Ending__EndingRoutine_d__33, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_Ending__EndingRoutine_d__33_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS10_Ending__EndingRoutine_d__33, "Celeste.CS10_Ending+<EndingRoutine>d__33", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS10_Ending__EndingRoutine_d__33), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_Ending__EndingRoutine_d__33, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_Ending__EndingRoutine_d__33, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_Ending__EndingRoutine_d__33, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_Ending__EndingRoutine_d__33, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_Ending__EndingRoutine_d__33, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS10_Ending

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_Ending.<Fade>d__41

extern /* public sealed */ void Celeste_CS10_Ending__Fade_d__41__ctor__System_Int32(Celeste_CS10_Ending__Fade_d__41* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS10_Ending__Fade_d__41_System_IDisposable_Dispose(Celeste_CS10_Ending__Fade_d__41* this__);
extern /* private sealed */ System_Object* Celeste_CS10_Ending__Fade_d__41_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_Ending__Fade_d__41* this__);
extern /* private sealed */ void Celeste_CS10_Ending__Fade_d__41_System_Collections_IEnumerator_Reset(Celeste_CS10_Ending__Fade_d__41* this__);
extern /* private sealed */ System_Object* Celeste_CS10_Ending__Fade_d__41_System_Collections_IEnumerator_get_Current(Celeste_CS10_Ending__Fade_d__41* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS10_Ending.<Fade>d__41

///////////////////////////////////////
// [3] Celeste.CS10_Ending.<Fade>d__41..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Ending__Fade_d__41__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Ending__Fade_d__41* stack0_0__;
} Celeste_CS10_Ending__Fade_d__41__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_Ending__Fade_d__41__ctor__System_Int32(Celeste_CS10_Ending__Fade_d__41* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Ending__Fade_d__41__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS10_Ending.<Fade>d__41.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS10_Ending__Fade_d__41_System_IDisposable_Dispose(Celeste_CS10_Ending__Fade_d__41* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS10_Ending.<Fade>d__41.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Ending__Fade_d__41_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Ending* local1__;
    Celeste_CS10_Ending__Fade_d__41* stack0_0__;
    Celeste_CS10_Ending* stack0_2__;
    Celeste_CS10_Ending__Fade_d__41* stack1_1__;
    il2c_boxedtype(System_Single)* stack1_3__;
    Celeste_CS10_Ending__Fade_d__41* stack2_1__;
    Celeste_CS10_Ending__Fade_d__41* stack3_0__;
} Celeste_CS10_Ending__Fade_d__41_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS10_Ending__Fade_d__41_MoveNext(Celeste_CS10_Ending__Fade_d__41* this__)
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
    float stack1_2__;
    untyped_ptr stack1_4__;
    float stack2_0__;
    float stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Ending__Fade_d__41_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_0022;
    if ((uint32_t)stack0_1__ == 1u) goto IL_004f;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0094;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0022:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->from;
    frame__.stack0_2__->fade = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->delay;
    frame__.stack1_3__ = il2c_box(&stack1_2__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_004f:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0.0f;
    frame__.stack0_0__->_p_5__2 = stack1_2__;
    goto IL_00b4;
IL_0063:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->from;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->to;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->from;
    stack2_0__ = stack2_0__ - stack3_1__;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->_p_5__2;
    stack2_0__ = stack2_0__ * stack3_1__;
    stack1_2__ = stack1_2__ + stack2_0__;
    frame__.stack0_2__->fade = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_4__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0094:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->_p_5__2;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->duration;
    stack2_0__ = stack2_0__ / stack3_1__;
    stack1_2__ = stack1_2__ + stack2_0__;
    frame__.stack0_0__->_p_5__2 = stack1_2__;
IL_00b4:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->_p_5__2;
    stack1_2__ = 1.0f;
    if (stack0_3__ < stack1_2__) goto IL_0063;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->to;
    frame__.stack0_2__->fade = stack1_2__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_Ending.<Fade>d__41.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Ending__Fade_d__41_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Ending__Fade_d__41* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_Ending__Fade_d__41_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_Ending__Fade_d__41_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_Ending__Fade_d__41* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Ending__Fade_d__41_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_Ending.<Fade>d__41.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Ending__Fade_d__41_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS10_Ending__Fade_d__41_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_Ending__Fade_d__41_System_Collections_IEnumerator_Reset(Celeste_CS10_Ending__Fade_d__41* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Ending__Fade_d__41_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS10_Ending.<Fade>d__41.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Ending__Fade_d__41_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Ending__Fade_d__41* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_Ending__Fade_d__41_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_Ending__Fade_d__41_System_Collections_IEnumerator_get_Current(Celeste_CS10_Ending__Fade_d__41* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Ending__Fade_d__41_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS10_Ending__Fade_d__41_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_Ending__Fade_d__41, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS10_Ending__Fade_d__41_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS10_Ending__Fade_d__41_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_Ending__Fade_d__41, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_Ending__Fade_d__41_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS10_Ending__Fade_d__41_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS10_Ending__Fade_d__41_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS10_Ending__Fade_d__41_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_Ending__Fade_d__41, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_Ending__Fade_d__41_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS10_Ending__Fade_d__41, "Celeste.CS10_Ending+<Fade>d__41", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS10_Ending__Fade_d__41), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_Ending__Fade_d__41, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_Ending__Fade_d__41, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_Ending__Fade_d__41, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_Ending__Fade_d__41, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_Ending__Fade_d__41, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS10_Ending

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_Ending.<Loop>d__40

extern /* public sealed */ void Celeste_CS10_Ending__Loop_d__40__ctor__System_Int32(Celeste_CS10_Ending__Loop_d__40* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS10_Ending__Loop_d__40_System_IDisposable_Dispose(Celeste_CS10_Ending__Loop_d__40* this__);
extern /* private sealed */ System_Object* Celeste_CS10_Ending__Loop_d__40_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_Ending__Loop_d__40* this__);
extern /* private sealed */ void Celeste_CS10_Ending__Loop_d__40_System_Collections_IEnumerator_Reset(Celeste_CS10_Ending__Loop_d__40* this__);
extern /* private sealed */ System_Object* Celeste_CS10_Ending__Loop_d__40_System_Collections_IEnumerator_get_Current(Celeste_CS10_Ending__Loop_d__40* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS10_Ending.<Loop>d__40

///////////////////////////////////////
// [3] Celeste.CS10_Ending.<Loop>d__40..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Ending__Loop_d__40__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Ending__Loop_d__40* stack0_0__;
} Celeste_CS10_Ending__Loop_d__40__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_Ending__Loop_d__40__ctor__System_Int32(Celeste_CS10_Ending__Loop_d__40* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Ending__Loop_d__40__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS10_Ending.<Loop>d__40.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS10_Ending__Loop_d__40_System_IDisposable_Dispose(Celeste_CS10_Ending__Loop_d__40* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS10_Ending.<Loop>d__40.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Ending__Loop_d__40_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Ending* local1__;
    Celeste_CS10_Ending__Loop_d__40* stack0_0__;
    Celeste_CS10_Ending* stack0_2__;
    Celeste_CS10_Ending* stack1_1__;
    System_Collections_Generic_List_Int32_* stack1_2__;
    Celeste_CS10_Ending__Loop_d__40* stack1_4__;
    Celeste_CS10_Ending__Loop_d__40* stack2_0__;
    System_String* stack2_1__;
    Celeste_CS10_Ending__Loop_d__40* stack3_1__;
    System_Collections_Generic_List_Int32_* stack3_2__;
} Celeste_CS10_Ending__Loop_d__40_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS10_Ending__Loop_d__40_MoveNext(Celeste_CS10_Ending__Loop_d__40* this__)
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
    float stack1_3__;
    untyped_ptr stack1_5__;
    float stack2_2__;
    int32_t stack2_3__;
    float stack3_0__;
    int32_t stack3_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Ending__Loop_d__40_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if (stack0_1__ == stack1_0__) goto IL_0089;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0017:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local1__;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->data;
    frame__.stack1_2__ = Celeste_CS10_Ending_GetFrameData__System_String(frame__.stack1_1__, frame__.stack2_1__);
    frame__.stack0_0__->_frames_5__2 = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 0.0f;
    frame__.stack0_0__->_time_5__3 = stack1_3__;
    goto IL_0090;
IL_003d:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_4__ = this__;
    frame__.stack1_2__ = frame__.stack1_4__->_frames_5__2;
    frame__.stack2_0__ = this__;
    stack2_2__ = frame__.stack2_0__->_time_5__3;
    stack3_0__ = 0.083333336f;
    stack2_2__ = stack2_2__ / stack3_0__;
    stack2_3__ = (int32_t)stack2_2__;
    frame__.stack3_1__ = this__;
    frame__.stack3_2__ = frame__.stack3_1__->_frames_5__2;
    stack3_3__ = System_Collections_Generic_List_Int32__get_Count(frame__.stack3_2__);
    stack2_3__ = stack2_3__ % stack3_3__;
    stack1_0__ = System_Collections_Generic_List_Int32__get_Item__System_Int32(frame__.stack1_2__, stack2_3__);
    frame__.stack0_2__->frame = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = this__;
    stack1_3__ = frame__.stack1_4__->_time_5__3;
    stack2_2__ = Monocle_Engine_get_DeltaTime();
    stack1_3__ = stack1_3__ + stack2_2__;
    frame__.stack0_0__->_time_5__3 = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_5__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0089:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0090:
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->_time_5__3;
    frame__.stack1_4__ = this__;
    stack1_3__ = frame__.stack1_4__->duration;
    if (stack0_3__ < stack1_3__) goto IL_003d;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->duration;
    stack1_3__ = 0.0f;
    if (stack0_3__ < stack1_3__) goto IL_003d;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_Ending.<Loop>d__40.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Ending__Loop_d__40_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Ending__Loop_d__40* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_Ending__Loop_d__40_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_Ending__Loop_d__40_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_Ending__Loop_d__40* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Ending__Loop_d__40_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_Ending.<Loop>d__40.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Ending__Loop_d__40_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS10_Ending__Loop_d__40_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_Ending__Loop_d__40_System_Collections_IEnumerator_Reset(Celeste_CS10_Ending__Loop_d__40* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Ending__Loop_d__40_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS10_Ending.<Loop>d__40.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Ending__Loop_d__40_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Ending__Loop_d__40* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_Ending__Loop_d__40_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_Ending__Loop_d__40_System_Collections_IEnumerator_get_Current(Celeste_CS10_Ending__Loop_d__40* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Ending__Loop_d__40_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS10_Ending__Loop_d__40_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_Ending__Loop_d__40, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS10_Ending__Loop_d__40_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS10_Ending__Loop_d__40_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_Ending__Loop_d__40, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_Ending__Loop_d__40_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS10_Ending__Loop_d__40_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS10_Ending__Loop_d__40_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS10_Ending__Loop_d__40_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_Ending__Loop_d__40, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_Ending__Loop_d__40_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS10_Ending__Loop_d__40, "Celeste.CS10_Ending+<Loop>d__40", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS10_Ending__Loop_d__40), System_Object, 4, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_Ending__Loop_d__40, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_Ending__Loop_d__40, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_Ending__Loop_d__40, data)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_Ending__Loop_d__40, _frames_5__2)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_Ending__Loop_d__40, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_Ending__Loop_d__40, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_Ending__Loop_d__40, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS10_Ending

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_Ending.<Play>d__39

extern /* public sealed */ void Celeste_CS10_Ending__Play_d__39__ctor__System_Int32(Celeste_CS10_Ending__Play_d__39* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS10_Ending__Play_d__39_System_IDisposable_Dispose(Celeste_CS10_Ending__Play_d__39* this__);
extern /* private sealed */ System_Object* Celeste_CS10_Ending__Play_d__39_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_Ending__Play_d__39* this__);
extern /* private sealed */ void Celeste_CS10_Ending__Play_d__39_System_Collections_IEnumerator_Reset(Celeste_CS10_Ending__Play_d__39* this__);
extern /* private sealed */ System_Object* Celeste_CS10_Ending__Play_d__39_System_Collections_IEnumerator_get_Current(Celeste_CS10_Ending__Play_d__39* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS10_Ending.<Play>d__39

///////////////////////////////////////
// [3] Celeste.CS10_Ending.<Play>d__39..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Ending__Play_d__39__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Ending__Play_d__39* stack0_0__;
} Celeste_CS10_Ending__Play_d__39__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_Ending__Play_d__39__ctor__System_Int32(Celeste_CS10_Ending__Play_d__39* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Ending__Play_d__39__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS10_Ending.<Play>d__39.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS10_Ending__Play_d__39_System_IDisposable_Dispose(Celeste_CS10_Ending__Play_d__39* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS10_Ending.<Play>d__39.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Ending__Play_d__39_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Ending* local1__;
    Celeste_CS10_Ending__Play_d__39* stack0_0__;
    Celeste_CS10_Ending* stack0_2__;
    Celeste_CS10_Ending__Play_d__39* stack1_1__;
    System_Collections_Generic_List_Int32_* stack1_2__;
    il2c_boxedtype(System_Single)* stack1_4__;
    Celeste_CS10_Ending__Play_d__39* stack2_1__;
} Celeste_CS10_Ending__Play_d__39_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS10_Ending__Play_d__39_MoveNext(Celeste_CS10_Ending__Play_d__39* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    int32_t local2__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    float stack1_3__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Ending__Play_d__39_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if (stack0_1__ == stack1_0__) goto IL_0057;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0017:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->_i_5__2 = stack1_0__;
    goto IL_006e;
IL_0027:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->frames;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->_i_5__2;
    stack1_0__ = System_Collections_Generic_List_Int32__get_Item__System_Int32(frame__.stack1_2__, stack2_0__);
    frame__.stack0_2__->frame = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 0.083333336f;
    frame__.stack1_4__ = il2c_box(&stack1_3__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_4__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0057:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_i_5__2;
    local2__ = stack0_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = local2__;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack0_0__->_i_5__2 = stack1_0__;
IL_006e:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_i_5__2;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->frames;
    stack1_0__ = System_Collections_Generic_List_Int32__get_Count(frame__.stack1_2__);
    if (stack0_1__ < stack1_0__) goto IL_0027;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_Ending.<Play>d__39.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Ending__Play_d__39_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Ending__Play_d__39* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_Ending__Play_d__39_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_Ending__Play_d__39_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_Ending__Play_d__39* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Ending__Play_d__39_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_Ending.<Play>d__39.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Ending__Play_d__39_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS10_Ending__Play_d__39_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_Ending__Play_d__39_System_Collections_IEnumerator_Reset(Celeste_CS10_Ending__Play_d__39* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Ending__Play_d__39_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS10_Ending.<Play>d__39.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Ending__Play_d__39_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Ending__Play_d__39* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_Ending__Play_d__39_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_Ending__Play_d__39_System_Collections_IEnumerator_get_Current(Celeste_CS10_Ending__Play_d__39* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Ending__Play_d__39_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS10_Ending__Play_d__39_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_Ending__Play_d__39, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS10_Ending__Play_d__39_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS10_Ending__Play_d__39_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_Ending__Play_d__39, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_Ending__Play_d__39_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS10_Ending__Play_d__39_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS10_Ending__Play_d__39_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS10_Ending__Play_d__39_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_Ending__Play_d__39, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_Ending__Play_d__39_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS10_Ending__Play_d__39, "Celeste.CS10_Ending+<Play>d__39", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS10_Ending__Play_d__39), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_Ending__Play_d__39, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_Ending__Play_d__39, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_Ending__Play_d__39, frames)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_Ending__Play_d__39, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_Ending__Play_d__39, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_Ending__Play_d__39, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS10_Ending

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_Ending.<ShowPicture>d__31

extern /* public sealed */ void Celeste_CS10_Ending__ShowPicture_d__31__ctor__System_Int32(Celeste_CS10_Ending__ShowPicture_d__31* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS10_Ending__ShowPicture_d__31_System_IDisposable_Dispose(Celeste_CS10_Ending__ShowPicture_d__31* this__);
extern /* private sealed */ System_Object* Celeste_CS10_Ending__ShowPicture_d__31_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_Ending__ShowPicture_d__31* this__);
extern /* private sealed */ void Celeste_CS10_Ending__ShowPicture_d__31_System_Collections_IEnumerator_Reset(Celeste_CS10_Ending__ShowPicture_d__31* this__);
extern /* private sealed */ System_Object* Celeste_CS10_Ending__ShowPicture_d__31_System_Collections_IEnumerator_get_Current(Celeste_CS10_Ending__ShowPicture_d__31* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS10_Ending.<ShowPicture>d__31

///////////////////////////////////////
// [3] Celeste.CS10_Ending.<ShowPicture>d__31..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Ending__ShowPicture_d__31__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Ending__ShowPicture_d__31* stack0_0__;
} Celeste_CS10_Ending__ShowPicture_d__31__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_Ending__ShowPicture_d__31__ctor__System_Int32(Celeste_CS10_Ending__ShowPicture_d__31* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Ending__ShowPicture_d__31__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS10_Ending.<ShowPicture>d__31.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS10_Ending__ShowPicture_d__31_System_IDisposable_Dispose(Celeste_CS10_Ending__ShowPicture_d__31* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS10_Ending.<ShowPicture>d__31.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Ending__ShowPicture_d__31_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Ending* local1__;
    Celeste_CS10_Ending__ShowPicture_d__31* stack0_0__;
    Celeste_CS10_Ending* stack0_2__;
    Monocle_Coroutine* stack0_3__;
    Monocle_Image* stack0_4__;
    System_String* stack0_5__;
    FMOD_Studio_EventInstance* stack0_6__;
    Celeste_CS10_Ending* stack1_3__;
    System_Collections_IEnumerator* stack1_4__;
    Monocle_Coroutine* stack1_5__;
    il2c_boxedtype(System_Single)* stack1_6__;
    il2c_boxedtype(System_Single)* stack1_8__;
    Celeste_CS10_Ending__ShowPicture_d__31* stack1_9__;
    il2c_boxedtype(System_Single)* stack1_10__;
    Monocle_Image* stack1_11__;
    il2c_boxedtype(System_Single)* stack1_12__;
    il2c_boxedtype(System_Single)* stack1_13__;
    il2c_boxedtype(System_Single)* stack1_14__;
    il2c_boxedtype(System_Single)* stack1_15__;
    Celeste_CS10_Ending__ShowPicture_d__31* stack2_3__;
    Monocle_Ease_Easer* stack2_4__;
    Monocle_Ease_Easer* stack3_1__;
    Celeste_CS10_Ending__ShowPicture_d__31* stack3_2__;
    Celeste_CS10_Ending__ShowPicture_d__31* stack4_1__;
    Monocle_Ease_Easer* stack4_2__;
    Celeste_CS10_Ending__ShowPicture_d__31* stack5_2__;
} Celeste_CS10_Ending__ShowPicture_d__31_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS10_Ending__ShowPicture_d__31_MoveNext(Celeste_CS10_Ending__ShowPicture_d__31* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_7__;
    Microsoft_Xna_Framework_Vector2* stack0_8__;
    int32_t stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    untyped_ptr stack1_7__;
    Microsoft_Xna_Framework_Color stack1_16__;
    float stack2_0__;
    int32_t stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2 stack3_3__;
    float stack4_0__;
    float stack5_0__;
    untyped_ptr stack5_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Ending__ShowPicture_d__31_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 26 };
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_0052;
    if ((uint32_t)stack0_1__ == 1u) goto IL_00cf;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0100;
    if ((uint32_t)stack0_1__ == 3u) goto IL_0187;
    if ((uint32_t)stack0_1__ == 4u) goto IL_024d;
    if ((uint32_t)stack0_1__ == 5u) goto IL_0295;
    if ((uint32_t)stack0_1__ == 6u) goto IL_0350;
    if ((uint32_t)stack0_1__ == 7u) goto IL_0398;
    if ((uint32_t)stack0_1__ == 8u) goto IL_0429;
    if ((uint32_t)stack0_1__ == 9u) goto IL_046f;
    if ((uint32_t)stack0_1__ == 10u) goto IL_04eb;
    if ((uint32_t)stack0_1__ == 11u) goto IL_0540;
    if ((uint32_t)stack0_1__ == 12u) goto IL_0652;
    if ((uint32_t)stack0_1__ == 13u) goto IL_071d;
    if ((uint32_t)stack0_1__ == 14u) goto IL_076f;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0052:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_1__ = 1230.0f;
    stack2_0__ = 312.0f;
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_2__, stack1_1__, stack2_0__);
    frame__.stack0_2__->center = stack1_2__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.local1__;
    stack2_0__ = 0.0f;
    stack3_0__ = 1.0f;
    stack4_0__ = 0.25f;
    stack5_0__ = 0.0f;
    frame__.stack1_4__ = Celeste_CS10_Ending_Fade__System_Single_System_Single_System_Single_System_Single(frame__.stack1_3__, stack2_0__, stack3_0__, stack4_0__, stack5_0__);
    stack2_1__ = 1;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_5__, frame__.stack1_4__, (bool)stack2_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_5__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.local1__;
    stack2_0__ = 1.0f;
    stack3_0__ = 1.1f;
    stack4_0__ = 0.25f;
    stack5_1__ = NULL;
    frame__.stack1_4__ = Celeste_CS10_Ending_Zoom__System_Single_System_Single_System_Single_Monocle_Ease_Easer(frame__.stack1_3__, stack2_0__, stack3_0__, stack4_0__, (Monocle_Ease_Easer*)stack5_1__);
    stack2_1__ = 1;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_5__, frame__.stack1_4__, (bool)stack2_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.25f;
    frame__.stack1_6__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00cf:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->talkingLoop;
    if (frame__.stack0_3__ == NULL) goto IL_00e9;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_3__ = frame__.stack0_2__->talkingLoop;
    Monocle_Component_RemoveSelf((Monocle_Component*)frame__.stack0_3__);
IL_00e9:
    frame__.stack0_2__ = frame__.local1__;
    stack1_7__ = NULL;
    frame__.stack0_2__->talkingLoop = (Monocle_Coroutine*)stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_7__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0100:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 21;
    frame__.stack0_2__->frame = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->cursor;
    stack1_0__ = 1;
    frame__.stack0_4__->Visible = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack1_2__ = Celeste_Celeste_get_TargetCenter();
    frame__.stack0_2__->center = stack1_2__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.local1__;
    stack2_0__ = 1.0f;
    stack3_0__ = 0.0f;
    stack4_0__ = 0.25f;
    stack5_0__ = 0.0f;
    frame__.stack1_4__ = Celeste_CS10_Ending_Fade__System_Single_System_Single_System_Single_System_Single(frame__.stack1_3__, stack2_0__, stack3_0__, stack4_0__, stack5_0__);
    stack2_1__ = 1;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_5__, frame__.stack1_4__, (bool)stack2_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_5__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_3__ = frame__.local1__;
    stack2_0__ = 1.1f;
    stack3_0__ = 1.0f;
    stack4_0__ = 0.25f;
    stack5_1__ = NULL;
    frame__.stack1_4__ = Celeste_CS10_Ending_Zoom__System_Single_System_Single_System_Single_Monocle_Ease_Easer(frame__.stack1_3__, stack2_0__, stack3_0__, stack4_0__, (Monocle_Ease_Easer*)stack5_1__);
    stack2_1__ = 1;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_5__, frame__.stack1_4__, (bool)stack2_1__);
    Monocle_Entity_Add__Monocle_Component((Monocle_Entity*)frame__.stack0_2__, (Monocle_Component*)frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.25f;
    frame__.stack1_8__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0187:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_5__ = Scan_string1700__;
    frame__.stack0_6__ = Celeste_Audio_Play__System_String(frame__.stack0_5__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->attachment;
    stack1_2__ = Celeste_Celeste_get_TargetCenter();
    frame__.stack0_4__->Origin = stack1_2__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->attachment;
    stack1_2__ = Celeste_Celeste_get_TargetCenter();
    frame__.stack0_4__->Position = stack1_2__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->attachment;
    stack1_0__ = 1;
    frame__.stack0_4__->Visible = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->attachment;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    frame__.stack0_4__->Scale = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.0f;
    frame__.stack0_0__->_p6_5__4 = stack1_1__;
    goto IL_026c;
IL_01e5:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->attachment;
    stack0_8__ = &frame__.stack0_4__->Scale;
    stack1_1__ = 0.25f;
    stack2_0__ = 0.75f;
    frame__.stack3_1__ = *Monocle_Ease_BigBackOut_REF__;
    frame__.stack4_1__ = this__;
    stack4_0__ = frame__.stack4_1__->_p6_5__4;
    stack3_0__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_1__, stack4_0__);
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_1__ = stack1_1__ + stack2_0__;
    stack0_8__->Y = stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->attachment;
    stack0_8__ = &frame__.stack0_4__->Scale;
    stack1_1__ = 1.5f;
    stack2_0__ = 0.5f;
    frame__.stack3_1__ = *Monocle_Ease_BigBackOut_REF__;
    frame__.stack4_1__ = this__;
    stack4_0__ = frame__.stack4_1__->_p6_5__4;
    stack3_0__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_1__, stack4_0__);
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_1__ = stack1_1__ - stack2_0__;
    stack0_8__->X = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_7__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_024d:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_9__ = this__;
    stack1_1__ = frame__.stack1_9__->_p6_5__4;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = 0.3f;
    stack2_0__ = stack2_0__ / stack3_0__;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->_p6_5__4 = stack1_1__;
IL_026c:
    frame__.stack0_0__ = this__;
    stack0_7__ = frame__.stack0_0__->_p6_5__4;
    stack1_1__ = 1.0f;
    if (stack0_7__ < stack1_1__) goto IL_01e5;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.25f;
    frame__.stack1_10__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_10__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0295:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->ok;
    stack1_1__ = 1208.0f;
    stack2_0__ = 620.0f;
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_2__, stack1_1__, stack2_0__);
    frame__.stack0_4__->Position = stack1_2__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->ok;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_11__ = frame__.stack1_3__->ok;
    stack1_2__ = frame__.stack1_11__->Position;
    frame__.stack0_4__->Origin = stack1_2__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->ok;
    stack1_0__ = 1;
    frame__.stack0_4__->Visible = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.0f;
    frame__.stack0_0__->_p6_5__4 = stack1_1__;
    goto IL_036f;
IL_02e8:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->ok;
    stack0_8__ = &frame__.stack0_4__->Scale;
    stack1_1__ = 0.25f;
    stack2_0__ = 0.75f;
    frame__.stack3_1__ = *Monocle_Ease_BigBackOut_REF__;
    frame__.stack4_1__ = this__;
    stack4_0__ = frame__.stack4_1__->_p6_5__4;
    stack3_0__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_1__, stack4_0__);
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_1__ = stack1_1__ + stack2_0__;
    stack0_8__->Y = stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->ok;
    stack0_8__ = &frame__.stack0_4__->Scale;
    stack1_1__ = 1.5f;
    stack2_0__ = 0.5f;
    frame__.stack3_1__ = *Monocle_Ease_BigBackOut_REF__;
    frame__.stack4_1__ = this__;
    stack4_0__ = frame__.stack4_1__->_p6_5__4;
    stack3_0__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_1__, stack4_0__);
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_1__ = stack1_1__ - stack2_0__;
    stack0_8__->X = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_7__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 6;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0350:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_9__ = this__;
    stack1_1__ = frame__.stack1_9__->_p6_5__4;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = 0.25f;
    stack2_0__ = stack2_0__ / stack3_0__;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->_p6_5__4 = stack1_1__;
IL_036f:
    frame__.stack0_0__ = this__;
    stack0_7__ = frame__.stack0_0__->_p6_5__4;
    stack1_1__ = 1.0f;
    if (stack0_7__ < stack1_1__) goto IL_02e8;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.8f;
    frame__.stack1_12__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_12__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 7;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0398:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_11__ = frame__.stack1_3__->cursor;
    stack1_2__ = frame__.stack1_11__->Position;
    frame__.stack0_0__->_from2_5__2 = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_9__ = this__;
    stack1_2__ = frame__.stack1_9__->_from2_5__2;
    stack2_0__ = -160.0f;
    stack3_0__ = -190.0f;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_0__, stack3_0__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_2__);
    frame__.stack0_0__->_to2_5__3 = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.0f;
    frame__.stack0_0__->_p6_5__4 = stack1_1__;
    goto IL_0448;
IL_03dd:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->cursor;
    frame__.stack1_9__ = this__;
    stack1_2__ = frame__.stack1_9__->_from2_5__2;
    frame__.stack2_3__ = this__;
    stack2_2__ = frame__.stack2_3__->_to2_5__3;
    frame__.stack3_2__ = this__;
    stack3_3__ = frame__.stack3_2__->_from2_5__2;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_2__, stack3_3__);
    frame__.stack3_1__ = *Monocle_Ease_CubeInOut_REF__;
    frame__.stack4_1__ = this__;
    stack4_0__ = frame__.stack4_1__->_p6_5__4;
    stack3_0__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_1__, stack4_0__);
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_2__, stack3_0__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_2__);
    frame__.stack0_4__->Position = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_7__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 8;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0429:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_9__ = this__;
    stack1_1__ = frame__.stack1_9__->_p6_5__4;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = 0.5f;
    stack2_0__ = stack2_0__ / stack3_0__;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->_p6_5__4 = stack1_1__;
IL_0448:
    frame__.stack0_0__ = this__;
    stack0_7__ = frame__.stack0_0__->_p6_5__4;
    stack1_1__ = 1.0f;
    if (stack0_7__ < stack1_1__) goto IL_03dd;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.2f;
    frame__.stack1_13__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_13__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 9;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_046f:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_5__ = Scan_string1701__;
    frame__.stack0_6__ = Celeste_Audio_Play__System_String(frame__.stack0_5__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.0f;
    frame__.stack0_0__->_p6_5__4 = stack1_1__;
    goto IL_050a;
IL_048e:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->ok;
    stack0_8__ = &frame__.stack0_4__->Scale;
    stack1_1__ = 1.0f;
    frame__.stack2_4__ = *Monocle_Ease_BigBackIn_REF__;
    frame__.stack3_2__ = this__;
    stack3_0__ = frame__.stack3_2__->_p6_5__4;
    stack2_0__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack2_4__, stack3_0__);
    stack1_1__ = stack1_1__ - stack2_0__;
    stack0_8__->Y = stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->ok;
    stack0_8__ = &frame__.stack0_4__->Scale;
    stack1_1__ = 1.0f;
    frame__.stack2_4__ = *Monocle_Ease_BigBackIn_REF__;
    frame__.stack3_2__ = this__;
    stack3_0__ = frame__.stack3_2__->_p6_5__4;
    stack2_0__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack2_4__, stack3_0__);
    stack1_1__ = stack1_1__ - stack2_0__;
    stack0_8__->X = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_7__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 10;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_04eb:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_9__ = this__;
    stack1_1__ = frame__.stack1_9__->_p6_5__4;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = 0.25f;
    stack2_0__ = stack2_0__ / stack3_0__;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->_p6_5__4 = stack1_1__;
IL_050a:
    frame__.stack0_0__ = this__;
    stack0_7__ = frame__.stack0_0__->_p6_5__4;
    stack1_1__ = 1.0f;
    if (stack0_7__ < stack1_1__) goto IL_048e;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->ok;
    stack1_0__ = 0;
    frame__.stack0_4__->Visible = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.1f;
    frame__.stack1_14__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_14__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 11;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0540:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->picture;
    stack1_2__ = Celeste_Celeste_get_TargetCenter();
    frame__.stack0_4__->Origin = stack1_2__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->picture;
    stack1_2__ = Celeste_Celeste_get_TargetCenter();
    frame__.stack0_4__->Position = stack1_2__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->picture;
    stack1_0__ = 1;
    frame__.stack0_4__->Visible = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.0f;
    frame__.stack0_0__->_p6_5__4 = stack1_1__;
    goto IL_0671;
IL_0583:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->picture;
    stack0_8__ = &frame__.stack0_4__->Scale;
    stack1_1__ = 0.9f;
    stack2_0__ = 0.1f;
    frame__.stack3_1__ = *Monocle_Ease_BigBackOut_REF__;
    frame__.stack4_1__ = this__;
    stack4_0__ = frame__.stack4_1__->_p6_5__4;
    stack3_0__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_1__, stack4_0__);
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_1__ = stack1_1__ + stack2_0__;
    stack2_0__ = 0.9f;
    stack1_1__ = stack1_1__ * stack2_0__;
    stack0_8__->Y = stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->picture;
    stack0_8__ = &frame__.stack0_4__->Scale;
    stack1_1__ = 1.1f;
    stack2_0__ = 0.1f;
    frame__.stack3_1__ = *Monocle_Ease_BigBackOut_REF__;
    frame__.stack4_1__ = this__;
    stack4_0__ = frame__.stack4_1__->_p6_5__4;
    stack3_0__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_1__, stack4_0__);
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_1__ = stack1_1__ - stack2_0__;
    stack2_0__ = 0.9f;
    stack1_1__ = stack1_1__ * stack2_0__;
    stack0_8__->X = stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->picture;
    stack1_2__ = Celeste_Celeste_get_TargetCenter();
    stack2_2__ = Microsoft_Xna_Framework_Vector2_get_UnitY();
    stack3_0__ = 120.0f;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_2__, stack3_0__);
    stack3_0__ = 1.0f;
    frame__.stack4_2__ = *Monocle_Ease_CubeOut_REF__;
    frame__.stack5_2__ = this__;
    stack5_0__ = frame__.stack5_2__->_p6_5__4;
    stack4_0__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack4_2__, stack5_0__);
    stack3_0__ = stack3_0__ - stack4_0__;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_2__, stack3_0__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_2__);
    frame__.stack0_4__->Position = stack1_2__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->picture;
    stack1_16__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack2_3__ = this__;
    stack2_0__ = frame__.stack2_3__->_p6_5__4;
    stack1_16__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack1_16__, stack2_0__);
    frame__.stack0_4__->Color = stack1_16__;
    frame__.stack0_0__ = this__;
    stack1_7__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 12;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0652:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_9__ = this__;
    stack1_1__ = frame__.stack1_9__->_p6_5__4;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = 0.4f;
    stack2_0__ = stack2_0__ / stack3_0__;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->_p6_5__4 = stack1_1__;
IL_0671:
    frame__.stack0_0__ = this__;
    stack0_7__ = frame__.stack0_0__->_p6_5__4;
    stack1_1__ = 1.0f;
    if (stack0_7__ < stack1_1__) goto IL_0583;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->picture;
    stack1_2__ = Celeste_Celeste_get_TargetCenter();
    frame__.stack0_4__->Position = stack1_2__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->attachment;
    stack1_0__ = 0;
    frame__.stack0_4__->Visible = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local1__;
    frame__.stack1_11__ = frame__.stack1_3__->cursor;
    stack1_2__ = frame__.stack1_11__->Position;
    frame__.stack0_0__->_to2_5__3 = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 120.0f;
    stack2_0__ = 30.0f;
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_2__, stack1_1__, stack2_0__);
    frame__.stack0_0__->_from2_5__2 = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.0f;
    frame__.stack0_0__->_p6_5__4 = stack1_1__;
    goto IL_073c;
IL_06d0:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->cursor;
    frame__.stack1_9__ = this__;
    stack1_2__ = frame__.stack1_9__->_to2_5__3;
    frame__.stack2_3__ = this__;
    stack2_2__ = frame__.stack2_3__->_from2_5__2;
    frame__.stack3_2__ = this__;
    stack3_3__ = frame__.stack3_2__->_to2_5__3;
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack2_2__, stack3_3__);
    frame__.stack3_1__ = *Monocle_Ease_CubeInOut_REF__;
    frame__.stack4_1__ = this__;
    stack4_0__ = frame__.stack4_1__->_p6_5__4;
    stack3_0__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_1__, stack4_0__);
    stack2_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack2_2__, stack3_0__);
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_2__);
    frame__.stack0_4__->Position = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_7__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_7__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 13;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_071d:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_9__ = this__;
    stack1_1__ = frame__.stack1_9__->_p6_5__4;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = 0.5f;
    stack2_0__ = stack2_0__ / stack3_0__;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->_p6_5__4 = stack1_1__;
IL_073c:
    frame__.stack0_0__ = this__;
    stack0_7__ = frame__.stack0_0__->_p6_5__4;
    stack1_1__ = 1.0f;
    if (stack0_7__ < stack1_1__) goto IL_06d0;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->cursor;
    stack1_0__ = 0;
    frame__.stack0_4__->Visible = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 2.0f;
    frame__.stack1_15__ = il2c_box(&stack1_1__, System_Single);
    frame__.stack0_0__->__2__current = (System_Object*)frame__.stack1_15__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 14;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_076f:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_Ending.<ShowPicture>d__31.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Ending__ShowPicture_d__31_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Ending__ShowPicture_d__31* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_Ending__ShowPicture_d__31_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_Ending__ShowPicture_d__31_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_Ending__ShowPicture_d__31* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Ending__ShowPicture_d__31_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_Ending.<ShowPicture>d__31.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Ending__ShowPicture_d__31_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS10_Ending__ShowPicture_d__31_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_Ending__ShowPicture_d__31_System_Collections_IEnumerator_Reset(Celeste_CS10_Ending__ShowPicture_d__31* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Ending__ShowPicture_d__31_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS10_Ending.<ShowPicture>d__31.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Ending__ShowPicture_d__31_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Ending__ShowPicture_d__31* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_Ending__ShowPicture_d__31_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_Ending__ShowPicture_d__31_System_Collections_IEnumerator_get_Current(Celeste_CS10_Ending__ShowPicture_d__31* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Ending__ShowPicture_d__31_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS10_Ending__ShowPicture_d__31_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_Ending__ShowPicture_d__31, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS10_Ending__ShowPicture_d__31_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS10_Ending__ShowPicture_d__31_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_Ending__ShowPicture_d__31, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_Ending__ShowPicture_d__31_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS10_Ending__ShowPicture_d__31_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS10_Ending__ShowPicture_d__31_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS10_Ending__ShowPicture_d__31_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_Ending__ShowPicture_d__31, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_Ending__ShowPicture_d__31_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS10_Ending__ShowPicture_d__31, "Celeste.CS10_Ending+<ShowPicture>d__31", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS10_Ending__ShowPicture_d__31), System_Object, 4, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_Ending__ShowPicture_d__31, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_Ending__ShowPicture_d__31, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CS10_Ending__ShowPicture_d__31, Microsoft_Xna_Framework_Vector2, _from2_5__2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CS10_Ending__ShowPicture_d__31, Microsoft_Xna_Framework_Vector2, _to2_5__3)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_Ending__ShowPicture_d__31, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_Ending__ShowPicture_d__31, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_Ending__ShowPicture_d__31, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CS10_Ending

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_Ending.<Zoom>d__37

extern /* public sealed */ void Celeste_CS10_Ending__Zoom_d__37__ctor__System_Int32(Celeste_CS10_Ending__Zoom_d__37* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS10_Ending__Zoom_d__37_System_IDisposable_Dispose(Celeste_CS10_Ending__Zoom_d__37* this__);
extern /* private sealed */ System_Object* Celeste_CS10_Ending__Zoom_d__37_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_Ending__Zoom_d__37* this__);
extern /* private sealed */ void Celeste_CS10_Ending__Zoom_d__37_System_Collections_IEnumerator_Reset(Celeste_CS10_Ending__Zoom_d__37* this__);
extern /* private sealed */ System_Object* Celeste_CS10_Ending__Zoom_d__37_System_Collections_IEnumerator_get_Current(Celeste_CS10_Ending__Zoom_d__37* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CS10_Ending.<Zoom>d__37

///////////////////////////////////////
// [3] Celeste.CS10_Ending.<Zoom>d__37..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Ending__Zoom_d__37__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Ending__Zoom_d__37* stack0_0__;
} Celeste_CS10_Ending__Zoom_d__37__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_Ending__Zoom_d__37__ctor__System_Int32(Celeste_CS10_Ending__Zoom_d__37* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Ending__Zoom_d__37__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.CS10_Ending.<Zoom>d__37.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_CS10_Ending__Zoom_d__37_System_IDisposable_Dispose(Celeste_CS10_Ending__Zoom_d__37* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.CS10_Ending.<Zoom>d__37.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Ending__Zoom_d__37_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Ending* local1__;
    Celeste_CS10_Ending__Zoom_d__37* stack0_0__;
    Celeste_CS10_Ending* stack0_2__;
    Monocle_Ease_Easer* stack0_3__;
    Monocle_Image* stack0_5__;
    Monocle_Ease_Easer* stack1_1__;
    Celeste_CS10_Ending__Zoom_d__37* stack1_2__;
    Celeste_CS10_Ending__Zoom_d__37* stack2_1__;
    Celeste_CS10_Ending* stack2_2__;
    Celeste_CS10_Ending__Zoom_d__37* stack3_0__;
    Monocle_Ease_Easer* stack3_2__;
    Celeste_CS10_Ending__Zoom_d__37* stack4_0__;
} Celeste_CS10_Ending__Zoom_d__37_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_CS10_Ending__Zoom_d__37_MoveNext(Celeste_CS10_Ending__Zoom_d__37* this__)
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
    float stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    untyped_ptr stack1_5__;
    float stack2_0__;
    float stack3_1__;
    float stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Ending__Zoom_d__37_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if (stack0_1__ == 0) goto IL_001a;
    stack0_1__ = local0__;
    stack1_0__ = 1;
    if (stack0_1__ == stack1_0__) goto IL_00af;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_001a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->ease;
    if (frame__.stack0_3__ != NULL) goto IL_0034;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = *Monocle_Ease_Linear_REF__;
    frame__.stack0_0__->ease = frame__.stack1_1__;
IL_0034:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_2__ = this__;
    stack1_3__ = frame__.stack1_2__->from;
    frame__.stack0_2__->zoom = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 0.0f;
    frame__.stack0_0__->_p_5__2 = stack1_3__;
    goto IL_00cf;
IL_0050:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_2__ = this__;
    stack1_3__ = frame__.stack1_2__->from;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->to;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->from;
    stack2_0__ = stack2_0__ - stack3_1__;
    frame__.stack3_0__ = this__;
    frame__.stack3_2__ = frame__.stack3_0__->ease;
    frame__.stack4_0__ = this__;
    stack4_1__ = frame__.stack4_0__->_p_5__2;
    stack3_1__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack3_2__, stack4_1__);
    stack2_0__ = stack2_0__ * stack3_1__;
    stack1_3__ = stack1_3__ + stack2_0__;
    frame__.stack0_2__->zoom = stack1_3__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->picture;
    if (frame__.stack0_5__ == NULL) goto IL_009f;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_5__ = frame__.stack0_2__->picture;
    stack1_4__ = Microsoft_Xna_Framework_Vector2_get_One();
    frame__.stack2_2__ = frame__.local1__;
    stack2_0__ = frame__.stack2_2__->zoom;
    stack1_4__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_4__, stack2_0__);
    frame__.stack0_5__->Scale = stack1_4__;
IL_009f:
    frame__.stack0_0__ = this__;
    stack1_5__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_5__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00af:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_3__ = frame__.stack1_2__->_p_5__2;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->duration;
    stack2_0__ = stack2_0__ / stack3_1__;
    stack1_3__ = stack1_3__ + stack2_0__;
    frame__.stack0_0__->_p_5__2 = stack1_3__;
IL_00cf:
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->_p_5__2;
    stack1_3__ = 1.0f;
    if (stack0_4__ < stack1_3__) goto IL_0050;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_2__ = this__;
    stack1_3__ = frame__.stack1_2__->to;
    frame__.stack0_2__->zoom = stack1_3__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_Ending.<Zoom>d__37.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Ending__Zoom_d__37_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Ending__Zoom_d__37* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_Ending__Zoom_d__37_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_Ending__Zoom_d__37_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_Ending__Zoom_d__37* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Ending__Zoom_d__37_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.CS10_Ending.<Zoom>d__37.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Ending__Zoom_d__37_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_CS10_Ending__Zoom_d__37_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CS10_Ending__Zoom_d__37_System_Collections_IEnumerator_Reset(Celeste_CS10_Ending__Zoom_d__37* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Ending__Zoom_d__37_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.CS10_Ending.<Zoom>d__37.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CS10_Ending__Zoom_d__37_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CS10_Ending__Zoom_d__37* stack0_0__;
    System_Object* stack0_1__;
} Celeste_CS10_Ending__Zoom_d__37_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_CS10_Ending__Zoom_d__37_System_Collections_IEnumerator_get_Current(Celeste_CS10_Ending__Zoom_d__37* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CS10_Ending__Zoom_d__37_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_CS10_Ending__Zoom_d__37_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_Ending__Zoom_d__37, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_CS10_Ending__Zoom_d__37_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_CS10_Ending__Zoom_d__37_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_Ending__Zoom_d__37, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_Ending__Zoom_d__37_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_CS10_Ending__Zoom_d__37_MoveNext,
    .Reset = (void (*)(void*))Celeste_CS10_Ending__Zoom_d__37_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_CS10_Ending__Zoom_d__37_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CS10_Ending__Zoom_d__37, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_CS10_Ending__Zoom_d__37_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CS10_Ending__Zoom_d__37, "Celeste.CS10_Ending+<Zoom>d__37", IL2C_TYPE_REFERENCE, sizeof(Celeste_CS10_Ending__Zoom_d__37), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_Ending__Zoom_d__37, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_Ending__Zoom_d__37, ease)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CS10_Ending__Zoom_d__37, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_Ending__Zoom_d__37, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_Ending__Zoom_d__37, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CS10_Ending__Zoom_d__37, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
