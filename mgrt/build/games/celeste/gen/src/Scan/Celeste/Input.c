// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Input

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.Input

extern int32_t* Celeste_Input_gamepad_HANDLER__(void);
/* private static */ #define Celeste_Input_gamepad_REF__ (Celeste_Input_gamepad_HANDLER__())

extern bool* Celeste_Input_grabToggle_HANDLER__(void);
/* private static */ #define Celeste_Input_grabToggle_REF__ (Celeste_Input_grabToggle_HANDLER__())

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

extern /* private static sealed */ Monocle_MTexture* Celeste_Input_GuiTexture__System_String_System_String(System_String* prefix, System_String* input);
static void Celeste_Input__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_Input_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_Input_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_VirtualButton* ESC;
    Monocle_VirtualButton* Pause;
    Monocle_VirtualButton* MenuLeft;
    Monocle_VirtualButton* MenuRight;
    Monocle_VirtualButton* MenuUp;
    Monocle_VirtualButton* MenuDown;
    Monocle_VirtualButton* MenuConfirm;
    Monocle_VirtualButton* MenuCancel;
    Monocle_VirtualButton* MenuJournal;
    Monocle_VirtualButton* QuickRestart;
    Monocle_VirtualIntegerAxis* MoveX;
    Monocle_VirtualIntegerAxis* MoveY;
    Monocle_VirtualIntegerAxis* GliderMoveY;
    Monocle_VirtualJoystick* Aim;
    Monocle_VirtualJoystick* Feather;
    Monocle_VirtualJoystick* MountainAim;
    Monocle_VirtualButton* Jump;
    Monocle_VirtualButton* Dash;
    Monocle_VirtualButton* Grab;
    Monocle_VirtualButton* Talk;
    Monocle_VirtualButton* CrouchDash;
    System_String* OverrideInputPrefix;
    System_Collections_Generic_Dictionary_Keys_String_* keyNameLookup;
    System_Collections_Generic_Dictionary_Buttons_String_* buttonNameLookup;
    System_Collections_Generic_Dictionary_String_Dictionary_String_String__* guiPathLookup;
    il2c_arraytype(System_Single)* rumbleStrengths;
    il2c_arraytype(System_Single)* rumbleLengths;
} Celeste_Input_STATIC_FIELDS__ = { NULL, 27, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static int32_t Celeste_Input_gamepad = 0;
static int32_t Celeste_Input_MaxBindings = 0;
static bool Celeste_Input_grabToggle = false;
static Microsoft_Xna_Framework_Vector2 Celeste_Input_LastAim = { };

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_Input__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_Input_TYPE_INITIALIZER_INFORMATION__, &Celeste_Input_STATIC_FIELDS__, Celeste_Input__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

int32_t* Celeste_Input_gamepad_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Input_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Input__TryIntialize__();
    }
    return &Celeste_Input_gamepad;
}

int32_t* Celeste_Input_MaxBindings_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Input_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Input__TryIntialize__();
    }
    return &Celeste_Input_MaxBindings;
}

Monocle_VirtualButton** Celeste_Input_ESC_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Input_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Input__TryIntialize__();
    }
    return &Celeste_Input_STATIC_FIELDS__.ESC;
}

Monocle_VirtualButton** Celeste_Input_Pause_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Input_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Input__TryIntialize__();
    }
    return &Celeste_Input_STATIC_FIELDS__.Pause;
}

Monocle_VirtualButton** Celeste_Input_MenuLeft_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Input_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Input__TryIntialize__();
    }
    return &Celeste_Input_STATIC_FIELDS__.MenuLeft;
}

Monocle_VirtualButton** Celeste_Input_MenuRight_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Input_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Input__TryIntialize__();
    }
    return &Celeste_Input_STATIC_FIELDS__.MenuRight;
}

Monocle_VirtualButton** Celeste_Input_MenuUp_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Input_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Input__TryIntialize__();
    }
    return &Celeste_Input_STATIC_FIELDS__.MenuUp;
}

Monocle_VirtualButton** Celeste_Input_MenuDown_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Input_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Input__TryIntialize__();
    }
    return &Celeste_Input_STATIC_FIELDS__.MenuDown;
}

Monocle_VirtualButton** Celeste_Input_MenuConfirm_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Input_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Input__TryIntialize__();
    }
    return &Celeste_Input_STATIC_FIELDS__.MenuConfirm;
}

Monocle_VirtualButton** Celeste_Input_MenuCancel_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Input_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Input__TryIntialize__();
    }
    return &Celeste_Input_STATIC_FIELDS__.MenuCancel;
}

Monocle_VirtualButton** Celeste_Input_MenuJournal_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Input_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Input__TryIntialize__();
    }
    return &Celeste_Input_STATIC_FIELDS__.MenuJournal;
}

Monocle_VirtualButton** Celeste_Input_QuickRestart_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Input_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Input__TryIntialize__();
    }
    return &Celeste_Input_STATIC_FIELDS__.QuickRestart;
}

Monocle_VirtualIntegerAxis** Celeste_Input_MoveX_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Input_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Input__TryIntialize__();
    }
    return &Celeste_Input_STATIC_FIELDS__.MoveX;
}

Monocle_VirtualIntegerAxis** Celeste_Input_MoveY_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Input_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Input__TryIntialize__();
    }
    return &Celeste_Input_STATIC_FIELDS__.MoveY;
}

Monocle_VirtualIntegerAxis** Celeste_Input_GliderMoveY_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Input_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Input__TryIntialize__();
    }
    return &Celeste_Input_STATIC_FIELDS__.GliderMoveY;
}

Monocle_VirtualJoystick** Celeste_Input_Aim_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Input_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Input__TryIntialize__();
    }
    return &Celeste_Input_STATIC_FIELDS__.Aim;
}

Monocle_VirtualJoystick** Celeste_Input_Feather_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Input_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Input__TryIntialize__();
    }
    return &Celeste_Input_STATIC_FIELDS__.Feather;
}

Monocle_VirtualJoystick** Celeste_Input_MountainAim_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Input_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Input__TryIntialize__();
    }
    return &Celeste_Input_STATIC_FIELDS__.MountainAim;
}

Monocle_VirtualButton** Celeste_Input_Jump_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Input_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Input__TryIntialize__();
    }
    return &Celeste_Input_STATIC_FIELDS__.Jump;
}

Monocle_VirtualButton** Celeste_Input_Dash_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Input_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Input__TryIntialize__();
    }
    return &Celeste_Input_STATIC_FIELDS__.Dash;
}

Monocle_VirtualButton** Celeste_Input_Grab_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Input_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Input__TryIntialize__();
    }
    return &Celeste_Input_STATIC_FIELDS__.Grab;
}

Monocle_VirtualButton** Celeste_Input_Talk_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Input_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Input__TryIntialize__();
    }
    return &Celeste_Input_STATIC_FIELDS__.Talk;
}

Monocle_VirtualButton** Celeste_Input_CrouchDash_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Input_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Input__TryIntialize__();
    }
    return &Celeste_Input_STATIC_FIELDS__.CrouchDash;
}

bool* Celeste_Input_grabToggle_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Input_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Input__TryIntialize__();
    }
    return &Celeste_Input_grabToggle;
}

Microsoft_Xna_Framework_Vector2* Celeste_Input_LastAim_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Input_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Input__TryIntialize__();
    }
    return &Celeste_Input_LastAim;
}

System_String** Celeste_Input_OverrideInputPrefix_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Input_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Input__TryIntialize__();
    }
    return &Celeste_Input_STATIC_FIELDS__.OverrideInputPrefix;
}

System_Collections_Generic_Dictionary_Keys_String_** Celeste_Input_keyNameLookup_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Input_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Input__TryIntialize__();
    }
    return &Celeste_Input_STATIC_FIELDS__.keyNameLookup;
}

System_Collections_Generic_Dictionary_Buttons_String_** Celeste_Input_buttonNameLookup_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Input_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Input__TryIntialize__();
    }
    return &Celeste_Input_STATIC_FIELDS__.buttonNameLookup;
}

System_Collections_Generic_Dictionary_String_Dictionary_String_String__** Celeste_Input_guiPathLookup_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Input_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Input__TryIntialize__();
    }
    return &Celeste_Input_STATIC_FIELDS__.guiPathLookup;
}

il2c_arraytype(System_Single)** Celeste_Input_rumbleStrengths_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Input_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Input__TryIntialize__();
    }
    return &Celeste_Input_STATIC_FIELDS__.rumbleStrengths;
}

il2c_arraytype(System_Single)** Celeste_Input_rumbleLengths_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Input_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Input__TryIntialize__();
    }
    return &Celeste_Input_STATIC_FIELDS__.rumbleLengths;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Input

///////////////////////////////////////
// [3] Celeste.Input.get_Gamepad()

//-------------------
// [3-2] Function body:

int32_t Celeste_Input_get_Gamepad(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = *Celeste_Input_gamepad_REF__;
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.Input.set_Gamepad(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Input_set_Gamepad__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Monocle_MInput_GamePadData)* stack2_0__;
} Celeste_Input_set_Gamepad__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Input_set_Gamepad__System_Int32(int32_t value)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t num = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack1_0__;
    uintptr_t stack2_1__;
    int32_t stack2_2__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Input_set_Gamepad__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = value;
    stack1_0__ = 0;
    frame__.stack2_0__ = Monocle_MInput_get_GamePads();
    stack2_1__ = (uintptr_t)frame__.stack2_0__->Length;
    stack2_2__ = (int32_t)stack2_1__;
    stack3_0__ = 1;
    stack2_2__ = stack2_2__ - stack3_0__;
    stack0_0__ = Monocle_Calc_Clamp__System_Int32_System_Int32_System_Int32(stack0_0__, stack1_0__, stack2_2__);
    num = stack0_0__;
    stack0_0__ = *Celeste_Input_gamepad_REF__;
    stack1_0__ = num;
    if (stack0_0__ == stack1_0__) goto IL_0024;
    stack0_0__ = num;
    *Celeste_Input_gamepad_REF__ = stack0_0__;
    Celeste_Input_Initialize();
IL_0024:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Input.get_GrabCheck()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Input_get_GrabCheck_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Settings* stack0_0__;
    Monocle_VirtualButton* stack0_2__;
} Celeste_Input_get_GrabCheck_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Input_get_GrabCheck(void)
{
    //-------------------
    // [3-3] Local variables (!objref):

    bool local0__ = false;
    Celeste_GrabModes local1__;
    memset(&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_GrabModes stack0_1__;
    bool stack0_3__;
    int32_t stack0_4__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Input_get_GrabCheck_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_Settings_Instance_REF__;
    stack0_1__ = frame__.stack0_0__->GrabMode;
    local1__ = stack0_1__;
    stack0_1__ = local1__;
    stack1_0__ = 1;
    if (stack0_1__ == stack1_0__) goto IL_0015;
    stack0_1__ = local1__;
    stack1_0__ = 2;
    if (stack0_1__ == stack1_0__) goto IL_0025;
    goto IL_002d;
IL_0015:
    frame__.stack0_2__ = *Celeste_Input_Grab_REF__;
    stack0_3__ = Monocle_VirtualButton_get_Check(frame__.stack0_2__);
    stack1_0__ = 0;
    stack0_4__ = (int32_t)stack0_3__ == (int32_t)stack1_0__;
    local0__ = (bool)stack0_4__;
    goto IL_0038;
IL_0025:
    stack0_3__ = *Celeste_Input_grabToggle_REF__;
    local0__ = stack0_3__;
    goto IL_0038;
IL_002d:
    frame__.stack0_2__ = *Celeste_Input_Grab_REF__;
    stack0_3__ = Monocle_VirtualButton_get_Check(frame__.stack0_2__);
    local0__ = stack0_3__;
IL_0038:
    stack0_3__ = local0__;
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] Celeste.Input.get_DashPressed()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Input_get_DashPressed_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Settings* stack0_0__;
    Monocle_VirtualButton* stack0_2__;
} Celeste_Input_get_DashPressed_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Input_get_DashPressed(void)
{
    //-------------------
    // [3-3] Local variables (!objref):

    Celeste_CrouchDashModes crouchDashMode;
    memset(&crouchDashMode, 0x00, sizeof crouchDashMode);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_CrouchDashModes stack0_1__;
    bool stack0_3__;
    int32_t stack0_4__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Input_get_DashPressed_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_Settings_Instance_REF__;
    stack0_1__ = frame__.stack0_0__->CrouchDashMode;
    crouchDashMode = stack0_1__;
    stack0_1__ = crouchDashMode;
    if (stack0_1__ == 0) goto IL_0012;
    stack0_1__ = crouchDashMode;
    stack1_0__ = 1;
    if (stack0_1__ == stack1_0__) goto IL_001d;
IL_0012:
    frame__.stack0_2__ = *Celeste_Input_Dash_REF__;
    stack0_3__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
IL_001d:
    frame__.stack0_2__ = *Celeste_Input_Dash_REF__;
    stack0_3__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_2__);
    if (stack0_3__ == false) goto IL_0037;
    frame__.stack0_2__ = *Celeste_Input_CrouchDash_REF__;
    stack0_3__ = Monocle_VirtualButton_get_Check(frame__.stack0_2__);
    stack1_0__ = 0;
    stack0_4__ = (int32_t)stack0_3__ == (int32_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_4__);
