// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public static class */ typedef struct Monocle_MInput Monocle_MInput;
/* public class */ typedef struct Monocle_MInput_KeyboardData Monocle_MInput_KeyboardData;
/* public class */ typedef struct Monocle_MInput_MouseData Monocle_MInput_MouseData;
/* public class */ typedef struct Monocle_MInput_GamePadData Monocle_MInput_GamePadData;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Monocle_MInput_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Monocle_MInput_KeyboardData_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Monocle_MInput_MouseData_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Monocle_MInput_GamePadData_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Monocle.MInput

// [1-1-2] Class layout
/* public static class */ struct Monocle_MInput
{
    Monocle_MInput_VTABLE_DECL__* vptr0__;
};

// [1-5-1] VTable (Same as System.Object)
#define Monocle_MInput_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_MInput);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Monocle.MInput

extern System_Collections_Generic_List_VirtualInput_** Monocle_MInput_VirtualInputs_HANDLER__(void);
/* internal static */ #define Monocle_MInput_VirtualInputs_REF__ (Monocle_MInput_VirtualInputs_HANDLER__())

extern bool* Monocle_MInput_Active_HANDLER__(void);
/* public static */ #define Monocle_MInput_Active_REF__ (Monocle_MInput_Active_HANDLER__())

extern bool* Monocle_MInput_Disabled_HANDLER__(void);
/* public static */ #define Monocle_MInput_Disabled_REF__ (Monocle_MInput_Disabled_HANDLER__())

extern bool* Monocle_MInput_ControllerHasFocus_HANDLER__(void);
/* public static */ #define Monocle_MInput_ControllerHasFocus_REF__ (Monocle_MInput_ControllerHasFocus_HANDLER__())

extern bool* Monocle_MInput_IsControllerFocused_HANDLER__(void);
/* public static */ #define Monocle_MInput_IsControllerFocused_REF__ (Monocle_MInput_IsControllerFocused_HANDLER__())

extern Monocle_MInput_KeyboardData** Monocle_MInput__Keyboard_k__BackingField_HANDLER__(void);
/* private static */ #define Monocle_MInput__Keyboard_k__BackingField_REF__ (Monocle_MInput__Keyboard_k__BackingField_HANDLER__())

extern Monocle_MInput_MouseData** Monocle_MInput__Mouse_k__BackingField_HANDLER__(void);
/* private static */ #define Monocle_MInput__Mouse_k__BackingField_REF__ (Monocle_MInput__Mouse_k__BackingField_HANDLER__())

extern il2c_arraytype(Monocle_MInput_GamePadData)** Monocle_MInput__GamePads_k__BackingField_HANDLER__(void);
/* private static */ #define Monocle_MInput__GamePads_k__BackingField_REF__ (Monocle_MInput__GamePads_k__BackingField_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.MInput

extern /* public static sealed */ Monocle_MInput_KeyboardData* Monocle_MInput_get_Keyboard(void);
extern /* private static sealed */ void Monocle_MInput_set_Keyboard__Monocle_MInput_KeyboardData(Monocle_MInput_KeyboardData* value);
extern /* public static sealed */ Monocle_MInput_MouseData* Monocle_MInput_get_Mouse(void);
extern /* private static sealed */ void Monocle_MInput_set_Mouse__Monocle_MInput_MouseData(Monocle_MInput_MouseData* value);
extern /* public static sealed */ il2c_arraytype(Monocle_MInput_GamePadData)* Monocle_MInput_get_GamePads(void);
extern /* private static sealed */ void Monocle_MInput_set_GamePads__System_Array__Monocle_MInput_GamePadData(il2c_arraytype(Monocle_MInput_GamePadData)* value);
extern /* internal static sealed */ void Monocle_MInput_Initialize(void);
extern /* internal static sealed */ void Monocle_MInput_Shutdown(void);
extern /* internal static sealed */ void Monocle_MInput_Sample(void);
extern /* internal static sealed */ void Monocle_MInput_Update(void);
extern /* public static sealed */ void Monocle_MInput_AdvancePrevious(void);
extern /* public static sealed */ void Monocle_MInput_UpdateNull(void);
extern /* internal static sealed */ void Monocle_MInput_UpdateVirtualInputs(void);
extern /* public static sealed */ void Monocle_MInput_RumbleFirst__System_Single_System_Single(float strength, float time);
extern /* public static sealed */ int32_t Monocle_MInput_Axis__System_Boolean_System_Boolean_System_Int32(bool negative, bool positive, int32_t bothValue);
extern /* public static sealed */ int32_t Monocle_MInput_Axis__System_Single_System_Single(float axisValue, float deadzone);
extern /* public static sealed */ int32_t Monocle_MInput_Axis__System_Boolean_System_Boolean_System_Int32_System_Single_System_Single(bool negative, bool positive, int32_t bothValue, float axisValue, float deadzone);

