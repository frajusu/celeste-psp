// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Console.h>
#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.GameLoader

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.GameLoader

extern /* private */ void Celeste_GameLoader_LoadThread(Celeste_GameLoader* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_GameLoader_FadeInOut__Monocle_Image(Celeste_GameLoader* this__, Monocle_Image* img);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.GameLoader

///////////////////////////////////////
// [3] Celeste.GameLoader..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_GameLoader__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_GameLoader* stack0_0__;
    System_String* stack0_1__;
    System_Diagnostics_Stopwatch* stack1_0__;
    System_String* stack1_3__;
    Celeste_HiresSnow* stack1_5__;
    Monocle_Atlas* stack1_6__;
    System_String* stack2_0__;
    System_String* stack3_0__;
} Celeste_GameLoader__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_GameLoader__ctor(Celeste_GameLoader* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int64_t local0__ = 0LL;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    int64_t stack1_1__;
    int64_t* stack1_2__;
    float stack1_4__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_GameLoader__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Scene__ctor((Monocle_Scene*)frame__.stack0_0__);
    frame__.stack0_1__ = Scan_string2832__;
    frame__.stack1_0__ = *Celeste_Celeste_LoadTimer_REF__;
    stack1_1__ = System_Diagnostics_Stopwatch_get_ElapsedMilliseconds(frame__.stack1_0__);
    local0__ = stack1_1__;
    stack1_2__ = &local0__;
    frame__.stack1_3__ = System_Int64_ToString(stack1_2__);
    frame__.stack2_0__ = Scan_string2833__;
    frame__.stack0_1__ = System_String_Concat__System_String_System_String_System_String(frame__.stack0_1__, frame__.stack1_3__, frame__.stack2_0__);
    System_Console_WriteLine__System_String(frame__.stack0_1__);
    frame__.stack0_1__ = Scan_string2834__;
    System_Console_WriteLine__System_String(frame__.stack0_1__);
    frame__.stack0_0__ = this__;
    stack1_4__ = 0.45f;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Celeste_HiresSnow);
    Celeste_HiresSnow__ctor__System_Single(frame__.stack1_5__, stack1_4__);
    frame__.stack0_0__->Snow = frame__.stack1_5__;
    stack0_2__ = 10;
    stack0_2__ = Microsoft_Xna_Framework_Native_mgrt_feature_enabled__System_Int32(stack0_2__);
    if (stack0_2__ != 0) goto IL_006f;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = Scan_string1427__;
    frame__.stack2_0__ = Scan_string1428__;
    frame__.stack3_0__ = Scan_string2835__;
    frame__.stack1_3__ = System_IO_Path_Combine__System_String_System_String_System_String(frame__.stack1_3__, frame__.stack2_0__, frame__.stack3_0__);
    stack2_1__ = 6;
    frame__.stack1_6__ = Monocle_Atlas_FromAtlas__System_String_Monocle_Atlas_AtlasDataFormat(frame__.stack1_3__, (Monocle_Atlas_AtlasDataFormat)stack2_1__);
    frame__.stack0_0__->opening = frame__.stack1_6__;
