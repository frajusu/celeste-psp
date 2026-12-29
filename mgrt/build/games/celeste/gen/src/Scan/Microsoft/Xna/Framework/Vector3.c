// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Microsoft.Xna.Framework.Vector3

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Microsoft.Xna.Framework.Vector3

extern Microsoft_Xna_Framework_Vector3* Microsoft_Xna_Framework_Vector3_zero_HANDLER__(void);
/* private static readonly */ #define Microsoft_Xna_Framework_Vector3_zero_REF__ (Microsoft_Xna_Framework_Vector3_zero_HANDLER__())

extern Microsoft_Xna_Framework_Vector3* Microsoft_Xna_Framework_Vector3_one_HANDLER__(void);
/* private static readonly */ #define Microsoft_Xna_Framework_Vector3_one_REF__ (Microsoft_Xna_Framework_Vector3_one_HANDLER__())

extern Microsoft_Xna_Framework_Vector3* Microsoft_Xna_Framework_Vector3_unitX_HANDLER__(void);
/* private static readonly */ #define Microsoft_Xna_Framework_Vector3_unitX_REF__ (Microsoft_Xna_Framework_Vector3_unitX_HANDLER__())

extern Microsoft_Xna_Framework_Vector3* Microsoft_Xna_Framework_Vector3_unitY_HANDLER__(void);
/* private static readonly */ #define Microsoft_Xna_Framework_Vector3_unitY_REF__ (Microsoft_Xna_Framework_Vector3_unitY_HANDLER__())

extern Microsoft_Xna_Framework_Vector3* Microsoft_Xna_Framework_Vector3_unitZ_HANDLER__(void);
/* private static readonly */ #define Microsoft_Xna_Framework_Vector3_unitZ_REF__ (Microsoft_Xna_Framework_Vector3_unitZ_HANDLER__())

extern Microsoft_Xna_Framework_Vector3* Microsoft_Xna_Framework_Vector3_up_HANDLER__(void);
/* private static readonly */ #define Microsoft_Xna_Framework_Vector3_up_REF__ (Microsoft_Xna_Framework_Vector3_up_HANDLER__())

extern Microsoft_Xna_Framework_Vector3* Microsoft_Xna_Framework_Vector3_down_HANDLER__(void);
/* private static readonly */ #define Microsoft_Xna_Framework_Vector3_down_REF__ (Microsoft_Xna_Framework_Vector3_down_HANDLER__())

extern Microsoft_Xna_Framework_Vector3* Microsoft_Xna_Framework_Vector3_right_HANDLER__(void);
/* private static readonly */ #define Microsoft_Xna_Framework_Vector3_right_REF__ (Microsoft_Xna_Framework_Vector3_right_HANDLER__())

extern Microsoft_Xna_Framework_Vector3* Microsoft_Xna_Framework_Vector3_left_HANDLER__(void);
/* private static readonly */ #define Microsoft_Xna_Framework_Vector3_left_REF__ (Microsoft_Xna_Framework_Vector3_left_HANDLER__())

extern Microsoft_Xna_Framework_Vector3* Microsoft_Xna_Framework_Vector3_forward_HANDLER__(void);
/* private static readonly */ #define Microsoft_Xna_Framework_Vector3_forward_REF__ (Microsoft_Xna_Framework_Vector3_forward_HANDLER__())

extern Microsoft_Xna_Framework_Vector3* Microsoft_Xna_Framework_Vector3_backward_HANDLER__(void);
/* private static readonly */ #define Microsoft_Xna_Framework_Vector3_backward_REF__ (Microsoft_Xna_Framework_Vector3_backward_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Vector3

static void Microsoft_Xna_Framework_Vector3__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Microsoft_Xna_Framework_Vector3_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static Microsoft_Xna_Framework_Vector3 Microsoft_Xna_Framework_Vector3_zero = { };
static Microsoft_Xna_Framework_Vector3 Microsoft_Xna_Framework_Vector3_one = { };
static Microsoft_Xna_Framework_Vector3 Microsoft_Xna_Framework_Vector3_unitX = { };
static Microsoft_Xna_Framework_Vector3 Microsoft_Xna_Framework_Vector3_unitY = { };
static Microsoft_Xna_Framework_Vector3 Microsoft_Xna_Framework_Vector3_unitZ = { };
static Microsoft_Xna_Framework_Vector3 Microsoft_Xna_Framework_Vector3_up = { };
static Microsoft_Xna_Framework_Vector3 Microsoft_Xna_Framework_Vector3_down = { };
static Microsoft_Xna_Framework_Vector3 Microsoft_Xna_Framework_Vector3_right = { };
static Microsoft_Xna_Framework_Vector3 Microsoft_Xna_Framework_Vector3_left = { };
static Microsoft_Xna_Framework_Vector3 Microsoft_Xna_Framework_Vector3_forward = { };
static Microsoft_Xna_Framework_Vector3 Microsoft_Xna_Framework_Vector3_backward = { };

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Microsoft_Xna_Framework_Vector3__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Microsoft_Xna_Framework_Vector3_TYPE_INITIALIZER_INFORMATION__, NULL, Microsoft_Xna_Framework_Vector3__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Microsoft_Xna_Framework_Vector3* Microsoft_Xna_Framework_Vector3_zero_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_Vector3_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_Vector3__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_Vector3_zero;
}

Microsoft_Xna_Framework_Vector3* Microsoft_Xna_Framework_Vector3_one_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_Vector3_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_Vector3__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_Vector3_one;
}

Microsoft_Xna_Framework_Vector3* Microsoft_Xna_Framework_Vector3_unitX_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_Vector3_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_Vector3__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_Vector3_unitX;
}

Microsoft_Xna_Framework_Vector3* Microsoft_Xna_Framework_Vector3_unitY_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_Vector3_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_Vector3__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_Vector3_unitY;
}

Microsoft_Xna_Framework_Vector3* Microsoft_Xna_Framework_Vector3_unitZ_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_Vector3_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_Vector3__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_Vector3_unitZ;
}

Microsoft_Xna_Framework_Vector3* Microsoft_Xna_Framework_Vector3_up_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_Vector3_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_Vector3__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_Vector3_up;
}

Microsoft_Xna_Framework_Vector3* Microsoft_Xna_Framework_Vector3_down_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_Vector3_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_Vector3__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_Vector3_down;
}

Microsoft_Xna_Framework_Vector3* Microsoft_Xna_Framework_Vector3_right_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_Vector3_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_Vector3__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_Vector3_right;
}

Microsoft_Xna_Framework_Vector3* Microsoft_Xna_Framework_Vector3_left_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_Vector3_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_Vector3__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_Vector3_left;
}

Microsoft_Xna_Framework_Vector3* Microsoft_Xna_Framework_Vector3_forward_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_Vector3_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_Vector3__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_Vector3_forward;
}

