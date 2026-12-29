// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public static class */ typedef struct Celeste_MenuOptions Celeste_MenuOptions;
/* private static class */ typedef struct Celeste_MenuOptions___O Celeste_MenuOptions___O;
/* private sealed class */ typedef struct Celeste_MenuOptions___c Celeste_MenuOptions___c;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Celeste_MenuOptions_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_MenuOptions___O_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_MenuOptions___c_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.MenuOptions

// [1-1-2] Class layout
/* public static class */ struct Celeste_MenuOptions
{
    Celeste_MenuOptions_VTABLE_DECL__* vptr0__;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_MenuOptions_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_MenuOptions);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.MenuOptions

extern Celeste_TextMenu** Celeste_MenuOptions_menu_HANDLER__(void);
/* private static */ #define Celeste_MenuOptions_menu_REF__ (Celeste_MenuOptions_menu_HANDLER__())

extern bool* Celeste_MenuOptions_inGame_HANDLER__(void);
/* private static */ #define Celeste_MenuOptions_inGame_REF__ (Celeste_MenuOptions_inGame_HANDLER__())

extern Celeste_TextMenu_Item** Celeste_MenuOptions_crouchDashMode_HANDLER__(void);
/* private static */ #define Celeste_MenuOptions_crouchDashMode_REF__ (Celeste_MenuOptions_crouchDashMode_HANDLER__())

extern Celeste_TextMenu_Item** Celeste_MenuOptions_window_HANDLER__(void);
/* private static */ #define Celeste_MenuOptions_window_REF__ (Celeste_MenuOptions_window_HANDLER__())

extern Celeste_TextMenu_Item** Celeste_MenuOptions_viewport_HANDLER__(void);
/* private static */ #define Celeste_MenuOptions_viewport_REF__ (Celeste_MenuOptions_viewport_HANDLER__())

extern FMOD_Studio_EventInstance** Celeste_MenuOptions_snapshot_HANDLER__(void);
/* private static */ #define Celeste_MenuOptions_snapshot_REF__ (Celeste_MenuOptions_snapshot_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.MenuOptions

extern /* public static sealed */ Celeste_TextMenu* Celeste_MenuOptions_Create__System_Boolean_FMOD_Studio_EventInstance(bool inGame, FMOD_Studio_EventInstance* snapshot);
extern /* private static sealed */ void Celeste_MenuOptions_CreateRumble__Celeste_TextMenu(Celeste_TextMenu* menu);
extern /* private static sealed */ void Celeste_MenuOptions_CreateGrabMode__Celeste_TextMenu(Celeste_TextMenu* menu);
extern /* private static sealed */ Celeste_TextMenu_Item* Celeste_MenuOptions_CreateCrouchDashMode__Celeste_TextMenu(Celeste_TextMenu* menu);
extern /* private static sealed */ void Celeste_MenuOptions_SetFullscreen__System_Boolean(bool on);
extern /* private static sealed */ void Celeste_MenuOptions_SetVSync__System_Boolean(bool on);
extern /* private static sealed */ void Celeste_MenuOptions_SetWindow__System_Int32(int32_t scale);
extern /* private static sealed */ void Celeste_MenuOptions_SetMusic__System_Int32(int32_t volume);
extern /* private static sealed */ void Celeste_MenuOptions_SetSfx__System_Int32(int32_t volume);
extern /* private static sealed */ void Celeste_MenuOptions_SetSpeedrunClock__System_Int32(int32_t val);
extern /* private static sealed */ void Celeste_MenuOptions_OpenViewportAdjustment(void);
extern /* private static sealed */ void Celeste_MenuOptions_SelectLanguage(void);
extern /* private static sealed */ void Celeste_MenuOptions_OpenKeyboardConfig(void);
extern /* private static sealed */ void Celeste_MenuOptions_OpenButtonConfig(void);
extern /* private static sealed */ void Celeste_MenuOptions_EnterSound(void);
extern /* private static sealed */ void Celeste_MenuOptions_LeaveSound(void);
extern /* public static sealed */ void Celeste_MenuOptions_UpdateCrouchDashModeVisibility(void);

////////////////////////////////////////////////////////////
// [1] Celeste.MenuOptions.<>O

// [1-1-2] Class layout
/* private static class */ struct Celeste_MenuOptions___O
{
    Celeste_MenuOptions___O_VTABLE_DECL__* vptr0__;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_MenuOptions___O_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_MenuOptions___O);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.MenuOptions.<>O

