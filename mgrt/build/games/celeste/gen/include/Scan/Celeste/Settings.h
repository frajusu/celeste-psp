// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_Settings Celeste_Settings;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Celeste_Settings_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.Settings

// [1-1-2] Class layout
/* public class */ struct Celeste_Settings
{
    Celeste_Settings_VTABLE_DECL__* vptr0__;
    System_String* Version;
    System_String* DefaultFileName;
    bool Fullscreen;
    int32_t WindowScale;
    int32_t ViewportPadding;
    bool VSync;
    bool DisableFlashes;
    Celeste_ScreenshakeAmount ScreenShake;
    Celeste_RumbleAmount Rumble;
    Celeste_GrabModes GrabMode;
    Celeste_CrouchDashModes CrouchDashMode;
    int32_t MusicVolume;
    int32_t SFXVolume;
    Celeste_SpeedrunType SpeedrunClock;
    int32_t LastSaveFile;
    System_String* Language;
    bool Pico8OnMainMenu;
    bool SetViewportOnce;
    bool VariantsUnlocked;
    Monocle_Binding* Left;
    Monocle_Binding* Right;
    Monocle_Binding* Down;
    Monocle_Binding* Up;
    Monocle_Binding* MenuLeft;
    Monocle_Binding* MenuRight;
    Monocle_Binding* MenuDown;
    Monocle_Binding* MenuUp;
    Monocle_Binding* Grab;
    Monocle_Binding* Jump;
    Monocle_Binding* Dash;
    Monocle_Binding* Talk;
    Monocle_Binding* Pause;
    Monocle_Binding* Confirm;
    Monocle_Binding* Cancel;
    Monocle_Binding* Journal;
    Monocle_Binding* QuickRestart;
    Monocle_Binding* DemoDash;
    Monocle_Binding* RightMoveOnly;
    Monocle_Binding* LeftMoveOnly;
    Monocle_Binding* UpMoveOnly;
    Monocle_Binding* DownMoveOnly;
    Monocle_Binding* RightDashOnly;
    Monocle_Binding* LeftDashOnly;
    Monocle_Binding* UpDashOnly;
    Monocle_Binding* DownDashOnly;
    bool LaunchWithFMODLiveUpdate;
    bool LaunchInDebugMode;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Settings_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Settings);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.Settings

extern Celeste_Settings** Celeste_Settings_Instance_HANDLER__(void);
/* public static */ #define Celeste_Settings_Instance_REF__ (Celeste_Settings_Instance_HANDLER__())

extern bool* Celeste_Settings_Existed_HANDLER__(void);
/* public static */ #define Celeste_Settings_Existed_REF__ (Celeste_Settings_Existed_HANDLER__())

extern System_String** Celeste_Settings_LastVersion_HANDLER__(void);
/* public static */ #define Celeste_Settings_LastVersion_REF__ (Celeste_Settings_LastVersion_HANDLER__())

extern System_String** Celeste_Settings_EnglishLanguage_HANDLER__(void);
/* public const */ #define Celeste_Settings_EnglishLanguage_REF__ (Celeste_Settings_EnglishLanguage_HANDLER__())

extern System_String** Celeste_Settings_Filename_HANDLER__(void);
/* public const */ #define Celeste_Settings_Filename_REF__ (Celeste_Settings_Filename_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Settings

extern /* public */ System_Xml_XmlComment* Celeste_Settings_get_DebugModeComment(Celeste_Settings* this__);
extern /* public */ void Celeste_Settings_set_DebugModeComment__System_Xml_XmlComment(Celeste_Settings* this__, System_Xml_XmlComment* value);
extern /* public */ int32_t Celeste_Settings_get_MaxScale(Celeste_Settings* this__);
extern /* public */ void Celeste_Settings__ctor(Celeste_Settings* this__);
extern /* public */ void Celeste_Settings_AfterLoad(Celeste_Settings* this__);
extern /* public */ void Celeste_Settings_SetDefaultKeyboardControls__System_Boolean(Celeste_Settings* this__, bool reset);
extern /* public */ void Celeste_Settings_SetDefaultButtonControls__System_Boolean(Celeste_Settings* this__, bool reset);
extern /* public */ void Celeste_Settings_ApplyVolumes(Celeste_Settings* this__);
extern /* public */ void Celeste_Settings_ApplySFXVolume(Celeste_Settings* this__);
extern /* public */ void Celeste_Settings_ApplyMusicVolume(Celeste_Settings* this__);
extern /* public */ void Celeste_Settings_ApplyScreen(Celeste_Settings* this__);
extern /* public */ void Celeste_Settings_ApplyLanguage(Celeste_Settings* this__);
extern /* public static */ void Celeste_Settings_Initialize(void);
extern /* public static */ void Celeste_Settings_Reload(void);

#endif

#ifdef __cplusplus
}
#endif