////////////////////////////////////////////////////////////
// [1] Monocle.MInput.KeyboardData

// [1-1-2] Class layout
/* public class */ struct Monocle_MInput_KeyboardData
{
    Monocle_MInput_KeyboardData_VTABLE_DECL__* vptr0__;
    Microsoft_Xna_Framework_Input_KeyboardState PreviousState;
    Microsoft_Xna_Framework_Input_KeyboardState CurrentState;
};

// [1-5-1] VTable (Same as System.Object)
#define Monocle_MInput_KeyboardData_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_MInput_KeyboardData);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.MInput.KeyboardData

extern /* internal */ void Monocle_MInput_KeyboardData__ctor(Monocle_MInput_KeyboardData* this__);
extern /* internal */ void Monocle_MInput_KeyboardData_Update(Monocle_MInput_KeyboardData* this__);
extern /* internal */ void Monocle_MInput_KeyboardData_Sample(Monocle_MInput_KeyboardData* this__);
extern /* internal */ void Monocle_MInput_KeyboardData_UpdateNull(Monocle_MInput_KeyboardData* this__);
extern /* public */ bool Monocle_MInput_KeyboardData_HasAnyInput(Monocle_MInput_KeyboardData* this__);
extern /* public */ bool Monocle_MInput_KeyboardData_Check__Microsoft_Xna_Framework_Input_Keys(Monocle_MInput_KeyboardData* this__, Microsoft_Xna_Framework_Input_Keys key);
extern /* public */ bool Monocle_MInput_KeyboardData_Pressed__Microsoft_Xna_Framework_Input_Keys(Monocle_MInput_KeyboardData* this__, Microsoft_Xna_Framework_Input_Keys key);
extern /* public */ bool Monocle_MInput_KeyboardData_Released__Microsoft_Xna_Framework_Input_Keys(Monocle_MInput_KeyboardData* this__, Microsoft_Xna_Framework_Input_Keys key);
extern /* public */ bool Monocle_MInput_KeyboardData_Check__Microsoft_Xna_Framework_Input_Keys_Microsoft_Xna_Framework_Input_Keys(Monocle_MInput_KeyboardData* this__, Microsoft_Xna_Framework_Input_Keys keyA, Microsoft_Xna_Framework_Input_Keys keyB);
extern /* public */ bool Monocle_MInput_KeyboardData_Pressed__Microsoft_Xna_Framework_Input_Keys_Microsoft_Xna_Framework_Input_Keys(Monocle_MInput_KeyboardData* this__, Microsoft_Xna_Framework_Input_Keys keyA, Microsoft_Xna_Framework_Input_Keys keyB);
extern /* public */ bool Monocle_MInput_KeyboardData_Released__Microsoft_Xna_Framework_Input_Keys_Microsoft_Xna_Framework_Input_Keys(Monocle_MInput_KeyboardData* this__, Microsoft_Xna_Framework_Input_Keys keyA, Microsoft_Xna_Framework_Input_Keys keyB);
extern /* public */ bool Monocle_MInput_KeyboardData_Check__Microsoft_Xna_Framework_Input_Keys_Microsoft_Xna_Framework_Input_Keys_Microsoft_Xna_Framework_Input_Keys(Monocle_MInput_KeyboardData* this__, Microsoft_Xna_Framework_Input_Keys keyA, Microsoft_Xna_Framework_Input_Keys keyB, Microsoft_Xna_Framework_Input_Keys keyC);
extern /* public */ bool Monocle_MInput_KeyboardData_Pressed__Microsoft_Xna_Framework_Input_Keys_Microsoft_Xna_Framework_Input_Keys_Microsoft_Xna_Framework_Input_Keys(Monocle_MInput_KeyboardData* this__, Microsoft_Xna_Framework_Input_Keys keyA, Microsoft_Xna_Framework_Input_Keys keyB, Microsoft_Xna_Framework_Input_Keys keyC);
extern /* public */ bool Monocle_MInput_KeyboardData_Released__Microsoft_Xna_Framework_Input_Keys_Microsoft_Xna_Framework_Input_Keys_Microsoft_Xna_Framework_Input_Keys(Monocle_MInput_KeyboardData* this__, Microsoft_Xna_Framework_Input_Keys keyA, Microsoft_Xna_Framework_Input_Keys keyB, Microsoft_Xna_Framework_Input_Keys keyC);
extern /* public */ int32_t Monocle_MInput_KeyboardData_AxisCheck__Microsoft_Xna_Framework_Input_Keys_Microsoft_Xna_Framework_Input_Keys(Monocle_MInput_KeyboardData* this__, Microsoft_Xna_Framework_Input_Keys negative, Microsoft_Xna_Framework_Input_Keys positive);
extern /* public */ int32_t Monocle_MInput_KeyboardData_AxisCheck__Microsoft_Xna_Framework_Input_Keys_Microsoft_Xna_Framework_Input_Keys_System_Int32(Monocle_MInput_KeyboardData* this__, Microsoft_Xna_Framework_Input_Keys negative, Microsoft_Xna_Framework_Input_Keys positive, int32_t both);

