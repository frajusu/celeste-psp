// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Console.h>
#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Celeste

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.Celeste

extern int32_t* Celeste_Celeste__mainThreadId_HANDLER__(void);
/* private static */ #define Celeste_Celeste__mainThreadId_REF__ (Celeste_Celeste__mainThreadId_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Celeste

extern /* private static */ void Celeste_Celeste_Main__System_Array__System_String(il2c_arraytype(System_String)* args);
extern /* private static */ void Celeste_Celeste_CallProcess__System_String_System_String_System_Boolean(System_String* path, System_String* args, bool createWindow);
static void Celeste_Celeste__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_Celeste_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_Celeste_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* EventName;
    System_String* PLATFORM;
    Celeste_Celeste* Instance;
    Monocle_VirtualRenderTarget* HudTarget;
    Monocle_VirtualRenderTarget* WipeTarget;
    Celeste_DisconnectedControllerUI* DisconnectUI;
    Monocle_Coroutine* SaveRoutine;
    System_Diagnostics_Stopwatch* LoadTimer;
} Celeste_Celeste_STATIC_FIELDS__ = { NULL, 8, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static int32_t Celeste_Celeste_GameWidth = 0;
static int32_t Celeste_Celeste_GameHeight = 0;
static int32_t Celeste_Celeste_TargetWidth = 0;
static int32_t Celeste_Celeste_TargetHeight = 0;
static Celeste_Celeste_PlayModes Celeste_Celeste_PlayMode = { };
static bool Celeste_Celeste_Beta = false;
static Steamworks_AppId_t Celeste_Celeste_SteamID = { };
static int32_t Celeste_Celeste__mainThreadId = 0;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_Celeste__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_Celeste_TYPE_INITIALIZER_INFORMATION__, &Celeste_Celeste_STATIC_FIELDS__, Celeste_Celeste__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

int32_t* Celeste_Celeste_GameWidth_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Celeste_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Celeste__TryIntialize__();
    }
    return &Celeste_Celeste_GameWidth;
}

int32_t* Celeste_Celeste_GameHeight_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Celeste_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Celeste__TryIntialize__();
    }
    return &Celeste_Celeste_GameHeight;
}

int32_t* Celeste_Celeste_TargetWidth_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Celeste_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Celeste__TryIntialize__();
    }
    return &Celeste_Celeste_TargetWidth;
}

int32_t* Celeste_Celeste_TargetHeight_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Celeste_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Celeste__TryIntialize__();
    }
    return &Celeste_Celeste_TargetHeight;
}

Celeste_Celeste_PlayModes* Celeste_Celeste_PlayMode_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Celeste_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Celeste__TryIntialize__();
    }
    return &Celeste_Celeste_PlayMode;
}

System_String** Celeste_Celeste_EventName_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Celeste_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Celeste__TryIntialize__();
    }
    return &Celeste_Celeste_STATIC_FIELDS__.EventName;
}

bool* Celeste_Celeste_Beta_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Celeste_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Celeste__TryIntialize__();
    }
    return &Celeste_Celeste_Beta;
}

System_String** Celeste_Celeste_PLATFORM_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Celeste_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Celeste__TryIntialize__();
    }
    return &Celeste_Celeste_STATIC_FIELDS__.PLATFORM;
}

Celeste_Celeste** Celeste_Celeste_Instance_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Celeste_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Celeste__TryIntialize__();
    }
    return &Celeste_Celeste_STATIC_FIELDS__.Instance;
}

Monocle_VirtualRenderTarget** Celeste_Celeste_HudTarget_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Celeste_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Celeste__TryIntialize__();
    }
    return &Celeste_Celeste_STATIC_FIELDS__.HudTarget;
}

Monocle_VirtualRenderTarget** Celeste_Celeste_WipeTarget_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Celeste_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Celeste__TryIntialize__();
    }
    return &Celeste_Celeste_STATIC_FIELDS__.WipeTarget;
}

Celeste_DisconnectedControllerUI** Celeste_Celeste_DisconnectUI_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Celeste_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Celeste__TryIntialize__();
    }
    return &Celeste_Celeste_STATIC_FIELDS__.DisconnectUI;
}

Monocle_Coroutine** Celeste_Celeste_SaveRoutine_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Celeste_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Celeste__TryIntialize__();
    }
    return &Celeste_Celeste_STATIC_FIELDS__.SaveRoutine;
}

System_Diagnostics_Stopwatch** Celeste_Celeste_LoadTimer_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Celeste_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Celeste__TryIntialize__();
    }
    return &Celeste_Celeste_STATIC_FIELDS__.LoadTimer;
}