IL_0037:
    stack0_4__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_4__);
}

///////////////////////////////////////
// [3] Celeste.Input.get_CrouchDashPressed()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Input_get_CrouchDashPressed_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Settings* stack0_0__;
    Monocle_VirtualButton* stack0_2__;
} Celeste_Input_get_CrouchDashPressed_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Input_get_CrouchDashPressed(void)
{
    //-------------------
    // [3-3] Local variables (!objref):

    Celeste_CrouchDashModes crouchDashMode;
    memset(&crouchDashMode, 0x00, sizeof crouchDashMode);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_CrouchDashModes stack0_1__;
    bool stack0_3__;
    int32_t stack0_4__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Input_get_CrouchDashPressed_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_Settings_Instance_REF__;
    stack0_1__ = frame__.stack0_0__->CrouchDashMode;
    crouchDashMode = stack0_1__;
    stack0_1__ = crouchDashMode;
    if (stack0_1__ == 0) goto IL_0012;
    stack0_1__ = crouchDashMode;
    stack1_0__ = 1;
    if (stack0_1__ == stack1_0__) goto IL_001d;
IL_0012:
    frame__.stack0_2__ = *Celeste_Input_CrouchDash_REF__;
    stack0_3__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
IL_001d:
    frame__.stack0_2__ = *Celeste_Input_Dash_REF__;
    stack0_3__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_2__);
    if (stack0_3__ == false) goto IL_0034;
    frame__.stack0_2__ = *Celeste_Input_CrouchDash_REF__;
    stack0_3__ = Monocle_VirtualButton_get_Check(frame__.stack0_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
IL_0034:
    stack0_4__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_4__);
}

