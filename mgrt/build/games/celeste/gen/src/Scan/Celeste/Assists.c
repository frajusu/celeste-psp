// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Assists

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Assists.DashModes

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Enum)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Assists_DashModes, "Celeste.Assists+DashModes", IL2C_TYPE_INTEGER, sizeof(Celeste_Assists_DashModes), System_Enum, 0, 0)
    (uintptr_t)3,
    (uintptr_t)(intptr_t)(0), (uintptr_t)"Normal",
    (uintptr_t)(intptr_t)(1), (uintptr_t)"Two",
    (uintptr_t)(intptr_t)(2), (uintptr_t)"Infinite",
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Assists

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Assists

///////////////////////////////////////
// [3] Celeste.Assists.get_Default()

//-------------------
// [3-2] Function body:

Celeste_Assists Celeste_Assists_get_Default(void)
{
    //-------------------
    // [3-3] Local variables (!objref):

    Celeste_Assists result;
    memset(&result, 0x00, sizeof result);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Assists* stack0_0__;
    Celeste_Assists stack0_1__;
    int32_t stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = &result;
    memset(stack0_0__, 0x00, sizeof(Celeste_Assists));
    stack0_0__ = &result;
    stack1_0__ = 10;
    stack0_0__->GameSpeed = stack1_0__;
    stack0_1__ = result;
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Assists.EnfornceAssistMode()

//-------------------
// [3-2] Function body:

void Celeste_Assists_EnfornceAssistMode(Celeste_Assists* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Celeste_Assists* stack0_0__;
    Celeste_Assists* stack1_0__;
    int32_t stack1_1__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack1_0__ = this__;
    stack1_1__ = stack1_0__->GameSpeed;
    stack2_0__ = 5;
    stack3_0__ = 10;
    stack1_1__ = Monocle_Calc_Clamp__System_Int32_System_Int32_System_Int32(stack1_1__, stack2_0__, stack3_0__);
    stack0_0__->GameSpeed = stack1_1__;
    stack0_0__ = this__;
    stack1_1__ = 0;
    stack0_0__->MirrorMode = (bool)stack1_1__;
    stack0_0__ = this__;
    stack1_1__ = 0;
    stack0_0__->ThreeSixtyDashing = (bool)stack1_1__;
    stack0_0__ = this__;
    stack1_1__ = 0;
    stack0_0__->InvisibleMotion = (bool)stack1_1__;
    stack0_0__ = this__;
    stack1_1__ = 0;
    stack0_0__->NoGrabbing = (bool)stack1_1__;
    stack0_0__ = this__;
    stack1_1__ = 0;
    stack0_0__->LowFriction = (bool)stack1_1__;
    stack0_0__ = this__;
    stack1_1__ = 0;
    stack0_0__->SuperDashing = (bool)stack1_1__;
    stack0_0__ = this__;
    stack1_1__ = 0;
    stack0_0__->Hiccups = (bool)stack1_1__;
    stack0_0__ = this__;
    stack1_1__ = 0;
    stack0_0__->PlayAsBadeline = (bool)stack1_1__;
    il2c_return();
}

//////////////////////
// [7] Runtime helpers:

// [7-12] Trampoline virtual function: Celeste.Assists.EnfornceAssistMode()
static void Celeste_Assists_EnfornceAssistMode__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    Celeste_Assists* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, Celeste_Assists);
    return Celeste_Assists_EnfornceAssistMode(pUnboxedValue__);
}

// [7-10-1] VTable (Not defined, same as System.ValueType)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Assists, "Celeste.Assists", IL2C_TYPE_VALUE, sizeof(Celeste_Assists), System_ValueType, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_Assists, Celeste_Assists_DashModes, DashMode)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