////////////////////////////////////////////////////////////
// [1] Monocle.MInput.MouseData

// [1-1-2] Class layout
/* public class */ struct Monocle_MInput_MouseData
{
    Monocle_MInput_MouseData_VTABLE_DECL__* vptr0__;
    Microsoft_Xna_Framework_Input_MouseState PreviousState;
    Microsoft_Xna_Framework_Input_MouseState CurrentState;
};

// [1-5-1] VTable (Same as System.Object)
#define Monocle_MInput_MouseData_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_MInput_MouseData);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.MInput.MouseData

extern /* public */ bool Monocle_MInput_MouseData_get_CheckLeftButton(Monocle_MInput_MouseData* this__);
extern /* public */ bool Monocle_MInput_MouseData_get_CheckRightButton(Monocle_MInput_MouseData* this__);
extern /* public */ bool Monocle_MInput_MouseData_get_CheckMiddleButton(Monocle_MInput_MouseData* this__);
extern /* public */ bool Monocle_MInput_MouseData_get_PressedLeftButton(Monocle_MInput_MouseData* this__);
extern /* public */ bool Monocle_MInput_MouseData_get_PressedRightButton(Monocle_MInput_MouseData* this__);
extern /* public */ bool Monocle_MInput_MouseData_get_PressedMiddleButton(Monocle_MInput_MouseData* this__);
extern /* public */ bool Monocle_MInput_MouseData_get_ReleasedLeftButton(Monocle_MInput_MouseData* this__);
extern /* public */ bool Monocle_MInput_MouseData_get_ReleasedRightButton(Monocle_MInput_MouseData* this__);
extern /* public */ bool Monocle_MInput_MouseData_get_ReleasedMiddleButton(Monocle_MInput_MouseData* this__);
extern /* public */ int32_t Monocle_MInput_MouseData_get_Wheel(Monocle_MInput_MouseData* this__);
extern /* public */ int32_t Monocle_MInput_MouseData_get_WheelDelta(Monocle_MInput_MouseData* this__);
extern /* public */ bool Monocle_MInput_MouseData_get_WasMoved(Monocle_MInput_MouseData* this__);
extern /* public */ float Monocle_MInput_MouseData_get_X(Monocle_MInput_MouseData* this__);
extern /* public */ void Monocle_MInput_MouseData_set_X__System_Single(Monocle_MInput_MouseData* this__, float value);
extern /* public */ float Monocle_MInput_MouseData_get_Y(Monocle_MInput_MouseData* this__);
extern /* public */ void Monocle_MInput_MouseData_set_Y__System_Single(Monocle_MInput_MouseData* this__, float value);
extern /* public */ Microsoft_Xna_Framework_Vector2 Monocle_MInput_MouseData_get_Position(Monocle_MInput_MouseData* this__);
extern /* public */ void Monocle_MInput_MouseData_set_Position__Microsoft_Xna_Framework_Vector2(Monocle_MInput_MouseData* this__, Microsoft_Xna_Framework_Vector2 value);
extern /* internal */ void Monocle_MInput_MouseData__ctor(Monocle_MInput_MouseData* this__);
extern /* internal */ void Monocle_MInput_MouseData_Update(Monocle_MInput_MouseData* this__);
extern /* internal */ void Monocle_MInput_MouseData_Sample(Monocle_MInput_MouseData* this__);
extern /* internal */ void Monocle_MInput_MouseData_UpdateNull(Monocle_MInput_MouseData* this__);

