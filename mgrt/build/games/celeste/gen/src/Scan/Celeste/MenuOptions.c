// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

/* Port (PSP): "Animaciones" option (freeze sprite animations). */
extern int32_t mgrt_anim_disabled(void);
IL2C_CONST_STRING(cel_menu_anim_label__, L"Animaciones");
static System_Action_Boolean_* cel_menu_anim_action__ = NULL;
static void cel_menu_set_anim__System_Boolean(bool on)
{
    extern void mgrt_anim_set_disabled(int on);
    /* OnOff value is "animations enabled": On -> not disabled, Off -> disabled. */
    mgrt_anim_set_disabled(on ? 0 : 1);
}

/* Port (PSP): "Fondo (BG)" option (decorative layers off). */
extern int32_t mgrt_bg_disabled(void);
IL2C_CONST_STRING(cel_menu_bg_label__, L"Fondo (BG)");
static System_Action_Boolean_* cel_menu_bg_action__ = NULL;
static void cel_menu_set_bg__System_Boolean(bool on)
{
    extern void mgrt_bg_set_disabled(int on);
    /* OnOff value is "BG enabled": On -> not disabled, Off -> disabled. */
    mgrt_bg_set_disabled(on ? 0 : 1);
}

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.MenuOptions

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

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

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_MenuOptions_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_MenuOptions_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TextMenu* menu;
    Celeste_TextMenu_Item* crouchDashMode;
    Celeste_TextMenu_Item* window;
    Celeste_TextMenu_Item* viewport;
    FMOD_Studio_EventInstance* snapshot;
} Celeste_MenuOptions_STATIC_FIELDS__ = { NULL, 5, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static bool Celeste_MenuOptions_inGame = false;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_MenuOptions__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_MenuOptions_TYPE_INITIALIZER_INFORMATION__, &Celeste_MenuOptions_STATIC_FIELDS__, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Celeste_TextMenu** Celeste_MenuOptions_menu_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_MenuOptions_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_MenuOptions__TryIntialize__();
    }
    return &Celeste_MenuOptions_STATIC_FIELDS__.menu;
}

bool* Celeste_MenuOptions_inGame_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_MenuOptions_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_MenuOptions__TryIntialize__();
    }
    return &Celeste_MenuOptions_inGame;
}

Celeste_TextMenu_Item** Celeste_MenuOptions_crouchDashMode_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_MenuOptions_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_MenuOptions__TryIntialize__();
    }
    return &Celeste_MenuOptions_STATIC_FIELDS__.crouchDashMode;
}

Celeste_TextMenu_Item** Celeste_MenuOptions_window_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_MenuOptions_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_MenuOptions__TryIntialize__();
    }
    return &Celeste_MenuOptions_STATIC_FIELDS__.window;
}

Celeste_TextMenu_Item** Celeste_MenuOptions_viewport_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_MenuOptions_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_MenuOptions__TryIntialize__();
    }
    return &Celeste_MenuOptions_STATIC_FIELDS__.viewport;
}

FMOD_Studio_EventInstance** Celeste_MenuOptions_snapshot_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_MenuOptions_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_MenuOptions__TryIntialize__();
    }
    return &Celeste_MenuOptions_STATIC_FIELDS__.snapshot;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.MenuOptions

///////////////////////////////////////
// [3] Celeste.MenuOptions.Create(System.Boolean,FMOD.Studio.EventInstance)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MenuOptions_Create__System_Boolean_FMOD_Studio_EventInstance_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TextMenu_LanguageButton* languageButton;
    FMOD_Studio_EventInstance* stack0_1__;
    Celeste_TextMenu* stack0_2__;
    System_Collections_Generic_Dictionary_String_Language_* stack0_3__;
    System_String* stack0_5__;
    Celeste_TextMenu_LanguageButton* stack0_6__;
    Celeste_TextMenu_Item* stack0_7__;
    System_String* stack1_0__;
    Celeste_TextMenu_Header* stack1_1__;
    System_Action* stack1_2__;
    Celeste_MenuOptions___c* stack1_3__;
    Celeste_TextMenu_SubHeader* stack1_5__;
    Celeste_Language* stack1_7__;
    Celeste_TextMenu_LanguageButton* stack1_8__;
    Celeste_TextMenu_Button* stack1_9__;
    Celeste_TextMenu_Item* stack1_10__;
    Celeste_TextMenu_OnOff* stack1_11__;
    Celeste_TextMenu_Option_Boolean_* stack1_12__;
    Celeste_TextMenu_Slider* stack1_13__;
    Celeste_TextMenu_Option_Int32_* stack1_14__;
    Celeste_Settings* stack1_15__;
    Celeste_TextMenu* stack1_17__;
    System_Action* stack2_1__;
    Celeste_Settings* stack2_4__;
    System_Action_Boolean_* stack2_6__;
    System_Func_Int32_String_* stack2_7__;
    Celeste_MenuOptions___c* stack2_8__;
    System_Action_Int32_* stack2_9__;
    Celeste_TextMenu_Option_Int32_* stack2_10__;
    Celeste_TextMenu_Item* stack2_11__;
    System_Action* stack3_0__;
    System_Action_Boolean_* stack3_2__;
    System_Func_Int32_String_* stack3_3__;
    System_Action_Int32_* stack3_5__;
    Celeste_Settings* stack5_0__;
} Celeste_MenuOptions_Create__System_Boolean_FMOD_Studio_EventInstance_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_TextMenu* Celeste_MenuOptions_Create__System_Boolean_FMOD_Studio_EventInstance(bool inGame, FMOD_Studio_EventInstance* snapshot)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_0__;
    int32_t stack0_4__;
    float stack0_8__;
    Microsoft_Xna_Framework_Vector2* stack0_9__;
    int32_t stack1_4__;
    untyped_ptr stack1_6__;
    bool stack1_16__;
    float stack1_18__;
    untyped_ptr stack2_0__;
    intptr_t stack2_2__;
    int32_t stack2_3__;
    bool stack2_5__;
    intptr_t stack3_1__;
    int32_t stack3_4__;
    int32_t stack4_0__;
    int32_t stack5_1__;
    Celeste_ScreenshakeAmount stack5_2__;
    Celeste_SpeedrunType stack5_3__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MenuOptions_Create__System_Boolean_FMOD_Studio_EventInstance_EXECUTION_FRAME__ frame__ =
        { NULL, 35 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = inGame;
    *Celeste_MenuOptions_inGame_REF__ = stack0_0__;
    frame__.stack0_1__ = snapshot;
    *Celeste_MenuOptions_snapshot_REF__ = frame__.stack0_1__;
    frame__.stack0_2__ = il2c_get_uninitialized_object(Celeste_TextMenu);
    Celeste_TextMenu__ctor(frame__.stack0_2__);
    *Celeste_MenuOptions_menu_REF__ = frame__.stack0_2__;
    frame__.stack0_2__ = *Celeste_MenuOptions_menu_REF__;
    frame__.stack1_0__ = Scan_string3537__;
    stack2_0__ = NULL;
    frame__.stack1_0__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_0__, (Celeste_Language*)stack2_0__);
    frame__.stack1_1__ = il2c_get_uninitialized_object(Celeste_TextMenu_Header);
    Celeste_TextMenu_Header__ctor__System_String(frame__.stack1_1__, frame__.stack1_0__);
    frame__.stack0_2__ = Celeste_TextMenu_Add__Celeste_TextMenu_Item(frame__.stack0_2__, (Celeste_TextMenu_Item*)frame__.stack1_1__);
    frame__.stack0_2__ = *Celeste_MenuOptions_menu_REF__;
    frame__.stack1_2__ = *Celeste_MenuOptions___c___9__6_0_REF__;
    frame__.stack2_1__ = frame__.stack1_2__;
    if (frame__.stack2_1__ != NULL) goto IL_0055;
    frame__.stack1_3__ = *Celeste_MenuOptions___c___9_REF__;
    stack2_2__ = (intptr_t)Celeste_MenuOptions___c__Create_b__6_0;
    frame__.stack1_2__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack1_3__, stack2_2__);
    frame__.stack2_1__ = frame__.stack1_2__;
    *Celeste_MenuOptions___c___9__6_0_REF__ = frame__.stack2_1__;
IL_0055:
    frame__.stack0_2__->OnClose = frame__.stack1_2__;
    stack0_0__ = inGame;
    if (stack0_0__ != false) goto IL_00c4;
    frame__.stack0_3__ = *Celeste_Dialog_Languages_REF__;
    stack0_4__ = System_Collections_Generic_Dictionary_String_Language__get_Count(frame__.stack0_3__);
    stack1_4__ = 1;
    if (stack0_4__ <= stack1_4__) goto IL_00c4;
    frame__.stack0_2__ = *Celeste_MenuOptions_menu_REF__;
    frame__.stack1_0__ = Scan_string18__;
    stack2_3__ = 1;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Celeste_TextMenu_SubHeader);
    Celeste_TextMenu_SubHeader__ctor__System_String_System_Boolean(frame__.stack1_5__, frame__.stack1_0__, (bool)stack2_3__);
    frame__.stack0_2__ = Celeste_TextMenu_Add__Celeste_TextMenu_Item(frame__.stack0_2__, (Celeste_TextMenu_Item*)frame__.stack1_5__);
    frame__.stack0_5__ = Scan_string3538__;
    stack1_6__ = NULL;
    frame__.stack0_5__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack0_5__, (Celeste_Language*)stack1_6__);
    frame__.stack1_7__ = *Celeste_Dialog_Language_REF__;
    frame__.stack0_6__ = il2c_get_uninitialized_object(Celeste_TextMenu_LanguageButton);
    Celeste_TextMenu_LanguageButton__ctor__System_String_Celeste_Language(frame__.stack0_6__, frame__.stack0_5__, frame__.stack1_7__);
    frame__.languageButton = frame__.stack0_6__;
    frame__.stack0_6__ = frame__.languageButton;
    frame__.stack1_2__ = *Celeste_MenuOptions___O__0___SelectLanguage_REF__;
    frame__.stack2_1__ = frame__.stack1_2__;
    if (frame__.stack2_1__ != NULL) goto IL_00b2;
    stack1_6__ = NULL;
    stack2_2__ = (intptr_t)Celeste_MenuOptions_SelectLanguage;
    frame__.stack1_2__ = il2c_new_delegate(System_Action, (System_Object*)stack1_6__, stack2_2__);
    frame__.stack2_1__ = frame__.stack1_2__;
    *Celeste_MenuOptions___O__0___SelectLanguage_REF__ = frame__.stack2_1__;
IL_00b2:
    frame__.stack0_7__ = Celeste_TextMenu_Item_Pressed__System_Action((Celeste_TextMenu_Item*)frame__.stack0_6__, frame__.stack1_2__);
    frame__.stack0_2__ = *Celeste_MenuOptions_menu_REF__;
    frame__.stack1_8__ = frame__.languageButton;
    frame__.stack0_2__ = Celeste_TextMenu_Add__Celeste_TextMenu_Item(frame__.stack0_2__, (Celeste_TextMenu_Item*)frame__.stack1_8__);
IL_00c4:
    frame__.stack0_2__ = *Celeste_MenuOptions_menu_REF__;
    frame__.stack1_0__ = Scan_string3539__;
    stack2_0__ = NULL;
    frame__.stack1_0__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_0__, (Celeste_Language*)stack2_0__);
    stack2_3__ = 1;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Celeste_TextMenu_SubHeader);
    Celeste_TextMenu_SubHeader__ctor__System_String_System_Boolean(frame__.stack1_5__, frame__.stack1_0__, (bool)stack2_3__);
    frame__.stack0_2__ = Celeste_TextMenu_Add__Celeste_TextMenu_Item(frame__.stack0_2__, (Celeste_TextMenu_Item*)frame__.stack1_5__);
    frame__.stack0_2__ = *Celeste_MenuOptions_menu_REF__;
    Celeste_MenuOptions_CreateRumble__Celeste_TextMenu(frame__.stack0_2__);
    frame__.stack0_2__ = *Celeste_MenuOptions_menu_REF__;
    Celeste_MenuOptions_CreateGrabMode__Celeste_TextMenu(frame__.stack0_2__);
    frame__.stack0_2__ = *Celeste_MenuOptions_menu_REF__;
    frame__.stack0_7__ = Celeste_MenuOptions_CreateCrouchDashMode__Celeste_TextMenu(frame__.stack0_2__);
    *Celeste_MenuOptions_crouchDashMode_REF__ = frame__.stack0_7__;
    frame__.stack0_2__ = *Celeste_MenuOptions_menu_REF__;
    frame__.stack1_0__ = Scan_string3540__;
    stack2_0__ = NULL;
    frame__.stack1_0__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_0__, (Celeste_Language*)stack2_0__);
    frame__.stack1_9__ = il2c_get_uninitialized_object(Celeste_TextMenu_Button);
    Celeste_TextMenu_Button__ctor__System_String(frame__.stack1_9__, frame__.stack1_0__);
    frame__.stack2_1__ = *Celeste_MenuOptions___O__1___OpenKeyboardConfig_REF__;
    frame__.stack3_0__ = frame__.stack2_1__;
    if (frame__.stack3_0__ != NULL) goto IL_0133;
    stack2_0__ = NULL;
    stack3_1__ = (intptr_t)Celeste_MenuOptions_OpenKeyboardConfig;
    frame__.stack2_1__ = il2c_new_delegate(System_Action, (System_Object*)stack2_0__, stack3_1__);
    frame__.stack3_0__ = frame__.stack2_1__;
    *Celeste_MenuOptions___O__1___OpenKeyboardConfig_REF__ = frame__.stack3_0__;