///////////////////////////////////////
// [3] Celeste.Input.Initialize()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Input_Initialize_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Binding* binding;
    Monocle_Binding* binding2;
    Monocle_Binding* binding3;
    Monocle_Binding* binding4;
    Monocle_Binding* binding5;
    Monocle_VirtualIntegerAxis* stack0_1__;
    Celeste_Settings* stack0_3__;
    Monocle_Binding* stack0_4__;
    Monocle_VirtualJoystick* stack0_5__;
    Monocle_VirtualButton* stack0_6__;
    Celeste_Settings* stack1_0__;
    Monocle_Binding* stack1_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Input_Keys)* stack1_4__;
    il2c_arraytype(Microsoft_Xna_Framework_Input_Buttons)* stack1_5__;
    Celeste_Settings* stack2_0__;
    Monocle_Binding* stack2_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Input_Keys)* stack2_3__;
    il2c_arraytype(Microsoft_Xna_Framework_Input_Buttons)* stack2_4__;
    Celeste_Settings* stack3_0__;
    Monocle_Binding* stack3_1__;
    Celeste_Settings* stack4_1__;
    Monocle_Binding* stack4_2__;
    Celeste_Settings* stack5_1__;
    Monocle_Binding* stack5_2__;
    Celeste_Settings* stack6_1__;
    Monocle_Binding* stack6_2__;
    Celeste_Settings* stack7_0__;
    Monocle_Binding* stack7_1__;
} Celeste_Input_Initialize_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Input_Initialize(void)
{
    //-------------------
    // [3-3] Local variables (!objref):

    bool flag = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    bool stack0_2__;
    bool stack1_2__;
    int32_t stack1_3__;
    float stack1_6__;
    float stack2_2__;
    float stack3_2__;
    int32_t stack3_3__;
    int32_t stack4_0__;
    float stack5_0__;
    int32_t stack6_0__;
    int32_t stack8_0__;
    float stack9_0__;
    int32_t stack10_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Input_Initialize_EXECUTION_FRAME__ frame__ =
        { NULL, 28 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    flag = (bool)stack0_0__;
    frame__.stack0_1__ = *Celeste_Input_MoveX_REF__;
    if (frame__.stack0_1__ == NULL) goto IL_0014;
    frame__.stack0_1__ = *Celeste_Input_MoveX_REF__;
    stack0_2__ = frame__.stack0_1__->Inverted;
    flag = stack0_2__;
IL_0014:
    Celeste_Input_Deregister();
    frame__.stack0_3__ = *Celeste_Settings_Instance_REF__;
    frame__.stack0_4__ = frame__.stack0_3__->Left;
    frame__.stack1_0__ = *Celeste_Settings_Instance_REF__;
    frame__.stack1_1__ = frame__.stack1_0__->LeftMoveOnly;
    frame__.stack2_0__ = *Celeste_Settings_Instance_REF__;
    frame__.stack2_1__ = frame__.stack2_0__->Right;
    frame__.stack3_0__ = *Celeste_Settings_Instance_REF__;
    frame__.stack3_1__ = frame__.stack3_0__->RightMoveOnly;
    stack4_0__ = Celeste_Input_get_Gamepad();
    stack5_0__ = 0.3f;
    stack6_0__ = 2;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Monocle_VirtualIntegerAxis);
    Monocle_VirtualIntegerAxis__ctor__Monocle_Binding_Monocle_Binding_Monocle_Binding_Monocle_Binding_System_Int32_System_Single_Monocle_VirtualInput_OverlapBehaviors(frame__.stack0_1__, frame__.stack0_4__, frame__.stack1_1__, frame__.stack2_1__, frame__.stack3_1__, stack4_0__, stack5_0__, (Monocle_VirtualInput_OverlapBehaviors)stack6_0__);
    *Celeste_Input_MoveX_REF__ = frame__.stack0_1__;
    frame__.stack0_1__ = *Celeste_Input_MoveX_REF__;
    stack1_2__ = flag;
    frame__.stack0_1__->Inverted = stack1_2__;
    frame__.stack0_3__ = *Celeste_Settings_Instance_REF__;
    frame__.stack0_4__ = frame__.stack0_3__->Up;
    frame__.stack1_0__ = *Celeste_Settings_Instance_REF__;
    frame__.stack1_1__ = frame__.stack1_0__->UpMoveOnly;
    frame__.stack2_0__ = *Celeste_Settings_Instance_REF__;
    frame__.stack2_1__ = frame__.stack2_0__->Down;
    frame__.stack3_0__ = *Celeste_Settings_Instance_REF__;
    frame__.stack3_1__ = frame__.stack3_0__->DownMoveOnly;
    stack4_0__ = Celeste_Input_get_Gamepad();
    stack5_0__ = 0.7f;
    stack6_0__ = 2;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Monocle_VirtualIntegerAxis);
    Monocle_VirtualIntegerAxis__ctor__Monocle_Binding_Monocle_Binding_Monocle_Binding_Monocle_Binding_System_Int32_System_Single_Monocle_VirtualInput_OverlapBehaviors(frame__.stack0_1__, frame__.stack0_4__, frame__.stack1_1__, frame__.stack2_1__, frame__.stack3_1__, stack4_0__, stack5_0__, (Monocle_VirtualInput_OverlapBehaviors)stack6_0__);
    *Celeste_Input_MoveY_REF__ = frame__.stack0_1__;
    frame__.stack0_3__ = *Celeste_Settings_Instance_REF__;
    frame__.stack0_4__ = frame__.stack0_3__->Up;
    frame__.stack1_0__ = *Celeste_Settings_Instance_REF__;
    frame__.stack1_1__ = frame__.stack1_0__->UpMoveOnly;
    frame__.stack2_0__ = *Celeste_Settings_Instance_REF__;
    frame__.stack2_1__ = frame__.stack2_0__->Down;
    frame__.stack3_0__ = *Celeste_Settings_Instance_REF__;
    frame__.stack3_1__ = frame__.stack3_0__->DownMoveOnly;
    stack4_0__ = Celeste_Input_get_Gamepad();
    stack5_0__ = 0.3f;
    stack6_0__ = 2;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Monocle_VirtualIntegerAxis);
    Monocle_VirtualIntegerAxis__ctor__Monocle_Binding_Monocle_Binding_Monocle_Binding_Monocle_Binding_System_Int32_System_Single_Monocle_VirtualInput_OverlapBehaviors(frame__.stack0_1__, frame__.stack0_4__, frame__.stack1_1__, frame__.stack2_1__, frame__.stack3_1__, stack4_0__, stack5_0__, (Monocle_VirtualInput_OverlapBehaviors)stack6_0__);
    *Celeste_Input_GliderMoveY_REF__ = frame__.stack0_1__;
    frame__.stack0_3__ = *Celeste_Settings_Instance_REF__;
    frame__.stack0_4__ = frame__.stack0_3__->Up;
    frame__.stack1_0__ = *Celeste_Settings_Instance_REF__;
    frame__.stack1_1__ = frame__.stack1_0__->UpDashOnly;
    frame__.stack2_0__ = *Celeste_Settings_Instance_REF__;
    frame__.stack2_1__ = frame__.stack2_0__->Down;
    frame__.stack3_0__ = *Celeste_Settings_Instance_REF__;
    frame__.stack3_1__ = frame__.stack3_0__->DownDashOnly;
    frame__.stack4_1__ = *Celeste_Settings_Instance_REF__;
    frame__.stack4_2__ = frame__.stack4_1__->Left;
    frame__.stack5_1__ = *Celeste_Settings_Instance_REF__;
    frame__.stack5_2__ = frame__.stack5_1__->LeftDashOnly;
    frame__.stack6_1__ = *Celeste_Settings_Instance_REF__;
    frame__.stack6_2__ = frame__.stack6_1__->Right;
    frame__.stack7_0__ = *Celeste_Settings_Instance_REF__;
    frame__.stack7_1__ = frame__.stack7_0__->RightDashOnly;
    stack8_0__ = Celeste_Input_get_Gamepad();
    stack9_0__ = 0.25f;
    stack10_0__ = 2;
    frame__.stack0_5__ = il2c_get_uninitialized_object(Monocle_VirtualJoystick);
    Monocle_VirtualJoystick__ctor__Monocle_Binding_Monocle_Binding_Monocle_Binding_Monocle_Binding_Monocle_Binding_Monocle_Binding_Monocle_Binding_Monocle_Binding_System_Int32_System_Single_Monocle_VirtualInput_OverlapBehaviors(frame__.stack0_5__, frame__.stack0_4__, frame__.stack1_1__, frame__.stack2_1__, frame__.stack3_1__, frame__.stack4_2__, frame__.stack5_2__, frame__.stack6_2__, frame__.stack7_1__, stack8_0__, stack9_0__, (Monocle_VirtualInput_OverlapBehaviors)stack10_0__);
    *Celeste_Input_Aim_REF__ = frame__.stack0_5__;
    frame__.stack0_5__ = *Celeste_Input_Aim_REF__;
    stack1_2__ = flag;
    frame__.stack0_5__->InvertedX = stack1_2__;
    frame__.stack0_3__ = *Celeste_Settings_Instance_REF__;
    frame__.stack0_4__ = frame__.stack0_3__->Up;
    frame__.stack1_0__ = *Celeste_Settings_Instance_REF__;
    frame__.stack1_1__ = frame__.stack1_0__->UpMoveOnly;
    frame__.stack2_0__ = *Celeste_Settings_Instance_REF__;
    frame__.stack2_1__ = frame__.stack2_0__->Down;
    frame__.stack3_0__ = *Celeste_Settings_Instance_REF__;
    frame__.stack3_1__ = frame__.stack3_0__->DownMoveOnly;
    frame__.stack4_1__ = *Celeste_Settings_Instance_REF__;
    frame__.stack4_2__ = frame__.stack4_1__->Left;
    frame__.stack5_1__ = *Celeste_Settings_Instance_REF__;
    frame__.stack5_2__ = frame__.stack5_1__->LeftMoveOnly;
    frame__.stack6_1__ = *Celeste_Settings_Instance_REF__;
    frame__.stack6_2__ = frame__.stack6_1__->Right;
    frame__.stack7_0__ = *Celeste_Settings_Instance_REF__;
    frame__.stack7_1__ = frame__.stack7_0__->RightMoveOnly;
    stack8_0__ = Celeste_Input_get_Gamepad();
    stack9_0__ = 0.25f;
    stack10_0__ = 2;
    frame__.stack0_5__ = il2c_get_uninitialized_object(Monocle_VirtualJoystick);
    Monocle_VirtualJoystick__ctor__Monocle_Binding_Monocle_Binding_Monocle_Binding_Monocle_Binding_Monocle_Binding_Monocle_Binding_Monocle_Binding_Monocle_Binding_System_Int32_System_Single_Monocle_VirtualInput_OverlapBehaviors(frame__.stack0_5__, frame__.stack0_4__, frame__.stack1_1__, frame__.stack2_1__, frame__.stack3_1__, frame__.stack4_2__, frame__.stack5_2__, frame__.stack6_2__, frame__.stack7_1__, stack8_0__, stack9_0__, (Monocle_VirtualInput_OverlapBehaviors)stack10_0__);
    *Celeste_Input_Feather_REF__ = frame__.stack0_5__;
    frame__.stack0_5__ = *Celeste_Input_Feather_REF__;
    stack1_2__ = flag;
    frame__.stack0_5__->InvertedX = stack1_2__;
    frame__.stack0_3__ = *Celeste_Settings_Instance_REF__;
    frame__.stack0_4__ = frame__.stack0_3__->Jump;
    stack1_3__ = Celeste_Input_get_Gamepad();
    stack2_2__ = 0.08f;
    stack3_2__ = 0.2f;
    frame__.stack0_6__ = il2c_get_uninitialized_object(Monocle_VirtualButton);
    Monocle_VirtualButton__ctor__Monocle_Binding_System_Int32_System_Single_System_Single(frame__.stack0_6__, frame__.stack0_4__, stack1_3__, stack2_2__, stack3_2__);
    *Celeste_Input_Jump_REF__ = frame__.stack0_6__;
    frame__.stack0_3__ = *Celeste_Settings_Instance_REF__;
    frame__.stack0_4__ = frame__.stack0_3__->Dash;
    stack1_3__ = Celeste_Input_get_Gamepad();
    stack2_2__ = 0.08f;
    stack3_2__ = 0.2f;
    frame__.stack0_6__ = il2c_get_uninitialized_object(Monocle_VirtualButton);
    Monocle_VirtualButton__ctor__Monocle_Binding_System_Int32_System_Single_System_Single(frame__.stack0_6__, frame__.stack0_4__, stack1_3__, stack2_2__, stack3_2__);
    *Celeste_Input_Dash_REF__ = frame__.stack0_6__;
    frame__.stack0_3__ = *Celeste_Settings_Instance_REF__;
    frame__.stack0_4__ = frame__.stack0_3__->Talk;
    stack1_3__ = Celeste_Input_get_Gamepad();
    stack2_2__ = 0.08f;
    stack3_2__ = 0.2f;
    frame__.stack0_6__ = il2c_get_uninitialized_object(Monocle_VirtualButton);
    Monocle_VirtualButton__ctor__Monocle_Binding_System_Int32_System_Single_System_Single(frame__.stack0_6__, frame__.stack0_4__, stack1_3__, stack2_2__, stack3_2__);
    *Celeste_Input_Talk_REF__ = frame__.stack0_6__;
    frame__.stack0_3__ = *Celeste_Settings_Instance_REF__;
    frame__.stack0_4__ = frame__.stack0_3__->Grab;
    stack1_3__ = Celeste_Input_get_Gamepad();
    stack2_2__ = 0.0f;
    stack3_2__ = 0.2f;
    frame__.stack0_6__ = il2c_get_uninitialized_object(Monocle_VirtualButton);
    Monocle_VirtualButton__ctor__Monocle_Binding_System_Int32_System_Single_System_Single(frame__.stack0_6__, frame__.stack0_4__, stack1_3__, stack2_2__, stack3_2__);
    *Celeste_Input_Grab_REF__ = frame__.stack0_6__;
    frame__.stack0_3__ = *Celeste_Settings_Instance_REF__;
    frame__.stack0_4__ = frame__.stack0_3__->DemoDash;
    stack1_3__ = Celeste_Input_get_Gamepad();
    stack2_2__ = 0.08f;
    stack3_2__ = 0.2f;
    frame__.stack0_6__ = il2c_get_uninitialized_object(Monocle_VirtualButton);
    Monocle_VirtualButton__ctor__Monocle_Binding_System_Int32_System_Single_System_Single(frame__.stack0_6__, frame__.stack0_4__, stack1_3__, stack2_2__, stack3_2__);
    *Celeste_Input_CrouchDash_REF__ = frame__.stack0_6__;
    frame__.stack0_4__ = il2c_get_uninitialized_object(Monocle_Binding);
    Monocle_Binding__ctor(frame__.stack0_4__);
    frame__.binding = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.binding;
    stack1_3__ = 1;
    frame__.stack1_4__ = il2c_new_array(Microsoft_Xna_Framework_Input_Keys, stack1_3__);
    frame__.stack2_3__ = frame__.stack1_4__;
    stack3_3__ = 0;
    stack4_0__ = 65;
    il2c_array_item(frame__.stack2_3__, Microsoft_Xna_Framework_Input_Keys, stack3_3__) = (Microsoft_Xna_Framework_Input_Keys)stack4_0__;
    frame__.stack1_4__ = (il2c_arraytype(Microsoft_Xna_Framework_Input_Keys)*)frame__.stack1_4__;
    stack0_2__ = Monocle_Binding_Add__System_Array__Microsoft_Xna_Framework_Input_Keys(frame__.stack0_4__, frame__.stack1_4__);
    frame__.stack0_4__ = frame__.binding;
    stack1_3__ = 1;
    frame__.stack1_5__ = il2c_new_array(Microsoft_Xna_Framework_Input_Buttons, stack1_3__);
    frame__.stack2_4__ = frame__.stack1_5__;
    stack3_3__ = 0;
    stack4_0__ = 134217728;
    il2c_array_item(frame__.stack2_4__, Microsoft_Xna_Framework_Input_Buttons, stack3_3__) = (Microsoft_Xna_Framework_Input_Buttons)stack4_0__;
    frame__.stack1_5__ = (il2c_arraytype(Microsoft_Xna_Framework_Input_Buttons)*)frame__.stack1_5__;
    stack0_2__ = Monocle_Binding_Add__System_Array__Microsoft_Xna_Framework_Input_Buttons(frame__.stack0_4__, frame__.stack1_5__);
    frame__.stack0_4__ = il2c_get_uninitialized_object(Monocle_Binding);
    Monocle_Binding__ctor(frame__.stack0_4__);
    frame__.binding2 = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.binding2;
    stack1_3__ = 1;
    frame__.stack1_4__ = il2c_new_array(Microsoft_Xna_Framework_Input_Keys, stack1_3__);
    frame__.stack2_3__ = frame__.stack1_4__;
    stack3_3__ = 0;
    stack4_0__ = 68;
    il2c_array_item(frame__.stack2_3__, Microsoft_Xna_Framework_Input_Keys, stack3_3__) = (Microsoft_Xna_Framework_Input_Keys)stack4_0__;
    frame__.stack1_4__ = (il2c_arraytype(Microsoft_Xna_Framework_Input_Keys)*)frame__.stack1_4__;
    stack0_2__ = Monocle_Binding_Add__System_Array__Microsoft_Xna_Framework_Input_Keys(frame__.stack0_4__, frame__.stack1_4__);
    frame__.stack0_4__ = frame__.binding2;
    stack1_3__ = 1;
    frame__.stack1_5__ = il2c_new_array(Microsoft_Xna_Framework_Input_Buttons, stack1_3__);
    frame__.stack2_4__ = frame__.stack1_5__;
    stack3_3__ = 0;
    stack4_0__ = 67108864;
    il2c_array_item(frame__.stack2_4__, Microsoft_Xna_Framework_Input_Buttons, stack3_3__) = (Microsoft_Xna_Framework_Input_Buttons)stack4_0__;
    frame__.stack1_5__ = (il2c_arraytype(Microsoft_Xna_Framework_Input_Buttons)*)frame__.stack1_5__;
    stack0_2__ = Monocle_Binding_Add__System_Array__Microsoft_Xna_Framework_Input_Buttons(frame__.stack0_4__, frame__.stack1_5__);
    frame__.stack0_4__ = il2c_get_uninitialized_object(Monocle_Binding);
    Monocle_Binding__ctor(frame__.stack0_4__);
    frame__.binding3 = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.binding3;
    stack1_3__ = 1;
    frame__.stack1_4__ = il2c_new_array(Microsoft_Xna_Framework_Input_Keys, stack1_3__);
    frame__.stack2_3__ = frame__.stack1_4__;
    stack3_3__ = 0;
    stack4_0__ = 87;
    il2c_array_item(frame__.stack2_3__, Microsoft_Xna_Framework_Input_Keys, stack3_3__) = (Microsoft_Xna_Framework_Input_Keys)stack4_0__;
    frame__.stack1_4__ = (il2c_arraytype(Microsoft_Xna_Framework_Input_Keys)*)frame__.stack1_4__;
    stack0_2__ = Monocle_Binding_Add__System_Array__Microsoft_Xna_Framework_Input_Keys(frame__.stack0_4__, frame__.stack1_4__);
    frame__.stack0_4__ = frame__.binding3;
    stack1_3__ = 1;
    frame__.stack1_5__ = il2c_new_array(Microsoft_Xna_Framework_Input_Buttons, stack1_3__);
    frame__.stack2_4__ = frame__.stack1_5__;
    stack3_3__ = 0;
    stack4_0__ = 16777216;
    il2c_array_item(frame__.stack2_4__, Microsoft_Xna_Framework_Input_Buttons, stack3_3__) = (Microsoft_Xna_Framework_Input_Buttons)stack4_0__;
    frame__.stack1_5__ = (il2c_arraytype(Microsoft_Xna_Framework_Input_Buttons)*)frame__.stack1_5__;
    stack0_2__ = Monocle_Binding_Add__System_Array__Microsoft_Xna_Framework_Input_Buttons(frame__.stack0_4__, frame__.stack1_5__);
    frame__.stack0_4__ = il2c_get_uninitialized_object(Monocle_Binding);
    Monocle_Binding__ctor(frame__.stack0_4__);
    frame__.binding4 = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.binding4;
    stack1_3__ = 1;
    frame__.stack1_4__ = il2c_new_array(Microsoft_Xna_Framework_Input_Keys, stack1_3__);
    frame__.stack2_3__ = frame__.stack1_4__;
    stack3_3__ = 0;
    stack4_0__ = 83;
    il2c_array_item(frame__.stack2_3__, Microsoft_Xna_Framework_Input_Keys, stack3_3__) = (Microsoft_Xna_Framework_Input_Keys)stack4_0__;
    frame__.stack1_4__ = (il2c_arraytype(Microsoft_Xna_Framework_Input_Keys)*)frame__.stack1_4__;
    stack0_2__ = Monocle_Binding_Add__System_Array__Microsoft_Xna_Framework_Input_Keys(frame__.stack0_4__, frame__.stack1_4__);
    frame__.stack0_4__ = frame__.binding4;
    stack1_3__ = 1;
    frame__.stack1_5__ = il2c_new_array(Microsoft_Xna_Framework_Input_Buttons, stack1_3__);
    frame__.stack2_4__ = frame__.stack1_5__;
    stack3_3__ = 0;
    stack4_0__ = 33554432;
    il2c_array_item(frame__.stack2_4__, Microsoft_Xna_Framework_Input_Buttons, stack3_3__) = (Microsoft_Xna_Framework_Input_Buttons)stack4_0__;
    frame__.stack1_5__ = (il2c_arraytype(Microsoft_Xna_Framework_Input_Buttons)*)frame__.stack1_5__;
    stack0_2__ = Monocle_Binding_Add__System_Array__Microsoft_Xna_Framework_Input_Buttons(frame__.stack0_4__, frame__.stack1_5__);
    frame__.stack0_4__ = frame__.binding3;
    frame__.stack1_1__ = frame__.binding4;
    frame__.stack2_1__ = frame__.binding;
    frame__.stack3_1__ = frame__.binding2;
    stack4_0__ = Celeste_Input_get_Gamepad();
    stack5_0__ = 0.1f;
    stack6_0__ = 2;
    frame__.stack0_5__ = il2c_get_uninitialized_object(Monocle_VirtualJoystick);
    Monocle_VirtualJoystick__ctor__Monocle_Binding_Monocle_Binding_Monocle_Binding_Monocle_Binding_System_Int32_System_Single_Monocle_VirtualInput_OverlapBehaviors(frame__.stack0_5__, frame__.stack0_4__, frame__.stack1_1__, frame__.stack2_1__, frame__.stack3_1__, stack4_0__, stack5_0__, (Monocle_VirtualInput_OverlapBehaviors)stack6_0__);
    *Celeste_Input_MountainAim_REF__ = frame__.stack0_5__;
    frame__.stack0_4__ = il2c_get_uninitialized_object(Monocle_Binding);
    Monocle_Binding__ctor(frame__.stack0_4__);
    frame__.binding5 = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.binding5;
    stack1_3__ = 1;
    frame__.stack1_4__ = il2c_new_array(Microsoft_Xna_Framework_Input_Keys, stack1_3__);
    frame__.stack2_3__ = frame__.stack1_4__;
    stack3_3__ = 0;
    stack4_0__ = 27;
    il2c_array_item(frame__.stack2_3__, Microsoft_Xna_Framework_Input_Keys, stack3_3__) = (Microsoft_Xna_Framework_Input_Keys)stack4_0__;
    frame__.stack1_4__ = (il2c_arraytype(Microsoft_Xna_Framework_Input_Keys)*)frame__.stack1_4__;
    stack0_2__ = Monocle_Binding_Add__System_Array__Microsoft_Xna_Framework_Input_Keys(frame__.stack0_4__, frame__.stack1_4__);
    frame__.stack0_4__ = frame__.binding5;
    stack1_3__ = Celeste_Input_get_Gamepad();
    stack2_2__ = 0.1f;
    stack3_2__ = 0.2f;
    frame__.stack0_6__ = il2c_get_uninitialized_object(Monocle_VirtualButton);
    Monocle_VirtualButton__ctor__Monocle_Binding_System_Int32_System_Single_System_Single(frame__.stack0_6__, frame__.stack0_4__, stack1_3__, stack2_2__, stack3_2__);
    *Celeste_Input_ESC_REF__ = frame__.stack0_6__;
    frame__.stack0_3__ = *Celeste_Settings_Instance_REF__;
    frame__.stack0_4__ = frame__.stack0_3__->Pause;
    stack1_3__ = Celeste_Input_get_Gamepad();
    stack2_2__ = 0.1f;
    stack3_2__ = 0.2f;
    frame__.stack0_6__ = il2c_get_uninitialized_object(Monocle_VirtualButton);
    Monocle_VirtualButton__ctor__Monocle_Binding_System_Int32_System_Single_System_Single(frame__.stack0_6__, frame__.stack0_4__, stack1_3__, stack2_2__, stack3_2__);
    *Celeste_Input_Pause_REF__ = frame__.stack0_6__;
    frame__.stack0_3__ = *Celeste_Settings_Instance_REF__;
    frame__.stack0_4__ = frame__.stack0_3__->QuickRestart;
    stack1_3__ = Celeste_Input_get_Gamepad();
    stack2_2__ = 0.1f;
    stack3_2__ = 0.2f;
    frame__.stack0_6__ = il2c_get_uninitialized_object(Monocle_VirtualButton);
    Monocle_VirtualButton__ctor__Monocle_Binding_System_Int32_System_Single_System_Single(frame__.stack0_6__, frame__.stack0_4__, stack1_3__, stack2_2__, stack3_2__);
    *Celeste_Input_QuickRestart_REF__ = frame__.stack0_6__;
    frame__.stack0_3__ = *Celeste_Settings_Instance_REF__;
    frame__.stack0_4__ = frame__.stack0_3__->MenuLeft;
    stack1_3__ = Celeste_Input_get_Gamepad();
    stack2_2__ = 0.0f;
    stack3_2__ = 0.4f;
    frame__.stack0_6__ = il2c_get_uninitialized_object(Monocle_VirtualButton);
    Monocle_VirtualButton__ctor__Monocle_Binding_System_Int32_System_Single_System_Single(frame__.stack0_6__, frame__.stack0_4__, stack1_3__, stack2_2__, stack3_2__);
    *Celeste_Input_MenuLeft_REF__ = frame__.stack0_6__;
    frame__.stack0_6__ = *Celeste_Input_MenuLeft_REF__;
    stack1_6__ = 0.4f;
    stack2_2__ = 0.1f;
    Monocle_VirtualButton_SetRepeat__System_Single_System_Single(frame__.stack0_6__, stack1_6__, stack2_2__);
    frame__.stack0_3__ = *Celeste_Settings_Instance_REF__;
    frame__.stack0_4__ = frame__.stack0_3__->MenuRight;
    stack1_3__ = Celeste_Input_get_Gamepad();
    stack2_2__ = 0.0f;
    stack3_2__ = 0.4f;
    frame__.stack0_6__ = il2c_get_uninitialized_object(Monocle_VirtualButton);
    Monocle_VirtualButton__ctor__Monocle_Binding_System_Int32_System_Single_System_Single(frame__.stack0_6__, frame__.stack0_4__, stack1_3__, stack2_2__, stack3_2__);
    *Celeste_Input_MenuRight_REF__ = frame__.stack0_6__;
    frame__.stack0_6__ = *Celeste_Input_MenuRight_REF__;
    stack1_6__ = 0.4f;
    stack2_2__ = 0.1f;
    Monocle_VirtualButton_SetRepeat__System_Single_System_Single(frame__.stack0_6__, stack1_6__, stack2_2__);
    frame__.stack0_3__ = *Celeste_Settings_Instance_REF__;
    frame__.stack0_4__ = frame__.stack0_3__->MenuUp;
    stack1_3__ = Celeste_Input_get_Gamepad();
    stack2_2__ = 0.0f;
    stack3_2__ = 0.4f;
    frame__.stack0_6__ = il2c_get_uninitialized_object(Monocle_VirtualButton);
    Monocle_VirtualButton__ctor__Monocle_Binding_System_Int32_System_Single_System_Single(frame__.stack0_6__, frame__.stack0_4__, stack1_3__, stack2_2__, stack3_2__);
    *Celeste_Input_MenuUp_REF__ = frame__.stack0_6__;
    frame__.stack0_6__ = *Celeste_Input_MenuUp_REF__;
    stack1_6__ = 0.4f;
    stack2_2__ = 0.1f;
    Monocle_VirtualButton_SetRepeat__System_Single_System_Single(frame__.stack0_6__, stack1_6__, stack2_2__);
    frame__.stack0_3__ = *Celeste_Settings_Instance_REF__;
    frame__.stack0_4__ = frame__.stack0_3__->MenuDown;
    stack1_3__ = Celeste_Input_get_Gamepad();
    stack2_2__ = 0.0f;
    stack3_2__ = 0.4f;
    frame__.stack0_6__ = il2c_get_uninitialized_object(Monocle_VirtualButton);
    Monocle_VirtualButton__ctor__Monocle_Binding_System_Int32_System_Single_System_Single(frame__.stack0_6__, frame__.stack0_4__, stack1_3__, stack2_2__, stack3_2__);
    *Celeste_Input_MenuDown_REF__ = frame__.stack0_6__;
    frame__.stack0_6__ = *Celeste_Input_MenuDown_REF__;
    stack1_6__ = 0.4f;
    stack2_2__ = 0.1f;
    Monocle_VirtualButton_SetRepeat__System_Single_System_Single(frame__.stack0_6__, stack1_6__, stack2_2__);
    frame__.stack0_3__ = *Celeste_Settings_Instance_REF__;
    frame__.stack0_4__ = frame__.stack0_3__->Journal;
    stack1_3__ = Celeste_Input_get_Gamepad();
    stack2_2__ = 0.0f;
    stack3_2__ = 0.2f;
    frame__.stack0_6__ = il2c_get_uninitialized_object(Monocle_VirtualButton);
    Monocle_VirtualButton__ctor__Monocle_Binding_System_Int32_System_Single_System_Single(frame__.stack0_6__, frame__.stack0_4__, stack1_3__, stack2_2__, stack3_2__);
    *Celeste_Input_MenuJournal_REF__ = frame__.stack0_6__;
    frame__.stack0_3__ = *Celeste_Settings_Instance_REF__;
    frame__.stack0_4__ = frame__.stack0_3__->Confirm;
    stack1_3__ = Celeste_Input_get_Gamepad();
    stack2_2__ = 0.0f;
    stack3_2__ = 0.2f;
    frame__.stack0_6__ = il2c_get_uninitialized_object(Monocle_VirtualButton);
    Monocle_VirtualButton__ctor__Monocle_Binding_System_Int32_System_Single_System_Single(frame__.stack0_6__, frame__.stack0_4__, stack1_3__, stack2_2__, stack3_2__);
    *Celeste_Input_MenuConfirm_REF__ = frame__.stack0_6__;
    frame__.stack0_3__ = *Celeste_Settings_Instance_REF__;
    frame__.stack0_4__ = frame__.stack0_3__->Cancel;
    stack1_3__ = Celeste_Input_get_Gamepad();
    stack2_2__ = 0.0f;
    stack3_2__ = 0.2f;
    frame__.stack0_6__ = il2c_get_uninitialized_object(Monocle_VirtualButton);
    Monocle_VirtualButton__ctor__Monocle_Binding_System_Int32_System_Single_System_Single(frame__.stack0_6__, frame__.stack0_4__, stack1_3__, stack2_2__, stack3_2__);
    *Celeste_Input_MenuCancel_REF__ = frame__.stack0_6__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Input.Deregister()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Input_Deregister_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_VirtualButton* stack0_0__;
    Monocle_VirtualIntegerAxis* stack0_1__;
    Monocle_VirtualJoystick* stack0_2__;
} Celeste_Input_Deregister_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Input_Deregister(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Input_Deregister_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_Input_ESC_REF__;
    if (frame__.stack0_0__ == NULL) goto IL_0011;
    frame__.stack0_0__ = *Celeste_Input_ESC_REF__;
    Monocle_VirtualInput_Deregister((Monocle_VirtualInput*)frame__.stack0_0__);
IL_0011:
    frame__.stack0_0__ = *Celeste_Input_Pause_REF__;
    if (frame__.stack0_0__ == NULL) goto IL_0022;
    frame__.stack0_0__ = *Celeste_Input_Pause_REF__;
    Monocle_VirtualInput_Deregister((Monocle_VirtualInput*)frame__.stack0_0__);
IL_0022:
    frame__.stack0_0__ = *Celeste_Input_MenuLeft_REF__;
    if (frame__.stack0_0__ == NULL) goto IL_0033;
    frame__.stack0_0__ = *Celeste_Input_MenuLeft_REF__;
    Monocle_VirtualInput_Deregister((Monocle_VirtualInput*)frame__.stack0_0__);
IL_0033:
    frame__.stack0_0__ = *Celeste_Input_MenuRight_REF__;
    if (frame__.stack0_0__ == NULL) goto IL_0044;
    frame__.stack0_0__ = *Celeste_Input_MenuRight_REF__;
    Monocle_VirtualInput_Deregister((Monocle_VirtualInput*)frame__.stack0_0__);
IL_0044:
    frame__.stack0_0__ = *Celeste_Input_MenuUp_REF__;
    if (frame__.stack0_0__ == NULL) goto IL_0055;
    frame__.stack0_0__ = *Celeste_Input_MenuUp_REF__;
    Monocle_VirtualInput_Deregister((Monocle_VirtualInput*)frame__.stack0_0__);
IL_0055:
    frame__.stack0_0__ = *Celeste_Input_MenuDown_REF__;
    if (frame__.stack0_0__ == NULL) goto IL_0066;
    frame__.stack0_0__ = *Celeste_Input_MenuDown_REF__;
    Monocle_VirtualInput_Deregister((Monocle_VirtualInput*)frame__.stack0_0__);
IL_0066:
    frame__.stack0_0__ = *Celeste_Input_MenuConfirm_REF__;
    if (frame__.stack0_0__ == NULL) goto IL_0077;
    frame__.stack0_0__ = *Celeste_Input_MenuConfirm_REF__;
    Monocle_VirtualInput_Deregister((Monocle_VirtualInput*)frame__.stack0_0__);
IL_0077:
    frame__.stack0_0__ = *Celeste_Input_MenuCancel_REF__;
    if (frame__.stack0_0__ == NULL) goto IL_0088;
    frame__.stack0_0__ = *Celeste_Input_MenuCancel_REF__;
    Monocle_VirtualInput_Deregister((Monocle_VirtualInput*)frame__.stack0_0__);
IL_0088:
    frame__.stack0_0__ = *Celeste_Input_MenuJournal_REF__;
    if (frame__.stack0_0__ == NULL) goto IL_0099;
    frame__.stack0_0__ = *Celeste_Input_MenuJournal_REF__;
    Monocle_VirtualInput_Deregister((Monocle_VirtualInput*)frame__.stack0_0__);
IL_0099:
    frame__.stack0_0__ = *Celeste_Input_QuickRestart_REF__;
    if (frame__.stack0_0__ == NULL) goto IL_00aa;
    frame__.stack0_0__ = *Celeste_Input_QuickRestart_REF__;
    Monocle_VirtualInput_Deregister((Monocle_VirtualInput*)frame__.stack0_0__);
IL_00aa:
    frame__.stack0_1__ = *Celeste_Input_MoveX_REF__;
    if (frame__.stack0_1__ == NULL) goto IL_00bb;
    frame__.stack0_1__ = *Celeste_Input_MoveX_REF__;
    Monocle_VirtualInput_Deregister((Monocle_VirtualInput*)frame__.stack0_1__);
IL_00bb:
    frame__.stack0_1__ = *Celeste_Input_MoveY_REF__;
    if (frame__.stack0_1__ == NULL) goto IL_00cc;
    frame__.stack0_1__ = *Celeste_Input_MoveY_REF__;
    Monocle_VirtualInput_Deregister((Monocle_VirtualInput*)frame__.stack0_1__);
IL_00cc:
    frame__.stack0_1__ = *Celeste_Input_GliderMoveY_REF__;
    if (frame__.stack0_1__ == NULL) goto IL_00dd;
    frame__.stack0_1__ = *Celeste_Input_GliderMoveY_REF__;
    Monocle_VirtualInput_Deregister((Monocle_VirtualInput*)frame__.stack0_1__);
IL_00dd:
    frame__.stack0_2__ = *Celeste_Input_Aim_REF__;
    if (frame__.stack0_2__ == NULL) goto IL_00ee;
    frame__.stack0_2__ = *Celeste_Input_Aim_REF__;
    Monocle_VirtualInput_Deregister((Monocle_VirtualInput*)frame__.stack0_2__);
IL_00ee:
    frame__.stack0_2__ = *Celeste_Input_MountainAim_REF__;
    if (frame__.stack0_2__ == NULL) goto IL_00ff;
    frame__.stack0_2__ = *Celeste_Input_MountainAim_REF__;
    Monocle_VirtualInput_Deregister((Monocle_VirtualInput*)frame__.stack0_2__);
IL_00ff:
    frame__.stack0_0__ = *Celeste_Input_Jump_REF__;
    if (frame__.stack0_0__ == NULL) goto IL_0110;
    frame__.stack0_0__ = *Celeste_Input_Jump_REF__;
    Monocle_VirtualInput_Deregister((Monocle_VirtualInput*)frame__.stack0_0__);
IL_0110:
    frame__.stack0_0__ = *Celeste_Input_Dash_REF__;
    if (frame__.stack0_0__ == NULL) goto IL_0121;
    frame__.stack0_0__ = *Celeste_Input_Dash_REF__;
    Monocle_VirtualInput_Deregister((Monocle_VirtualInput*)frame__.stack0_0__);
IL_0121:
    frame__.stack0_0__ = *Celeste_Input_Grab_REF__;
    if (frame__.stack0_0__ == NULL) goto IL_0132;
    frame__.stack0_0__ = *Celeste_Input_Grab_REF__;
    Monocle_VirtualInput_Deregister((Monocle_VirtualInput*)frame__.stack0_0__);
IL_0132:
    frame__.stack0_0__ = *Celeste_Input_Talk_REF__;
    if (frame__.stack0_0__ == NULL) goto IL_0143;
    frame__.stack0_0__ = *Celeste_Input_Talk_REF__;
    Monocle_VirtualInput_Deregister((Monocle_VirtualInput*)frame__.stack0_0__);
IL_0143:
    frame__.stack0_0__ = *Celeste_Input_CrouchDash_REF__;
    if (frame__.stack0_0__ == NULL) goto IL_0154;
    frame__.stack0_0__ = *Celeste_Input_CrouchDash_REF__;
    Monocle_VirtualInput_Deregister((Monocle_VirtualInput*)frame__.stack0_0__);
IL_0154:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Input.AnyGamepadConfirmPressed(System.Int32&)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Input_AnyGamepadConfirmPressed__System_Int32_REF_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_VirtualButton* stack0_2__;
    il2c_arraytype(Monocle_MInput_GamePadData)* stack1_1__;
} Celeste_Input_AnyGamepadConfirmPressed__System_Int32_REF_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Input_AnyGamepadConfirmPressed__System_Int32_REF(int32_t* gamepadIndex)
{
    //-------------------
    // [3-3] Local variables (!objref):

    bool result = false;
    int32_t gamepadIndex2 = 0;
    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t* stack0_1__;
    bool stack0_3__;
    int32_t stack1_0__;
    uintptr_t stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Input_AnyGamepadConfirmPressed__System_Int32_REF_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    result = (bool)stack0_0__;
    stack0_1__ = gamepadIndex;
    stack1_0__ = -1;
    *stack0_1__ = stack1_0__;
    frame__.stack0_2__ = *Celeste_Input_MenuConfirm_REF__;
    stack0_0__ = frame__.stack0_2__->GamepadIndex;
    gamepadIndex2 = stack0_0__;
    stack0_0__ = 0;
    i = stack0_0__;
    goto IL_0036;
IL_0014:
    frame__.stack0_2__ = *Celeste_Input_MenuConfirm_REF__;
    stack1_0__ = i;
    frame__.stack0_2__->GamepadIndex = stack1_0__;
    frame__.stack0_2__ = *Celeste_Input_MenuConfirm_REF__;
    stack0_3__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_2__);
    if (stack0_3__ == false) goto IL_0032;
    stack0_0__ = 1;
    result = (bool)stack0_0__;
    stack0_1__ = gamepadIndex;
    stack1_0__ = i;
    *stack0_1__ = stack1_0__;
    goto IL_0040;
