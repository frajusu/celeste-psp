// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Microsoft.Xna.Framework.Matrix

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Microsoft.Xna.Framework.Matrix

extern Microsoft_Xna_Framework_Matrix* Microsoft_Xna_Framework_Matrix_identity_HANDLER__(void);
/* private static */ #define Microsoft_Xna_Framework_Matrix_identity_REF__ (Microsoft_Xna_Framework_Matrix_identity_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Matrix

static void Microsoft_Xna_Framework_Matrix__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Microsoft_Xna_Framework_Matrix_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static Microsoft_Xna_Framework_Matrix Microsoft_Xna_Framework_Matrix_identity = { };

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Microsoft_Xna_Framework_Matrix__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Microsoft_Xna_Framework_Matrix_TYPE_INITIALIZER_INFORMATION__, NULL, Microsoft_Xna_Framework_Matrix__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Microsoft_Xna_Framework_Matrix* Microsoft_Xna_Framework_Matrix_identity_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_Matrix_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_Matrix__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_Matrix_identity;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Microsoft.Xna.Framework.Matrix

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Matrix..cctor()

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Matrix__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    Microsoft_Xna_Framework_Matrix stack0_1__;
    float stack1_0__;
    float stack2_0__;
    float stack3_0__;
    float stack4_0__;
    float stack5_0__;
    float stack6_0__;
    float stack7_0__;
    float stack8_0__;
    float stack9_0__;
    float stack10_0__;
    float stack11_0__;
    float stack12_0__;
    float stack13_0__;
    float stack14_0__;
    float stack15_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 1.0f;
    stack1_0__ = 0.0f;
    stack2_0__ = 0.0f;
    stack3_0__ = 0.0f;
    stack4_0__ = 0.0f;
    stack5_0__ = 1.0f;
    stack6_0__ = 0.0f;
    stack7_0__ = 0.0f;
    stack8_0__ = 0.0f;
    stack9_0__ = 0.0f;
    stack10_0__ = 1.0f;
    stack11_0__ = 0.0f;
    stack12_0__ = 0.0f;
    stack13_0__ = 0.0f;
    stack14_0__ = 0.0f;
    stack15_0__ = 1.0f;
    memset(&stack0_1__, 0x00, sizeof(Microsoft_Xna_Framework_Matrix));
    Microsoft_Xna_Framework_Matrix__ctor__System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single(&stack0_1__, stack0_0__, stack1_0__, stack2_0__, stack3_0__, stack4_0__, stack5_0__, stack6_0__, stack7_0__, stack8_0__, stack9_0__, stack10_0__, stack11_0__, stack12_0__, stack13_0__, stack14_0__, stack15_0__);
    Microsoft_Xna_Framework_Matrix_identity = stack0_1__;
    il2c_return();
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Matrix.Equals(Microsoft.Xna.Framework.Matrix)

//-------------------
// [3-2] Function body:

bool Microsoft_Xna_Framework_Matrix_Equals__Microsoft_Xna_Framework_Matrix(Microsoft_Xna_Framework_Matrix* this__, Microsoft_Xna_Framework_Matrix other)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Matrix* stack0_0__;
    float stack0_1__;
    int32_t stack0_2__;
    Microsoft_Xna_Framework_Matrix stack1_0__;
    float stack1_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack0_1__ = stack0_0__->M11;
    stack1_0__ = other;
    stack1_1__ = stack1_0__.M11;
    if (stack0_1__ != stack1_1__) goto IL_00f9;
    stack0_0__ = this__;
    stack0_1__ = stack0_0__->M22;
    stack1_0__ = other;
    stack1_1__ = stack1_0__.M22;
    if (stack0_1__ != stack1_1__) goto IL_00f9;
    stack0_0__ = this__;
    stack0_1__ = stack0_0__->M33;
    stack1_0__ = other;
    stack1_1__ = stack1_0__.M33;
    if (stack0_1__ != stack1_1__) goto IL_00f9;
    stack0_0__ = this__;
    stack0_1__ = stack0_0__->M44;
    stack1_0__ = other;
    stack1_1__ = stack1_0__.M44;
    if (stack0_1__ != stack1_1__) goto IL_00f9;
    stack0_0__ = this__;
    stack0_1__ = stack0_0__->M12;
    stack1_0__ = other;
    stack1_1__ = stack1_0__.M12;
    if (stack0_1__ != stack1_1__) goto IL_00f9;
    stack0_0__ = this__;
    stack0_1__ = stack0_0__->M13;
    stack1_0__ = other;
    stack1_1__ = stack1_0__.M13;
    if (stack0_1__ != stack1_1__) goto IL_00f9;
    stack0_0__ = this__;
    stack0_1__ = stack0_0__->M14;
    stack1_0__ = other;
    stack1_1__ = stack1_0__.M14;
    if (stack0_1__ != stack1_1__) goto IL_00f9;
    stack0_0__ = this__;
    stack0_1__ = stack0_0__->M21;
    stack1_0__ = other;
    stack1_1__ = stack1_0__.M21;
    if (stack0_1__ != stack1_1__) goto IL_00f9;
    stack0_0__ = this__;
    stack0_1__ = stack0_0__->M23;
    stack1_0__ = other;
    stack1_1__ = stack1_0__.M23;
    if (stack0_1__ != stack1_1__) goto IL_00f9;
    stack0_0__ = this__;
    stack0_1__ = stack0_0__->M24;
    stack1_0__ = other;
    stack1_1__ = stack1_0__.M24;
    if (stack0_1__ != stack1_1__) goto IL_00f9;
    stack0_0__ = this__;
    stack0_1__ = stack0_0__->M31;
    stack1_0__ = other;
    stack1_1__ = stack1_0__.M31;
    if (stack0_1__ != stack1_1__) goto IL_00f9;
    stack0_0__ = this__;
    stack0_1__ = stack0_0__->M32;
    stack1_0__ = other;
    stack1_1__ = stack1_0__.M32;
    if (stack0_1__ != stack1_1__) goto IL_00f9;
    stack0_0__ = this__;
    stack0_1__ = stack0_0__->M34;
    stack1_0__ = other;
    stack1_1__ = stack1_0__.M34;
    if (stack0_1__ != stack1_1__) goto IL_00f9;
    stack0_0__ = this__;
    stack0_1__ = stack0_0__->M41;
    stack1_0__ = other;
    stack1_1__ = stack1_0__.M41;
    if (stack0_1__ != stack1_1__) goto IL_00f9;
    stack0_0__ = this__;
    stack0_1__ = stack0_0__->M42;
    stack1_0__ = other;
    stack1_1__ = stack1_0__.M42;
    if (stack0_1__ != stack1_1__) goto IL_00f9;
    stack0_0__ = this__;
    stack0_1__ = stack0_0__->M43;
    stack1_0__ = other;
    stack1_1__ = stack1_0__.M43;
    stack0_2__ = ((float)stack0_1__ == (float)stack1_1__);
    il2c_return_with_value((bool)stack0_2__);
IL_00f9:
    stack0_2__ = 0;
    il2c_return_with_value((bool)stack0_2__);
}

///////////////////////////////////////
// [3] Virtual: Microsoft.Xna.Framework.Matrix.Equals(System.Object)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Matrix_Equals__System_Object_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* stack0_1__;
    System_ValueType* stack0_2__;
    System_Object* stack1_0__;
} Microsoft_Xna_Framework_Matrix_Equals__System_Object_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Microsoft_Xna_Framework_Matrix_Equals__System_Object(Microsoft_Xna_Framework_Matrix* this__, System_Object* obj)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    bool local0__ = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    Microsoft_Xna_Framework_Matrix* stack0_3__;
    bool stack0_4__;
    Microsoft_Xna_Framework_Matrix stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Matrix_Equals__System_Object_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    local0__ = (bool)stack0_0__;
    frame__.stack0_1__ = obj;
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, Microsoft_Xna_Framework_Matrix);
    if (frame__.stack0_2__ == NULL) goto IL_0017;
    stack0_3__ = this__;
    frame__.stack1_0__ = obj;
    stack1_1__ = *il2c_unbox(frame__.stack1_0__, Microsoft_Xna_Framework_Matrix);
    stack0_4__ = Microsoft_Xna_Framework_Matrix_Equals__Microsoft_Xna_Framework_Matrix(stack0_3__, stack1_1__);
    local0__ = stack0_4__;
IL_0017:
    stack0_4__ = local0__;
    il2c_return_unlink_with_value(&frame__, stack0_4__);
}

///////////////////////////////////////
// [3] Virtual: Microsoft.Xna.Framework.Matrix.GetHashCode()

//-------------------
// [3-2] Function body:

int32_t Microsoft_Xna_Framework_Matrix_GetHashCode(Microsoft_Xna_Framework_Matrix* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Matrix* stack0_0__;
    float* stack0_1__;
    int32_t stack0_2__;
    Microsoft_Xna_Framework_Matrix* stack1_0__;
    float* stack1_1__;
    int32_t stack1_2__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack0_1__ = &stack0_0__->M11;
    stack0_2__ = System_Single_GetHashCode(stack0_1__);
    stack1_0__ = this__;
    stack1_1__ = &stack1_0__->M12;
    stack1_2__ = System_Single_GetHashCode(stack1_1__);
    stack0_2__ = stack0_2__ + stack1_2__;
    stack1_0__ = this__;
    stack1_1__ = &stack1_0__->M13;
    stack1_2__ = System_Single_GetHashCode(stack1_1__);
    stack0_2__ = stack0_2__ + stack1_2__;
    stack1_0__ = this__;
    stack1_1__ = &stack1_0__->M14;
    stack1_2__ = System_Single_GetHashCode(stack1_1__);
    stack0_2__ = stack0_2__ + stack1_2__;
    stack1_0__ = this__;
    stack1_1__ = &stack1_0__->M21;
    stack1_2__ = System_Single_GetHashCode(stack1_1__);
    stack0_2__ = stack0_2__ + stack1_2__;
    stack1_0__ = this__;
    stack1_1__ = &stack1_0__->M22;
    stack1_2__ = System_Single_GetHashCode(stack1_1__);
    stack0_2__ = stack0_2__ + stack1_2__;
    stack1_0__ = this__;
    stack1_1__ = &stack1_0__->M23;
    stack1_2__ = System_Single_GetHashCode(stack1_1__);
    stack0_2__ = stack0_2__ + stack1_2__;
    stack1_0__ = this__;
    stack1_1__ = &stack1_0__->M24;
    stack1_2__ = System_Single_GetHashCode(stack1_1__);
    stack0_2__ = stack0_2__ + stack1_2__;
    stack1_0__ = this__;
    stack1_1__ = &stack1_0__->M31;
    stack1_2__ = System_Single_GetHashCode(stack1_1__);
    stack0_2__ = stack0_2__ + stack1_2__;
    stack1_0__ = this__;
    stack1_1__ = &stack1_0__->M32;
    stack1_2__ = System_Single_GetHashCode(stack1_1__);
    stack0_2__ = stack0_2__ + stack1_2__;
    stack1_0__ = this__;
    stack1_1__ = &stack1_0__->M33;
    stack1_2__ = System_Single_GetHashCode(stack1_1__);
    stack0_2__ = stack0_2__ + stack1_2__;
    stack1_0__ = this__;
    stack1_1__ = &stack1_0__->M34;
    stack1_2__ = System_Single_GetHashCode(stack1_1__);
    stack0_2__ = stack0_2__ + stack1_2__;
    stack1_0__ = this__;
    stack1_1__ = &stack1_0__->M41;
    stack1_2__ = System_Single_GetHashCode(stack1_1__);
    stack0_2__ = stack0_2__ + stack1_2__;
    stack1_0__ = this__;
    stack1_1__ = &stack1_0__->M42;
    stack1_2__ = System_Single_GetHashCode(stack1_1__);
    stack0_2__ = stack0_2__ + stack1_2__;
    stack1_0__ = this__;
    stack1_1__ = &stack1_0__->M43;
    stack1_2__ = System_Single_GetHashCode(stack1_1__);
    stack0_2__ = stack0_2__ + stack1_2__;
    stack1_0__ = this__;
    stack1_1__ = &stack1_0__->M44;
    stack1_2__ = System_Single_GetHashCode(stack1_1__);
    stack0_2__ = stack0_2__ + stack1_2__;
    il2c_return_with_value(stack0_2__);
}