IL_0133:
    frame__.stack1_10__ = Celeste_TextMenu_Item_Pressed__System_Action((Celeste_TextMenu_Item*)frame__.stack1_9__, frame__.stack2_1__);
    frame__.stack0_2__ = Celeste_TextMenu_Add__Celeste_TextMenu_Item(frame__.stack0_2__, frame__.stack1_10__);
    frame__.stack0_2__ = *Celeste_MenuOptions_menu_REF__;
    frame__.stack1_0__ = Scan_string3541__;
    stack2_0__ = NULL;
    frame__.stack1_0__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_0__, (Celeste_Language*)stack2_0__);
    frame__.stack1_9__ = il2c_get_uninitialized_object(Celeste_TextMenu_Button);
    Celeste_TextMenu_Button__ctor__System_String(frame__.stack1_9__, frame__.stack1_0__);
    frame__.stack2_1__ = *Celeste_MenuOptions___O__2___OpenButtonConfig_REF__;
    frame__.stack3_0__ = frame__.stack2_1__;
    if (frame__.stack3_0__ != NULL) goto IL_016e;
    stack2_0__ = NULL;
    stack3_1__ = (intptr_t)Celeste_MenuOptions_OpenButtonConfig;
    frame__.stack2_1__ = il2c_new_delegate(System_Action, (System_Object*)stack2_0__, stack3_1__);
    frame__.stack3_0__ = frame__.stack2_1__;
    *Celeste_MenuOptions___O__2___OpenButtonConfig_REF__ = frame__.stack3_0__;
IL_016e:
    frame__.stack1_10__ = Celeste_TextMenu_Item_Pressed__System_Action((Celeste_TextMenu_Item*)frame__.stack1_9__, frame__.stack2_1__);
    frame__.stack0_2__ = Celeste_TextMenu_Add__Celeste_TextMenu_Item(frame__.stack0_2__, frame__.stack1_10__);
    frame__.stack0_2__ = *Celeste_MenuOptions_menu_REF__;
    frame__.stack1_0__ = Scan_string3542__;
    stack2_0__ = NULL;
    frame__.stack1_0__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_0__, (Celeste_Language*)stack2_0__);
    stack2_3__ = 1;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Celeste_TextMenu_SubHeader);
    Celeste_TextMenu_SubHeader__ctor__System_String_System_Boolean(frame__.stack1_5__, frame__.stack1_0__, (bool)stack2_3__);
    frame__.stack0_2__ = Celeste_TextMenu_Add__Celeste_TextMenu_Item(frame__.stack0_2__, (Celeste_TextMenu_Item*)frame__.stack1_5__);
    frame__.stack0_2__ = *Celeste_MenuOptions_menu_REF__;
    frame__.stack1_0__ = Scan_string3543__;
    stack2_0__ = NULL;
    frame__.stack1_0__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_0__, (Celeste_Language*)stack2_0__);
    frame__.stack2_4__ = *Celeste_Settings_Instance_REF__;
    stack2_5__ = frame__.stack2_4__->Fullscreen;
    frame__.stack1_11__ = il2c_get_uninitialized_object(Celeste_TextMenu_OnOff);
    Celeste_TextMenu_OnOff__ctor__System_String_System_Boolean(frame__.stack1_11__, frame__.stack1_0__, stack2_5__);
    frame__.stack2_6__ = *Celeste_MenuOptions___O__3___SetFullscreen_REF__;
    frame__.stack3_2__ = frame__.stack2_6__;
    if (frame__.stack3_2__ != NULL) goto IL_01cf;
    stack2_0__ = NULL;
    stack3_1__ = (intptr_t)Celeste_MenuOptions_SetFullscreen__System_Boolean;
    frame__.stack2_6__ = il2c_new_delegate(System_Action_Boolean_, (System_Object*)stack2_0__, stack3_1__);
    frame__.stack3_2__ = frame__.stack2_6__;
    *Celeste_MenuOptions___O__3___SetFullscreen_REF__ = frame__.stack3_2__;
IL_01cf:
    frame__.stack1_12__ = Celeste_TextMenu_Option_Boolean__Change__System_Action_Boolean_((Celeste_TextMenu_Option_Boolean_*)frame__.stack1_11__, frame__.stack2_6__);
    frame__.stack0_2__ = Celeste_TextMenu_Add__Celeste_TextMenu_Item(frame__.stack0_2__, (Celeste_TextMenu_Item*)frame__.stack1_12__);
    frame__.stack0_2__ = *Celeste_MenuOptions_menu_REF__;
    frame__.stack1_0__ = Scan_string3544__;
    stack2_0__ = NULL;
    frame__.stack1_0__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_0__, (Celeste_Language*)stack2_0__);
    frame__.stack2_7__ = *Celeste_MenuOptions___c___9__6_1_REF__;
    frame__.stack3_3__ = frame__.stack2_7__;
    if (frame__.stack3_3__ != NULL) goto IL_0209;
    frame__.stack2_8__ = *Celeste_MenuOptions___c___9_REF__;
    stack3_1__ = (intptr_t)Celeste_MenuOptions___c__Create_b__6_1__System_Int32;
    frame__.stack2_7__ = il2c_new_delegate(System_Func_Int32_String_, (System_Object*)frame__.stack2_8__, stack3_1__);
    frame__.stack3_3__ = frame__.stack2_7__;
    *Celeste_MenuOptions___c___9__6_1_REF__ = frame__.stack3_3__;
IL_0209:
    stack3_4__ = 3;
    stack4_0__ = 10;
    frame__.stack5_0__ = *Celeste_Settings_Instance_REF__;
    stack5_1__ = frame__.stack5_0__->WindowScale;
    frame__.stack1_13__ = il2c_get_uninitialized_object(Celeste_TextMenu_Slider);
    Celeste_TextMenu_Slider__ctor__System_String_System_Func_Int32_String__System_Int32_System_Int32_System_Int32(frame__.stack1_13__, frame__.stack1_0__, frame__.stack2_7__, stack3_4__, stack4_0__, stack5_1__);
    frame__.stack2_9__ = *Celeste_MenuOptions___O__4___SetWindow_REF__;
    frame__.stack3_5__ = frame__.stack2_9__;
    if (frame__.stack3_5__ != NULL) goto IL_0236;
    stack2_0__ = NULL;
    stack3_1__ = (intptr_t)Celeste_MenuOptions_SetWindow__System_Int32;
    frame__.stack2_9__ = il2c_new_delegate(System_Action_Int32_, (System_Object*)stack2_0__, stack3_1__);
    frame__.stack3_5__ = frame__.stack2_9__;
    *Celeste_MenuOptions___O__4___SetWindow_REF__ = frame__.stack3_5__;
IL_0236:
    frame__.stack1_14__ = Celeste_TextMenu_Option_Int32__Change__System_Action_Int32_((Celeste_TextMenu_Option_Int32_*)frame__.stack1_13__, frame__.stack2_9__);
    frame__.stack2_10__ = frame__.stack1_14__;
    *Celeste_MenuOptions_window_REF__ = (Celeste_TextMenu_Item*)frame__.stack2_10__;
    frame__.stack0_2__ = Celeste_TextMenu_Add__Celeste_TextMenu_Item(frame__.stack0_2__, (Celeste_TextMenu_Item*)frame__.stack1_14__);
    frame__.stack0_2__ = *Celeste_MenuOptions_menu_REF__;
    frame__.stack1_0__ = Scan_string3545__;
    stack2_0__ = NULL;
    frame__.stack1_0__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_0__, (Celeste_Language*)stack2_0__);
    frame__.stack2_4__ = *Celeste_Settings_Instance_REF__;
    stack2_5__ = frame__.stack2_4__->VSync;
    frame__.stack1_11__ = il2c_get_uninitialized_object(Celeste_TextMenu_OnOff);
    Celeste_TextMenu_OnOff__ctor__System_String_System_Boolean(frame__.stack1_11__, frame__.stack1_0__, stack2_5__);
    frame__.stack2_6__ = *Celeste_MenuOptions___O__5___SetVSync_REF__;
    frame__.stack3_2__ = frame__.stack2_6__;
    if (frame__.stack3_2__ != NULL) goto IL_0281;
    stack2_0__ = NULL;
    stack3_1__ = (intptr_t)Celeste_MenuOptions_SetVSync__System_Boolean;
    frame__.stack2_6__ = il2c_new_delegate(System_Action_Boolean_, (System_Object*)stack2_0__, stack3_1__);
    frame__.stack3_2__ = frame__.stack2_6__;
    *Celeste_MenuOptions___O__5___SetVSync_REF__ = frame__.stack3_2__;
IL_0281:
    frame__.stack1_12__ = Celeste_TextMenu_Option_Boolean__Change__System_Action_Boolean_((Celeste_TextMenu_Option_Boolean_*)frame__.stack1_11__, frame__.stack2_6__);
    frame__.stack0_2__ = Celeste_TextMenu_Add__Celeste_TextMenu_Item(frame__.stack0_2__, (Celeste_TextMenu_Item*)frame__.stack1_12__);
    /* Port (PSP): Fondo (BG) OnOff */
    frame__.stack0_2__ = *Celeste_MenuOptions_menu_REF__;
    frame__.stack1_0__ = cel_menu_bg_label__;
    stack2_5__ = (mgrt_bg_disabled() == 0);
    frame__.stack1_11__ = il2c_get_uninitialized_object(Celeste_TextMenu_OnOff);
    Celeste_TextMenu_OnOff__ctor__System_String_System_Boolean(frame__.stack1_11__, frame__.stack1_0__, stack2_5__);
    frame__.stack2_6__ = cel_menu_bg_action__;
    if (frame__.stack2_6__ == NULL) {
        stack2_0__ = NULL;
        stack3_1__ = (intptr_t)cel_menu_set_bg__System_Boolean;
        frame__.stack2_6__ = il2c_new_delegate(System_Action_Boolean_, (System_Object*)stack2_0__, stack3_1__);
        cel_menu_bg_action__ = frame__.stack2_6__;
    }
    frame__.stack1_12__ = Celeste_TextMenu_Option_Boolean__Change__System_Action_Boolean_((Celeste_TextMenu_Option_Boolean_*)frame__.stack1_11__, frame__.stack2_6__);
    frame__.stack0_2__ = Celeste_TextMenu_Add__Celeste_TextMenu_Item(frame__.stack0_2__, (Celeste_TextMenu_Item*)frame__.stack1_12__);
    /* Port (PSP): Animaciones OnOff */
    frame__.stack0_2__ = *Celeste_MenuOptions_menu_REF__;
    frame__.stack1_0__ = cel_menu_anim_label__;
    stack2_5__ = (mgrt_anim_disabled() == 0);
    frame__.stack1_11__ = il2c_get_uninitialized_object(Celeste_TextMenu_OnOff);
    Celeste_TextMenu_OnOff__ctor__System_String_System_Boolean(frame__.stack1_11__, frame__.stack1_0__, stack2_5__);
    frame__.stack2_6__ = cel_menu_anim_action__;
    if (frame__.stack2_6__ == NULL) {
        stack2_0__ = NULL;
        stack3_1__ = (intptr_t)cel_menu_set_anim__System_Boolean;
        frame__.stack2_6__ = il2c_new_delegate(System_Action_Boolean_, (System_Object*)stack2_0__, stack3_1__);
        cel_menu_anim_action__ = frame__.stack2_6__;
    }
    frame__.stack1_12__ = Celeste_TextMenu_Option_Boolean__Change__System_Action_Boolean_((Celeste_TextMenu_Option_Boolean_*)frame__.stack1_11__, frame__.stack2_6__);
    frame__.stack0_2__ = Celeste_TextMenu_Add__Celeste_TextMenu_Item(frame__.stack0_2__, (Celeste_TextMenu_Item*)frame__.stack1_12__);
    frame__.stack0_2__ = *Celeste_MenuOptions_menu_REF__;
    frame__.stack1_0__ = Scan_string3546__;
    stack2_0__ = NULL;
    frame__.stack1_0__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_0__, (Celeste_Language*)stack2_0__);
    frame__.stack2_4__ = *Celeste_Settings_Instance_REF__;
    stack2_5__ = frame__.stack2_4__->DisableFlashes;
    frame__.stack1_11__ = il2c_get_uninitialized_object(Celeste_TextMenu_OnOff);
    Celeste_TextMenu_OnOff__ctor__System_String_System_Boolean(frame__.stack1_11__, frame__.stack1_0__, stack2_5__);
    frame__.stack2_6__ = *Celeste_MenuOptions___c___9__6_2_REF__;
    frame__.stack3_2__ = frame__.stack2_6__;
    if (frame__.stack3_2__ != NULL) goto IL_02ca;
    frame__.stack2_8__ = *Celeste_MenuOptions___c___9_REF__;
    stack3_1__ = (intptr_t)Celeste_MenuOptions___c__Create_b__6_2__System_Boolean;
    frame__.stack2_6__ = il2c_new_delegate(System_Action_Boolean_, (System_Object*)frame__.stack2_8__, stack3_1__);
    frame__.stack3_2__ = frame__.stack2_6__;
    *Celeste_MenuOptions___c___9__6_2_REF__ = frame__.stack3_2__;