IL_0032:
    stack0_0__ = i;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    i = stack0_0__;
IL_0036:
    stack0_0__ = i;
    frame__.stack1_1__ = Monocle_MInput_get_GamePads();
    stack1_2__ = (uintptr_t)frame__.stack1_1__->Length;
    stack1_0__ = (int32_t)stack1_2__;
    if (stack0_0__ < stack1_0__) goto IL_0014;
IL_0040:
    frame__.stack0_2__ = *Celeste_Input_MenuConfirm_REF__;
    stack1_0__ = gamepadIndex2;
    frame__.stack0_2__->GamepadIndex = stack1_0__;
    stack0_3__ = result;
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] Celeste.Input.Rumble(Celeste.RumbleStrength,Celeste.RumbleLength)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Settings* stack0_1__;
    il2c_arraytype(Monocle_MInput_GamePadData)* stack0_3__;
    Monocle_MInput_GamePadData* stack0_6__;
    il2c_arraytype(System_Single)* stack1_1__;
    il2c_arraytype(System_Single)* stack2_2__;
} Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength(Celeste_RumbleStrength strength, Celeste_RumbleLength length)
{
    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    Celeste_RumbleAmount stack0_2__;
    uintptr_t stack0_4__;
    bool stack0_5__;
    int32_t stack1_0__;
    float stack1_2__;
    Celeste_RumbleStrength stack2_0__;
    float stack2_1__;
    Celeste_RumbleLength stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Input_Rumble__Celeste_RumbleStrength_Celeste_RumbleLength_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 1.0f;
    num = stack0_0__;
    frame__.stack0_1__ = *Celeste_Settings_Instance_REF__;
    stack0_2__ = frame__.stack0_1__->Rumble;
    stack1_0__ = 1;
    if (stack0_2__ != stack1_0__) goto IL_0019;
    stack0_0__ = 0.5f;
    num = stack0_0__;
IL_0019:
    frame__.stack0_1__ = *Celeste_Settings_Instance_REF__;
    stack0_2__ = frame__.stack0_1__->Rumble;
    if (stack0_2__ == 0) goto IL_0054;
    frame__.stack0_3__ = Monocle_MInput_get_GamePads();
    stack0_4__ = (uintptr_t)frame__.stack0_3__->Length;
    if (stack0_4__ == 0) goto IL_0054;
    stack0_5__ = *Monocle_MInput_Disabled_REF__;
    if (stack0_5__ != false) goto IL_0054;
    frame__.stack0_3__ = Monocle_MInput_get_GamePads();
    stack1_0__ = Celeste_Input_get_Gamepad();
    frame__.stack0_6__ = il2c_array_item(frame__.stack0_3__, Monocle_MInput_GamePadData*, stack1_0__);
    frame__.stack1_1__ = *Celeste_Input_rumbleStrengths_REF__;
    stack2_0__ = strength;
    stack1_2__ = il2c_array_item(frame__.stack1_1__, float, stack2_0__);
    stack2_1__ = num;
    stack1_2__ = stack1_2__ * stack2_1__;
    frame__.stack2_2__ = *Celeste_Input_rumbleLengths_REF__;
    stack3_0__ = length;
    stack2_1__ = il2c_array_item(frame__.stack2_2__, float, stack3_0__);
    Monocle_MInput_GamePadData_Rumble__System_Single_System_Single(frame__.stack0_6__, stack1_2__, stack2_1__);
IL_0054:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Input.RumbleSpecific(System.Single,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Input_RumbleSpecific__System_Single_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Settings* stack0_1__;
    il2c_arraytype(Monocle_MInput_GamePadData)* stack0_3__;
    Monocle_MInput_GamePadData* stack0_6__;
} Celeste_Input_RumbleSpecific__System_Single_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Input_RumbleSpecific__System_Single_System_Single(float strength, float time)
{
    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    Celeste_RumbleAmount stack0_2__;
    uintptr_t stack0_4__;
    bool stack0_5__;
    int32_t stack1_0__;
    float stack1_1__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Input_RumbleSpecific__System_Single_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 1.0f;
    num = stack0_0__;
    frame__.stack0_1__ = *Celeste_Settings_Instance_REF__;
    stack0_2__ = frame__.stack0_1__->Rumble;
    stack1_0__ = 1;
    if (stack0_2__ != stack1_0__) goto IL_0019;
    stack0_0__ = 0.5f;
    num = stack0_0__;
IL_0019:
    frame__.stack0_1__ = *Celeste_Settings_Instance_REF__;
    stack0_2__ = frame__.stack0_1__->Rumble;
    if (stack0_2__ == 0) goto IL_0048;
    frame__.stack0_3__ = Monocle_MInput_get_GamePads();
    stack0_4__ = (uintptr_t)frame__.stack0_3__->Length;
    if (stack0_4__ == 0) goto IL_0048;
    stack0_5__ = *Monocle_MInput_Disabled_REF__;
    if (stack0_5__ != false) goto IL_0048;
    frame__.stack0_3__ = Monocle_MInput_get_GamePads();
    stack1_0__ = Celeste_Input_get_Gamepad();
    frame__.stack0_6__ = il2c_array_item(frame__.stack0_3__, Monocle_MInput_GamePadData*, stack1_0__);
    stack1_1__ = strength;
    stack2_0__ = num;
    stack1_1__ = stack1_1__ * stack2_0__;
    stack2_0__ = time;
    Monocle_MInput_GamePadData_Rumble__System_Single_System_Single(frame__.stack0_6__, stack1_1__, stack2_0__);
IL_0048:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Input.UpdateGrab()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Input_UpdateGrab_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Settings* stack0_0__;
    Monocle_VirtualButton* stack0_2__;
} Celeste_Input_UpdateGrab_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Input_UpdateGrab(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_GrabModes stack0_1__;
    bool stack0_3__;
    int32_t stack0_4__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Input_UpdateGrab_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_Settings_Instance_REF__;
    stack0_1__ = frame__.stack0_0__->GrabMode;
    stack1_0__ = 2;
    if (stack0_1__ != stack1_0__) goto IL_0026;
    frame__.stack0_2__ = *Celeste_Input_Grab_REF__;
    stack0_3__ = Monocle_VirtualButton_get_Pressed(frame__.stack0_2__);
    if (stack0_3__ == false) goto IL_0026;
    stack0_3__ = *Celeste_Input_grabToggle_REF__;
    stack1_0__ = 0;
    stack0_4__ = (int32_t)stack0_3__ == (int32_t)stack1_0__;
    *Celeste_Input_grabToggle_REF__ = (bool)stack0_4__;
IL_0026:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Input.ResetGrab()

//-------------------
// [3-2] Function body:

void Celeste_Input_ResetGrab(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    *Celeste_Input_grabToggle_REF__ = (bool)stack0_0__;
    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.Input.GetAimVector(Celeste.Facings)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Input_GetAimVector__Celeste_Facings_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_VirtualJoystick* stack0_0__;
    Celeste_SaveData* stack0_3__;
} Celeste_Input_GetAimVector__Celeste_Facings_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Celeste_Input_GetAimVector__Celeste_Facings(Celeste_Facings defaultFacing)
{
    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 value;
    memset(&value, 0x00, sizeof value);
    float num = 0.0f;
    int32_t num2 = 0;
    float num3 = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_1__;
    bool stack0_2__;
    Celeste_Assists* stack0_4__;
    float stack0_5__;
    int32_t stack0_6__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    Celeste_Facings stack1_1__;
    float stack1_2__;
    int32_t stack1_3__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Input_GetAimVector__Celeste_Facings_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_Input_Aim_REF__;
    stack0_1__ = Monocle_VirtualJoystick_get_Value(frame__.stack0_0__);
    value = stack0_1__;
    stack0_1__ = value;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Equality__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_0__);
    if (stack0_2__ == false) goto IL_004c;
    frame__.stack0_3__ = *Celeste_SaveData_Instance_REF__;
    if (frame__.stack0_3__ == NULL) goto IL_0036;
    frame__.stack0_3__ = *Celeste_SaveData_Instance_REF__;
    stack0_4__ = &frame__.stack0_3__->Assists;
    stack0_2__ = stack0_4__->DashAssist;
    if (stack0_2__ == false) goto IL_0036;
    stack0_1__ = *Celeste_Input_LastAim_REF__;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
IL_0036:
    stack0_1__ = Microsoft_Xna_Framework_Vector2_get_UnitX();
    stack1_1__ = defaultFacing;
    stack1_2__ = (float)stack1_1__;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack0_1__, stack1_2__);
    *Celeste_Input_LastAim_REF__ = stack0_1__;
    goto IL_014d;
IL_004c:
    frame__.stack0_3__ = *Celeste_SaveData_Instance_REF__;
    if (frame__.stack0_3__ == NULL) goto IL_0074;
    frame__.stack0_3__ = *Celeste_SaveData_Instance_REF__;
    stack0_4__ = &frame__.stack0_3__->Assists;
    stack0_2__ = stack0_4__->ThreeSixtyDashing;
    if (stack0_2__ == false) goto IL_0074;
    stack0_1__ = value;
    stack0_1__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2(stack0_1__);
    *Celeste_Input_LastAim_REF__ = stack0_1__;
    goto IL_014d;
IL_0074:
    stack0_1__ = value;
    stack0_5__ = Monocle_Calc_Angle__Microsoft_Xna_Framework_Vector2(stack0_1__);
    num = stack0_5__;
    stack0_5__ = num;
    stack1_2__ = 0.0f;
    stack0_6__ = ((float)stack0_5__ < (float)stack1_2__);
    num2 = stack0_6__;
    stack0_5__ = 0.3926991f;
    stack1_3__ = num2;
    stack1_2__ = (float)stack1_3__;
    stack2_0__ = 0.08726646f;
    stack1_2__ = stack1_2__ * stack2_0__;
    stack0_5__ = stack0_5__ - stack1_2__;
    num3 = stack0_5__;
    stack0_5__ = num;
    stack1_2__ = 0.0f;
    stack0_5__ = Monocle_Calc_AbsAngleDiff__System_Single_System_Single(stack0_5__, stack1_2__);
    stack1_2__ = num3;
    if (!(stack0_5__ < stack1_2__)) goto IL_00ba;
    stack0_5__ = 1.0f;
    stack1_2__ = 0.0f;
    memset(&stack0_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_1__, stack0_5__, stack1_2__);
    *Celeste_Input_LastAim_REF__ = stack0_1__;
    goto IL_014d;
IL_00ba:
    stack0_5__ = num;
    stack1_2__ = 3.1415927f;
    stack0_5__ = Monocle_Calc_AbsAngleDiff__System_Single_System_Single(stack0_5__, stack1_2__);
    stack1_2__ = num3;
    if (!(stack0_5__ < stack1_2__)) goto IL_00de;
    stack0_5__ = -1.0f;
    stack1_2__ = 0.0f;
    memset(&stack0_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_1__, stack0_5__, stack1_2__);
    *Celeste_Input_LastAim_REF__ = stack0_1__;
    goto IL_014d;
IL_00de:
    stack0_5__ = num;
    stack1_2__ = -1.5707964f;
    stack0_5__ = Monocle_Calc_AbsAngleDiff__System_Single_System_Single(stack0_5__, stack1_2__);
    stack1_2__ = num3;
    if (!(stack0_5__ < stack1_2__)) goto IL_0102;
    stack0_5__ = 0.0f;
    stack1_2__ = -1.0f;
    memset(&stack0_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_1__, stack0_5__, stack1_2__);
    *Celeste_Input_LastAim_REF__ = stack0_1__;
    goto IL_014d;
IL_0102:
    stack0_5__ = num;
    stack1_2__ = 1.5707964f;
    stack0_5__ = Monocle_Calc_AbsAngleDiff__System_Single_System_Single(stack0_5__, stack1_2__);
    stack1_2__ = num3;
    if (!(stack0_5__ < stack1_2__)) goto IL_0126;
    stack0_5__ = 0.0f;
    stack1_2__ = 1.0f;
    memset(&stack0_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_1__, stack0_5__, stack1_2__);
    *Celeste_Input_LastAim_REF__ = stack0_1__;
    goto IL_014d;
IL_0126:
    stack0_1__ = value;
    stack0_5__ = stack0_1__.X;
    stack0_6__ = System_Math_Sign__System_Single(stack0_5__);
    stack0_5__ = (float)stack0_6__;
    stack1_0__ = value;
    stack1_2__ = stack1_0__.Y;
    stack1_3__ = System_Math_Sign__System_Single(stack1_2__);
    stack1_2__ = (float)stack1_3__;
    memset(&stack0_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_1__, stack0_5__, stack1_2__);
    stack0_1__ = Monocle_Calc_SafeNormalize__Microsoft_Xna_Framework_Vector2(stack0_1__);
    *Celeste_Input_LastAim_REF__ = stack0_1__;
IL_014d:
    stack0_1__ = *Celeste_Input_LastAim_REF__;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Input.GuiInputPrefix(Celeste.Input.PrefixMode)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Input_GuiInputPrefix__Celeste_Input_PrefixMode_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    il2c_arraytype(Monocle_MInput_GamePadData)* stack0_3__;
    Monocle_MInput_GamePadData* stack0_4__;
} Celeste_Input_GuiInputPrefix__Celeste_Input_PrefixMode_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Celeste_Input_GuiInputPrefix__Celeste_Input_PrefixMode(Celeste_Input_PrefixMode mode)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Celeste_Input_PrefixMode stack0_2__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Input_GuiInputPrefix__Celeste_Input_PrefixMode_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_Input_OverrideInputPrefix_REF__;
    stack0_1__ = System_String_IsNullOrEmpty__System_String(frame__.stack0_0__);
    if (stack0_1__ != false) goto IL_0012;
    frame__.stack0_0__ = *Celeste_Input_OverrideInputPrefix_REF__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
