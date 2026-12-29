// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Microsoft.Xna.Framework.Input.GamePad

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Microsoft.Xna.Framework.Input.GamePad

extern float* Microsoft_Xna_Framework_Input_GamePad_LeftDeadZone_HANDLER__(void);
/* private const */ #define Microsoft_Xna_Framework_Input_GamePad_LeftDeadZone_REF__ (Microsoft_Xna_Framework_Input_GamePad_LeftDeadZone_HANDLER__())

extern float* Microsoft_Xna_Framework_Input_GamePad_RightDeadZone_HANDLER__(void);
/* private const */ #define Microsoft_Xna_Framework_Input_GamePad_RightDeadZone_REF__ (Microsoft_Xna_Framework_Input_GamePad_RightDeadZone_HANDLER__())

extern float* Microsoft_Xna_Framework_Input_GamePad_TriggerThreshold_HANDLER__(void);
/* private const */ #define Microsoft_Xna_Framework_Input_GamePad_TriggerThreshold_REF__ (Microsoft_Xna_Framework_Input_GamePad_TriggerThreshold_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Input.GamePad

extern /* private static sealed */ float Microsoft_Xna_Framework_Input_GamePad_DeadZone__System_Single_System_Single(float value, float deadZone);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Microsoft_Xna_Framework_Input_GamePad_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static float Microsoft_Xna_Framework_Input_GamePad_LeftDeadZone = 0.0f;
static float Microsoft_Xna_Framework_Input_GamePad_RightDeadZone = 0.0f;
static float Microsoft_Xna_Framework_Input_GamePad_TriggerThreshold = 0.0f;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Microsoft_Xna_Framework_Input_GamePad__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Microsoft_Xna_Framework_Input_GamePad_TYPE_INITIALIZER_INFORMATION__, NULL, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

float* Microsoft_Xna_Framework_Input_GamePad_LeftDeadZone_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_Input_GamePad_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_Input_GamePad__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_Input_GamePad_LeftDeadZone;
}

float* Microsoft_Xna_Framework_Input_GamePad_RightDeadZone_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_Input_GamePad_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_Input_GamePad__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_Input_GamePad_RightDeadZone;
}

float* Microsoft_Xna_Framework_Input_GamePad_TriggerThreshold_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_Input_GamePad_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_Input_GamePad__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_Input_GamePad_TriggerThreshold;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Microsoft.Xna.Framework.Input.GamePad

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Input.GamePad.GetState(Microsoft.Xna.Framework.PlayerIndex)

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Input_GamePadState Microsoft_Xna_Framework_Input_GamePad_GetState__Microsoft_Xna_Framework_PlayerIndex(Microsoft_Xna_Framework_PlayerIndex playerIndex)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_PlayerIndex stack0_0__;
    Microsoft_Xna_Framework_Input_GamePadState stack0_1__;
    int32_t stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = playerIndex;
    stack1_0__ = 1;
    stack0_1__ = Microsoft_Xna_Framework_Input_GamePad_GetState__System_Int32_Microsoft_Xna_Framework_Input_GamePadDeadZone((int32_t)stack0_0__, (Microsoft_Xna_Framework_Input_GamePadDeadZone)stack1_0__);
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Input.GamePad.SetVibration(Microsoft.Xna.Framework.PlayerIndex,System.Single,System.Single)

//-------------------
// [3-2] Function body:

bool Microsoft_Xna_Framework_Input_GamePad_SetVibration__Microsoft_Xna_Framework_PlayerIndex_System_Single_System_Single(Microsoft_Xna_Framework_PlayerIndex playerIndex, float leftMotor, float rightMotor)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_PlayerIndex stack0_0__;
    bool stack0_1__;
    float stack1_0__;
    float stack2_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = playerIndex;
    stack1_0__ = leftMotor;
    stack2_0__ = rightMotor;
    stack0_1__ = Microsoft_Xna_Framework_Input_GamePad_SetVibration__System_Int32_System_Single_System_Single((int32_t)stack0_0__, stack1_0__, stack2_0__);
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Input.GamePad.GetState(System.Int32,Microsoft.Xna.Framework.Input.GamePadDeadZone)

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Input_GamePadState Microsoft_Xna_Framework_Input_GamePad_GetState__System_Int32_Microsoft_Xna_Framework_Input_GamePadDeadZone(int32_t index, Microsoft_Xna_Framework_Input_GamePadDeadZone deadZoneMode)
{
    //-------------------
    // [3-3] Local variables (!objref):

    bool local0__ = false;
    Microsoft_Xna_Framework_Vector2 local1__;
    memset(&local1__, 0x00, sizeof local1__);
    Microsoft_Xna_Framework_Vector2 local2__;
    memset(&local2__, 0x00, sizeof local2__);
    float local3__ = 0.0f;
    float local4__ = 0.0f;
    Microsoft_Xna_Framework_Input_Buttons local5__;
    memset(&local5__, 0x00, sizeof local5__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    Microsoft_Xna_Framework_Input_GamePadState stack0_1__;
    uint32_t stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack0_3__;
    float stack0_4__;
    Microsoft_Xna_Framework_Input_Buttons stack0_5__;
    Microsoft_Xna_Framework_Input_GamePadDeadZone stack1_0__;
    int32_t stack1_1__;
    Microsoft_Xna_Framework_Vector2* stack1_2__;
    float stack1_3__;
    Microsoft_Xna_Framework_Input_Buttons stack1_4__;
    int32_t stack2_0__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    Microsoft_Xna_Framework_Input_GamePadThumbSticks stack2_3__;
    int32_t stack3_0__;
    bool stack3_1__;
    float stack3_2__;
    Microsoft_Xna_Framework_Vector2 stack3_3__;
    Microsoft_Xna_Framework_Input_GamePadTriggers stack3_4__;
    int32_t stack4_0__;
    bool stack4_1__;
    float stack4_2__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = index;
    stack0_0__ = Microsoft_Xna_Framework_Native_mgrt_core_pad_connected__System_Int32(stack0_0__);
    if (stack0_0__ != 0) goto IL_000e;
    stack0_1__ = *Microsoft_Xna_Framework_Input_GamePadState_Default_REF__;
    il2c_return_with_value(stack0_1__);
IL_000e:
    stack0_0__ = index;
    stack0_2__ = Microsoft_Xna_Framework_Native_mgrt_core_pad_buttons__System_Int32(stack0_0__);
    stack1_0__ = deadZoneMode;
    stack2_0__ = 1;
    stack1_1__ = (int32_t)stack1_0__ == (int32_t)stack2_0__;
    local0__ = (bool)stack1_1__;
    stack1_2__ = &local1__;
    stack2_0__ = index;
    stack3_0__ = 0;
    stack2_1__ = Microsoft_Xna_Framework_Native_mgrt_core_pad_axis__System_Int32_System_Int32(stack2_0__, stack3_0__);
    stack3_1__ = local0__;
    if (stack3_1__ != false) goto IL_002c;
    stack3_2__ = 0.0f;
    goto IL_0031;
IL_002c:
    stack3_2__ = 0.23953979f;
IL_0031:
    stack2_1__ = Microsoft_Xna_Framework_Input_GamePad_DeadZone__System_Single_System_Single(stack2_1__, stack3_2__);
    stack3_0__ = index;
    stack4_0__ = 1;
    stack3_2__ = Microsoft_Xna_Framework_Native_mgrt_core_pad_axis__System_Int32_System_Int32(stack3_0__, stack4_0__);
    stack4_1__ = local0__;
    if (stack4_1__ != false) goto IL_0047;
    stack4_2__ = 0.0f;
    goto IL_004c;
IL_0047:
    stack4_2__ = 0.23953979f;
IL_004c:
    stack3_2__ = Microsoft_Xna_Framework_Input_GamePad_DeadZone__System_Single_System_Single(stack3_2__, stack4_2__);
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack1_2__, stack2_1__, stack3_2__);
    stack1_2__ = &local2__;
    stack2_0__ = index;
    stack3_0__ = 2;
    stack2_1__ = Microsoft_Xna_Framework_Native_mgrt_core_pad_axis__System_Int32_System_Int32(stack2_0__, stack3_0__);
    stack3_1__ = local0__;
    if (stack3_1__ != false) goto IL_0069;
    stack3_2__ = 0.0f;
    goto IL_006e;
IL_0069:
    stack3_2__ = 0.26517534f;
IL_006e:
    stack2_1__ = Microsoft_Xna_Framework_Input_GamePad_DeadZone__System_Single_System_Single(stack2_1__, stack3_2__);
    stack3_0__ = index;
    stack4_0__ = 3;
    stack3_2__ = Microsoft_Xna_Framework_Native_mgrt_core_pad_axis__System_Int32_System_Int32(stack3_0__, stack4_0__);
    stack4_1__ = local0__;
    if (stack4_1__ != false) goto IL_0084;
    stack4_2__ = 0.0f;
    goto IL_0089;
IL_0084:
    stack4_2__ = 0.26517534f;
IL_0089:
    stack3_2__ = Microsoft_Xna_Framework_Input_GamePad_DeadZone__System_Single_System_Single(stack3_2__, stack4_2__);
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack1_2__, stack2_1__, stack3_2__);
    stack1_1__ = index;
    stack2_0__ = 4;
    stack1_3__ = Microsoft_Xna_Framework_Native_mgrt_core_pad_axis__System_Int32_System_Int32(stack1_1__, stack2_0__);
    local3__ = stack1_3__;
    stack1_1__ = index;
    stack2_0__ = 5;
    stack1_3__ = Microsoft_Xna_Framework_Native_mgrt_core_pad_axis__System_Int32_System_Int32(stack1_1__, stack2_0__);
    local4__ = stack1_3__;
    local5__ = (Microsoft_Xna_Framework_Input_Buttons)stack0_2__;
    stack0_3__ = local1__;
    stack0_4__ = stack0_3__.X;
    stack1_3__ = 0.0f;
    if (!(stack0_4__ < stack1_3__)) goto IL_00bd;
    stack0_5__ = local5__;
    stack1_1__ = 2097152;
    stack0_0__ = stack0_5__ | stack1_1__;
    local5__ = (Microsoft_Xna_Framework_Input_Buttons)stack0_0__;