IL_006f:
    frame__.stack0_1__ = Scan_string2836__;
    System_Console_WriteLine__System_String(frame__.stack0_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.GameLoader.Begin()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_GameLoader_Begin_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Entity* local0__;
    System_String* stack0_0__;
    Celeste_GameLoader* stack0_1__;
    Celeste_FadeWipe* stack0_2__;
    Monocle_RendererList* stack0_3__;
    Monocle_Entity* stack0_4__;
    System_Threading_Thread* stack0_5__;
    System_Action* stack0_6__;
    Celeste_HudRenderer* stack1_0__;
    Celeste_GameLoader* stack1_1__;
    Celeste_HiresSnow* stack1_2__;
    Monocle_Entity* stack1_4__;
    Monocle_BitTag* stack1_5__;
    System_Collections_IEnumerator* stack1_6__;
    Monocle_Coroutine* stack1_7__;
    System_Threading_Thread* stack1_8__;
    System_String* stack1_10__;
    Monocle_Entity* stack2_1__;
    Monocle_Entity* stack3_0__;
} Celeste_GameLoader_Begin_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_GameLoader_Begin(Celeste_GameLoader* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_3__;
    intptr_t stack1_9__;
    bool* stack1_11__;
    untyped_ptr stack2_0__;
    int32_t stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_GameLoader_Begin_EXECUTION_FRAME__ frame__ =
        { NULL, 19 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2837__;
    System_Console_WriteLine__System_String(frame__.stack0_0__);
    frame__.stack0_1__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(Celeste_HudRenderer);
    Celeste_HudRenderer__ctor(frame__.stack1_0__);
    Monocle_Scene_Add__Monocle_Renderer((Monocle_Scene*)frame__.stack0_1__, (Monocle_Renderer*)frame__.stack1_0__);
    frame__.stack0_1__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->Snow;
    Monocle_Scene_Add__Monocle_Renderer((Monocle_Scene*)frame__.stack0_1__, (Monocle_Renderer*)frame__.stack1_2__);
    frame__.stack0_1__ = this__;
    stack1_3__ = 1;
    stack2_0__ = NULL;
    frame__.stack0_2__ = il2c_get_uninitialized_object(Celeste_FadeWipe);
    Celeste_FadeWipe__ctor__Monocle_Scene_System_Boolean_System_Action(frame__.stack0_2__, (Monocle_Scene*)frame__.stack0_1__, (bool)stack1_3__, (System_Action*)stack2_0__);
    frame__.stack0_1__ = this__;
    frame__.stack0_3__ = Monocle_Scene_get_RendererList((Monocle_Scene*)frame__.stack0_1__);
    Monocle_RendererList_UpdateLists(frame__.stack0_3__);
    frame__.stack0_1__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack2_1__ = il2c_get_uninitialized_object(Monocle_Entity);
    Monocle_Entity__ctor(frame__.stack2_1__);
    frame__.stack3_0__ = frame__.stack2_1__;
    frame__.local0__ = frame__.stack3_0__;
    frame__.stack1_1__->handler = frame__.stack2_1__;
    frame__.stack1_4__ = frame__.local0__;
    Monocle_Scene_Add__Monocle_Entity((Monocle_Scene*)frame__.stack0_1__, frame__.stack1_4__);
    frame__.stack0_1__ = this__;
    frame__.stack0_4__ = frame__.stack0_1__->handler;
    frame__.stack1_5__ = *Celeste_Tags_HUD_REF__;
    stack1_3__ = Monocle_BitTag_op_Implicit__Monocle_BitTag(frame__.stack1_5__);
    Monocle_Entity_set_Tag__System_Int32(frame__.stack0_4__, stack1_3__);
    frame__.stack0_1__ = this__;
    frame__.stack0_4__ = frame__.stack0_1__->handler;
    frame__.stack1_1__ = this__;
    frame__.stack1_6__ = Celeste_GameLoader_IntroRoutine(frame__.stack1_1__);
    stack2_2__ = 1;
    frame__.stack1_7__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack1_7__, frame__.stack1_6__, (bool)stack2_2__);
    Monocle_Entity_Add__Monocle_Component(frame__.stack0_4__, (Monocle_Component*)frame__.stack1_7__);
    frame__.stack0_1__ = this__;
    frame__.stack1_8__ = System_Threading_Thread_get_CurrentThread();
    frame__.stack0_1__->activeThread = frame__.stack1_8__;
    frame__.stack0_1__ = this__;
    frame__.stack0_5__ = frame__.stack0_1__->activeThread;
    stack1_3__ = 0;
    System_Threading_Thread_set_Priority__System_Threading_ThreadPriority(frame__.stack0_5__, (System_Threading_ThreadPriority)stack1_3__);
    frame__.stack0_1__ = this__;
    stack1_9__ = (intptr_t)Celeste_GameLoader_LoadThread;
    frame__.stack0_6__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack0_1__, stack1_9__);
    frame__.stack1_10__ = Scan_string2838__;
    stack2_2__ = 1;
    Celeste_RunThread_Start__System_Action_System_String_System_Boolean(frame__.stack0_6__, frame__.stack1_10__, (bool)stack2_2__);
    frame__.stack0_0__ = Scan_string2839__;
    frame__.stack1_1__ = this__;
    stack1_11__ = &frame__.stack1_1__->loaded;
    frame__.stack1_10__ = System_Boolean_ToString(stack1_11__);
    frame__.stack0_0__ = System_String_Concat__System_String_System_String(frame__.stack0_0__, frame__.stack1_10__);
    System_Console_WriteLine__System_String(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.GameLoader.LoadThread()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_GameLoader_LoadThread_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Diagnostics_Stopwatch* stopwatch;
    System_Diagnostics_Stopwatch* stopwatch2;
    System_Diagnostics_Stopwatch* stopwatch3;
    System_Diagnostics_Stopwatch* stack0_1__;
    System_String* stack0_2__;
    FMOD_Studio_Bank* stack0_3__;
    Celeste_Settings* stack0_4__;
    Celeste_GameLoader* stack0_5__;
    System_Collections_Generic_Dictionary_String_Language_* stack0_6__;
    Celeste_Language* stack0_7__;
    Monocle_PixelFont* stack0_8__;
    System_Diagnostics_Stopwatch* stack1_1__;
    System_String* stack1_4__;
    Celeste_Settings* stack1_6__;
    System_String* stack2_0__;
    System_String* stack3_2__;
} Celeste_GameLoader_LoadThread_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_GameLoader_LoadThread(Celeste_GameLoader* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int64_t local3__ = 0LL;
    int32_t local4__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    untyped_ptr stack0_9__;
    int32_t stack1_0__;
    int64_t stack1_2__;
    int64_t* stack1_3__;
    int32_t* stack1_5__;
    int32_t stack3_0__;
    int32_t* stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_GameLoader_LoadThread_EXECUTION_FRAME__ frame__ =
        { NULL, 16 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 1;
    *Monocle_MInput_Disabled_REF__ = (bool)stack0_0__;
    frame__.stack0_1__ = System_Diagnostics_Stopwatch_StartNew();
    frame__.stopwatch = frame__.stack0_1__;
    Celeste_Audio_Init();
    frame__.stack0_2__ = Scan_string2840__;
    stack1_0__ = 1;
    frame__.stack0_3__ = Celeste_Audio_Banks_Load__System_String_System_Boolean(frame__.stack0_2__, (bool)stack1_0__);
    *Celeste_Audio_Banks_Master_REF__ = frame__.stack0_3__;
    frame__.stack0_2__ = Scan_string2841__;
    stack1_0__ = 0;
    frame__.stack0_3__ = Celeste_Audio_Banks_Load__System_String_System_Boolean(frame__.stack0_2__, (bool)stack1_0__);
    *Celeste_Audio_Banks_Music_REF__ = frame__.stack0_3__;
    frame__.stack0_2__ = Scan_string2655__;
    stack1_0__ = 0;
    frame__.stack0_3__ = Celeste_Audio_Banks_Load__System_String_System_Boolean(frame__.stack0_2__, (bool)stack1_0__);
    *Celeste_Audio_Banks_Sfxs_REF__ = frame__.stack0_3__;
    frame__.stack0_2__ = Scan_string2099__;
    stack1_0__ = 0;
    frame__.stack0_3__ = Celeste_Audio_Banks_Load__System_String_System_Boolean(frame__.stack0_2__, (bool)stack1_0__);
    *Celeste_Audio_Banks_UI_REF__ = frame__.stack0_3__;
    frame__.stack0_2__ = Scan_string2842__;
    stack1_0__ = 0;
    frame__.stack0_3__ = Celeste_Audio_Banks_Load__System_String_System_Boolean(frame__.stack0_2__, (bool)stack1_0__);
    *Celeste_Audio_Banks_DlcMusic_REF__ = frame__.stack0_3__;
    frame__.stack0_2__ = Scan_string2843__;
    stack1_0__ = 0;
    frame__.stack0_3__ = Celeste_Audio_Banks_Load__System_String_System_Boolean(frame__.stack0_2__, (bool)stack1_0__);
    *Celeste_Audio_Banks_DlcSfxs_REF__ = frame__.stack0_3__;
    frame__.stack0_4__ = *Celeste_Settings_Instance_REF__;
    Celeste_Settings_ApplyVolumes(frame__.stack0_4__);
    frame__.stack0_5__ = this__;
    stack1_0__ = 1;
    frame__.stack0_5__->audioLoaded = (bool)stack1_0__;
    frame__.stack0_2__ = Scan_string2844__;
    frame__.stack1_1__ = frame__.stopwatch;
    stack1_2__ = System_Diagnostics_Stopwatch_get_ElapsedMilliseconds(frame__.stack1_1__);
    local3__ = stack1_2__;
    stack1_3__ = &local3__;
    frame__.stack1_4__ = System_Int64_ToString(stack1_3__);
    frame__.stack2_0__ = Scan_string2845__;
    stack3_0__ = Microsoft_Xna_Framework_TitleContainer_HeapEnd();
    local4__ = stack3_0__;
    stack3_1__ = &local4__;
    frame__.stack3_2__ = System_Int32_ToString(stack3_1__);
    frame__.stack0_2__ = System_String_Concat__System_String_System_String_System_String_System_String(frame__.stack0_2__, frame__.stack1_4__, frame__.stack2_0__, frame__.stack3_2__);
    System_Console_WriteLine__System_String(frame__.stack0_2__);
    Celeste_GFX_Load();
    Celeste_MTN_Load();
    frame__.stack0_2__ = Scan_string2846__;
    stack1_0__ = Microsoft_Xna_Framework_TitleContainer_HeapEnd();
    local4__ = stack1_0__;
    stack1_5__ = &local4__;
    frame__.stack1_4__ = System_Int32_ToString(stack1_5__);
    frame__.stack0_2__ = System_String_Concat__System_String_System_String(frame__.stack0_2__, frame__.stack1_4__);
    System_Console_WriteLine__System_String(frame__.stack0_2__);
    Celeste_GFX_LoadData();
    frame__.stack0_2__ = Scan_string2847__;
    stack1_0__ = Microsoft_Xna_Framework_TitleContainer_HeapEnd();
    local4__ = stack1_0__;
    stack1_5__ = &local4__;
    frame__.stack1_4__ = System_Int32_ToString(stack1_5__);
    frame__.stack0_2__ = System_String_Concat__System_String_System_String(frame__.stack0_2__, frame__.stack1_4__);
    System_Console_WriteLine__System_String(frame__.stack0_2__);
    Celeste_MTN_LoadData();
    frame__.stack0_2__ = Scan_string2848__;
    stack1_0__ = Microsoft_Xna_Framework_TitleContainer_HeapEnd();
    local4__ = stack1_0__;
    stack1_5__ = &local4__;
    frame__.stack1_4__ = System_Int32_ToString(stack1_5__);
    frame__.stack0_2__ = System_String_Concat__System_String_System_String(frame__.stack0_2__, frame__.stack1_4__);
    System_Console_WriteLine__System_String(frame__.stack0_2__);
    frame__.stack0_1__ = System_Diagnostics_Stopwatch_StartNew();
    frame__.stopwatch2 = frame__.stack0_1__;
    Celeste_Fonts_Prepare();
    frame__.stack0_2__ = Scan_string2849__;
    stack1_0__ = Microsoft_Xna_Framework_TitleContainer_HeapEnd();
    local4__ = stack1_0__;
    stack1_5__ = &local4__;
    frame__.stack1_4__ = System_Int32_ToString(stack1_5__);
    frame__.stack0_2__ = System_String_Concat__System_String_System_String(frame__.stack0_2__, frame__.stack1_4__);
    System_Console_WriteLine__System_String(frame__.stack0_2__);
    Celeste_Dialog_Load();
    frame__.stack0_2__ = Scan_string2850__;
    stack1_0__ = Microsoft_Xna_Framework_TitleContainer_HeapEnd();
    local4__ = stack1_0__;
    stack1_5__ = &local4__;
    frame__.stack1_4__ = System_Int32_ToString(stack1_5__);
    frame__.stack0_2__ = System_String_Concat__System_String_System_String(frame__.stack0_2__, frame__.stack1_4__);
    System_Console_WriteLine__System_String(frame__.stack0_2__);
    frame__.stack0_6__ = *Celeste_Dialog_Languages_REF__;
    frame__.stack1_4__ = Scan_string2262__;
    frame__.stack0_7__ = System_Collections_Generic_Dictionary_String_Language__get_Item__System_String(frame__.stack0_6__, frame__.stack1_4__);
    frame__.stack0_2__ = frame__.stack0_7__->FontFace;
    frame__.stack0_8__ = Celeste_Fonts_Load__System_String(frame__.stack0_2__);
    frame__.stack0_2__ = Scan_string2851__;
    stack1_0__ = Microsoft_Xna_Framework_TitleContainer_HeapEnd();
    local4__ = stack1_0__;
    stack1_5__ = &local4__;
    frame__.stack1_4__ = System_Int32_ToString(stack1_5__);
    frame__.stack0_2__ = System_String_Concat__System_String_System_String(frame__.stack0_2__, frame__.stack1_4__);
    System_Console_WriteLine__System_String(frame__.stack0_2__);
    frame__.stack0_6__ = *Celeste_Dialog_Languages_REF__;
    frame__.stack1_6__ = *Celeste_Settings_Instance_REF__;
    frame__.stack1_4__ = frame__.stack1_6__->Language;
    frame__.stack0_7__ = System_Collections_Generic_Dictionary_String_Language__get_Item__System_String(frame__.stack0_6__, frame__.stack1_4__);
    frame__.stack0_2__ = frame__.stack0_7__->FontFace;
    frame__.stack0_8__ = Celeste_Fonts_Load__System_String(frame__.stack0_2__);
    frame__.stack0_2__ = Scan_string2852__;
    stack1_0__ = Microsoft_Xna_Framework_TitleContainer_HeapEnd();
    local4__ = stack1_0__;
    stack1_5__ = &local4__;
    frame__.stack1_4__ = System_Int32_ToString(stack1_5__);
    frame__.stack0_2__ = System_String_Concat__System_String_System_String(frame__.stack0_2__, frame__.stack1_4__);
    System_Console_WriteLine__System_String(frame__.stack0_2__);
    frame__.stack0_5__ = this__;
    stack1_0__ = 1;
    frame__.stack0_5__->dialogLoaded = (bool)stack1_0__;
    frame__.stack0_2__ = Scan_string2853__;
    frame__.stack1_1__ = frame__.stopwatch2;
    stack1_2__ = System_Diagnostics_Stopwatch_get_ElapsedMilliseconds(frame__.stack1_1__);
    local3__ = stack1_2__;
    stack1_3__ = &local3__;
    frame__.stack1_4__ = System_Int64_ToString(stack1_3__);
    frame__.stack2_0__ = Scan_string748__;
    frame__.stack0_2__ = System_String_Concat__System_String_System_String_System_String(frame__.stack0_2__, frame__.stack1_4__, frame__.stack2_0__);
    System_Console_WriteLine__System_String(frame__.stack0_2__);
    stack0_0__ = 0;
    *Monocle_MInput_Disabled_REF__ = (bool)stack0_0__;
    frame__.stack0_1__ = System_Diagnostics_Stopwatch_StartNew();
    frame__.stopwatch3 = frame__.stack0_1__;
    Celeste_AreaData_Load();
    frame__.stack0_2__ = Scan_string2854__;
    frame__.stack1_1__ = frame__.stopwatch3;
    stack1_2__ = System_Diagnostics_Stopwatch_get_ElapsedMilliseconds(frame__.stack1_1__);
    local3__ = stack1_2__;
    stack1_3__ = &local3__;
    frame__.stack1_4__ = System_Int64_ToString(stack1_3__);
    frame__.stack2_0__ = Scan_string2845__;
    stack3_0__ = Microsoft_Xna_Framework_TitleContainer_HeapEnd();
    local4__ = stack3_0__;
    stack3_1__ = &local4__;
    frame__.stack3_2__ = System_Int32_ToString(stack3_1__);
    frame__.stack0_2__ = System_String_Concat__System_String_System_String_System_String_System_String(frame__.stack0_2__, frame__.stack1_4__, frame__.stack2_0__, frame__.stack3_2__);
    System_Console_WriteLine__System_String(frame__.stack0_2__);
    frame__.stack0_2__ = Scan_string2855__;
    frame__.stack1_1__ = *Celeste_Celeste_LoadTimer_REF__;
    stack1_2__ = System_Diagnostics_Stopwatch_get_ElapsedMilliseconds(frame__.stack1_1__);
    local3__ = stack1_2__;
    stack1_3__ = &local3__;
    frame__.stack1_4__ = System_Int64_ToString(stack1_3__);
    frame__.stack2_0__ = Scan_string2833__;
    frame__.stack0_2__ = System_String_Concat__System_String_System_String_System_String(frame__.stack0_2__, frame__.stack1_4__, frame__.stack2_0__);
    System_Console_WriteLine__System_String(frame__.stack0_2__);
    frame__.stack0_1__ = *Celeste_Celeste_LoadTimer_REF__;
    System_Diagnostics_Stopwatch_Stop(frame__.stack0_1__);
    stack0_9__ = NULL;
    *Celeste_Celeste_LoadTimer_REF__ = (System_Diagnostics_Stopwatch*)stack0_9__;
    frame__.stack0_5__ = this__;
    stack1_0__ = 1;
    frame__.stack0_5__->loaded = (bool)stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.GameLoader.IntroRoutine()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_GameLoader_IntroRoutine_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_GameLoader__IntroRoutine_d__16* stack0_1__;
    Celeste_GameLoader__IntroRoutine_d__16* stack1_0__;
    Celeste_GameLoader* stack2_0__;
} Celeste_GameLoader_IntroRoutine_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_GameLoader_IntroRoutine(Celeste_GameLoader* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_GameLoader_IntroRoutine_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_GameLoader__IntroRoutine_d__16);
    Celeste_GameLoader__IntroRoutine_d__16__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_GameLoader__IntroRoutine_d__16, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.GameLoader.FadeInOut(Monocle.Image)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_GameLoader_FadeInOut__Monocle_Image_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_GameLoader__FadeInOut_d__17* stack0_1__;
    Celeste_GameLoader__FadeInOut_d__17* stack1_0__;
    Celeste_GameLoader* stack2_0__;
    Monocle_Image* stack2_1__;
} Celeste_GameLoader_FadeInOut__Monocle_Image_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_GameLoader_FadeInOut__Monocle_Image(Celeste_GameLoader* this__, Monocle_Image* img)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_GameLoader_FadeInOut__Monocle_Image_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_GameLoader__FadeInOut_d__17);
    Celeste_GameLoader__FadeInOut_d__17__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = this__;
    frame__.stack1_0__->__4__this = frame__.stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_1__ = img;
    frame__.stack1_0__->img = frame__.stack2_1__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_GameLoader__FadeInOut_d__17, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Virtual: Celeste.GameLoader.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_GameLoader_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_GameLoader* stack0_0__;
    System_String* stack0_2__;
    Monocle_VirtualButton* stack1_1__;
    Celeste_GameLoader* stack1_3__;
} Celeste_GameLoader_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_GameLoader_Update(Celeste_GameLoader* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack1_0__;
    bool stack1_2__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_GameLoader_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->audioLoaded;
    if (stack0_1__ == false) goto IL_0023;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->audioStarted;
    if (stack0_1__ != false) goto IL_0023;
    frame__.stack0_2__ = Scan_string2856__;
    stack1_0__ = 1;
    stack0_1__ = Celeste_Audio_SetAmbience__System_String_System_Boolean(frame__.stack0_2__, (bool)stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->audioStarted = (bool)stack1_0__;
IL_0023:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->ready;
    if (stack0_1__ != false) goto IL_004e;
    stack0_1__ = *Monocle_MInput_Disabled_REF__;
    stack1_0__ = 0;
    *Monocle_MInput_Disabled_REF__ = (bool)stack1_0__;
    frame__.stack1_1__ = *Celeste_Input_MenuConfirm_REF__;
    stack1_2__ = Monocle_VirtualButton_get_Pressed(frame__.stack1_1__);
    if (stack1_2__ == false) goto IL_0049;
    frame__.stack1_3__ = this__;
    stack2_0__ = 1;
    frame__.stack1_3__->skipped = (bool)stack2_0__;
IL_0049:
    *Monocle_MInput_Disabled_REF__ = stack0_1__;
IL_004e:
    frame__.stack0_0__ = this__;
    Monocle_Scene_Update((Monocle_Scene*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_GameLoader_VTABLE_DECL__ Celeste_GameLoader_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*))Monocle_Scene_AfterRender,
    (void (*)(void*))Monocle_Scene_AfterUpdate,
    (void (*)(void*))Monocle_Scene_BeforeRender,
    (void (*)(void*))Monocle_Scene_BeforeUpdate,
    (void (*)(void*))Celeste_GameLoader_Begin,
    (void (*)(void*))Monocle_Scene_End,
    (void (*)(void*))Monocle_Scene_GainFocus,
    (void (*)(void*))Monocle_Scene_HandleGraphicsCreate,
    (void (*)(void*))Monocle_Scene_HandleGraphicsReset,
    (void (*)(void*))Monocle_Scene_LoseFocus,
    (void (*)(void*))Monocle_Scene_Render,
    (void (*)(void*))Celeste_GameLoader_Update,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ Celeste_GameLoader_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_GameLoader, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))Monocle_Scene_System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Entity)
