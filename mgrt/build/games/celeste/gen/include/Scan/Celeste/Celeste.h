// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_Celeste Celeste_Celeste;
/* public enum */ typedef int32_t Celeste_Celeste_PlayModes;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Engine_VTABLE_DECL___ Celeste_Celeste_VTABLE_DECL__;
typedef System_Enum_VTABLE_DECL__ Celeste_Celeste_PlayModes_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.Celeste

// [1-1-2] Class layout
/* public class */ struct Celeste_Celeste
{
    Celeste_Celeste_VTABLE_DECL__* vptr0__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    Microsoft_Xna_Framework_GameComponentCollection* baseField1__;
    Microsoft_Xna_Framework_GameServiceContainer* baseField2__;
    Microsoft_Xna_Framework_Game_SortingFilteringCollection_IDrawable_* baseField3__;
    Microsoft_Xna_Framework_Game_SortingFilteringCollection_IUpdateable_* baseField4__;
    Microsoft_Xna_Framework_GraphicsDeviceManager* graphicsDeviceManager;
    bool baseField6__;
    bool baseField7__;
    System_TimeSpan baseField8__;
    System_TimeSpan baseField9__;
    System_TimeSpan baseField10__;
    bool baseField11__;
    bool baseField12__;
    bool baseField13__;
    Microsoft_Xna_Framework_GameTime* baseField14__;
    System_TimeSpan baseField15__;
    int64_t baseField16__;
    int32_t baseField17__;
    bool baseField18__;
    bool baseField19__;
    Microsoft_Xna_Framework_Content_ContentManager* baseField20__;
    Microsoft_Xna_Framework_GameWindow* baseField21__;
    System_EventHandler_EventArgs_* baseField22__;
    System_EventHandler_EventArgs_* baseField23__;
    System_EventHandler_EventArgs_* baseField24__;
    System_EventHandler_EventArgs_* baseField25__;
    System_String* Title;
    System_Version* Version;
    System_TimeSpan baseField28__;
    int32_t baseField29__;
    Monocle_Scene* baseField30__;
    Monocle_Scene* baseField31__;
    bool firstLoad;
    Celeste_AutoSplitterInfo* AutoSplitterInfo;
};

// [1-5-2] VTable (Derived from Monocle.Engine)
extern Celeste_Celeste_VTABLE_DECL__ Celeste_Celeste_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Celeste);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.Celeste

extern int32_t* Celeste_Celeste_GameWidth_HANDLER__(void);
/* public const */ #define Celeste_Celeste_GameWidth_REF__ (Celeste_Celeste_GameWidth_HANDLER__())

extern int32_t* Celeste_Celeste_GameHeight_HANDLER__(void);
/* public const */ #define Celeste_Celeste_GameHeight_REF__ (Celeste_Celeste_GameHeight_HANDLER__())

extern int32_t* Celeste_Celeste_TargetWidth_HANDLER__(void);
/* public const */ #define Celeste_Celeste_TargetWidth_REF__ (Celeste_Celeste_TargetWidth_HANDLER__())

extern int32_t* Celeste_Celeste_TargetHeight_HANDLER__(void);
/* public const */ #define Celeste_Celeste_TargetHeight_REF__ (Celeste_Celeste_TargetHeight_HANDLER__())

extern Celeste_Celeste_PlayModes* Celeste_Celeste_PlayMode_HANDLER__(void);
/* public static */ #define Celeste_Celeste_PlayMode_REF__ (Celeste_Celeste_PlayMode_HANDLER__())

extern System_String** Celeste_Celeste_EventName_HANDLER__(void);
/* public const */ #define Celeste_Celeste_EventName_REF__ (Celeste_Celeste_EventName_HANDLER__())

extern bool* Celeste_Celeste_Beta_HANDLER__(void);
/* public const */ #define Celeste_Celeste_Beta_REF__ (Celeste_Celeste_Beta_HANDLER__())

extern System_String** Celeste_Celeste_PLATFORM_HANDLER__(void);
/* public const */ #define Celeste_Celeste_PLATFORM_REF__ (Celeste_Celeste_PLATFORM_HANDLER__())

extern Celeste_Celeste** Celeste_Celeste_Instance_HANDLER__(void);
/* public static */ #define Celeste_Celeste_Instance_REF__ (Celeste_Celeste_Instance_HANDLER__())

extern Monocle_VirtualRenderTarget** Celeste_Celeste_HudTarget_HANDLER__(void);
/* public static */ #define Celeste_Celeste_HudTarget_REF__ (Celeste_Celeste_HudTarget_HANDLER__())