extern System_Action** Celeste_MenuOptions___O__0___SelectLanguage_HANDLER__(void);
/* public static */ #define Celeste_MenuOptions___O__0___SelectLanguage_REF__ (Celeste_MenuOptions___O__0___SelectLanguage_HANDLER__())

extern System_Action** Celeste_MenuOptions___O__1___OpenKeyboardConfig_HANDLER__(void);
/* public static */ #define Celeste_MenuOptions___O__1___OpenKeyboardConfig_REF__ (Celeste_MenuOptions___O__1___OpenKeyboardConfig_HANDLER__())

extern System_Action** Celeste_MenuOptions___O__2___OpenButtonConfig_HANDLER__(void);
/* public static */ #define Celeste_MenuOptions___O__2___OpenButtonConfig_REF__ (Celeste_MenuOptions___O__2___OpenButtonConfig_HANDLER__())

extern System_Action_Boolean_** Celeste_MenuOptions___O__3___SetFullscreen_HANDLER__(void);
/* public static */ #define Celeste_MenuOptions___O__3___SetFullscreen_REF__ (Celeste_MenuOptions___O__3___SetFullscreen_HANDLER__())

extern System_Action_Int32_** Celeste_MenuOptions___O__4___SetWindow_HANDLER__(void);
/* public static */ #define Celeste_MenuOptions___O__4___SetWindow_REF__ (Celeste_MenuOptions___O__4___SetWindow_HANDLER__())

extern System_Action_Boolean_** Celeste_MenuOptions___O__5___SetVSync_HANDLER__(void);
/* public static */ #define Celeste_MenuOptions___O__5___SetVSync_REF__ (Celeste_MenuOptions___O__5___SetVSync_HANDLER__())

extern System_Action** Celeste_MenuOptions___O__6___OpenViewportAdjustment_HANDLER__(void);
/* public static */ #define Celeste_MenuOptions___O__6___OpenViewportAdjustment_REF__ (Celeste_MenuOptions___O__6___OpenViewportAdjustment_HANDLER__())

extern System_Action_Int32_** Celeste_MenuOptions___O__7___SetMusic_HANDLER__(void);
/* public static */ #define Celeste_MenuOptions___O__7___SetMusic_REF__ (Celeste_MenuOptions___O__7___SetMusic_HANDLER__())

extern System_Action** Celeste_MenuOptions___O__8___EnterSound_HANDLER__(void);
/* public static */ #define Celeste_MenuOptions___O__8___EnterSound_REF__ (Celeste_MenuOptions___O__8___EnterSound_HANDLER__())

extern System_Action** Celeste_MenuOptions___O__9___LeaveSound_HANDLER__(void);
/* public static */ #define Celeste_MenuOptions___O__9___LeaveSound_REF__ (Celeste_MenuOptions___O__9___LeaveSound_HANDLER__())

extern System_Action_Int32_** Celeste_MenuOptions___O__10___SetSfx_HANDLER__(void);
/* public static */ #define Celeste_MenuOptions___O__10___SetSfx_REF__ (Celeste_MenuOptions___O__10___SetSfx_HANDLER__())

extern System_Action_Int32_** Celeste_MenuOptions___O__11___SetSpeedrunClock_HANDLER__(void);
/* public static */ #define Celeste_MenuOptions___O__11___SetSpeedrunClock_REF__ (Celeste_MenuOptions___O__11___SetSpeedrunClock_HANDLER__())

////////////////////////////////////////////////////////////
// [1] Celeste.MenuOptions.<>c

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_MenuOptions___c
{
    Celeste_MenuOptions___c_VTABLE_DECL__* vptr0__;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_MenuOptions___c_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_MenuOptions___c);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.MenuOptions.<>c

extern Celeste_MenuOptions___c** Celeste_MenuOptions___c___9_HANDLER__(void);
/* public static readonly */ #define Celeste_MenuOptions___c___9_REF__ (Celeste_MenuOptions___c___9_HANDLER__())

extern System_Action** Celeste_MenuOptions___c___9__6_0_HANDLER__(void);
/* public static */ #define Celeste_MenuOptions___c___9__6_0_REF__ (Celeste_MenuOptions___c___9__6_0_HANDLER__())

extern System_Func_Int32_String_** Celeste_MenuOptions___c___9__6_1_HANDLER__(void);
/* public static */ #define Celeste_MenuOptions___c___9__6_1_REF__ (Celeste_MenuOptions___c___9__6_1_HANDLER__())