IL_02ca:
    frame__.stack1_12__ = Celeste_TextMenu_Option_Boolean__Change__System_Action_Boolean_((Celeste_TextMenu_Option_Boolean_*)frame__.stack1_11__, frame__.stack2_6__);
    frame__.stack0_2__ = Celeste_TextMenu_Add__Celeste_TextMenu_Item(frame__.stack0_2__, (Celeste_TextMenu_Item*)frame__.stack1_12__);
    frame__.stack0_2__ = *Celeste_MenuOptions_menu_REF__;
    frame__.stack1_0__ = Scan_string3547__;
    stack2_0__ = NULL;
    frame__.stack1_0__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_0__, (Celeste_Language*)stack2_0__);
    frame__.stack2_7__ = *Celeste_MenuOptions___c___9__6_3_REF__;
    frame__.stack3_3__ = frame__.stack2_7__;
    if (frame__.stack3_3__ != NULL) goto IL_0304;
    frame__.stack2_8__ = *Celeste_MenuOptions___c___9_REF__;
    stack3_1__ = (intptr_t)Celeste_MenuOptions___c__Create_b__6_3__System_Int32;
    frame__.stack2_7__ = il2c_new_delegate(System_Func_Int32_String_, (System_Object*)frame__.stack2_8__, stack3_1__);
    frame__.stack3_3__ = frame__.stack2_7__;
    *Celeste_MenuOptions___c___9__6_3_REF__ = frame__.stack3_3__;
IL_0304:
    stack3_4__ = 0;
    stack4_0__ = 2;
    frame__.stack5_0__ = *Celeste_Settings_Instance_REF__;
    stack5_2__ = frame__.stack5_0__->ScreenShake;
    frame__.stack1_13__ = il2c_get_uninitialized_object(Celeste_TextMenu_Slider);
    Celeste_TextMenu_Slider__ctor__System_String_System_Func_Int32_String__System_Int32_System_Int32_System_Int32(frame__.stack1_13__, frame__.stack1_0__, frame__.stack2_7__, stack3_4__, stack4_0__, (int32_t)stack5_2__);
    frame__.stack2_9__ = *Celeste_MenuOptions___c___9__6_4_REF__;
    frame__.stack3_5__ = frame__.stack2_9__;
    if (frame__.stack3_5__ != NULL) goto IL_0334;
    frame__.stack2_8__ = *Celeste_MenuOptions___c___9_REF__;
    stack3_1__ = (intptr_t)Celeste_MenuOptions___c__Create_b__6_4__System_Int32;
    frame__.stack2_9__ = il2c_new_delegate(System_Action_Int32_, (System_Object*)frame__.stack2_8__, stack3_1__);
    frame__.stack3_5__ = frame__.stack2_9__;
    *Celeste_MenuOptions___c___9__6_4_REF__ = frame__.stack3_5__;
IL_0334:
    frame__.stack1_14__ = Celeste_TextMenu_Option_Int32__Change__System_Action_Int32_((Celeste_TextMenu_Option_Int32_*)frame__.stack1_13__, frame__.stack2_9__);
    frame__.stack0_2__ = Celeste_TextMenu_Add__Celeste_TextMenu_Item(frame__.stack0_2__, (Celeste_TextMenu_Item*)frame__.stack1_14__);
    frame__.stack0_2__ = *Celeste_MenuOptions_menu_REF__;
    frame__.stack1_0__ = Scan_string3548__;
    stack2_0__ = NULL;
    frame__.stack1_0__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_0__, (Celeste_Language*)stack2_0__);
    frame__.stack1_9__ = il2c_get_uninitialized_object(Celeste_TextMenu_Button);
    Celeste_TextMenu_Button__ctor__System_String(frame__.stack1_9__, frame__.stack1_0__);
    frame__.stack2_1__ = *Celeste_MenuOptions___O__6___OpenViewportAdjustment_REF__;
    frame__.stack3_0__ = frame__.stack2_1__;
    if (frame__.stack3_0__ != NULL) goto IL_036f;
    stack2_0__ = NULL;
    stack3_1__ = (intptr_t)Celeste_MenuOptions_OpenViewportAdjustment;
    frame__.stack2_1__ = il2c_new_delegate(System_Action, (System_Object*)stack2_0__, stack3_1__);
    frame__.stack3_0__ = frame__.stack2_1__;
    *Celeste_MenuOptions___O__6___OpenViewportAdjustment_REF__ = frame__.stack3_0__;
IL_036f:
    frame__.stack1_10__ = Celeste_TextMenu_Item_Pressed__System_Action((Celeste_TextMenu_Item*)frame__.stack1_9__, frame__.stack2_1__);
    frame__.stack2_11__ = frame__.stack1_10__;
    *Celeste_MenuOptions_viewport_REF__ = frame__.stack2_11__;
    frame__.stack0_2__ = Celeste_TextMenu_Add__Celeste_TextMenu_Item(frame__.stack0_2__, frame__.stack1_10__);
    frame__.stack0_2__ = *Celeste_MenuOptions_menu_REF__;
    frame__.stack1_0__ = Scan_string3549__;
    stack2_0__ = NULL;
    frame__.stack1_0__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_0__, (Celeste_Language*)stack2_0__);
    stack2_3__ = 1;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Celeste_TextMenu_SubHeader);
    Celeste_TextMenu_SubHeader__ctor__System_String_System_Boolean(frame__.stack1_5__, frame__.stack1_0__, (bool)stack2_3__);
    frame__.stack0_2__ = Celeste_TextMenu_Add__Celeste_TextMenu_Item(frame__.stack0_2__, (Celeste_TextMenu_Item*)frame__.stack1_5__);
    frame__.stack0_2__ = *Celeste_MenuOptions_menu_REF__;
    frame__.stack1_0__ = Scan_string3550__;
    stack2_0__ = NULL;
    frame__.stack1_0__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_0__, (Celeste_Language*)stack2_0__);
    frame__.stack2_7__ = *Celeste_MenuOptions___c___9__6_5_REF__;
    frame__.stack3_3__ = frame__.stack2_7__;
    if (frame__.stack3_3__ != NULL) goto IL_03cb;
    frame__.stack2_8__ = *Celeste_MenuOptions___c___9_REF__;
    stack3_1__ = (intptr_t)Celeste_MenuOptions___c__Create_b__6_5__System_Int32;
    frame__.stack2_7__ = il2c_new_delegate(System_Func_Int32_String_, (System_Object*)frame__.stack2_8__, stack3_1__);
    frame__.stack3_3__ = frame__.stack2_7__;
    *Celeste_MenuOptions___c___9__6_5_REF__ = frame__.stack3_3__;
IL_03cb:
    stack3_4__ = 0;
    stack4_0__ = 10;
    frame__.stack5_0__ = *Celeste_Settings_Instance_REF__;
    stack5_1__ = frame__.stack5_0__->MusicVolume;
    frame__.stack1_13__ = il2c_get_uninitialized_object(Celeste_TextMenu_Slider);
    Celeste_TextMenu_Slider__ctor__System_String_System_Func_Int32_String__System_Int32_System_Int32_System_Int32(frame__.stack1_13__, frame__.stack1_0__, frame__.stack2_7__, stack3_4__, stack4_0__, stack5_1__);
    frame__.stack2_9__ = *Celeste_MenuOptions___O__7___SetMusic_REF__;
    frame__.stack3_5__ = frame__.stack2_9__;
    if (frame__.stack3_5__ != NULL) goto IL_03f8;
    stack2_0__ = NULL;
    stack3_1__ = (intptr_t)Celeste_MenuOptions_SetMusic__System_Int32;
    frame__.stack2_9__ = il2c_new_delegate(System_Action_Int32_, (System_Object*)stack2_0__, stack3_1__);
    frame__.stack3_5__ = frame__.stack2_9__;
    *Celeste_MenuOptions___O__7___SetMusic_REF__ = frame__.stack3_5__;
IL_03f8:
    frame__.stack1_14__ = Celeste_TextMenu_Option_Int32__Change__System_Action_Int32_((Celeste_TextMenu_Option_Int32_*)frame__.stack1_13__, frame__.stack2_9__);
    frame__.stack2_1__ = *Celeste_MenuOptions___O__8___EnterSound_REF__;
    frame__.stack3_0__ = frame__.stack2_1__;
    if (frame__.stack3_0__ != NULL) goto IL_0418;
    stack2_0__ = NULL;
    stack3_1__ = (intptr_t)Celeste_MenuOptions_EnterSound;
    frame__.stack2_1__ = il2c_new_delegate(System_Action, (System_Object*)stack2_0__, stack3_1__);
    frame__.stack3_0__ = frame__.stack2_1__;
    *Celeste_MenuOptions___O__8___EnterSound_REF__ = frame__.stack3_0__;
IL_0418:
    frame__.stack1_10__ = Celeste_TextMenu_Item_Enter__System_Action((Celeste_TextMenu_Item*)frame__.stack1_14__, frame__.stack2_1__);
    frame__.stack2_1__ = *Celeste_MenuOptions___O__9___LeaveSound_REF__;
    frame__.stack3_0__ = frame__.stack2_1__;
    if (frame__.stack3_0__ != NULL) goto IL_0438;
    stack2_0__ = NULL;
    stack3_1__ = (intptr_t)Celeste_MenuOptions_LeaveSound;
    frame__.stack2_1__ = il2c_new_delegate(System_Action, (System_Object*)stack2_0__, stack3_1__);
    frame__.stack3_0__ = frame__.stack2_1__;
    *Celeste_MenuOptions___O__9___LeaveSound_REF__ = frame__.stack3_0__;
IL_0438:
    frame__.stack1_10__ = Celeste_TextMenu_Item_Leave__System_Action(frame__.stack1_10__, frame__.stack2_1__);
    frame__.stack0_2__ = Celeste_TextMenu_Add__Celeste_TextMenu_Item(frame__.stack0_2__, frame__.stack1_10__);
    frame__.stack0_2__ = *Celeste_MenuOptions_menu_REF__;
    frame__.stack1_0__ = Scan_string3551__;
    stack2_0__ = NULL;
    frame__.stack1_0__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_0__, (Celeste_Language*)stack2_0__);
    frame__.stack2_7__ = *Celeste_MenuOptions___c___9__6_6_REF__;
    frame__.stack3_3__ = frame__.stack2_7__;
    if (frame__.stack3_3__ != NULL) goto IL_0472;
    frame__.stack2_8__ = *Celeste_MenuOptions___c___9_REF__;
    stack3_1__ = (intptr_t)Celeste_MenuOptions___c__Create_b__6_6__System_Int32;
    frame__.stack2_7__ = il2c_new_delegate(System_Func_Int32_String_, (System_Object*)frame__.stack2_8__, stack3_1__);
    frame__.stack3_3__ = frame__.stack2_7__;
    *Celeste_MenuOptions___c___9__6_6_REF__ = frame__.stack3_3__;
IL_0472:
    stack3_4__ = 0;
    stack4_0__ = 10;
    frame__.stack5_0__ = *Celeste_Settings_Instance_REF__;
    stack5_1__ = frame__.stack5_0__->SFXVolume;
    frame__.stack1_13__ = il2c_get_uninitialized_object(Celeste_TextMenu_Slider);
    Celeste_TextMenu_Slider__ctor__System_String_System_Func_Int32_String__System_Int32_System_Int32_System_Int32(frame__.stack1_13__, frame__.stack1_0__, frame__.stack2_7__, stack3_4__, stack4_0__, stack5_1__);
    frame__.stack2_9__ = *Celeste_MenuOptions___O__10___SetSfx_REF__;
    frame__.stack3_5__ = frame__.stack2_9__;
    if (frame__.stack3_5__ != NULL) goto IL_049f;
    stack2_0__ = NULL;
    stack3_1__ = (intptr_t)Celeste_MenuOptions_SetSfx__System_Int32;
    frame__.stack2_9__ = il2c_new_delegate(System_Action_Int32_, (System_Object*)stack2_0__, stack3_1__);
    frame__.stack3_5__ = frame__.stack2_9__;
    *Celeste_MenuOptions___O__10___SetSfx_REF__ = frame__.stack3_5__;
IL_049f:
    frame__.stack1_14__ = Celeste_TextMenu_Option_Int32__Change__System_Action_Int32_((Celeste_TextMenu_Option_Int32_*)frame__.stack1_13__, frame__.stack2_9__);
    frame__.stack2_1__ = *Celeste_MenuOptions___O__8___EnterSound_REF__;
    frame__.stack3_0__ = frame__.stack2_1__;
    if (frame__.stack3_0__ != NULL) goto IL_04bf;
    stack2_0__ = NULL;
    stack3_1__ = (intptr_t)Celeste_MenuOptions_EnterSound;
    frame__.stack2_1__ = il2c_new_delegate(System_Action, (System_Object*)stack2_0__, stack3_1__);
    frame__.stack3_0__ = frame__.stack2_1__;
    *Celeste_MenuOptions___O__8___EnterSound_REF__ = frame__.stack3_0__;
IL_04bf:
    frame__.stack1_10__ = Celeste_TextMenu_Item_Enter__System_Action((Celeste_TextMenu_Item*)frame__.stack1_14__, frame__.stack2_1__);
    frame__.stack2_1__ = *Celeste_MenuOptions___O__9___LeaveSound_REF__;
    frame__.stack3_0__ = frame__.stack2_1__;
    if (frame__.stack3_0__ != NULL) goto IL_04df;
    stack2_0__ = NULL;
    stack3_1__ = (intptr_t)Celeste_MenuOptions_LeaveSound;
    frame__.stack2_1__ = il2c_new_delegate(System_Action, (System_Object*)stack2_0__, stack3_1__);
    frame__.stack3_0__ = frame__.stack2_1__;
    *Celeste_MenuOptions___O__9___LeaveSound_REF__ = frame__.stack3_0__;
