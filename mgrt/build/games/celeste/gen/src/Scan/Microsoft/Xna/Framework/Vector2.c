// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Microsoft.Xna.Framework.Vector2

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Microsoft.Xna.Framework.Vector2

extern Microsoft_Xna_Framework_Vector2* Microsoft_Xna_Framework_Vector2_zeroVector_HANDLER__(void);
/* private static readonly */ #define Microsoft_Xna_Framework_Vector2_zeroVector_REF__ (Microsoft_Xna_Framework_Vector2_zeroVector_HANDLER__())

extern Microsoft_Xna_Framework_Vector2* Microsoft_Xna_Framework_Vector2_unitVector_HANDLER__(void);
/* private static readonly */ #define Microsoft_Xna_Framework_Vector2_unitVector_REF__ (Microsoft_Xna_Framework_Vector2_unitVector_HANDLER__())

extern Microsoft_Xna_Framework_Vector2* Microsoft_Xna_Framework_Vector2_unitXVector_HANDLER__(void);
/* private static readonly */ #define Microsoft_Xna_Framework_Vector2_unitXVector_REF__ (Microsoft_Xna_Framework_Vector2_unitXVector_HANDLER__())

extern Microsoft_Xna_Framework_Vector2* Microsoft_Xna_Framework_Vector2_unitYVector_HANDLER__(void);
/* private static readonly */ #define Microsoft_Xna_Framework_Vector2_unitYVector_REF__ (Microsoft_Xna_Framework_Vector2_unitYVector_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Vector2

static void Microsoft_Xna_Framework_Vector2__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Microsoft_Xna_Framework_Vector2_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static Microsoft_Xna_Framework_Vector2 Microsoft_Xna_Framework_Vector2_zeroVector = { };
static Microsoft_Xna_Framework_Vector2 Microsoft_Xna_Framework_Vector2_unitVector = { };
static Microsoft_Xna_Framework_Vector2 Microsoft_Xna_Framework_Vector2_unitXVector = { };
static Microsoft_Xna_Framework_Vector2 Microsoft_Xna_Framework_Vector2_unitYVector = { };

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Microsoft_Xna_Framework_Vector2__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Microsoft_Xna_Framework_Vector2_TYPE_INITIALIZER_INFORMATION__, NULL, Microsoft_Xna_Framework_Vector2__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Microsoft_Xna_Framework_Vector2* Microsoft_Xna_Framework_Vector2_zeroVector_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_Vector2_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_Vector2__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_Vector2_zeroVector;
}

Microsoft_Xna_Framework_Vector2* Microsoft_Xna_Framework_Vector2_unitVector_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_Vector2_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_Vector2__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_Vector2_unitVector;
}

Microsoft_Xna_Framework_Vector2* Microsoft_Xna_Framework_Vector2_unitXVector_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_Vector2_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_Vector2__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_Vector2_unitXVector;
}

Microsoft_Xna_Framework_Vector2* Microsoft_Xna_Framework_Vector2_unitYVector_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_Vector2_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_Vector2__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_Vector2_unitYVector;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Microsoft.Xna.Framework.Vector2

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Vector2..cctor()

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Vector2__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    Microsoft_Xna_Framework_Vector2 stack0_1__;
    float stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0.0f;
    stack1_0__ = 0.0f;
    memset(&stack0_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_1__, stack0_0__, stack1_0__);
    Microsoft_Xna_Framework_Vector2_zeroVector = stack0_1__;
    stack0_0__ = 1.0f;
    stack1_0__ = 1.0f;
    memset(&stack0_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_1__, stack0_0__, stack1_0__);
    Microsoft_Xna_Framework_Vector2_unitVector = stack0_1__;
    stack0_0__ = 1.0f;
    stack1_0__ = 0.0f;
    memset(&stack0_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_1__, stack0_0__, stack1_0__);
    Microsoft_Xna_Framework_Vector2_unitXVector = stack0_1__;
    stack0_0__ = 0.0f;
    stack1_0__ = 1.0f;
    memset(&stack0_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_1__, stack0_0__, stack1_0__);
    Microsoft_Xna_Framework_Vector2_unitYVector = stack0_1__;
    il2c_return();
}