IL_00bd:
    stack0_3__ = local1__;
    stack0_4__ = stack0_3__.X;
    stack1_3__ = 0.0f;
    if (!(stack0_4__ > stack1_3__)) goto IL_00d4;
    stack0_5__ = local5__;
    stack1_1__ = 1073741824;
    stack0_0__ = stack0_5__ | stack1_1__;
    local5__ = (Microsoft_Xna_Framework_Input_Buttons)stack0_0__;
IL_00d4:
    stack0_3__ = local1__;
    stack0_4__ = stack0_3__.Y;
    stack1_3__ = 0.0f;
    if (!(stack0_4__ < stack1_3__)) goto IL_00eb;
    stack0_5__ = local5__;
    stack1_1__ = 536870912;
    stack0_0__ = stack0_5__ | stack1_1__;
    local5__ = (Microsoft_Xna_Framework_Input_Buttons)stack0_0__;
IL_00eb:
    stack0_3__ = local1__;
    stack0_4__ = stack0_3__.Y;
    stack1_3__ = 0.0f;
    if (!(stack0_4__ > stack1_3__)) goto IL_0102;
    stack0_5__ = local5__;
    stack1_1__ = 268435456;
    stack0_0__ = stack0_5__ | stack1_1__;
    local5__ = (Microsoft_Xna_Framework_Input_Buttons)stack0_0__;
IL_0102:
    stack0_3__ = local2__;
    stack0_4__ = stack0_3__.X;
    stack1_3__ = 0.0f;
    if (!(stack0_4__ < stack1_3__)) goto IL_0119;
    stack0_5__ = local5__;
    stack1_1__ = 134217728;
    stack0_0__ = stack0_5__ | stack1_1__;
    local5__ = (Microsoft_Xna_Framework_Input_Buttons)stack0_0__;
IL_0119:
    stack0_3__ = local2__;
    stack0_4__ = stack0_3__.X;
    stack1_3__ = 0.0f;
    if (!(stack0_4__ > stack1_3__)) goto IL_0130;
    stack0_5__ = local5__;
    stack1_1__ = 67108864;
    stack0_0__ = stack0_5__ | stack1_1__;
    local5__ = (Microsoft_Xna_Framework_Input_Buttons)stack0_0__;
IL_0130:
    stack0_3__ = local2__;
    stack0_4__ = stack0_3__.Y;
    stack1_3__ = 0.0f;
    if (!(stack0_4__ < stack1_3__)) goto IL_0147;
    stack0_5__ = local5__;
    stack1_1__ = 33554432;
    stack0_0__ = stack0_5__ | stack1_1__;
    local5__ = (Microsoft_Xna_Framework_Input_Buttons)stack0_0__;
IL_0147:
    stack0_3__ = local2__;
    stack0_4__ = stack0_3__.Y;
    stack1_3__ = 0.0f;
    if (!(stack0_4__ > stack1_3__)) goto IL_015e;
    stack0_5__ = local5__;
    stack1_1__ = 16777216;
    stack0_0__ = stack0_5__ | stack1_1__;
    local5__ = (Microsoft_Xna_Framework_Input_Buttons)stack0_0__;
IL_015e:
    stack0_4__ = local3__;
    stack1_3__ = 0.11764706f;
    if (!(stack0_4__ > stack1_3__)) goto IL_0170;
    stack0_5__ = local5__;
    stack1_1__ = 8388608;
    stack0_0__ = stack0_5__ | stack1_1__;
    local5__ = (Microsoft_Xna_Framework_Input_Buttons)stack0_0__;
IL_0170:
    stack0_4__ = local4__;
    stack1_3__ = 0.11764706f;
    if (!(stack0_4__ > stack1_3__)) goto IL_0183;
    stack0_5__ = local5__;
    stack1_1__ = 4194304;
    stack0_0__ = stack0_5__ | stack1_1__;
    local5__ = (Microsoft_Xna_Framework_Input_Buttons)stack0_0__;