IL_0012:
    stack0_2__ = mode;
    if (stack0_2__ != 0) goto IL_001c;
    stack0_1__ = *Monocle_MInput_ControllerHasFocus_REF__;
    goto IL_002c;
IL_001c:
    frame__.stack0_3__ = Monocle_MInput_get_GamePads();
    stack1_0__ = Celeste_Input_get_Gamepad();
    frame__.stack0_4__ = il2c_array_item(frame__.stack0_3__, Monocle_MInput_GamePadData*, stack1_0__);
    stack0_1__ = frame__.stack0_4__->Attached;
IL_002c:
    if (stack0_1__ == false) goto IL_0034;
    frame__.stack0_0__ = Scan_string2979__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
IL_0034:
    frame__.stack0_0__ = Scan_string2980__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.Input.GuiInputController(Celeste.Input.PrefixMode)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Input_GuiInputController__Celeste_Input_PrefixMode_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_1__;
    System_String* stack1_0__;
} Celeste_Input_GuiInputController__Celeste_Input_PrefixMode_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Input_GuiInputController__Celeste_Input_PrefixMode(Celeste_Input_PrefixMode mode)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Input_PrefixMode stack0_0__;
    bool stack0_2__;
    int32_t stack0_3__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Input_GuiInputController__Celeste_Input_PrefixMode_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = mode;
    frame__.stack0_1__ = Celeste_Input_GuiInputPrefix__Celeste_Input_PrefixMode(stack0_0__);
    frame__.stack1_0__ = Scan_string2980__;
    stack0_2__ = System_String_Equals__System_String(frame__.stack0_1__, frame__.stack1_0__);
    stack1_1__ = 0;
    stack0_3__ = (int32_t)stack0_2__ == (int32_t)stack1_1__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
}