////////////////////////////////////////////////////////////
// [1] Monocle.MInput.GamePadData

// [1-1-2] Class layout
/* public class */ struct Monocle_MInput_GamePadData
{
    Monocle_MInput_GamePadData_VTABLE_DECL__* vptr0__;
    Microsoft_Xna_Framework_PlayerIndex PlayerIndex;
    Microsoft_Xna_Framework_Input_GamePadState PreviousState;
    Microsoft_Xna_Framework_Input_GamePadState CurrentState;
    bool Attached;
    bool HadInputThisFrame;
    float rumbleStrength;
    float rumbleTime;
};

// [1-5-1] VTable (Same as System.Object)
#define Monocle_MInput_GamePadData_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_MInput_GamePadData);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.MInput.GamePadData

extern /* public */ int32_t Monocle_MInput_GamePadData_get_DPadHorizontal(Monocle_MInput_GamePadData* this__);
extern /* public */ int32_t Monocle_MInput_GamePadData_get_DPadVertical(Monocle_MInput_GamePadData* this__);
extern /* public */ Microsoft_Xna_Framework_Vector2 Monocle_MInput_GamePadData_get_DPad(Monocle_MInput_GamePadData* this__);
extern /* public */ bool Monocle_MInput_GamePadData_get_DPadLeftCheck(Monocle_MInput_GamePadData* this__);
extern /* public */ bool Monocle_MInput_GamePadData_get_DPadLeftPressed(Monocle_MInput_GamePadData* this__);
extern /* public */ bool Monocle_MInput_GamePadData_get_DPadLeftReleased(Monocle_MInput_GamePadData* this__);
extern /* public */ bool Monocle_MInput_GamePadData_get_DPadRightCheck(Monocle_MInput_GamePadData* this__);
extern /* public */ bool Monocle_MInput_GamePadData_get_DPadRightPressed(Monocle_MInput_GamePadData* this__);
extern /* public */ bool Monocle_MInput_GamePadData_get_DPadRightReleased(Monocle_MInput_GamePadData* this__);
extern /* public */ bool Monocle_MInput_GamePadData_get_DPadUpCheck(Monocle_MInput_GamePadData* this__);
extern /* public */ bool Monocle_MInput_GamePadData_get_DPadUpPressed(Monocle_MInput_GamePadData* this__);
extern /* public */ bool Monocle_MInput_GamePadData_get_DPadUpReleased(Monocle_MInput_GamePadData* this__);
extern /* public */ bool Monocle_MInput_GamePadData_get_DPadDownCheck(Monocle_MInput_GamePadData* this__);
extern /* public */ bool Monocle_MInput_GamePadData_get_DPadDownPressed(Monocle_MInput_GamePadData* this__);
extern /* public */ bool Monocle_MInput_GamePadData_get_DPadDownReleased(Monocle_MInput_GamePadData* this__);
extern /* internal */ void Monocle_MInput_GamePadData__ctor__System_Int32(Monocle_MInput_GamePadData* this__, int32_t playerIndex);
extern /* public */ bool Monocle_MInput_GamePadData_HasAnyInput(Monocle_MInput_GamePadData* this__);
extern /* public */ void Monocle_MInput_GamePadData_Update(Monocle_MInput_GamePadData* this__);
extern /* public */ void Monocle_MInput_GamePadData_Sample(Monocle_MInput_GamePadData* this__);
extern /* public */ void Monocle_MInput_GamePadData_UpdateNull(Monocle_MInput_GamePadData* this__);
extern /* public */ void Monocle_MInput_GamePadData_Rumble__System_Single_System_Single(Monocle_MInput_GamePadData* this__, float strength, float time);
extern /* public */ void Monocle_MInput_GamePadData_StopRumble(Monocle_MInput_GamePadData* this__);
extern /* public */ bool Monocle_MInput_GamePadData_Check__Microsoft_Xna_Framework_Input_Buttons(Monocle_MInput_GamePadData* this__, Microsoft_Xna_Framework_Input_Buttons button);
extern /* public */ bool Monocle_MInput_GamePadData_Pressed__Microsoft_Xna_Framework_Input_Buttons(Monocle_MInput_GamePadData* this__, Microsoft_Xna_Framework_Input_Buttons button);
extern /* public */ bool Monocle_MInput_GamePadData_Released__Microsoft_Xna_Framework_Input_Buttons(Monocle_MInput_GamePadData* this__, Microsoft_Xna_Framework_Input_Buttons button);
extern /* public */ bool Monocle_MInput_GamePadData_Check__Microsoft_Xna_Framework_Input_Buttons_Microsoft_Xna_Framework_Input_Buttons(Monocle_MInput_GamePadData* this__, Microsoft_Xna_Framework_Input_Buttons buttonA, Microsoft_Xna_Framework_Input_Buttons buttonB);
extern /* public */ bool Monocle_MInput_GamePadData_Pressed__Microsoft_Xna_Framework_Input_Buttons_Microsoft_Xna_Framework_Input_Buttons(Monocle_MInput_GamePadData* this__, Microsoft_Xna_Framework_Input_Buttons buttonA, Microsoft_Xna_Framework_Input_Buttons buttonB);
extern /* public */ bool Monocle_MInput_GamePadData_Released__Microsoft_Xna_Framework_Input_Buttons_Microsoft_Xna_Framework_Input_Buttons(Monocle_MInput_GamePadData* this__, Microsoft_Xna_Framework_Input_Buttons buttonA, Microsoft_Xna_Framework_Input_Buttons buttonB);
extern /* public */ bool Monocle_MInput_GamePadData_Check__Microsoft_Xna_Framework_Input_Buttons_Microsoft_Xna_Framework_Input_Buttons_Microsoft_Xna_Framework_Input_Buttons(Monocle_MInput_GamePadData* this__, Microsoft_Xna_Framework_Input_Buttons buttonA, Microsoft_Xna_Framework_Input_Buttons buttonB, Microsoft_Xna_Framework_Input_Buttons buttonC);
extern /* public */ bool Monocle_MInput_GamePadData_Pressed__Microsoft_Xna_Framework_Input_Buttons_Microsoft_Xna_Framework_Input_Buttons_Microsoft_Xna_Framework_Input_Buttons(Monocle_MInput_GamePadData* this__, Microsoft_Xna_Framework_Input_Buttons buttonA, Microsoft_Xna_Framework_Input_Buttons buttonB, Microsoft_Xna_Framework_Input_Buttons buttonC);
extern /* public */ bool Monocle_MInput_GamePadData_Released__Microsoft_Xna_Framework_Input_Buttons_Microsoft_Xna_Framework_Input_Buttons_Microsoft_Xna_Framework_Input_Buttons(Monocle_MInput_GamePadData* this__, Microsoft_Xna_Framework_Input_Buttons buttonA, Microsoft_Xna_Framework_Input_Buttons buttonB, Microsoft_Xna_Framework_Input_Buttons buttonC);
extern /* public */ Microsoft_Xna_Framework_Vector2 Monocle_MInput_GamePadData_GetLeftStick(Monocle_MInput_GamePadData* this__);
extern /* public */ Microsoft_Xna_Framework_Vector2 Monocle_MInput_GamePadData_GetLeftStick__System_Single(Monocle_MInput_GamePadData* this__, float deadzone);
extern /* public */ Microsoft_Xna_Framework_Vector2 Monocle_MInput_GamePadData_GetRightStick(Monocle_MInput_GamePadData* this__);
extern /* public */ Microsoft_Xna_Framework_Vector2 Monocle_MInput_GamePadData_GetRightStick__System_Single(Monocle_MInput_GamePadData* this__, float deadzone);
extern /* public */ bool Monocle_MInput_GamePadData_LeftStickLeftCheck__System_Single(Monocle_MInput_GamePadData* this__, float deadzone);
extern /* public */ bool Monocle_MInput_GamePadData_LeftStickLeftPressed__System_Single(Monocle_MInput_GamePadData* this__, float deadzone);
extern /* public */ bool Monocle_MInput_GamePadData_LeftStickLeftReleased__System_Single(Monocle_MInput_GamePadData* this__, float deadzone);
extern /* public */ bool Monocle_MInput_GamePadData_LeftStickRightCheck__System_Single(Monocle_MInput_GamePadData* this__, float deadzone);
extern /* public */ bool Monocle_MInput_GamePadData_LeftStickRightPressed__System_Single(Monocle_MInput_GamePadData* this__, float deadzone);
extern /* public */ bool Monocle_MInput_GamePadData_LeftStickRightReleased__System_Single(Monocle_MInput_GamePadData* this__, float deadzone);
extern /* public */ bool Monocle_MInput_GamePadData_LeftStickDownCheck__System_Single(Monocle_MInput_GamePadData* this__, float deadzone);
extern /* public */ bool Monocle_MInput_GamePadData_LeftStickDownPressed__System_Single(Monocle_MInput_GamePadData* this__, float deadzone);
extern /* public */ bool Monocle_MInput_GamePadData_LeftStickDownReleased__System_Single(Monocle_MInput_GamePadData* this__, float deadzone);
extern /* public */ bool Monocle_MInput_GamePadData_LeftStickUpCheck__System_Single(Monocle_MInput_GamePadData* this__, float deadzone);
extern /* public */ bool Monocle_MInput_GamePadData_LeftStickUpPressed__System_Single(Monocle_MInput_GamePadData* this__, float deadzone);
extern /* public */ bool Monocle_MInput_GamePadData_LeftStickUpReleased__System_Single(Monocle_MInput_GamePadData* this__, float deadzone);
extern /* public */ float Monocle_MInput_GamePadData_LeftStickHorizontal__System_Single(Monocle_MInput_GamePadData* this__, float deadzone);
extern /* public */ float Monocle_MInput_GamePadData_LeftStickVertical__System_Single(Monocle_MInput_GamePadData* this__, float deadzone);
extern /* public */ bool Monocle_MInput_GamePadData_RightStickLeftCheck__System_Single(Monocle_MInput_GamePadData* this__, float deadzone);
extern /* public */ bool Monocle_MInput_GamePadData_RightStickLeftPressed__System_Single(Monocle_MInput_GamePadData* this__, float deadzone);
extern /* public */ bool Monocle_MInput_GamePadData_RightStickLeftReleased__System_Single(Monocle_MInput_GamePadData* this__, float deadzone);
extern /* public */ bool Monocle_MInput_GamePadData_RightStickRightCheck__System_Single(Monocle_MInput_GamePadData* this__, float deadzone);
extern /* public */ bool Monocle_MInput_GamePadData_RightStickRightPressed__System_Single(Monocle_MInput_GamePadData* this__, float deadzone);
extern /* public */ bool Monocle_MInput_GamePadData_RightStickRightReleased__System_Single(Monocle_MInput_GamePadData* this__, float deadzone);
extern /* public */ bool Monocle_MInput_GamePadData_RightStickDownCheck__System_Single(Monocle_MInput_GamePadData* this__, float deadzone);
extern /* public */ bool Monocle_MInput_GamePadData_RightStickDownPressed__System_Single(Monocle_MInput_GamePadData* this__, float deadzone);
extern /* public */ bool Monocle_MInput_GamePadData_RightStickDownReleased__System_Single(Monocle_MInput_GamePadData* this__, float deadzone);
extern /* public */ bool Monocle_MInput_GamePadData_RightStickUpCheck__System_Single(Monocle_MInput_GamePadData* this__, float deadzone);
extern /* public */ bool Monocle_MInput_GamePadData_RightStickUpPressed__System_Single(Monocle_MInput_GamePadData* this__, float deadzone);
extern /* public */ bool Monocle_MInput_GamePadData_RightStickUpReleased__System_Single(Monocle_MInput_GamePadData* this__, float deadzone);
extern /* public */ float Monocle_MInput_GamePadData_RightStickHorizontal__System_Single(Monocle_MInput_GamePadData* this__, float deadzone);
extern /* public */ float Monocle_MInput_GamePadData_RightStickVertical__System_Single(Monocle_MInput_GamePadData* this__, float deadzone);
extern /* public */ bool Monocle_MInput_GamePadData_LeftTriggerCheck__System_Single(Monocle_MInput_GamePadData* this__, float threshold);
extern /* public */ bool Monocle_MInput_GamePadData_LeftTriggerPressed__System_Single(Monocle_MInput_GamePadData* this__, float threshold);
extern /* public */ bool Monocle_MInput_GamePadData_LeftTriggerReleased__System_Single(Monocle_MInput_GamePadData* this__, float threshold);
extern /* public */ bool Monocle_MInput_GamePadData_RightTriggerCheck__System_Single(Monocle_MInput_GamePadData* this__, float threshold);
extern /* public */ bool Monocle_MInput_GamePadData_RightTriggerPressed__System_Single(Monocle_MInput_GamePadData* this__, float threshold);
extern /* public */ bool Monocle_MInput_GamePadData_RightTriggerReleased__System_Single(Monocle_MInput_GamePadData* this__, float threshold);
extern /* public */ float Monocle_MInput_GamePadData_Axis__Microsoft_Xna_Framework_Input_Buttons_System_Single(Monocle_MInput_GamePadData* this__, Microsoft_Xna_Framework_Input_Buttons button, float threshold);
extern /* public */ bool Monocle_MInput_GamePadData_Check__Microsoft_Xna_Framework_Input_Buttons_System_Single(Monocle_MInput_GamePadData* this__, Microsoft_Xna_Framework_Input_Buttons button, float threshold);
extern /* public */ bool Monocle_MInput_GamePadData_Pressed__Microsoft_Xna_Framework_Input_Buttons_System_Single(Monocle_MInput_GamePadData* this__, Microsoft_Xna_Framework_Input_Buttons button, float threshold);
extern /* public */ bool Monocle_MInput_GamePadData_Released__Microsoft_Xna_Framework_Input_Buttons_System_Single(Monocle_MInput_GamePadData* this__, Microsoft_Xna_Framework_Input_Buttons button, float threshold);

#endif

#ifdef __cplusplus
}
#endif