IL_04df:
    frame__.stack1_10__ = Celeste_TextMenu_Item_Leave__System_Action(frame__.stack1_10__, frame__.stack2_1__);
    frame__.stack0_2__ = Celeste_TextMenu_Add__Celeste_TextMenu_Item(frame__.stack0_2__, frame__.stack1_10__);
    frame__.stack0_2__ = *Celeste_MenuOptions_menu_REF__;
    frame__.stack1_0__ = Scan_string3552__;
    stack2_0__ = NULL;
    frame__.stack1_0__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_0__, (Celeste_Language*)stack2_0__);
    stack2_3__ = 1;
    frame__.stack1_5__ = il2c_get_uninitialized_object(Celeste_TextMenu_SubHeader);
    Celeste_TextMenu_SubHeader__ctor__System_String_System_Boolean(frame__.stack1_5__, frame__.stack1_0__, (bool)stack2_3__);
    frame__.stack0_2__ = Celeste_TextMenu_Add__Celeste_TextMenu_Item(frame__.stack0_2__, (Celeste_TextMenu_Item*)frame__.stack1_5__);
    frame__.stack0_2__ = *Celeste_MenuOptions_menu_REF__;
    frame__.stack1_0__ = Scan_string3553__;
    stack2_0__ = NULL;
    frame__.stack1_0__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_0__, (Celeste_Language*)stack2_0__);
    frame__.stack2_7__ = *Celeste_MenuOptions___c___9__6_7_REF__;
    frame__.stack3_3__ = frame__.stack2_7__;
    if (frame__.stack3_3__ != NULL) goto IL_0535;
    frame__.stack2_8__ = *Celeste_MenuOptions___c___9_REF__;
    stack3_1__ = (intptr_t)Celeste_MenuOptions___c__Create_b__6_7__System_Int32;
    frame__.stack2_7__ = il2c_new_delegate(System_Func_Int32_String_, (System_Object*)frame__.stack2_8__, stack3_1__);
    frame__.stack3_3__ = frame__.stack2_7__;
    *Celeste_MenuOptions___c___9__6_7_REF__ = frame__.stack3_3__;
IL_0535:
    stack3_4__ = 0;
    stack4_0__ = 2;
    frame__.stack5_0__ = *Celeste_Settings_Instance_REF__;
    stack5_3__ = frame__.stack5_0__->SpeedrunClock;
    frame__.stack1_13__ = il2c_get_uninitialized_object(Celeste_TextMenu_Slider);
    Celeste_TextMenu_Slider__ctor__System_String_System_Func_Int32_String__System_Int32_System_Int32_System_Int32(frame__.stack1_13__, frame__.stack1_0__, frame__.stack2_7__, stack3_4__, stack4_0__, (int32_t)stack5_3__);
    frame__.stack2_9__ = *Celeste_MenuOptions___O__11___SetSpeedrunClock_REF__;
    frame__.stack3_5__ = frame__.stack2_9__;
    if (frame__.stack3_5__ != NULL) goto IL_0561;
    stack2_0__ = NULL;
    stack3_1__ = (intptr_t)Celeste_MenuOptions_SetSpeedrunClock__System_Int32;
    frame__.stack2_9__ = il2c_new_delegate(System_Action_Int32_, (System_Object*)stack2_0__, stack3_1__);
    frame__.stack3_5__ = frame__.stack2_9__;
    *Celeste_MenuOptions___O__11___SetSpeedrunClock_REF__ = frame__.stack3_5__;
IL_0561:
    frame__.stack1_14__ = Celeste_TextMenu_Option_Int32__Change__System_Action_Int32_((Celeste_TextMenu_Option_Int32_*)frame__.stack1_13__, frame__.stack2_9__);
    frame__.stack0_2__ = Celeste_TextMenu_Add__Celeste_TextMenu_Item(frame__.stack0_2__, (Celeste_TextMenu_Item*)frame__.stack1_14__);
    frame__.stack0_7__ = *Celeste_MenuOptions_viewport_REF__;
    frame__.stack1_15__ = *Celeste_Settings_Instance_REF__;
    stack1_16__ = frame__.stack1_15__->Fullscreen;
    frame__.stack0_7__->Visible = stack1_16__;
    frame__.stack0_7__ = *Celeste_MenuOptions_window_REF__;
    if (frame__.stack0_7__ == NULL) goto IL_059e;
    frame__.stack0_7__ = *Celeste_MenuOptions_window_REF__;
    frame__.stack1_15__ = *Celeste_Settings_Instance_REF__;
    stack1_16__ = frame__.stack1_15__->Fullscreen;
    stack2_3__ = 0;
    stack1_4__ = (int32_t)stack1_16__ == (int32_t)stack2_3__;
    frame__.stack0_7__->Visible = (bool)stack1_4__;
IL_059e:
    frame__.stack0_2__ = *Celeste_MenuOptions_menu_REF__;
    stack0_8__ = Celeste_TextMenu_get_Height(frame__.stack0_2__);
    frame__.stack1_17__ = *Celeste_MenuOptions_menu_REF__;
    stack1_18__ = Celeste_TextMenu_get_ScrollableMinSize(frame__.stack1_17__);
    if (!(stack0_8__ > stack1_18__)) goto IL_05cd;
    frame__.stack0_2__ = *Celeste_MenuOptions_menu_REF__;
    stack0_9__ = &frame__.stack0_2__->Position;
    frame__.stack1_17__ = *Celeste_MenuOptions_menu_REF__;
    stack1_18__ = Celeste_TextMenu_get_ScrollTargetY(frame__.stack1_17__);
    stack0_9__->Y = stack1_18__;
IL_05cd:
    frame__.stack0_2__ = *Celeste_MenuOptions_menu_REF__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.MenuOptions.CreateRumble(Celeste.TextMenu)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MenuOptions_CreateRumble__Celeste_TextMenu_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TextMenu* stack0_0__;
    System_String* stack1_0__;
    Celeste_TextMenu_Slider* stack1_1__;
    Celeste_TextMenu_Option_Int32_* stack1_2__;
    System_Func_Int32_String_* stack2_1__;
    Celeste_MenuOptions___c* stack2_2__;
    System_Action_Int32_* stack2_3__;
    System_Func_Int32_String_* stack3_0__;
    System_Action_Int32_* stack3_3__;
    Celeste_Settings* stack5_0__;
} Celeste_MenuOptions_CreateRumble__Celeste_TextMenu_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MenuOptions_CreateRumble__Celeste_TextMenu(Celeste_TextMenu* menu)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack2_0__;
    intptr_t stack3_1__;
    int32_t stack3_2__;
    int32_t stack4_0__;
    Celeste_RumbleAmount stack5_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MenuOptions_CreateRumble__Celeste_TextMenu_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = menu;
    frame__.stack1_0__ = Scan_string3554__;
    stack2_0__ = NULL;
    frame__.stack1_0__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_0__, (Celeste_Language*)stack2_0__);
    frame__.stack2_1__ = *Celeste_MenuOptions___c___9__7_0_REF__;
    frame__.stack3_0__ = frame__.stack2_1__;
    if (frame__.stack3_0__ != NULL) goto IL_002b;
    frame__.stack2_2__ = *Celeste_MenuOptions___c___9_REF__;
    stack3_1__ = (intptr_t)Celeste_MenuOptions___c__CreateRumble_b__7_0__System_Int32;
    frame__.stack2_1__ = il2c_new_delegate(System_Func_Int32_String_, (System_Object*)frame__.stack2_2__, stack3_1__);
    frame__.stack3_0__ = frame__.stack2_1__;
    *Celeste_MenuOptions___c___9__7_0_REF__ = frame__.stack3_0__;
IL_002b:
    stack3_2__ = 0;
    stack4_0__ = 2;
    frame__.stack5_0__ = *Celeste_Settings_Instance_REF__;
    stack5_1__ = frame__.stack5_0__->Rumble;
    frame__.stack1_1__ = il2c_get_uninitialized_object(Celeste_TextMenu_Slider);
    Celeste_TextMenu_Slider__ctor__System_String_System_Func_Int32_String__System_Int32_System_Int32_System_Int32(frame__.stack1_1__, frame__.stack1_0__, frame__.stack2_1__, stack3_2__, stack4_0__, (int32_t)stack5_1__);
    frame__.stack2_3__ = *Celeste_MenuOptions___c___9__7_1_REF__;
    frame__.stack3_3__ = frame__.stack2_3__;
    if (frame__.stack3_3__ != NULL) goto IL_005b;
    frame__.stack2_2__ = *Celeste_MenuOptions___c___9_REF__;
    stack3_1__ = (intptr_t)Celeste_MenuOptions___c__CreateRumble_b__7_1__System_Int32;
    frame__.stack2_3__ = il2c_new_delegate(System_Action_Int32_, (System_Object*)frame__.stack2_2__, stack3_1__);
    frame__.stack3_3__ = frame__.stack2_3__;
    *Celeste_MenuOptions___c___9__7_1_REF__ = frame__.stack3_3__;
IL_005b:
    frame__.stack1_2__ = Celeste_TextMenu_Option_Int32__Change__System_Action_Int32_((Celeste_TextMenu_Option_Int32_*)frame__.stack1_1__, frame__.stack2_3__);
    frame__.stack0_0__ = Celeste_TextMenu_Add__Celeste_TextMenu_Item(frame__.stack0_0__, (Celeste_TextMenu_Item*)frame__.stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.MenuOptions.CreateGrabMode(Celeste.TextMenu)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MenuOptions_CreateGrabMode__Celeste_TextMenu_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TextMenu* stack0_0__;
    System_String* stack1_0__;
    Celeste_TextMenu_Slider* stack1_1__;
    Celeste_TextMenu_Option_Int32_* stack1_2__;
    System_Func_Int32_String_* stack2_1__;
    Celeste_MenuOptions___c* stack2_2__;
    System_Action_Int32_* stack2_3__;
    System_Func_Int32_String_* stack3_0__;
    System_Action_Int32_* stack3_3__;
    Celeste_Settings* stack5_0__;
} Celeste_MenuOptions_CreateGrabMode__Celeste_TextMenu_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MenuOptions_CreateGrabMode__Celeste_TextMenu(Celeste_TextMenu* menu)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack2_0__;
    intptr_t stack3_1__;
    int32_t stack3_2__;
    int32_t stack4_0__;
    Celeste_GrabModes stack5_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MenuOptions_CreateGrabMode__Celeste_TextMenu_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = menu;
    frame__.stack1_0__ = Scan_string3555__;
    stack2_0__ = NULL;
    frame__.stack1_0__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack1_0__, (Celeste_Language*)stack2_0__);
    frame__.stack2_1__ = *Celeste_MenuOptions___c___9__8_0_REF__;
    frame__.stack3_0__ = frame__.stack2_1__;
    if (frame__.stack3_0__ != NULL) goto IL_002b;
    frame__.stack2_2__ = *Celeste_MenuOptions___c___9_REF__;
    stack3_1__ = (intptr_t)Celeste_MenuOptions___c__CreateGrabMode_b__8_0__System_Int32;
    frame__.stack2_1__ = il2c_new_delegate(System_Func_Int32_String_, (System_Object*)frame__.stack2_2__, stack3_1__);
    frame__.stack3_0__ = frame__.stack2_1__;
    *Celeste_MenuOptions___c___9__8_0_REF__ = frame__.stack3_0__;
IL_002b:
    stack3_2__ = 0;
    stack4_0__ = 2;
    frame__.stack5_0__ = *Celeste_Settings_Instance_REF__;
    stack5_1__ = frame__.stack5_0__->GrabMode;
    frame__.stack1_1__ = il2c_get_uninitialized_object(Celeste_TextMenu_Slider);
    Celeste_TextMenu_Slider__ctor__System_String_System_Func_Int32_String__System_Int32_System_Int32_System_Int32(frame__.stack1_1__, frame__.stack1_0__, frame__.stack2_1__, stack3_2__, stack4_0__, (int32_t)stack5_1__);
    frame__.stack2_3__ = *Celeste_MenuOptions___c___9__8_1_REF__;
    frame__.stack3_3__ = frame__.stack2_3__;
    if (frame__.stack3_3__ != NULL) goto IL_005b;
    frame__.stack2_2__ = *Celeste_MenuOptions___c___9_REF__;
    stack3_1__ = (intptr_t)Celeste_MenuOptions___c__CreateGrabMode_b__8_1__System_Int32;
    frame__.stack2_3__ = il2c_new_delegate(System_Action_Int32_, (System_Object*)frame__.stack2_2__, stack3_1__);
    frame__.stack3_3__ = frame__.stack2_3__;
    *Celeste_MenuOptions___c___9__8_1_REF__ = frame__.stack3_3__;
IL_005b:
    frame__.stack1_2__ = Celeste_TextMenu_Option_Int32__Change__System_Action_Int32_((Celeste_TextMenu_Option_Int32_*)frame__.stack1_1__, frame__.stack2_3__);
    frame__.stack0_0__ = Celeste_TextMenu_Add__Celeste_TextMenu_Item(frame__.stack0_0__, (Celeste_TextMenu_Item*)frame__.stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.MenuOptions.CreateCrouchDashMode(Celeste.TextMenu)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MenuOptions_CreateCrouchDashMode__Celeste_TextMenu_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TextMenu_Option_Int32_* option;
    System_String* stack0_0__;
    Celeste_TextMenu_Slider* stack0_1__;
    Celeste_TextMenu_Option_Int32_* stack0_2__;
    Celeste_TextMenu* stack0_3__;
    System_Func_Int32_String_* stack1_1__;
    Celeste_MenuOptions___c* stack1_2__;
    System_Action_Int32_* stack1_3__;
    Monocle_VirtualButton* stack1_4__;
    Monocle_Binding* stack1_5__;
    Celeste_TextMenu_Option_Int32_* stack1_7__;
    System_Func_Int32_String_* stack2_0__;
    System_Action_Int32_* stack2_3__;
    Celeste_Settings* stack4_0__;
} Celeste_MenuOptions_CreateCrouchDashMode__Celeste_TextMenu_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_TextMenu_Item* Celeste_MenuOptions_CreateCrouchDashMode__Celeste_TextMenu(Celeste_TextMenu* menu)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack1_0__;
    bool stack1_6__;
    intptr_t stack2_1__;
    int32_t stack2_2__;
    int32_t stack3_0__;
    Celeste_CrouchDashModes stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MenuOptions_CreateCrouchDashMode__Celeste_TextMenu_EXECUTION_FRAME__ frame__ =
        { NULL, 14 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string3556__;
    stack1_0__ = NULL;
    frame__.stack0_0__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack0_0__, (Celeste_Language*)stack1_0__);
    frame__.stack1_1__ = *Celeste_MenuOptions___c___9__9_0_REF__;
    frame__.stack2_0__ = frame__.stack1_1__;
    if (frame__.stack2_0__ != NULL) goto IL_002a;
    frame__.stack1_2__ = *Celeste_MenuOptions___c___9_REF__;
    stack2_1__ = (intptr_t)Celeste_MenuOptions___c__CreateCrouchDashMode_b__9_0__System_Int32;
    frame__.stack1_1__ = il2c_new_delegate(System_Func_Int32_String_, (System_Object*)frame__.stack1_2__, stack2_1__);
    frame__.stack2_0__ = frame__.stack1_1__;
    *Celeste_MenuOptions___c___9__9_0_REF__ = frame__.stack2_0__;