///////////////////////////////////////
// [3] Celeste.Input.GuiButton(Monocle.VirtualButton,Celeste.Input.PrefixMode,System.String)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_Input_GuiButton__Monocle_VirtualButton_Celeste_Input_PrefixMode_System_String_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Input_GuiButton__Monocle_VirtualButton_Celeste_Input_PrefixMode_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* prefix;
    System_String* value;
    Monocle_MTexture* mTexture;
    System_String* stack0_1__;
    Monocle_VirtualButton* stack0_3__;
    Monocle_Binding* stack0_4__;
    System_Collections_Generic_List_Buttons_* stack0_5__;
    System_Collections_Generic_Dictionary_Buttons_String_* stack0_9__;
    System_Collections_Generic_Dictionary_Keys_String_* stack0_11__;
    Monocle_MTexture* stack0_12__;
    Monocle_Atlas* stack0_13__;
    System_String* stack1_0__;
    il2c_boxedtype(Microsoft_Xna_Framework_Input_Buttons)* stack2_2__;
    System_String* stack2_3__;
    il2c_boxedtype(Microsoft_Xna_Framework_Input_Keys)* stack2_5__;
    System_String* stack3_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE enumerator_type__;
    const System_Collections_Generic_List_Buttons__Enumerator* enumerator_value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_6___type__;
    const System_Collections_Generic_List_Buttons__Enumerator* stack0_6___value_ptr__;
} Celeste_Input_GuiButton__Monocle_VirtualButton_Celeste_Input_PrefixMode_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_MTexture* Celeste_Input_GuiButton__Monocle_VirtualButton_Celeste_Input_PrefixMode_System_String(Monocle_VirtualButton* button, Celeste_Input_PrefixMode mode, System_String* fallback)
{
    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Buttons__Enumerator enumerator;
    memset((void*)&enumerator, 0x00, sizeof enumerator);
    volatile Microsoft_Xna_Framework_Input_Buttons current;
    memset((void*)&current, 0x00, sizeof current);
    volatile Microsoft_Xna_Framework_Input_Keys key;
    memset((void*)&key, 0x00, sizeof key);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Input_PrefixMode stack0_0__;
    bool stack0_2__;
    System_Collections_Generic_List_Buttons__Enumerator stack0_6__;
    memset(&stack0_6__, 0, sizeof stack0_6__);
    System_Collections_Generic_List_Buttons__Enumerator* stack0_7__;
    Microsoft_Xna_Framework_Input_Buttons stack0_8__;
    Microsoft_Xna_Framework_Input_Keys stack0_10__;
    Microsoft_Xna_Framework_Input_Buttons stack1_1__;
    Microsoft_Xna_Framework_Input_Keys stack1_2__;
    System_String** stack2_0__;
    Microsoft_Xna_Framework_Input_Buttons stack2_1__;
    Microsoft_Xna_Framework_Input_Keys stack2_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Input_GuiButton__Monocle_VirtualButton_Celeste_Input_PrefixMode_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 16, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Buttons__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Buttons__Enumerator), NULL };
    frame__.enumerator_value_ptr__ = &enumerator;
    frame__.stack0_6___value_ptr__ = &stack0_6__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = mode;
    frame__.stack0_1__ = Celeste_Input_GuiInputPrefix__Celeste_Input_PrefixMode(stack0_0__);
    frame__.prefix = frame__.stack0_1__;
    stack0_0__ = mode;
    stack0_2__ = Celeste_Input_GuiInputController__Celeste_Input_PrefixMode(stack0_0__);
    frame__.stack1_0__ = Scan_string18__;
    frame__.value = frame__.stack1_0__;
    if (stack0_2__ == false) goto IL_0072;
    frame__.stack0_3__ = button;
    frame__.stack0_4__ = frame__.stack0_3__->Binding;
    frame__.stack0_5__ = frame__.stack0_4__->Controller;
    stack0_6__ = System_Collections_Generic_List_Buttons__GetEnumerator(frame__.stack0_5__);
    enumerator = stack0_6__;
    il2c_try(nest0, Celeste_Input_GuiButton__Monocle_VirtualButton_Celeste_Input_PrefixMode_System_String_ExceptionFilter0__)
    {
        stack0_7__ = &enumerator;
        stack0_2__ = System_Collections_Generic_List_Buttons__Enumerator_MoveNext(stack0_7__);
        if (stack0_2__ == false) goto IL_0062;
        stack0_7__ = &enumerator;
        stack0_8__ = System_Collections_Generic_List_Buttons__Enumerator_get_Current(stack0_7__);
        current = stack0_8__;
        frame__.stack0_9__ = *Celeste_Input_buttonNameLookup_REF__;
        stack1_1__ = current;
        stack2_0__ = &frame__.value;
        stack0_2__ = System_Collections_Generic_Dictionary_Buttons_String__TryGetValue__Microsoft_Xna_Framework_Input_Buttons_System_String_REF(frame__.stack0_9__, stack1_1__, stack2_0__);
        if (stack0_2__ != false) goto IL_0062;
        frame__.stack0_9__ = *Celeste_Input_buttonNameLookup_REF__;
        stack1_1__ = current;
        stack2_1__ = current;
        frame__.stack2_2__ = il2c_box(&stack2_1__, Microsoft_Xna_Framework_Input_Buttons);
        frame__.stack2_3__ = ((System_Object*)frame__.stack2_2__)->vptr0__->ToString((System_Object*)frame__.stack2_2__);
        frame__.stack3_0__ = frame__.stack2_3__;
        frame__.value = frame__.stack3_0__;
        System_Collections_Generic_Dictionary_Buttons_String__Add__Microsoft_Xna_Framework_Input_Buttons_System_String(frame__.stack0_9__, stack1_1__, frame__.stack2_3__);
    IL_0062:
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_7__ = &enumerator;
        System_Collections_Generic_List_Buttons__Enumerator_Dispose(stack0_7__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_00a4);
    }
    il2c_end_try(nest0);