Steamworks_AppId_t* Celeste_Celeste_SteamID_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Celeste_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Celeste__TryIntialize__();
    }
    return &Celeste_Celeste_SteamID;
}

int32_t* Celeste_Celeste__mainThreadId_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Celeste_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Celeste__TryIntialize__();
    }
    return &Celeste_Celeste__mainThreadId;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Celeste

///////////////////////////////////////
// [3] Celeste.Celeste.get_TargetCenter()

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Celeste_Celeste_get_TargetCenter(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    Microsoft_Xna_Framework_Vector2 stack0_1__;
    float stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 1920.0f;
    stack1_0__ = 1080.0f;
    memset(&stack0_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_1__, stack0_0__, stack1_0__);
    stack1_0__ = 2.0f;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Division__Microsoft_Xna_Framework_Vector2_System_Single(stack0_1__, stack1_0__);
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Celeste.get_IsMainThread()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Celeste_get_IsMainThread_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Celeste_get_IsMainThread_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Celeste_get_IsMainThread(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Celeste_get_IsMainThread_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string1770__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Celeste..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Celeste__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Celeste* stack0_0__;
    System_String* stack0_2__;
    Celeste_AutoSplitterInfo* stack1_1__;
    System_Version* stack1_2__;
    Celeste_Celeste* stack1_3__;
    System_String* stack1_5__;
    System_Version* stack2_1__;
    System_String* stack5_0__;
    Celeste_Settings* stack6_0__;
    Celeste_Settings* stack7_0__;
} Celeste_Celeste__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Celeste__ctor(Celeste_Celeste* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    untyped_ptr stack1_4__;
    int32_t stack2_0__;
    int32_t stack3_0__;
    int32_t stack4_0__;
    bool stack6_1__;
    bool stack7_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Celeste__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->firstLoad = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = il2c_get_uninitialized_object(Celeste_AutoSplitterInfo);
    Celeste_AutoSplitterInfo__ctor(frame__.stack1_1__);
    frame__.stack0_0__->AutoSplitterInfo = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1920;
    stack2_0__ = 1080;
    stack3_0__ = 960;
    stack4_0__ = 540;
    frame__.stack5_0__ = Scan_string1771__;
    frame__.stack6_0__ = *Celeste_Settings_Instance_REF__;
    stack6_1__ = frame__.stack6_0__->Fullscreen;
    frame__.stack7_0__ = *Celeste_Settings_Instance_REF__;
    stack7_1__ = frame__.stack7_0__->VSync;
    Monocle_Engine__ctor__System_Int32_System_Int32_System_Int32_System_Int32_System_String_System_Boolean_System_Boolean((Monocle_Engine*)frame__.stack0_0__, stack1_0__, stack2_0__, stack3_0__, stack4_0__, frame__.stack5_0__, stack6_1__, stack7_1__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    stack2_0__ = 4;
    stack3_0__ = 0;
    stack4_0__ = 0;
    frame__.stack1_2__ = il2c_get_uninitialized_object(System_Version);
    System_Version__ctor__System_Int32_System_Int32_System_Int32_System_Int32(frame__.stack1_2__, stack1_0__, stack2_0__, stack3_0__, stack4_0__);
    frame__.stack0_0__->Version = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    *Celeste_Celeste_Instance_REF__ = frame__.stack0_0__;
    stack0_1__ = 0;
    *Monocle_Engine_ExitOnEscapeKeypress_REF__ = (bool)stack0_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    Microsoft_Xna_Framework_Game_set_IsFixedTimeStep__System_Boolean((Microsoft_Xna_Framework_Game*)frame__.stack0_0__, (bool)stack1_0__);
    Celeste_Stats_MakeRequest();
    Celeste_StatsForStadia_MakeRequest();
    frame__.stack0_2__ = Scan_string1772__;
    frame__.stack1_3__ = this__;
    frame__.stack1_2__ = frame__.stack1_3__->Version;
    frame__.stack2_1__ = frame__.stack1_2__;
    if (frame__.stack2_1__ != NULL) goto IL_0083;
    stack1_4__ = NULL;
    { frame__.stack1_5__ = (System_String*)stack1_4__; goto IL_0088; };
IL_0083:
    frame__.stack1_5__ = frame__.stack1_2__->vptr0__->ToString((System_Object*)frame__.stack1_2__);
IL_0088:
    frame__.stack0_2__ = System_String_Concat__System_String_System_String(frame__.stack0_2__, frame__.stack1_5__);
    System_Console_WriteLine__System_String(frame__.stack0_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Celeste.Initialize()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Celeste_Initialize_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Celeste* stack0_0__;
    Celeste_Settings* stack0_1__;
    Monocle_Commands* stack0_4__;
    Celeste_GameLoader* stack0_5__;
} Celeste_Celeste_Initialize_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Celeste_Initialize(Celeste_Celeste* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    int32_t stack0_3__;
    Celeste_Celeste_PlayModes stack1_0__;
    int32_t stack1_1__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Celeste_Initialize_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Engine_Initialize((Monocle_Engine*)frame__.stack0_0__);
    frame__.stack0_1__ = *Celeste_Settings_Instance_REF__;
    Celeste_Settings_AfterLoad(frame__.stack0_1__);
    frame__.stack0_1__ = *Celeste_Settings_Instance_REF__;
    stack0_2__ = frame__.stack0_1__->Fullscreen;
    if (stack0_2__ == false) goto IL_002b;
    frame__.stack0_1__ = *Celeste_Settings_Instance_REF__;
    stack0_3__ = frame__.stack0_1__->ViewportPadding;
    Monocle_Engine_set_ViewPadding__System_Int32(stack0_3__);
IL_002b:
    frame__.stack0_1__ = *Celeste_Settings_Instance_REF__;
    Celeste_Settings_ApplyScreen(frame__.stack0_1__);
    Celeste_SFX_Initialize();
    Celeste_Tags_Initialize();
    Celeste_Input_Initialize();
    frame__.stack0_4__ = Monocle_Engine_get_Commands();
    stack1_0__ = *Celeste_Celeste_PlayMode_REF__;
    stack2_0__ = 1;
    stack1_1__ = (int32_t)stack1_0__ == (int32_t)stack2_0__;
    frame__.stack0_4__->Enabled = (bool)stack1_1__;
    frame__.stack0_5__ = il2c_get_uninitialized_object(Celeste_GameLoader);
    Celeste_GameLoader__ctor(frame__.stack0_5__);
    Monocle_Engine_set_Scene__Monocle_Scene((Monocle_Scene*)frame__.stack0_5__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Celeste.LoadContent()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Celeste_LoadContent_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Celeste* stack0_0__;
    System_String* stack0_1__;
    System_Diagnostics_Stopwatch* stack0_2__;
    Monocle_Atlas* stack0_5__;
    Monocle_MTexture* stack0_6__;
    System_String* stack1_1__;
    Monocle_MTexture* stack1_2__;
} Celeste_Celeste_LoadContent_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Celeste_LoadContent(Celeste_Celeste* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    untyped_ptr stack0_4__;
    int32_t stack1_0__;
    int32_t stack2_0__;
    int32_t stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Celeste_LoadContent_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Engine_LoadContent((Monocle_Engine*)frame__.stack0_0__);
    frame__.stack0_1__ = Scan_string1773__;
    System_Console_WriteLine__System_String(frame__.stack0_1__);
    frame__.stack0_2__ = System_Diagnostics_Stopwatch_StartNew();
    *Celeste_Celeste_LoadTimer_REF__ = frame__.stack0_2__;
    Celeste_PlaybackData_Load();
    frame__.stack0_1__ = Scan_string1774__;
    System_Console_WriteLine__System_String(frame__.stack0_1__);
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->firstLoad;
    if (stack0_3__ == false) goto IL_0071;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->firstLoad = (bool)stack1_0__;
    stack0_4__ = NULL;
    *Celeste_Celeste_HudTarget_REF__ = (Monocle_VirtualRenderTarget*)stack0_4__;
    stack0_4__ = NULL;
    *Celeste_Celeste_WipeTarget_REF__ = (Monocle_VirtualRenderTarget*)stack0_4__;
    Celeste_OVR_Load();
    frame__.stack0_1__ = Scan_string1775__;
    System_Console_WriteLine__System_String(frame__.stack0_1__);
    Celeste_GFX_Load();
    frame__.stack0_1__ = Scan_string1776__;
    System_Console_WriteLine__System_String(frame__.stack0_1__);
    Celeste_MTN_Load();
    frame__.stack0_1__ = Scan_string1777__;
    System_Console_WriteLine__System_String(frame__.stack0_1__);
IL_0071:
    frame__.stack0_5__ = *Celeste_GFX_Game_REF__;
    if (frame__.stack0_5__ == NULL) goto IL_00a9;
    frame__.stack0_5__ = *Celeste_GFX_Game_REF__;
    frame__.stack1_1__ = Scan_string1778__;
    frame__.stack0_6__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_5__, frame__.stack1_1__);
    *Monocle_Draw_Particle_REF__ = frame__.stack0_6__;
    frame__.stack0_5__ = *Celeste_GFX_Game_REF__;
    frame__.stack1_1__ = Scan_string1779__;
    frame__.stack0_6__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_5__, frame__.stack1_1__);
    stack1_0__ = 1;
    stack2_0__ = 1;
    stack3_0__ = 1;
    stack4_0__ = 1;
    frame__.stack1_2__ = frame__.stack0_6__;
    frame__.stack0_6__ = il2c_get_uninitialized_object(Monocle_MTexture);
    Monocle_MTexture__ctor__Monocle_MTexture_System_Int32_System_Int32_System_Int32_System_Int32(frame__.stack0_6__, frame__.stack1_2__, stack1_0__, stack2_0__, stack3_0__, stack4_0__);
    *Monocle_Draw_Pixel_REF__ = frame__.stack0_6__;
IL_00a9:
    Celeste_GFX_LoadEffects();
    frame__.stack0_1__ = Scan_string1780__;
    System_Console_WriteLine__System_String(frame__.stack0_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Celeste.Update(Microsoft.Xna.Framework.GameTime)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Celeste_Update__Microsoft_Xna_Framework_GameTime_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Coroutine* stack0_0__;
    Celeste_Celeste* stack0_1__;
    Celeste_AutoSplitterInfo* stack0_2__;
    Microsoft_Xna_Framework_GameTime* stack1_0__;
} Celeste_Celeste_Update__Microsoft_Xna_Framework_GameTime_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Celeste_Update__Microsoft_Xna_Framework_GameTime(Celeste_Celeste* this__, Microsoft_Xna_Framework_GameTime* gameTime)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Celeste_Update__Microsoft_Xna_Framework_GameTime_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    Steamworks_SteamAPI_RunCallbacks();
    frame__.stack0_0__ = *Celeste_Celeste_SaveRoutine_REF__;
    if (frame__.stack0_0__ == NULL) goto IL_0016;
    frame__.stack0_0__ = *Celeste_Celeste_SaveRoutine_REF__;
    frame__.stack0_0__->vptr0__->Update((Monocle_Component*)frame__.stack0_0__);
IL_0016:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->AutoSplitterInfo;
    Celeste_AutoSplitterInfo_Update(frame__.stack0_2__);
    Celeste_Audio_Update();
    frame__.stack0_1__ = this__;
    frame__.stack1_0__ = gameTime;
    Monocle_Engine_Update__Microsoft_Xna_Framework_GameTime((Monocle_Engine*)frame__.stack0_1__, frame__.stack1_0__);
    Celeste_Input_UpdateGrab();
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Celeste.OnSceneTransition(Monocle.Scene,Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Celeste_OnSceneTransition__Monocle_Scene_Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Scene* stack0_0__;
    Celeste_OverworldLoader* stack0_1__;
    Celeste_Overworld* stack0_2__;
    Celeste_Celeste* stack0_3__;
    System_String* stack0_6__;
    Monocle_Scene* stack1_0__;
    Monocle_Scene* stack2_0__;
} Celeste_Celeste_OnSceneTransition__Monocle_Scene_Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Celeste_OnSceneTransition__Monocle_Scene_Monocle_Scene(Celeste_Celeste* this__, Monocle_Scene* last, Monocle_Scene* next)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_4__;
    int32_t stack0_5__;
    float stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Celeste_OnSceneTransition__Monocle_Scene_Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = last;
    frame__.stack0_1__ = il2c_isinst(frame__.stack0_0__, Celeste_OverworldLoader);
    if (frame__.stack0_1__ == NULL) goto IL_0010;
    frame__.stack0_0__ = next;
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_0__, Celeste_Overworld);
    if (frame__.stack0_2__ != NULL) goto IL_0018;
IL_0010:
    frame__.stack0_3__ = this__;
    frame__.stack1_0__ = last;
    frame__.stack2_0__ = next;
    Monocle_Engine_OnSceneTransition__Monocle_Scene_Monocle_Scene((Monocle_Engine*)frame__.stack0_3__, frame__.stack1_0__, frame__.stack2_0__);
IL_0018:
    stack0_4__ = 1.0f;
    *Monocle_Engine_TimeRate_REF__ = stack0_4__;
    stack0_5__ = 0;
    Celeste_Audio_set_PauseGameplaySfx__System_Boolean((bool)stack0_5__);
    frame__.stack0_6__ = Scan_string1488__;
    stack1_1__ = 1.0f;
    Celeste_Audio_SetMusicParam__System_String_System_Single(frame__.stack0_6__, stack1_1__);
    stack0_4__ = 0.0f;
    Celeste_Distort_set_Anxiety__System_Single(stack0_4__);
    stack0_4__ = 1.0f;
    Celeste_Distort_set_GameRate__System_Single(stack0_4__);
    stack0_4__ = 0.0f;
    *Celeste_Glitch_Value_REF__ = stack0_4__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.Celeste.RenderCore()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Celeste_RenderCore_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Celeste* stack0_0__;
    Celeste_DisconnectedControllerUI* stack0_1__;
} Celeste_Celeste_RenderCore_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Celeste_RenderCore(Celeste_Celeste* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Celeste_RenderCore_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Engine_RenderCore((Monocle_Engine*)frame__.stack0_0__);
    frame__.stack0_1__ = *Celeste_Celeste_DisconnectUI_REF__;
    if (frame__.stack0_1__ == NULL) goto IL_0017;
    frame__.stack0_1__ = *Celeste_Celeste_DisconnectUI_REF__;
    Celeste_DisconnectedControllerUI_Render(frame__.stack0_1__);
IL_0017:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Celeste.Freeze(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Celeste_Freeze__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Scene* stack0_1__;
    Monocle_Tracker* stack0_2__;
    Celeste_CassetteBlockManager* stack0_3__;
    Celeste_CassetteBlockManager* stack1_1__;
} Celeste_Celeste_Freeze__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Celeste_Freeze__System_Single(float time)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Celeste_Freeze__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = *Monocle_Engine_FreezeTimer_REF__;
    stack1_0__ = time;
    if (!(stack0_0__ < stack1_0__)) goto IL_002f;
    stack0_0__ = time;
    *Monocle_Engine_FreezeTimer_REF__ = stack0_0__;
    frame__.stack0_1__ = Monocle_Engine_get_Scene();
    if (frame__.stack0_1__ == NULL) goto IL_002f;
    frame__.stack0_1__ = Monocle_Engine_get_Scene();
    frame__.stack0_2__ = Monocle_Scene_get_Tracker(frame__.stack0_1__);
    frame__.stack0_3__ = Monocle_Tracker_GetEntity_CassetteBlockManager_(frame__.stack0_2__);
    frame__.stack1_1__ = frame__.stack0_3__;
    if (frame__.stack1_1__ != NULL) goto IL_0029;
    il2c_return_unlink(&frame__);
IL_0029:
    stack1_0__ = time;
    Celeste_CassetteBlockManager_AdvanceMusic__System_Single(frame__.stack0_3__, stack1_0__);
IL_002f:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Celeste.Main(System.Array<System.String>)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_Celeste_Main__System_Array__System_String_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    if (il2c_unlikely__(il2c_isinst__(ex, il2c_typeof(System_Exception)))) return 1;
    return IL2C_FILTER_NOMATCH;  // Not matched
}

static int16_t Celeste_Celeste_Main__System_Array__System_String_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    if (il2c_unlikely__(il2c_isinst__(ex, il2c_typeof(System_Object)))) return 1;
    return IL2C_FILTER_NOMATCH;  // Not matched
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Celeste_Main__System_Array__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Celeste* celeste;
    System_Exception* stack0_0__;
    System_Object* stack0_1__;
    System_Threading_Thread* stack0_2__;
    System_String* stack0_6__;
    Celeste_Settings* stack0_7__;
    Celeste_Celeste* stack0_8__;
    il2c_arraytype(System_String)* stack0_9__;
    System_Exception* stack1_0__;
    System_String* stack1_1__;
    il2c_arraytype(System_String)* stack1_2__;
} Celeste_Celeste_Main__System_Array__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Celeste_Main__System_Array__System_String(il2c_arraytype(System_String)* args)
{
    //-------------------
    // [3-3] Local variables (!objref):

    volatile int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_3__;
    Steamworks_AppId_t stack0_4__;
    bool stack0_5__;
    uintptr_t stack1_3__;
    int32_t stack1_4__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Celeste_Main__System_Array__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    il2c_try(nest0, Celeste_Celeste_Main__System_Array__System_String_ExceptionFilter0__)
    {
        frame__.stack0_2__ = System_Threading_Thread_get_CurrentThread();
        stack0_3__ = System_Threading_Thread_get_ManagedThreadId(frame__.stack0_2__);
        *Celeste_Celeste__mainThreadId_REF__ = stack0_3__;
        Celeste_Settings_Initialize();
        stack0_4__ = *Celeste_Celeste_SteamID_REF__;
        stack0_5__ = Steamworks_SteamAPI_RestartAppIfNecessary__Steamworks_AppId_t(stack0_4__);
        if (stack0_5__ == false) goto IL_0025;
        il2c_leave(nest0, 0);
    IL_0025:
        stack0_5__ = Steamworks_SteamAPI_Init();
        if (stack0_5__ != false) goto IL_0040;
        frame__.stack0_6__ = Scan_string1782__;
        Monocle_ErrorLog_Write__System_String(frame__.stack0_6__);
        Monocle_ErrorLog_Open();
        il2c_leave(nest0, 0);
    IL_0040:
        stack0_5__ = *Celeste_Settings_Existed_REF__;
        if (stack0_5__ != false) goto IL_0056;
        frame__.stack0_7__ = *Celeste_Settings_Instance_REF__;
        frame__.stack1_1__ = Steamworks_SteamApps_GetCurrentGameLanguage();
        frame__.stack0_7__->Language = frame__.stack1_1__;
    IL_0056:
        stack0_5__ = *Celeste_Settings_Existed_REF__;
        stack0_3__ = 0;
        i = stack0_3__;
        goto IL_00fa;
    IL_0063:
        frame__.stack0_9__ = args;
        stack1_4__ = i;
        frame__.stack0_6__ = il2c_array_item(frame__.stack0_9__, System_String*, stack1_4__);
        frame__.stack1_1__ = Scan_string1783__;
        stack0_5__ = System_String_op_Equality__System_String_System_String(frame__.stack0_6__, frame__.stack1_1__);
        if (stack0_5__ != false) goto IL_0081;
        frame__.stack0_9__ = args;
        stack1_4__ = i;
        frame__.stack0_6__ = il2c_array_item(frame__.stack0_9__, System_String*, stack1_4__);
        frame__.stack1_1__ = Scan_string1784__;
        stack0_5__ = System_String_op_Equality__System_String_System_String(frame__.stack0_6__, frame__.stack1_1__);
        if (stack0_5__ == false) goto IL_0094;
    IL_0081:
        frame__.stack0_7__ = *Celeste_Settings_Instance_REF__;
        frame__.stack1_2__ = args;
        stack2_0__ = i;
        stack3_0__ = 1;
        stack2_0__ = stack2_0__ + stack3_0__;
        stack3_0__ = stack2_0__;
        i = stack3_0__;
        frame__.stack1_1__ = il2c_array_item(frame__.stack1_2__, System_String*, stack2_0__);
        frame__.stack0_7__->Language = frame__.stack1_1__;
        goto IL_00f6;
    IL_0094:
        frame__.stack0_9__ = args;
        stack1_4__ = i;
        frame__.stack0_6__ = il2c_array_item(frame__.stack0_9__, System_String*, stack1_4__);
        frame__.stack1_1__ = Scan_string1785__;
        stack0_5__ = System_String_op_Equality__System_String_System_String(frame__.stack0_6__, frame__.stack1_1__);
        if (stack0_5__ != false) goto IL_00b2;
        frame__.stack0_9__ = args;
        stack1_4__ = i;
        frame__.stack0_6__ = il2c_array_item(frame__.stack0_9__, System_String*, stack1_4__);
        frame__.stack1_1__ = Scan_string1786__;
        stack0_5__ = System_String_op_Equality__System_String_System_String(frame__.stack0_6__, frame__.stack1_1__);
        if (stack0_5__ == false) goto IL_00cc;
    IL_00b2:
        stack0_5__ = *Celeste_Settings_Existed_REF__;
        if (stack0_5__ != false) goto IL_00f6;
        frame__.stack0_7__ = *Celeste_Settings_Instance_REF__;
        frame__.stack1_2__ = args;
        stack2_0__ = i;
        stack3_0__ = 1;
        stack2_0__ = stack2_0__ + stack3_0__;
        stack3_0__ = stack2_0__;
        i = stack3_0__;
        frame__.stack1_1__ = il2c_array_item(frame__.stack1_2__, System_String*, stack2_0__);
        frame__.stack0_7__->Language = frame__.stack1_1__;
        goto IL_00f6;
    IL_00cc:
        frame__.stack0_9__ = args;
        stack1_4__ = i;
        frame__.stack0_6__ = il2c_array_item(frame__.stack0_9__, System_String*, stack1_4__);
        frame__.stack1_1__ = Scan_string1787__;
        stack0_5__ = System_String_op_Equality__System_String_System_String(frame__.stack0_6__, frame__.stack1_1__);
        if (stack0_5__ != false) goto IL_00ea;
        frame__.stack0_9__ = args;
        stack1_4__ = i;
        frame__.stack0_6__ = il2c_array_item(frame__.stack0_9__, System_String*, stack1_4__);
        frame__.stack1_1__ = Scan_string1788__;
        stack0_5__ = System_String_op_Equality__System_String_System_String(frame__.stack0_6__, frame__.stack1_1__);
        if (stack0_5__ == false) goto IL_00f6;
    IL_00ea:
        frame__.stack0_9__ = args;
        stack1_4__ = i;
        stack2_0__ = 1;
        stack1_4__ = stack1_4__ + stack2_0__;
        stack2_0__ = stack1_4__;
        i = stack2_0__;
        frame__.stack0_6__ = il2c_array_item(frame__.stack0_9__, System_String*, stack1_4__);
        *Celeste_Input_OverrideInputPrefix_REF__ = frame__.stack0_6__;
    IL_00f6:
        stack0_3__ = i;
        stack1_4__ = 1;
        stack0_3__ = stack0_3__ + stack1_4__;
        i = stack0_3__;
    IL_00fa:
        stack0_3__ = i;
        frame__.stack1_2__ = args;
        stack1_3__ = (uintptr_t)frame__.stack1_2__->Length;
        stack1_4__ = (int32_t)stack1_3__;
        stack2_0__ = 1;
        stack1_4__ = stack1_4__ - stack2_0__;
        if (stack0_3__ < stack1_4__) goto IL_0063;
        frame__.stack0_8__ = il2c_get_uninitialized_object(Celeste_Celeste);
        Celeste_Celeste__ctor(frame__.stack0_8__);
        frame__.celeste = frame__.stack0_8__;
        il2c_leave(nest0, 1);
    }
    il2c_catch(nest0, 1, frame__.stack0_0__)  // catch (System_Exception)
    {
        frame__.stack1_0__ = frame__.stack0_0__;
        frame__.stack1_1__ = frame__.stack1_0__->vptr0__->ToString((System_Object*)frame__.stack1_0__);
        System_Console_WriteLine__System_String(frame__.stack1_1__);
        Monocle_ErrorLog_Write__System_Exception(frame__.stack0_0__);
        il2c_try(nest1, Celeste_Celeste_Main__System_Array__System_String_ExceptionFilter1__)
        {
            Monocle_ErrorLog_Open();
            il2c_leave(nest1, 0);
        }
        il2c_catch(nest1, 1, frame__.stack0_1__)  // catch (System_Object)
        {
            frame__.stack0_6__ = Scan_string1781__;
            System_Console_WriteLine__System_String(frame__.stack0_6__);
            il2c_leave(nest1, 0);
        }
        il2c_leave_to(nest1)
        {
            il2c_leave_through(nest1, 0, nest0);
        }
        il2c_end_try(nest1);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0147);
        il2c_leave_bind(nest0, 1, IL_0131);
    }
    il2c_end_try(nest0);