IL_002a:
    stack2_2__ = 0;
    stack3_0__ = 1;
    frame__.stack4_0__ = *Celeste_Settings_Instance_REF__;
    stack4_1__ = frame__.stack4_0__->CrouchDashMode;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_TextMenu_Slider);
    Celeste_TextMenu_Slider__ctor__System_String_System_Func_Int32_String__System_Int32_System_Int32_System_Int32(frame__.stack0_1__, frame__.stack0_0__, frame__.stack1_1__, stack2_2__, stack3_0__, (int32_t)stack4_1__);
    frame__.stack1_3__ = *Celeste_MenuOptions___c___9__9_1_REF__;
    frame__.stack2_3__ = frame__.stack1_3__;
    if (frame__.stack2_3__ != NULL) goto IL_005a;
    frame__.stack1_2__ = *Celeste_MenuOptions___c___9_REF__;
    stack2_1__ = (intptr_t)Celeste_MenuOptions___c__CreateCrouchDashMode_b__9_1__System_Int32;
    frame__.stack1_3__ = il2c_new_delegate(System_Action_Int32_, (System_Object*)frame__.stack1_2__, stack2_1__);
    frame__.stack2_3__ = frame__.stack1_3__;
    *Celeste_MenuOptions___c___9__9_1_REF__ = frame__.stack2_3__;
IL_005a:
    frame__.stack0_2__ = Celeste_TextMenu_Option_Int32__Change__System_Action_Int32_((Celeste_TextMenu_Option_Int32_*)frame__.stack0_1__, frame__.stack1_3__);
    frame__.option = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.option;
    frame__.stack1_4__ = *Celeste_Input_CrouchDash_REF__;
    frame__.stack1_5__ = frame__.stack1_4__->Binding;
    stack1_6__ = Monocle_Binding_get_HasInput(frame__.stack1_5__);
    frame__.stack0_2__->Visible = stack1_6__;
    frame__.stack0_3__ = menu;
    frame__.stack1_7__ = frame__.option;
    frame__.stack0_3__ = Celeste_TextMenu_Add__Celeste_TextMenu_Item(frame__.stack0_3__, (Celeste_TextMenu_Item*)frame__.stack1_7__);
    frame__.stack0_2__ = frame__.option;
    il2c_return_unlink_with_objref(&frame__, (Celeste_TextMenu_Item*)frame__.stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.MenuOptions.SetFullscreen(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MenuOptions_SetFullscreen__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Settings* stack0_0__;
    Celeste_TextMenu_Item* stack0_1__;
} Celeste_MenuOptions_SetFullscreen__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MenuOptions_SetFullscreen__System_Boolean(bool on)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_0__;
    int32_t stack1_1__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MenuOptions_SetFullscreen__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_Settings_Instance_REF__;
    stack1_0__ = on;
    frame__.stack0_0__->Fullscreen = stack1_0__;
    frame__.stack0_0__ = *Celeste_Settings_Instance_REF__;
    Celeste_Settings_ApplyScreen(frame__.stack0_0__);
    frame__.stack0_1__ = *Celeste_MenuOptions_window_REF__;
    if (frame__.stack0_1__ == NULL) goto IL_002a;
    frame__.stack0_1__ = *Celeste_MenuOptions_window_REF__;
    stack1_0__ = on;
    stack2_0__ = 0;
    stack1_1__ = (int32_t)stack1_0__ == (int32_t)stack2_0__;
    frame__.stack0_1__->Visible = (bool)stack1_1__;
IL_002a:
    frame__.stack0_1__ = *Celeste_MenuOptions_viewport_REF__;
    if (frame__.stack0_1__ == NULL) goto IL_003c;
    frame__.stack0_1__ = *Celeste_MenuOptions_viewport_REF__;
    stack1_0__ = on;
    frame__.stack0_1__->Visible = stack1_0__;
IL_003c:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.MenuOptions.SetVSync(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MenuOptions_SetVSync__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Settings* stack0_0__;
    Microsoft_Xna_Framework_GraphicsDeviceManager* stack0_1__;
    Celeste_Settings* stack1_1__;
} Celeste_MenuOptions_SetVSync__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MenuOptions_SetVSync__System_Boolean(bool on)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MenuOptions_SetVSync__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_Settings_Instance_REF__;
    stack1_0__ = on;
    frame__.stack0_0__->VSync = stack1_0__;
    frame__.stack0_1__ = Monocle_Engine_get_Graphics();
    frame__.stack1_1__ = *Celeste_Settings_Instance_REF__;
    stack1_0__ = frame__.stack1_1__->VSync;
    Microsoft_Xna_Framework_GraphicsDeviceManager_set_SynchronizeWithVerticalRetrace__System_Boolean(frame__.stack0_1__, stack1_0__);
    frame__.stack0_1__ = Monocle_Engine_get_Graphics();
    Microsoft_Xna_Framework_GraphicsDeviceManager_ApplyChanges(frame__.stack0_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.MenuOptions.SetWindow(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MenuOptions_SetWindow__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Settings* stack0_0__;
} Celeste_MenuOptions_SetWindow__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MenuOptions_SetWindow__System_Int32(int32_t scale)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MenuOptions_SetWindow__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_Settings_Instance_REF__;
    stack1_0__ = scale;
    frame__.stack0_0__->WindowScale = stack1_0__;
    frame__.stack0_0__ = *Celeste_Settings_Instance_REF__;
    Celeste_Settings_ApplyScreen(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.MenuOptions.SetMusic(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MenuOptions_SetMusic__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Settings* stack0_0__;
} Celeste_MenuOptions_SetMusic__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MenuOptions_SetMusic__System_Int32(int32_t volume)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MenuOptions_SetMusic__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_Settings_Instance_REF__;
    stack1_0__ = volume;
    frame__.stack0_0__->MusicVolume = stack1_0__;
    frame__.stack0_0__ = *Celeste_Settings_Instance_REF__;
    Celeste_Settings_ApplyMusicVolume(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.MenuOptions.SetSfx(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MenuOptions_SetSfx__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Settings* stack0_0__;
} Celeste_MenuOptions_SetSfx__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MenuOptions_SetSfx__System_Int32(int32_t volume)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MenuOptions_SetSfx__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_Settings_Instance_REF__;
    stack1_0__ = volume;
    frame__.stack0_0__->SFXVolume = stack1_0__;
    frame__.stack0_0__ = *Celeste_Settings_Instance_REF__;
    Celeste_Settings_ApplySFXVolume(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.MenuOptions.SetSpeedrunClock(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MenuOptions_SetSpeedrunClock__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Settings* stack0_0__;
} Celeste_MenuOptions_SetSpeedrunClock__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MenuOptions_SetSpeedrunClock__System_Int32(int32_t val)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MenuOptions_SetSpeedrunClock__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_Settings_Instance_REF__;
    stack1_0__ = val;
    frame__.stack0_0__->SpeedrunClock = (Celeste_SpeedrunType)stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.MenuOptions.OpenViewportAdjustment()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MenuOptions_OpenViewportAdjustment_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ViewportAdjustmentUI* viewportAdjustmentUI;
    Monocle_Scene* stack0_0__;
    Celeste_Overworld* stack0_1__;
    Celeste_TextMenu* stack0_2__;
    Celeste_ViewportAdjustmentUI* stack0_3__;
    System_Action* stack1_1__;
    Celeste_MenuOptions___c* stack1_2__;
    Celeste_ViewportAdjustmentUI* stack1_3__;
    System_Action* stack2_0__;
} Celeste_MenuOptions_OpenViewportAdjustment_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MenuOptions_OpenViewportAdjustment(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    intptr_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MenuOptions_OpenViewportAdjustment_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Monocle_Engine_get_Scene();
    frame__.stack0_1__ = il2c_isinst(frame__.stack0_0__, Celeste_Overworld);
    if (frame__.stack0_1__ == NULL) goto IL_001c;
    frame__.stack0_0__ = Monocle_Engine_get_Scene();
    frame__.stack0_1__ = il2c_isinst(frame__.stack0_0__, Celeste_Overworld);
    stack1_0__ = 0;
    frame__.stack0_1__->ShowInputUI = (bool)stack1_0__;
IL_001c:
    frame__.stack0_2__ = *Celeste_MenuOptions_menu_REF__;
    stack1_0__ = 0;
    frame__.stack0_2__->Visible = (bool)stack1_0__;
    frame__.stack0_2__ = *Celeste_MenuOptions_menu_REF__;
    stack1_0__ = 0;
    frame__.stack0_2__->Focused = (bool)stack1_0__;
    frame__.stack0_3__ = il2c_get_uninitialized_object(Celeste_ViewportAdjustmentUI);
    Celeste_ViewportAdjustmentUI__ctor(frame__.stack0_3__);
    frame__.viewportAdjustmentUI = frame__.stack0_3__;
    frame__.stack0_3__ = frame__.viewportAdjustmentUI;
    frame__.stack1_1__ = *Celeste_MenuOptions___c___9__16_0_REF__;
    frame__.stack2_0__ = frame__.stack1_1__;
    if (frame__.stack2_0__ != NULL) goto IL_0058;
    frame__.stack1_2__ = *Celeste_MenuOptions___c___9_REF__;
    stack2_1__ = (intptr_t)Celeste_MenuOptions___c__OpenViewportAdjustment_b__16_0;
    frame__.stack1_1__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack1_2__, stack2_1__);
    frame__.stack2_0__ = frame__.stack1_1__;
    *Celeste_MenuOptions___c___9__16_0_REF__ = frame__.stack2_0__;
IL_0058:
    frame__.stack0_3__->OnClose = frame__.stack1_1__;
    frame__.stack0_0__ = Monocle_Engine_get_Scene();
    frame__.stack1_3__ = frame__.viewportAdjustmentUI;
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_0__, (Monocle_Entity*)frame__.stack1_3__);
    frame__.stack0_0__ = Monocle_Engine_get_Scene();
    frame__.stack1_1__ = *Celeste_MenuOptions___c___9__16_1_REF__;
    frame__.stack2_0__ = frame__.stack1_1__;
    if (frame__.stack2_0__ != NULL) goto IL_008c;
    frame__.stack1_2__ = *Celeste_MenuOptions___c___9_REF__;
    stack2_1__ = (intptr_t)Celeste_MenuOptions___c__OpenViewportAdjustment_b__16_1;
    frame__.stack1_1__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack1_2__, stack2_1__);
    frame__.stack2_0__ = frame__.stack1_1__;
    *Celeste_MenuOptions___c___9__16_1_REF__ = frame__.stack2_0__;
IL_008c:
    Monocle_Scene_add_OnEndOfFrame__System_Action(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.MenuOptions.SelectLanguage()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MenuOptions_SelectLanguage_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_LanguageSelectUI* languageSelectUI;
    Celeste_TextMenu* stack0_0__;
    Celeste_LanguageSelectUI* stack0_1__;
    Monocle_Scene* stack0_2__;
    System_Action* stack1_1__;
    Celeste_MenuOptions___c* stack1_2__;
    Celeste_LanguageSelectUI* stack1_3__;
    System_Action* stack2_0__;
} Celeste_MenuOptions_SelectLanguage_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MenuOptions_SelectLanguage(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    intptr_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MenuOptions_SelectLanguage_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_MenuOptions_menu_REF__;
    stack1_0__ = 0;
    frame__.stack0_0__->Focused = (bool)stack1_0__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_LanguageSelectUI);
    Celeste_LanguageSelectUI__ctor(frame__.stack0_1__);
    frame__.languageSelectUI = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.languageSelectUI;
    frame__.stack1_1__ = *Celeste_MenuOptions___c___9__17_0_REF__;
    frame__.stack2_0__ = frame__.stack1_1__;
    if (frame__.stack2_0__ != NULL) goto IL_0031;
    frame__.stack1_2__ = *Celeste_MenuOptions___c___9_REF__;
    stack2_1__ = (intptr_t)Celeste_MenuOptions___c__SelectLanguage_b__17_0;
    frame__.stack1_1__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack1_2__, stack2_1__);
    frame__.stack2_0__ = frame__.stack1_1__;
    *Celeste_MenuOptions___c___9__17_0_REF__ = frame__.stack2_0__;
IL_0031:
    frame__.stack0_1__->OnClose = frame__.stack1_1__;
    frame__.stack0_2__ = Monocle_Engine_get_Scene();
    frame__.stack1_3__ = frame__.languageSelectUI;
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_2__, (Monocle_Entity*)frame__.stack1_3__);
    frame__.stack0_2__ = Monocle_Engine_get_Scene();
    frame__.stack1_1__ = *Celeste_MenuOptions___c___9__17_1_REF__;
    frame__.stack2_0__ = frame__.stack1_1__;
    if (frame__.stack2_0__ != NULL) goto IL_0065;
    frame__.stack1_2__ = *Celeste_MenuOptions___c___9_REF__;
    stack2_1__ = (intptr_t)Celeste_MenuOptions___c__SelectLanguage_b__17_1;
    frame__.stack1_1__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack1_2__, stack2_1__);
    frame__.stack2_0__ = frame__.stack1_1__;
    *Celeste_MenuOptions___c___9__17_1_REF__ = frame__.stack2_0__;
