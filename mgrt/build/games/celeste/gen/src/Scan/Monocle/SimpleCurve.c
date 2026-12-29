// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.SimpleCurve

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.SimpleCurve

///////////////////////////////////////
// [3] Monocle.SimpleCurve..ctor(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-2] Function body:

void Monocle_SimpleCurve__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Monocle_SimpleCurve* this__, Microsoft_Xna_Framework_Vector2 begin, Microsoft_Xna_Framework_Vector2 end, Microsoft_Xna_Framework_Vector2 control)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Monocle_SimpleCurve* stack0_0__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack1_0__ = begin;
    stack0_0__->Begin = stack1_0__;
    stack0_0__ = this__;
    stack1_0__ = end;
    stack0_0__->End = stack1_0__;
    stack0_0__ = this__;
    stack1_0__ = control;
    stack0_0__->Control = stack1_0__;
    il2c_return();
}

///////////////////////////////////////
// [3] Monocle.SimpleCurve.DoubleControl()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_SimpleCurve_DoubleControl_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_SimpleCurve_DoubleControl_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_SimpleCurve_DoubleControl(Monocle_SimpleCurve* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_SimpleCurve_DoubleControl_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string615__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.SimpleCurve.GetPoint(System.Single)

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Monocle_SimpleCurve_GetPoint__System_Single(Monocle_SimpleCurve* this__, float percent)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float num = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    Microsoft_Xna_Framework_Vector2 stack0_1__;
    float stack1_0__;
    Monocle_SimpleCurve* stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    float stack2_0__;
    Monocle_SimpleCurve* stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 1.0f;
    stack1_0__ = percent;
    stack0_0__ = stack0_0__ - stack1_0__;
    num = stack0_0__;
    stack0_0__ = num;
    stack1_0__ = num;
    stack0_0__ = stack0_0__ * stack1_0__;
    stack1_1__ = this__;
    stack1_2__ = stack1_1__->Begin;
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Multiply__System_Single_Microsoft_Xna_Framework_Vector2(stack0_0__, stack1_2__);
    stack1_0__ = 2.0f;
    stack2_0__ = num;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack2_0__ = percent;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack2_1__ = this__;
    stack2_2__ = stack2_1__->Control;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__System_Single_Microsoft_Xna_Framework_Vector2(stack1_0__, stack2_2__);
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_2__);
    stack1_0__ = percent;
    stack2_0__ = percent;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack2_1__ = this__;
    stack2_2__ = stack2_1__->End;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Multiply__System_Single_Microsoft_Xna_Framework_Vector2(stack1_0__, stack2_2__);
    stack0_1__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_1__, stack1_2__);
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.SimpleCurve.GetLengthParametric(System.Int32)

//-------------------
// [3-2] Function body:

float Monocle_SimpleCurve_GetLengthParametric__System_Int32(Monocle_SimpleCurve* this__, int32_t resolution)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    float num = 0.0f;
    int32_t i = 0;
    float num2 = 0.0f;
    Microsoft_Xna_Framework_Vector2 val2;
    memset(&val2, 0x00, sizeof val2);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Monocle_SimpleCurve* stack0_0__;
    Microsoft_Xna_Framework_Vector2 stack0_1__;
    float stack0_2__;
    int32_t stack0_3__;
    int32_t stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    int32_t stack2_0__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    Microsoft_Xna_Framework_Vector2* stack2_3__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack0_1__ = stack0_0__->Begin;
    val = stack0_1__;
    stack0_2__ = 0.0f;
    num = stack0_2__;
    stack0_3__ = 1;
    i = stack0_3__;
    goto IL_0036;
IL_0011:
    stack0_0__ = this__;
    stack1_0__ = i;
    stack1_1__ = (float)stack1_0__;
    stack2_0__ = resolution;
    stack2_1__ = (float)stack2_0__;
    stack1_1__ = stack1_1__ / stack2_1__;
    stack0_1__ = Monocle_SimpleCurve_GetPoint__System_Single(stack0_0__, stack1_1__);
    stack1_1__ = num;
    num2 = stack1_1__;
    stack1_2__ = stack0_1__;
    stack2_2__ = val;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack1_2__, stack2_2__);
    val2 = stack1_2__;
    stack1_1__ = num2;
    stack2_3__ = &val2;
    stack2_1__ = Microsoft_Xna_Framework_Vector2_Length(stack2_3__);
    stack1_1__ = stack1_1__ + stack2_1__;
    num = stack1_1__;
    val = stack0_1__;
    stack0_3__ = i;
    stack1_0__ = 1;
    stack0_3__ = stack0_3__ + stack1_0__;
    i = stack0_3__;