System_Collections_Generic_IEnumerable_Entity__VTABLE_DECL__ Celeste_GameLoader_System_Collections_Generic_IEnumerable_Entity__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_GameLoader, System_Collections_Generic_IEnumerable_Entity_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Entity_* (*)(void*))Monocle_Scene_GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_GameLoader, "Celeste.GameLoader", IL2C_TYPE_REFERENCE, sizeof(Celeste_GameLoader), Monocle_Scene, 5, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_GameLoader, Snow)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_GameLoader, opening)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_GameLoader, handler)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_GameLoader, activeThread)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_GameLoader, loadingTextures)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_GameLoader, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_GameLoader, System_Collections_Generic_IEnumerable_Entity_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.GameLoader

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.GameLoader.<FadeInOut>d__17

extern /* public sealed */ void Celeste_GameLoader__FadeInOut_d__17__ctor__System_Int32(Celeste_GameLoader__FadeInOut_d__17* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_GameLoader__FadeInOut_d__17_System_IDisposable_Dispose(Celeste_GameLoader__FadeInOut_d__17* this__);
extern /* private sealed */ System_Object* Celeste_GameLoader__FadeInOut_d__17_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_GameLoader__FadeInOut_d__17* this__);
extern /* private sealed */ void Celeste_GameLoader__FadeInOut_d__17_System_Collections_IEnumerator_Reset(Celeste_GameLoader__FadeInOut_d__17* this__);
extern /* private sealed */ System_Object* Celeste_GameLoader__FadeInOut_d__17_System_Collections_IEnumerator_get_Current(Celeste_GameLoader__FadeInOut_d__17* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.GameLoader.<FadeInOut>d__17

///////////////////////////////////////
// [3] Celeste.GameLoader.<FadeInOut>d__17..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_GameLoader__FadeInOut_d__17__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_GameLoader__FadeInOut_d__17* stack0_0__;
} Celeste_GameLoader__FadeInOut_d__17__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_GameLoader__FadeInOut_d__17__ctor__System_Int32(Celeste_GameLoader__FadeInOut_d__17* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_GameLoader__FadeInOut_d__17__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.GameLoader.<FadeInOut>d__17.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_GameLoader__FadeInOut_d__17_System_IDisposable_Dispose(Celeste_GameLoader__FadeInOut_d__17* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.GameLoader.<FadeInOut>d__17.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_GameLoader__FadeInOut_d__17_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_GameLoader* local1__;
    Celeste_GameLoader__FadeInOut_d__17* stack0_0__;
    Celeste_GameLoader* stack0_2__;
    Monocle_Image* stack0_3__;
    Monocle_Entity* stack0_4__;
    Celeste_GameLoader__FadeInOut_d__17* stack1_3__;
    Monocle_Image* stack1_4__;
    Monocle_Ease_Easer* stack1_5__;
    Celeste_GameLoader__FadeInOut_d__17* stack2_1__;
    Celeste_GameLoader* stack3_1__;
} Celeste_GameLoader__FadeInOut_d__17_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_GameLoader__FadeInOut_d__17_MoveNext(Celeste_GameLoader__FadeInOut_d__17* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_5__;
    bool stack0_6__;
    int32_t stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Color stack1_2__;
    untyped_ptr stack1_6__;
    float stack2_0__;
    float stack3_0__;
    bool stack3_2__;
    int32_t stack3_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_GameLoader__FadeInOut_d__17_MoveNext_EXECUTION_FRAME__ frame__ =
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
    if ((uint32_t)stack0_1__ == 1u) goto IL_00c2;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0135;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0022:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.0f;
    frame__.stack0_0__->_alpha_5__2 = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->img;
    stack1_2__ = Microsoft_Xna_Framework_Color_get_White();
    stack2_0__ = 0.0f;
    stack1_2__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack1_2__, stack2_0__);
    frame__.stack0_3__->Color = stack1_2__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_4__ = frame__.stack0_2__->handler;
    frame__.stack1_3__ = this__;
    frame__.stack1_4__ = frame__.stack1_3__->img;
    Monocle_Entity_Add__Monocle_Component(frame__.stack0_4__, (Monocle_Component*)frame__.stack1_4__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.0f;
    frame__.stack0_0__->_i_5__3 = stack1_1__;
    goto IL_00db;
IL_006c:
    frame__.stack0_2__ = frame__.local1__;
    stack0_6__ = frame__.stack0_2__->skipped;
    if (stack0_6__ != false) goto IL_013c;
    frame__.stack0_0__ = this__;
    frame__.stack1_5__ = *Monocle_Ease_CubeOut_REF__;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->_i_5__3;
    stack3_0__ = 1.0f;
    stack2_0__ = System_Math_Min__System_Single_System_Single(stack2_0__, stack3_0__);
    stack1_1__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack1_5__, stack2_0__);
    frame__.stack0_0__->_alpha_5__2 = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->img;
    stack1_2__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->_alpha_5__2;
    stack1_2__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack1_2__, stack2_0__);
    frame__.stack0_3__->Color = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_6__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00c2:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack1_1__ = frame__.stack1_3__->_i_5__3;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->_i_5__3 = stack1_1__;