IL_0065:
    Monocle_Scene_add_OnEndOfFrame__System_Action(frame__.stack0_2__, frame__.stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.MenuOptions.OpenKeyboardConfig()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MenuOptions_OpenKeyboardConfig_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_KeyboardConfigUI* keyboardConfigUI;
    Celeste_TextMenu* stack0_0__;
    Celeste_KeyboardConfigUI* stack0_1__;
    Monocle_Scene* stack0_2__;
    System_Action* stack1_1__;
    Celeste_MenuOptions___c* stack1_2__;
    Celeste_KeyboardConfigUI* stack1_3__;
    System_Action* stack2_0__;
} Celeste_MenuOptions_OpenKeyboardConfig_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MenuOptions_OpenKeyboardConfig(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    intptr_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MenuOptions_OpenKeyboardConfig_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_MenuOptions_menu_REF__;
    stack1_0__ = 0;
    frame__.stack0_0__->Focused = (bool)stack1_0__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_KeyboardConfigUI);
    Celeste_KeyboardConfigUI__ctor(frame__.stack0_1__);
    frame__.keyboardConfigUI = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.keyboardConfigUI;
    frame__.stack1_1__ = *Celeste_MenuOptions___c___9__18_0_REF__;
    frame__.stack2_0__ = frame__.stack1_1__;
    if (frame__.stack2_0__ != NULL) goto IL_0031;
    frame__.stack1_2__ = *Celeste_MenuOptions___c___9_REF__;
    stack2_1__ = (intptr_t)Celeste_MenuOptions___c__OpenKeyboardConfig_b__18_0;
    frame__.stack1_1__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack1_2__, stack2_1__);
    frame__.stack2_0__ = frame__.stack1_1__;
    *Celeste_MenuOptions___c___9__18_0_REF__ = frame__.stack2_0__;
IL_0031:
    frame__.stack0_1__->OnClose = frame__.stack1_1__;
    frame__.stack0_2__ = Monocle_Engine_get_Scene();
    frame__.stack1_3__ = frame__.keyboardConfigUI;
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_2__, (Monocle_Entity*)frame__.stack1_3__);
    frame__.stack0_2__ = Monocle_Engine_get_Scene();
    frame__.stack1_1__ = *Celeste_MenuOptions___c___9__18_1_REF__;
    frame__.stack2_0__ = frame__.stack1_1__;
    if (frame__.stack2_0__ != NULL) goto IL_0065;
    frame__.stack1_2__ = *Celeste_MenuOptions___c___9_REF__;
    stack2_1__ = (intptr_t)Celeste_MenuOptions___c__OpenKeyboardConfig_b__18_1;
    frame__.stack1_1__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack1_2__, stack2_1__);
    frame__.stack2_0__ = frame__.stack1_1__;
    *Celeste_MenuOptions___c___9__18_1_REF__ = frame__.stack2_0__;
IL_0065:
    Monocle_Scene_add_OnEndOfFrame__System_Action(frame__.stack0_2__, frame__.stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.MenuOptions.OpenButtonConfig()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MenuOptions_OpenButtonConfig_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ButtonConfigUI* buttonConfigUI;
    Celeste_TextMenu* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Overworld* stack0_2__;
    Celeste_ButtonConfigUI* stack0_3__;
    System_Action* stack1_1__;
    Celeste_MenuOptions___c* stack1_2__;
    Celeste_ButtonConfigUI* stack1_3__;
    System_Action* stack2_0__;
} Celeste_MenuOptions_OpenButtonConfig_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MenuOptions_OpenButtonConfig(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    intptr_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MenuOptions_OpenButtonConfig_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_MenuOptions_menu_REF__;
    stack1_0__ = 0;
    frame__.stack0_0__->Focused = (bool)stack1_0__;
    frame__.stack0_1__ = Monocle_Engine_get_Scene();
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Overworld);
    if (frame__.stack0_2__ == NULL) goto IL_0027;
    frame__.stack0_1__ = Monocle_Engine_get_Scene();
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Overworld);
    stack1_0__ = 0;
    frame__.stack0_2__->ShowConfirmUI = (bool)stack1_0__;
IL_0027:
    frame__.stack0_3__ = il2c_get_uninitialized_object(Celeste_ButtonConfigUI);
    Celeste_ButtonConfigUI__ctor(frame__.stack0_3__);
    frame__.buttonConfigUI = frame__.stack0_3__;
    frame__.stack0_3__ = frame__.buttonConfigUI;
    frame__.stack1_1__ = *Celeste_MenuOptions___c___9__19_0_REF__;
    frame__.stack2_0__ = frame__.stack1_1__;
    if (frame__.stack2_0__ != NULL) goto IL_004d;
    frame__.stack1_2__ = *Celeste_MenuOptions___c___9_REF__;
    stack2_1__ = (intptr_t)Celeste_MenuOptions___c__OpenButtonConfig_b__19_0;
    frame__.stack1_1__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack1_2__, stack2_1__);
    frame__.stack2_0__ = frame__.stack1_1__;
    *Celeste_MenuOptions___c___9__19_0_REF__ = frame__.stack2_0__;
IL_004d:
    frame__.stack0_3__->OnClose = frame__.stack1_1__;
    frame__.stack0_1__ = Monocle_Engine_get_Scene();
    frame__.stack1_3__ = frame__.buttonConfigUI;
    Monocle_Scene_Add__Monocle_Entity(frame__.stack0_1__, (Monocle_Entity*)frame__.stack1_3__);
    frame__.stack0_1__ = Monocle_Engine_get_Scene();
    frame__.stack1_1__ = *Celeste_MenuOptions___c___9__19_1_REF__;
    frame__.stack2_0__ = frame__.stack1_1__;
    if (frame__.stack2_0__ != NULL) goto IL_0081;
    frame__.stack1_2__ = *Celeste_MenuOptions___c___9_REF__;
    stack2_1__ = (intptr_t)Celeste_MenuOptions___c__OpenButtonConfig_b__19_1;
    frame__.stack1_1__ = il2c_new_delegate(System_Action, (System_Object*)frame__.stack1_2__, stack2_1__);
    frame__.stack2_0__ = frame__.stack1_1__;
    *Celeste_MenuOptions___c___9__19_1_REF__ = frame__.stack2_0__;
IL_0081:
    Monocle_Scene_add_OnEndOfFrame__System_Action(frame__.stack0_1__, frame__.stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.MenuOptions.EnterSound()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MenuOptions_EnterSound_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    FMOD_Studio_EventInstance* stack0_1__;
} Celeste_MenuOptions_EnterSound_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MenuOptions_EnterSound(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_0__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MenuOptions_EnterSound_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = *Celeste_MenuOptions_inGame_REF__;
    if (stack0_0__ == false) goto IL_001e;
    frame__.stack0_1__ = *Celeste_MenuOptions_snapshot_REF__;
    stack1_0__ = NULL;
    stack0_0__ = FMOD_Studio_HandleBase_op_Inequality__FMOD_Studio_HandleBase_FMOD_Studio_HandleBase((FMOD_Studio_HandleBase*)frame__.stack0_1__, (FMOD_Studio_HandleBase*)stack1_0__);
    if (stack0_0__ == false) goto IL_001e;
    frame__.stack0_1__ = *Celeste_MenuOptions_snapshot_REF__;
    Celeste_Audio_EndSnapshot__FMOD_Studio_EventInstance(frame__.stack0_1__);
IL_001e:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.MenuOptions.LeaveSound()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MenuOptions_LeaveSound_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    FMOD_Studio_EventInstance* stack0_1__;
} Celeste_MenuOptions_LeaveSound_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MenuOptions_LeaveSound(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_0__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MenuOptions_LeaveSound_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = *Celeste_MenuOptions_inGame_REF__;
    if (stack0_0__ == false) goto IL_001e;
    frame__.stack0_1__ = *Celeste_MenuOptions_snapshot_REF__;
    stack1_0__ = NULL;
    stack0_0__ = FMOD_Studio_HandleBase_op_Inequality__FMOD_Studio_HandleBase_FMOD_Studio_HandleBase((FMOD_Studio_HandleBase*)frame__.stack0_1__, (FMOD_Studio_HandleBase*)stack1_0__);
    if (stack0_0__ == false) goto IL_001e;
    frame__.stack0_1__ = *Celeste_MenuOptions_snapshot_REF__;
    Celeste_Audio_ResumeSnapshot__FMOD_Studio_EventInstance(frame__.stack0_1__);
IL_001e:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.MenuOptions.UpdateCrouchDashModeVisibility()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MenuOptions_UpdateCrouchDashModeVisibility_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TextMenu_Item* stack0_0__;
    Monocle_VirtualButton* stack1_0__;
    Monocle_Binding* stack1_1__;
} Celeste_MenuOptions_UpdateCrouchDashModeVisibility_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MenuOptions_UpdateCrouchDashModeVisibility(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MenuOptions_UpdateCrouchDashModeVisibility_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_MenuOptions_crouchDashMode_REF__;
    if (frame__.stack0_0__ == NULL) goto IL_0020;
    frame__.stack0_0__ = *Celeste_MenuOptions_crouchDashMode_REF__;
    frame__.stack1_0__ = *Celeste_Input_CrouchDash_REF__;
    frame__.stack1_1__ = frame__.stack1_0__->Binding;
    stack1_2__ = Monocle_Binding_get_HasInput(frame__.stack1_1__);
    frame__.stack0_0__->Visible = stack1_2__;
IL_0020:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_MenuOptions, "Celeste.MenuOptions", IL2C_TYPE_REFERENCE, sizeof(Celeste_MenuOptions), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.MenuOptions

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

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

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_MenuOptions___O_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_MenuOptions___O_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Action* _0___SelectLanguage;
    System_Action* _1___OpenKeyboardConfig;
    System_Action* _2___OpenButtonConfig;
    System_Action_Boolean_* _3___SetFullscreen;
    System_Action_Int32_* _4___SetWindow;
    System_Action_Boolean_* _5___SetVSync;
    System_Action* _6___OpenViewportAdjustment;
    System_Action_Int32_* _7___SetMusic;
    System_Action* _8___EnterSound;
    System_Action* _9___LeaveSound;
    System_Action_Int32_* _10___SetSfx;
    System_Action_Int32_* _11___SetSpeedrunClock;
} Celeste_MenuOptions___O_STATIC_FIELDS__ = { NULL, 12, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_MenuOptions___O__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_MenuOptions___O_TYPE_INITIALIZER_INFORMATION__, &Celeste_MenuOptions___O_STATIC_FIELDS__, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

System_Action** Celeste_MenuOptions___O__0___SelectLanguage_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_MenuOptions___O_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_MenuOptions___O__TryIntialize__();
    }
    return &Celeste_MenuOptions___O_STATIC_FIELDS__._0___SelectLanguage;
}

System_Action** Celeste_MenuOptions___O__1___OpenKeyboardConfig_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_MenuOptions___O_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_MenuOptions___O__TryIntialize__();
    }
    return &Celeste_MenuOptions___O_STATIC_FIELDS__._1___OpenKeyboardConfig;
}

System_Action** Celeste_MenuOptions___O__2___OpenButtonConfig_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_MenuOptions___O_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_MenuOptions___O__TryIntialize__();
    }
    return &Celeste_MenuOptions___O_STATIC_FIELDS__._2___OpenButtonConfig;
}

System_Action_Boolean_** Celeste_MenuOptions___O__3___SetFullscreen_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_MenuOptions___O_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_MenuOptions___O__TryIntialize__();
    }
    return &Celeste_MenuOptions___O_STATIC_FIELDS__._3___SetFullscreen;
}

System_Action_Int32_** Celeste_MenuOptions___O__4___SetWindow_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_MenuOptions___O_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_MenuOptions___O__TryIntialize__();
    }
    return &Celeste_MenuOptions___O_STATIC_FIELDS__._4___SetWindow;
}

System_Action_Boolean_** Celeste_MenuOptions___O__5___SetVSync_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_MenuOptions___O_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_MenuOptions___O__TryIntialize__();
    }
    return &Celeste_MenuOptions___O_STATIC_FIELDS__._5___SetVSync;
}

System_Action** Celeste_MenuOptions___O__6___OpenViewportAdjustment_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_MenuOptions___O_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_MenuOptions___O__TryIntialize__();
    }
    return &Celeste_MenuOptions___O_STATIC_FIELDS__._6___OpenViewportAdjustment;
}

System_Action_Int32_** Celeste_MenuOptions___O__7___SetMusic_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_MenuOptions___O_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_MenuOptions___O__TryIntialize__();
    }
    return &Celeste_MenuOptions___O_STATIC_FIELDS__._7___SetMusic;
}

System_Action** Celeste_MenuOptions___O__8___EnterSound_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_MenuOptions___O_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_MenuOptions___O__TryIntialize__();
    }
    return &Celeste_MenuOptions___O_STATIC_FIELDS__._8___EnterSound;
}