IL_0036:
    stack0_3__ = i;
    stack1_0__ = resolution;
    if (stack0_3__ <= stack1_0__) goto IL_0011;
    stack0_2__ = num;
    il2c_return_with_value(stack0_2__);
}

///////////////////////////////////////
// [3] Monocle.SimpleCurve.Render(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color,System.Int32)

//-------------------
// [3-2] Function body:

void Monocle_SimpleCurve_Render__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Int32(Monocle_SimpleCurve* this__, Microsoft_Xna_Framework_Vector2 offset, Microsoft_Xna_Framework_Color color, int32_t resolution)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 start;
    memset(&start, 0x00, sizeof start);
    int32_t i = 0;
    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_0__;
    int32_t stack0_1__;
    Monocle_SimpleCurve* stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    int32_t stack1_2__;
    int32_t stack2_0__;
    float stack2_1__;
    Microsoft_Xna_Framework_Color stack2_2__;
    int32_t stack3_0__;
    float stack3_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = offset;
    stack1_0__ = this__;
    stack1_1__ = stack1_0__->Begin;
    stack0_0__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_0__, stack1_1__);
    start = stack0_0__;
    stack0_1__ = 1;
    i = stack0_1__;
    goto IL_0031;
IL_0011:
    stack0_0__ = offset;
    stack1_0__ = this__;
    stack2_0__ = i;
    stack2_1__ = (float)stack2_0__;
    stack3_0__ = resolution;
    stack3_1__ = (float)stack3_0__;
    stack2_1__ = stack2_1__ / stack3_1__;
    stack1_1__ = Monocle_SimpleCurve_GetPoint__System_Single(stack1_0__, stack2_1__);
    stack0_0__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_0__, stack1_1__);
    val = stack0_0__;
    stack0_0__ = start;
    stack1_1__ = val;
    stack2_2__ = color;
    Monocle_Draw_Line__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(stack0_0__, stack1_1__, stack2_2__);
    stack0_0__ = val;
    start = stack0_0__;
    stack0_1__ = i;
    stack1_2__ = 1;
    stack0_1__ = stack0_1__ + stack1_2__;
    i = stack0_1__;
IL_0031:
    stack0_1__ = i;
    stack1_2__ = resolution;
    if (stack0_1__ <= stack1_2__) goto IL_0011;
    il2c_return();
}

///////////////////////////////////////
// [3] Monocle.SimpleCurve.Render(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color,System.Int32,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_SimpleCurve_Render__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Int32_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_SimpleCurve_Render__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Int32_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_SimpleCurve_Render__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Int32_System_Single(Monocle_SimpleCurve* this__, Microsoft_Xna_Framework_Vector2 offset, Microsoft_Xna_Framework_Color color, int32_t resolution, float thickness)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_SimpleCurve_Render__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Int32_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string616__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Monocle.SimpleCurve.Render(Microsoft.Xna.Framework.Color,System.Int32)

//-------------------
// [3-2] Function body:

void Monocle_SimpleCurve_Render__Microsoft_Xna_Framework_Color_System_Int32(Monocle_SimpleCurve* this__, Microsoft_Xna_Framework_Color color, int32_t resolution)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Monocle_SimpleCurve* stack0_0__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    Microsoft_Xna_Framework_Color stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack1_0__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack2_0__ = color;
    stack3_0__ = resolution;
    Monocle_SimpleCurve_Render__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Int32(stack0_0__, stack1_0__, stack2_0__, stack3_0__);
    il2c_return();
}

///////////////////////////////////////
// [3] Monocle.SimpleCurve.Render(Microsoft.Xna.Framework.Color,System.Int32,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_SimpleCurve_Render__Microsoft_Xna_Framework_Color_System_Int32_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_SimpleCurve_Render__Microsoft_Xna_Framework_Color_System_Int32_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_SimpleCurve_Render__Microsoft_Xna_Framework_Color_System_Int32_System_Single(Monocle_SimpleCurve* this__, Microsoft_Xna_Framework_Color color, int32_t resolution, float thickness)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_SimpleCurve_Render__Microsoft_Xna_Framework_Color_System_Int32_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string617__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-12] Trampoline virtual function: Monocle.SimpleCurve.DoubleControl()
static void Monocle_SimpleCurve_DoubleControl__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    Monocle_SimpleCurve* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, Monocle_SimpleCurve);
    return Monocle_SimpleCurve_DoubleControl(pUnboxedValue__);
}