IL_0072:
    frame__.stack0_3__ = button;
    stack0_10__ = Celeste_Input_FirstKey__Monocle_VirtualButton(frame__.stack0_3__);
    key = stack0_10__;
    frame__.stack0_11__ = *Celeste_Input_keyNameLookup_REF__;
    stack1_2__ = key;
    stack2_0__ = &frame__.value;
    stack0_2__ = System_Collections_Generic_Dictionary_Keys_String__TryGetValue__Microsoft_Xna_Framework_Input_Keys_System_String_REF(frame__.stack0_11__, stack1_2__, stack2_0__);
    if (stack0_2__ != false) goto IL_00a4;
    frame__.stack0_11__ = *Celeste_Input_keyNameLookup_REF__;
    stack1_2__ = key;
    stack2_4__ = key;
    frame__.stack2_5__ = il2c_box(&stack2_4__, Microsoft_Xna_Framework_Input_Keys);
    frame__.stack2_3__ = ((System_Object*)frame__.stack2_5__)->vptr0__->ToString((System_Object*)frame__.stack2_5__);
    frame__.stack3_0__ = frame__.stack2_3__;
    frame__.value = frame__.stack3_0__;
    System_Collections_Generic_Dictionary_Keys_String__Add__Microsoft_Xna_Framework_Input_Keys_System_String(frame__.stack0_11__, stack1_2__, frame__.stack2_3__);
IL_00a4:
    frame__.stack0_1__ = frame__.prefix;
    frame__.stack1_0__ = frame__.value;
    frame__.stack0_12__ = Celeste_Input_GuiTexture__System_String_System_String(frame__.stack0_1__, frame__.stack1_0__);
    frame__.mTexture = frame__.stack0_12__;
    frame__.stack0_12__ = frame__.mTexture;
    if (frame__.stack0_12__ != NULL) goto IL_00be;
    frame__.stack0_1__ = fallback;
    if (frame__.stack0_1__ == NULL) goto IL_00be;
    frame__.stack0_13__ = *Celeste_GFX_Gui_REF__;
    frame__.stack1_0__ = fallback;
    frame__.stack0_12__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_13__, frame__.stack1_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_12__);
IL_00be:
    frame__.stack0_12__ = frame__.mTexture;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_12__);
}

///////////////////////////////////////
// [3] Celeste.Input.GuiSingleButton(Microsoft.Xna.Framework.Input.Buttons,Celeste.Input.PrefixMode,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Input_GuiSingleButton__Microsoft_Xna_Framework_Input_Buttons_Celeste_Input_PrefixMode_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* value;
    Monocle_MTexture* mTexture;
    System_String* stack0_2__;
    Monocle_MTexture* stack0_3__;
    Monocle_Atlas* stack0_4__;
    System_String* stack1_0__;
    System_Collections_Generic_Dictionary_Buttons_String_* stack1_1__;
    il2c_boxedtype(Microsoft_Xna_Framework_Input_Buttons)* stack3_2__;
    System_String* stack3_3__;
    System_String* stack4_0__;
} Celeste_Input_GuiSingleButton__Microsoft_Xna_Framework_Input_Buttons_Celeste_Input_PrefixMode_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_MTexture* Celeste_Input_GuiSingleButton__Microsoft_Xna_Framework_Input_Buttons_Celeste_Input_PrefixMode_System_String(Microsoft_Xna_Framework_Input_Buttons button, Celeste_Input_PrefixMode mode, System_String* fallback)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Input_PrefixMode stack0_0__;
    bool stack0_1__;
    bool stack1_2__;
    Microsoft_Xna_Framework_Input_Buttons stack2_0__;
    System_String** stack3_0__;
    Microsoft_Xna_Framework_Input_Buttons stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Input_GuiSingleButton__Microsoft_Xna_Framework_Input_Buttons_Celeste_Input_PrefixMode_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = mode;
    stack0_1__ = Celeste_Input_GuiInputController__Celeste_Input_PrefixMode(stack0_0__);
    if (stack0_1__ == false) goto IL_0010;
    stack0_0__ = mode;
    frame__.stack0_2__ = Celeste_Input_GuiInputPrefix__Celeste_Input_PrefixMode(stack0_0__);
    goto IL_0015;
IL_0010:
    frame__.stack0_2__ = Scan_string2979__;
IL_0015:
    frame__.stack1_0__ = Scan_string18__;
    frame__.value = frame__.stack1_0__;
    frame__.stack1_1__ = *Celeste_Input_buttonNameLookup_REF__;
    stack2_0__ = button;
    stack3_0__ = &frame__.value;
    stack1_2__ = System_Collections_Generic_Dictionary_Buttons_String__TryGetValue__Microsoft_Xna_Framework_Input_Buttons_System_String_REF(frame__.stack1_1__, stack2_0__, stack3_0__);
    if (stack1_2__ != false) goto IL_0042;
    frame__.stack1_1__ = *Celeste_Input_buttonNameLookup_REF__;
    stack2_0__ = button;
    stack3_1__ = button;
    frame__.stack3_2__ = il2c_box(&stack3_1__, Microsoft_Xna_Framework_Input_Buttons);
    frame__.stack3_3__ = ((System_Object*)frame__.stack3_2__)->vptr0__->ToString((System_Object*)frame__.stack3_2__);
    frame__.stack4_0__ = frame__.stack3_3__;
    frame__.value = frame__.stack4_0__;
    System_Collections_Generic_Dictionary_Buttons_String__Add__Microsoft_Xna_Framework_Input_Buttons_System_String(frame__.stack1_1__, stack2_0__, frame__.stack3_3__);
IL_0042:
    frame__.stack1_0__ = frame__.value;
    frame__.stack0_3__ = Celeste_Input_GuiTexture__System_String_System_String(frame__.stack0_2__, frame__.stack1_0__);
    frame__.mTexture = frame__.stack0_3__;
    frame__.stack0_3__ = frame__.mTexture;
    if (frame__.stack0_3__ != NULL) goto IL_005b;
    frame__.stack0_2__ = fallback;
    if (frame__.stack0_2__ == NULL) goto IL_005b;
    frame__.stack0_4__ = *Celeste_GFX_Gui_REF__;
    frame__.stack1_0__ = fallback;
    frame__.stack0_3__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_4__, frame__.stack1_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_3__);
IL_005b:
    frame__.stack0_3__ = frame__.mTexture;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_3__);
}

///////////////////////////////////////
// [3] Celeste.Input.GuiKey(Microsoft.Xna.Framework.Input.Keys,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Input_GuiKey__Microsoft_Xna_Framework_Input_Keys_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* value;
    Monocle_MTexture* mTexture;
    System_Collections_Generic_Dictionary_Keys_String_* stack0_0__;
    System_String* stack0_2__;
    Monocle_MTexture* stack0_3__;
    Monocle_Atlas* stack0_4__;
    System_String* stack1_1__;
    il2c_boxedtype(Microsoft_Xna_Framework_Input_Keys)* stack2_2__;
    System_String* stack2_3__;
    System_String* stack3_0__;
} Celeste_Input_GuiKey__Microsoft_Xna_Framework_Input_Keys_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_MTexture* Celeste_Input_GuiKey__Microsoft_Xna_Framework_Input_Keys_System_String(Microsoft_Xna_Framework_Input_Keys key, System_String* fallback)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Microsoft_Xna_Framework_Input_Keys stack1_0__;
    System_String** stack2_0__;
    Microsoft_Xna_Framework_Input_Keys stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Input_GuiKey__Microsoft_Xna_Framework_Input_Keys_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_Input_keyNameLookup_REF__;
    stack1_0__ = key;
    stack2_0__ = &frame__.value;
    stack0_1__ = System_Collections_Generic_Dictionary_Keys_String__TryGetValue__Microsoft_Xna_Framework_Input_Keys_System_String_REF(frame__.stack0_0__, stack1_0__, stack2_0__);
    if (stack0_1__ != false) goto IL_0027;
    frame__.stack0_0__ = *Celeste_Input_keyNameLookup_REF__;
    stack1_0__ = key;
    stack2_1__ = key;
    frame__.stack2_2__ = il2c_box(&stack2_1__, Microsoft_Xna_Framework_Input_Keys);
    frame__.stack2_3__ = ((System_Object*)frame__.stack2_2__)->vptr0__->ToString((System_Object*)frame__.stack2_2__);
    frame__.stack3_0__ = frame__.stack2_3__;
    frame__.value = frame__.stack3_0__;
    System_Collections_Generic_Dictionary_Keys_String__Add__Microsoft_Xna_Framework_Input_Keys_System_String(frame__.stack0_0__, stack1_0__, frame__.stack2_3__);
IL_0027:
    frame__.stack0_2__ = Scan_string2980__;
    frame__.stack1_1__ = frame__.value;
    frame__.stack0_3__ = Celeste_Input_GuiTexture__System_String_System_String(frame__.stack0_2__, frame__.stack1_1__);
    frame__.mTexture = frame__.stack0_3__;
    frame__.stack0_3__ = frame__.mTexture;
    if (frame__.stack0_3__ != NULL) goto IL_0045;
    frame__.stack0_2__ = fallback;
    if (frame__.stack0_2__ == NULL) goto IL_0045;
    frame__.stack0_4__ = *Celeste_GFX_Gui_REF__;
    frame__.stack1_1__ = fallback;
    frame__.stack0_3__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_4__, frame__.stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_3__);
IL_0045:
    frame__.stack0_3__ = frame__.mTexture;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_3__);
}

///////////////////////////////////////
// [3] Celeste.Input.FirstButton(Monocle.VirtualButton)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_Input_FirstButton__Monocle_VirtualButton_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Input_FirstButton__Monocle_VirtualButton_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_VirtualButton* stack0_0__;
    Monocle_Binding* stack0_1__;
    System_Collections_Generic_List_Buttons_* stack0_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE enumerator_type__;
    const System_Collections_Generic_List_Buttons__Enumerator* enumerator_value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_3___type__;
    const System_Collections_Generic_List_Buttons__Enumerator* stack0_3___value_ptr__;
} Celeste_Input_FirstButton__Monocle_VirtualButton_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Input_Buttons Celeste_Input_FirstButton__Monocle_VirtualButton(Monocle_VirtualButton* button)
{
    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Buttons__Enumerator enumerator;
    memset((void*)&enumerator, 0x00, sizeof enumerator);
    volatile Microsoft_Xna_Framework_Input_Buttons local1__;
    memset((void*)&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Buttons__Enumerator stack0_3__;
    memset(&stack0_3__, 0, sizeof stack0_3__);
    System_Collections_Generic_List_Buttons__Enumerator* stack0_4__;
    bool stack0_5__;
    Microsoft_Xna_Framework_Input_Buttons stack0_6__;
    int32_t stack0_7__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Input_FirstButton__Monocle_VirtualButton_EXECUTION_FRAME__ frame__ =
        { NULL, 3, 2, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Buttons__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Buttons__Enumerator), NULL };
    frame__.enumerator_value_ptr__ = &enumerator;
    frame__.stack0_3___value_ptr__ = &stack0_3__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = button;
    frame__.stack0_1__ = frame__.stack0_0__->Binding;
    frame__.stack0_2__ = frame__.stack0_1__->Controller;
    stack0_3__ = System_Collections_Generic_List_Buttons__GetEnumerator(frame__.stack0_2__);
    enumerator = stack0_3__;
    il2c_try(nest0, Celeste_Input_FirstButton__Monocle_VirtualButton_ExceptionFilter0__)
    {
        stack0_4__ = &enumerator;
        stack0_5__ = System_Collections_Generic_List_Buttons__Enumerator_MoveNext(stack0_4__);
        if (stack0_5__ == false) goto IL_0024;
        stack0_4__ = &enumerator;
        stack0_6__ = System_Collections_Generic_List_Buttons__Enumerator_get_Current(stack0_4__);
        local1__ = stack0_6__;
        il2c_leave(nest0, 0);
    IL_0024:
        il2c_leave(nest0, 1);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &enumerator;
        System_Collections_Generic_List_Buttons__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_003a);
        il2c_leave_bind(nest0, 1, IL_0034);
    }
    il2c_end_try(nest0);
IL_0034:
    stack0_7__ = 4096;
    il2c_return_unlink_with_value(&frame__, (Microsoft_Xna_Framework_Input_Buttons)stack0_7__);
IL_003a:
    stack0_6__ = local1__;
    il2c_return_unlink_with_value(&frame__, stack0_6__);
}