///////////////////////////////////////
// [3] Virtual: Microsoft.Xna.Framework.Matrix.ToString()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Matrix_ToString_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_String)* stack0_1__;
    System_String* stack0_2__;
    il2c_arraytype(System_String)* stack1_0__;
    System_String* stack3_0__;
} Microsoft_Xna_Framework_Matrix_ToString_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Microsoft_Xna_Framework_Matrix_ToString(Microsoft_Xna_Framework_Matrix* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Matrix* stack3_1__;
    float* stack3_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Matrix_ToString_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 33;
    frame__.stack0_1__ = il2c_new_array(System_String, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 0;
    frame__.stack3_0__ = Scan_string5725__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 1;
    stack3_1__ = this__;
    stack3_2__ = &stack3_1__->M11;
    frame__.stack3_0__ = System_Single_ToString(stack3_2__);
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 2;
    frame__.stack3_0__ = Scan_string5726__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 3;
    stack3_1__ = this__;
    stack3_2__ = &stack3_1__->M12;
    frame__.stack3_0__ = System_Single_ToString(stack3_2__);
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 4;
    frame__.stack3_0__ = Scan_string5727__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 5;
    stack3_1__ = this__;
    stack3_2__ = &stack3_1__->M13;
    frame__.stack3_0__ = System_Single_ToString(stack3_2__);
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 6;
    frame__.stack3_0__ = Scan_string5728__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 7;
    stack3_1__ = this__;
    stack3_2__ = &stack3_1__->M14;
    frame__.stack3_0__ = System_Single_ToString(stack3_2__);
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 8;
    frame__.stack3_0__ = Scan_string5729__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 9;
    stack3_1__ = this__;
    stack3_2__ = &stack3_1__->M21;
    frame__.stack3_0__ = System_Single_ToString(stack3_2__);
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 10;
    frame__.stack3_0__ = Scan_string5730__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 11;
    stack3_1__ = this__;
    stack3_2__ = &stack3_1__->M22;
    frame__.stack3_0__ = System_Single_ToString(stack3_2__);
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 12;
    frame__.stack3_0__ = Scan_string5731__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 13;
    stack3_1__ = this__;
    stack3_2__ = &stack3_1__->M23;
    frame__.stack3_0__ = System_Single_ToString(stack3_2__);
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 14;
    frame__.stack3_0__ = Scan_string5732__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 15;
    stack3_1__ = this__;
    stack3_2__ = &stack3_1__->M24;
    frame__.stack3_0__ = System_Single_ToString(stack3_2__);
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 16;
    frame__.stack3_0__ = Scan_string5733__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 17;
    stack3_1__ = this__;
    stack3_2__ = &stack3_1__->M31;
    frame__.stack3_0__ = System_Single_ToString(stack3_2__);
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 18;
    frame__.stack3_0__ = Scan_string5734__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 19;
    stack3_1__ = this__;
    stack3_2__ = &stack3_1__->M32;
    frame__.stack3_0__ = System_Single_ToString(stack3_2__);
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 20;
    frame__.stack3_0__ = Scan_string5735__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 21;
    stack3_1__ = this__;
    stack3_2__ = &stack3_1__->M33;
    frame__.stack3_0__ = System_Single_ToString(stack3_2__);
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 22;
    frame__.stack3_0__ = Scan_string5736__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 23;
    stack3_1__ = this__;
    stack3_2__ = &stack3_1__->M34;
    frame__.stack3_0__ = System_Single_ToString(stack3_2__);
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 24;
    frame__.stack3_0__ = Scan_string5737__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 25;
    stack3_1__ = this__;
    stack3_2__ = &stack3_1__->M41;
    frame__.stack3_0__ = System_Single_ToString(stack3_2__);
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 26;
    frame__.stack3_0__ = Scan_string5738__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 27;
    stack3_1__ = this__;
    stack3_2__ = &stack3_1__->M42;
    frame__.stack3_0__ = System_Single_ToString(stack3_2__);
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 28;
    frame__.stack3_0__ = Scan_string5739__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 29;
    stack3_1__ = this__;
    stack3_2__ = &stack3_1__->M43;
    frame__.stack3_0__ = System_Single_ToString(stack3_2__);
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 30;
    frame__.stack3_0__ = Scan_string5740__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 31;
    stack3_1__ = this__;
    stack3_2__ = &stack3_1__->M44;
    frame__.stack3_0__ = System_Single_ToString(stack3_2__);
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 32;
    frame__.stack3_0__ = Scan_string237__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack0_2__ = System_String_Concat__System_Array__System_String(frame__.stack0_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Matrix.Invert(Microsoft.Xna.Framework.Matrix)

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Matrix Microsoft_Xna_Framework_Matrix_Invert__Microsoft_Xna_Framework_Matrix(Microsoft_Xna_Framework_Matrix matrix)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Matrix* stack0_0__;
    Microsoft_Xna_Framework_Matrix stack0_1__;
    Microsoft_Xna_Framework_Matrix* stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = &matrix;
    stack1_0__ = &matrix;
    Microsoft_Xna_Framework_Matrix_Invert__Microsoft_Xna_Framework_Matrix_REF_Microsoft_Xna_Framework_Matrix_REF(stack0_0__, stack1_0__);
    stack0_1__ = matrix;
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Matrix.op_Multiply(Microsoft.Xna.Framework.Matrix,Microsoft.Xna.Framework.Matrix)

//-------------------
// [3-2] Function body:

static __attribute__((unused)) Microsoft_Xna_Framework_Matrix Microsoft_Xna_Framework_Matrix_op_Multiply__Microsoft_Xna_Framework_Matrix_Microsoft_Xna_Framework_Matrix__mgrt_generated(Microsoft_Xna_Framework_Matrix matrix1, Microsoft_Xna_Framework_Matrix matrix2)
{
    //-------------------
    // [3-3] Local variables (!objref):

    float local0__ = 0.0f;
    float local1__ = 0.0f;
    float local2__ = 0.0f;
    float local3__ = 0.0f;
    float local4__ = 0.0f;
    float local5__ = 0.0f;
    float local6__ = 0.0f;
    float local7__ = 0.0f;
    float local8__ = 0.0f;
    float local9__ = 0.0f;
    float local10__ = 0.0f;
    float local11__ = 0.0f;
    float local12__ = 0.0f;
    float local13__ = 0.0f;
    float local14__ = 0.0f;
    float local15__ = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Matrix stack0_0__;
    float stack0_1__;
    Microsoft_Xna_Framework_Matrix* stack0_2__;
    Microsoft_Xna_Framework_Matrix stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Matrix stack2_0__;
    float stack2_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = matrix1;
    stack0_1__ = stack0_0__.M11;
    stack1_0__ = matrix2;
    stack1_1__ = stack1_0__.M11;
    stack0_1__ = stack0_1__ * stack1_1__;
    stack1_0__ = matrix1;
    stack1_1__ = stack1_0__.M12;
    stack2_0__ = matrix2;
    stack2_1__ = stack2_0__.M21;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    stack1_0__ = matrix1;
    stack1_1__ = stack1_0__.M13;
    stack2_0__ = matrix2;
    stack2_1__ = stack2_0__.M31;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    stack1_0__ = matrix1;
    stack1_1__ = stack1_0__.M14;
    stack2_0__ = matrix2;
    stack2_1__ = stack2_0__.M41;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    local0__ = stack0_1__;
    stack0_0__ = matrix1;
    stack0_1__ = stack0_0__.M11;
    stack1_0__ = matrix2;
    stack1_1__ = stack1_0__.M12;
    stack0_1__ = stack0_1__ * stack1_1__;
    stack1_0__ = matrix1;
    stack1_1__ = stack1_0__.M12;
    stack2_0__ = matrix2;
    stack2_1__ = stack2_0__.M22;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    stack1_0__ = matrix1;
    stack1_1__ = stack1_0__.M13;
    stack2_0__ = matrix2;
    stack2_1__ = stack2_0__.M32;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    stack1_0__ = matrix1;
    stack1_1__ = stack1_0__.M14;
    stack2_0__ = matrix2;
    stack2_1__ = stack2_0__.M42;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    local1__ = stack0_1__;
    stack0_0__ = matrix1;
    stack0_1__ = stack0_0__.M11;
    stack1_0__ = matrix2;
    stack1_1__ = stack1_0__.M13;
    stack0_1__ = stack0_1__ * stack1_1__;
    stack1_0__ = matrix1;
    stack1_1__ = stack1_0__.M12;
    stack2_0__ = matrix2;
    stack2_1__ = stack2_0__.M23;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    stack1_0__ = matrix1;
    stack1_1__ = stack1_0__.M13;
    stack2_0__ = matrix2;
    stack2_1__ = stack2_0__.M33;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    stack1_0__ = matrix1;
    stack1_1__ = stack1_0__.M14;
    stack2_0__ = matrix2;
    stack2_1__ = stack2_0__.M43;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    local2__ = stack0_1__;
    stack0_0__ = matrix1;
    stack0_1__ = stack0_0__.M11;
    stack1_0__ = matrix2;
    stack1_1__ = stack1_0__.M14;
    stack0_1__ = stack0_1__ * stack1_1__;
    stack1_0__ = matrix1;
    stack1_1__ = stack1_0__.M12;
    stack2_0__ = matrix2;
    stack2_1__ = stack2_0__.M24;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    stack1_0__ = matrix1;
    stack1_1__ = stack1_0__.M13;
    stack2_0__ = matrix2;
    stack2_1__ = stack2_0__.M34;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    stack1_0__ = matrix1;
    stack1_1__ = stack1_0__.M14;
    stack2_0__ = matrix2;
    stack2_1__ = stack2_0__.M44;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    local3__ = stack0_1__;
    stack0_0__ = matrix1;
    stack0_1__ = stack0_0__.M21;
    stack1_0__ = matrix2;
    stack1_1__ = stack1_0__.M11;
    stack0_1__ = stack0_1__ * stack1_1__;
    stack1_0__ = matrix1;
    stack1_1__ = stack1_0__.M22;
    stack2_0__ = matrix2;
    stack2_1__ = stack2_0__.M21;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    stack1_0__ = matrix1;
    stack1_1__ = stack1_0__.M23;
    stack2_0__ = matrix2;
    stack2_1__ = stack2_0__.M31;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    stack1_0__ = matrix1;
    stack1_1__ = stack1_0__.M24;
    stack2_0__ = matrix2;
    stack2_1__ = stack2_0__.M41;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    local4__ = stack0_1__;
    stack0_0__ = matrix1;
    stack0_1__ = stack0_0__.M21;
    stack1_0__ = matrix2;
    stack1_1__ = stack1_0__.M12;
    stack0_1__ = stack0_1__ * stack1_1__;
    stack1_0__ = matrix1;
    stack1_1__ = stack1_0__.M22;
    stack2_0__ = matrix2;
    stack2_1__ = stack2_0__.M22;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    stack1_0__ = matrix1;
    stack1_1__ = stack1_0__.M23;
    stack2_0__ = matrix2;
    stack2_1__ = stack2_0__.M32;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    stack1_0__ = matrix1;
    stack1_1__ = stack1_0__.M24;
    stack2_0__ = matrix2;
    stack2_1__ = stack2_0__.M42;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    local5__ = stack0_1__;
    stack0_0__ = matrix1;
    stack0_1__ = stack0_0__.M21;
    stack1_0__ = matrix2;
    stack1_1__ = stack1_0__.M13;
    stack0_1__ = stack0_1__ * stack1_1__;
    stack1_0__ = matrix1;
    stack1_1__ = stack1_0__.M22;
    stack2_0__ = matrix2;
    stack2_1__ = stack2_0__.M23;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    stack1_0__ = matrix1;
    stack1_1__ = stack1_0__.M23;
    stack2_0__ = matrix2;
    stack2_1__ = stack2_0__.M33;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    stack1_0__ = matrix1;
    stack1_1__ = stack1_0__.M24;
    stack2_0__ = matrix2;
    stack2_1__ = stack2_0__.M43;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    local6__ = stack0_1__;
    stack0_0__ = matrix1;
    stack0_1__ = stack0_0__.M21;
    stack1_0__ = matrix2;
    stack1_1__ = stack1_0__.M14;
    stack0_1__ = stack0_1__ * stack1_1__;
    stack1_0__ = matrix1;
    stack1_1__ = stack1_0__.M22;
    stack2_0__ = matrix2;
    stack2_1__ = stack2_0__.M24;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    stack1_0__ = matrix1;
    stack1_1__ = stack1_0__.M23;
    stack2_0__ = matrix2;
    stack2_1__ = stack2_0__.M34;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    stack1_0__ = matrix1;
    stack1_1__ = stack1_0__.M24;
    stack2_0__ = matrix2;
    stack2_1__ = stack2_0__.M44;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    local7__ = stack0_1__;
    stack0_0__ = matrix1;
    stack0_1__ = stack0_0__.M31;
    stack1_0__ = matrix2;
    stack1_1__ = stack1_0__.M11;
    stack0_1__ = stack0_1__ * stack1_1__;
    stack1_0__ = matrix1;
    stack1_1__ = stack1_0__.M32;
    stack2_0__ = matrix2;
    stack2_1__ = stack2_0__.M21;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    stack1_0__ = matrix1;
    stack1_1__ = stack1_0__.M33;
    stack2_0__ = matrix2;
    stack2_1__ = stack2_0__.M31;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    stack1_0__ = matrix1;
    stack1_1__ = stack1_0__.M34;
    stack2_0__ = matrix2;
    stack2_1__ = stack2_0__.M41;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    local8__ = stack0_1__;
    stack0_0__ = matrix1;
    stack0_1__ = stack0_0__.M31;
    stack1_0__ = matrix2;
    stack1_1__ = stack1_0__.M12;
    stack0_1__ = stack0_1__ * stack1_1__;
    stack1_0__ = matrix1;
    stack1_1__ = stack1_0__.M32;
    stack2_0__ = matrix2;
    stack2_1__ = stack2_0__.M22;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    stack1_0__ = matrix1;
    stack1_1__ = stack1_0__.M33;
    stack2_0__ = matrix2;
    stack2_1__ = stack2_0__.M32;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    stack1_0__ = matrix1;
    stack1_1__ = stack1_0__.M34;
    stack2_0__ = matrix2;
    stack2_1__ = stack2_0__.M42;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    local9__ = stack0_1__;
    stack0_0__ = matrix1;
    stack0_1__ = stack0_0__.M31;
    stack1_0__ = matrix2;
    stack1_1__ = stack1_0__.M13;
    stack0_1__ = stack0_1__ * stack1_1__;
    stack1_0__ = matrix1;
    stack1_1__ = stack1_0__.M32;
    stack2_0__ = matrix2;
    stack2_1__ = stack2_0__.M23;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    stack1_0__ = matrix1;
    stack1_1__ = stack1_0__.M33;
    stack2_0__ = matrix2;
    stack2_1__ = stack2_0__.M33;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    stack1_0__ = matrix1;
    stack1_1__ = stack1_0__.M34;
    stack2_0__ = matrix2;
    stack2_1__ = stack2_0__.M43;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    local10__ = stack0_1__;
    stack0_0__ = matrix1;
    stack0_1__ = stack0_0__.M31;
    stack1_0__ = matrix2;
    stack1_1__ = stack1_0__.M14;
    stack0_1__ = stack0_1__ * stack1_1__;
    stack1_0__ = matrix1;
    stack1_1__ = stack1_0__.M32;
    stack2_0__ = matrix2;
    stack2_1__ = stack2_0__.M24;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    stack1_0__ = matrix1;
    stack1_1__ = stack1_0__.M33;
    stack2_0__ = matrix2;
    stack2_1__ = stack2_0__.M34;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    stack1_0__ = matrix1;
    stack1_1__ = stack1_0__.M34;
    stack2_0__ = matrix2;
    stack2_1__ = stack2_0__.M44;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    local11__ = stack0_1__;
    stack0_0__ = matrix1;
    stack0_1__ = stack0_0__.M41;
    stack1_0__ = matrix2;
    stack1_1__ = stack1_0__.M11;
    stack0_1__ = stack0_1__ * stack1_1__;
    stack1_0__ = matrix1;
    stack1_1__ = stack1_0__.M42;
    stack2_0__ = matrix2;
    stack2_1__ = stack2_0__.M21;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    stack1_0__ = matrix1;
    stack1_1__ = stack1_0__.M43;
    stack2_0__ = matrix2;
    stack2_1__ = stack2_0__.M31;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    stack1_0__ = matrix1;
    stack1_1__ = stack1_0__.M44;
    stack2_0__ = matrix2;
    stack2_1__ = stack2_0__.M41;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    local12__ = stack0_1__;
    stack0_0__ = matrix1;
    stack0_1__ = stack0_0__.M41;
    stack1_0__ = matrix2;
    stack1_1__ = stack1_0__.M12;
    stack0_1__ = stack0_1__ * stack1_1__;
    stack1_0__ = matrix1;
    stack1_1__ = stack1_0__.M42;
    stack2_0__ = matrix2;
    stack2_1__ = stack2_0__.M22;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    stack1_0__ = matrix1;
    stack1_1__ = stack1_0__.M43;
    stack2_0__ = matrix2;
    stack2_1__ = stack2_0__.M32;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    stack1_0__ = matrix1;
    stack1_1__ = stack1_0__.M44;
    stack2_0__ = matrix2;
    stack2_1__ = stack2_0__.M42;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    local13__ = stack0_1__;
    stack0_0__ = matrix1;
    stack0_1__ = stack0_0__.M41;
    stack1_0__ = matrix2;
    stack1_1__ = stack1_0__.M13;
    stack0_1__ = stack0_1__ * stack1_1__;
    stack1_0__ = matrix1;
    stack1_1__ = stack1_0__.M42;
    stack2_0__ = matrix2;
    stack2_1__ = stack2_0__.M23;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    stack1_0__ = matrix1;
    stack1_1__ = stack1_0__.M43;
    stack2_0__ = matrix2;
    stack2_1__ = stack2_0__.M33;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    stack1_0__ = matrix1;
    stack1_1__ = stack1_0__.M44;
    stack2_0__ = matrix2;
    stack2_1__ = stack2_0__.M43;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    local14__ = stack0_1__;
    stack0_0__ = matrix1;
    stack0_1__ = stack0_0__.M41;
    stack1_0__ = matrix2;
    stack1_1__ = stack1_0__.M14;
    stack0_1__ = stack0_1__ * stack1_1__;
    stack1_0__ = matrix1;
    stack1_1__ = stack1_0__.M42;
    stack2_0__ = matrix2;
    stack2_1__ = stack2_0__.M24;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    stack1_0__ = matrix1;
    stack1_1__ = stack1_0__.M43;
    stack2_0__ = matrix2;
    stack2_1__ = stack2_0__.M34;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    stack1_0__ = matrix1;
    stack1_1__ = stack1_0__.M44;
    stack2_0__ = matrix2;
    stack2_1__ = stack2_0__.M44;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    local15__ = stack0_1__;
    stack0_2__ = &matrix1;
    stack1_1__ = local0__;
    stack0_2__->M11 = stack1_1__;
    stack0_2__ = &matrix1;
    stack1_1__ = local1__;
    stack0_2__->M12 = stack1_1__;
    stack0_2__ = &matrix1;
    stack1_1__ = local2__;
    stack0_2__->M13 = stack1_1__;
    stack0_2__ = &matrix1;
    stack1_1__ = local3__;
    stack0_2__->M14 = stack1_1__;
    stack0_2__ = &matrix1;
    stack1_1__ = local4__;
    stack0_2__->M21 = stack1_1__;
    stack0_2__ = &matrix1;
    stack1_1__ = local5__;
    stack0_2__->M22 = stack1_1__;
    stack0_2__ = &matrix1;
    stack1_1__ = local6__;
    stack0_2__->M23 = stack1_1__;
    stack0_2__ = &matrix1;
    stack1_1__ = local7__;
    stack0_2__->M24 = stack1_1__;
    stack0_2__ = &matrix1;
    stack1_1__ = local8__;
    stack0_2__->M31 = stack1_1__;
    stack0_2__ = &matrix1;
    stack1_1__ = local9__;
    stack0_2__->M32 = stack1_1__;
    stack0_2__ = &matrix1;
    stack1_1__ = local10__;
    stack0_2__->M33 = stack1_1__;
    stack0_2__ = &matrix1;
    stack1_1__ = local11__;
    stack0_2__->M34 = stack1_1__;
    stack0_2__ = &matrix1;
    stack1_1__ = local12__;
    stack0_2__->M41 = stack1_1__;
    stack0_2__ = &matrix1;
    stack1_1__ = local13__;
    stack0_2__->M42 = stack1_1__;
    stack0_2__ = &matrix1;
    stack1_1__ = local14__;
    stack0_2__->M43 = stack1_1__;
    stack0_2__ = &matrix1;
    stack1_1__ = local15__;
    stack0_2__->M44 = stack1_1__;
    stack0_0__ = matrix1;
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Matrix.CreateTranslation(System.Single,System.Single,System.Single)

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Matrix Microsoft_Xna_Framework_Matrix_CreateTranslation__System_Single_System_Single_System_Single(float xPosition, float yPosition, float zPosition)
{
    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Matrix local0__;
    memset(&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    Microsoft_Xna_Framework_Matrix stack0_1__;
    float stack1_0__;
    float stack2_0__;
    Microsoft_Xna_Framework_Matrix* stack3_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = xPosition;
    stack1_0__ = yPosition;
    stack2_0__ = zPosition;
    stack3_0__ = &local0__;
    Microsoft_Xna_Framework_Matrix_CreateTranslation__System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Matrix_REF(stack0_0__, stack1_0__, stack2_0__, stack3_0__);
    stack0_1__ = local0__;
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Matrix.CreateRotationY(System.Single)

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Matrix Microsoft_Xna_Framework_Matrix_CreateRotationY__System_Single(float radians)
{
    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Matrix local0__;
    memset(&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    Microsoft_Xna_Framework_Matrix stack0_1__;
    Microsoft_Xna_Framework_Matrix* stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = radians;
    stack1_0__ = &local0__;
    Microsoft_Xna_Framework_Matrix_CreateRotationY__System_Single_Microsoft_Xna_Framework_Matrix_REF(stack0_0__, stack1_0__);
    stack0_1__ = local0__;
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Matrix.CreatePerspectiveFieldOfView(System.Single,System.Single,System.Single,System.Single)

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Matrix Microsoft_Xna_Framework_Matrix_CreatePerspectiveFieldOfView__System_Single_System_Single_System_Single_System_Single(float fieldOfView, float aspectRatio, float nearPlaneDistance, float farPlaneDistance)
{
    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Matrix local0__;
    memset(&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    Microsoft_Xna_Framework_Matrix stack0_1__;
    float stack1_0__;
    float stack2_0__;
    float stack3_0__;
    Microsoft_Xna_Framework_Matrix* stack4_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = fieldOfView;
    stack1_0__ = aspectRatio;
    stack2_0__ = nearPlaneDistance;
    stack3_0__ = farPlaneDistance;
    stack4_0__ = &local0__;
    Microsoft_Xna_Framework_Matrix_CreatePerspectiveFieldOfView__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Matrix_REF(stack0_0__, stack1_0__, stack2_0__, stack3_0__, stack4_0__);
    stack0_1__ = local0__;
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Matrix.CreateScale(System.Single)

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Matrix Microsoft_Xna_Framework_Matrix_CreateScale__System_Single(float scale)
{
    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Matrix local0__;
    memset(&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    Microsoft_Xna_Framework_Matrix stack0_1__;
    float stack1_0__;
    float stack2_0__;
    Microsoft_Xna_Framework_Matrix* stack3_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = scale;
    stack1_0__ = scale;
    stack2_0__ = scale;
    stack3_0__ = &local0__;
    Microsoft_Xna_Framework_Matrix_CreateScale__System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Matrix_REF(stack0_0__, stack1_0__, stack2_0__, stack3_0__);
    stack0_1__ = local0__;
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Matrix.CreateRotationZ(System.Single)

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Matrix Microsoft_Xna_Framework_Matrix_CreateRotationZ__System_Single(float radians)
{
    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Matrix local0__;
    memset(&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    Microsoft_Xna_Framework_Matrix stack0_1__;
    Microsoft_Xna_Framework_Matrix* stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = radians;
    stack1_0__ = &local0__;
    Microsoft_Xna_Framework_Matrix_CreateRotationZ__System_Single_Microsoft_Xna_Framework_Matrix_REF(stack0_0__, stack1_0__);
    stack0_1__ = local0__;
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Matrix.get_Identity()

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Matrix Microsoft_Xna_Framework_Matrix_get_Identity(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Matrix stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = *Microsoft_Xna_Framework_Matrix_identity_REF__;
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Matrix.CreateTranslation(Microsoft.Xna.Framework.Vector3)

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Matrix Microsoft_Xna_Framework_Matrix_CreateTranslation__Microsoft_Xna_Framework_Vector3(Microsoft_Xna_Framework_Vector3 position)
{
    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Matrix local0__;
    memset(&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector3* stack0_0__;
    Microsoft_Xna_Framework_Matrix stack0_1__;
    Microsoft_Xna_Framework_Matrix* stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = &position;
    stack1_0__ = &local0__;
    Microsoft_Xna_Framework_Matrix_CreateTranslation__Microsoft_Xna_Framework_Vector3_REF_Microsoft_Xna_Framework_Matrix_REF(stack0_0__, stack1_0__);
    stack0_1__ = local0__;
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Matrix.CreateFromQuaternion(Microsoft.Xna.Framework.Quaternion)

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Matrix Microsoft_Xna_Framework_Matrix_CreateFromQuaternion__Microsoft_Xna_Framework_Quaternion(Microsoft_Xna_Framework_Quaternion quaternion)
{
    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Matrix local0__;
    memset(&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Quaternion* stack0_0__;
    Microsoft_Xna_Framework_Matrix stack0_1__;
    Microsoft_Xna_Framework_Matrix* stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = &quaternion;
    stack1_0__ = &local0__;
    Microsoft_Xna_Framework_Matrix_CreateFromQuaternion__Microsoft_Xna_Framework_Quaternion_REF_Microsoft_Xna_Framework_Matrix_REF(stack0_0__, stack1_0__);
    stack0_1__ = local0__;
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Matrix.CreateRotationX(System.Single)

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Matrix Microsoft_Xna_Framework_Matrix_CreateRotationX__System_Single(float radians)
{
    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Matrix local0__;
    memset(&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    Microsoft_Xna_Framework_Matrix stack0_1__;
    Microsoft_Xna_Framework_Matrix* stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = radians;
    stack1_0__ = &local0__;
    Microsoft_Xna_Framework_Matrix_CreateRotationX__System_Single_Microsoft_Xna_Framework_Matrix_REF(stack0_0__, stack1_0__);
    stack0_1__ = local0__;
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Matrix.CreateOrthographicOffCenter(System.Single,System.Single,System.Single,System.Single,System.Single,System.Single)

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Matrix Microsoft_Xna_Framework_Matrix_CreateOrthographicOffCenter__System_Single_System_Single_System_Single_System_Single_System_Single_System_Single(float left, float right, float bottom, float top, float zNearPlane, float zFarPlane)
{
    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Matrix local0__;
    memset(&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    Microsoft_Xna_Framework_Matrix stack0_1__;
    float stack1_0__;
    float stack2_0__;
    float stack3_0__;
    float stack4_0__;
    float stack5_0__;
    Microsoft_Xna_Framework_Matrix* stack6_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = left;
    stack1_0__ = right;
    stack2_0__ = bottom;
    stack3_0__ = top;
    stack4_0__ = zNearPlane;
    stack5_0__ = zFarPlane;
    stack6_0__ = &local0__;
    Microsoft_Xna_Framework_Matrix_CreateOrthographicOffCenter__System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Matrix_REF(stack0_0__, stack1_0__, stack2_0__, stack3_0__, stack4_0__, stack5_0__, stack6_0__);
    stack0_1__ = local0__;
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Matrix.CreateLookAt(Microsoft.Xna.Framework.Vector3,Microsoft.Xna.Framework.Vector3,Microsoft.Xna.Framework.Vector3)

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Matrix Microsoft_Xna_Framework_Matrix_CreateLookAt__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(Microsoft_Xna_Framework_Vector3 cameraPosition, Microsoft_Xna_Framework_Vector3 cameraTarget, Microsoft_Xna_Framework_Vector3 cameraUpVector)
{
    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Matrix local0__;
    memset(&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector3* stack0_0__;
    Microsoft_Xna_Framework_Matrix stack0_1__;
    Microsoft_Xna_Framework_Vector3* stack1_0__;
    Microsoft_Xna_Framework_Vector3* stack2_0__;
    Microsoft_Xna_Framework_Matrix* stack3_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = &cameraPosition;
    stack1_0__ = &cameraTarget;
    stack2_0__ = &cameraUpVector;
    stack3_0__ = &local0__;
    Microsoft_Xna_Framework_Matrix_CreateLookAt__Microsoft_Xna_Framework_Vector3_REF_Microsoft_Xna_Framework_Vector3_REF_Microsoft_Xna_Framework_Vector3_REF_Microsoft_Xna_Framework_Matrix_REF(stack0_0__, stack1_0__, stack2_0__, stack3_0__);
    stack0_1__ = local0__;
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Matrix.CreateScale(Microsoft.Xna.Framework.Vector3)

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Matrix Microsoft_Xna_Framework_Matrix_CreateScale__Microsoft_Xna_Framework_Vector3(Microsoft_Xna_Framework_Vector3 scales)
{
    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Matrix local0__;
    memset(&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector3* stack0_0__;
    Microsoft_Xna_Framework_Matrix stack0_1__;
    Microsoft_Xna_Framework_Matrix* stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = &scales;
    stack1_0__ = &local0__;
    Microsoft_Xna_Framework_Matrix_CreateScale__Microsoft_Xna_Framework_Vector3_REF_Microsoft_Xna_Framework_Matrix_REF(stack0_0__, stack1_0__);
    stack0_1__ = local0__;
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Matrix..ctor(System.Single,System.Single,System.Single,System.Single,System.Single,System.Single,System.Single,System.Single,System.Single,System.Single,System.Single,System.Single,System.Single,System.Single,System.Single,System.Single)

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Matrix__ctor__System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single(Microsoft_Xna_Framework_Matrix* this__, float m11, float m12, float m13, float m14, float m21, float m22, float m23, float m24, float m31, float m32, float m33, float m34, float m41, float m42, float m43, float m44)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Matrix* stack0_0__;
    float stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack1_0__ = m11;
    stack0_0__->M11 = stack1_0__;
    stack0_0__ = this__;
    stack1_0__ = m12;
    stack0_0__->M12 = stack1_0__;
    stack0_0__ = this__;
    stack1_0__ = m13;
    stack0_0__->M13 = stack1_0__;
    stack0_0__ = this__;
    stack1_0__ = m14;
    stack0_0__->M14 = stack1_0__;
    stack0_0__ = this__;
    stack1_0__ = m21;
    stack0_0__->M21 = stack1_0__;
    stack0_0__ = this__;
    stack1_0__ = m22;
    stack0_0__->M22 = stack1_0__;
    stack0_0__ = this__;
    stack1_0__ = m23;
    stack0_0__->M23 = stack1_0__;
    stack0_0__ = this__;
    stack1_0__ = m24;
    stack0_0__->M24 = stack1_0__;
    stack0_0__ = this__;
    stack1_0__ = m31;
    stack0_0__->M31 = stack1_0__;
    stack0_0__ = this__;
    stack1_0__ = m32;
    stack0_0__->M32 = stack1_0__;
    stack0_0__ = this__;
    stack1_0__ = m33;
    stack0_0__->M33 = stack1_0__;
    stack0_0__ = this__;
    stack1_0__ = m34;
    stack0_0__->M34 = stack1_0__;
    stack0_0__ = this__;
    stack1_0__ = m41;
    stack0_0__->M41 = stack1_0__;
    stack0_0__ = this__;
    stack1_0__ = m42;
    stack0_0__->M42 = stack1_0__;
    stack0_0__ = this__;
    stack1_0__ = m43;
    stack0_0__->M43 = stack1_0__;
    stack0_0__ = this__;
    stack1_0__ = m44;
    stack0_0__->M44 = stack1_0__;
    il2c_return();
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Matrix.Invert(Microsoft.Xna.Framework.Matrix&,Microsoft.Xna.Framework.Matrix&)

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Matrix_Invert__Microsoft_Xna_Framework_Matrix_REF_Microsoft_Xna_Framework_Matrix_REF(Microsoft_Xna_Framework_Matrix* matrix, Microsoft_Xna_Framework_Matrix* result)
{
    //-------------------
    // [3-3] Local variables (!objref):

    float local0__ = 0.0f;
    float local1__ = 0.0f;
    float local2__ = 0.0f;
    float local3__ = 0.0f;
    float local4__ = 0.0f;
    float local5__ = 0.0f;
    float local6__ = 0.0f;
    float local7__ = 0.0f;
    float local8__ = 0.0f;
    float local9__ = 0.0f;
    float local10__ = 0.0f;
    float local11__ = 0.0f;
    float local12__ = 0.0f;
    float local13__ = 0.0f;
    float local14__ = 0.0f;
    float local15__ = 0.0f;
    float local16__ = 0.0f;
    float local17__ = 0.0f;
    float local18__ = 0.0f;
    float local19__ = 0.0f;
    float local20__ = 0.0f;
    float local21__ = 0.0f;
    float local22__ = 0.0f;
    float local23__ = 0.0f;
    float local24__ = 0.0f;
    float local25__ = 0.0f;
    float local26__ = 0.0f;
    float local27__ = 0.0f;
    float local28__ = 0.0f;
    float local29__ = 0.0f;
    float local30__ = 0.0f;
    float local31__ = 0.0f;
    float local32__ = 0.0f;
    float local33__ = 0.0f;
    float local34__ = 0.0f;
    float local35__ = 0.0f;
    float local36__ = 0.0f;
    float local37__ = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Matrix* stack0_0__;
    float stack0_1__;
    double stack0_2__;
    Microsoft_Xna_Framework_Matrix* stack1_0__;
    float stack1_1__;
    double stack1_2__;
    float stack2_0__;
    double stack2_1__;
    float stack3_0__;
    double stack3_1__;
    float stack4_0__;
    double stack4_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = matrix;
    stack0_1__ = stack0_0__->M11;
    local0__ = stack0_1__;
    stack0_0__ = matrix;
    stack0_1__ = stack0_0__->M12;
    local1__ = stack0_1__;
    stack0_0__ = matrix;
    stack0_1__ = stack0_0__->M13;
    local2__ = stack0_1__;
    stack0_0__ = matrix;
    stack0_1__ = stack0_0__->M14;
    local3__ = stack0_1__;
    stack0_0__ = matrix;
    stack0_1__ = stack0_0__->M21;
    stack1_0__ = matrix;
    stack1_1__ = stack1_0__->M22;
    local4__ = stack1_1__;
    stack1_0__ = matrix;
    stack1_1__ = stack1_0__->M23;
    local5__ = stack1_1__;
    stack1_0__ = matrix;
    stack1_1__ = stack1_0__->M24;
    local6__ = stack1_1__;
    stack1_0__ = matrix;
    stack1_1__ = stack1_0__->M31;
    local7__ = stack1_1__;
    stack1_0__ = matrix;
    stack1_1__ = stack1_0__->M32;
    local8__ = stack1_1__;
    stack1_0__ = matrix;
    stack1_1__ = stack1_0__->M33;
    local9__ = stack1_1__;
    stack1_0__ = matrix;
    stack1_1__ = stack1_0__->M34;
    local10__ = stack1_1__;
    stack1_0__ = matrix;
    stack1_1__ = stack1_0__->M41;
    local11__ = stack1_1__;
    stack1_0__ = matrix;
    stack1_1__ = stack1_0__->M42;
    local12__ = stack1_1__;
    stack1_0__ = matrix;
    stack1_1__ = stack1_0__->M43;
    local13__ = stack1_1__;
    stack1_0__ = matrix;
    stack1_1__ = stack1_0__->M44;
    local14__ = stack1_1__;
    stack1_1__ = local9__;
    stack1_2__ = (double)stack1_1__;
    stack2_0__ = local14__;
    stack2_1__ = (double)stack2_0__;
    stack1_2__ = (double)stack1_2__ * (double)stack2_1__;
    stack2_0__ = local10__;
    stack2_1__ = (double)stack2_0__;
    stack3_0__ = local13__;
    stack3_1__ = (double)stack3_0__;
    stack2_1__ = (double)stack2_1__ * (double)stack3_1__;
    stack1_2__ = (double)stack1_2__ - (double)stack2_1__;
    stack1_1__ = (float)stack1_2__;
    local15__ = stack1_1__;
    stack1_1__ = local8__;
    stack1_2__ = (double)stack1_1__;
    stack2_0__ = local14__;
    stack2_1__ = (double)stack2_0__;
    stack1_2__ = (double)stack1_2__ * (double)stack2_1__;
    stack2_0__ = local10__;
    stack2_1__ = (double)stack2_0__;
    stack3_0__ = local12__;
    stack3_1__ = (double)stack3_0__;
    stack2_1__ = (double)stack2_1__ * (double)stack3_1__;
    stack1_2__ = (double)stack1_2__ - (double)stack2_1__;
    stack1_1__ = (float)stack1_2__;
    local16__ = stack1_1__;
    stack1_1__ = local8__;
    stack1_2__ = (double)stack1_1__;
    stack2_0__ = local13__;
    stack2_1__ = (double)stack2_0__;
    stack1_2__ = (double)stack1_2__ * (double)stack2_1__;
    stack2_0__ = local9__;
    stack2_1__ = (double)stack2_0__;
    stack3_0__ = local12__;
    stack3_1__ = (double)stack3_0__;
    stack2_1__ = (double)stack2_1__ * (double)stack3_1__;
    stack1_2__ = (double)stack1_2__ - (double)stack2_1__;
    stack1_1__ = (float)stack1_2__;
    local17__ = stack1_1__;
    stack1_1__ = local7__;
    stack1_2__ = (double)stack1_1__;
    stack2_0__ = local14__;
    stack2_1__ = (double)stack2_0__;
    stack1_2__ = (double)stack1_2__ * (double)stack2_1__;
    stack2_0__ = local10__;
    stack2_1__ = (double)stack2_0__;
    stack3_0__ = local11__;
    stack3_1__ = (double)stack3_0__;
    stack2_1__ = (double)stack2_1__ * (double)stack3_1__;
    stack1_2__ = (double)stack1_2__ - (double)stack2_1__;
    stack1_1__ = (float)stack1_2__;
    local18__ = stack1_1__;
    stack1_1__ = local7__;
    stack1_2__ = (double)stack1_1__;
    stack2_0__ = local13__;
    stack2_1__ = (double)stack2_0__;
    stack1_2__ = (double)stack1_2__ * (double)stack2_1__;
    stack2_0__ = local9__;
    stack2_1__ = (double)stack2_0__;
    stack3_0__ = local11__;
    stack3_1__ = (double)stack3_0__;
    stack2_1__ = (double)stack2_1__ * (double)stack3_1__;
    stack1_2__ = (double)stack1_2__ - (double)stack2_1__;
    stack1_1__ = (float)stack1_2__;
    local19__ = stack1_1__;
    stack1_1__ = local7__;
    stack1_2__ = (double)stack1_1__;
    stack2_0__ = local12__;
    stack2_1__ = (double)stack2_0__;
    stack1_2__ = (double)stack1_2__ * (double)stack2_1__;
    stack2_0__ = local8__;
    stack2_1__ = (double)stack2_0__;
    stack3_0__ = local11__;
    stack3_1__ = (double)stack3_0__;
    stack2_1__ = (double)stack2_1__ * (double)stack3_1__;
    stack1_2__ = (double)stack1_2__ - (double)stack2_1__;
    stack1_1__ = (float)stack1_2__;
    local20__ = stack1_1__;
    stack1_1__ = local4__;
    stack1_2__ = (double)stack1_1__;
    stack2_0__ = local15__;
    stack2_1__ = (double)stack2_0__;
    stack1_2__ = (double)stack1_2__ * (double)stack2_1__;
    stack2_0__ = local5__;
    stack2_1__ = (double)stack2_0__;
    stack3_0__ = local16__;
    stack3_1__ = (double)stack3_0__;
    stack2_1__ = (double)stack2_1__ * (double)stack3_1__;
    stack1_2__ = (double)stack1_2__ - (double)stack2_1__;
    stack2_0__ = local6__;
    stack2_1__ = (double)stack2_0__;
    stack3_0__ = local17__;
    stack3_1__ = (double)stack3_0__;
    stack2_1__ = (double)stack2_1__ * (double)stack3_1__;
    stack1_2__ = (double)stack1_2__ + (double)stack2_1__;
    stack1_1__ = (float)stack1_2__;
    local21__ = stack1_1__;
    stack1_1__ = stack0_1__;
    stack1_2__ = (double)stack1_1__;
    stack2_0__ = local15__;
    stack2_1__ = (double)stack2_0__;
    stack1_2__ = (double)stack1_2__ * (double)stack2_1__;
    stack2_0__ = local5__;
    stack2_1__ = (double)stack2_0__;
    stack3_0__ = local18__;
    stack3_1__ = (double)stack3_0__;
    stack2_1__ = (double)stack2_1__ * (double)stack3_1__;
    stack1_2__ = (double)stack1_2__ - (double)stack2_1__;
    stack2_0__ = local6__;
    stack2_1__ = (double)stack2_0__;
    stack3_0__ = local19__;
    stack3_1__ = (double)stack3_0__;
    stack2_1__ = (double)stack2_1__ * (double)stack3_1__;
    stack1_2__ = (double)stack1_2__ + (double)stack2_1__;
    stack1_2__ = -stack1_2__;
    stack1_1__ = (float)stack1_2__;
    local22__ = stack1_1__;
    stack1_1__ = stack0_1__;
    stack1_2__ = (double)stack1_1__;
    stack2_0__ = local16__;
    stack2_1__ = (double)stack2_0__;
    stack1_2__ = (double)stack1_2__ * (double)stack2_1__;
    stack2_0__ = local4__;
    stack2_1__ = (double)stack2_0__;
    stack3_0__ = local18__;
    stack3_1__ = (double)stack3_0__;
    stack2_1__ = (double)stack2_1__ * (double)stack3_1__;
    stack1_2__ = (double)stack1_2__ - (double)stack2_1__;
    stack2_0__ = local6__;
    stack2_1__ = (double)stack2_0__;
    stack3_0__ = local20__;
    stack3_1__ = (double)stack3_0__;
    stack2_1__ = (double)stack2_1__ * (double)stack3_1__;
    stack1_2__ = (double)stack1_2__ + (double)stack2_1__;
    stack1_1__ = (float)stack1_2__;
    local23__ = stack1_1__;
    stack1_1__ = stack0_1__;
    stack1_2__ = (double)stack1_1__;
    stack2_0__ = local17__;
    stack2_1__ = (double)stack2_0__;
    stack1_2__ = (double)stack1_2__ * (double)stack2_1__;
    stack2_0__ = local4__;
    stack2_1__ = (double)stack2_0__;
    stack3_0__ = local19__;
    stack3_1__ = (double)stack3_0__;
    stack2_1__ = (double)stack2_1__ * (double)stack3_1__;
    stack1_2__ = (double)stack1_2__ - (double)stack2_1__;
    stack2_0__ = local5__;
    stack2_1__ = (double)stack2_0__;
    stack3_0__ = local20__;
    stack3_1__ = (double)stack3_0__;
    stack2_1__ = (double)stack2_1__ * (double)stack3_1__;
    stack1_2__ = (double)stack1_2__ + (double)stack2_1__;
    stack1_2__ = -stack1_2__;
    stack1_1__ = (float)stack1_2__;
    local24__ = stack1_1__;
    stack1_2__ = 1.0;
    stack2_0__ = local0__;
    stack2_1__ = (double)stack2_0__;
    stack3_0__ = local21__;
    stack3_1__ = (double)stack3_0__;
    stack2_1__ = (double)stack2_1__ * (double)stack3_1__;
    stack3_0__ = local1__;
    stack3_1__ = (double)stack3_0__;
    stack4_0__ = local22__;
    stack4_1__ = (double)stack4_0__;
    stack3_1__ = (double)stack3_1__ * (double)stack4_1__;
    stack2_1__ = (double)stack2_1__ + (double)stack3_1__;
    stack3_0__ = local2__;
    stack3_1__ = (double)stack3_0__;
    stack4_0__ = local23__;
    stack4_1__ = (double)stack4_0__;
    stack3_1__ = (double)stack3_1__ * (double)stack4_1__;
    stack2_1__ = (double)stack2_1__ + (double)stack3_1__;
    stack3_0__ = local3__;
    stack3_1__ = (double)stack3_0__;
    stack4_0__ = local24__;
    stack4_1__ = (double)stack4_0__;
    stack3_1__ = (double)stack3_1__ * (double)stack4_1__;
    stack2_1__ = (double)stack2_1__ + (double)stack3_1__;
    stack1_2__ = (double)stack1_2__ / (double)stack2_1__;
    stack1_1__ = (float)stack1_2__;
    local25__ = stack1_1__;
    stack1_0__ = result;
    stack2_0__ = local21__;
    stack3_0__ = local25__;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_0__->M11 = stack2_0__;
    stack1_0__ = result;
    stack2_0__ = local22__;
    stack3_0__ = local25__;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_0__->M21 = stack2_0__;
    stack1_0__ = result;
    stack2_0__ = local23__;
    stack3_0__ = local25__;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_0__->M31 = stack2_0__;
    stack1_0__ = result;
    stack2_0__ = local24__;
    stack3_0__ = local25__;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_0__->M41 = stack2_0__;
    stack1_0__ = result;
    stack2_0__ = local1__;
    stack2_1__ = (double)stack2_0__;
    stack3_0__ = local15__;
    stack3_1__ = (double)stack3_0__;
    stack2_1__ = (double)stack2_1__ * (double)stack3_1__;
    stack3_0__ = local2__;
    stack3_1__ = (double)stack3_0__;
    stack4_0__ = local16__;
    stack4_1__ = (double)stack4_0__;
    stack3_1__ = (double)stack3_1__ * (double)stack4_1__;
    stack2_1__ = (double)stack2_1__ - (double)stack3_1__;
    stack3_0__ = local3__;
    stack3_1__ = (double)stack3_0__;
    stack4_0__ = local17__;
    stack4_1__ = (double)stack4_0__;
    stack3_1__ = (double)stack3_1__ * (double)stack4_1__;
    stack2_1__ = (double)stack2_1__ + (double)stack3_1__;
    stack2_1__ = -stack2_1__;
    stack2_0__ = (float)stack2_1__;
    stack3_0__ = local25__;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_0__->M12 = stack2_0__;
    stack1_0__ = result;
    stack2_0__ = local0__;
    stack2_1__ = (double)stack2_0__;
    stack3_0__ = local15__;
    stack3_1__ = (double)stack3_0__;
    stack2_1__ = (double)stack2_1__ * (double)stack3_1__;
    stack3_0__ = local2__;
    stack3_1__ = (double)stack3_0__;
    stack4_0__ = local18__;
    stack4_1__ = (double)stack4_0__;
    stack3_1__ = (double)stack3_1__ * (double)stack4_1__;
    stack2_1__ = (double)stack2_1__ - (double)stack3_1__;
    stack3_0__ = local3__;
    stack3_1__ = (double)stack3_0__;
    stack4_0__ = local19__;
    stack4_1__ = (double)stack4_0__;
    stack3_1__ = (double)stack3_1__ * (double)stack4_1__;
    stack2_1__ = (double)stack2_1__ + (double)stack3_1__;
    stack2_0__ = (float)stack2_1__;
    stack3_0__ = local25__;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_0__->M22 = stack2_0__;
    stack1_0__ = result;
    stack2_0__ = local0__;
    stack2_1__ = (double)stack2_0__;
    stack3_0__ = local16__;
    stack3_1__ = (double)stack3_0__;
    stack2_1__ = (double)stack2_1__ * (double)stack3_1__;
    stack3_0__ = local1__;
    stack3_1__ = (double)stack3_0__;
    stack4_0__ = local18__;
    stack4_1__ = (double)stack4_0__;
    stack3_1__ = (double)stack3_1__ * (double)stack4_1__;
    stack2_1__ = (double)stack2_1__ - (double)stack3_1__;
    stack3_0__ = local3__;
    stack3_1__ = (double)stack3_0__;
    stack4_0__ = local20__;
    stack4_1__ = (double)stack4_0__;
    stack3_1__ = (double)stack3_1__ * (double)stack4_1__;
    stack2_1__ = (double)stack2_1__ + (double)stack3_1__;
    stack2_1__ = -stack2_1__;
    stack2_0__ = (float)stack2_1__;
    stack3_0__ = local25__;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_0__->M32 = stack2_0__;
    stack1_0__ = result;
    stack2_0__ = local0__;
    stack2_1__ = (double)stack2_0__;
    stack3_0__ = local17__;
    stack3_1__ = (double)stack3_0__;
    stack2_1__ = (double)stack2_1__ * (double)stack3_1__;
    stack3_0__ = local1__;
    stack3_1__ = (double)stack3_0__;
    stack4_0__ = local19__;
    stack4_1__ = (double)stack4_0__;
    stack3_1__ = (double)stack3_1__ * (double)stack4_1__;
    stack2_1__ = (double)stack2_1__ - (double)stack3_1__;
    stack3_0__ = local2__;
    stack3_1__ = (double)stack3_0__;
    stack4_0__ = local20__;
    stack4_1__ = (double)stack4_0__;
    stack3_1__ = (double)stack3_1__ * (double)stack4_1__;
    stack2_1__ = (double)stack2_1__ + (double)stack3_1__;
    stack2_0__ = (float)stack2_1__;
    stack3_0__ = local25__;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_0__->M42 = stack2_0__;
    stack1_1__ = local5__;
    stack1_2__ = (double)stack1_1__;
    stack2_0__ = local14__;
    stack2_1__ = (double)stack2_0__;
    stack1_2__ = (double)stack1_2__ * (double)stack2_1__;
    stack2_0__ = local6__;
    stack2_1__ = (double)stack2_0__;
    stack3_0__ = local13__;
    stack3_1__ = (double)stack3_0__;
    stack2_1__ = (double)stack2_1__ * (double)stack3_1__;
    stack1_2__ = (double)stack1_2__ - (double)stack2_1__;
    stack1_1__ = (float)stack1_2__;
    local26__ = stack1_1__;
    stack1_1__ = local4__;
    stack1_2__ = (double)stack1_1__;
    stack2_0__ = local14__;
    stack2_1__ = (double)stack2_0__;
    stack1_2__ = (double)stack1_2__ * (double)stack2_1__;
    stack2_0__ = local6__;
    stack2_1__ = (double)stack2_0__;
    stack3_0__ = local12__;
    stack3_1__ = (double)stack3_0__;
    stack2_1__ = (double)stack2_1__ * (double)stack3_1__;
    stack1_2__ = (double)stack1_2__ - (double)stack2_1__;
    stack1_1__ = (float)stack1_2__;
    local27__ = stack1_1__;
    stack1_1__ = local4__;
    stack1_2__ = (double)stack1_1__;
    stack2_0__ = local13__;
    stack2_1__ = (double)stack2_0__;
    stack1_2__ = (double)stack1_2__ * (double)stack2_1__;
    stack2_0__ = local5__;
    stack2_1__ = (double)stack2_0__;
    stack3_0__ = local12__;
    stack3_1__ = (double)stack3_0__;
    stack2_1__ = (double)stack2_1__ * (double)stack3_1__;
    stack1_2__ = (double)stack1_2__ - (double)stack2_1__;
    stack1_1__ = (float)stack1_2__;
    local28__ = stack1_1__;
    stack1_1__ = stack0_1__;
    stack1_2__ = (double)stack1_1__;
    stack2_0__ = local14__;
    stack2_1__ = (double)stack2_0__;
    stack1_2__ = (double)stack1_2__ * (double)stack2_1__;
    stack2_0__ = local6__;
    stack2_1__ = (double)stack2_0__;
    stack3_0__ = local11__;
    stack3_1__ = (double)stack3_0__;
    stack2_1__ = (double)stack2_1__ * (double)stack3_1__;
    stack1_2__ = (double)stack1_2__ - (double)stack2_1__;
    stack1_1__ = (float)stack1_2__;
    local29__ = stack1_1__;
    stack1_1__ = stack0_1__;
    stack1_2__ = (double)stack1_1__;
    stack2_0__ = local13__;
    stack2_1__ = (double)stack2_0__;
    stack1_2__ = (double)stack1_2__ * (double)stack2_1__;
    stack2_0__ = local5__;
    stack2_1__ = (double)stack2_0__;
    stack3_0__ = local11__;
    stack3_1__ = (double)stack3_0__;
    stack2_1__ = (double)stack2_1__ * (double)stack3_1__;
    stack1_2__ = (double)stack1_2__ - (double)stack2_1__;
    stack1_1__ = (float)stack1_2__;
    local30__ = stack1_1__;
    stack1_1__ = stack0_1__;
    stack1_2__ = (double)stack1_1__;
    stack2_0__ = local12__;
    stack2_1__ = (double)stack2_0__;
    stack1_2__ = (double)stack1_2__ * (double)stack2_1__;
    stack2_0__ = local4__;
    stack2_1__ = (double)stack2_0__;
    stack3_0__ = local11__;
    stack3_1__ = (double)stack3_0__;
    stack2_1__ = (double)stack2_1__ * (double)stack3_1__;
    stack1_2__ = (double)stack1_2__ - (double)stack2_1__;
    stack1_1__ = (float)stack1_2__;
    local31__ = stack1_1__;
    stack1_0__ = result;
    stack2_0__ = local1__;
    stack2_1__ = (double)stack2_0__;
    stack3_0__ = local26__;
    stack3_1__ = (double)stack3_0__;
    stack2_1__ = (double)stack2_1__ * (double)stack3_1__;
    stack3_0__ = local2__;
    stack3_1__ = (double)stack3_0__;
    stack4_0__ = local27__;
    stack4_1__ = (double)stack4_0__;
    stack3_1__ = (double)stack3_1__ * (double)stack4_1__;
    stack2_1__ = (double)stack2_1__ - (double)stack3_1__;
    stack3_0__ = local3__;
    stack3_1__ = (double)stack3_0__;
    stack4_0__ = local28__;
    stack4_1__ = (double)stack4_0__;
    stack3_1__ = (double)stack3_1__ * (double)stack4_1__;
    stack2_1__ = (double)stack2_1__ + (double)stack3_1__;
    stack2_0__ = (float)stack2_1__;
    stack3_0__ = local25__;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_0__->M13 = stack2_0__;
    stack1_0__ = result;
    stack2_0__ = local0__;
    stack2_1__ = (double)stack2_0__;
    stack3_0__ = local26__;
    stack3_1__ = (double)stack3_0__;
    stack2_1__ = (double)stack2_1__ * (double)stack3_1__;
    stack3_0__ = local2__;
    stack3_1__ = (double)stack3_0__;
    stack4_0__ = local29__;
    stack4_1__ = (double)stack4_0__;
    stack3_1__ = (double)stack3_1__ * (double)stack4_1__;
    stack2_1__ = (double)stack2_1__ - (double)stack3_1__;
    stack3_0__ = local3__;
    stack3_1__ = (double)stack3_0__;
    stack4_0__ = local30__;
    stack4_1__ = (double)stack4_0__;
    stack3_1__ = (double)stack3_1__ * (double)stack4_1__;
    stack2_1__ = (double)stack2_1__ + (double)stack3_1__;
    stack2_1__ = -stack2_1__;
    stack2_0__ = (float)stack2_1__;
    stack3_0__ = local25__;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_0__->M23 = stack2_0__;
    stack1_0__ = result;
    stack2_0__ = local0__;
    stack2_1__ = (double)stack2_0__;
    stack3_0__ = local27__;
    stack3_1__ = (double)stack3_0__;
    stack2_1__ = (double)stack2_1__ * (double)stack3_1__;
    stack3_0__ = local1__;
    stack3_1__ = (double)stack3_0__;
    stack4_0__ = local29__;
    stack4_1__ = (double)stack4_0__;
    stack3_1__ = (double)stack3_1__ * (double)stack4_1__;
    stack2_1__ = (double)stack2_1__ - (double)stack3_1__;
    stack3_0__ = local3__;
    stack3_1__ = (double)stack3_0__;
    stack4_0__ = local31__;
    stack4_1__ = (double)stack4_0__;
    stack3_1__ = (double)stack3_1__ * (double)stack4_1__;
    stack2_1__ = (double)stack2_1__ + (double)stack3_1__;
    stack2_0__ = (float)stack2_1__;
    stack3_0__ = local25__;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_0__->M33 = stack2_0__;
    stack1_0__ = result;
    stack2_0__ = local0__;
    stack2_1__ = (double)stack2_0__;
    stack3_0__ = local28__;
    stack3_1__ = (double)stack3_0__;
    stack2_1__ = (double)stack2_1__ * (double)stack3_1__;
    stack3_0__ = local1__;
    stack3_1__ = (double)stack3_0__;
    stack4_0__ = local30__;
    stack4_1__ = (double)stack4_0__;
    stack3_1__ = (double)stack3_1__ * (double)stack4_1__;
    stack2_1__ = (double)stack2_1__ - (double)stack3_1__;
    stack3_0__ = local2__;
    stack3_1__ = (double)stack3_0__;
    stack4_0__ = local31__;
    stack4_1__ = (double)stack4_0__;
    stack3_1__ = (double)stack3_1__ * (double)stack4_1__;
    stack2_1__ = (double)stack2_1__ + (double)stack3_1__;
    stack2_1__ = -stack2_1__;
    stack2_0__ = (float)stack2_1__;
    stack3_0__ = local25__;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_0__->M43 = stack2_0__;
    stack1_1__ = local5__;
    stack1_2__ = (double)stack1_1__;
    stack2_0__ = local10__;
    stack2_1__ = (double)stack2_0__;
    stack1_2__ = (double)stack1_2__ * (double)stack2_1__;
    stack2_0__ = local6__;
    stack2_1__ = (double)stack2_0__;
    stack3_0__ = local9__;
    stack3_1__ = (double)stack3_0__;
    stack2_1__ = (double)stack2_1__ * (double)stack3_1__;
    stack1_2__ = (double)stack1_2__ - (double)stack2_1__;
    stack1_1__ = (float)stack1_2__;
    local32__ = stack1_1__;
    stack1_1__ = local4__;
    stack1_2__ = (double)stack1_1__;
    stack2_0__ = local10__;
    stack2_1__ = (double)stack2_0__;
    stack1_2__ = (double)stack1_2__ * (double)stack2_1__;
    stack2_0__ = local6__;
    stack2_1__ = (double)stack2_0__;
    stack3_0__ = local8__;
    stack3_1__ = (double)stack3_0__;
    stack2_1__ = (double)stack2_1__ * (double)stack3_1__;
    stack1_2__ = (double)stack1_2__ - (double)stack2_1__;
    stack1_1__ = (float)stack1_2__;
    local33__ = stack1_1__;
    stack1_1__ = local4__;
    stack1_2__ = (double)stack1_1__;
    stack2_0__ = local9__;
    stack2_1__ = (double)stack2_0__;
    stack1_2__ = (double)stack1_2__ * (double)stack2_1__;
    stack2_0__ = local5__;
    stack2_1__ = (double)stack2_0__;
    stack3_0__ = local8__;
    stack3_1__ = (double)stack3_0__;
    stack2_1__ = (double)stack2_1__ * (double)stack3_1__;
    stack1_2__ = (double)stack1_2__ - (double)stack2_1__;
    stack1_1__ = (float)stack1_2__;
    local34__ = stack1_1__;
    stack1_1__ = stack0_1__;
    stack1_2__ = (double)stack1_1__;
    stack2_0__ = local10__;
    stack2_1__ = (double)stack2_0__;
    stack1_2__ = (double)stack1_2__ * (double)stack2_1__;
    stack2_0__ = local6__;
    stack2_1__ = (double)stack2_0__;
    stack3_0__ = local7__;
    stack3_1__ = (double)stack3_0__;
    stack2_1__ = (double)stack2_1__ * (double)stack3_1__;
    stack1_2__ = (double)stack1_2__ - (double)stack2_1__;
    stack1_1__ = (float)stack1_2__;
    local35__ = stack1_1__;
    stack1_1__ = stack0_1__;
    stack1_2__ = (double)stack1_1__;
    stack2_0__ = local9__;
    stack2_1__ = (double)stack2_0__;
    stack1_2__ = (double)stack1_2__ * (double)stack2_1__;
    stack2_0__ = local5__;
    stack2_1__ = (double)stack2_0__;
    stack3_0__ = local7__;
    stack3_1__ = (double)stack3_0__;
    stack2_1__ = (double)stack2_1__ * (double)stack3_1__;
    stack1_2__ = (double)stack1_2__ - (double)stack2_1__;
    stack1_1__ = (float)stack1_2__;
    local36__ = stack1_1__;
    stack0_2__ = (double)stack0_1__;
    stack1_1__ = local8__;
    stack1_2__ = (double)stack1_1__;
    stack0_2__ = (double)stack0_2__ * (double)stack1_2__;
    stack1_1__ = local4__;
    stack1_2__ = (double)stack1_1__;
    stack2_0__ = local7__;
    stack2_1__ = (double)stack2_0__;
    stack1_2__ = (double)stack1_2__ * (double)stack2_1__;
    stack0_2__ = (double)stack0_2__ - (double)stack1_2__;
    stack0_1__ = (float)stack0_2__;
    local37__ = stack0_1__;
    stack0_0__ = result;
    stack1_1__ = local1__;
    stack1_2__ = (double)stack1_1__;
    stack2_0__ = local32__;
    stack2_1__ = (double)stack2_0__;
    stack1_2__ = (double)stack1_2__ * (double)stack2_1__;
    stack2_0__ = local2__;
    stack2_1__ = (double)stack2_0__;
    stack3_0__ = local33__;
    stack3_1__ = (double)stack3_0__;
    stack2_1__ = (double)stack2_1__ * (double)stack3_1__;
    stack1_2__ = (double)stack1_2__ - (double)stack2_1__;
    stack2_0__ = local3__;
    stack2_1__ = (double)stack2_0__;
    stack3_0__ = local34__;
    stack3_1__ = (double)stack3_0__;
    stack2_1__ = (double)stack2_1__ * (double)stack3_1__;
    stack1_2__ = (double)stack1_2__ + (double)stack2_1__;
    stack1_2__ = -stack1_2__;
    stack1_1__ = (float)stack1_2__;
    stack2_0__ = local25__;
    stack1_1__ = stack1_1__ * stack2_0__;
    stack0_0__->M14 = stack1_1__;
    stack0_0__ = result;
    stack1_1__ = local0__;
    stack1_2__ = (double)stack1_1__;
    stack2_0__ = local32__;
    stack2_1__ = (double)stack2_0__;
    stack1_2__ = (double)stack1_2__ * (double)stack2_1__;
    stack2_0__ = local2__;
    stack2_1__ = (double)stack2_0__;
    stack3_0__ = local35__;
    stack3_1__ = (double)stack3_0__;
    stack2_1__ = (double)stack2_1__ * (double)stack3_1__;
    stack1_2__ = (double)stack1_2__ - (double)stack2_1__;
    stack2_0__ = local3__;
    stack2_1__ = (double)stack2_0__;
    stack3_0__ = local36__;
    stack3_1__ = (double)stack3_0__;
    stack2_1__ = (double)stack2_1__ * (double)stack3_1__;
    stack1_2__ = (double)stack1_2__ + (double)stack2_1__;
    stack1_1__ = (float)stack1_2__;
    stack2_0__ = local25__;
    stack1_1__ = stack1_1__ * stack2_0__;
    stack0_0__->M24 = stack1_1__;
    stack0_0__ = result;
    stack1_1__ = local0__;
    stack1_2__ = (double)stack1_1__;
    stack2_0__ = local33__;
    stack2_1__ = (double)stack2_0__;
    stack1_2__ = (double)stack1_2__ * (double)stack2_1__;
    stack2_0__ = local1__;
    stack2_1__ = (double)stack2_0__;
    stack3_0__ = local35__;
    stack3_1__ = (double)stack3_0__;
    stack2_1__ = (double)stack2_1__ * (double)stack3_1__;
    stack1_2__ = (double)stack1_2__ - (double)stack2_1__;
    stack2_0__ = local3__;
    stack2_1__ = (double)stack2_0__;
    stack3_0__ = local37__;
    stack3_1__ = (double)stack3_0__;
    stack2_1__ = (double)stack2_1__ * (double)stack3_1__;
    stack1_2__ = (double)stack1_2__ + (double)stack2_1__;
    stack1_2__ = -stack1_2__;
    stack1_1__ = (float)stack1_2__;
    stack2_0__ = local25__;
    stack1_1__ = stack1_1__ * stack2_0__;
    stack0_0__->M34 = stack1_1__;
    stack0_0__ = result;
    stack1_1__ = local0__;
    stack1_2__ = (double)stack1_1__;
    stack2_0__ = local34__;
    stack2_1__ = (double)stack2_0__;
    stack1_2__ = (double)stack1_2__ * (double)stack2_1__;
    stack2_0__ = local1__;
    stack2_1__ = (double)stack2_0__;
    stack3_0__ = local36__;
    stack3_1__ = (double)stack3_0__;
    stack2_1__ = (double)stack2_1__ * (double)stack3_1__;
    stack1_2__ = (double)stack1_2__ - (double)stack2_1__;
    stack2_0__ = local2__;
    stack2_1__ = (double)stack2_0__;
    stack3_0__ = local37__;
    stack3_1__ = (double)stack3_0__;
    stack2_1__ = (double)stack2_1__ * (double)stack3_1__;
    stack1_2__ = (double)stack1_2__ + (double)stack2_1__;
    stack1_1__ = (float)stack1_2__;
    stack2_0__ = local25__;
    stack1_1__ = stack1_1__ * stack2_0__;
    stack0_0__->M44 = stack1_1__;
    il2c_return();
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Matrix.CreateTranslation(System.Single,System.Single,System.Single,Microsoft.Xna.Framework.Matrix&)

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Matrix_CreateTranslation__System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Matrix_REF(float xPosition, float yPosition, float zPosition, Microsoft_Xna_Framework_Matrix* result)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Matrix* stack0_0__;
    float stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = result;
    stack1_0__ = 1.0f;
    stack0_0__->M11 = stack1_0__;
    stack0_0__ = result;
    stack1_0__ = 0.0f;
    stack0_0__->M12 = stack1_0__;
    stack0_0__ = result;
    stack1_0__ = 0.0f;
    stack0_0__->M13 = stack1_0__;
    stack0_0__ = result;
    stack1_0__ = 0.0f;
    stack0_0__->M14 = stack1_0__;
    stack0_0__ = result;
    stack1_0__ = 0.0f;
    stack0_0__->M21 = stack1_0__;
    stack0_0__ = result;
    stack1_0__ = 1.0f;
    stack0_0__->M22 = stack1_0__;
    stack0_0__ = result;
    stack1_0__ = 0.0f;
    stack0_0__->M23 = stack1_0__;
    stack0_0__ = result;
    stack1_0__ = 0.0f;
    stack0_0__->M24 = stack1_0__;
    stack0_0__ = result;
    stack1_0__ = 0.0f;
    stack0_0__->M31 = stack1_0__;
    stack0_0__ = result;
    stack1_0__ = 0.0f;
    stack0_0__->M32 = stack1_0__;
    stack0_0__ = result;
    stack1_0__ = 1.0f;
    stack0_0__->M33 = stack1_0__;
    stack0_0__ = result;
    stack1_0__ = 0.0f;
    stack0_0__->M34 = stack1_0__;
    stack0_0__ = result;
    stack1_0__ = xPosition;
    stack0_0__->M41 = stack1_0__;
    stack0_0__ = result;
    stack1_0__ = yPosition;
    stack0_0__->M42 = stack1_0__;
    stack0_0__ = result;
    stack1_0__ = zPosition;
    stack0_0__->M43 = stack1_0__;
    stack0_0__ = result;
    stack1_0__ = 1.0f;
    stack0_0__->M44 = stack1_0__;
    il2c_return();
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Matrix.CreateRotationY(System.Single,Microsoft.Xna.Framework.Matrix&)

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Matrix_CreateRotationY__System_Single_Microsoft_Xna_Framework_Matrix_REF(float radians, Microsoft_Xna_Framework_Matrix* result)
{
    //-------------------
    // [3-3] Local variables (!objref):

    float local0__ = 0.0f;
    float local1__ = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Matrix* stack0_0__;
    float stack0_1__;
    double stack0_2__;
    Microsoft_Xna_Framework_Matrix stack1_0__;
    float stack1_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = result;
    stack1_0__ = Microsoft_Xna_Framework_Matrix_get_Identity();
    *stack0_0__ = stack1_0__;
    stack0_1__ = radians;
    stack0_2__ = (double)stack0_1__;
    stack0_2__ = System_Math_Cos__System_Double(stack0_2__);
    stack0_1__ = (float)stack0_2__;
    local0__ = stack0_1__;
    stack0_1__ = radians;
    stack0_2__ = (double)stack0_1__;
    stack0_2__ = System_Math_Sin__System_Double(stack0_2__);
    stack0_1__ = (float)stack0_2__;
    local1__ = stack0_1__;
    stack0_0__ = result;
    stack1_1__ = local0__;
    stack0_0__->M11 = stack1_1__;
    stack0_0__ = result;
    stack1_1__ = local1__;
    stack1_1__ = -stack1_1__;
    stack0_0__->M13 = stack1_1__;
    stack0_0__ = result;
    stack1_1__ = local1__;
    stack0_0__->M31 = stack1_1__;
    stack0_0__ = result;
    stack1_1__ = local0__;
    stack0_0__->M33 = stack1_1__;
    il2c_return();
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Matrix.CreatePerspectiveFieldOfView(System.Single,System.Single,System.Single,System.Single,Microsoft.Xna.Framework.Matrix&)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Matrix_CreatePerspectiveFieldOfView__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Matrix_REF_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_1__;
    System_ArgumentException* stack0_2__;
} Microsoft_Xna_Framework_Matrix_CreatePerspectiveFieldOfView__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Matrix_REF_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Matrix_CreatePerspectiveFieldOfView__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Matrix_REF(float fieldOfView, float aspectRatio, float nearPlaneDistance, float farPlaneDistance, Microsoft_Xna_Framework_Matrix* result)
{
    //-------------------
    // [3-3] Local variables (!objref):

    float local0__ = 0.0f;
    float local1__ = 0.0f;
    float local2__ = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    Microsoft_Xna_Framework_Matrix* stack0_3__;
    float stack1_0__;
    double stack1_1__;
    Microsoft_Xna_Framework_Matrix* stack1_2__;
    float stack2_0__;
    Microsoft_Xna_Framework_Matrix* stack2_1__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Matrix_CreatePerspectiveFieldOfView__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Matrix_REF_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = fieldOfView;
    stack1_0__ = 0.0f;
    if (stack0_0__ <= stack1_0__) goto IL_0010;
    stack0_0__ = fieldOfView;
    stack1_0__ = 3.141593f;
    if (!(stack0_0__ >= stack1_0__)) goto IL_001b;
IL_0010:
    frame__.stack0_1__ = Scan_string5741__;
    frame__.stack0_2__ = il2c_get_uninitialized_object(System_ArgumentException);
    System_ArgumentException__ctor__System_String(frame__.stack0_2__, frame__.stack0_1__);
    il2c_throw(frame__.stack0_2__);
IL_001b:
    stack0_0__ = nearPlaneDistance;
    stack1_0__ = 0.0f;
    if (!(stack0_0__ <= stack1_0__)) goto IL_002e;
    frame__.stack0_1__ = Scan_string5742__;
    frame__.stack0_2__ = il2c_get_uninitialized_object(System_ArgumentException);
    System_ArgumentException__ctor__System_String(frame__.stack0_2__, frame__.stack0_1__);
    il2c_throw(frame__.stack0_2__);
IL_002e:
    stack0_0__ = farPlaneDistance;
    stack1_0__ = 0.0f;
    if (!(stack0_0__ <= stack1_0__)) goto IL_0041;
    frame__.stack0_1__ = Scan_string5743__;
    frame__.stack0_2__ = il2c_get_uninitialized_object(System_ArgumentException);
    System_ArgumentException__ctor__System_String(frame__.stack0_2__, frame__.stack0_1__);
    il2c_throw(frame__.stack0_2__);
IL_0041:
    stack0_0__ = nearPlaneDistance;
    stack1_0__ = farPlaneDistance;
    if (!(stack0_0__ >= stack1_0__)) goto IL_0050;
    frame__.stack0_1__ = Scan_string5744__;
    frame__.stack0_2__ = il2c_get_uninitialized_object(System_ArgumentException);
    System_ArgumentException__ctor__System_String(frame__.stack0_2__, frame__.stack0_1__);
    il2c_throw(frame__.stack0_2__);
IL_0050:
    stack0_0__ = 1.0f;
    stack1_0__ = fieldOfView;
    stack2_0__ = 0.5f;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack1_1__ = (double)stack1_0__;
    stack1_1__ = System_Math_Tan__System_Double(stack1_1__);
    stack1_0__ = (float)stack1_1__;
    stack0_0__ = stack0_0__ / stack1_0__;
    local0__ = stack0_0__;
    stack0_0__ = local0__;
    stack1_0__ = aspectRatio;
    stack0_0__ = stack0_0__ / stack1_0__;
    local1__ = stack0_0__;
    stack0_3__ = result;
    stack1_0__ = local1__;
    stack0_3__->M11 = stack1_0__;
    stack0_3__ = result;
    stack1_2__ = result;
    stack2_1__ = result;
    stack3_0__ = 0.0f;
    stack4_0__ = stack3_0__;
    local2__ = stack4_0__;
    stack2_1__->M14 = stack3_0__;
    stack2_0__ = local2__;
    stack3_0__ = stack2_0__;
    local2__ = stack3_0__;
    stack1_2__->M13 = stack2_0__;
    stack1_0__ = local2__;
    stack0_3__->M12 = stack1_0__;
    stack0_3__ = result;
    stack1_0__ = local0__;
    stack0_3__->M22 = stack1_0__;
    stack0_3__ = result;
    stack1_2__ = result;
    stack2_1__ = result;
    stack3_0__ = 0.0f;
    stack4_0__ = stack3_0__;
    local2__ = stack4_0__;
    stack2_1__->M24 = stack3_0__;
    stack2_0__ = local2__;
    stack3_0__ = stack2_0__;
    local2__ = stack3_0__;
    stack1_2__->M23 = stack2_0__;
    stack1_0__ = local2__;
    stack0_3__->M21 = stack1_0__;
    stack0_3__ = result;
    stack1_2__ = result;
    stack2_0__ = 0.0f;
    stack3_0__ = stack2_0__;
    local2__ = stack3_0__;
    stack1_2__->M32 = stack2_0__;
    stack1_0__ = local2__;
    stack0_3__->M31 = stack1_0__;
    stack0_3__ = result;
    stack1_0__ = farPlaneDistance;
    stack2_0__ = nearPlaneDistance;
    stack3_0__ = farPlaneDistance;
    stack2_0__ = stack2_0__ - stack3_0__;
    stack1_0__ = stack1_0__ / stack2_0__;
    stack0_3__->M33 = stack1_0__;
    stack0_3__ = result;
    stack1_0__ = -1.0f;
    stack0_3__->M34 = stack1_0__;
    stack0_3__ = result;
    stack1_2__ = result;
    stack2_1__ = result;
    stack3_0__ = 0.0f;
    stack4_0__ = stack3_0__;
    local2__ = stack4_0__;
    stack2_1__->M44 = stack3_0__;
    stack2_0__ = local2__;
    stack3_0__ = stack2_0__;
    local2__ = stack3_0__;
    stack1_2__->M42 = stack2_0__;
    stack1_0__ = local2__;
    stack0_3__->M41 = stack1_0__;
    stack0_3__ = result;
    stack1_0__ = nearPlaneDistance;
    stack2_0__ = farPlaneDistance;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack2_0__ = nearPlaneDistance;
    stack3_0__ = farPlaneDistance;
    stack2_0__ = stack2_0__ - stack3_0__;
    stack1_0__ = stack1_0__ / stack2_0__;
    stack0_3__->M43 = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Matrix.CreateScale(System.Single,System.Single,System.Single,Microsoft.Xna.Framework.Matrix&)

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Matrix_CreateScale__System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Matrix_REF(float xScale, float yScale, float zScale, Microsoft_Xna_Framework_Matrix* result)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Matrix* stack0_0__;
    float stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = result;
    stack1_0__ = xScale;
    stack0_0__->M11 = stack1_0__;
    stack0_0__ = result;
    stack1_0__ = 0.0f;
    stack0_0__->M12 = stack1_0__;
    stack0_0__ = result;
    stack1_0__ = 0.0f;
    stack0_0__->M13 = stack1_0__;
    stack0_0__ = result;
    stack1_0__ = 0.0f;
    stack0_0__->M14 = stack1_0__;
    stack0_0__ = result;
    stack1_0__ = 0.0f;
    stack0_0__->M21 = stack1_0__;
    stack0_0__ = result;
    stack1_0__ = yScale;
    stack0_0__->M22 = stack1_0__;
    stack0_0__ = result;
    stack1_0__ = 0.0f;
    stack0_0__->M23 = stack1_0__;
    stack0_0__ = result;
    stack1_0__ = 0.0f;
    stack0_0__->M24 = stack1_0__;
    stack0_0__ = result;
    stack1_0__ = 0.0f;
    stack0_0__->M31 = stack1_0__;
    stack0_0__ = result;
    stack1_0__ = 0.0f;
    stack0_0__->M32 = stack1_0__;
    stack0_0__ = result;
    stack1_0__ = zScale;
    stack0_0__->M33 = stack1_0__;
    stack0_0__ = result;
    stack1_0__ = 0.0f;
    stack0_0__->M34 = stack1_0__;
    stack0_0__ = result;
    stack1_0__ = 0.0f;
    stack0_0__->M41 = stack1_0__;
    stack0_0__ = result;
    stack1_0__ = 0.0f;
    stack0_0__->M42 = stack1_0__;
    stack0_0__ = result;
    stack1_0__ = 0.0f;
    stack0_0__->M43 = stack1_0__;
    stack0_0__ = result;
    stack1_0__ = 1.0f;
    stack0_0__->M44 = stack1_0__;
    il2c_return();
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Matrix.CreateRotationZ(System.Single,Microsoft.Xna.Framework.Matrix&)

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Matrix_CreateRotationZ__System_Single_Microsoft_Xna_Framework_Matrix_REF(float radians, Microsoft_Xna_Framework_Matrix* result)
{
    //-------------------
    // [3-3] Local variables (!objref):

    float local0__ = 0.0f;
    float local1__ = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Matrix* stack0_0__;
    float stack0_1__;
    double stack0_2__;
    Microsoft_Xna_Framework_Matrix stack1_0__;
    float stack1_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = result;
    stack1_0__ = Microsoft_Xna_Framework_Matrix_get_Identity();
    *stack0_0__ = stack1_0__;
    stack0_1__ = radians;
    stack0_2__ = (double)stack0_1__;
    stack0_2__ = System_Math_Cos__System_Double(stack0_2__);
    stack0_1__ = (float)stack0_2__;
    local0__ = stack0_1__;
    stack0_1__ = radians;
    stack0_2__ = (double)stack0_1__;
    stack0_2__ = System_Math_Sin__System_Double(stack0_2__);
    stack0_1__ = (float)stack0_2__;
    local1__ = stack0_1__;
    stack0_0__ = result;
    stack1_1__ = local0__;
    stack0_0__->M11 = stack1_1__;
    stack0_0__ = result;
    stack1_1__ = local1__;
    stack0_0__->M12 = stack1_1__;
    stack0_0__ = result;
    stack1_1__ = local1__;
    stack1_1__ = -stack1_1__;
    stack0_0__->M21 = stack1_1__;
    stack0_0__ = result;
    stack1_1__ = local0__;
    stack0_0__->M22 = stack1_1__;
    il2c_return();
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Matrix.CreateScale(System.Single,System.Single,System.Single)

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Matrix Microsoft_Xna_Framework_Matrix_CreateScale__System_Single_System_Single_System_Single(float xScale, float yScale, float zScale)
{
    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Matrix local0__;
    memset(&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    Microsoft_Xna_Framework_Matrix stack0_1__;
    float stack1_0__;
    float stack2_0__;
    Microsoft_Xna_Framework_Matrix* stack3_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = xScale;
    stack1_0__ = yScale;
    stack2_0__ = zScale;
    stack3_0__ = &local0__;
    Microsoft_Xna_Framework_Matrix_CreateScale__System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Matrix_REF(stack0_0__, stack1_0__, stack2_0__, stack3_0__);
    stack0_1__ = local0__;
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Matrix.CreateTranslation(Microsoft.Xna.Framework.Vector3&,Microsoft.Xna.Framework.Matrix&)

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Matrix_CreateTranslation__Microsoft_Xna_Framework_Vector3_REF_Microsoft_Xna_Framework_Matrix_REF(Microsoft_Xna_Framework_Vector3* position, Microsoft_Xna_Framework_Matrix* result)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Matrix* stack0_0__;
    float stack1_0__;
    Microsoft_Xna_Framework_Vector3* stack1_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = result;
    stack1_0__ = 1.0f;
    stack0_0__->M11 = stack1_0__;
    stack0_0__ = result;
    stack1_0__ = 0.0f;
    stack0_0__->M12 = stack1_0__;
    stack0_0__ = result;
    stack1_0__ = 0.0f;
    stack0_0__->M13 = stack1_0__;
    stack0_0__ = result;
    stack1_0__ = 0.0f;
    stack0_0__->M14 = stack1_0__;
    stack0_0__ = result;
    stack1_0__ = 0.0f;
    stack0_0__->M21 = stack1_0__;
    stack0_0__ = result;
    stack1_0__ = 1.0f;
    stack0_0__->M22 = stack1_0__;
    stack0_0__ = result;
    stack1_0__ = 0.0f;
    stack0_0__->M23 = stack1_0__;
    stack0_0__ = result;
    stack1_0__ = 0.0f;
    stack0_0__->M24 = stack1_0__;
    stack0_0__ = result;
    stack1_0__ = 0.0f;
    stack0_0__->M31 = stack1_0__;
    stack0_0__ = result;
    stack1_0__ = 0.0f;
    stack0_0__->M32 = stack1_0__;
    stack0_0__ = result;
    stack1_0__ = 1.0f;
    stack0_0__->M33 = stack1_0__;
    stack0_0__ = result;
    stack1_0__ = 0.0f;
    stack0_0__->M34 = stack1_0__;
    stack0_0__ = result;
    stack1_1__ = position;
    stack1_0__ = stack1_1__->X;
    stack0_0__->M41 = stack1_0__;
    stack0_0__ = result;
    stack1_1__ = position;
    stack1_0__ = stack1_1__->Y;
    stack0_0__->M42 = stack1_0__;
    stack0_0__ = result;
    stack1_1__ = position;
    stack1_0__ = stack1_1__->Z;
    stack0_0__->M43 = stack1_0__;
    stack0_0__ = result;
    stack1_0__ = 1.0f;
    stack0_0__->M44 = stack1_0__;
    il2c_return();
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Matrix.CreateFromQuaternion(Microsoft.Xna.Framework.Quaternion&,Microsoft.Xna.Framework.Matrix&)

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Matrix_CreateFromQuaternion__Microsoft_Xna_Framework_Quaternion_REF_Microsoft_Xna_Framework_Matrix_REF(Microsoft_Xna_Framework_Quaternion* quaternion, Microsoft_Xna_Framework_Matrix* result)
{
    //-------------------
    // [3-3] Local variables (!objref):

    float local0__ = 0.0f;
    float local1__ = 0.0f;
    float local2__ = 0.0f;
    float local3__ = 0.0f;
    float local4__ = 0.0f;
    float local5__ = 0.0f;
    float local6__ = 0.0f;
    float local7__ = 0.0f;
    float local8__ = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Quaternion* stack0_0__;
    float stack0_1__;
    Microsoft_Xna_Framework_Matrix* stack0_2__;
    Microsoft_Xna_Framework_Quaternion* stack1_0__;
    float stack1_1__;
    float stack2_0__;
    float stack3_0__;
    float stack4_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = quaternion;
    stack0_1__ = stack0_0__->X;
    stack1_0__ = quaternion;
    stack1_1__ = stack1_0__->X;
    stack0_1__ = stack0_1__ * stack1_1__;
    local0__ = stack0_1__;
    stack0_0__ = quaternion;
    stack0_1__ = stack0_0__->Y;
    stack1_0__ = quaternion;
    stack1_1__ = stack1_0__->Y;
    stack0_1__ = stack0_1__ * stack1_1__;
    local1__ = stack0_1__;
    stack0_0__ = quaternion;
    stack0_1__ = stack0_0__->Z;
    stack1_0__ = quaternion;
    stack1_1__ = stack1_0__->Z;
    stack0_1__ = stack0_1__ * stack1_1__;
    local2__ = stack0_1__;
    stack0_0__ = quaternion;
    stack0_1__ = stack0_0__->X;
    stack1_0__ = quaternion;
    stack1_1__ = stack1_0__->Y;
    stack0_1__ = stack0_1__ * stack1_1__;
    local3__ = stack0_1__;
    stack0_0__ = quaternion;
    stack0_1__ = stack0_0__->Z;
    stack1_0__ = quaternion;
    stack1_1__ = stack1_0__->W;
    stack0_1__ = stack0_1__ * stack1_1__;
    local4__ = stack0_1__;
    stack0_0__ = quaternion;
    stack0_1__ = stack0_0__->Z;
    stack1_0__ = quaternion;
    stack1_1__ = stack1_0__->X;
    stack0_1__ = stack0_1__ * stack1_1__;
    local5__ = stack0_1__;
    stack0_0__ = quaternion;
    stack0_1__ = stack0_0__->Y;
    stack1_0__ = quaternion;
    stack1_1__ = stack1_0__->W;
    stack0_1__ = stack0_1__ * stack1_1__;
    local6__ = stack0_1__;
    stack0_0__ = quaternion;
    stack0_1__ = stack0_0__->Y;
    stack1_0__ = quaternion;
    stack1_1__ = stack1_0__->Z;
    stack0_1__ = stack0_1__ * stack1_1__;
    local7__ = stack0_1__;
    stack0_0__ = quaternion;
    stack0_1__ = stack0_0__->X;
    stack1_0__ = quaternion;
    stack1_1__ = stack1_0__->W;
    stack0_1__ = stack0_1__ * stack1_1__;
    local8__ = stack0_1__;
    stack0_2__ = result;
    stack1_1__ = 1.0f;
    stack2_0__ = 2.0f;
    stack3_0__ = local1__;
    stack4_0__ = local2__;
    stack3_0__ = stack3_0__ + stack4_0__;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_1__ = stack1_1__ - stack2_0__;
    stack0_2__->M11 = stack1_1__;
    stack0_2__ = result;
    stack1_1__ = 2.0f;
    stack2_0__ = local3__;
    stack3_0__ = local4__;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack1_1__ = stack1_1__ * stack2_0__;
    stack0_2__->M12 = stack1_1__;
    stack0_2__ = result;
    stack1_1__ = 2.0f;
    stack2_0__ = local5__;
    stack3_0__ = local6__;
    stack2_0__ = stack2_0__ - stack3_0__;
    stack1_1__ = stack1_1__ * stack2_0__;
    stack0_2__->M13 = stack1_1__;
    stack0_2__ = result;
    stack1_1__ = 0.0f;
    stack0_2__->M14 = stack1_1__;
    stack0_2__ = result;
    stack1_1__ = 2.0f;
    stack2_0__ = local3__;
    stack3_0__ = local4__;
    stack2_0__ = stack2_0__ - stack3_0__;
    stack1_1__ = stack1_1__ * stack2_0__;
    stack0_2__->M21 = stack1_1__;
    stack0_2__ = result;
    stack1_1__ = 1.0f;
    stack2_0__ = 2.0f;
    stack3_0__ = local2__;
    stack4_0__ = local0__;
    stack3_0__ = stack3_0__ + stack4_0__;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_1__ = stack1_1__ - stack2_0__;
    stack0_2__->M22 = stack1_1__;
    stack0_2__ = result;
    stack1_1__ = 2.0f;
    stack2_0__ = local7__;
    stack3_0__ = local8__;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack1_1__ = stack1_1__ * stack2_0__;
    stack0_2__->M23 = stack1_1__;
    stack0_2__ = result;
    stack1_1__ = 0.0f;
    stack0_2__->M24 = stack1_1__;
    stack0_2__ = result;
    stack1_1__ = 2.0f;
    stack2_0__ = local5__;
    stack3_0__ = local6__;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack1_1__ = stack1_1__ * stack2_0__;
    stack0_2__->M31 = stack1_1__;
    stack0_2__ = result;
    stack1_1__ = 2.0f;
    stack2_0__ = local7__;
    stack3_0__ = local8__;
    stack2_0__ = stack2_0__ - stack3_0__;
    stack1_1__ = stack1_1__ * stack2_0__;
    stack0_2__->M32 = stack1_1__;
    stack0_2__ = result;
    stack1_1__ = 1.0f;
    stack2_0__ = 2.0f;
    stack3_0__ = local1__;
    stack4_0__ = local0__;
    stack3_0__ = stack3_0__ + stack4_0__;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_1__ = stack1_1__ - stack2_0__;
    stack0_2__->M33 = stack1_1__;
    stack0_2__ = result;
    stack1_1__ = 0.0f;
    stack0_2__->M34 = stack1_1__;
    stack0_2__ = result;
    stack1_1__ = 0.0f;
    stack0_2__->M41 = stack1_1__;
    stack0_2__ = result;
    stack1_1__ = 0.0f;
    stack0_2__->M42 = stack1_1__;
    stack0_2__ = result;
    stack1_1__ = 0.0f;
    stack0_2__->M43 = stack1_1__;
    stack0_2__ = result;
    stack1_1__ = 1.0f;
    stack0_2__->M44 = stack1_1__;
    il2c_return();
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Matrix.CreateRotationX(System.Single,Microsoft.Xna.Framework.Matrix&)

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Matrix_CreateRotationX__System_Single_Microsoft_Xna_Framework_Matrix_REF(float radians, Microsoft_Xna_Framework_Matrix* result)
{
    //-------------------
    // [3-3] Local variables (!objref):

    float local0__ = 0.0f;
    float local1__ = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Matrix* stack0_0__;
    float stack0_1__;
    double stack0_2__;
    Microsoft_Xna_Framework_Matrix stack1_0__;
    float stack1_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = result;
    stack1_0__ = Microsoft_Xna_Framework_Matrix_get_Identity();
    *stack0_0__ = stack1_0__;
    stack0_1__ = radians;
    stack0_2__ = (double)stack0_1__;
    stack0_2__ = System_Math_Cos__System_Double(stack0_2__);
    stack0_1__ = (float)stack0_2__;
    local0__ = stack0_1__;
    stack0_1__ = radians;
    stack0_2__ = (double)stack0_1__;
    stack0_2__ = System_Math_Sin__System_Double(stack0_2__);
    stack0_1__ = (float)stack0_2__;
    local1__ = stack0_1__;
    stack0_0__ = result;
    stack1_1__ = local0__;
    stack0_0__->M22 = stack1_1__;
    stack0_0__ = result;
    stack1_1__ = local1__;
    stack0_0__->M23 = stack1_1__;
    stack0_0__ = result;
    stack1_1__ = local1__;
    stack1_1__ = -stack1_1__;
    stack0_0__->M32 = stack1_1__;
    stack0_0__ = result;
    stack1_1__ = local0__;
    stack0_0__->M33 = stack1_1__;
    il2c_return();
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Matrix.CreateOrthographicOffCenter(System.Single,System.Single,System.Single,System.Single,System.Single,System.Single,Microsoft.Xna.Framework.Matrix&)

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Matrix_CreateOrthographicOffCenter__System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Matrix_REF(float left, float right, float bottom, float top, float zNearPlane, float zFarPlane, Microsoft_Xna_Framework_Matrix* result)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Matrix* stack0_0__;
    double stack1_0__;
    float stack1_1__;
    float stack2_0__;
    double stack2_1__;
    float stack3_0__;
    double stack3_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = result;
    stack1_0__ = 2.0;
    stack2_0__ = right;
    stack2_1__ = (double)stack2_0__;
    stack3_0__ = left;
    stack3_1__ = (double)stack3_0__;
    stack2_1__ = (double)stack2_1__ - (double)stack3_1__;
    stack1_0__ = (double)stack1_0__ / (double)stack2_1__;
    stack1_1__ = (float)stack1_0__;
    stack0_0__->M11 = stack1_1__;
    stack0_0__ = result;
    stack1_1__ = 0.0f;
    stack0_0__->M12 = stack1_1__;
    stack0_0__ = result;
    stack1_1__ = 0.0f;
    stack0_0__->M13 = stack1_1__;
    stack0_0__ = result;
    stack1_1__ = 0.0f;
    stack0_0__->M14 = stack1_1__;
    stack0_0__ = result;
    stack1_1__ = 0.0f;
    stack0_0__->M21 = stack1_1__;
    stack0_0__ = result;
    stack1_0__ = 2.0;
    stack2_0__ = top;
    stack2_1__ = (double)stack2_0__;
    stack3_0__ = bottom;
    stack3_1__ = (double)stack3_0__;
    stack2_1__ = (double)stack2_1__ - (double)stack3_1__;
    stack1_0__ = (double)stack1_0__ / (double)stack2_1__;
    stack1_1__ = (float)stack1_0__;
    stack0_0__->M22 = stack1_1__;
    stack0_0__ = result;
    stack1_1__ = 0.0f;
    stack0_0__->M23 = stack1_1__;
    stack0_0__ = result;
    stack1_1__ = 0.0f;
    stack0_0__->M24 = stack1_1__;
    stack0_0__ = result;
    stack1_1__ = 0.0f;
    stack0_0__->M31 = stack1_1__;
    stack0_0__ = result;
    stack1_1__ = 0.0f;
    stack0_0__->M32 = stack1_1__;
    stack0_0__ = result;
    stack1_0__ = 1.0;
    stack2_0__ = zNearPlane;
    stack2_1__ = (double)stack2_0__;
    stack3_0__ = zFarPlane;
    stack3_1__ = (double)stack3_0__;
    stack2_1__ = (double)stack2_1__ - (double)stack3_1__;
    stack1_0__ = (double)stack1_0__ / (double)stack2_1__;
    stack1_1__ = (float)stack1_0__;
    stack0_0__->M33 = stack1_1__;
    stack0_0__ = result;
    stack1_1__ = 0.0f;
    stack0_0__->M34 = stack1_1__;
    stack0_0__ = result;
    stack1_1__ = left;
    stack1_0__ = (double)stack1_1__;
    stack2_0__ = right;
    stack2_1__ = (double)stack2_0__;
    stack1_0__ = (double)stack1_0__ + (double)stack2_1__;
    stack2_0__ = left;
    stack2_1__ = (double)stack2_0__;
    stack3_0__ = right;
    stack3_1__ = (double)stack3_0__;
    stack2_1__ = (double)stack2_1__ - (double)stack3_1__;
    stack1_0__ = (double)stack1_0__ / (double)stack2_1__;
    stack1_1__ = (float)stack1_0__;
    stack0_0__->M41 = stack1_1__;
    stack0_0__ = result;
    stack1_1__ = top;
    stack1_0__ = (double)stack1_1__;
    stack2_0__ = bottom;
    stack2_1__ = (double)stack2_0__;
    stack1_0__ = (double)stack1_0__ + (double)stack2_1__;
    stack2_0__ = bottom;
    stack2_1__ = (double)stack2_0__;
    stack3_0__ = top;
    stack3_1__ = (double)stack3_0__;
    stack2_1__ = (double)stack2_1__ - (double)stack3_1__;
    stack1_0__ = (double)stack1_0__ / (double)stack2_1__;
    stack1_1__ = (float)stack1_0__;
    stack0_0__->M42 = stack1_1__;
    stack0_0__ = result;
    stack1_1__ = zNearPlane;
    stack1_0__ = (double)stack1_1__;
    stack2_0__ = zNearPlane;
    stack2_1__ = (double)stack2_0__;
    stack3_0__ = zFarPlane;
    stack3_1__ = (double)stack3_0__;
    stack2_1__ = (double)stack2_1__ - (double)stack3_1__;
    stack1_0__ = (double)stack1_0__ / (double)stack2_1__;
    stack1_1__ = (float)stack1_0__;
    stack0_0__->M43 = stack1_1__;
    stack0_0__ = result;
    stack1_1__ = 1.0f;
    stack0_0__->M44 = stack1_1__;
    il2c_return();
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Matrix.CreateLookAt(Microsoft.Xna.Framework.Vector3&,Microsoft.Xna.Framework.Vector3&,Microsoft.Xna.Framework.Vector3&,Microsoft.Xna.Framework.Matrix&)

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Matrix_CreateLookAt__Microsoft_Xna_Framework_Vector3_REF_Microsoft_Xna_Framework_Vector3_REF_Microsoft_Xna_Framework_Vector3_REF_Microsoft_Xna_Framework_Matrix_REF(Microsoft_Xna_Framework_Vector3* cameraPosition, Microsoft_Xna_Framework_Vector3* cameraTarget, Microsoft_Xna_Framework_Vector3* cameraUpVector, Microsoft_Xna_Framework_Matrix* result)
{
    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector3 local0__;
    memset(&local0__, 0x00, sizeof local0__);
    Microsoft_Xna_Framework_Vector3 local1__;
    memset(&local1__, 0x00, sizeof local1__);
    Microsoft_Xna_Framework_Vector3 local2__;
    memset(&local2__, 0x00, sizeof local2__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector3* stack0_0__;
    Microsoft_Xna_Framework_Vector3 stack0_1__;
    Microsoft_Xna_Framework_Matrix* stack0_2__;
    Microsoft_Xna_Framework_Vector3* stack1_0__;
    Microsoft_Xna_Framework_Vector3 stack1_1__;
    float stack1_2__;
    Microsoft_Xna_Framework_Vector3* stack2_0__;
    Microsoft_Xna_Framework_Vector3 stack2_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = cameraPosition;
    stack0_1__ = *stack0_0__;
    stack1_0__ = cameraTarget;
    stack1_1__ = *stack1_0__;
    stack0_1__ = Microsoft_Xna_Framework_Vector3_op_Subtraction__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(stack0_1__, stack1_1__);
    stack0_1__ = Microsoft_Xna_Framework_Vector3_Normalize__Microsoft_Xna_Framework_Vector3(stack0_1__);
    local0__ = stack0_1__;
    stack0_0__ = cameraUpVector;
    stack0_1__ = *stack0_0__;
    stack1_1__ = local0__;
    stack0_1__ = Microsoft_Xna_Framework_Vector3_Cross__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(stack0_1__, stack1_1__);
    stack0_1__ = Microsoft_Xna_Framework_Vector3_Normalize__Microsoft_Xna_Framework_Vector3(stack0_1__);
    local1__ = stack0_1__;
    stack0_1__ = local0__;
    stack1_1__ = local1__;
    stack0_1__ = Microsoft_Xna_Framework_Vector3_Cross__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(stack0_1__, stack1_1__);
    local2__ = stack0_1__;
    stack0_2__ = result;
    stack1_1__ = local1__;
    stack1_2__ = stack1_1__.X;
    stack0_2__->M11 = stack1_2__;
    stack0_2__ = result;
    stack1_1__ = local2__;
    stack1_2__ = stack1_1__.X;
    stack0_2__->M12 = stack1_2__;
    stack0_2__ = result;
    stack1_1__ = local0__;
    stack1_2__ = stack1_1__.X;
    stack0_2__->M13 = stack1_2__;
    stack0_2__ = result;
    stack1_2__ = 0.0f;
    stack0_2__->M14 = stack1_2__;
    stack0_2__ = result;
    stack1_1__ = local1__;
    stack1_2__ = stack1_1__.Y;
    stack0_2__->M21 = stack1_2__;
    stack0_2__ = result;
    stack1_1__ = local2__;
    stack1_2__ = stack1_1__.Y;
    stack0_2__->M22 = stack1_2__;
    stack0_2__ = result;
    stack1_1__ = local0__;
    stack1_2__ = stack1_1__.Y;
    stack0_2__->M23 = stack1_2__;
    stack0_2__ = result;
    stack1_2__ = 0.0f;
    stack0_2__->M24 = stack1_2__;
    stack0_2__ = result;
    stack1_1__ = local1__;
    stack1_2__ = stack1_1__.Z;
    stack0_2__->M31 = stack1_2__;
    stack0_2__ = result;
    stack1_1__ = local2__;
    stack1_2__ = stack1_1__.Z;
    stack0_2__->M32 = stack1_2__;
    stack0_2__ = result;
    stack1_1__ = local0__;
    stack1_2__ = stack1_1__.Z;
    stack0_2__->M33 = stack1_2__;
    stack0_2__ = result;
    stack1_2__ = 0.0f;
    stack0_2__->M34 = stack1_2__;
    stack0_2__ = result;
    stack1_1__ = local1__;
    stack2_0__ = cameraPosition;
    stack2_1__ = *stack2_0__;
    stack1_2__ = Microsoft_Xna_Framework_Vector3_Dot__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(stack1_1__, stack2_1__);
    stack1_2__ = -stack1_2__;
    stack0_2__->M41 = stack1_2__;
    stack0_2__ = result;
    stack1_1__ = local2__;
    stack2_0__ = cameraPosition;
    stack2_1__ = *stack2_0__;
    stack1_2__ = Microsoft_Xna_Framework_Vector3_Dot__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(stack1_1__, stack2_1__);
    stack1_2__ = -stack1_2__;
    stack0_2__->M42 = stack1_2__;
    stack0_2__ = result;
    stack1_1__ = local0__;
    stack2_0__ = cameraPosition;
    stack2_1__ = *stack2_0__;
    stack1_2__ = Microsoft_Xna_Framework_Vector3_Dot__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(stack1_1__, stack2_1__);
    stack1_2__ = -stack1_2__;
    stack0_2__->M43 = stack1_2__;
    stack0_2__ = result;
    stack1_2__ = 1.0f;
    stack0_2__->M44 = stack1_2__;
    il2c_return();
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Matrix.CreateScale(Microsoft.Xna.Framework.Vector3&,Microsoft.Xna.Framework.Matrix&)

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Matrix_CreateScale__Microsoft_Xna_Framework_Vector3_REF_Microsoft_Xna_Framework_Matrix_REF(Microsoft_Xna_Framework_Vector3* scales, Microsoft_Xna_Framework_Matrix* result)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Matrix* stack0_0__;
    Microsoft_Xna_Framework_Vector3* stack1_0__;
    float stack1_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = result;
    stack1_0__ = scales;
    stack1_1__ = stack1_0__->X;
    stack0_0__->M11 = stack1_1__;
    stack0_0__ = result;
    stack1_1__ = 0.0f;
    stack0_0__->M12 = stack1_1__;
    stack0_0__ = result;
    stack1_1__ = 0.0f;
    stack0_0__->M13 = stack1_1__;
    stack0_0__ = result;
    stack1_1__ = 0.0f;
    stack0_0__->M14 = stack1_1__;
    stack0_0__ = result;
    stack1_1__ = 0.0f;
    stack0_0__->M21 = stack1_1__;
    stack0_0__ = result;
    stack1_0__ = scales;
    stack1_1__ = stack1_0__->Y;
    stack0_0__->M22 = stack1_1__;
    stack0_0__ = result;
    stack1_1__ = 0.0f;
    stack0_0__->M23 = stack1_1__;
    stack0_0__ = result;
    stack1_1__ = 0.0f;
    stack0_0__->M24 = stack1_1__;
    stack0_0__ = result;
    stack1_1__ = 0.0f;
    stack0_0__->M31 = stack1_1__;
    stack0_0__ = result;
    stack1_1__ = 0.0f;
    stack0_0__->M32 = stack1_1__;
    stack0_0__ = result;
    stack1_0__ = scales;
    stack1_1__ = stack1_0__->Z;
    stack0_0__->M33 = stack1_1__;
    stack0_0__ = result;
    stack1_1__ = 0.0f;
    stack0_0__->M34 = stack1_1__;
    stack0_0__ = result;
    stack1_1__ = 0.0f;
    stack0_0__->M41 = stack1_1__;
    stack0_0__ = result;
    stack1_1__ = 0.0f;
    stack0_0__->M42 = stack1_1__;
    stack0_0__ = result;
    stack1_1__ = 0.0f;
    stack0_0__->M43 = stack1_1__;
    stack0_0__ = result;
    stack1_1__ = 1.0f;
    stack0_0__->M44 = stack1_1__;
    il2c_return();
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Matrix.get_Translation()

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector3 Microsoft_Xna_Framework_Matrix_get_Translation(Microsoft_Xna_Framework_Matrix* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Matrix* stack0_0__;
    float stack0_1__;
    Microsoft_Xna_Framework_Vector3 stack0_2__;
    Microsoft_Xna_Framework_Matrix* stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Matrix* stack2_0__;
    float stack2_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack0_1__ = stack0_0__->M41;
    stack1_0__ = this__;
    stack1_1__ = stack1_0__->M42;
    stack2_0__ = this__;
    stack2_1__ = stack2_0__->M43;
    memset(&stack0_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack0_2__, stack0_1__, stack1_1__, stack2_1__);
    il2c_return_with_value(stack0_2__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Matrix.op_Equality(Microsoft.Xna.Framework.Matrix,Microsoft.Xna.Framework.Matrix)

//-------------------
// [3-2] Function body:

bool Microsoft_Xna_Framework_Matrix_op_Equality__Microsoft_Xna_Framework_Matrix_Microsoft_Xna_Framework_Matrix(Microsoft_Xna_Framework_Matrix matrix1, Microsoft_Xna_Framework_Matrix matrix2)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Matrix stack0_0__;
    float stack0_1__;
    int32_t stack0_2__;
    Microsoft_Xna_Framework_Matrix stack1_0__;
    float stack1_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = matrix1;
    stack0_1__ = stack0_0__.M11;
    stack1_0__ = matrix2;
    stack1_1__ = stack1_0__.M11;
    if (stack0_1__ != stack1_1__) goto IL_00f9;
    stack0_0__ = matrix1;
    stack0_1__ = stack0_0__.M12;
    stack1_0__ = matrix2;
    stack1_1__ = stack1_0__.M12;
    if (stack0_1__ != stack1_1__) goto IL_00f9;
    stack0_0__ = matrix1;
    stack0_1__ = stack0_0__.M13;
    stack1_0__ = matrix2;
    stack1_1__ = stack1_0__.M13;
    if (stack0_1__ != stack1_1__) goto IL_00f9;
    stack0_0__ = matrix1;
    stack0_1__ = stack0_0__.M14;
    stack1_0__ = matrix2;
    stack1_1__ = stack1_0__.M14;
    if (stack0_1__ != stack1_1__) goto IL_00f9;
    stack0_0__ = matrix1;
    stack0_1__ = stack0_0__.M21;
    stack1_0__ = matrix2;
    stack1_1__ = stack1_0__.M21;
    if (stack0_1__ != stack1_1__) goto IL_00f9;
    stack0_0__ = matrix1;
    stack0_1__ = stack0_0__.M22;
    stack1_0__ = matrix2;
    stack1_1__ = stack1_0__.M22;
    if (stack0_1__ != stack1_1__) goto IL_00f9;
    stack0_0__ = matrix1;
    stack0_1__ = stack0_0__.M23;
    stack1_0__ = matrix2;
    stack1_1__ = stack1_0__.M23;
    if (stack0_1__ != stack1_1__) goto IL_00f9;
    stack0_0__ = matrix1;
    stack0_1__ = stack0_0__.M24;
    stack1_0__ = matrix2;
    stack1_1__ = stack1_0__.M24;
    if (stack0_1__ != stack1_1__) goto IL_00f9;
    stack0_0__ = matrix1;
    stack0_1__ = stack0_0__.M31;
    stack1_0__ = matrix2;
    stack1_1__ = stack1_0__.M31;
    if (stack0_1__ != stack1_1__) goto IL_00f9;
    stack0_0__ = matrix1;
    stack0_1__ = stack0_0__.M32;
    stack1_0__ = matrix2;
    stack1_1__ = stack1_0__.M32;
    if (stack0_1__ != stack1_1__) goto IL_00f9;
    stack0_0__ = matrix1;
    stack0_1__ = stack0_0__.M33;
    stack1_0__ = matrix2;
    stack1_1__ = stack1_0__.M33;
    if (stack0_1__ != stack1_1__) goto IL_00f9;
    stack0_0__ = matrix1;
    stack0_1__ = stack0_0__.M34;
    stack1_0__ = matrix2;
    stack1_1__ = stack1_0__.M34;
    if (stack0_1__ != stack1_1__) goto IL_00f9;
    stack0_0__ = matrix1;
    stack0_1__ = stack0_0__.M41;
    stack1_0__ = matrix2;
    stack1_1__ = stack1_0__.M41;
    if (stack0_1__ != stack1_1__) goto IL_00f9;
    stack0_0__ = matrix1;
    stack0_1__ = stack0_0__.M42;
    stack1_0__ = matrix2;
    stack1_1__ = stack1_0__.M42;
    if (stack0_1__ != stack1_1__) goto IL_00f9;
    stack0_0__ = matrix1;
    stack0_1__ = stack0_0__.M43;
    stack1_0__ = matrix2;
    stack1_1__ = stack1_0__.M43;
    if (stack0_1__ != stack1_1__) goto IL_00f9;
    stack0_0__ = matrix1;
    stack0_1__ = stack0_0__.M44;
    stack1_0__ = matrix2;
    stack1_1__ = stack1_0__.M44;
    stack0_2__ = ((float)stack0_1__ == (float)stack1_1__);
    il2c_return_with_value((bool)stack0_2__);
IL_00f9:
    stack0_2__ = 0;
    il2c_return_with_value((bool)stack0_2__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Matrix.Multiply(Microsoft.Xna.Framework.Matrix&,Microsoft.Xna.Framework.Matrix&,Microsoft.Xna.Framework.Matrix&)

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Matrix_Multiply__Microsoft_Xna_Framework_Matrix_REF_Microsoft_Xna_Framework_Matrix_REF_Microsoft_Xna_Framework_Matrix_REF(Microsoft_Xna_Framework_Matrix* matrix1, Microsoft_Xna_Framework_Matrix* matrix2, Microsoft_Xna_Framework_Matrix* result)
{
    //-------------------
    // [3-3] Local variables (!objref):

    float local0__ = 0.0f;
    float local1__ = 0.0f;
    float local2__ = 0.0f;
    float local3__ = 0.0f;
    float local4__ = 0.0f;
    float local5__ = 0.0f;
    float local6__ = 0.0f;
    float local7__ = 0.0f;
    float local8__ = 0.0f;
    float local9__ = 0.0f;
    float local10__ = 0.0f;
    float local11__ = 0.0f;
    float local12__ = 0.0f;
    float local13__ = 0.0f;
    float local14__ = 0.0f;
    float local15__ = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Matrix* stack0_0__;
    float stack0_1__;
    Microsoft_Xna_Framework_Matrix* stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Matrix* stack2_0__;
    float stack2_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = matrix1;
    stack0_1__ = stack0_0__->M11;
    stack1_0__ = matrix2;
    stack1_1__ = stack1_0__->M11;
    stack0_1__ = stack0_1__ * stack1_1__;
    stack1_0__ = matrix1;
    stack1_1__ = stack1_0__->M12;
    stack2_0__ = matrix2;
    stack2_1__ = stack2_0__->M21;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    stack1_0__ = matrix1;
    stack1_1__ = stack1_0__->M13;
    stack2_0__ = matrix2;
    stack2_1__ = stack2_0__->M31;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    stack1_0__ = matrix1;
    stack1_1__ = stack1_0__->M14;
    stack2_0__ = matrix2;
    stack2_1__ = stack2_0__->M41;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    local0__ = stack0_1__;
    stack0_0__ = matrix1;
    stack0_1__ = stack0_0__->M11;
    stack1_0__ = matrix2;
    stack1_1__ = stack1_0__->M12;
    stack0_1__ = stack0_1__ * stack1_1__;
    stack1_0__ = matrix1;
    stack1_1__ = stack1_0__->M12;
    stack2_0__ = matrix2;
    stack2_1__ = stack2_0__->M22;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    stack1_0__ = matrix1;
    stack1_1__ = stack1_0__->M13;
    stack2_0__ = matrix2;
    stack2_1__ = stack2_0__->M32;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    stack1_0__ = matrix1;
    stack1_1__ = stack1_0__->M14;
    stack2_0__ = matrix2;
    stack2_1__ = stack2_0__->M42;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    local1__ = stack0_1__;
    stack0_0__ = matrix1;
    stack0_1__ = stack0_0__->M11;
    stack1_0__ = matrix2;
    stack1_1__ = stack1_0__->M13;
    stack0_1__ = stack0_1__ * stack1_1__;
    stack1_0__ = matrix1;
    stack1_1__ = stack1_0__->M12;
    stack2_0__ = matrix2;
    stack2_1__ = stack2_0__->M23;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    stack1_0__ = matrix1;
    stack1_1__ = stack1_0__->M13;
    stack2_0__ = matrix2;
    stack2_1__ = stack2_0__->M33;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    stack1_0__ = matrix1;
    stack1_1__ = stack1_0__->M14;
    stack2_0__ = matrix2;
    stack2_1__ = stack2_0__->M43;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    local2__ = stack0_1__;
    stack0_0__ = matrix1;
    stack0_1__ = stack0_0__->M11;
    stack1_0__ = matrix2;
    stack1_1__ = stack1_0__->M14;
    stack0_1__ = stack0_1__ * stack1_1__;
    stack1_0__ = matrix1;
    stack1_1__ = stack1_0__->M12;
    stack2_0__ = matrix2;
    stack2_1__ = stack2_0__->M24;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    stack1_0__ = matrix1;
    stack1_1__ = stack1_0__->M13;
    stack2_0__ = matrix2;
    stack2_1__ = stack2_0__->M34;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    stack1_0__ = matrix1;
    stack1_1__ = stack1_0__->M14;
    stack2_0__ = matrix2;
    stack2_1__ = stack2_0__->M44;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    local3__ = stack0_1__;
    stack0_0__ = matrix1;
    stack0_1__ = stack0_0__->M21;
    stack1_0__ = matrix2;
    stack1_1__ = stack1_0__->M11;
    stack0_1__ = stack0_1__ * stack1_1__;
    stack1_0__ = matrix1;
    stack1_1__ = stack1_0__->M22;
    stack2_0__ = matrix2;
    stack2_1__ = stack2_0__->M21;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    stack1_0__ = matrix1;
    stack1_1__ = stack1_0__->M23;
    stack2_0__ = matrix2;
    stack2_1__ = stack2_0__->M31;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    stack1_0__ = matrix1;
    stack1_1__ = stack1_0__->M24;
    stack2_0__ = matrix2;
    stack2_1__ = stack2_0__->M41;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    local4__ = stack0_1__;
    stack0_0__ = matrix1;
    stack0_1__ = stack0_0__->M21;
    stack1_0__ = matrix2;
    stack1_1__ = stack1_0__->M12;
    stack0_1__ = stack0_1__ * stack1_1__;
    stack1_0__ = matrix1;
    stack1_1__ = stack1_0__->M22;
    stack2_0__ = matrix2;
    stack2_1__ = stack2_0__->M22;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    stack1_0__ = matrix1;
    stack1_1__ = stack1_0__->M23;
    stack2_0__ = matrix2;
    stack2_1__ = stack2_0__->M32;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    stack1_0__ = matrix1;
    stack1_1__ = stack1_0__->M24;
    stack2_0__ = matrix2;
    stack2_1__ = stack2_0__->M42;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    local5__ = stack0_1__;
    stack0_0__ = matrix1;
    stack0_1__ = stack0_0__->M21;
    stack1_0__ = matrix2;
    stack1_1__ = stack1_0__->M13;
    stack0_1__ = stack0_1__ * stack1_1__;
    stack1_0__ = matrix1;
    stack1_1__ = stack1_0__->M22;
    stack2_0__ = matrix2;
    stack2_1__ = stack2_0__->M23;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    stack1_0__ = matrix1;
    stack1_1__ = stack1_0__->M23;
    stack2_0__ = matrix2;
    stack2_1__ = stack2_0__->M33;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    stack1_0__ = matrix1;
    stack1_1__ = stack1_0__->M24;
    stack2_0__ = matrix2;
    stack2_1__ = stack2_0__->M43;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    local6__ = stack0_1__;
    stack0_0__ = matrix1;
    stack0_1__ = stack0_0__->M21;
    stack1_0__ = matrix2;
    stack1_1__ = stack1_0__->M14;
    stack0_1__ = stack0_1__ * stack1_1__;
    stack1_0__ = matrix1;
    stack1_1__ = stack1_0__->M22;
    stack2_0__ = matrix2;
    stack2_1__ = stack2_0__->M24;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    stack1_0__ = matrix1;
    stack1_1__ = stack1_0__->M23;
    stack2_0__ = matrix2;
    stack2_1__ = stack2_0__->M34;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    stack1_0__ = matrix1;
    stack1_1__ = stack1_0__->M24;
    stack2_0__ = matrix2;
    stack2_1__ = stack2_0__->M44;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    local7__ = stack0_1__;
    stack0_0__ = matrix1;
    stack0_1__ = stack0_0__->M31;
    stack1_0__ = matrix2;
    stack1_1__ = stack1_0__->M11;
    stack0_1__ = stack0_1__ * stack1_1__;
    stack1_0__ = matrix1;
    stack1_1__ = stack1_0__->M32;
    stack2_0__ = matrix2;
    stack2_1__ = stack2_0__->M21;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    stack1_0__ = matrix1;
    stack1_1__ = stack1_0__->M33;
    stack2_0__ = matrix2;
    stack2_1__ = stack2_0__->M31;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    stack1_0__ = matrix1;
    stack1_1__ = stack1_0__->M34;
    stack2_0__ = matrix2;
    stack2_1__ = stack2_0__->M41;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    local8__ = stack0_1__;
    stack0_0__ = matrix1;
    stack0_1__ = stack0_0__->M31;
    stack1_0__ = matrix2;
    stack1_1__ = stack1_0__->M12;
    stack0_1__ = stack0_1__ * stack1_1__;
    stack1_0__ = matrix1;
    stack1_1__ = stack1_0__->M32;
    stack2_0__ = matrix2;
    stack2_1__ = stack2_0__->M22;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    stack1_0__ = matrix1;
    stack1_1__ = stack1_0__->M33;
    stack2_0__ = matrix2;
    stack2_1__ = stack2_0__->M32;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    stack1_0__ = matrix1;
    stack1_1__ = stack1_0__->M34;
    stack2_0__ = matrix2;
    stack2_1__ = stack2_0__->M42;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    local9__ = stack0_1__;
    stack0_0__ = matrix1;
    stack0_1__ = stack0_0__->M31;
    stack1_0__ = matrix2;
    stack1_1__ = stack1_0__->M13;
    stack0_1__ = stack0_1__ * stack1_1__;
    stack1_0__ = matrix1;
    stack1_1__ = stack1_0__->M32;
    stack2_0__ = matrix2;
    stack2_1__ = stack2_0__->M23;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    stack1_0__ = matrix1;
    stack1_1__ = stack1_0__->M33;
    stack2_0__ = matrix2;
    stack2_1__ = stack2_0__->M33;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    stack1_0__ = matrix1;
    stack1_1__ = stack1_0__->M34;
    stack2_0__ = matrix2;
    stack2_1__ = stack2_0__->M43;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    local10__ = stack0_1__;
    stack0_0__ = matrix1;
    stack0_1__ = stack0_0__->M31;
    stack1_0__ = matrix2;
    stack1_1__ = stack1_0__->M14;
    stack0_1__ = stack0_1__ * stack1_1__;
    stack1_0__ = matrix1;
    stack1_1__ = stack1_0__->M32;
    stack2_0__ = matrix2;
    stack2_1__ = stack2_0__->M24;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    stack1_0__ = matrix1;
    stack1_1__ = stack1_0__->M33;
    stack2_0__ = matrix2;
    stack2_1__ = stack2_0__->M34;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    stack1_0__ = matrix1;
    stack1_1__ = stack1_0__->M34;
    stack2_0__ = matrix2;
    stack2_1__ = stack2_0__->M44;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    local11__ = stack0_1__;
    stack0_0__ = matrix1;
    stack0_1__ = stack0_0__->M41;
    stack1_0__ = matrix2;
    stack1_1__ = stack1_0__->M11;
    stack0_1__ = stack0_1__ * stack1_1__;
    stack1_0__ = matrix1;
    stack1_1__ = stack1_0__->M42;
    stack2_0__ = matrix2;
    stack2_1__ = stack2_0__->M21;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    stack1_0__ = matrix1;
    stack1_1__ = stack1_0__->M43;
    stack2_0__ = matrix2;
    stack2_1__ = stack2_0__->M31;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    stack1_0__ = matrix1;
    stack1_1__ = stack1_0__->M44;
    stack2_0__ = matrix2;
    stack2_1__ = stack2_0__->M41;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    local12__ = stack0_1__;
    stack0_0__ = matrix1;
    stack0_1__ = stack0_0__->M41;
    stack1_0__ = matrix2;
    stack1_1__ = stack1_0__->M12;
    stack0_1__ = stack0_1__ * stack1_1__;
    stack1_0__ = matrix1;
    stack1_1__ = stack1_0__->M42;
    stack2_0__ = matrix2;
    stack2_1__ = stack2_0__->M22;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    stack1_0__ = matrix1;
    stack1_1__ = stack1_0__->M43;
    stack2_0__ = matrix2;
    stack2_1__ = stack2_0__->M32;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    stack1_0__ = matrix1;
    stack1_1__ = stack1_0__->M44;
    stack2_0__ = matrix2;
    stack2_1__ = stack2_0__->M42;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    local13__ = stack0_1__;
    stack0_0__ = matrix1;
    stack0_1__ = stack0_0__->M41;
    stack1_0__ = matrix2;
    stack1_1__ = stack1_0__->M13;
    stack0_1__ = stack0_1__ * stack1_1__;
    stack1_0__ = matrix1;
    stack1_1__ = stack1_0__->M42;
    stack2_0__ = matrix2;
    stack2_1__ = stack2_0__->M23;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    stack1_0__ = matrix1;
    stack1_1__ = stack1_0__->M43;
    stack2_0__ = matrix2;
    stack2_1__ = stack2_0__->M33;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    stack1_0__ = matrix1;
    stack1_1__ = stack1_0__->M44;
    stack2_0__ = matrix2;
    stack2_1__ = stack2_0__->M43;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    local14__ = stack0_1__;
    stack0_0__ = matrix1;
    stack0_1__ = stack0_0__->M41;
    stack1_0__ = matrix2;
    stack1_1__ = stack1_0__->M14;
    stack0_1__ = stack0_1__ * stack1_1__;
    stack1_0__ = matrix1;
    stack1_1__ = stack1_0__->M42;
    stack2_0__ = matrix2;
    stack2_1__ = stack2_0__->M24;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    stack1_0__ = matrix1;
    stack1_1__ = stack1_0__->M43;
    stack2_0__ = matrix2;
    stack2_1__ = stack2_0__->M34;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    stack1_0__ = matrix1;
    stack1_1__ = stack1_0__->M44;
    stack2_0__ = matrix2;
    stack2_1__ = stack2_0__->M44;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_1__ = stack0_1__ + stack1_1__;
    local15__ = stack0_1__;
    stack0_0__ = result;
    stack1_1__ = local0__;
    stack0_0__->M11 = stack1_1__;
    stack0_0__ = result;
    stack1_1__ = local1__;
    stack0_0__->M12 = stack1_1__;
    stack0_0__ = result;
    stack1_1__ = local2__;
    stack0_0__->M13 = stack1_1__;
    stack0_0__ = result;
    stack1_1__ = local3__;
    stack0_0__->M14 = stack1_1__;
    stack0_0__ = result;
    stack1_1__ = local4__;
    stack0_0__->M21 = stack1_1__;
    stack0_0__ = result;
    stack1_1__ = local5__;
    stack0_0__->M22 = stack1_1__;
    stack0_0__ = result;
    stack1_1__ = local6__;
    stack0_0__->M23 = stack1_1__;
    stack0_0__ = result;
    stack1_1__ = local7__;
    stack0_0__->M24 = stack1_1__;
    stack0_0__ = result;
    stack1_1__ = local8__;
    stack0_0__->M31 = stack1_1__;
    stack0_0__ = result;
    stack1_1__ = local9__;
    stack0_0__->M32 = stack1_1__;
    stack0_0__ = result;
    stack1_1__ = local10__;
    stack0_0__->M33 = stack1_1__;
    stack0_0__ = result;
    stack1_1__ = local11__;
    stack0_0__->M34 = stack1_1__;
    stack0_0__ = result;
    stack1_1__ = local12__;
    stack0_0__->M41 = stack1_1__;
    stack0_0__ = result;
    stack1_1__ = local13__;
    stack0_0__->M42 = stack1_1__;
    stack0_0__ = result;
    stack1_1__ = local14__;
    stack0_0__->M43 = stack1_1__;
    stack0_0__ = result;
    stack1_1__ = local15__;
    stack0_0__->M44 = stack1_1__;
    il2c_return();
}

//////////////////////
// [7] Runtime helpers:

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Matrix.Equals(Microsoft.Xna.Framework.Matrix)
static bool Microsoft_Xna_Framework_Matrix_Equals__Microsoft_Xna_Framework_Matrix__Trampoline_VFunc__(System_ValueType* this__, Microsoft_Xna_Framework_Matrix other)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Matrix* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Matrix);
    return Microsoft_Xna_Framework_Matrix_Equals__Microsoft_Xna_Framework_Matrix(pUnboxedValue__, other);
}

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Matrix.Equals(System.Object)
static bool Microsoft_Xna_Framework_Matrix_Equals__System_Object__Trampoline_VFunc__(System_ValueType* this__, System_Object* obj)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Matrix* pUnboxedValue__ =  // unbox without copy because it's truly objref
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Matrix);
    return Microsoft_Xna_Framework_Matrix_Equals__System_Object(pUnboxedValue__, obj);
}

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Matrix.GetHashCode()
static int32_t Microsoft_Xna_Framework_Matrix_GetHashCode__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Matrix* pUnboxedValue__ =  // unbox without copy because it's truly objref
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Matrix);
    return Microsoft_Xna_Framework_Matrix_GetHashCode(pUnboxedValue__);
}

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Matrix.ToString()
static System_String* Microsoft_Xna_Framework_Matrix_ToString__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Matrix* pUnboxedValue__ =  // unbox without copy because it's truly objref
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Matrix);
    return Microsoft_Xna_Framework_Matrix_ToString(pUnboxedValue__);
}

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Matrix.get_Translation()
static Microsoft_Xna_Framework_Vector3 Microsoft_Xna_Framework_Matrix_get_Translation__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Matrix* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Matrix);
    return Microsoft_Xna_Framework_Matrix_get_Translation(pUnboxedValue__);
}

// [7-10-2] VTable
Microsoft_Xna_Framework_Matrix_VTABLE_DECL__ Microsoft_Xna_Framework_Matrix_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))Microsoft_Xna_Framework_Matrix_Equals__System_Object__Trampoline_VFunc__,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))Microsoft_Xna_Framework_Matrix_GetHashCode__Trampoline_VFunc__,
    (System_String* (*)(void*))Microsoft_Xna_Framework_Matrix_ToString__Trampoline_VFunc__,
};

// [7-13] VTable for System.IEquatable(Matrix)
System_IEquatable_Matrix__VTABLE_DECL__ Microsoft_Xna_Framework_Matrix_System_IEquatable_Matrix__VTABLE__ = {
    .offset__ = sizeof(System_ValueType) + sizeof(Microsoft_Xna_Framework_Matrix) + 0 * sizeof(void*),
    .Equals__Microsoft_Xna_Framework_Matrix = (bool (*)(void*, Microsoft_Xna_Framework_Matrix))Microsoft_Xna_Framework_Matrix_Equals__Microsoft_Xna_Framework_Matrix__Trampoline_VFunc__,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Microsoft_Xna_Framework_Matrix, "Microsoft.Xna.Framework.Matrix", IL2C_TYPE_VALUE, sizeof(Microsoft_Xna_Framework_Matrix), System_ValueType, 0, 1)
    IL2C_RUNTIME_TYPE_INTERFACE(Microsoft_Xna_Framework_Matrix, System_IEquatable_Matrix_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