System_Action** Celeste_MenuOptions___O__9___LeaveSound_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_MenuOptions___O_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_MenuOptions___O__TryIntialize__();
    }
    return &Celeste_MenuOptions___O_STATIC_FIELDS__._9___LeaveSound;
}

System_Action_Int32_** Celeste_MenuOptions___O__10___SetSfx_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_MenuOptions___O_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_MenuOptions___O__TryIntialize__();
    }
    return &Celeste_MenuOptions___O_STATIC_FIELDS__._10___SetSfx;
}

System_Action_Int32_** Celeste_MenuOptions___O__11___SetSpeedrunClock_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_MenuOptions___O_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_MenuOptions___O__TryIntialize__();
    }
    return &Celeste_MenuOptions___O_STATIC_FIELDS__._11___SetSpeedrunClock;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.MenuOptions.<>O

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_MenuOptions___O, "Celeste.MenuOptions+<>O", IL2C_TYPE_REFERENCE, sizeof(Celeste_MenuOptions___O), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.MenuOptions

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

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

static void Celeste_MenuOptions___c__cctor(void);
extern /* public sealed */ void Celeste_MenuOptions___c__ctor(Celeste_MenuOptions___c* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_MenuOptions___c_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_MenuOptions___c_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MenuOptions___c* __9;
    System_Action* __9__6_0;
    System_Func_Int32_String_* __9__6_1;
    System_Action_Boolean_* __9__6_2;
    System_Func_Int32_String_* __9__6_3;
    System_Action_Int32_* __9__6_4;
    System_Func_Int32_String_* __9__6_5;
    System_Func_Int32_String_* __9__6_6;
    System_Func_Int32_String_* __9__6_7;
    System_Func_Int32_String_* __9__7_0;
    System_Action_Int32_* __9__7_1;
    System_Func_Int32_String_* __9__8_0;
    System_Action_Int32_* __9__8_1;
    System_Func_Int32_String_* __9__9_0;
    System_Action_Int32_* __9__9_1;
    System_Action* __9__16_0;
    System_Action* __9__16_1;
    System_Action* __9__17_0;
    System_Action* __9__17_1;
    System_Action* __9__18_0;
    System_Action* __9__18_1;
    System_Action* __9__19_0;
    System_Action* __9__19_1;
} Celeste_MenuOptions___c_STATIC_FIELDS__ = { NULL, 23, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_MenuOptions___c__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_MenuOptions___c_TYPE_INITIALIZER_INFORMATION__, &Celeste_MenuOptions___c_STATIC_FIELDS__, Celeste_MenuOptions___c__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Celeste_MenuOptions___c** Celeste_MenuOptions___c___9_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_MenuOptions___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_MenuOptions___c__TryIntialize__();
    }
    return &Celeste_MenuOptions___c_STATIC_FIELDS__.__9;
}

System_Action** Celeste_MenuOptions___c___9__6_0_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_MenuOptions___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_MenuOptions___c__TryIntialize__();
    }
    return &Celeste_MenuOptions___c_STATIC_FIELDS__.__9__6_0;
}

System_Func_Int32_String_** Celeste_MenuOptions___c___9__6_1_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_MenuOptions___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_MenuOptions___c__TryIntialize__();
    }
    return &Celeste_MenuOptions___c_STATIC_FIELDS__.__9__6_1;
}

System_Action_Boolean_** Celeste_MenuOptions___c___9__6_2_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_MenuOptions___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_MenuOptions___c__TryIntialize__();
    }
    return &Celeste_MenuOptions___c_STATIC_FIELDS__.__9__6_2;
}

System_Func_Int32_String_** Celeste_MenuOptions___c___9__6_3_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_MenuOptions___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_MenuOptions___c__TryIntialize__();
    }
    return &Celeste_MenuOptions___c_STATIC_FIELDS__.__9__6_3;
}

System_Action_Int32_** Celeste_MenuOptions___c___9__6_4_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_MenuOptions___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_MenuOptions___c__TryIntialize__();
    }
    return &Celeste_MenuOptions___c_STATIC_FIELDS__.__9__6_4;
}

System_Func_Int32_String_** Celeste_MenuOptions___c___9__6_5_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_MenuOptions___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_MenuOptions___c__TryIntialize__();
    }
    return &Celeste_MenuOptions___c_STATIC_FIELDS__.__9__6_5;
}

System_Func_Int32_String_** Celeste_MenuOptions___c___9__6_6_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_MenuOptions___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_MenuOptions___c__TryIntialize__();
    }
    return &Celeste_MenuOptions___c_STATIC_FIELDS__.__9__6_6;
}

System_Func_Int32_String_** Celeste_MenuOptions___c___9__6_7_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_MenuOptions___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_MenuOptions___c__TryIntialize__();
    }
    return &Celeste_MenuOptions___c_STATIC_FIELDS__.__9__6_7;
}

System_Func_Int32_String_** Celeste_MenuOptions___c___9__7_0_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_MenuOptions___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_MenuOptions___c__TryIntialize__();
    }
    return &Celeste_MenuOptions___c_STATIC_FIELDS__.__9__7_0;
}

System_Action_Int32_** Celeste_MenuOptions___c___9__7_1_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_MenuOptions___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_MenuOptions___c__TryIntialize__();
    }
    return &Celeste_MenuOptions___c_STATIC_FIELDS__.__9__7_1;
}

System_Func_Int32_String_** Celeste_MenuOptions___c___9__8_0_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_MenuOptions___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_MenuOptions___c__TryIntialize__();
    }
    return &Celeste_MenuOptions___c_STATIC_FIELDS__.__9__8_0;
}

System_Action_Int32_** Celeste_MenuOptions___c___9__8_1_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_MenuOptions___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_MenuOptions___c__TryIntialize__();
    }
    return &Celeste_MenuOptions___c_STATIC_FIELDS__.__9__8_1;
}

System_Func_Int32_String_** Celeste_MenuOptions___c___9__9_0_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_MenuOptions___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_MenuOptions___c__TryIntialize__();
    }
    return &Celeste_MenuOptions___c_STATIC_FIELDS__.__9__9_0;
}

System_Action_Int32_** Celeste_MenuOptions___c___9__9_1_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_MenuOptions___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_MenuOptions___c__TryIntialize__();
    }
    return &Celeste_MenuOptions___c_STATIC_FIELDS__.__9__9_1;
}

System_Action** Celeste_MenuOptions___c___9__16_0_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_MenuOptions___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_MenuOptions___c__TryIntialize__();
    }
    return &Celeste_MenuOptions___c_STATIC_FIELDS__.__9__16_0;
}

System_Action** Celeste_MenuOptions___c___9__16_1_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_MenuOptions___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_MenuOptions___c__TryIntialize__();
    }
    return &Celeste_MenuOptions___c_STATIC_FIELDS__.__9__16_1;
}

System_Action** Celeste_MenuOptions___c___9__17_0_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_MenuOptions___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_MenuOptions___c__TryIntialize__();
    }
    return &Celeste_MenuOptions___c_STATIC_FIELDS__.__9__17_0;
}

System_Action** Celeste_MenuOptions___c___9__17_1_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_MenuOptions___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_MenuOptions___c__TryIntialize__();
    }
    return &Celeste_MenuOptions___c_STATIC_FIELDS__.__9__17_1;
}

System_Action** Celeste_MenuOptions___c___9__18_0_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_MenuOptions___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_MenuOptions___c__TryIntialize__();
    }
    return &Celeste_MenuOptions___c_STATIC_FIELDS__.__9__18_0;
}

System_Action** Celeste_MenuOptions___c___9__18_1_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_MenuOptions___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_MenuOptions___c__TryIntialize__();
    }
    return &Celeste_MenuOptions___c_STATIC_FIELDS__.__9__18_1;
}

System_Action** Celeste_MenuOptions___c___9__19_0_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_MenuOptions___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_MenuOptions___c__TryIntialize__();
    }
    return &Celeste_MenuOptions___c_STATIC_FIELDS__.__9__19_0;
}

System_Action** Celeste_MenuOptions___c___9__19_1_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_MenuOptions___c_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_MenuOptions___c__TryIntialize__();
    }
    return &Celeste_MenuOptions___c_STATIC_FIELDS__.__9__19_1;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.MenuOptions.<>c

///////////////////////////////////////
// [3] Celeste.MenuOptions.<>c..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MenuOptions___c__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MenuOptions___c* stack0_0__;
} Celeste_MenuOptions___c__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MenuOptions___c__cctor(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MenuOptions___c__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(Celeste_MenuOptions___c);
    Celeste_MenuOptions___c__ctor(frame__.stack0_0__);
    Celeste_MenuOptions___c_STATIC_FIELDS__.__9 = frame__.stack0_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.MenuOptions.<>c..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MenuOptions___c__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MenuOptions___c* stack0_0__;
} Celeste_MenuOptions___c__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MenuOptions___c__ctor(Celeste_MenuOptions___c* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MenuOptions___c__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.MenuOptions.<>c.<Create>b__6_0()

//-------------------
// [3-2] Function body:

void Celeste_MenuOptions___c__Create_b__6_0(Celeste_MenuOptions___c* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = NULL;
    *Celeste_MenuOptions_crouchDashMode_REF__ = (Celeste_TextMenu_Item*)stack0_0__;
    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.MenuOptions.<>c.<Create>b__6_1(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MenuOptions___c__Create_b__6_1__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_1__;
    System_String* stack1_0__;
} Celeste_MenuOptions___c__Create_b__6_1__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Celeste_MenuOptions___c__Create_b__6_1__System_Int32(Celeste_MenuOptions___c* this__, int32_t i)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t* stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MenuOptions___c__Create_b__6_1__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = &i;
    frame__.stack0_1__ = System_Int32_ToString(stack0_0__);
    frame__.stack1_0__ = Scan_string33__;
    frame__.stack0_1__ = System_String_Concat__System_String_System_String(frame__.stack0_1__, frame__.stack1_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.MenuOptions.<>c.<Create>b__6_2(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MenuOptions___c__Create_b__6_2__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Settings* stack0_0__;
} Celeste_MenuOptions___c__Create_b__6_2__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MenuOptions___c__Create_b__6_2__System_Boolean(Celeste_MenuOptions___c* this__, bool b)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MenuOptions___c__Create_b__6_2__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_Settings_Instance_REF__;
    stack1_0__ = b;
    frame__.stack0_0__->DisableFlashes = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.MenuOptions.<>c.<Create>b__6_3(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MenuOptions___c__Create_b__6_3__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* local0__;
    System_String* stack0_1__;
} Celeste_MenuOptions___c__Create_b__6_3__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Celeste_MenuOptions___c__Create_b__6_3__System_Int32(Celeste_MenuOptions___c* this__, int32_t i)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack1_0__;
    untyped_ptr stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MenuOptions___c__Create_b__6_3__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = i;
    stack1_0__ = 1;
    if (stack0_0__ == stack1_0__) goto IL_0016;
    stack0_0__ = i;
    stack1_0__ = 2;
    if (stack0_0__ != stack1_0__) goto IL_0024;
    frame__.stack0_1__ = Scan_string3557__;
    stack1_1__ = NULL;
    frame__.stack0_1__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack0_1__, (Celeste_Language*)stack1_1__);
    frame__.local0__ = frame__.stack0_1__;
    goto IL_0030;
IL_0016:
    frame__.stack0_1__ = Scan_string3558__;
    stack1_1__ = NULL;
    frame__.stack0_1__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack0_1__, (Celeste_Language*)stack1_1__);
    frame__.local0__ = frame__.stack0_1__;
    goto IL_0030;
IL_0024:
    frame__.stack0_1__ = Scan_string3559__;
    stack1_1__ = NULL;
    frame__.stack0_1__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack0_1__, (Celeste_Language*)stack1_1__);
    frame__.local0__ = frame__.stack0_1__;