IL_00db:
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->_i_5__3;
    stack1_1__ = 4.5f;
    if (stack0_5__ < stack1_1__) goto IL_006c;
    goto IL_013c;
IL_00ea:
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = this__;
    stack1_1__ = frame__.stack1_3__->_alpha_5__2;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    frame__.stack3_1__ = frame__.local1__;
    stack3_2__ = frame__.stack3_1__->skipped;
    if (stack3_2__ == false) goto IL_0101;
    stack3_3__ = 8;
    goto IL_0102;
IL_0101:
    stack3_3__ = 1;
IL_0102:
    stack3_0__ = (float)stack3_3__;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_1__ = stack1_1__ - stack2_0__;
    frame__.stack0_0__->_alpha_5__2 = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->img;
    stack1_2__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->_alpha_5__2;
    stack1_2__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack1_2__, stack2_0__);
    frame__.stack0_3__->Color = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_6__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0135:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_013c:
    frame__.stack0_0__ = this__;
    stack0_5__ = frame__.stack0_0__->_alpha_5__2;
    stack1_1__ = 0.0f;
    if (stack0_5__ > stack1_1__) goto IL_00ea;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.GameLoader.<FadeInOut>d__17.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_GameLoader__FadeInOut_d__17_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_GameLoader__FadeInOut_d__17* stack0_0__;
    System_Object* stack0_1__;
} Celeste_GameLoader__FadeInOut_d__17_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_GameLoader__FadeInOut_d__17_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_GameLoader__FadeInOut_d__17* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_GameLoader__FadeInOut_d__17_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.GameLoader.<FadeInOut>d__17.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_GameLoader__FadeInOut_d__17_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_GameLoader__FadeInOut_d__17_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_GameLoader__FadeInOut_d__17_System_Collections_IEnumerator_Reset(Celeste_GameLoader__FadeInOut_d__17* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_GameLoader__FadeInOut_d__17_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.GameLoader.<FadeInOut>d__17.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_GameLoader__FadeInOut_d__17_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_GameLoader__FadeInOut_d__17* stack0_0__;
    System_Object* stack0_1__;
} Celeste_GameLoader__FadeInOut_d__17_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_GameLoader__FadeInOut_d__17_System_Collections_IEnumerator_get_Current(Celeste_GameLoader__FadeInOut_d__17* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_GameLoader__FadeInOut_d__17_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_GameLoader__FadeInOut_d__17_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_GameLoader__FadeInOut_d__17, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_GameLoader__FadeInOut_d__17_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_GameLoader__FadeInOut_d__17_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_GameLoader__FadeInOut_d__17, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_GameLoader__FadeInOut_d__17_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_GameLoader__FadeInOut_d__17_MoveNext,
    .Reset = (void (*)(void*))Celeste_GameLoader__FadeInOut_d__17_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_GameLoader__FadeInOut_d__17_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_GameLoader__FadeInOut_d__17, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_GameLoader__FadeInOut_d__17_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_GameLoader__FadeInOut_d__17, "Celeste.GameLoader+<FadeInOut>d__17", IL2C_TYPE_REFERENCE, sizeof(Celeste_GameLoader__FadeInOut_d__17), System_Object, 3, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_GameLoader__FadeInOut_d__17, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_GameLoader__FadeInOut_d__17, img)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_GameLoader__FadeInOut_d__17, __4__this)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_GameLoader__FadeInOut_d__17, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_GameLoader__FadeInOut_d__17, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_GameLoader__FadeInOut_d__17, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.GameLoader

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.GameLoader.<IntroRoutine>d__16