extern System_Action_Boolean_** Celeste_MenuOptions___c___9__6_2_HANDLER__(void);
/* public static */ #define Celeste_MenuOptions___c___9__6_2_REF__ (Celeste_MenuOptions___c___9__6_2_HANDLER__())

extern System_Func_Int32_String_** Celeste_MenuOptions___c___9__6_3_HANDLER__(void);
/* public static */ #define Celeste_MenuOptions___c___9__6_3_REF__ (Celeste_MenuOptions___c___9__6_3_HANDLER__())

extern System_Action_Int32_** Celeste_MenuOptions___c___9__6_4_HANDLER__(void);
/* public static */ #define Celeste_MenuOptions___c___9__6_4_REF__ (Celeste_MenuOptions___c___9__6_4_HANDLER__())

extern System_Func_Int32_String_** Celeste_MenuOptions___c___9__6_5_HANDLER__(void);
/* public static */ #define Celeste_MenuOptions___c___9__6_5_REF__ (Celeste_MenuOptions___c___9__6_5_HANDLER__())

extern System_Func_Int32_String_** Celeste_MenuOptions___c___9__6_6_HANDLER__(void);
/* public static */ #define Celeste_MenuOptions___c___9__6_6_REF__ (Celeste_MenuOptions___c___9__6_6_HANDLER__())

extern System_Func_Int32_String_** Celeste_MenuOptions___c___9__6_7_HANDLER__(void);
/* public static */ #define Celeste_MenuOptions___c___9__6_7_REF__ (Celeste_MenuOptions___c___9__6_7_HANDLER__())

extern System_Func_Int32_String_** Celeste_MenuOptions___c___9__7_0_HANDLER__(void);
/* public static */ #define Celeste_MenuOptions___c___9__7_0_REF__ (Celeste_MenuOptions___c___9__7_0_HANDLER__())

extern System_Action_Int32_** Celeste_MenuOptions___c___9__7_1_HANDLER__(void);
/* public static */ #define Celeste_MenuOptions___c___9__7_1_REF__ (Celeste_MenuOptions___c___9__7_1_HANDLER__())

extern System_Func_Int32_String_** Celeste_MenuOptions___c___9__8_0_HANDLER__(void);
/* public static */ #define Celeste_MenuOptions___c___9__8_0_REF__ (Celeste_MenuOptions___c___9__8_0_HANDLER__())

extern System_Action_Int32_** Celeste_MenuOptions___c___9__8_1_HANDLER__(void);
/* public static */ #define Celeste_MenuOptions___c___9__8_1_REF__ (Celeste_MenuOptions___c___9__8_1_HANDLER__())

extern System_Func_Int32_String_** Celeste_MenuOptions___c___9__9_0_HANDLER__(void);
/* public static */ #define Celeste_MenuOptions___c___9__9_0_REF__ (Celeste_MenuOptions___c___9__9_0_HANDLER__())

extern System_Action_Int32_** Celeste_MenuOptions___c___9__9_1_HANDLER__(void);
/* public static */ #define Celeste_MenuOptions___c___9__9_1_REF__ (Celeste_MenuOptions___c___9__9_1_HANDLER__())

extern System_Action** Celeste_MenuOptions___c___9__16_0_HANDLER__(void);
/* public static */ #define Celeste_MenuOptions___c___9__16_0_REF__ (Celeste_MenuOptions___c___9__16_0_HANDLER__())

extern System_Action** Celeste_MenuOptions___c___9__16_1_HANDLER__(void);
/* public static */ #define Celeste_MenuOptions___c___9__16_1_REF__ (Celeste_MenuOptions___c___9__16_1_HANDLER__())

extern System_Action** Celeste_MenuOptions___c___9__17_0_HANDLER__(void);
/* public static */ #define Celeste_MenuOptions___c___9__17_0_REF__ (Celeste_MenuOptions___c___9__17_0_HANDLER__())

extern System_Action** Celeste_MenuOptions___c___9__17_1_HANDLER__(void);
/* public static */ #define Celeste_MenuOptions___c___9__17_1_REF__ (Celeste_MenuOptions___c___9__17_1_HANDLER__())

extern System_Action** Celeste_MenuOptions___c___9__18_0_HANDLER__(void);
/* public static */ #define Celeste_MenuOptions___c___9__18_0_REF__ (Celeste_MenuOptions___c___9__18_0_HANDLER__())

