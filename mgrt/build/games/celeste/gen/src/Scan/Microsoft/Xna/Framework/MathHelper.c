// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Microsoft.Xna.Framework.MathHelper

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Microsoft_Xna_Framework_MathHelper_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static float Microsoft_Xna_Framework_MathHelper_E = 0.0f;
static float Microsoft_Xna_Framework_MathHelper_Log10E = 0.0f;
static float Microsoft_Xna_Framework_MathHelper_Log2E = 0.0f;
static float Microsoft_Xna_Framework_MathHelper_Pi = 0.0f;
static float Microsoft_Xna_Framework_MathHelper_PiOver2 = 0.0f;
static float Microsoft_Xna_Framework_MathHelper_PiOver4 = 0.0f;
static float Microsoft_Xna_Framework_MathHelper_TwoPi = 0.0f;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Microsoft_Xna_Framework_MathHelper__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Microsoft_Xna_Framework_MathHelper_TYPE_INITIALIZER_INFORMATION__, NULL, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

float* Microsoft_Xna_Framework_MathHelper_E_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_MathHelper_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_MathHelper__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_MathHelper_E;
}

float* Microsoft_Xna_Framework_MathHelper_Log10E_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_MathHelper_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_MathHelper__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_MathHelper_Log10E;
}

float* Microsoft_Xna_Framework_MathHelper_Log2E_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_MathHelper_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_MathHelper__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_MathHelper_Log2E;
}

float* Microsoft_Xna_Framework_MathHelper_Pi_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_MathHelper_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_MathHelper__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_MathHelper_Pi;
}

float* Microsoft_Xna_Framework_MathHelper_PiOver2_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_MathHelper_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_MathHelper__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_MathHelper_PiOver2;
}

float* Microsoft_Xna_Framework_MathHelper_PiOver4_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_MathHelper_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_MathHelper__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_MathHelper_PiOver4;
}

float* Microsoft_Xna_Framework_MathHelper_TwoPi_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_MathHelper_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_MathHelper__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_MathHelper_TwoPi;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Microsoft.Xna.Framework.MathHelper

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.MathHelper.Clamp(System.Single,System.Single,System.Single)

//-------------------
// [3-2] Function body:

float Microsoft_Xna_Framework_MathHelper_Clamp__System_Single_System_Single_System_Single(float value, float min, float max)
{
    //-------------------
    // [3-3] Local variables (!objref):

    float local0__ = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    float stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = value;
    local0__ = stack0_0__;
    stack0_0__ = local0__;
    stack1_0__ = max;
    if (stack0_0__ > stack1_0__) goto IL_0009;
    stack0_0__ = local0__;
    goto IL_000a;
IL_0009:
    stack0_0__ = max;
IL_000a:
    local0__ = stack0_0__;
    stack0_0__ = local0__;
    stack1_0__ = min;
    if (stack0_0__ < stack1_0__) goto IL_0012;
    stack0_0__ = local0__;
    goto IL_0013;
IL_0012:
    stack0_0__ = min;
IL_0013:
    local0__ = stack0_0__;
    stack0_0__ = local0__;
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.MathHelper.Lerp(System.Single,System.Single,System.Single)

//-------------------
// [3-2] Function body:

float Microsoft_Xna_Framework_MathHelper_Lerp__System_Single_System_Single_System_Single(float value1, float value2, float amount)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    float stack1_0__;
    float stack2_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = value1;
    stack1_0__ = value2;
    stack2_0__ = value1;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack2_0__ = amount;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack0_0__ = stack0_0__ + stack1_0__;
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.MathHelper.Min(System.Single,System.Single)

//-------------------
// [3-2] Function body:

float Microsoft_Xna_Framework_MathHelper_Min__System_Single_System_Single(float value1, float value2)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    float stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = value1;
    stack1_0__ = value2;
    if (stack0_0__ < stack1_0__) goto IL_0006;
    stack0_0__ = value2;
    il2c_return_with_value(stack0_0__);
IL_0006:
    stack0_0__ = value1;
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.MathHelper.Max(System.Single,System.Single)

//-------------------
// [3-2] Function body:

float Microsoft_Xna_Framework_MathHelper_Max__System_Single_System_Single(float value1, float value2)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    float stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = value1;
    stack1_0__ = value2;
    if (stack0_0__ > stack1_0__) goto IL_0006;
    stack0_0__ = value2;
    il2c_return_with_value(stack0_0__);
IL_0006:
    stack0_0__ = value1;
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.MathHelper.Sin(System.Single)

//-------------------
// [3-2] Function body:

float Microsoft_Xna_Framework_MathHelper_Sin__System_Single(float x)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = x;
    stack0_0__ = Microsoft_Xna_Framework_Native_mgrt_sinf__System_Single(stack0_0__);
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.MathHelper.Clamp(System.Int32,System.Int32,System.Int32)

//-------------------
// [3-2] Function body:

int32_t Microsoft_Xna_Framework_MathHelper_Clamp__System_Int32_System_Int32_System_Int32(int32_t value, int32_t min, int32_t max)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = value;
    local0__ = stack0_0__;
    stack0_0__ = local0__;
    stack1_0__ = max;
    if (stack0_0__ > stack1_0__) goto IL_0009;
    stack0_0__ = local0__;
    goto IL_000a;
IL_0009:
    stack0_0__ = max;
IL_000a:
    local0__ = stack0_0__;
    stack0_0__ = local0__;
    stack1_0__ = min;
    if (stack0_0__ < stack1_0__) goto IL_0012;
    stack0_0__ = local0__;
    goto IL_0013;
IL_0012:
    stack0_0__ = min;
IL_0013:
    local0__ = stack0_0__;
    stack0_0__ = local0__;
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.MathHelper.Cos(System.Single)

//-------------------
// [3-2] Function body:

float Microsoft_Xna_Framework_MathHelper_Cos__System_Single(float x)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = x;
    stack0_0__ = Microsoft_Xna_Framework_Native_mgrt_cosf__System_Single(stack0_0__);
    il2c_return_with_value(stack0_0__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Microsoft_Xna_Framework_MathHelper, "Microsoft.Xna.Framework.MathHelper", IL2C_TYPE_REFERENCE, sizeof(Microsoft_Xna_Framework_MathHelper), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