extern /* public sealed */ void Celeste_GameLoader__IntroRoutine_d__16__ctor__System_Int32(Celeste_GameLoader__IntroRoutine_d__16* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_GameLoader__IntroRoutine_d__16_System_IDisposable_Dispose(Celeste_GameLoader__IntroRoutine_d__16* this__);
extern /* private sealed */ System_Object* Celeste_GameLoader__IntroRoutine_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_GameLoader__IntroRoutine_d__16* this__);
extern /* private sealed */ void Celeste_GameLoader__IntroRoutine_d__16_System_Collections_IEnumerator_Reset(Celeste_GameLoader__IntroRoutine_d__16* this__);
extern /* private sealed */ System_Object* Celeste_GameLoader__IntroRoutine_d__16_System_Collections_IEnumerator_get_Current(Celeste_GameLoader__IntroRoutine_d__16* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.GameLoader.<IntroRoutine>d__16

///////////////////////////////////////
// [3] Celeste.GameLoader.<IntroRoutine>d__16..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_GameLoader__IntroRoutine_d__16__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_GameLoader__IntroRoutine_d__16* stack0_0__;
} Celeste_GameLoader__IntroRoutine_d__16__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_GameLoader__IntroRoutine_d__16__ctor__System_Int32(Celeste_GameLoader__IntroRoutine_d__16* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_GameLoader__IntroRoutine_d__16__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] Celeste.GameLoader.<IntroRoutine>d__16.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_GameLoader__IntroRoutine_d__16_System_IDisposable_Dispose(Celeste_GameLoader__IntroRoutine_d__16* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.GameLoader.<IntroRoutine>d__16.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_GameLoader__IntroRoutine_d__16_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_GameLoader* local1__;
    Monocle_Image* img2;
    Monocle_Image* img3;
    Celeste_GameLoader__IntroRoutine_d__16* stack0_0__;
    Celeste_GameLoader* stack0_2__;
    System_String* stack0_6__;
    Monocle_Atlas* stack0_7__;
    Monocle_MTexture* stack0_8__;
    Monocle_Image* stack0_9__;
    Celeste_AutoSavingNotice* stack0_10__;
    Monocle_Entity* stack0_11__;
    System_Threading_Thread* stack0_12__;
    Celeste_OverworldLoader* stack0_13__;
    Celeste_GameLoader__IntroRoutine_d__16* stack1_2__;
    System_String* stack1_3__;
    Celeste_GameLoader* stack1_4__;
    System_Collections_IEnumerator* stack1_5__;
    Celeste_AutoSavingNotice* stack1_7__;
    Monocle_Atlas* stack1_9__;
    System_Collections_Generic_List_MTexture_* stack1_10__;
    Monocle_MTexture* stack1_11__;
    Monocle_Image* stack1_12__;
    Celeste_HiresSnow* stack1_14__;
    Monocle_Image* stack2_1__;
    System_String* stack2_2__;
    Celeste_GameLoader* stack2_4__;
    Monocle_Ease_Easer* stack2_7__;
    Celeste_GameLoader* stack3_2__;
    System_Collections_Generic_List_MTexture_* stack3_3__;
    Monocle_Ease_Easer* stack4_1__;
    Celeste_GameLoader* stack5_0__;
} Celeste_GameLoader__IntroRoutine_d__16_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_GameLoader__IntroRoutine_d__16_MoveNext(Celeste_GameLoader__IntroRoutine_d__16* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    bool flag = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Celeste_Celeste_PlayModes stack0_3__;
    float stack0_4__;
    bool stack0_5__;
    int32_t stack1_0__;
    float stack1_1__;
    bool stack1_6__;
    untyped_ptr stack1_8__;
    Microsoft_Xna_Framework_Vector2 stack1_13__;
    Microsoft_Xna_Framework_Color stack1_15__;
    float stack2_0__;
    int32_t stack2_3__;
    bool stack2_5__;
    double stack2_6__;
    float stack3_0__;
    int32_t stack3_1__;
    float stack4_0__;
    float stack5_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_GameLoader__IntroRoutine_d__16_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 31 };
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
    if ((uint32_t)stack0_1__ == 0u) goto IL_0036;
    if ((uint32_t)stack0_1__ == 1u) goto IL_007d;
    if ((uint32_t)stack0_1__ == 2u) goto IL_00e1;
    if ((uint32_t)stack0_1__ == 3u) goto IL_0132;
    if ((uint32_t)stack0_1__ == 4u) goto IL_0167;
    if ((uint32_t)stack0_1__ == 5u) goto IL_01bc;
    if ((uint32_t)stack0_1__ == 6u) goto IL_0211;
    if ((uint32_t)stack0_1__ == 7u) goto IL_038a;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0036:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 10;
    stack0_1__ = Microsoft_Xna_Framework_Native_mgrt_feature_enabled__System_Int32(stack0_1__);
    if (stack0_1__ == 0) goto IL_004d;
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->skipped = (bool)stack1_0__;
IL_004d:
    stack0_3__ = *Celeste_Celeste_PlayMode_REF__;
    stack1_0__ = 1;
    if (stack0_3__ == stack1_0__) goto IL_0242;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.0f;
    frame__.stack0_0__->_p2_5__2 = stack1_1__;
    goto IL_0096;