Microsoft_Xna_Framework_Vector3* Microsoft_Xna_Framework_Vector3_backward_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_Vector3_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_Vector3__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_Vector3_backward;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Microsoft.Xna.Framework.Vector3

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Vector3..cctor()

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Vector3__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    Microsoft_Xna_Framework_Vector3 stack0_1__;
    float stack1_0__;
    float stack2_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0.0f;
    stack1_0__ = 0.0f;
    stack2_0__ = 0.0f;
    memset(&stack0_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack0_1__, stack0_0__, stack1_0__, stack2_0__);
    Microsoft_Xna_Framework_Vector3_zero = stack0_1__;
    stack0_0__ = 1.0f;
    stack1_0__ = 1.0f;
    stack2_0__ = 1.0f;
    memset(&stack0_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack0_1__, stack0_0__, stack1_0__, stack2_0__);
    Microsoft_Xna_Framework_Vector3_one = stack0_1__;
    stack0_0__ = 1.0f;
    stack1_0__ = 0.0f;
    stack2_0__ = 0.0f;
    memset(&stack0_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack0_1__, stack0_0__, stack1_0__, stack2_0__);
    Microsoft_Xna_Framework_Vector3_unitX = stack0_1__;
    stack0_0__ = 0.0f;
    stack1_0__ = 1.0f;
    stack2_0__ = 0.0f;
    memset(&stack0_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack0_1__, stack0_0__, stack1_0__, stack2_0__);
    Microsoft_Xna_Framework_Vector3_unitY = stack0_1__;
    stack0_0__ = 0.0f;
    stack1_0__ = 0.0f;
    stack2_0__ = 1.0f;
    memset(&stack0_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack0_1__, stack0_0__, stack1_0__, stack2_0__);
    Microsoft_Xna_Framework_Vector3_unitZ = stack0_1__;
    stack0_0__ = 0.0f;
    stack1_0__ = 1.0f;
    stack2_0__ = 0.0f;
    memset(&stack0_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack0_1__, stack0_0__, stack1_0__, stack2_0__);
    Microsoft_Xna_Framework_Vector3_up = stack0_1__;
    stack0_0__ = 0.0f;
    stack1_0__ = -1.0f;
    stack2_0__ = 0.0f;
    memset(&stack0_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack0_1__, stack0_0__, stack1_0__, stack2_0__);
    Microsoft_Xna_Framework_Vector3_down = stack0_1__;
    stack0_0__ = 1.0f;
    stack1_0__ = 0.0f;
    stack2_0__ = 0.0f;
    memset(&stack0_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack0_1__, stack0_0__, stack1_0__, stack2_0__);
    Microsoft_Xna_Framework_Vector3_right = stack0_1__;
    stack0_0__ = -1.0f;
    stack1_0__ = 0.0f;
    stack2_0__ = 0.0f;
    memset(&stack0_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack0_1__, stack0_0__, stack1_0__, stack2_0__);
    Microsoft_Xna_Framework_Vector3_left = stack0_1__;
    stack0_0__ = 0.0f;
    stack1_0__ = 0.0f;
    stack2_0__ = -1.0f;
    memset(&stack0_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack0_1__, stack0_0__, stack1_0__, stack2_0__);
    Microsoft_Xna_Framework_Vector3_forward = stack0_1__;
    stack0_0__ = 0.0f;
    stack1_0__ = 0.0f;
    stack2_0__ = 1.0f;
    memset(&stack0_1__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack0_1__, stack0_0__, stack1_0__, stack2_0__);
    Microsoft_Xna_Framework_Vector3_backward = stack0_1__;
    il2c_return();
}

///////////////////////////////////////
// [3] Virtual: Microsoft.Xna.Framework.Vector3.Equals(System.Object)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Vector3_Equals__System_Object_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* stack0_0__;
    System_ValueType* stack0_1__;
} Microsoft_Xna_Framework_Vector3_Equals__System_Object_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Microsoft_Xna_Framework_Vector3_Equals__System_Object(Microsoft_Xna_Framework_Vector3* this__, System_Object* obj)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector3 local0__;
    memset(&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    Microsoft_Xna_Framework_Vector3 stack0_3__;
    Microsoft_Xna_Framework_Vector3* stack0_4__;
    float stack0_5__;
    Microsoft_Xna_Framework_Vector3 stack1_0__;
    float stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Vector3_Equals__System_Object_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    frame__.stack0_1__ = il2c_isinst(frame__.stack0_0__, Microsoft_Xna_Framework_Vector3);
    if (frame__.stack0_1__ != NULL) goto IL_000a;
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
IL_000a:
    frame__.stack0_0__ = obj;
    stack0_3__ = *il2c_unbox(frame__.stack0_0__, Microsoft_Xna_Framework_Vector3);
    local0__ = stack0_3__;
    stack0_4__ = this__;
    stack0_5__ = stack0_4__->X;
    stack1_0__ = local0__;
    stack1_1__ = stack1_0__.X;
    if (stack0_5__ != stack1_1__) goto IL_003c;
    stack0_4__ = this__;
    stack0_5__ = stack0_4__->Y;
    stack1_0__ = local0__;
    stack1_1__ = stack1_0__.Y;
    if (stack0_5__ != stack1_1__) goto IL_003c;
    stack0_4__ = this__;
    stack0_5__ = stack0_4__->Z;
    stack1_0__ = local0__;
    stack1_1__ = stack1_0__.Z;
    stack0_2__ = ((float)stack0_5__ == (float)stack1_1__);
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
IL_003c:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Vector3.Equals(Microsoft.Xna.Framework.Vector3)

//-------------------
// [3-2] Function body:

bool Microsoft_Xna_Framework_Vector3_Equals__Microsoft_Xna_Framework_Vector3(Microsoft_Xna_Framework_Vector3* this__, Microsoft_Xna_Framework_Vector3 other)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector3* stack0_0__;
    float stack0_1__;
    int32_t stack0_2__;
    Microsoft_Xna_Framework_Vector3 stack1_0__;
    float stack1_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack0_1__ = stack0_0__->X;
    stack1_0__ = other;
    stack1_1__ = stack1_0__.X;
    if (stack0_1__ != stack1_1__) goto IL_002b;
    stack0_0__ = this__;
    stack0_1__ = stack0_0__->Y;
    stack1_0__ = other;
    stack1_1__ = stack1_0__.Y;
    if (stack0_1__ != stack1_1__) goto IL_002b;
    stack0_0__ = this__;
    stack0_1__ = stack0_0__->Z;
    stack1_0__ = other;
    stack1_1__ = stack1_0__.Z;
    stack0_2__ = ((float)stack0_1__ == (float)stack1_1__);
    il2c_return_with_value((bool)stack0_2__);
IL_002b:
    stack0_2__ = 0;
    il2c_return_with_value((bool)stack0_2__);
}

///////////////////////////////////////
// [3] Virtual: Microsoft.Xna.Framework.Vector3.GetHashCode()

//-------------------
// [3-2] Function body:

int32_t Microsoft_Xna_Framework_Vector3_GetHashCode(Microsoft_Xna_Framework_Vector3* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector3* stack0_0__;
    float stack0_1__;
    int32_t stack0_2__;
    Microsoft_Xna_Framework_Vector3* stack1_0__;
    float stack1_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack0_1__ = stack0_0__->X;
    stack1_0__ = this__;
    stack1_1__ = stack1_0__->Y;
    stack0_1__ = stack0_1__ + stack1_1__;
    stack1_0__ = this__;
    stack1_1__ = stack1_0__->Z;
    stack0_1__ = stack0_1__ + stack1_1__;
    stack0_2__ = (int32_t)stack0_1__;
    il2c_return_with_value(stack0_2__);
}

///////////////////////////////////////
// [3] Virtual: Microsoft.Xna.Framework.Vector3.ToString()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Vector3_ToString_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_StringBuilder* stack0_1__;
    System_String* stack0_2__;
    System_Text_StringBuilder* stack1_0__;
    System_String* stack2_0__;
} Microsoft_Xna_Framework_Vector3_ToString_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Microsoft_Xna_Framework_Vector3_ToString(Microsoft_Xna_Framework_Vector3* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    Microsoft_Xna_Framework_Vector3* stack2_1__;
    float stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Vector3_ToString_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 32;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_Text_StringBuilder);
    System_Text_StringBuilder__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = Scan_string5721__;
    frame__.stack1_0__ = System_Text_StringBuilder_Append__System_String(frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_1__ = this__;
    stack2_2__ = stack2_1__->X;
    frame__.stack1_0__ = System_Text_StringBuilder_Append__System_Single(frame__.stack1_0__, stack2_2__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = Scan_string5722__;
    frame__.stack1_0__ = System_Text_StringBuilder_Append__System_String(frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_1__ = this__;
    stack2_2__ = stack2_1__->Y;
    frame__.stack1_0__ = System_Text_StringBuilder_Append__System_Single(frame__.stack1_0__, stack2_2__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = Scan_string5808__;
    frame__.stack1_0__ = System_Text_StringBuilder_Append__System_String(frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_1__ = this__;
    stack2_2__ = stack2_1__->Z;
    frame__.stack1_0__ = System_Text_StringBuilder_Append__System_Single(frame__.stack1_0__, stack2_2__);
    frame__.stack1_0__ = frame__.stack0_1__;
    frame__.stack2_0__ = Scan_string237__;
    frame__.stack1_0__ = System_Text_StringBuilder_Append__System_String(frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_2__ = frame__.stack0_1__->vptr0__->ToString((System_Object*)frame__.stack0_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Vector3..ctor(System.Single,System.Single,System.Single)

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(Microsoft_Xna_Framework_Vector3* this__, float x, float y, float z)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector3* stack0_0__;
    float stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack1_0__ = x;
    stack0_0__->X = stack1_0__;
    stack0_0__ = this__;
    stack1_0__ = y;
    stack0_0__->Y = stack1_0__;
    stack0_0__ = this__;
    stack1_0__ = z;
    stack0_0__->Z = stack1_0__;
    il2c_return();
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Vector3..ctor(Microsoft.Xna.Framework.Vector2,System.Single)

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Vector3__ctor__Microsoft_Xna_Framework_Vector2_System_Single(Microsoft_Xna_Framework_Vector3* this__, Microsoft_Xna_Framework_Vector2 value, float z)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector3* stack0_0__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    float stack1_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack1_0__ = value;
    stack1_1__ = stack1_0__.X;
    stack0_0__->X = stack1_1__;
    stack0_0__ = this__;
    stack1_0__ = value;
    stack1_1__ = stack1_0__.Y;
    stack0_0__->Y = stack1_1__;
    stack0_0__ = this__;
    stack1_1__ = z;
    stack0_0__->Z = stack1_1__;
    il2c_return();
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Vector3.Transform(Microsoft.Xna.Framework.Vector3,Microsoft.Xna.Framework.Matrix)

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector3 Microsoft_Xna_Framework_Vector3_Transform__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Matrix(Microsoft_Xna_Framework_Vector3 position, Microsoft_Xna_Framework_Matrix matrix)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector3* stack0_0__;
    Microsoft_Xna_Framework_Vector3 stack0_1__;
    Microsoft_Xna_Framework_Matrix* stack1_0__;
    Microsoft_Xna_Framework_Vector3* stack2_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = &position;
    stack1_0__ = &matrix;
    stack2_0__ = &position;
    Microsoft_Xna_Framework_Vector3_Transform__Microsoft_Xna_Framework_Vector3_REF_Microsoft_Xna_Framework_Matrix_REF_Microsoft_Xna_Framework_Vector3_REF(stack0_0__, stack1_0__, stack2_0__);
    stack0_1__ = position;
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Vector3.op_UnaryNegation(Microsoft.Xna.Framework.Vector3)

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector3 Microsoft_Xna_Framework_Vector3_op_UnaryNegation__Microsoft_Xna_Framework_Vector3(Microsoft_Xna_Framework_Vector3 value)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector3* stack0_0__;
    Microsoft_Xna_Framework_Vector3 stack0_1__;
    Microsoft_Xna_Framework_Vector3 stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector3 stack2_0__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector3 stack3_0__;
    float stack3_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = &value;
    stack1_0__ = value;
    stack1_1__ = stack1_0__.X;
    stack1_1__ = -stack1_1__;
    stack2_0__ = value;
    stack2_1__ = stack2_0__.Y;
    stack2_1__ = -stack2_1__;
    stack3_0__ = value;
    stack3_1__ = stack3_0__.Z;
    stack3_1__ = -stack3_1__;
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(stack0_0__, stack1_1__, stack2_1__, stack3_1__);
    stack0_1__ = value;
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Vector3.get_Zero()

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector3 Microsoft_Xna_Framework_Vector3_get_Zero(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector3 stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = *Microsoft_Xna_Framework_Vector3_zero_REF__;
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Vector3.op_Multiply(Microsoft.Xna.Framework.Vector3,System.Single)

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector3 Microsoft_Xna_Framework_Vector3_op_Multiply__Microsoft_Xna_Framework_Vector3_System_Single(Microsoft_Xna_Framework_Vector3 value, float scaleFactor)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector3* stack0_0__;
    float* stack0_1__;
    Microsoft_Xna_Framework_Vector3 stack0_2__;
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
    stack0_0__ = &value;
    stack0_1__ = &stack0_0__->Z;
    stack1_0__ = stack0_1__;
    stack1_1__ = *stack1_0__;
    stack2_0__ = scaleFactor;
    stack1_1__ = stack1_1__ * stack2_0__;
    *stack0_1__ = stack1_1__;
    stack0_2__ = value;
    il2c_return_with_value(stack0_2__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Vector3.op_Addition(Microsoft.Xna.Framework.Vector3,Microsoft.Xna.Framework.Vector3)

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector3 Microsoft_Xna_Framework_Vector3_op_Addition__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(Microsoft_Xna_Framework_Vector3 value1, Microsoft_Xna_Framework_Vector3 value2)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector3* stack0_0__;
    float* stack0_1__;
    Microsoft_Xna_Framework_Vector3 stack0_2__;
    float* stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector3 stack2_0__;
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
    stack0_0__ = &value1;
    stack0_1__ = &stack0_0__->Z;
    stack1_0__ = stack0_1__;
    stack1_1__ = *stack1_0__;
    stack2_0__ = value2;
    stack2_1__ = stack2_0__.Z;
    stack1_1__ = stack1_1__ + stack2_1__;
    *stack0_1__ = stack1_1__;
    stack0_2__ = value1;
    il2c_return_with_value(stack0_2__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Vector3.op_Subtraction(Microsoft.Xna.Framework.Vector3,Microsoft.Xna.Framework.Vector3)

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector3 Microsoft_Xna_Framework_Vector3_op_Subtraction__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(Microsoft_Xna_Framework_Vector3 value1, Microsoft_Xna_Framework_Vector3 value2)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector3* stack0_0__;
    float* stack0_1__;
    Microsoft_Xna_Framework_Vector3 stack0_2__;
    float* stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector3 stack2_0__;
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
    stack0_0__ = &value1;
    stack0_1__ = &stack0_0__->Z;
    stack1_0__ = stack0_1__;
    stack1_1__ = *stack1_0__;
    stack2_0__ = value2;
    stack2_1__ = stack2_0__.Z;
    stack1_1__ = stack1_1__ - stack2_1__;
    *stack0_1__ = stack1_1__;
    stack0_2__ = value1;
    il2c_return_with_value(stack0_2__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Vector3.Lerp(Microsoft.Xna.Framework.Vector3,Microsoft.Xna.Framework.Vector3,System.Single)

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector3 Microsoft_Xna_Framework_Vector3_Lerp__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3_System_Single(Microsoft_Xna_Framework_Vector3 value1, Microsoft_Xna_Framework_Vector3 value2, float amount)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector3 stack0_0__;
    float stack0_1__;
    Microsoft_Xna_Framework_Vector3 stack1_0__;
    float stack1_1__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector3 stack2_1__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector3 stack3_1__;
    float stack4_0__;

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
    stack2_1__ = value1;
    stack2_0__ = stack2_1__.Z;
    stack3_1__ = value2;
    stack3_0__ = stack3_1__.Z;
    stack4_0__ = amount;
    stack2_0__ = Microsoft_Xna_Framework_MathHelper_Lerp__System_Single_System_Single_System_Single(stack2_0__, stack3_0__, stack4_0__);
    memset(&stack0_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack0_0__, stack0_1__, stack1_1__, stack2_0__);
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Vector3.op_Inequality(Microsoft.Xna.Framework.Vector3,Microsoft.Xna.Framework.Vector3)

//-------------------
// [3-2] Function body:

bool Microsoft_Xna_Framework_Vector3_op_Inequality__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(Microsoft_Xna_Framework_Vector3 value1, Microsoft_Xna_Framework_Vector3 value2)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector3 stack0_0__;
    bool stack0_1__;
    int32_t stack0_2__;
    Microsoft_Xna_Framework_Vector3 stack1_0__;
    int32_t stack1_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = value1;
    stack1_0__ = value2;
    stack0_1__ = Microsoft_Xna_Framework_Vector3_op_Equality__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(stack0_0__, stack1_0__);
    stack1_1__ = 0;
    stack0_2__ = (int32_t)stack0_1__ == (int32_t)stack1_1__;
    il2c_return_with_value((bool)stack0_2__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Vector3.get_Up()

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector3 Microsoft_Xna_Framework_Vector3_get_Up(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector3 stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = *Microsoft_Xna_Framework_Vector3_up_REF__;
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Vector3.get_Left()

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector3 Microsoft_Xna_Framework_Vector3_get_Left(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector3 stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = *Microsoft_Xna_Framework_Vector3_left_REF__;
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Vector3.get_Forward()

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector3 Microsoft_Xna_Framework_Vector3_get_Forward(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector3 stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = *Microsoft_Xna_Framework_Vector3_forward_REF__;
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Vector3.Transform(Microsoft.Xna.Framework.Vector3,Microsoft.Xna.Framework.Quaternion)

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector3 Microsoft_Xna_Framework_Vector3_Transform__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Quaternion(Microsoft_Xna_Framework_Vector3 value, Microsoft_Xna_Framework_Quaternion rotation)
{
    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector3 local0__;
    memset(&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector3* stack0_0__;
    Microsoft_Xna_Framework_Vector3 stack0_1__;
    Microsoft_Xna_Framework_Quaternion* stack1_0__;
    Microsoft_Xna_Framework_Vector3* stack2_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = &value;
    stack1_0__ = &rotation;
    stack2_0__ = &local0__;
    Microsoft_Xna_Framework_Vector3_Transform__Microsoft_Xna_Framework_Vector3_REF_Microsoft_Xna_Framework_Quaternion_REF_Microsoft_Xna_Framework_Vector3_REF(stack0_0__, stack1_0__, stack2_0__);
    stack0_1__ = local0__;
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Vector3.get_Down()

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector3 Microsoft_Xna_Framework_Vector3_get_Down(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector3 stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = *Microsoft_Xna_Framework_Vector3_down_REF__;
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Vector3.Length()

//-------------------
// [3-2] Function body:

float Microsoft_Xna_Framework_Vector3_Length(Microsoft_Xna_Framework_Vector3* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector3* stack0_0__;
    Microsoft_Xna_Framework_Vector3 stack0_1__;
    float stack0_2__;
    double stack0_3__;
    Microsoft_Xna_Framework_Vector3 stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack0_1__ = *stack0_0__;
    stack1_0__ = *Microsoft_Xna_Framework_Vector3_zero_REF__;
    stack0_2__ = Microsoft_Xna_Framework_Vector3_DistanceSquared__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(stack0_1__, stack1_0__);
    stack0_3__ = (double)stack0_2__;
    stack0_3__ = System_Math_Sqrt__System_Double(stack0_3__);
    stack0_2__ = (float)stack0_3__;
    il2c_return_with_value(stack0_2__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Vector3.op_Multiply(System.Single,Microsoft.Xna.Framework.Vector3)

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector3 Microsoft_Xna_Framework_Vector3_op_Multiply__System_Single_Microsoft_Xna_Framework_Vector3(float scaleFactor, Microsoft_Xna_Framework_Vector3 value)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector3* stack0_0__;
    float* stack0_1__;
    Microsoft_Xna_Framework_Vector3 stack0_2__;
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
    stack0_0__ = &value;
    stack0_1__ = &stack0_0__->Z;
    stack1_0__ = stack0_1__;
    stack1_1__ = *stack1_0__;
    stack2_0__ = scaleFactor;
    stack1_1__ = stack1_1__ * stack2_0__;
    *stack0_1__ = stack1_1__;
    stack0_2__ = value;
    il2c_return_with_value(stack0_2__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Vector3.op_Division(Microsoft.Xna.Framework.Vector3,System.Single)

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector3 Microsoft_Xna_Framework_Vector3_op_Division__Microsoft_Xna_Framework_Vector3_System_Single(Microsoft_Xna_Framework_Vector3 value1, float divider)
{
    //-------------------
    // [3-3] Local variables (!objref):

    float local0__ = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    Microsoft_Xna_Framework_Vector3* stack0_1__;
    float* stack0_2__;
    Microsoft_Xna_Framework_Vector3 stack0_3__;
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
    stack0_1__ = &value1;
    stack0_2__ = &stack0_1__->Z;
    stack1_1__ = stack0_2__;
    stack1_0__ = *stack1_1__;
    stack2_0__ = local0__;
    stack1_0__ = stack1_0__ * stack2_0__;
    *stack0_2__ = stack1_0__;
    stack0_3__ = value1;
    il2c_return_with_value(stack0_3__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Vector3.Transform(Microsoft.Xna.Framework.Vector3&,Microsoft.Xna.Framework.Matrix&,Microsoft.Xna.Framework.Vector3&)

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Vector3_Transform__Microsoft_Xna_Framework_Vector3_REF_Microsoft_Xna_Framework_Matrix_REF_Microsoft_Xna_Framework_Vector3_REF(Microsoft_Xna_Framework_Vector3* position, Microsoft_Xna_Framework_Matrix* matrix, Microsoft_Xna_Framework_Vector3* result)
{
    //-------------------
    // [3-3] Local variables (!objref):

    float local0__ = 0.0f;
    float local1__ = 0.0f;
    float local2__ = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector3* stack0_0__;
    float stack0_1__;
    Microsoft_Xna_Framework_Matrix* stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector3* stack1_2__;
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
    stack1_2__ = position;
    stack1_1__ = stack1_2__->Z;
    stack2_0__ = matrix;
    stack2_1__ = stack2_0__->M31;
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
    stack1_2__ = position;
    stack1_1__ = stack1_2__->Z;
    stack2_0__ = matrix;
    stack2_1__ = stack2_0__->M32;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    stack1_0__ = matrix;
    stack1_1__ = stack1_0__->M42;
    stack0_1__ = stack0_1__ + stack1_1__;
    local1__ = stack0_1__;
    stack0_0__ = position;
    stack0_1__ = stack0_0__->X;
    stack1_0__ = matrix;
    stack1_1__ = stack1_0__->M13;
    stack0_1__ = stack0_1__ * stack1_1__;
    stack1_2__ = position;
    stack1_1__ = stack1_2__->Y;
    stack2_0__ = matrix;
    stack2_1__ = stack2_0__->M23;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    stack1_2__ = position;
    stack1_1__ = stack1_2__->Z;
    stack2_0__ = matrix;
    stack2_1__ = stack2_0__->M33;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    stack1_0__ = matrix;
    stack1_1__ = stack1_0__->M43;
    stack0_1__ = stack0_1__ + stack1_1__;
    local2__ = stack0_1__;
    stack0_0__ = result;
    stack1_1__ = local0__;
    stack0_0__->X = stack1_1__;
    stack0_0__ = result;
    stack1_1__ = local1__;
    stack0_0__->Y = stack1_1__;
    stack0_0__ = result;
    stack1_1__ = local2__;
    stack0_0__->Z = stack1_1__;
    il2c_return();
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Vector3.op_Equality(Microsoft.Xna.Framework.Vector3,Microsoft.Xna.Framework.Vector3)

//-------------------
// [3-2] Function body:

bool Microsoft_Xna_Framework_Vector3_op_Equality__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(Microsoft_Xna_Framework_Vector3 value1, Microsoft_Xna_Framework_Vector3 value2)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector3 stack0_0__;
    float stack0_1__;
    int32_t stack0_2__;
    Microsoft_Xna_Framework_Vector3 stack1_0__;
    float stack1_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = value1;
    stack0_1__ = stack0_0__.X;
    stack1_0__ = value2;
    stack1_1__ = stack1_0__.X;
    if (stack0_1__ != stack1_1__) goto IL_002b;
    stack0_0__ = value1;
    stack0_1__ = stack0_0__.Y;
    stack1_0__ = value2;
    stack1_1__ = stack1_0__.Y;
    if (stack0_1__ != stack1_1__) goto IL_002b;
    stack0_0__ = value1;
    stack0_1__ = stack0_0__.Z;
    stack1_0__ = value2;
    stack1_1__ = stack1_0__.Z;
    stack0_2__ = ((float)stack0_1__ == (float)stack1_1__);
    il2c_return_with_value((bool)stack0_2__);
IL_002b:
    stack0_2__ = 0;
    il2c_return_with_value((bool)stack0_2__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Vector3.Transform(Microsoft.Xna.Framework.Vector3&,Microsoft.Xna.Framework.Quaternion&,Microsoft.Xna.Framework.Vector3&)

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Vector3_Transform__Microsoft_Xna_Framework_Vector3_REF_Microsoft_Xna_Framework_Quaternion_REF_Microsoft_Xna_Framework_Vector3_REF(Microsoft_Xna_Framework_Vector3* value, Microsoft_Xna_Framework_Quaternion* rotation, Microsoft_Xna_Framework_Vector3* result)
{
    //-------------------
    // [3-3] Local variables (!objref):

    float local0__ = 0.0f;
    float local1__ = 0.0f;
    float local2__ = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    Microsoft_Xna_Framework_Vector3* stack0_1__;
    Microsoft_Xna_Framework_Quaternion* stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector3* stack1_2__;
    Microsoft_Xna_Framework_Vector3* stack2_0__;
    float stack2_1__;
    Microsoft_Xna_Framework_Quaternion* stack2_2__;
    Microsoft_Xna_Framework_Vector3* stack3_0__;
    float stack3_1__;
    Microsoft_Xna_Framework_Quaternion* stack3_2__;
    float stack4_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 2.0f;
    stack1_0__ = rotation;
    stack1_1__ = stack1_0__->Y;
    stack2_0__ = value;
    stack2_1__ = stack2_0__->Z;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack2_2__ = rotation;
    stack2_1__ = stack2_2__->Z;
    stack3_0__ = value;
    stack3_1__ = stack3_0__->Y;
    stack2_1__ = stack2_1__ * stack3_1__;
    stack1_1__ = stack1_1__ - stack2_1__;
    stack0_0__ = stack0_0__ * stack1_1__;
    local0__ = stack0_0__;
    stack0_0__ = 2.0f;
    stack1_0__ = rotation;
    stack1_1__ = stack1_0__->Z;
    stack2_0__ = value;
    stack2_1__ = stack2_0__->X;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack2_2__ = rotation;
    stack2_1__ = stack2_2__->X;
    stack3_0__ = value;
    stack3_1__ = stack3_0__->Z;
    stack2_1__ = stack2_1__ * stack3_1__;
    stack1_1__ = stack1_1__ - stack2_1__;
    stack0_0__ = stack0_0__ * stack1_1__;
    local1__ = stack0_0__;
    stack0_0__ = 2.0f;
    stack1_0__ = rotation;
    stack1_1__ = stack1_0__->X;
    stack2_0__ = value;
    stack2_1__ = stack2_0__->Y;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack2_2__ = rotation;
    stack2_1__ = stack2_2__->Y;
    stack3_0__ = value;
    stack3_1__ = stack3_0__->X;
    stack2_1__ = stack2_1__ * stack3_1__;
    stack1_1__ = stack1_1__ - stack2_1__;
    stack0_0__ = stack0_0__ * stack1_1__;
    local2__ = stack0_0__;
    stack0_1__ = result;
    stack1_2__ = value;
    stack1_1__ = stack1_2__->X;
    stack2_1__ = local0__;
    stack3_2__ = rotation;
    stack3_1__ = stack3_2__->W;
    stack2_1__ = stack2_1__ * stack3_1__;
    stack1_1__ = stack1_1__ + stack2_1__;
    stack2_2__ = rotation;
    stack2_1__ = stack2_2__->Y;
    stack3_1__ = local2__;
    stack2_1__ = stack2_1__ * stack3_1__;
    stack3_2__ = rotation;
    stack3_1__ = stack3_2__->Z;
    stack4_0__ = local1__;
    stack3_1__ = stack3_1__ * stack4_0__;
    stack2_1__ = stack2_1__ - stack3_1__;
    stack1_1__ = stack1_1__ + stack2_1__;
    stack0_1__->X = stack1_1__;
    stack0_1__ = result;
    stack1_2__ = value;
    stack1_1__ = stack1_2__->Y;
    stack2_1__ = local1__;
    stack3_2__ = rotation;
    stack3_1__ = stack3_2__->W;
    stack2_1__ = stack2_1__ * stack3_1__;
    stack1_1__ = stack1_1__ + stack2_1__;
    stack2_2__ = rotation;
    stack2_1__ = stack2_2__->Z;
    stack3_1__ = local0__;
    stack2_1__ = stack2_1__ * stack3_1__;
    stack3_2__ = rotation;
    stack3_1__ = stack3_2__->X;
    stack4_0__ = local2__;
    stack3_1__ = stack3_1__ * stack4_0__;
    stack2_1__ = stack2_1__ - stack3_1__;
    stack1_1__ = stack1_1__ + stack2_1__;
    stack0_1__->Y = stack1_1__;
    stack0_1__ = result;
    stack1_2__ = value;
    stack1_1__ = stack1_2__->Z;
    stack2_1__ = local2__;
    stack3_2__ = rotation;
    stack3_1__ = stack3_2__->W;
    stack2_1__ = stack2_1__ * stack3_1__;
    stack1_1__ = stack1_1__ + stack2_1__;
    stack2_2__ = rotation;
    stack2_1__ = stack2_2__->X;
    stack3_1__ = local1__;
    stack2_1__ = stack2_1__ * stack3_1__;
    stack3_2__ = rotation;
    stack3_1__ = stack3_2__->Y;
    stack4_0__ = local0__;
    stack3_1__ = stack3_1__ * stack4_0__;
    stack2_1__ = stack2_1__ - stack3_1__;
    stack1_1__ = stack1_1__ + stack2_1__;
    stack0_1__->Z = stack1_1__;
    il2c_return();
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Vector3.DistanceSquared(Microsoft.Xna.Framework.Vector3,Microsoft.Xna.Framework.Vector3)

//-------------------
// [3-2] Function body:

float Microsoft_Xna_Framework_Vector3_DistanceSquared__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(Microsoft_Xna_Framework_Vector3 value1, Microsoft_Xna_Framework_Vector3 value2)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector3 stack0_0__;
    float stack0_1__;
    Microsoft_Xna_Framework_Vector3 stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector3 stack2_0__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector3 stack3_0__;
    float stack3_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = value1;
    stack0_1__ = stack0_0__.X;
    stack1_0__ = value2;
    stack1_1__ = stack1_0__.X;
    stack0_1__ = stack0_1__ - stack1_1__;
    stack1_0__ = value1;
    stack1_1__ = stack1_0__.X;
    stack2_0__ = value2;
    stack2_1__ = stack2_0__.X;
    stack1_1__ = stack1_1__ - stack2_1__;
    stack0_1__ = stack0_1__ * stack1_1__;
    stack1_0__ = value1;
    stack1_1__ = stack1_0__.Y;
    stack2_0__ = value2;
    stack2_1__ = stack2_0__.Y;
    stack1_1__ = stack1_1__ - stack2_1__;
    stack2_0__ = value1;
    stack2_1__ = stack2_0__.Y;
    stack3_0__ = value2;
    stack3_1__ = stack3_0__.Y;
    stack2_1__ = stack2_1__ - stack3_1__;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    stack1_0__ = value1;
    stack1_1__ = stack1_0__.Z;
    stack2_0__ = value2;
    stack2_1__ = stack2_0__.Z;
    stack1_1__ = stack1_1__ - stack2_1__;
    stack2_0__ = value1;
    stack2_1__ = stack2_0__.Z;
    stack3_0__ = value2;
    stack3_1__ = stack3_0__.Z;
    stack2_1__ = stack2_1__ - stack3_1__;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Vector3.get_One()

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector3 Microsoft_Xna_Framework_Vector3_get_One(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector3 stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = *Microsoft_Xna_Framework_Vector3_one_REF__;
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Vector3.op_Multiply(Microsoft.Xna.Framework.Vector3,Microsoft.Xna.Framework.Vector3)

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector3 Microsoft_Xna_Framework_Vector3_op_Multiply__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(Microsoft_Xna_Framework_Vector3 value1, Microsoft_Xna_Framework_Vector3 value2)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector3* stack0_0__;
    float* stack0_1__;
    Microsoft_Xna_Framework_Vector3 stack0_2__;
    float* stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector3 stack2_0__;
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
    stack0_0__ = &value1;
    stack0_1__ = &stack0_0__->Z;
    stack1_0__ = stack0_1__;
    stack1_1__ = *stack1_0__;
    stack2_0__ = value2;
    stack2_1__ = stack2_0__.Z;
    stack1_1__ = stack1_1__ * stack2_1__;
    *stack0_1__ = stack1_1__;
    stack0_2__ = value1;
    il2c_return_with_value(stack0_2__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Vector3.Normalize(Microsoft.Xna.Framework.Vector3)

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector3 Microsoft_Xna_Framework_Vector3_Normalize__Microsoft_Xna_Framework_Vector3(Microsoft_Xna_Framework_Vector3 value)
{
    //-------------------
    // [3-3] Local variables (!objref):

    float local0__ = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector3 stack0_0__;
    float stack0_1__;
    Microsoft_Xna_Framework_Vector3 stack1_0__;
    float stack1_1__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector3 stack2_1__;
    float stack3_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = value;
    stack1_0__ = *Microsoft_Xna_Framework_Vector3_zero_REF__;
    stack0_1__ = Microsoft_Xna_Framework_Vector3_Distance__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(stack0_0__, stack1_0__);
    local0__ = stack0_1__;
    stack0_1__ = 1.0f;
    stack1_1__ = local0__;
    stack0_1__ = stack0_1__ / stack1_1__;
    local0__ = stack0_1__;
    stack0_0__ = value;
    stack0_1__ = stack0_0__.X;
    stack1_1__ = local0__;
    stack0_1__ = stack0_1__ * stack1_1__;
    stack1_0__ = value;
    stack1_1__ = stack1_0__.Y;
    stack2_0__ = local0__;
    stack1_1__ = stack1_1__ * stack2_0__;
    stack2_1__ = value;
    stack2_0__ = stack2_1__.Z;
    stack3_0__ = local0__;
    stack2_0__ = stack2_0__ * stack3_0__;
    memset(&stack0_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack0_0__, stack0_1__, stack1_1__, stack2_0__);
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Vector3.Cross(Microsoft.Xna.Framework.Vector3,Microsoft.Xna.Framework.Vector3)

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector3 Microsoft_Xna_Framework_Vector3_Cross__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(Microsoft_Xna_Framework_Vector3 vector1, Microsoft_Xna_Framework_Vector3 vector2)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector3* stack0_0__;
    Microsoft_Xna_Framework_Vector3 stack0_1__;
    Microsoft_Xna_Framework_Vector3* stack1_0__;
    Microsoft_Xna_Framework_Vector3* stack2_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = &vector1;
    stack1_0__ = &vector2;
    stack2_0__ = &vector1;
    Microsoft_Xna_Framework_Vector3_Cross__Microsoft_Xna_Framework_Vector3_REF_Microsoft_Xna_Framework_Vector3_REF_Microsoft_Xna_Framework_Vector3_REF(stack0_0__, stack1_0__, stack2_0__);
    stack0_1__ = vector1;
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Vector3.Dot(Microsoft.Xna.Framework.Vector3,Microsoft.Xna.Framework.Vector3)

//-------------------
// [3-2] Function body:

float Microsoft_Xna_Framework_Vector3_Dot__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(Microsoft_Xna_Framework_Vector3 value1, Microsoft_Xna_Framework_Vector3 value2)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector3 stack0_0__;
    float stack0_1__;
    Microsoft_Xna_Framework_Vector3 stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector3 stack2_0__;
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
    stack1_0__ = value1;
    stack1_1__ = stack1_0__.Z;
    stack2_0__ = value2;
    stack2_1__ = stack2_0__.Z;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Vector3.Cross(Microsoft.Xna.Framework.Vector3&,Microsoft.Xna.Framework.Vector3&,Microsoft.Xna.Framework.Vector3&)

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Vector3_Cross__Microsoft_Xna_Framework_Vector3_REF_Microsoft_Xna_Framework_Vector3_REF_Microsoft_Xna_Framework_Vector3_REF(Microsoft_Xna_Framework_Vector3* vector1, Microsoft_Xna_Framework_Vector3* vector2, Microsoft_Xna_Framework_Vector3* result)
{
    //-------------------
    // [3-3] Local variables (!objref):

    float local0__ = 0.0f;
    float local1__ = 0.0f;
    float local2__ = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector3* stack0_0__;
    float stack0_1__;
    Microsoft_Xna_Framework_Vector3* stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector3* stack2_0__;
    float stack2_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = vector1;
    stack0_1__ = stack0_0__->Y;
    stack1_0__ = vector2;
    stack1_1__ = stack1_0__->Z;
    stack0_1__ = stack0_1__ * stack1_1__;
    stack1_0__ = vector2;
    stack1_1__ = stack1_0__->Y;
    stack2_0__ = vector1;
    stack2_1__ = stack2_0__->Z;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ - stack1_1__;
    local0__ = stack0_1__;
    stack0_0__ = vector1;
    stack0_1__ = stack0_0__->X;
    stack1_0__ = vector2;
    stack1_1__ = stack1_0__->Z;
    stack0_1__ = stack0_1__ * stack1_1__;
    stack1_0__ = vector2;
    stack1_1__ = stack1_0__->X;
    stack2_0__ = vector1;
    stack2_1__ = stack2_0__->Z;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ - stack1_1__;
    stack0_1__ = -stack0_1__;
    local1__ = stack0_1__;
    stack0_0__ = vector1;
    stack0_1__ = stack0_0__->X;
    stack1_0__ = vector2;
    stack1_1__ = stack1_0__->Y;
    stack0_1__ = stack0_1__ * stack1_1__;
    stack1_0__ = vector2;
    stack1_1__ = stack1_0__->X;
    stack2_0__ = vector1;
    stack2_1__ = stack2_0__->Y;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ - stack1_1__;
    local2__ = stack0_1__;
    stack0_0__ = result;
    stack1_1__ = local0__;
    stack0_0__->X = stack1_1__;
    stack0_0__ = result;
    stack1_1__ = local1__;
    stack0_0__->Y = stack1_1__;
    stack0_0__ = result;
    stack1_1__ = local2__;
    stack0_0__->Z = stack1_1__;
    il2c_return();
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Vector3.Dot(Microsoft.Xna.Framework.Vector3&,Microsoft.Xna.Framework.Vector3&,System.Single&)

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Vector3_Dot__Microsoft_Xna_Framework_Vector3_REF_Microsoft_Xna_Framework_Vector3_REF_System_Single_REF(Microsoft_Xna_Framework_Vector3* value1, Microsoft_Xna_Framework_Vector3* value2, float* result)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float* stack0_0__;
    Microsoft_Xna_Framework_Vector3* stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector3* stack2_0__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector3* stack3_0__;
    float stack3_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = result;
    stack1_0__ = value1;
    stack1_1__ = stack1_0__->X;
    stack2_0__ = value2;
    stack2_1__ = stack2_0__->X;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack2_0__ = value1;
    stack2_1__ = stack2_0__->Y;
    stack3_0__ = value2;
    stack3_1__ = stack3_0__->Y;
    stack2_1__ = stack2_1__ * stack3_1__;
    stack1_1__ = stack1_1__ + stack2_1__;
    stack2_0__ = value1;
    stack2_1__ = stack2_0__->Z;
    stack3_0__ = value2;
    stack3_1__ = stack3_0__->Z;
    stack2_1__ = stack2_1__ * stack3_1__;
    stack1_1__ = stack1_1__ + stack2_1__;
    *stack0_0__ = stack1_1__;
    il2c_return();
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Vector3.Multiply(Microsoft.Xna.Framework.Vector3&,System.Single,Microsoft.Xna.Framework.Vector3&)

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Vector3_Multiply__Microsoft_Xna_Framework_Vector3_REF_System_Single_Microsoft_Xna_Framework_Vector3_REF(Microsoft_Xna_Framework_Vector3* value1, float scaleFactor, Microsoft_Xna_Framework_Vector3* result)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector3* stack0_0__;
    Microsoft_Xna_Framework_Vector3* stack1_0__;
    float stack1_1__;
    float stack2_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = result;
    stack1_0__ = value1;
    stack1_1__ = stack1_0__->X;
    stack2_0__ = scaleFactor;
    stack1_1__ = stack1_1__ * stack2_0__;
    stack0_0__->X = stack1_1__;
    stack0_0__ = result;
    stack1_0__ = value1;
    stack1_1__ = stack1_0__->Y;
    stack2_0__ = scaleFactor;
    stack1_1__ = stack1_1__ * stack2_0__;
    stack0_0__->Y = stack1_1__;
    stack0_0__ = result;
    stack1_0__ = value1;
    stack1_1__ = stack1_0__->Z;
    stack2_0__ = scaleFactor;
    stack1_1__ = stack1_1__ * stack2_0__;
    stack0_0__->Z = stack1_1__;
    il2c_return();
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Vector3.Distance(Microsoft.Xna.Framework.Vector3,Microsoft.Xna.Framework.Vector3)

//-------------------
// [3-2] Function body:

float Microsoft_Xna_Framework_Vector3_Distance__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(Microsoft_Xna_Framework_Vector3 value1, Microsoft_Xna_Framework_Vector3 value2)
{
    //-------------------
    // [3-3] Local variables (!objref):

    float local0__ = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector3* stack0_0__;
    float stack0_1__;
    double stack0_2__;
    Microsoft_Xna_Framework_Vector3* stack1_0__;
    float* stack2_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = &value1;
    stack1_0__ = &value2;
    stack2_0__ = &local0__;
    Microsoft_Xna_Framework_Vector3_DistanceSquared__Microsoft_Xna_Framework_Vector3_REF_Microsoft_Xna_Framework_Vector3_REF_System_Single_REF(stack0_0__, stack1_0__, stack2_0__);
    stack0_1__ = local0__;
    stack0_2__ = (double)stack0_1__;
    stack0_2__ = System_Math_Sqrt__System_Double(stack0_2__);
    stack0_1__ = (float)stack0_2__;
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Vector3.DistanceSquared(Microsoft.Xna.Framework.Vector3&,Microsoft.Xna.Framework.Vector3&,System.Single&)

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Vector3_DistanceSquared__Microsoft_Xna_Framework_Vector3_REF_Microsoft_Xna_Framework_Vector3_REF_System_Single_REF(Microsoft_Xna_Framework_Vector3* value1, Microsoft_Xna_Framework_Vector3* value2, float* result)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float* stack0_0__;
    Microsoft_Xna_Framework_Vector3* stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector3* stack2_0__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector3* stack3_0__;
    float stack3_1__;
    Microsoft_Xna_Framework_Vector3* stack4_0__;
    float stack4_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = result;
    stack1_0__ = value1;
    stack1_1__ = stack1_0__->X;
    stack2_0__ = value2;
    stack2_1__ = stack2_0__->X;
    stack1_1__ = stack1_1__ - stack2_1__;
    stack2_0__ = value1;
    stack2_1__ = stack2_0__->X;
    stack3_0__ = value2;
    stack3_1__ = stack3_0__->X;
    stack2_1__ = stack2_1__ - stack3_1__;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack2_0__ = value1;
    stack2_1__ = stack2_0__->Y;
    stack3_0__ = value2;
    stack3_1__ = stack3_0__->Y;
    stack2_1__ = stack2_1__ - stack3_1__;
    stack3_0__ = value1;
    stack3_1__ = stack3_0__->Y;
    stack4_0__ = value2;
    stack4_1__ = stack4_0__->Y;
    stack3_1__ = stack3_1__ - stack4_1__;
    stack2_1__ = stack2_1__ * stack3_1__;
    stack1_1__ = stack1_1__ + stack2_1__;
    stack2_0__ = value1;
    stack2_1__ = stack2_0__->Z;
    stack3_0__ = value2;
    stack3_1__ = stack3_0__->Z;
    stack2_1__ = stack2_1__ - stack3_1__;
    stack3_0__ = value1;
    stack3_1__ = stack3_0__->Z;
    stack4_0__ = value2;
    stack4_1__ = stack4_0__->Z;
    stack3_1__ = stack3_1__ - stack4_1__;
    stack2_1__ = stack2_1__ * stack3_1__;
    stack1_1__ = stack1_1__ + stack2_1__;
    *stack0_0__ = stack1_1__;
    il2c_return();
}

//////////////////////
// [7] Runtime helpers:

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Vector3.Equals(System.Object)
static bool Microsoft_Xna_Framework_Vector3_Equals__System_Object__Trampoline_VFunc__(System_ValueType* this__, System_Object* obj)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Vector3* pUnboxedValue__ =  // unbox without copy because it's truly objref
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Vector3);
    return Microsoft_Xna_Framework_Vector3_Equals__System_Object(pUnboxedValue__, obj);
}

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Vector3.Equals(Microsoft.Xna.Framework.Vector3)
static bool Microsoft_Xna_Framework_Vector3_Equals__Microsoft_Xna_Framework_Vector3__Trampoline_VFunc__(System_ValueType* this__, Microsoft_Xna_Framework_Vector3 other)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Vector3* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Vector3);
    return Microsoft_Xna_Framework_Vector3_Equals__Microsoft_Xna_Framework_Vector3(pUnboxedValue__, other);
}

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Vector3.GetHashCode()
static int32_t Microsoft_Xna_Framework_Vector3_GetHashCode__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Vector3* pUnboxedValue__ =  // unbox without copy because it's truly objref
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Vector3);
    return Microsoft_Xna_Framework_Vector3_GetHashCode(pUnboxedValue__);
}

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Vector3.ToString()
static System_String* Microsoft_Xna_Framework_Vector3_ToString__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Vector3* pUnboxedValue__ =  // unbox without copy because it's truly objref
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Vector3);
    return Microsoft_Xna_Framework_Vector3_ToString(pUnboxedValue__);
}

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Vector3.Length()
static float Microsoft_Xna_Framework_Vector3_Length__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Vector3* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Vector3);
    return Microsoft_Xna_Framework_Vector3_Length(pUnboxedValue__);
}

// [7-10-2] VTable
Microsoft_Xna_Framework_Vector3_VTABLE_DECL__ Microsoft_Xna_Framework_Vector3_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))Microsoft_Xna_Framework_Vector3_Equals__System_Object__Trampoline_VFunc__,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))Microsoft_Xna_Framework_Vector3_GetHashCode__Trampoline_VFunc__,
    (System_String* (*)(void*))Microsoft_Xna_Framework_Vector3_ToString__Trampoline_VFunc__,
};

// [7-13] VTable for System.IEquatable(Vector3)
System_IEquatable_Vector3__VTABLE_DECL__ Microsoft_Xna_Framework_Vector3_System_IEquatable_Vector3__VTABLE__ = {
    .offset__ = sizeof(System_ValueType) + sizeof(Microsoft_Xna_Framework_Vector3) + 0 * sizeof(void*),
    .Equals__Microsoft_Xna_Framework_Vector3 = (bool (*)(void*, Microsoft_Xna_Framework_Vector3))Microsoft_Xna_Framework_Vector3_Equals__Microsoft_Xna_Framework_Vector3__Trampoline_VFunc__,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Microsoft_Xna_Framework_Vector3, "Microsoft.Xna.Framework.Vector3", IL2C_TYPE_VALUE, sizeof(Microsoft_Xna_Framework_Vector3), System_ValueType, 0, 1)
    IL2C_RUNTIME_TYPE_INTERFACE(Microsoft_Xna_Framework_Vector3, System_IEquatable_Vector3_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