///////////////////////////////////////
// [3] Virtual: Microsoft.Xna.Framework.Vector2.Equals(System.Object)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Vector2_Equals__System_Object_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* stack0_0__;
    System_ValueType* stack0_1__;
    System_Object* stack1_0__;
} Microsoft_Xna_Framework_Vector2_Equals__System_Object_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Microsoft_Xna_Framework_Vector2_Equals__System_Object(Microsoft_Xna_Framework_Vector2* this__, System_Object* obj)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_2__;
    bool stack0_3__;
    int32_t stack0_4__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Vector2_Equals__System_Object_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    frame__.stack0_1__ = il2c_isinst(frame__.stack0_0__, Microsoft_Xna_Framework_Vector2);
    if (frame__.stack0_1__ == NULL) goto IL_0015;
    stack0_2__ = this__;
    frame__.stack1_0__ = obj;
    stack1_1__ = *il2c_unbox(frame__.stack1_0__, Microsoft_Xna_Framework_Vector2);
    stack0_3__ = Microsoft_Xna_Framework_Vector2_Equals__Microsoft_Xna_Framework_Vector2(stack0_2__, stack1_1__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
IL_0015:
    stack0_4__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_4__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Vector2.Equals(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-2] Function body:

bool Microsoft_Xna_Framework_Vector2_Equals__Microsoft_Xna_Framework_Vector2(Microsoft_Xna_Framework_Vector2* this__, Microsoft_Xna_Framework_Vector2 other)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_0__;
    float stack0_1__;
    int32_t stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    float stack1_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack0_1__ = stack0_0__->X;
    stack1_0__ = other;
    stack1_1__ = stack1_0__.X;
    if (stack0_1__ != stack1_1__) goto IL_001d;
    stack0_0__ = this__;
    stack0_1__ = stack0_0__->Y;
    stack1_0__ = other;
    stack1_1__ = stack1_0__.Y;
    stack0_2__ = ((float)stack0_1__ == (float)stack1_1__);
    il2c_return_with_value((bool)stack0_2__);
IL_001d:
    stack0_2__ = 0;
    il2c_return_with_value((bool)stack0_2__);
}

///////////////////////////////////////
// [3] Virtual: Microsoft.Xna.Framework.Vector2.GetHashCode()

//-------------------
// [3-2] Function body:

int32_t Microsoft_Xna_Framework_Vector2_GetHashCode(Microsoft_Xna_Framework_Vector2* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_0__;
    float* stack0_1__;
    int32_t stack0_2__;
    Microsoft_Xna_Framework_Vector2* stack1_0__;
    float* stack1_1__;
    int32_t stack1_2__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack0_1__ = &stack0_0__->X;
    stack0_2__ = System_Single_GetHashCode(stack0_1__);
    stack1_0__ = this__;
    stack1_1__ = &stack1_0__->Y;
    stack1_2__ = System_Single_GetHashCode(stack1_1__);
    stack0_2__ = stack0_2__ + stack1_2__;
    il2c_return_with_value(stack0_2__);
}