IL_0065:
    frame__.stack0_2__ = frame__.local1__;
    stack0_5__ = frame__.stack0_2__->skipped;
    if (stack0_5__ != false) goto IL_00a3;
    frame__.stack0_0__ = this__;
    stack1_8__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_007d:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->_p2_5__2;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->_p2_5__2 = stack1_1__;
IL_0096:
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->_p2_5__2;
    stack1_1__ = 1.0f;
    if (stack0_4__ > stack1_1__) goto IL_0065;
IL_00a3:
    frame__.stack0_2__ = frame__.local1__;
    stack0_5__ = frame__.stack0_2__->skipped;
    if (stack0_5__ != false) goto IL_00f2;
    frame__.stack0_6__ = Scan_string2857__;
    System_Console_WriteLine__System_String(frame__.stack0_6__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->opening;
    frame__.stack1_3__ = Scan_string2858__;
    frame__.stack0_8__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_7__, frame__.stack1_3__);
    frame__.stack0_9__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack0_9__, frame__.stack0_8__);
    frame__.img2 = frame__.stack0_9__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = frame__.local1__;
    frame__.stack2_1__ = frame__.img2;
    frame__.stack1_5__ = Celeste_GameLoader_FadeInOut__Monocle_Image(frame__.stack1_4__, frame__.stack2_1__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00e1:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_6__ = Scan_string2859__;
    System_Console_WriteLine__System_String(frame__.stack0_6__);
IL_00f2:
    frame__.stack0_2__ = frame__.local1__;
    stack0_5__ = frame__.stack0_2__->skipped;
    if (stack0_5__ != false) goto IL_0143;
    frame__.stack0_6__ = Scan_string2860__;
    System_Console_WriteLine__System_String(frame__.stack0_6__);
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->opening;
    frame__.stack1_3__ = Scan_string2861__;
    frame__.stack0_8__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_7__, frame__.stack1_3__);
    frame__.stack0_9__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack0_9__, frame__.stack0_8__);
    frame__.img3 = frame__.stack0_9__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = frame__.local1__;
    frame__.stack2_1__ = frame__.img3;
    frame__.stack1_5__ = Celeste_GameLoader_FadeInOut__Monocle_Image(frame__.stack1_4__, frame__.stack2_1__);
    frame__.stack0_0__->__2__current = il2c_adjusted_reference(frame__.stack1_5__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0132:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_6__ = Scan_string2862__;
    System_Console_WriteLine__System_String(frame__.stack0_6__);
IL_0143:
    stack0_1__ = 1;
    flag = (bool)stack0_1__;
    frame__.stack0_2__ = frame__.local1__;
    stack0_5__ = frame__.stack0_2__->skipped;
    stack1_0__ = 0;
    stack0_1__ = (int32_t)stack0_5__ == (int32_t)stack1_0__;
    stack1_6__ = flag;
    stack0_1__ = stack0_1__ & stack1_6__;
    if (stack0_1__ == 0) goto IL_0242;
    goto IL_016e;
IL_0157:
    frame__.stack0_0__ = this__;
    stack1_8__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0167:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_016e:
    frame__.stack0_2__ = frame__.local1__;
    stack0_5__ = frame__.stack0_2__->dialogLoaded;
    if (stack0_5__ == false) goto IL_0157;
    frame__.stack0_6__ = Scan_string2863__;
    System_Console_WriteLine__System_String(frame__.stack0_6__);
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = il2c_get_uninitialized_object(Celeste_AutoSavingNotice);
    Celeste_AutoSavingNotice__ctor(frame__.stack1_7__);
    frame__.stack0_0__->_notice_5__3 = frame__.stack1_7__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_2__ = this__;
    frame__.stack1_7__ = frame__.stack1_2__->_notice_5__3;
    Monocle_Scene_Add__Monocle_Renderer((Monocle_Scene*)frame__.stack0_2__, (Monocle_Renderer*)frame__.stack1_7__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.0f;
    frame__.stack0_0__->_p2_5__2 = stack1_1__;
    goto IL_01d5;
IL_01a4:
    frame__.stack0_2__ = frame__.local1__;
    stack0_5__ = frame__.stack0_2__->skipped;
    if (stack0_5__ != false) goto IL_01e2;
    frame__.stack0_0__ = this__;
    stack1_8__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 5;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_01bc:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_1__ = frame__.stack1_2__->_p2_5__2;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->_p2_5__2 = stack1_1__;
IL_01d5:
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->_p2_5__2;
    stack1_1__ = 1.0f;
    if (stack0_4__ < stack1_1__) goto IL_01a4;
IL_01e2:
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->_notice_5__3;
    stack1_0__ = 0;
    frame__.stack0_10__->Display = (bool)stack1_0__;
    goto IL_0218;
IL_01f0:
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->_notice_5__3;
    frame__.stack1_4__ = frame__.local1__;
    stack1_6__ = frame__.stack1_4__->skipped;
    frame__.stack0_10__->ForceClose = stack1_6__;
    frame__.stack0_0__ = this__;
    stack1_8__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 6;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0211:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0218:
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->_notice_5__3;
    stack0_5__ = frame__.stack0_10__->StillVisible;
    if (stack0_5__ != false) goto IL_01f0;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_2__ = this__;
    frame__.stack1_7__ = frame__.stack1_2__->_notice_5__3;
    Monocle_Scene_Remove__Monocle_Renderer((Monocle_Scene*)frame__.stack0_2__, (Monocle_Renderer*)frame__.stack1_7__);
    frame__.stack0_6__ = Scan_string2864__;
    System_Console_WriteLine__System_String(frame__.stack0_6__);
    frame__.stack0_0__ = this__;
    stack1_8__ = NULL;
    frame__.stack0_0__->_notice_5__3 = (Celeste_AutoSavingNotice*)stack1_8__;
IL_0242:
    frame__.stack0_2__ = frame__.local1__;
    stack1_0__ = 1;
    frame__.stack0_2__->ready = (bool)stack1_0__;
    frame__.stack0_2__ = frame__.local1__;
    stack0_5__ = frame__.stack0_2__->loaded;
    if (stack0_5__ != false) goto IL_03b3;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_9__ = *Celeste_OVR_Atlas_REF__;
    frame__.stack2_2__ = Scan_string2865__;
    frame__.stack1_10__ = Monocle_Atlas_GetAtlasSubtextures__System_String(frame__.stack1_9__, frame__.stack2_2__);
    frame__.stack0_2__->loadingTextures = frame__.stack1_10__;
    frame__.stack0_0__ = this__;
    frame__.stack1_4__ = frame__.local1__;
    frame__.stack1_10__ = frame__.stack1_4__->loadingTextures;
    stack2_3__ = 0;
    frame__.stack1_11__ = System_Collections_Generic_List_MTexture__get_Item__System_Int32(frame__.stack1_10__, stack2_3__);
    frame__.stack1_12__ = il2c_get_uninitialized_object(Monocle_Image);
    Monocle_Image__ctor__Monocle_MTexture(frame__.stack1_12__, frame__.stack1_11__);
    frame__.stack0_0__->_img_5__4 = frame__.stack1_12__;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->_img_5__4;
    frame__.stack0_9__ = Monocle_Image_CenterOrigin(frame__.stack0_9__);
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->_img_5__4;
    stack1_13__ = Microsoft_Xna_Framework_Vector2_get_One();
    stack2_0__ = 0.5f;
    stack1_13__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_13__, stack2_0__);
    frame__.stack0_9__->Scale = stack1_13__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_11__ = frame__.stack0_2__->handler;
    frame__.stack1_2__ = this__;
    frame__.stack1_12__ = frame__.stack1_2__->_img_5__4;
    Monocle_Entity_Add__Monocle_Component(frame__.stack0_11__, (Monocle_Component*)frame__.stack1_12__);
    goto IL_0391;
IL_02bc:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_4__ = frame__.local1__;
    stack1_1__ = frame__.stack1_4__->loadingFrame;
    stack2_0__ = Monocle_Engine_get_DeltaTime();
    stack3_0__ = 10.0f;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_2__->loadingFrame = stack1_1__;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack1_4__ = frame__.local1__;
    stack1_1__ = frame__.stack1_4__->loadingAlpha;
    frame__.stack2_4__ = frame__.local1__;
    stack2_5__ = frame__.stack2_4__->loaded;
    stack3_1__ = 0;
    stack2_3__ = (int32_t)stack2_5__ == (int32_t)stack3_1__;
    stack2_0__ = (float)stack2_3__;
    stack3_0__ = Monocle_Engine_get_DeltaTime();
    stack4_0__ = 4.0f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack1_1__ = Monocle_Calc_Approach__System_Single_System_Single_System_Single(stack1_1__, stack2_0__, stack3_0__);
    frame__.stack0_2__->loadingAlpha = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->_img_5__4;
    frame__.stack1_4__ = frame__.local1__;
    frame__.stack1_10__ = frame__.stack1_4__->loadingTextures;
    frame__.stack2_4__ = frame__.local1__;
    stack2_0__ = frame__.stack2_4__->loadingFrame;
    frame__.stack3_2__ = frame__.local1__;
    frame__.stack3_3__ = frame__.stack3_2__->loadingTextures;
    stack3_1__ = System_Collections_Generic_List_MTexture__get_Count(frame__.stack3_3__);
    stack3_0__ = (float)stack3_1__;
    stack2_6__ = il2c_fmod(stack2_0__, stack3_0__);
    stack2_3__ = (int32_t)stack2_6__;
    frame__.stack1_11__ = System_Collections_Generic_List_MTexture__get_Item__System_Int32(frame__.stack1_10__, stack2_3__);
    frame__.stack0_9__->Texture = frame__.stack1_11__;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->_img_5__4;
    stack1_15__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack2_7__ = *Monocle_Ease_CubeOut_REF__;
    frame__.stack3_2__ = frame__.local1__;
    stack3_0__ = frame__.stack3_2__->loadingAlpha;
    stack2_0__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack2_7__, stack3_0__);
    stack1_15__ = Microsoft_Xna_Framework_Color_op_Multiply__Microsoft_Xna_Framework_Color_System_Single(stack1_15__, stack2_0__);
    frame__.stack0_9__->Color = stack1_15__;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->_img_5__4;
    stack1_1__ = 1792.0f;
    stack2_0__ = 1080.0f;
    stack3_0__ = 128.0f;
    frame__.stack4_1__ = *Monocle_Ease_CubeOut_REF__;
    frame__.stack5_0__ = frame__.local1__;
    stack5_1__ = frame__.stack5_0__->loadingAlpha;
    stack4_0__ = Monocle_Ease_Easer_Invoke__System_Single(frame__.stack4_1__, stack5_1__);
    stack3_0__ = stack3_0__ * stack4_0__;
    stack2_0__ = stack2_0__ - stack3_0__;
    memset(&stack1_13__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_13__, stack1_1__, stack2_0__);
    frame__.stack0_9__->Position = stack1_13__;
    frame__.stack0_0__ = this__;
    stack1_8__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 7;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_038a:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0391:
    frame__.stack0_2__ = frame__.local1__;
    stack0_5__ = frame__.stack0_2__->loaded;
    if (stack0_5__ == false) goto IL_02bc;
    frame__.stack0_2__ = frame__.local1__;
    stack0_4__ = frame__.stack0_2__->loadingAlpha;
    stack1_1__ = 0.0f;
    if (stack0_4__ > stack1_1__) goto IL_02bc;
    frame__.stack0_0__ = this__;
    stack1_8__ = NULL;
    frame__.stack0_0__->_img_5__4 = (Monocle_Image*)stack1_8__;
