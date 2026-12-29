// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public static class */ typedef struct Celeste_Input Celeste_Input;
/* public enum */ typedef int32_t Celeste_Input_PrefixMode;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Celeste_Input_VTABLE_DECL__;
typedef System_Enum_VTABLE_DECL__ Celeste_Input_PrefixMode_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.Input

// [1-1-2] Class layout
/* public static class */ struct Celeste_Input
{
    Celeste_Input_VTABLE_DECL__* vptr0__;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Input_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Input);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.Input

extern int32_t* Celeste_Input_gamepad_HANDLER__(void);
/* private static */ #define Celeste_Input_gamepad_REF__ (Celeste_Input_gamepad_HANDLER__())

extern int32_t* Celeste_Input_MaxBindings_HANDLER__(void);
/* public static readonly */ #define Celeste_Input_MaxBindings_REF__ (Celeste_Input_MaxBindings_HANDLER__())

extern Monocle_VirtualButton** Celeste_Input_ESC_HANDLER__(void);
/* public static */ #define Celeste_Input_ESC_REF__ (Celeste_Input_ESC_HANDLER__())

extern Monocle_VirtualButton** Celeste_Input_Pause_HANDLER__(void);
/* public static */ #define Celeste_Input_Pause_REF__ (Celeste_Input_Pause_HANDLER__())

extern Monocle_VirtualButton** Celeste_Input_MenuLeft_HANDLER__(void);
/* public static */ #define Celeste_Input_MenuLeft_REF__ (Celeste_Input_MenuLeft_HANDLER__())

extern Monocle_VirtualButton** Celeste_Input_MenuRight_HANDLER__(void);
/* public static */ #define Celeste_Input_MenuRight_REF__ (Celeste_Input_MenuRight_HANDLER__())

extern Monocle_VirtualButton** Celeste_Input_MenuUp_HANDLER__(void);
/* public static */ #define Celeste_Input_MenuUp_REF__ (Celeste_Input_MenuUp_HANDLER__())

extern Monocle_VirtualButton** Celeste_Input_MenuDown_HANDLER__(void);
/* public static */ #define Celeste_Input_MenuDown_REF__ (Celeste_Input_MenuDown_HANDLER__())

extern Monocle_VirtualButton** Celeste_Input_MenuConfirm_HANDLER__(void);
/* public static */ #define Celeste_Input_MenuConfirm_REF__ (Celeste_Input_MenuConfirm_HANDLER__())

extern Monocle_VirtualButton** Celeste_Input_MenuCancel_HANDLER__(void);
/* public static */ #define Celeste_Input_MenuCancel_REF__ (Celeste_Input_MenuCancel_HANDLER__())

extern Monocle_VirtualButton** Celeste_Input_MenuJournal_HANDLER__(void);
/* public static */ #define Celeste_Input_MenuJournal_REF__ (Celeste_Input_MenuJournal_HANDLER__())

extern Monocle_VirtualButton** Celeste_Input_QuickRestart_HANDLER__(void);
/* public static */ #define Celeste_Input_QuickRestart_REF__ (Celeste_Input_QuickRestart_HANDLER__())

extern Monocle_VirtualIntegerAxis** Celeste_Input_MoveX_HANDLER__(void);
/* public static */ #define Celeste_Input_MoveX_REF__ (Celeste_Input_MoveX_HANDLER__())

extern Monocle_VirtualIntegerAxis** Celeste_Input_MoveY_HANDLER__(void);
/* public static */ #define Celeste_Input_MoveY_REF__ (Celeste_Input_MoveY_HANDLER__())

extern Monocle_VirtualIntegerAxis** Celeste_Input_GliderMoveY_HANDLER__(void);
/* public static */ #define Celeste_Input_GliderMoveY_REF__ (Celeste_Input_GliderMoveY_HANDLER__())

extern Monocle_VirtualJoystick** Celeste_Input_Aim_HANDLER__(void);
/* public static */ #define Celeste_Input_Aim_REF__ (Celeste_Input_Aim_HANDLER__())

extern Monocle_VirtualJoystick** Celeste_Input_Feather_HANDLER__(void);
/* public static */ #define Celeste_Input_Feather_REF__ (Celeste_Input_Feather_HANDLER__())

extern Monocle_VirtualJoystick** Celeste_Input_MountainAim_HANDLER__(void);
/* public static */ #define Celeste_Input_MountainAim_REF__ (Celeste_Input_MountainAim_HANDLER__())

extern Monocle_VirtualButton** Celeste_Input_Jump_HANDLER__(void);
/* public static */ #define Celeste_Input_Jump_REF__ (Celeste_Input_Jump_HANDLER__())

extern Monocle_VirtualButton** Celeste_Input_Dash_HANDLER__(void);
/* public static */ #define Celeste_Input_Dash_REF__ (Celeste_Input_Dash_HANDLER__())

extern Monocle_VirtualButton** Celeste_Input_Grab_HANDLER__(void);
/* public static */ #define Celeste_Input_Grab_REF__ (Celeste_Input_Grab_HANDLER__())

extern Monocle_VirtualButton** Celeste_Input_Talk_HANDLER__(void);
/* public static */ #define Celeste_Input_Talk_REF__ (Celeste_Input_Talk_HANDLER__())

extern Monocle_VirtualButton** Celeste_Input_CrouchDash_HANDLER__(void);
/* public static */ #define Celeste_Input_CrouchDash_REF__ (Celeste_Input_CrouchDash_HANDLER__())

extern bool* Celeste_Input_grabToggle_HANDLER__(void);
/* private static */ #define Celeste_Input_grabToggle_REF__ (Celeste_Input_grabToggle_HANDLER__())