///////////////////////////////////////
// [3] Virtual: Microsoft.Xna.Framework.Vector2.ToString()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Vector2_ToString_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_String)* stack0_1__;
    System_String* stack0_2__;
    il2c_arraytype(System_String)* stack1_0__;
    System_String* stack3_0__;
} Microsoft_Xna_Framework_Vector2_ToString_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Microsoft_Xna_Framework_Vector2_ToString(Microsoft_Xna_Framework_Vector2* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Vector2* stack3_1__;
    float* stack3_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Vector2_ToString_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 5;
    frame__.stack0_1__ = il2c_new_array(System_String, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 0;
    frame__.stack3_0__ = Scan_string5721__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 1;
    stack3_1__ = this__;
    stack3_2__ = &stack3_1__->X;
    frame__.stack3_0__ = System_Single_ToString(stack3_2__);
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 2;
    frame__.stack3_0__ = Scan_string5722__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 3;
    stack3_1__ = this__;
    stack3_2__ = &stack3_1__->Y;
    frame__.stack3_0__ = System_Single_ToString(stack3_2__);
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 4;
    frame__.stack3_0__ = Scan_string237__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack0_2__ = System_String_Concat__System_Array__System_String(frame__.stack0_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Vector2.Transform(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Matrix)

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Microsoft_Xna_Framework_Vector2_Transform__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Matrix(Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Matrix matrix)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_0__;
    float stack0_1__;
    Microsoft_Xna_Framework_Matrix stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    Microsoft_Xna_Framework_Matrix stack2_0__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    Microsoft_Xna_Framework_Matrix stack3_0__;
    float stack3_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = position;
    stack0_1__ = stack0_0__.X;
    stack1_0__ = matrix;
    stack1_1__ = stack1_0__.M11;
    stack0_1__ = stack0_1__ * stack1_1__;
    stack1_2__ = position;
    stack1_1__ = stack1_2__.Y;
    stack2_0__ = matrix;
    stack2_1__ = stack2_0__.M21;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    stack1_0__ = matrix;
    stack1_1__ = stack1_0__.M41;
    stack0_1__ = stack0_1__ + stack1_1__;
    stack1_2__ = position;
    stack1_1__ = stack1_2__.X;
    stack2_0__ = matrix;
    stack2_1__ = stack2_0__.M12;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack2_2__ = position;
    stack2_1__ = stack2_2__.Y;
    stack3_0__ = matrix;
    stack3_1__ = stack3_0__.M22;
    stack2_1__ = stack2_1__ * stack3_1__;
    stack1_1__ = stack1_1__ + stack2_1__;
    stack2_0__ = matrix;
    stack2_1__ = stack2_0__.M42;
    stack1_1__ = stack1_1__ + stack2_1__;
    memset(&stack0_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_0__, stack0_1__, stack1_1__);
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Vector2.get_Zero()

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Microsoft_Xna_Framework_Vector2_get_Zero(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = *Microsoft_Xna_Framework_Vector2_zeroVector_REF__;
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Vector2..ctor(System.Single,System.Single)

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(Microsoft_Xna_Framework_Vector2* this__, float x, float y)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_0__;
    float stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack1_0__ = x;
    stack0_0__->X = stack1_0__;
    stack0_0__ = this__;
    stack1_0__ = y;
    stack0_0__->Y = stack1_0__;
    il2c_return();
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Vector2.op_Multiply(Microsoft.Xna.Framework.Vector2,System.Single)

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(Microsoft_Xna_Framework_Vector2 value, float scaleFactor)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_0__;
    float* stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack0_2__;
    float* stack1_0__;
    float stack1_1__;
    float stack2_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = &value;
    stack0_1__ = &stack0_0__->X;
    stack1_0__ = stack0_1__;
    stack1_1__ = *stack1_0__;
    stack2_0__ = scaleFactor;
    stack1_1__ = stack1_1__ * stack2_0__;
    *stack0_1__ = stack1_1__;
    stack0_0__ = &value;
    stack0_1__ = &stack0_0__->Y;
    stack1_0__ = stack0_1__;
    stack1_1__ = *stack1_0__;
    stack2_0__ = scaleFactor;
    stack1_1__ = stack1_1__ * stack2_0__;
    *stack0_1__ = stack1_1__;
    stack0_2__ = value;
    il2c_return_with_value(stack0_2__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Vector2.op_Addition(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Microsoft_Xna_Framework_Vector2 value1, Microsoft_Xna_Framework_Vector2 value2)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_0__;
    float* stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack0_2__;
    float* stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    float stack2_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = &value1;
    stack0_1__ = &stack0_0__->X;
    stack1_0__ = stack0_1__;
    stack1_1__ = *stack1_0__;
    stack2_0__ = value2;
    stack2_1__ = stack2_0__.X;
    stack1_1__ = stack1_1__ + stack2_1__;
    *stack0_1__ = stack1_1__;
    stack0_0__ = &value1;
    stack0_1__ = &stack0_0__->Y;
    stack1_0__ = stack0_1__;
    stack1_1__ = *stack1_0__;
    stack2_0__ = value2;
    stack2_1__ = stack2_0__.Y;
    stack1_1__ = stack1_1__ + stack2_1__;
    *stack0_1__ = stack1_1__;
    stack0_2__ = value1;
    il2c_return_with_value(stack0_2__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Vector2.op_Subtraction(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Microsoft_Xna_Framework_Vector2_op_Subtraction__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Microsoft_Xna_Framework_Vector2 value1, Microsoft_Xna_Framework_Vector2 value2)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_0__;
    float* stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack0_2__;
    float* stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    float stack2_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = &value1;
    stack0_1__ = &stack0_0__->X;
    stack1_0__ = stack0_1__;
    stack1_1__ = *stack1_0__;
    stack2_0__ = value2;
    stack2_1__ = stack2_0__.X;
    stack1_1__ = stack1_1__ - stack2_1__;
    *stack0_1__ = stack1_1__;
    stack0_0__ = &value1;
    stack0_1__ = &stack0_0__->Y;
    stack1_0__ = stack0_1__;
    stack1_1__ = *stack1_0__;
    stack2_0__ = value2;
    stack2_1__ = stack2_0__.Y;
    stack1_1__ = stack1_1__ - stack2_1__;
    *stack0_1__ = stack1_1__;
    stack0_2__ = value1;
    il2c_return_with_value(stack0_2__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Vector2.get_One()

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Microsoft_Xna_Framework_Vector2_get_One(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = *Microsoft_Xna_Framework_Vector2_unitVector_REF__;
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Vector2.get_UnitX()

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Microsoft_Xna_Framework_Vector2_get_UnitX(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = *Microsoft_Xna_Framework_Vector2_unitXVector_REF__;
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Vector2.op_Division(Microsoft.Xna.Framework.Vector2,System.Single)

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Microsoft_Xna_Framework_Vector2_op_Division__Microsoft_Xna_Framework_Vector2_System_Single(Microsoft_Xna_Framework_Vector2 value1, float divider)
{
    //-------------------
    // [3-3] Local variables (!objref):

    float local0__ = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    Microsoft_Xna_Framework_Vector2* stack0_1__;
    float* stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack0_3__;
    float stack1_0__;
    float* stack1_1__;
    float stack2_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 1.0f;
    stack1_0__ = divider;
    stack0_0__ = stack0_0__ / stack1_0__;
    local0__ = stack0_0__;
    stack0_1__ = &value1;
    stack0_2__ = &stack0_1__->X;
    stack1_1__ = stack0_2__;
    stack1_0__ = *stack1_1__;
    stack2_0__ = local0__;
    stack1_0__ = stack1_0__ * stack2_0__;
    *stack0_2__ = stack1_0__;
    stack0_1__ = &value1;
    stack0_2__ = &stack0_1__->Y;
    stack1_1__ = stack0_2__;
    stack1_0__ = *stack1_1__;
    stack2_0__ = local0__;
    stack1_0__ = stack1_0__ * stack2_0__;
    *stack0_2__ = stack1_0__;
    stack0_3__ = value1;
    il2c_return_with_value(stack0_3__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Vector2.op_Inequality(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-2] Function body:

bool Microsoft_Xna_Framework_Vector2_op_Inequality__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Microsoft_Xna_Framework_Vector2 value1, Microsoft_Xna_Framework_Vector2 value2)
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
    // [3-6] IL body:

    stack0_0__ = value1;
    stack0_1__ = stack0_0__.X;
    stack1_0__ = value2;
    stack1_1__ = stack1_0__.X;
    if (stack0_1__ != stack1_1__) goto IL_0020;
    stack0_0__ = value1;
    stack0_1__ = stack0_0__.Y;
    stack1_0__ = value2;
    stack1_1__ = stack1_0__.Y;
    stack0_2__ = ((float)stack0_1__ == (float)stack1_1__);
    stack1_2__ = 0;
    stack0_2__ = (int32_t)stack0_2__ == (int32_t)stack1_2__;
    il2c_return_with_value((bool)stack0_2__);
IL_0020:
    stack0_2__ = 1;
    il2c_return_with_value((bool)stack0_2__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Vector2.Lerp(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2,System.Single)

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Microsoft_Xna_Framework_Vector2_Lerp__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(Microsoft_Xna_Framework_Vector2 value1, Microsoft_Xna_Framework_Vector2 value2, float amount)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_0__;
    float stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    float stack1_1__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;
    float stack3_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = value1;
    stack0_1__ = stack0_0__.X;
    stack1_0__ = value2;
    stack1_1__ = stack1_0__.X;
    stack2_0__ = amount;
    stack0_1__ = Microsoft_Xna_Framework_MathHelper_Lerp__System_Single_System_Single_System_Single(stack0_1__, stack1_1__, stack2_0__);
    stack1_0__ = value1;
    stack1_1__ = stack1_0__.Y;
    stack2_1__ = value2;
    stack2_0__ = stack2_1__.Y;
    stack3_0__ = amount;
    stack1_1__ = Microsoft_Xna_Framework_MathHelper_Lerp__System_Single_System_Single_System_Single(stack1_1__, stack2_0__, stack3_0__);
    memset(&stack0_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack0_0__, stack0_1__, stack1_1__);
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Vector2.op_UnaryNegation(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Microsoft_Xna_Framework_Vector2_op_UnaryNegation__Microsoft_Xna_Framework_Vector2(Microsoft_Xna_Framework_Vector2 value)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_0__;
    Microsoft_Xna_Framework_Vector2 stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    float stack1_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = &value;
    stack1_0__ = value;
    stack1_1__ = stack1_0__.X;
    stack1_1__ = -stack1_1__;
    stack0_0__->X = stack1_1__;
    stack0_0__ = &value;
    stack1_0__ = value;
    stack1_1__ = stack1_0__.Y;
    stack1_1__ = -stack1_1__;
    stack0_0__->Y = stack1_1__;
    stack0_1__ = value;
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Vector2.get_UnitY()

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Microsoft_Xna_Framework_Vector2_get_UnitY(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = *Microsoft_Xna_Framework_Vector2_unitYVector_REF__;
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Vector2.Length()

//-------------------
// [3-2] Function body:

float Microsoft_Xna_Framework_Vector2_Length(Microsoft_Xna_Framework_Vector2* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_0__;
    float stack0_1__;
    Microsoft_Xna_Framework_Vector2* stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2* stack2_0__;
    float stack2_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack0_1__ = stack0_0__->X;
    stack1_0__ = this__;
    stack1_1__ = stack1_0__->X;
    stack0_1__ = stack0_1__ * stack1_1__;
    stack1_0__ = this__;
    stack1_1__ = stack1_0__->Y;
    stack2_0__ = this__;
    stack2_1__ = stack2_0__->Y;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    stack0_1__ = Microsoft_Xna_Framework_Native_mgrt_sqrtf__System_Single(stack0_1__);
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Vector2.op_Equality(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-2] Function body:

bool Microsoft_Xna_Framework_Vector2_op_Equality__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Microsoft_Xna_Framework_Vector2 value1, Microsoft_Xna_Framework_Vector2 value2)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_0__;
    float stack0_1__;
    int32_t stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    float stack1_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = value1;
    stack0_1__ = stack0_0__.X;
    stack1_0__ = value2;
    stack1_1__ = stack1_0__.X;
    if (stack0_1__ != stack1_1__) goto IL_001d;
    stack0_0__ = value1;
    stack0_1__ = stack0_0__.Y;
    stack1_0__ = value2;
    stack1_1__ = stack1_0__.Y;
    stack0_2__ = ((float)stack0_1__ == (float)stack1_1__);
    il2c_return_with_value((bool)stack0_2__);
IL_001d:
    stack0_2__ = 0;
    il2c_return_with_value((bool)stack0_2__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Vector2.op_Multiply(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Microsoft_Xna_Framework_Vector2 value1, Microsoft_Xna_Framework_Vector2 value2)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_0__;
    float* stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack0_2__;
    float* stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    float stack2_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = &value1;
    stack0_1__ = &stack0_0__->X;
    stack1_0__ = stack0_1__;
    stack1_1__ = *stack1_0__;
    stack2_0__ = value2;
    stack2_1__ = stack2_0__.X;
    stack1_1__ = stack1_1__ * stack2_1__;
    *stack0_1__ = stack1_1__;
    stack0_0__ = &value1;
    stack0_1__ = &stack0_0__->Y;
    stack1_0__ = stack0_1__;
    stack1_1__ = *stack1_0__;
    stack2_0__ = value2;
    stack2_1__ = stack2_0__.Y;
    stack1_1__ = stack1_1__ * stack2_1__;
    *stack0_1__ = stack1_1__;
    stack0_2__ = value1;
    il2c_return_with_value(stack0_2__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Vector2.op_Multiply(System.Single,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Microsoft_Xna_Framework_Vector2_op_Multiply__System_Single_Microsoft_Xna_Framework_Vector2(float scaleFactor, Microsoft_Xna_Framework_Vector2 value)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_0__;
    float* stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack0_2__;
    float* stack1_0__;
    float stack1_1__;
    float stack2_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = &value;
    stack0_1__ = &stack0_0__->X;
    stack1_0__ = stack0_1__;
    stack1_1__ = *stack1_0__;
    stack2_0__ = scaleFactor;
    stack1_1__ = stack1_1__ * stack2_0__;
    *stack0_1__ = stack1_1__;
    stack0_0__ = &value;
    stack0_1__ = &stack0_0__->Y;
    stack1_0__ = stack0_1__;
    stack1_1__ = *stack1_0__;
    stack2_0__ = scaleFactor;
    stack1_1__ = stack1_1__ * stack2_0__;
    *stack0_1__ = stack1_1__;
    stack0_2__ = value;
    il2c_return_with_value(stack0_2__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Vector2.DistanceSquared(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-2] Function body:

float Microsoft_Xna_Framework_Vector2_DistanceSquared__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Microsoft_Xna_Framework_Vector2 value1, Microsoft_Xna_Framework_Vector2 value2)
{
    //-------------------
    // [3-3] Local variables (!objref):

    float local0__ = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_0__;
    float stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    float stack2_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = value1;
    stack0_1__ = stack0_0__.X;
    stack1_0__ = value2;
    stack1_1__ = stack1_0__.X;
    stack0_1__ = stack0_1__ - stack1_1__;
    stack1_0__ = value1;
    stack1_1__ = stack1_0__.Y;
    stack2_0__ = value2;
    stack2_1__ = stack2_0__.Y;
    stack1_1__ = stack1_1__ - stack2_1__;
    local0__ = stack1_1__;
    stack1_1__ = stack0_1__;
    stack0_1__ = stack0_1__ * stack1_1__;
    stack1_1__ = local0__;
    stack2_1__ = local0__;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Vector2..ctor(System.Single)

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Vector2__ctor__System_Single(Microsoft_Xna_Framework_Vector2* this__, float value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_0__;
    float stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack1_0__ = value;
    stack0_0__->X = stack1_0__;
    stack0_0__ = this__;
    stack1_0__ = value;
    stack0_0__->Y = stack1_0__;
    il2c_return();
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Vector2.Distance(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-2] Function body:

float Microsoft_Xna_Framework_Vector2_Distance__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Microsoft_Xna_Framework_Vector2 value1, Microsoft_Xna_Framework_Vector2 value2)
{
    //-------------------
    // [3-3] Local variables (!objref):

    float local0__ = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_0__;
    float stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    float stack2_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = value1;
    stack0_1__ = stack0_0__.X;
    stack1_0__ = value2;
    stack1_1__ = stack1_0__.X;
    stack0_1__ = stack0_1__ - stack1_1__;
    stack1_0__ = value1;
    stack1_1__ = stack1_0__.Y;
    stack2_0__ = value2;
    stack2_1__ = stack2_0__.Y;
    stack1_1__ = stack1_1__ - stack2_1__;
    local0__ = stack1_1__;
    stack1_1__ = stack0_1__;
    stack0_1__ = stack0_1__ * stack1_1__;
    stack1_1__ = local0__;
    stack2_1__ = local0__;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    stack0_1__ = Microsoft_Xna_Framework_Native_mgrt_sqrtf__System_Single(stack0_1__);
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Vector2.Dot(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-2] Function body:

float Microsoft_Xna_Framework_Vector2_Dot__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Microsoft_Xna_Framework_Vector2 value1, Microsoft_Xna_Framework_Vector2 value2)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_0__;
    float stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    float stack2_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = value1;
    stack0_1__ = stack0_0__.X;
    stack1_0__ = value2;
    stack1_1__ = stack1_0__.X;
    stack0_1__ = stack0_1__ * stack1_1__;
    stack1_0__ = value1;
    stack1_1__ = stack1_0__.Y;
    stack2_0__ = value2;
    stack2_1__ = stack2_0__.Y;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Vector2.LengthSquared()

//-------------------
// [3-2] Function body:

float Microsoft_Xna_Framework_Vector2_LengthSquared(Microsoft_Xna_Framework_Vector2* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_0__;
    float stack0_1__;
    Microsoft_Xna_Framework_Vector2* stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2* stack2_0__;
    float stack2_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack0_1__ = stack0_0__->X;
    stack1_0__ = this__;
    stack1_1__ = stack1_0__->X;
    stack0_1__ = stack0_1__ * stack1_1__;
    stack1_0__ = this__;
    stack1_1__ = stack1_0__->Y;
    stack2_0__ = this__;
    stack2_1__ = stack2_0__->Y;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Vector2.op_Division(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Microsoft_Xna_Framework_Vector2_op_Division__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Microsoft_Xna_Framework_Vector2 value1, Microsoft_Xna_Framework_Vector2 value2)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_0__;
    float* stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack0_2__;
    float* stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    float stack2_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = &value1;
    stack0_1__ = &stack0_0__->X;
    stack1_0__ = stack0_1__;
    stack1_1__ = *stack1_0__;
    stack2_0__ = value2;
    stack2_1__ = stack2_0__.X;
    stack1_1__ = stack1_1__ / stack2_1__;
    *stack0_1__ = stack1_1__;
    stack0_0__ = &value1;
    stack0_1__ = &stack0_0__->Y;
    stack1_0__ = stack0_1__;
    stack1_1__ = *stack1_0__;
    stack2_0__ = value2;
    stack2_1__ = stack2_0__.Y;
    stack1_1__ = stack1_1__ / stack2_1__;
    *stack0_1__ = stack1_1__;
    stack0_2__ = value1;
    il2c_return_with_value(stack0_2__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Vector2.Normalize(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Microsoft_Xna_Framework_Vector2_Normalize__Microsoft_Xna_Framework_Vector2(Microsoft_Xna_Framework_Vector2 value)
{
    //-------------------
    // [3-3] Local variables (!objref):

    float local0__ = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    Microsoft_Xna_Framework_Vector2* stack0_1__;
    float* stack0_2__;
    Microsoft_Xna_Framework_Vector2 stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    float stack1_1__;
    float* stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack3_0__;
    float stack3_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 1.0f;
    stack1_0__ = value;
    stack1_1__ = stack1_0__.X;
    stack2_0__ = value;
    stack2_1__ = stack2_0__.X;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack2_0__ = value;
    stack2_1__ = stack2_0__.Y;
    stack3_0__ = value;
    stack3_1__ = stack3_0__.Y;
    stack2_1__ = stack2_1__ * stack3_1__;
    stack1_1__ = stack1_1__ + stack2_1__;
    stack1_1__ = Microsoft_Xna_Framework_Native_mgrt_sqrtf__System_Single(stack1_1__);
    stack0_0__ = stack0_0__ / stack1_1__;
    local0__ = stack0_0__;
    stack0_1__ = &value;
    stack0_2__ = &stack0_1__->X;
    stack1_2__ = stack0_2__;
    stack1_1__ = *stack1_2__;
    stack2_1__ = local0__;
    stack1_1__ = stack1_1__ * stack2_1__;
    *stack0_2__ = stack1_1__;
    stack0_1__ = &value;
    stack0_2__ = &stack0_1__->Y;
    stack1_2__ = stack0_2__;
    stack1_1__ = *stack1_2__;
    stack2_1__ = local0__;
    stack1_1__ = stack1_1__ * stack2_1__;
    *stack0_2__ = stack1_1__;
    stack0_3__ = value;
    il2c_return_with_value(stack0_3__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Vector2.Normalize()

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Vector2_Normalize(Microsoft_Xna_Framework_Vector2* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float local0__ = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    Microsoft_Xna_Framework_Vector2* stack0_1__;
    Microsoft_Xna_Framework_Vector2* stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2* stack2_0__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2* stack3_0__;
    float stack3_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 1.0f;
    stack1_0__ = this__;
    stack1_1__ = stack1_0__->X;
    stack2_0__ = this__;
    stack2_1__ = stack2_0__->X;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack2_0__ = this__;
    stack2_1__ = stack2_0__->Y;
    stack3_0__ = this__;
    stack3_1__ = stack3_0__->Y;
    stack2_1__ = stack2_1__ * stack3_1__;
    stack1_1__ = stack1_1__ + stack2_1__;
    stack1_1__ = Microsoft_Xna_Framework_Native_mgrt_sqrtf__System_Single(stack1_1__);
    stack0_0__ = stack0_0__ / stack1_1__;
    local0__ = stack0_0__;
    stack0_1__ = this__;
    stack1_0__ = this__;
    stack1_1__ = stack1_0__->X;
    stack2_1__ = local0__;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__->X = stack1_1__;
    stack0_1__ = this__;
    stack1_0__ = this__;
    stack1_1__ = stack1_0__->Y;
    stack2_1__ = local0__;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__->Y = stack1_1__;
    il2c_return();
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Vector2.Transform(Microsoft.Xna.Framework.Vector2&,Microsoft.Xna.Framework.Matrix&,Microsoft.Xna.Framework.Vector2&)

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Vector2_Transform__Microsoft_Xna_Framework_Vector2_REF_Microsoft_Xna_Framework_Matrix_REF_Microsoft_Xna_Framework_Vector2_REF(Microsoft_Xna_Framework_Vector2* position, Microsoft_Xna_Framework_Matrix* matrix, Microsoft_Xna_Framework_Vector2* result)
{
    //-------------------
    // [3-3] Local variables (!objref):

    float local0__ = 0.0f;
    float local1__ = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2* stack0_0__;
    float stack0_1__;
    Microsoft_Xna_Framework_Matrix* stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2* stack1_2__;
    Microsoft_Xna_Framework_Matrix* stack2_0__;
    float stack2_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = position;
    stack0_1__ = stack0_0__->X;
    stack1_0__ = matrix;
    stack1_1__ = stack1_0__->M11;
    stack0_1__ = stack0_1__ * stack1_1__;
    stack1_2__ = position;
    stack1_1__ = stack1_2__->Y;
    stack2_0__ = matrix;
    stack2_1__ = stack2_0__->M21;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    stack1_0__ = matrix;
    stack1_1__ = stack1_0__->M41;
    stack0_1__ = stack0_1__ + stack1_1__;
    local0__ = stack0_1__;
    stack0_0__ = position;
    stack0_1__ = stack0_0__->X;
    stack1_0__ = matrix;
    stack1_1__ = stack1_0__->M12;
    stack0_1__ = stack0_1__ * stack1_1__;
    stack1_2__ = position;
    stack1_1__ = stack1_2__->Y;
    stack2_0__ = matrix;
    stack2_1__ = stack2_0__->M22;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    stack1_0__ = matrix;
    stack1_1__ = stack1_0__->M42;
    stack0_1__ = stack0_1__ + stack1_1__;
    local1__ = stack0_1__;
    stack0_0__ = result;
    stack1_1__ = local0__;
    stack0_0__->X = stack1_1__;
    stack0_0__ = result;
    stack1_1__ = local1__;
    stack0_0__->Y = stack1_1__;
    il2c_return();
}

//////////////////////
// [7] Runtime helpers:

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Vector2.Equals(System.Object)
static bool Microsoft_Xna_Framework_Vector2_Equals__System_Object__Trampoline_VFunc__(System_ValueType* this__, System_Object* obj)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Vector2* pUnboxedValue__ =  // unbox without copy because it's truly objref
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Vector2);
    return Microsoft_Xna_Framework_Vector2_Equals__System_Object(pUnboxedValue__, obj);
}

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Vector2.Equals(Microsoft.Xna.Framework.Vector2)
static bool Microsoft_Xna_Framework_Vector2_Equals__Microsoft_Xna_Framework_Vector2__Trampoline_VFunc__(System_ValueType* this__, Microsoft_Xna_Framework_Vector2 other)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Vector2* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Vector2);
    return Microsoft_Xna_Framework_Vector2_Equals__Microsoft_Xna_Framework_Vector2(pUnboxedValue__, other);
}

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Vector2.GetHashCode()
static int32_t Microsoft_Xna_Framework_Vector2_GetHashCode__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Vector2* pUnboxedValue__ =  // unbox without copy because it's truly objref
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Vector2);
    return Microsoft_Xna_Framework_Vector2_GetHashCode(pUnboxedValue__);
}

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Vector2.ToString()
static System_String* Microsoft_Xna_Framework_Vector2_ToString__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Vector2* pUnboxedValue__ =  // unbox without copy because it's truly objref
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Vector2);
    return Microsoft_Xna_Framework_Vector2_ToString(pUnboxedValue__);
}

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Vector2.Length()
static float Microsoft_Xna_Framework_Vector2_Length__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Vector2* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Vector2);
    return Microsoft_Xna_Framework_Vector2_Length(pUnboxedValue__);
}

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Vector2.LengthSquared()
static float Microsoft_Xna_Framework_Vector2_LengthSquared__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Vector2* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Vector2);
    return Microsoft_Xna_Framework_Vector2_LengthSquared(pUnboxedValue__);
}

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Vector2.Normalize()
static void Microsoft_Xna_Framework_Vector2_Normalize__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Vector2* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Vector2);
    return Microsoft_Xna_Framework_Vector2_Normalize(pUnboxedValue__);
}

// [7-10-2] VTable
Microsoft_Xna_Framework_Vector2_VTABLE_DECL__ Microsoft_Xna_Framework_Vector2_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))Microsoft_Xna_Framework_Vector2_Equals__System_Object__Trampoline_VFunc__,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))Microsoft_Xna_Framework_Vector2_GetHashCode__Trampoline_VFunc__,
    (System_String* (*)(void*))Microsoft_Xna_Framework_Vector2_ToString__Trampoline_VFunc__,
};

// [7-13] VTable for System.IEquatable(Vector2)
System_IEquatable_Vector2__VTABLE_DECL__ Microsoft_Xna_Framework_Vector2_System_IEquatable_Vector2__VTABLE__ = {
    .offset__ = sizeof(System_ValueType) + sizeof(Microsoft_Xna_Framework_Vector2) + 0 * sizeof(void*),
    .Equals__Microsoft_Xna_Framework_Vector2 = (bool (*)(void*, Microsoft_Xna_Framework_Vector2))Microsoft_Xna_Framework_Vector2_Equals__Microsoft_Xna_Framework_Vector2__Trampoline_VFunc__,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Microsoft_Xna_Framework_Vector2, "Microsoft.Xna.Framework.Vector2", IL2C_TYPE_VALUE, sizeof(Microsoft_Xna_Framework_Vector2), System_ValueType, 0, 1)
    IL2C_RUNTIME_TYPE_INTERFACE(Microsoft_Xna_Framework_Vector2, System_IEquatable_Vector2_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