IL_0030:
    frame__.stack0_1__ = frame__.local0__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.MenuOptions.<>c.<Create>b__6_4(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MenuOptions___c__Create_b__6_4__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Settings* stack0_0__;
} Celeste_MenuOptions___c__Create_b__6_4__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MenuOptions___c__Create_b__6_4__System_Int32(Celeste_MenuOptions___c* this__, int32_t i)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MenuOptions___c__Create_b__6_4__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_Settings_Instance_REF__;
    stack1_0__ = i;
    frame__.stack0_0__->ScreenShake = (Celeste_ScreenshakeAmount)stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.MenuOptions.<>c.<Create>b__6_5(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MenuOptions___c__Create_b__6_5__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_1__;
} Celeste_MenuOptions___c__Create_b__6_5__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Celeste_MenuOptions___c__Create_b__6_5__System_Int32(Celeste_MenuOptions___c* this__, int32_t i)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t* stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MenuOptions___c__Create_b__6_5__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = &i;
    frame__.stack0_1__ = System_Int32_ToString(stack0_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.MenuOptions.<>c.<Create>b__6_6(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MenuOptions___c__Create_b__6_6__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_1__;
} Celeste_MenuOptions___c__Create_b__6_6__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Celeste_MenuOptions___c__Create_b__6_6__System_Int32(Celeste_MenuOptions___c* this__, int32_t i)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t* stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MenuOptions___c__Create_b__6_6__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = &i;
    frame__.stack0_1__ = System_Int32_ToString(stack0_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.MenuOptions.<>c.<Create>b__6_7(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MenuOptions___c__Create_b__6_7__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* local0__;
    System_String* stack0_1__;
} Celeste_MenuOptions___c__Create_b__6_7__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Celeste_MenuOptions___c__Create_b__6_7__System_Int32(Celeste_MenuOptions___c* this__, int32_t i)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack1_0__;
    untyped_ptr stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MenuOptions___c__Create_b__6_7__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = i;
    if (stack0_0__ == 0) goto IL_0009;
    stack0_0__ = i;
    stack1_0__ = 1;
    if (stack0_0__ == stack1_0__) goto IL_0017;
    goto IL_0025;
IL_0009:
    frame__.stack0_1__ = Scan_string3560__;
    stack1_1__ = NULL;
    frame__.stack0_1__ = Celeste_Dialog_Get__System_String_Celeste_Language(frame__.stack0_1__, (Celeste_Language*)stack1_1__);
    frame__.local0__ = frame__.stack0_1__;
    goto IL_0031;
IL_0017:
    frame__.stack0_1__ = Scan_string791__;
    stack1_1__ = NULL;
    frame__.stack0_1__ = Celeste_Dialog_Get__System_String_Celeste_Language(frame__.stack0_1__, (Celeste_Language*)stack1_1__);
    frame__.local0__ = frame__.stack0_1__;
    goto IL_0031;
IL_0025:
    frame__.stack0_1__ = Scan_string3561__;
    stack1_1__ = NULL;
    frame__.stack0_1__ = Celeste_Dialog_Get__System_String_Celeste_Language(frame__.stack0_1__, (Celeste_Language*)stack1_1__);
    frame__.local0__ = frame__.stack0_1__;
IL_0031:
    frame__.stack0_1__ = frame__.local0__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.MenuOptions.<>c.<CreateRumble>b__7_0(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MenuOptions___c__CreateRumble_b__7_0__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* local0__;
    System_String* stack0_1__;
} Celeste_MenuOptions___c__CreateRumble_b__7_0__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Celeste_MenuOptions___c__CreateRumble_b__7_0__System_Int32(Celeste_MenuOptions___c* this__, int32_t i)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack1_0__;
    untyped_ptr stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MenuOptions___c__CreateRumble_b__7_0__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = i;
    stack1_0__ = 1;
    if (stack0_0__ == stack1_0__) goto IL_0016;
    stack0_0__ = i;
    stack1_0__ = 2;
    if (stack0_0__ != stack1_0__) goto IL_0024;
    frame__.stack0_1__ = Scan_string3557__;
    stack1_1__ = NULL;
    frame__.stack0_1__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack0_1__, (Celeste_Language*)stack1_1__);
    frame__.local0__ = frame__.stack0_1__;
    goto IL_0030;
IL_0016:
    frame__.stack0_1__ = Scan_string3558__;
    stack1_1__ = NULL;
    frame__.stack0_1__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack0_1__, (Celeste_Language*)stack1_1__);
    frame__.local0__ = frame__.stack0_1__;
    goto IL_0030;
IL_0024:
    frame__.stack0_1__ = Scan_string3559__;
    stack1_1__ = NULL;
    frame__.stack0_1__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack0_1__, (Celeste_Language*)stack1_1__);
    frame__.local0__ = frame__.stack0_1__;
IL_0030:
    frame__.stack0_1__ = frame__.local0__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.MenuOptions.<>c.<CreateRumble>b__7_1(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MenuOptions___c__CreateRumble_b__7_1__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Settings* stack0_0__;
} Celeste_MenuOptions___c__CreateRumble_b__7_1__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MenuOptions___c__CreateRumble_b__7_1__System_Int32(Celeste_MenuOptions___c* this__, int32_t i)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MenuOptions___c__CreateRumble_b__7_1__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_Settings_Instance_REF__;
    stack1_0__ = i;
    frame__.stack0_0__->Rumble = (Celeste_RumbleAmount)stack1_0__;
    stack0_1__ = 1;
    stack1_0__ = 1;
    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength((Celeste_RumbleStrength)stack0_1__, (Celeste_RumbleLength)stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.MenuOptions.<>c.<CreateGrabMode>b__8_0(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MenuOptions___c__CreateGrabMode_b__8_0__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* local0__;
    System_String* stack0_1__;
} Celeste_MenuOptions___c__CreateGrabMode_b__8_0__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Celeste_MenuOptions___c__CreateGrabMode_b__8_0__System_Int32(Celeste_MenuOptions___c* this__, int32_t i)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack1_0__;
    untyped_ptr stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MenuOptions___c__CreateGrabMode_b__8_0__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = i;
    if (stack0_0__ == 0) goto IL_0009;
    stack0_0__ = i;
    stack1_0__ = 1;
    if (stack0_0__ == stack1_0__) goto IL_0017;
    goto IL_0025;
IL_0009:
    frame__.stack0_1__ = Scan_string3562__;
    stack1_1__ = NULL;
    frame__.stack0_1__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack0_1__, (Celeste_Language*)stack1_1__);
    frame__.local0__ = frame__.stack0_1__;
    goto IL_0031;
IL_0017:
    frame__.stack0_1__ = Scan_string3563__;
    stack1_1__ = NULL;
    frame__.stack0_1__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack0_1__, (Celeste_Language*)stack1_1__);
    frame__.local0__ = frame__.stack0_1__;
    goto IL_0031;
IL_0025:
    frame__.stack0_1__ = Scan_string3564__;
    stack1_1__ = NULL;
    frame__.stack0_1__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack0_1__, (Celeste_Language*)stack1_1__);
    frame__.local0__ = frame__.stack0_1__;
IL_0031:
    frame__.stack0_1__ = frame__.local0__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.MenuOptions.<>c.<CreateGrabMode>b__8_1(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MenuOptions___c__CreateGrabMode_b__8_1__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Settings* stack0_0__;
} Celeste_MenuOptions___c__CreateGrabMode_b__8_1__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MenuOptions___c__CreateGrabMode_b__8_1__System_Int32(Celeste_MenuOptions___c* this__, int32_t i)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MenuOptions___c__CreateGrabMode_b__8_1__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_Settings_Instance_REF__;
    stack1_0__ = i;
    frame__.stack0_0__->GrabMode = (Celeste_GrabModes)stack1_0__;
    Celeste_Input_ResetGrab();
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.MenuOptions.<>c.<CreateCrouchDashMode>b__9_0(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MenuOptions___c__CreateCrouchDashMode_b__9_0__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_1__;
} Celeste_MenuOptions___c__CreateCrouchDashMode_b__9_0__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Celeste_MenuOptions___c__CreateCrouchDashMode_b__9_0__System_Int32(Celeste_MenuOptions___c* this__, int32_t i)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MenuOptions___c__CreateCrouchDashMode_b__9_0__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = i;
    if (stack0_0__ == 0) goto IL_000f;
    frame__.stack0_1__ = Scan_string3562__;
    stack1_0__ = NULL;
    frame__.stack0_1__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack0_1__, (Celeste_Language*)stack1_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
IL_000f:
    frame__.stack0_1__ = Scan_string3565__;
    stack1_0__ = NULL;
    frame__.stack0_1__ = Celeste_Dialog_Clean__System_String_Celeste_Language(frame__.stack0_1__, (Celeste_Language*)stack1_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.MenuOptions.<>c.<CreateCrouchDashMode>b__9_1(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MenuOptions___c__CreateCrouchDashMode_b__9_1__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Settings* stack0_0__;
} Celeste_MenuOptions___c__CreateCrouchDashMode_b__9_1__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MenuOptions___c__CreateCrouchDashMode_b__9_1__System_Int32(Celeste_MenuOptions___c* this__, int32_t i)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MenuOptions___c__CreateCrouchDashMode_b__9_1__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_Settings_Instance_REF__;
    stack1_0__ = i;
    frame__.stack0_0__->CrouchDashMode = (Celeste_CrouchDashModes)stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.MenuOptions.<>c.<OpenViewportAdjustment>b__16_0()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MenuOptions___c__OpenViewportAdjustment_b__16_0_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TextMenu* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Overworld* stack0_2__;
} Celeste_MenuOptions___c__OpenViewportAdjustment_b__16_0_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MenuOptions___c__OpenViewportAdjustment_b__16_0(Celeste_MenuOptions___c* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MenuOptions___c__OpenViewportAdjustment_b__16_0_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_MenuOptions_menu_REF__;
    stack1_0__ = 1;
    frame__.stack0_0__->Visible = (bool)stack1_0__;
    frame__.stack0_0__ = *Celeste_MenuOptions_menu_REF__;
    stack1_0__ = 1;
    frame__.stack0_0__->Focused = (bool)stack1_0__;
    frame__.stack0_1__ = Monocle_Engine_get_Scene();
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Overworld);
    if (frame__.stack0_2__ == NULL) goto IL_0032;
    frame__.stack0_1__ = Monocle_Engine_get_Scene();
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Overworld);
    stack1_0__ = 1;
    frame__.stack0_2__->ShowInputUI = (bool)stack1_0__;
IL_0032:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.MenuOptions.<>c.<OpenViewportAdjustment>b__16_1()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MenuOptions___c__OpenViewportAdjustment_b__16_1_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Scene* stack0_0__;
    Monocle_EntityList* stack0_1__;
} Celeste_MenuOptions___c__OpenViewportAdjustment_b__16_1_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MenuOptions___c__OpenViewportAdjustment_b__16_1(Celeste_MenuOptions___c* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MenuOptions___c__OpenViewportAdjustment_b__16_1_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Monocle_Engine_get_Scene();
    frame__.stack0_1__ = Monocle_Scene_get_Entities(frame__.stack0_0__);
    Monocle_EntityList_UpdateLists(frame__.stack0_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.MenuOptions.<>c.<SelectLanguage>b__17_0()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MenuOptions___c__SelectLanguage_b__17_0_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TextMenu* stack0_0__;
} Celeste_MenuOptions___c__SelectLanguage_b__17_0_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MenuOptions___c__SelectLanguage_b__17_0(Celeste_MenuOptions___c* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MenuOptions___c__SelectLanguage_b__17_0_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_MenuOptions_menu_REF__;
    stack1_0__ = 1;
    frame__.stack0_0__->Focused = (bool)stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.MenuOptions.<>c.<SelectLanguage>b__17_1()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MenuOptions___c__SelectLanguage_b__17_1_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Scene* stack0_0__;
    Monocle_EntityList* stack0_1__;
} Celeste_MenuOptions___c__SelectLanguage_b__17_1_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MenuOptions___c__SelectLanguage_b__17_1(Celeste_MenuOptions___c* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MenuOptions___c__SelectLanguage_b__17_1_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Monocle_Engine_get_Scene();
    frame__.stack0_1__ = Monocle_Scene_get_Entities(frame__.stack0_0__);
    Monocle_EntityList_UpdateLists(frame__.stack0_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.MenuOptions.<>c.<OpenKeyboardConfig>b__18_0()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MenuOptions___c__OpenKeyboardConfig_b__18_0_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TextMenu* stack0_0__;
} Celeste_MenuOptions___c__OpenKeyboardConfig_b__18_0_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MenuOptions___c__OpenKeyboardConfig_b__18_0(Celeste_MenuOptions___c* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MenuOptions___c__OpenKeyboardConfig_b__18_0_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_MenuOptions_menu_REF__;
    stack1_0__ = 1;
    frame__.stack0_0__->Focused = (bool)stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.MenuOptions.<>c.<OpenKeyboardConfig>b__18_1()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MenuOptions___c__OpenKeyboardConfig_b__18_1_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Scene* stack0_0__;
    Monocle_EntityList* stack0_1__;
} Celeste_MenuOptions___c__OpenKeyboardConfig_b__18_1_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MenuOptions___c__OpenKeyboardConfig_b__18_1(Celeste_MenuOptions___c* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MenuOptions___c__OpenKeyboardConfig_b__18_1_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Monocle_Engine_get_Scene();
    frame__.stack0_1__ = Monocle_Scene_get_Entities(frame__.stack0_0__);
    Monocle_EntityList_UpdateLists(frame__.stack0_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.MenuOptions.<>c.<OpenButtonConfig>b__19_0()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MenuOptions___c__OpenButtonConfig_b__19_0_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_TextMenu* stack0_0__;
    Monocle_Scene* stack0_1__;
    Celeste_Overworld* stack0_2__;
} Celeste_MenuOptions___c__OpenButtonConfig_b__19_0_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MenuOptions___c__OpenButtonConfig_b__19_0(Celeste_MenuOptions___c* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MenuOptions___c__OpenButtonConfig_b__19_0_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_MenuOptions_menu_REF__;
    stack1_0__ = 1;
    frame__.stack0_0__->Focused = (bool)stack1_0__;
    frame__.stack0_1__ = Monocle_Engine_get_Scene();
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Overworld);
    if (frame__.stack0_2__ == NULL) goto IL_0027;
    frame__.stack0_1__ = Monocle_Engine_get_Scene();
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Celeste_Overworld);
    stack1_0__ = 1;
    frame__.stack0_2__->ShowConfirmUI = (bool)stack1_0__;
IL_0027:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.MenuOptions.<>c.<OpenButtonConfig>b__19_1()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MenuOptions___c__OpenButtonConfig_b__19_1_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Scene* stack0_0__;
    Monocle_EntityList* stack0_1__;
} Celeste_MenuOptions___c__OpenButtonConfig_b__19_1_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MenuOptions___c__OpenButtonConfig_b__19_1(Celeste_MenuOptions___c* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MenuOptions___c__OpenButtonConfig_b__19_1_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Monocle_Engine_get_Scene();
    frame__.stack0_1__ = Monocle_Scene_get_Entities(frame__.stack0_0__);
    Monocle_EntityList_UpdateLists(frame__.stack0_1__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_MenuOptions___c, "Celeste.MenuOptions+<>c", IL2C_TYPE_REFERENCE, sizeof(Celeste_MenuOptions___c), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