IL_0183:
    stack0_0__ = 1;
    stack1_4__ = local5__;
    stack2_2__ = local1__;
    stack3_3__ = local2__;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Input_GamePadThumbSticks));
    Microsoft_Xna_Framework_Input_GamePadThumbSticks__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(&stack2_3__, stack2_2__, stack3_3__);
    stack3_2__ = local3__;
    stack4_2__ = local4__;
    memset(&stack3_4__, 0x00, sizeof(Microsoft_Xna_Framework_Input_GamePadTriggers));
    Microsoft_Xna_Framework_Input_GamePadTriggers__ctor__System_Single_System_Single(&stack3_4__, stack3_2__, stack4_2__);
    memset(&stack0_1__, 0x00, sizeof(Microsoft_Xna_Framework_Input_GamePadState));
    Microsoft_Xna_Framework_Input_GamePadState__ctor__System_Boolean_Microsoft_Xna_Framework_Input_Buttons_Microsoft_Xna_Framework_Input_GamePadThumbSticks_Microsoft_Xna_Framework_Input_GamePadTriggers(&stack0_1__, (bool)stack0_0__, stack1_4__, stack2_3__, stack3_4__);
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Input.GamePad.SetVibration(System.Int32,System.Single,System.Single)

//-------------------
// [3-2] Function body:

bool Microsoft_Xna_Framework_Input_GamePad_SetVibration__System_Int32_System_Single_System_Single(int32_t index, float leftMotor, float rightMotor)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack1_0__;
    float stack1_1__;
    float stack2_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = index;
    stack1_0__ = 0;
    if (stack0_0__ < stack1_0__) goto IL_0008;
    stack0_0__ = index;
    stack1_0__ = 3;
    if (stack0_0__ <= stack1_0__) goto IL_000a;
IL_0008:
    stack0_0__ = 0;
    il2c_return_with_value((bool)stack0_0__);
IL_000a:
    stack0_0__ = index;
    stack1_1__ = leftMotor;
    stack2_0__ = rightMotor;
    stack0_0__ = Microsoft_Xna_Framework_Native_mgrt_core_pad_vibrate__System_Int32_System_Single_System_Single(stack0_0__, stack1_1__, stack2_0__);
    stack1_0__ = 0;
    stack0_0__ = (uint32_t)stack0_0__ > (uint32_t)stack1_0__;
    il2c_return_with_value((bool)stack0_0__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Input.GamePad.DeadZone(System.Single,System.Single)

//-------------------
// [3-2] Function body:

float Microsoft_Xna_Framework_Input_GamePad_DeadZone__System_Single_System_Single(float value, float deadZone)
{
    //-------------------
    // [3-3] Local variables (!objref):

    float local0__ = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    float stack1_0__;
    float stack2_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = value;
    local0__ = stack0_0__;
    stack0_0__ = local0__;
    stack1_0__ = deadZone;
    stack1_0__ = -stack1_0__;
    if (!(stack0_0__ < stack1_0__)) goto IL_000d;
    stack0_0__ = local0__;
    stack1_0__ = deadZone;
    stack0_0__ = stack0_0__ + stack1_0__;
    local0__ = stack0_0__;
    goto IL_001d;
IL_000d:
    stack0_0__ = local0__;
    stack1_0__ = deadZone;
    if (!(stack0_0__ > stack1_0__)) goto IL_0017;
    stack0_0__ = local0__;
    stack1_0__ = deadZone;
    stack0_0__ = stack0_0__ - stack1_0__;
    local0__ = stack0_0__;
    goto IL_001d;
IL_0017:
    stack0_0__ = 0.0f;
    il2c_return_with_value(stack0_0__);
IL_001d:
    stack0_0__ = local0__;
    stack1_0__ = 1.0f;
    stack2_0__ = deadZone;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack0_0__ = stack0_0__ / stack1_0__;
    local0__ = stack0_0__;
    stack0_0__ = local0__;
    stack1_0__ = -1.0f;
    if (stack0_0__ < stack1_0__) goto IL_003f;
    stack0_0__ = local0__;
    stack1_0__ = 1.0f;
    if (stack0_0__ > stack1_0__) goto IL_0039;
    stack0_0__ = local0__;
    il2c_return_with_value(stack0_0__);
IL_0039:
    stack0_0__ = 1.0f;
    il2c_return_with_value(stack0_0__);
IL_003f:
    stack0_0__ = -1.0f;
    il2c_return_with_value(stack0_0__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Microsoft_Xna_Framework_Input_GamePad, "Microsoft.Xna.Framework.Input.GamePad", IL2C_TYPE_REFERENCE, sizeof(Microsoft_Xna_Framework_Input_GamePad), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