// [7-12] Trampoline virtual function: Monocle.SimpleCurve.GetPoint(System.Single)
static Microsoft_Xna_Framework_Vector2 Monocle_SimpleCurve_GetPoint__System_Single__Trampoline_VFunc__(System_ValueType* this__, float percent)
{
    il2c_assert(this__ != NULL);

    Monocle_SimpleCurve* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, Monocle_SimpleCurve);
    return Monocle_SimpleCurve_GetPoint__System_Single(pUnboxedValue__, percent);
}

// [7-12] Trampoline virtual function: Monocle.SimpleCurve.GetLengthParametric(System.Int32)
static float Monocle_SimpleCurve_GetLengthParametric__System_Int32__Trampoline_VFunc__(System_ValueType* this__, int32_t resolution)
{
    il2c_assert(this__ != NULL);

    Monocle_SimpleCurve* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, Monocle_SimpleCurve);
    return Monocle_SimpleCurve_GetLengthParametric__System_Int32(pUnboxedValue__, resolution);
}

// [7-12] Trampoline virtual function: Monocle.SimpleCurve.Render(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color,System.Int32)
static void Monocle_SimpleCurve_Render__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Int32__Trampoline_VFunc__(System_ValueType* this__, Microsoft_Xna_Framework_Vector2 offset, Microsoft_Xna_Framework_Color color, int32_t resolution)
{
    il2c_assert(this__ != NULL);

    Monocle_SimpleCurve* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, Monocle_SimpleCurve);
    return Monocle_SimpleCurve_Render__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Int32(pUnboxedValue__, offset, color, resolution);
}

// [7-12] Trampoline virtual function: Monocle.SimpleCurve.Render(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Color,System.Int32,System.Single)
static void Monocle_SimpleCurve_Render__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Int32_System_Single__Trampoline_VFunc__(System_ValueType* this__, Microsoft_Xna_Framework_Vector2 offset, Microsoft_Xna_Framework_Color color, int32_t resolution, float thickness)
{
    il2c_assert(this__ != NULL);

    Monocle_SimpleCurve* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, Monocle_SimpleCurve);
    return Monocle_SimpleCurve_Render__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Int32_System_Single(pUnboxedValue__, offset, color, resolution, thickness);
}

// [7-12] Trampoline virtual function: Monocle.SimpleCurve.Render(Microsoft.Xna.Framework.Color,System.Int32)
static void Monocle_SimpleCurve_Render__Microsoft_Xna_Framework_Color_System_Int32__Trampoline_VFunc__(System_ValueType* this__, Microsoft_Xna_Framework_Color color, int32_t resolution)
{
    il2c_assert(this__ != NULL);

    Monocle_SimpleCurve* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, Monocle_SimpleCurve);
    return Monocle_SimpleCurve_Render__Microsoft_Xna_Framework_Color_System_Int32(pUnboxedValue__, color, resolution);
}

// [7-12] Trampoline virtual function: Monocle.SimpleCurve.Render(Microsoft.Xna.Framework.Color,System.Int32,System.Single)
static void Monocle_SimpleCurve_Render__Microsoft_Xna_Framework_Color_System_Int32_System_Single__Trampoline_VFunc__(System_ValueType* this__, Microsoft_Xna_Framework_Color color, int32_t resolution, float thickness)
{
    il2c_assert(this__ != NULL);

    Monocle_SimpleCurve* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, Monocle_SimpleCurve);
    return Monocle_SimpleCurve_Render__Microsoft_Xna_Framework_Color_System_Int32_System_Single(pUnboxedValue__, color, resolution, thickness);
}

// [7-10-1] VTable (Not defined, same as System.ValueType)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_SimpleCurve, "Monocle.SimpleCurve", IL2C_TYPE_VALUE, sizeof(Monocle_SimpleCurve), System_ValueType, 3, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Monocle_SimpleCurve, Microsoft_Xna_Framework_Vector2, Begin)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Monocle_SimpleCurve, Microsoft_Xna_Framework_Vector2, End)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Monocle_SimpleCurve, Microsoft_Xna_Framework_Vector2, Control)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