///////////////////////////////////////
// [3] Celeste.Input.FirstKey(Monocle.VirtualButton)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_Input_FirstKey__Monocle_VirtualButton_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Input_FirstKey__Monocle_VirtualButton_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_VirtualButton* stack0_0__;
    Monocle_Binding* stack0_1__;
    System_Collections_Generic_List_Keys_* stack0_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const System_Collections_Generic_List_Keys__Enumerator* local0___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_3___type__;
    const System_Collections_Generic_List_Keys__Enumerator* stack0_3___value_ptr__;
} Celeste_Input_FirstKey__Monocle_VirtualButton_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Input_Keys Celeste_Input_FirstKey__Monocle_VirtualButton(Monocle_VirtualButton* button)
{
    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_Keys__Enumerator local0__;
    memset((void*)&local0__, 0x00, sizeof local0__);
    volatile Microsoft_Xna_Framework_Input_Keys item;
    memset((void*)&item, 0x00, sizeof item);
    volatile Microsoft_Xna_Framework_Input_Keys local2__;
    memset((void*)&local2__, 0x00, sizeof local2__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Keys__Enumerator stack0_3__;
    memset(&stack0_3__, 0, sizeof stack0_3__);
    System_Collections_Generic_List_Keys__Enumerator* stack0_4__;
    bool stack0_5__;
    Microsoft_Xna_Framework_Input_Keys stack0_6__;
    int32_t stack0_7__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Input_FirstKey__Monocle_VirtualButton_EXECUTION_FRAME__ frame__ =
        { NULL, 3, 2, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Keys__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_Keys__Enumerator), NULL };
    frame__.local0___value_ptr__ = &local0__;
    frame__.stack0_3___value_ptr__ = &stack0_3__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = button;
    frame__.stack0_1__ = frame__.stack0_0__->Binding;
    frame__.stack0_2__ = frame__.stack0_1__->Keyboard;
    stack0_3__ = System_Collections_Generic_List_Keys__GetEnumerator(frame__.stack0_2__);
    local0__ = stack0_3__;
    il2c_try(nest0, Celeste_Input_FirstKey__Monocle_VirtualButton_ExceptionFilter0__)
    {
        goto IL_0022;
    IL_0013:
        stack0_4__ = &local0__;
        stack0_6__ = System_Collections_Generic_List_Keys__Enumerator_get_Current(stack0_4__);
        item = stack0_6__;
        stack0_6__ = item;
        if (stack0_6__ == 0) goto IL_0022;
        stack0_6__ = item;
        local2__ = stack0_6__;
        il2c_leave(nest0, 1);
    IL_0022:
        stack0_4__ = &local0__;
        stack0_5__ = System_Collections_Generic_List_Keys__Enumerator_MoveNext(stack0_4__);
        if (stack0_5__ != false) goto IL_0013;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local0__;
        System_Collections_Generic_List_Keys__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_003b);
        il2c_leave_bind(nest0, 1, IL_003d);
    }
    il2c_end_try(nest0);
IL_003b:
    stack0_7__ = 0;
    il2c_return_unlink_with_value(&frame__, (Microsoft_Xna_Framework_Input_Keys)stack0_7__);
IL_003d:
    stack0_6__ = local2__;
    il2c_return_unlink_with_value(&frame__, stack0_6__);
}

///////////////////////////////////////
// [3] Celeste.Input.GuiDirection(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Input_GuiDirection__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* input;
    System_Object* local1__;
    il2c_boxedtype(System_Int32)* stack0_3__;
    System_String* stack0_4__;
    Monocle_MTexture* stack0_5__;
    il2c_boxedtype(System_Int32)* stack1_3__;
    System_String* stack1_4__;
    System_Object* stack2_0__;
} Celeste_Input_GuiDirection__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_MTexture* Celeste_Input_GuiDirection__Microsoft_Xna_Framework_Vector2(Microsoft_Xna_Framework_Vector2 direction)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_0__;
    float stack0_1__;
    int32_t stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    float stack1_1__;
    int32_t stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Input_GuiDirection__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = direction;
    stack0_1__ = stack0_0__.X;
    stack0_2__ = System_Math_Sign__System_Single(stack0_1__);
    stack1_0__ = direction;
    stack1_1__ = stack1_0__.Y;
    stack1_2__ = System_Math_Sign__System_Single(stack1_1__);
    frame__.stack1_3__ = il2c_box(&stack1_2__, System_Int32);
    frame__.local1__ = (System_Object*)frame__.stack1_3__;
    frame__.stack0_3__ = il2c_box(&stack0_2__, System_Int32);
    frame__.stack1_4__ = Scan_string33__;
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack0_4__ = System_String_Concat__System_Object_System_Object_System_Object((System_Object*)frame__.stack0_3__, (System_Object*)frame__.stack1_4__, frame__.stack2_0__);
    frame__.input = frame__.stack0_4__;
    frame__.stack0_4__ = Scan_string2981__;
    frame__.stack1_4__ = frame__.input;
    frame__.stack0_5__ = Celeste_Input_GuiTexture__System_String_System_String(frame__.stack0_4__, frame__.stack1_4__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_5__);
}

///////////////////////////////////////
// [3] Celeste.Input.GuiTexture(System.String,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Input_GuiTexture__System_String_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Dictionary_String_String_* value;
    System_String* value2;
    System_Collections_Generic_Dictionary_String_Dictionary_String_String__* stack0_0__;
    System_Collections_Generic_Dictionary_String_String_* stack0_2__;
    Monocle_Atlas* stack0_3__;
    System_String* stack0_4__;
    Monocle_MTexture* stack0_5__;
    System_String* stack1_0__;
    System_Collections_Generic_Dictionary_String_String_* stack2_1__;
    System_String* stack2_3__;
    System_Collections_Generic_Dictionary_String_String_* stack3_0__;
    System_String* stack3_1__;
    System_String* stack4_0__;
    System_String* stack5_0__;
} Celeste_Input_GuiTexture__System_String_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_MTexture* Celeste_Input_GuiTexture__System_String_System_String(System_String* prefix, System_String* input)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    untyped_ptr stack0_6__;
    System_Collections_Generic_Dictionary_String_String_** stack2_0__;
    System_String** stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Input_GuiTexture__System_String_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 14 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_Input_guiPathLookup_REF__;
    frame__.stack1_0__ = prefix;
    stack2_0__ = &frame__.value;
    stack0_1__ = System_Collections_Generic_Dictionary_String_Dictionary_String_String___TryGetValue__System_String_System_Collections_Generic_Dictionary_String_String__REF(frame__.stack0_0__, frame__.stack1_0__, stack2_0__);
    if (stack0_1__ != false) goto IL_0021;
    frame__.stack0_0__ = *Celeste_Input_guiPathLookup_REF__;
    frame__.stack1_0__ = prefix;
    frame__.stack2_1__ = il2c_get_uninitialized_object(System_Collections_Generic_Dictionary_String_String_);
    System_Collections_Generic_Dictionary_String_String___ctor(frame__.stack2_1__);
    frame__.stack3_0__ = frame__.stack2_1__;
    frame__.value = frame__.stack3_0__;
    System_Collections_Generic_Dictionary_String_Dictionary_String_String___Add__System_String_System_Collections_Generic_Dictionary_String_String_(frame__.stack0_0__, frame__.stack1_0__, frame__.stack2_1__);
IL_0021:
    frame__.stack0_2__ = frame__.value;
    frame__.stack1_0__ = input;
    stack2_2__ = &frame__.value2;
    stack0_1__ = System_Collections_Generic_Dictionary_String_String__TryGetValue__System_String_System_String_REF(frame__.stack0_2__, frame__.stack1_0__, stack2_2__);
    if (stack0_1__ != false) goto IL_0046;
    frame__.stack0_2__ = frame__.value;
    frame__.stack1_0__ = input;
    frame__.stack2_3__ = Scan_string2982__;
    frame__.stack3_1__ = prefix;
    frame__.stack4_0__ = Scan_string254__;
    frame__.stack5_0__ = input;
    frame__.stack2_3__ = System_String_Concat__System_String_System_String_System_String_System_String(frame__.stack2_3__, frame__.stack3_1__, frame__.stack4_0__, frame__.stack5_0__);
    frame__.stack3_1__ = frame__.stack2_3__;
    frame__.value2 = frame__.stack3_1__;
    System_Collections_Generic_Dictionary_String_String__Add__System_String_System_String(frame__.stack0_2__, frame__.stack1_0__, frame__.stack2_3__);
IL_0046:
    frame__.stack0_3__ = *Celeste_GFX_Gui_REF__;
    frame__.stack1_0__ = frame__.value2;
    stack0_1__ = Monocle_Atlas_Has__System_String(frame__.stack0_3__, frame__.stack1_0__);
    if (stack0_1__ != false) goto IL_006e;
    frame__.stack0_4__ = prefix;
    frame__.stack1_0__ = Scan_string2983__;
    stack0_1__ = System_String_op_Inequality__System_String_System_String(frame__.stack0_4__, frame__.stack1_0__);
    if (stack0_1__ == false) goto IL_006c;
    frame__.stack0_4__ = Scan_string2983__;
    frame__.stack1_0__ = input;
    frame__.stack0_5__ = Celeste_Input_GuiTexture__System_String_System_String(frame__.stack0_4__, frame__.stack1_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_5__);
IL_006c:
    stack0_6__ = NULL;
    il2c_return_unlink_with_objref(&frame__, (Monocle_MTexture*)stack0_6__);
IL_006e:
    frame__.stack0_3__ = *Celeste_GFX_Gui_REF__;
    frame__.stack1_0__ = frame__.value2;
    frame__.stack0_5__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_3__, frame__.stack1_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_5__);
}

///////////////////////////////////////
// [3] Celeste.Input.SetLightbarColor(Microsoft.Xna.Framework.Color)

//-------------------
// [3-2] Function body:

void Celeste_Input_SetLightbarColor__Microsoft_Xna_Framework_Color(Microsoft_Xna_Framework_Color color)
{
    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.Input..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Input__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Dictionary_Keys_String_* stack0_2__;
    System_Collections_Generic_Dictionary_Buttons_String_* stack0_3__;
    System_Collections_Generic_Dictionary_String_Dictionary_String_String__* stack0_4__;
    il2c_arraytype(System_Single)* stack0_5__;
    il2c_arraytype(System_Single)* stack1_0__;
} Celeste_Input__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Input__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    untyped_ptr stack0_1__;
    System_RuntimeFieldHandle stack2_0__;
    System_RuntimeFieldHandle stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Input__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    Celeste_Input_gamepad = stack0_0__;
    stack0_0__ = 8;
    Celeste_Input_MaxBindings = stack0_0__;
    stack0_1__ = NULL;
    Celeste_Input_STATIC_FIELDS__.OverrideInputPrefix = (System_String*)stack0_1__;
    frame__.stack0_2__ = il2c_get_uninitialized_object(System_Collections_Generic_Dictionary_Keys_String_);
    System_Collections_Generic_Dictionary_Keys_String___ctor(frame__.stack0_2__);
    Celeste_Input_STATIC_FIELDS__.keyNameLookup = frame__.stack0_2__;
    frame__.stack0_3__ = il2c_get_uninitialized_object(System_Collections_Generic_Dictionary_Buttons_String_);
    System_Collections_Generic_Dictionary_Buttons_String___ctor(frame__.stack0_3__);
    Celeste_Input_STATIC_FIELDS__.buttonNameLookup = frame__.stack0_3__;
    frame__.stack0_4__ = il2c_get_uninitialized_object(System_Collections_Generic_Dictionary_String_Dictionary_String_String__);
    System_Collections_Generic_Dictionary_String_Dictionary_String_String____ctor(frame__.stack0_4__);
    Celeste_Input_STATIC_FIELDS__.guiPathLookup = frame__.stack0_4__;
    stack0_0__ = 4;
    frame__.stack0_5__ = il2c_new_array(System_Single, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_5__;
    stack2_0__.size__ = sizeof(Scan_declaredValue5__);
    stack2_0__.field__ = Scan_declaredValue5__;
    System_Runtime_CompilerServices_RuntimeHelpers_InitializeArray__System_Array_System_RuntimeFieldHandle((System_Array*)frame__.stack1_0__, stack2_0__);
    Celeste_Input_STATIC_FIELDS__.rumbleStrengths = frame__.stack0_5__;
    stack0_0__ = 5;
    frame__.stack0_5__ = il2c_new_array(System_Single, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_5__;
    stack2_1__.size__ = sizeof(Scan_declaredValue6__);
    stack2_1__.field__ = Scan_declaredValue6__;
    System_Runtime_CompilerServices_RuntimeHelpers_InitializeArray__System_Array_System_RuntimeFieldHandle((System_Array*)frame__.stack1_0__, stack2_1__);
    Celeste_Input_STATIC_FIELDS__.rumbleLengths = frame__.stack0_5__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Input, "Celeste.Input", IL2C_TYPE_REFERENCE, sizeof(Celeste_Input), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Input

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Input.PrefixMode

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Enum)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Input_PrefixMode, "Celeste.Input+PrefixMode", IL2C_TYPE_INTEGER, sizeof(Celeste_Input_PrefixMode), System_Enum, 0, 0)
    (uintptr_t)2,
    (uintptr_t)(intptr_t)(0), (uintptr_t)"Latest",
    (uintptr_t)(intptr_t)(1), (uintptr_t)"Attached",
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