IL_03b3:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->opening;
    if (frame__.stack0_7__ == NULL) goto IL_03c6;
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_7__ = frame__.stack0_2__->opening;
    Monocle_Atlas_Dispose(frame__.stack0_7__);
IL_03c6:
    frame__.stack0_2__ = frame__.local1__;
    frame__.stack0_12__ = frame__.stack0_2__->activeThread;
    stack1_0__ = 2;
    System_Threading_Thread_set_Priority__System_Threading_ThreadPriority(frame__.stack0_12__, (System_Threading_ThreadPriority)stack1_0__);
    stack0_1__ = 0;
    *Monocle_MInput_Disabled_REF__ = (bool)stack0_1__;
    frame__.stack0_6__ = Scan_string2866__;
    System_Console_WriteLine__System_String(frame__.stack0_6__);
    stack0_1__ = 0;
    frame__.stack1_4__ = frame__.local1__;
    frame__.stack1_14__ = frame__.stack1_4__->Snow;
    frame__.stack0_13__ = il2c_get_uninitialized_object(Celeste_OverworldLoader);
    Celeste_OverworldLoader__ctor__Celeste_Overworld_StartMode_Celeste_HiresSnow(frame__.stack0_13__, (Celeste_Overworld_StartMode)stack0_1__, frame__.stack1_14__);
    Monocle_Engine_set_Scene__Monocle_Scene((Monocle_Scene*)frame__.stack0_13__);
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.GameLoader.<IntroRoutine>d__16.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_GameLoader__IntroRoutine_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_GameLoader__IntroRoutine_d__16* stack0_0__;
    System_Object* stack0_1__;
} Celeste_GameLoader__IntroRoutine_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_GameLoader__IntroRoutine_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_GameLoader__IntroRoutine_d__16* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_GameLoader__IntroRoutine_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.GameLoader.<IntroRoutine>d__16.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_GameLoader__IntroRoutine_d__16_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_GameLoader__IntroRoutine_d__16_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_GameLoader__IntroRoutine_d__16_System_Collections_IEnumerator_Reset(Celeste_GameLoader__IntroRoutine_d__16* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_GameLoader__IntroRoutine_d__16_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.GameLoader.<IntroRoutine>d__16.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_GameLoader__IntroRoutine_d__16_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_GameLoader__IntroRoutine_d__16* stack0_0__;
    System_Object* stack0_1__;
} Celeste_GameLoader__IntroRoutine_d__16_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_GameLoader__IntroRoutine_d__16_System_Collections_IEnumerator_get_Current(Celeste_GameLoader__IntroRoutine_d__16* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_GameLoader__IntroRoutine_d__16_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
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
System_IDisposable_VTABLE_DECL__ Celeste_GameLoader__IntroRoutine_d__16_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_GameLoader__IntroRoutine_d__16, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_GameLoader__IntroRoutine_d__16_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_GameLoader__IntroRoutine_d__16_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_GameLoader__IntroRoutine_d__16, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_GameLoader__IntroRoutine_d__16_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_GameLoader__IntroRoutine_d__16_MoveNext,
    .Reset = (void (*)(void*))Celeste_GameLoader__IntroRoutine_d__16_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_GameLoader__IntroRoutine_d__16_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_GameLoader__IntroRoutine_d__16, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_GameLoader__IntroRoutine_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_GameLoader__IntroRoutine_d__16, "Celeste.GameLoader+<IntroRoutine>d__16", IL2C_TYPE_REFERENCE, sizeof(Celeste_GameLoader__IntroRoutine_d__16), System_Object, 4, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_GameLoader__IntroRoutine_d__16, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_GameLoader__IntroRoutine_d__16, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_GameLoader__IntroRoutine_d__16, _notice_5__3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_GameLoader__IntroRoutine_d__16, _img_5__4)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_GameLoader__IntroRoutine_d__16, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_GameLoader__IntroRoutine_d__16, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_GameLoader__IntroRoutine_d__16, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