extern Monocle_VirtualRenderTarget** Celeste_Celeste_WipeTarget_HANDLER__(void);
/* public static */ #define Celeste_Celeste_WipeTarget_REF__ (Celeste_Celeste_WipeTarget_HANDLER__())

extern Celeste_DisconnectedControllerUI** Celeste_Celeste_DisconnectUI_HANDLER__(void);
/* public static */ #define Celeste_Celeste_DisconnectUI_REF__ (Celeste_Celeste_DisconnectUI_HANDLER__())

extern Monocle_Coroutine** Celeste_Celeste_SaveRoutine_HANDLER__(void);
/* public static */ #define Celeste_Celeste_SaveRoutine_REF__ (Celeste_Celeste_SaveRoutine_HANDLER__())

extern System_Diagnostics_Stopwatch** Celeste_Celeste_LoadTimer_HANDLER__(void);
/* public static */ #define Celeste_Celeste_LoadTimer_REF__ (Celeste_Celeste_LoadTimer_HANDLER__())

extern Steamworks_AppId_t* Celeste_Celeste_SteamID_HANDLER__(void);
/* public static readonly */ #define Celeste_Celeste_SteamID_REF__ (Celeste_Celeste_SteamID_HANDLER__())

extern int32_t* Celeste_Celeste__mainThreadId_HANDLER__(void);
/* private static */ #define Celeste_Celeste__mainThreadId_REF__ (Celeste_Celeste__mainThreadId_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Celeste

extern /* public static */ Microsoft_Xna_Framework_Vector2 Celeste_Celeste_get_TargetCenter(void);
extern /* public static */ bool Celeste_Celeste_get_IsMainThread(void);
extern /* public */ void Celeste_Celeste__ctor(Celeste_Celeste* this__);
extern /* protected override */ void Celeste_Celeste_Initialize(Celeste_Celeste* this__);
extern /* protected override */ void Celeste_Celeste_LoadContent(Celeste_Celeste* this__);
extern /* protected override */ void Celeste_Celeste_Update__Microsoft_Xna_Framework_GameTime(Celeste_Celeste* this__, Microsoft_Xna_Framework_GameTime* gameTime);
extern /* protected override */ void Celeste_Celeste_OnSceneTransition__Monocle_Scene_Monocle_Scene(Celeste_Celeste* this__, Monocle_Scene* last, Monocle_Scene* next);
extern /* protected override */ void Celeste_Celeste_RenderCore(Celeste_Celeste* this__);
extern /* public static */ void Celeste_Celeste_Freeze__System_Single(float time);
extern /* private static */ void Celeste_Celeste_Main__System_Array__System_String(il2c_arraytype(System_String)* args);
extern /* public static */ void Celeste_Celeste_ReloadAssets__System_Boolean_System_Boolean_System_Boolean_System_Nullable_AreaKey_(bool levels, bool graphics, bool hires, System_Nullable_AreaKey_ area);
extern /* public static */ void Celeste_Celeste_ReloadLevels__System_Nullable_AreaKey_(System_Nullable_AreaKey_ area);
extern /* public static */ void Celeste_Celeste_ReloadGraphics__System_Boolean(bool hires);
extern /* public static */ void Celeste_Celeste_ReloadPortraits(void);
extern /* public static */ void Celeste_Celeste_ReloadDialog(void);
extern /* private static */ void Celeste_Celeste_CallProcess__System_String_System_String_System_Boolean(System_String* path, System_String* args, bool createWindow);
extern /* public static */ bool Celeste_Celeste_PauseAnywhere(void);

////////////////////////////////////////////////////////////
// [1] Celeste.Celeste.PlayModes

// [1-1-1] Enum layout
/* public enum */ static const Celeste_Celeste_PlayModes Celeste_Celeste_PlayModes_Normal = 0;
/* public enum */ static const Celeste_Celeste_PlayModes Celeste_Celeste_PlayModes_Debug = 1;
/* public enum */ static const Celeste_Celeste_PlayModes Celeste_Celeste_PlayModes_Event = 2;
/* public enum */ static const Celeste_Celeste_PlayModes Celeste_Celeste_PlayModes_Demo = 3;

// [1-5-1] VTable (Same as System.Enum)
#define Celeste_Celeste_PlayModes_VTABLE__ System_Enum_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Celeste_PlayModes);

#endif

#ifdef __cplusplus
}
#endif