IL_0131:
    frame__.stack0_8__ = frame__.celeste;
    Monocle_Engine_RunWithLogging((Monocle_Engine*)frame__.stack0_8__);
    Celeste_RunThread_WaitAll();
    frame__.stack0_8__ = frame__.celeste;
    Microsoft_Xna_Framework_Game_Dispose((Microsoft_Xna_Framework_Game*)frame__.stack0_8__);
    Celeste_Audio_Unload();
IL_0147:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Celeste.ReloadAssets(System.Boolean,System.Boolean,System.Boolean,System.Nullable(AreaKey))

//-------------------
// [3-2] Function body:

void Celeste_Celeste_ReloadAssets__System_Boolean_System_Boolean_System_Boolean_System_Nullable_AreaKey_(bool levels, bool graphics, bool hires, System_Nullable_AreaKey_ area)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_0__;
    System_Nullable_AreaKey_ stack0_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = levels;
    if (stack0_0__ == false) goto IL_0009;
    stack0_1__ = area;
    Celeste_Celeste_ReloadLevels__System_Nullable_AreaKey_(stack0_1__);
IL_0009:
    stack0_0__ = graphics;
    if (stack0_0__ == false) goto IL_0012;
    stack0_0__ = hires;
    Celeste_Celeste_ReloadGraphics__System_Boolean(stack0_0__);