extern System_Action** Celeste_MenuOptions___c___9__18_1_HANDLER__(void);
/* public static */ #define Celeste_MenuOptions___c___9__18_1_REF__ (Celeste_MenuOptions___c___9__18_1_HANDLER__())

extern System_Action** Celeste_MenuOptions___c___9__19_0_HANDLER__(void);
/* public static */ #define Celeste_MenuOptions___c___9__19_0_REF__ (Celeste_MenuOptions___c___9__19_0_HANDLER__())

extern System_Action** Celeste_MenuOptions___c___9__19_1_HANDLER__(void);
/* public static */ #define Celeste_MenuOptions___c___9__19_1_REF__ (Celeste_MenuOptions___c___9__19_1_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.MenuOptions.<>c

extern /* public sealed */ void Celeste_MenuOptions___c__ctor(Celeste_MenuOptions___c* this__);
extern /* internal sealed */ void Celeste_MenuOptions___c__Create_b__6_0(Celeste_MenuOptions___c* this__);
extern /* internal sealed */ System_String* Celeste_MenuOptions___c__Create_b__6_1__System_Int32(Celeste_MenuOptions___c* this__, int32_t i);
extern /* internal sealed */ void Celeste_MenuOptions___c__Create_b__6_2__System_Boolean(Celeste_MenuOptions___c* this__, bool b);
extern /* internal sealed */ System_String* Celeste_MenuOptions___c__Create_b__6_3__System_Int32(Celeste_MenuOptions___c* this__, int32_t i);
extern /* internal sealed */ void Celeste_MenuOptions___c__Create_b__6_4__System_Int32(Celeste_MenuOptions___c* this__, int32_t i);
extern /* internal sealed */ System_String* Celeste_MenuOptions___c__Create_b__6_5__System_Int32(Celeste_MenuOptions___c* this__, int32_t i);
extern /* internal sealed */ System_String* Celeste_MenuOptions___c__Create_b__6_6__System_Int32(Celeste_MenuOptions___c* this__, int32_t i);
extern /* internal sealed */ System_String* Celeste_MenuOptions___c__Create_b__6_7__System_Int32(Celeste_MenuOptions___c* this__, int32_t i);
extern /* internal sealed */ System_String* Celeste_MenuOptions___c__CreateRumble_b__7_0__System_Int32(Celeste_MenuOptions___c* this__, int32_t i);
extern /* internal sealed */ void Celeste_MenuOptions___c__CreateRumble_b__7_1__System_Int32(Celeste_MenuOptions___c* this__, int32_t i);
extern /* internal sealed */ System_String* Celeste_MenuOptions___c__CreateGrabMode_b__8_0__System_Int32(Celeste_MenuOptions___c* this__, int32_t i);
extern /* internal sealed */ void Celeste_MenuOptions___c__CreateGrabMode_b__8_1__System_Int32(Celeste_MenuOptions___c* this__, int32_t i);
extern /* internal sealed */ System_String* Celeste_MenuOptions___c__CreateCrouchDashMode_b__9_0__System_Int32(Celeste_MenuOptions___c* this__, int32_t i);
extern /* internal sealed */ void Celeste_MenuOptions___c__CreateCrouchDashMode_b__9_1__System_Int32(Celeste_MenuOptions___c* this__, int32_t i);
extern /* internal sealed */ void Celeste_MenuOptions___c__OpenViewportAdjustment_b__16_0(Celeste_MenuOptions___c* this__);
extern /* internal sealed */ void Celeste_MenuOptions___c__OpenViewportAdjustment_b__16_1(Celeste_MenuOptions___c* this__);
extern /* internal sealed */ void Celeste_MenuOptions___c__SelectLanguage_b__17_0(Celeste_MenuOptions___c* this__);
extern /* internal sealed */ void Celeste_MenuOptions___c__SelectLanguage_b__17_1(Celeste_MenuOptions___c* this__);
extern /* internal sealed */ void Celeste_MenuOptions___c__OpenKeyboardConfig_b__18_0(Celeste_MenuOptions___c* this__);
extern /* internal sealed */ void Celeste_MenuOptions___c__OpenKeyboardConfig_b__18_1(Celeste_MenuOptions___c* this__);
extern /* internal sealed */ void Celeste_MenuOptions___c__OpenButtonConfig_b__19_0(Celeste_MenuOptions___c* this__);
extern /* internal sealed */ void Celeste_MenuOptions___c__OpenButtonConfig_b__19_1(Celeste_MenuOptions___c* this__);

#endif

#ifdef __cplusplus
}
#endif