extern Microsoft_Xna_Framework_Vector2* Celeste_Input_LastAim_HANDLER__(void);
/* public static */ #define Celeste_Input_LastAim_REF__ (Celeste_Input_LastAim_HANDLER__())

extern System_String** Celeste_Input_OverrideInputPrefix_HANDLER__(void);
/* public static */ #define Celeste_Input_OverrideInputPrefix_REF__ (Celeste_Input_OverrideInputPrefix_HANDLER__())

extern System_Collections_Generic_Dictionary_Keys_String_** Celeste_Input_keyNameLookup_HANDLER__(void);
/* private static */ #define Celeste_Input_keyNameLookup_REF__ (Celeste_Input_keyNameLookup_HANDLER__())

extern System_Collections_Generic_Dictionary_Buttons_String_** Celeste_Input_buttonNameLookup_HANDLER__(void);
/* private static */ #define Celeste_Input_buttonNameLookup_REF__ (Celeste_Input_buttonNameLookup_HANDLER__())

extern System_Collections_Generic_Dictionary_String_Dictionary_String_String__** Celeste_Input_guiPathLookup_HANDLER__(void);
/* private static */ #define Celeste_Input_guiPathLookup_REF__ (Celeste_Input_guiPathLookup_HANDLER__())

extern il2c_arraytype(System_Single)** Celeste_Input_rumbleStrengths_HANDLER__(void);
/* private static */ #define Celeste_Input_rumbleStrengths_REF__ (Celeste_Input_rumbleStrengths_HANDLER__())

extern il2c_arraytype(System_Single)** Celeste_Input_rumbleLengths_HANDLER__(void);
/* private static */ #define Celeste_Input_rumbleLengths_REF__ (Celeste_Input_rumbleLengths_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Input

extern /* public static sealed */ int32_t Celeste_Input_get_Gamepad(void);
extern /* public static sealed */ void Celeste_Input_set_Gamepad__System_Int32(int32_t value);
extern /* public static sealed */ bool Celeste_Input_get_GrabCheck(void);
extern /* public static sealed */ bool Celeste_Input_get_DashPressed(void);
extern /* public static sealed */ bool Celeste_Input_get_CrouchDashPressed(void);
extern /* public static sealed */ void Celeste_Input_Initialize(void);
extern /* public static sealed */ void Celeste_Input_Deregister(void);
extern /* public static sealed */ bool Celeste_Input_AnyGamepadConfirmPressed__System_Int32_REF(int32_t* gamepadIndex);
extern /* public static sealed */ void Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength(Celeste_RumbleStrength strength, Celeste_RumbleLength length);
extern /* public static sealed */ void Celeste_Input_RumbleSpecific__System_Single_System_Single(float strength, float time);
extern /* public static sealed */ void Celeste_Input_UpdateGrab(void);
extern /* public static sealed */ void Celeste_Input_ResetGrab(void);
extern /* public static sealed */ Microsoft_Xna_Framework_Vector2 Celeste_Input_GetAimVector__Celeste_Facings(Celeste_Facings defaultFacing);
extern /* public static sealed */ System_String* Celeste_Input_GuiInputPrefix__Celeste_Input_PrefixMode(Celeste_Input_PrefixMode mode);
extern /* public static sealed */ bool Celeste_Input_GuiInputController__Celeste_Input_PrefixMode(Celeste_Input_PrefixMode mode);
extern /* public static sealed */ Monocle_MTexture* Celeste_Input_GuiButton__Monocle_VirtualButton_Celeste_Input_PrefixMode_System_String(Monocle_VirtualButton* button, Celeste_Input_PrefixMode mode, System_String* fallback);
extern /* public static sealed */ Monocle_MTexture* Celeste_Input_GuiSingleButton__Microsoft_Xna_Framework_Input_Buttons_Celeste_Input_PrefixMode_System_String(Microsoft_Xna_Framework_Input_Buttons button, Celeste_Input_PrefixMode mode, System_String* fallback);
extern /* public static sealed */ Monocle_MTexture* Celeste_Input_GuiKey__Microsoft_Xna_Framework_Input_Keys_System_String(Microsoft_Xna_Framework_Input_Keys key, System_String* fallback);
extern /* public static sealed */ Microsoft_Xna_Framework_Input_Buttons Celeste_Input_FirstButton__Monocle_VirtualButton(Monocle_VirtualButton* button);
extern /* public static sealed */ Microsoft_Xna_Framework_Input_Keys Celeste_Input_FirstKey__Monocle_VirtualButton(Monocle_VirtualButton* button);
extern /* public static sealed */ Monocle_MTexture* Celeste_Input_GuiDirection__Microsoft_Xna_Framework_Vector2(Microsoft_Xna_Framework_Vector2 direction);
extern /* private static sealed */ Monocle_MTexture* Celeste_Input_GuiTexture__System_String_System_String(System_String* prefix, System_String* input);
extern /* public static sealed */ void Celeste_Input_SetLightbarColor__Microsoft_Xna_Framework_Color(Microsoft_Xna_Framework_Color color);

////////////////////////////////////////////////////////////
// [1] Celeste.Input.PrefixMode

// [1-1-1] Enum layout
/* public enum */ static const Celeste_Input_PrefixMode Celeste_Input_PrefixMode_Latest = 0;
/* public enum */ static const Celeste_Input_PrefixMode Celeste_Input_PrefixMode_Attached = 1;

// [1-5-1] VTable (Same as System.Enum)
#define Celeste_Input_PrefixMode_VTABLE__ System_Enum_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Input_PrefixMode);

#endif

#ifdef __cplusplus
}
#endif