IL_0012:
    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.Celeste.ReloadLevels(System.Nullable(AreaKey))

//-------------------
// [3-2] Function body:

void Celeste_Celeste_ReloadLevels__System_Nullable_AreaKey_(System_Nullable_AreaKey_ area)
{
    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.Celeste.ReloadGraphics(System.Boolean)

//-------------------
// [3-2] Function body:

void Celeste_Celeste_ReloadGraphics__System_Boolean(bool hires)
{
    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.Celeste.ReloadPortraits()

//-------------------
// [3-2] Function body:

void Celeste_Celeste_ReloadPortraits(void)
{
    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.Celeste.ReloadDialog()

//-------------------
// [3-2] Function body:

void Celeste_Celeste_ReloadDialog(void)
{
    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.Celeste.CallProcess(System.String,System.String,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Celeste_CallProcess__System_String_System_String_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Celeste_CallProcess__System_String_System_String_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Celeste_CallProcess__System_String_System_String_System_Boolean(System_String* path, System_String* args, bool createWindow)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Celeste_CallProcess__System_String_System_String_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string1789__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Celeste.PauseAnywhere()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Celeste_PauseAnywhere_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Celeste_PauseAnywhere_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Celeste_PauseAnywhere(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Celeste_PauseAnywhere_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string1790__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Celeste..cctor()

//-------------------
// [3-2] Function body:

void Celeste_Celeste__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    Steamworks_AppId_t stack0_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    Celeste_Celeste_PlayMode = (Celeste_Celeste_PlayModes)stack0_0__;
    stack0_0__ = 504230;
    memset(&stack0_1__, 0x00, sizeof(Steamworks_AppId_t));
    Steamworks_AppId_t__ctor__System_UInt32(&stack0_1__, (uint32_t)stack0_0__);
    Celeste_Celeste_SteamID = stack0_1__;
    il2c_return();
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_Celeste_VTABLE_DECL__ Celeste_Celeste_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (bool (*)(void*))Microsoft_Xna_Framework_Game_BeginDraw,
    (void (*)(void*))Microsoft_Xna_Framework_Game_BeginRun,
    (void (*)(void*, bool))Microsoft_Xna_Framework_Game_Dispose__System_Boolean,
    (void (*)(void*, Microsoft_Xna_Framework_GameTime*))Monocle_Engine_Draw__Microsoft_Xna_Framework_GameTime,
    (void (*)(void*))Microsoft_Xna_Framework_Game_EndDraw,
    (void (*)(void*))Microsoft_Xna_Framework_Game_EndRun,
    (void (*)(void*))Celeste_Celeste_Initialize,
    (void (*)(void*))Celeste_Celeste_LoadContent,
    (void (*)(void*, System_Object*, System_EventArgs*))Monocle_Engine_OnActivated__System_Object_System_EventArgs,
    (void (*)(void*))Monocle_Engine_OnBeginFrame,
    (void (*)(void*, System_Object*, System_EventArgs*))Monocle_Engine_OnDeactivated__System_Object_System_EventArgs,
    (void (*)(void*, System_Object*, System_EventArgs*))Monocle_Engine_OnExiting__System_Object_System_EventArgs,
    (void (*)(void*))Monocle_Engine_UnloadContent,
    (void (*)(void*, Microsoft_Xna_Framework_GameTime*))Celeste_Celeste_Update__Microsoft_Xna_Framework_GameTime,
    (void (*)(void*, System_Object*, System_EventArgs*))Monocle_Engine_OnClientSizeChanged__System_Object_System_EventArgs,
    (void (*)(void*, System_Object*, System_EventArgs*))Monocle_Engine_OnGraphicsCreate__System_Object_System_EventArgs,
    (void (*)(void*, System_Object*, System_EventArgs*))Monocle_Engine_OnGraphicsReset__System_Object_System_EventArgs,
    (void (*)(void*, Monocle_Scene*, Monocle_Scene*))Celeste_Celeste_OnSceneTransition__Monocle_Scene_Monocle_Scene,
    (void (*)(void*))Celeste_Celeste_RenderCore,
};

// [7-13] VTable for System.IDisposable
System_IDisposable_VTABLE_DECL__ Celeste_Celeste_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_Celeste, System_IDisposable),
    .Dispose = (void (*)(void*))Microsoft_Xna_Framework_Game_Dispose,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Celeste, "Celeste.Celeste", IL2C_TYPE_REFERENCE, sizeof(Celeste_Celeste), Monocle_Engine, 1, 1)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_Celeste, AutoSplitterInfo)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_Celeste, System_IDisposable)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Celeste

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Celeste.PlayModes

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Enum)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Celeste_PlayModes, "Celeste.Celeste+PlayModes", IL2C_TYPE_INTEGER, sizeof(Celeste_Celeste_PlayModes), System_Enum, 0, 0)
    (uintptr_t)4,
    (uintptr_t)(intptr_t)(0), (uintptr_t)"Normal",
    (uintptr_t)(intptr_t)(1), (uintptr_t)"Debug",
    (uintptr_t)(intptr_t)(2), (uintptr_t)"Event",
    (uintptr_t)(intptr_t)(3), (uintptr_t)"Demo",
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
