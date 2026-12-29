// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Microsoft.Xna.Framework.Quaternion

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Microsoft.Xna.Framework.Quaternion

extern Microsoft_Xna_Framework_Quaternion* Microsoft_Xna_Framework_Quaternion__identity_HANDLER__(void);
/* private static readonly */ #define Microsoft_Xna_Framework_Quaternion__identity_REF__ (Microsoft_Xna_Framework_Quaternion__identity_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Quaternion

static void Microsoft_Xna_Framework_Quaternion__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Microsoft_Xna_Framework_Quaternion_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static Microsoft_Xna_Framework_Quaternion Microsoft_Xna_Framework_Quaternion__identity = { };

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Microsoft_Xna_Framework_Quaternion__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Microsoft_Xna_Framework_Quaternion_TYPE_INITIALIZER_INFORMATION__, NULL, Microsoft_Xna_Framework_Quaternion__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Microsoft_Xna_Framework_Quaternion* Microsoft_Xna_Framework_Quaternion__identity_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_Quaternion_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_Quaternion__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_Quaternion__identity;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Microsoft.Xna.Framework.Quaternion

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Quaternion..cctor()

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Quaternion__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    Microsoft_Xna_Framework_Quaternion stack0_1__;
    float stack1_0__;
    float stack2_0__;
    float stack3_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0.0f;
    stack1_0__ = 0.0f;
    stack2_0__ = 0.0f;
    stack3_0__ = 1.0f;
    memset(&stack0_1__, 0x00, sizeof(Microsoft_Xna_Framework_Quaternion));
    Microsoft_Xna_Framework_Quaternion__ctor__System_Single_System_Single_System_Single_System_Single(&stack0_1__, stack0_0__, stack1_0__, stack2_0__, stack3_0__);
    Microsoft_Xna_Framework_Quaternion__identity = stack0_1__;
    il2c_return();
}

///////////////////////////////////////
// [3] Virtual: Microsoft.Xna.Framework.Quaternion.Equals(System.Object)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Quaternion_Equals__System_Object_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* stack0_0__;
    System_ValueType* stack0_1__;
    System_Object* stack1_0__;
} Microsoft_Xna_Framework_Quaternion_Equals__System_Object_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Microsoft_Xna_Framework_Quaternion_Equals__System_Object(Microsoft_Xna_Framework_Quaternion* this__, System_Object* obj)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Quaternion* stack0_2__;
    bool stack0_3__;
    int32_t stack0_4__;
    Microsoft_Xna_Framework_Quaternion stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Quaternion_Equals__System_Object_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    frame__.stack0_1__ = il2c_isinst(frame__.stack0_0__, Microsoft_Xna_Framework_Quaternion);
    if (frame__.stack0_1__ == NULL) goto IL_0015;
    stack0_2__ = this__;
    frame__.stack1_0__ = obj;
    stack1_1__ = *il2c_unbox(frame__.stack1_0__, Microsoft_Xna_Framework_Quaternion);
    stack0_3__ = Microsoft_Xna_Framework_Quaternion_Equals__Microsoft_Xna_Framework_Quaternion(stack0_2__, stack1_1__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
IL_0015:
    stack0_4__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_4__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Quaternion.Equals(Microsoft.Xna.Framework.Quaternion)

//-------------------
// [3-2] Function body:

bool Microsoft_Xna_Framework_Quaternion_Equals__Microsoft_Xna_Framework_Quaternion(Microsoft_Xna_Framework_Quaternion* this__, Microsoft_Xna_Framework_Quaternion other)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Quaternion* stack0_0__;
    float stack0_1__;
    int32_t stack0_2__;
    Microsoft_Xna_Framework_Quaternion stack1_0__;
    float stack1_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack0_1__ = stack0_0__->X;
    stack1_0__ = other;
    stack1_1__ = stack1_0__.X;
    if (stack0_1__ != stack1_1__) goto IL_0039;
    stack0_0__ = this__;
    stack0_1__ = stack0_0__->Y;
    stack1_0__ = other;
    stack1_1__ = stack1_0__.Y;
    if (stack0_1__ != stack1_1__) goto IL_0039;
    stack0_0__ = this__;
    stack0_1__ = stack0_0__->Z;
    stack1_0__ = other;
    stack1_1__ = stack1_0__.Z;
    if (stack0_1__ != stack1_1__) goto IL_0039;
    stack0_0__ = this__;
    stack0_1__ = stack0_0__->W;
    stack1_0__ = other;
    stack1_1__ = stack1_0__.W;
    stack0_2__ = ((float)stack0_1__ == (float)stack1_1__);
    il2c_return_with_value((bool)stack0_2__);
IL_0039:
    stack0_2__ = 0;
    il2c_return_with_value((bool)stack0_2__);
}

///////////////////////////////////////
// [3] Virtual: Microsoft.Xna.Framework.Quaternion.GetHashCode()

//-------------------
// [3-2] Function body:

int32_t Microsoft_Xna_Framework_Quaternion_GetHashCode(Microsoft_Xna_Framework_Quaternion* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Quaternion* stack0_0__;
    float* stack0_1__;
    int32_t stack0_2__;
    Microsoft_Xna_Framework_Quaternion* stack1_0__;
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
    stack1_0__ = this__;
    stack1_1__ = &stack1_0__->Z;
    stack1_2__ = System_Single_GetHashCode(stack1_1__);
    stack0_2__ = stack0_2__ + stack1_2__;
    stack1_0__ = this__;
    stack1_1__ = &stack1_0__->W;
    stack1_2__ = System_Single_GetHashCode(stack1_1__);
    stack0_2__ = stack0_2__ + stack1_2__;
    il2c_return_with_value(stack0_2__);
}

///////////////////////////////////////
// [3] Virtual: Microsoft.Xna.Framework.Quaternion.ToString()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Quaternion_ToString_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_String)* stack0_1__;
    System_String* stack0_2__;
    il2c_arraytype(System_String)* stack1_0__;
    System_String* stack3_0__;
} Microsoft_Xna_Framework_Quaternion_ToString_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Microsoft_Xna_Framework_Quaternion_ToString(Microsoft_Xna_Framework_Quaternion* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Quaternion* stack3_1__;
    float* stack3_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Quaternion_ToString_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 9;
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
    frame__.stack3_0__ = Scan_string5808__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 5;
    stack3_1__ = this__;
    stack3_2__ = &stack3_1__->Z;
    frame__.stack3_0__ = System_Single_ToString(stack3_2__);
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 6;
    frame__.stack3_0__ = Scan_string5884__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 7;
    stack3_1__ = this__;
    stack3_2__ = &stack3_1__->W;
    frame__.stack3_0__ = System_Single_ToString(stack3_2__);
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 8;
    frame__.stack3_0__ = Scan_string237__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack0_2__ = System_String_Concat__System_Array__System_String(frame__.stack0_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Quaternion.Slerp(Microsoft.Xna.Framework.Quaternion,Microsoft.Xna.Framework.Quaternion,System.Single)

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Quaternion Microsoft_Xna_Framework_Quaternion_Slerp__Microsoft_Xna_Framework_Quaternion_Microsoft_Xna_Framework_Quaternion_System_Single(Microsoft_Xna_Framework_Quaternion quaternion1, Microsoft_Xna_Framework_Quaternion quaternion2, float amount)
{
    //-------------------
    // [3-3] Local variables (!objref):

    float local0__ = 0.0f;
    float local1__ = 0.0f;
    Microsoft_Xna_Framework_Quaternion local2__;
    memset(&local2__, 0x00, sizeof local2__);
    float local3__ = 0.0f;
    float local4__ = 0.0f;
    bool local5__ = false;
    float local6__ = 0.0f;
    float local7__ = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    Microsoft_Xna_Framework_Quaternion stack0_1__;
    int32_t stack0_2__;
    bool stack0_3__;
    double stack0_4__;
    Microsoft_Xna_Framework_Quaternion* stack0_5__;
    Microsoft_Xna_Framework_Quaternion stack1_0__;
    float stack1_1__;
    double stack1_2__;
    Microsoft_Xna_Framework_Quaternion stack2_0__;
    float stack2_1__;
    Microsoft_Xna_Framework_Quaternion stack3_0__;
    float stack3_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = amount;
    local3__ = stack0_0__;
    stack0_1__ = quaternion1;
    stack0_0__ = stack0_1__.X;
    stack1_0__ = quaternion2;
    stack1_1__ = stack1_0__.X;
    stack0_0__ = stack0_0__ * stack1_1__;
    stack1_0__ = quaternion1;
    stack1_1__ = stack1_0__.Y;
    stack2_0__ = quaternion2;
    stack2_1__ = stack2_0__.Y;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_0__ = stack0_0__ + stack1_1__;
    stack1_0__ = quaternion1;
    stack1_1__ = stack1_0__.Z;
    stack2_0__ = quaternion2;
    stack2_1__ = stack2_0__.Z;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_0__ = stack0_0__ + stack1_1__;
    stack1_0__ = quaternion1;
    stack1_1__ = stack1_0__.W;
    stack2_0__ = quaternion2;
    stack2_1__ = stack2_0__.W;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack0_0__ = stack0_0__ + stack1_1__;
    local4__ = stack0_0__;
    stack0_2__ = 0;
    local5__ = (bool)stack0_2__;
    stack0_0__ = local4__;
    stack1_1__ = 0.0f;
    if (!(stack0_0__ < stack1_1__)) goto IL_004f;
    stack0_2__ = 1;
    local5__ = (bool)stack0_2__;
    stack0_0__ = local4__;
    stack0_0__ = -stack0_0__;
    local4__ = stack0_0__;
IL_004f:
    stack0_0__ = local4__;
    stack1_1__ = 0.999999f;
    if (!(stack0_0__ > stack1_1__)) goto IL_006c;
    stack0_0__ = 1.0f;
    stack1_1__ = local3__;
    stack0_0__ = stack0_0__ - stack1_1__;
    local1__ = stack0_0__;
    stack0_3__ = local5__;
    if (stack0_3__ != false) goto IL_0067;
    stack0_0__ = local3__;
    goto IL_0069;
IL_0067:
    stack0_0__ = local3__;
    stack0_0__ = -stack0_0__;
IL_0069:
    local0__ = stack0_0__;
    goto IL_00c5;
IL_006c:
    stack0_0__ = local4__;
    stack0_4__ = (double)stack0_0__;
    stack0_4__ = System_Math_Acos__System_Double(stack0_4__);
    stack0_0__ = (float)stack0_4__;
    local6__ = stack0_0__;
    stack0_4__ = 1.0;
    stack1_1__ = local6__;
    stack1_2__ = (double)stack1_1__;
    stack1_2__ = System_Math_Sin__System_Double(stack1_2__);
    stack0_4__ = (double)stack0_4__ / (double)stack1_2__;
    stack0_0__ = (float)stack0_4__;
    local7__ = stack0_0__;
    stack0_0__ = 1.0f;
    stack1_1__ = local3__;
    stack0_0__ = stack0_0__ - stack1_1__;
    stack1_1__ = local6__;
    stack0_0__ = stack0_0__ * stack1_1__;
    stack0_4__ = (double)stack0_0__;
    stack0_4__ = System_Math_Sin__System_Double(stack0_4__);
    stack0_0__ = (float)stack0_4__;
    stack1_1__ = local7__;
    stack0_0__ = stack0_0__ * stack1_1__;
    local1__ = stack0_0__;
    stack0_3__ = local5__;
    if (stack0_3__ != false) goto IL_00b5;
    stack0_0__ = local3__;
    stack1_1__ = local6__;
    stack0_0__ = stack0_0__ * stack1_1__;
    stack0_4__ = (double)stack0_0__;
    stack0_4__ = System_Math_Sin__System_Double(stack0_4__);
    stack0_0__ = (float)stack0_4__;
    stack1_1__ = local7__;
    stack0_0__ = stack0_0__ * stack1_1__;
    goto IL_00c4;
IL_00b5:
    stack0_0__ = local3__;
    stack1_1__ = local6__;
    stack0_0__ = stack0_0__ * stack1_1__;
    stack0_4__ = (double)stack0_0__;
    stack0_4__ = System_Math_Sin__System_Double(stack0_4__);
    stack0_4__ = -stack0_4__;
    stack0_0__ = (float)stack0_4__;
    stack1_1__ = local7__;
    stack0_0__ = stack0_0__ * stack1_1__;
IL_00c4:
    local0__ = stack0_0__;
IL_00c5:
    stack0_5__ = &local2__;
    stack1_1__ = local1__;
    stack2_0__ = quaternion1;
    stack2_1__ = stack2_0__.X;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack2_1__ = local0__;
    stack3_0__ = quaternion2;
    stack3_1__ = stack3_0__.X;
    stack2_1__ = stack2_1__ * stack3_1__;
    stack1_1__ = stack1_1__ + stack2_1__;
    stack0_5__->X = stack1_1__;
    stack0_5__ = &local2__;
    stack1_1__ = local1__;
    stack2_0__ = quaternion1;
    stack2_1__ = stack2_0__.Y;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack2_1__ = local0__;
    stack3_0__ = quaternion2;
    stack3_1__ = stack3_0__.Y;
    stack2_1__ = stack2_1__ * stack3_1__;
    stack1_1__ = stack1_1__ + stack2_1__;
    stack0_5__->Y = stack1_1__;
    stack0_5__ = &local2__;
    stack1_1__ = local1__;
    stack2_0__ = quaternion1;
    stack2_1__ = stack2_0__.Z;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack2_1__ = local0__;
    stack3_0__ = quaternion2;
    stack3_1__ = stack3_0__.Z;
    stack2_1__ = stack2_1__ * stack3_1__;
    stack1_1__ = stack1_1__ + stack2_1__;
    stack0_5__->Z = stack1_1__;
    stack0_5__ = &local2__;
    stack1_1__ = local1__;
    stack2_0__ = quaternion1;
    stack2_1__ = stack2_0__.W;
    stack1_1__ = stack1_1__ * stack2_1__;
    stack2_1__ = local0__;
    stack3_0__ = quaternion2;
    stack3_1__ = stack3_0__.W;
    stack2_1__ = stack2_1__ * stack3_1__;
    stack1_1__ = stack1_1__ + stack2_1__;
    stack0_5__->W = stack1_1__;
    stack0_1__ = local2__;
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Quaternion.CreateFromAxisAngle(Microsoft.Xna.Framework.Vector3,System.Single)

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Quaternion Microsoft_Xna_Framework_Quaternion_CreateFromAxisAngle__Microsoft_Xna_Framework_Vector3_System_Single(Microsoft_Xna_Framework_Vector3 axis, float angle)
{
    //-------------------
    // [3-3] Local variables (!objref):

    float local0__ = 0.0f;
    float local1__ = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    double stack0_1__;
    Microsoft_Xna_Framework_Vector3 stack0_2__;
    Microsoft_Xna_Framework_Quaternion stack0_3__;
    float stack1_0__;
    double stack1_1__;
    Microsoft_Xna_Framework_Vector3 stack1_2__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector3 stack2_1__;
    float stack3_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = angle;
    stack1_0__ = 0.5f;
    stack0_0__ = stack0_0__ * stack1_0__;
    stack1_0__ = stack0_0__;
    stack1_1__ = (double)stack1_0__;
    stack1_1__ = System_Math_Sin__System_Double(stack1_1__);
    stack1_0__ = (float)stack1_1__;
    local0__ = stack1_0__;
    stack0_1__ = (double)stack0_0__;
    stack0_1__ = System_Math_Cos__System_Double(stack0_1__);
    stack0_0__ = (float)stack0_1__;
    local1__ = stack0_0__;
    stack0_2__ = axis;
    stack0_0__ = stack0_2__.X;
    stack1_0__ = local0__;
    stack0_0__ = stack0_0__ * stack1_0__;
    stack1_2__ = axis;
    stack1_0__ = stack1_2__.Y;
    stack2_0__ = local0__;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack2_1__ = axis;
    stack2_0__ = stack2_1__.Z;
    stack3_0__ = local0__;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack3_0__ = local1__;
    memset(&stack0_3__, 0x00, sizeof(Microsoft_Xna_Framework_Quaternion));
    Microsoft_Xna_Framework_Quaternion__ctor__System_Single_System_Single_System_Single_System_Single(&stack0_3__, stack0_0__, stack1_0__, stack2_0__, stack3_0__);
    il2c_return_with_value(stack0_3__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Quaternion.op_Multiply(Microsoft.Xna.Framework.Quaternion,Microsoft.Xna.Framework.Quaternion)

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Quaternion Microsoft_Xna_Framework_Quaternion_op_Multiply__Microsoft_Xna_Framework_Quaternion_Microsoft_Xna_Framework_Quaternion(Microsoft_Xna_Framework_Quaternion quaternion1, Microsoft_Xna_Framework_Quaternion quaternion2)
{
    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Quaternion local0__;
    memset(&local0__, 0x00, sizeof local0__);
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

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Quaternion stack0_0__;
    float stack0_1__;
    Microsoft_Xna_Framework_Quaternion* stack0_2__;
    float stack1_0__;
    float stack2_0__;
    float stack3_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = quaternion1;
    stack0_1__ = stack0_0__.X;
    local1__ = stack0_1__;
    stack0_0__ = quaternion1;
    stack0_1__ = stack0_0__.Y;
    local2__ = stack0_1__;
    stack0_0__ = quaternion1;
    stack0_1__ = stack0_0__.Z;
    local3__ = stack0_1__;
    stack0_0__ = quaternion1;
    stack0_1__ = stack0_0__.W;
    local4__ = stack0_1__;
    stack0_0__ = quaternion2;
    stack0_1__ = stack0_0__.X;
    local5__ = stack0_1__;
    stack0_0__ = quaternion2;
    stack0_1__ = stack0_0__.Y;
    local6__ = stack0_1__;
    stack0_0__ = quaternion2;
    stack0_1__ = stack0_0__.Z;
    local7__ = stack0_1__;
    stack0_0__ = quaternion2;
    stack0_1__ = stack0_0__.W;
    local8__ = stack0_1__;
    stack0_1__ = local2__;
    stack1_0__ = local7__;
    stack0_1__ = stack0_1__ * stack1_0__;
    stack1_0__ = local3__;
    stack2_0__ = local6__;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack0_1__ = stack0_1__ - stack1_0__;
    local9__ = stack0_1__;
    stack0_1__ = local3__;
    stack1_0__ = local5__;
    stack0_1__ = stack0_1__ * stack1_0__;
    stack1_0__ = local1__;
    stack2_0__ = local7__;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack0_1__ = stack0_1__ - stack1_0__;
    local10__ = stack0_1__;
    stack0_1__ = local1__;
    stack1_0__ = local6__;
    stack0_1__ = stack0_1__ * stack1_0__;
    stack1_0__ = local2__;
    stack2_0__ = local5__;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack0_1__ = stack0_1__ - stack1_0__;
    local11__ = stack0_1__;
    stack0_1__ = local1__;
    stack1_0__ = local5__;
    stack0_1__ = stack0_1__ * stack1_0__;
    stack1_0__ = local2__;
    stack2_0__ = local6__;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack0_1__ = stack0_1__ + stack1_0__;
    stack1_0__ = local3__;
    stack2_0__ = local7__;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack0_1__ = stack0_1__ + stack1_0__;
    local12__ = stack0_1__;
    stack0_2__ = &local0__;
    stack1_0__ = local1__;
    stack2_0__ = local8__;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack2_0__ = local5__;
    stack3_0__ = local4__;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack2_0__ = local9__;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack0_2__->X = stack1_0__;
    stack0_2__ = &local0__;
    stack1_0__ = local2__;
    stack2_0__ = local8__;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack2_0__ = local6__;
    stack3_0__ = local4__;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack2_0__ = local10__;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack0_2__->Y = stack1_0__;
    stack0_2__ = &local0__;
    stack1_0__ = local3__;
    stack2_0__ = local8__;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack2_0__ = local7__;
    stack3_0__ = local4__;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack2_0__ = local11__;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack0_2__->Z = stack1_0__;
    stack0_2__ = &local0__;
    stack1_0__ = local4__;
    stack2_0__ = local8__;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack2_0__ = local12__;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack0_2__->W = stack1_0__;
    stack0_0__ = local0__;
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Quaternion.Conjugate()

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Quaternion_Conjugate(Microsoft_Xna_Framework_Quaternion* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Quaternion* stack0_0__;
    Microsoft_Xna_Framework_Quaternion* stack1_0__;
    float stack1_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack1_0__ = this__;
    stack1_1__ = stack1_0__->X;
    stack1_1__ = -stack1_1__;
    stack0_0__->X = stack1_1__;
    stack0_0__ = this__;
    stack1_0__ = this__;
    stack1_1__ = stack1_0__->Y;
    stack1_1__ = -stack1_1__;
    stack0_0__->Y = stack1_1__;
    stack0_0__ = this__;
    stack1_0__ = this__;
    stack1_1__ = stack1_0__->Z;
    stack1_1__ = -stack1_1__;
    stack0_0__->Z = stack1_1__;
    il2c_return();
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Quaternion.CreateFromRotationMatrix(Microsoft.Xna.Framework.Matrix)

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Quaternion Microsoft_Xna_Framework_Quaternion_CreateFromRotationMatrix__Microsoft_Xna_Framework_Matrix(Microsoft_Xna_Framework_Matrix matrix)
{
    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Quaternion local0__;
    memset(&local0__, 0x00, sizeof local0__);
    float local1__ = 0.0f;
    float local2__ = 0.0f;
    float local3__ = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Matrix stack0_0__;
    float stack0_1__;
    double stack0_2__;
    Microsoft_Xna_Framework_Quaternion* stack0_3__;
    Microsoft_Xna_Framework_Quaternion stack0_4__;
    Microsoft_Xna_Framework_Matrix stack1_0__;
    float stack1_1__;
    float stack2_0__;
    Microsoft_Xna_Framework_Matrix stack2_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = matrix;
    stack0_1__ = stack0_0__.M11;
    stack1_0__ = matrix;
    stack1_1__ = stack1_0__.M22;
    stack0_1__ = stack0_1__ + stack1_1__;
    stack1_0__ = matrix;
    stack1_1__ = stack1_0__.M33;
    stack0_1__ = stack0_1__ + stack1_1__;
    local3__ = stack0_1__;
    stack0_1__ = local3__;
    stack1_1__ = 0.0f;
    if (!(stack0_1__ > stack1_1__)) goto IL_0086;
    stack0_1__ = local3__;
    stack1_1__ = 1.0f;
    stack0_1__ = stack0_1__ + stack1_1__;
    stack0_2__ = (double)stack0_1__;
    stack0_2__ = System_Math_Sqrt__System_Double(stack0_2__);
    stack0_1__ = (float)stack0_2__;
    local1__ = stack0_1__;
    stack0_3__ = &local0__;
    stack1_1__ = local1__;
    stack2_0__ = 0.5f;
    stack1_1__ = stack1_1__ * stack2_0__;
    stack0_3__->W = stack1_1__;
    stack0_1__ = 0.5f;
    stack1_1__ = local1__;
    stack0_1__ = stack0_1__ / stack1_1__;
    local1__ = stack0_1__;
    stack0_3__ = &local0__;
    stack1_0__ = matrix;
    stack1_1__ = stack1_0__.M23;
    stack2_1__ = matrix;
    stack2_0__ = stack2_1__.M32;
    stack1_1__ = stack1_1__ - stack2_0__;
    stack2_0__ = local1__;
    stack1_1__ = stack1_1__ * stack2_0__;
    stack0_3__->X = stack1_1__;
    stack0_3__ = &local0__;
    stack1_0__ = matrix;
    stack1_1__ = stack1_0__.M31;
    stack2_1__ = matrix;
    stack2_0__ = stack2_1__.M13;
    stack1_1__ = stack1_1__ - stack2_0__;
    stack2_0__ = local1__;
    stack1_1__ = stack1_1__ * stack2_0__;
    stack0_3__->Y = stack1_1__;
    stack0_3__ = &local0__;
    stack1_0__ = matrix;
    stack1_1__ = stack1_0__.M12;
    stack2_1__ = matrix;
    stack2_0__ = stack2_1__.M21;
    stack1_1__ = stack1_1__ - stack2_0__;
    stack2_0__ = local1__;
    stack1_1__ = stack1_1__ * stack2_0__;
    stack0_3__->Z = stack1_1__;
    stack0_4__ = local0__;
    il2c_return_with_value(stack0_4__);
IL_0086:
    stack0_0__ = matrix;
    stack0_1__ = stack0_0__.M11;
    stack1_0__ = matrix;
    stack1_1__ = stack1_0__.M22;
    if (!(stack0_1__ >= stack1_1__)) goto IL_0121;
    stack0_0__ = matrix;
    stack0_1__ = stack0_0__.M11;
    stack1_0__ = matrix;
    stack1_1__ = stack1_0__.M33;
    if (!(stack0_1__ >= stack1_1__)) goto IL_0121;
    stack0_1__ = 1.0f;
    stack1_0__ = matrix;
    stack1_1__ = stack1_0__.M11;
    stack0_1__ = stack0_1__ + stack1_1__;
    stack1_0__ = matrix;
    stack1_1__ = stack1_0__.M22;
    stack0_1__ = stack0_1__ - stack1_1__;
    stack1_0__ = matrix;
    stack1_1__ = stack1_0__.M33;
    stack0_1__ = stack0_1__ - stack1_1__;
    stack0_2__ = (double)stack0_1__;
    stack0_2__ = System_Math_Sqrt__System_Double(stack0_2__);
    stack0_1__ = (float)stack0_2__;
    local1__ = stack0_1__;
    stack0_1__ = 0.5f;
    stack1_1__ = local1__;
    stack0_1__ = stack0_1__ / stack1_1__;
    local2__ = stack0_1__;
    stack0_3__ = &local0__;
    stack1_1__ = 0.5f;
    stack2_0__ = local1__;
    stack1_1__ = stack1_1__ * stack2_0__;
    stack0_3__->X = stack1_1__;
    stack0_3__ = &local0__;
    stack1_0__ = matrix;
    stack1_1__ = stack1_0__.M12;
    stack2_1__ = matrix;
    stack2_0__ = stack2_1__.M21;
    stack1_1__ = stack1_1__ + stack2_0__;
    stack2_0__ = local2__;
    stack1_1__ = stack1_1__ * stack2_0__;
    stack0_3__->Y = stack1_1__;
    stack0_3__ = &local0__;
    stack1_0__ = matrix;
    stack1_1__ = stack1_0__.M13;
    stack2_1__ = matrix;
    stack2_0__ = stack2_1__.M31;
    stack1_1__ = stack1_1__ + stack2_0__;
    stack2_0__ = local2__;
    stack1_1__ = stack1_1__ * stack2_0__;
    stack0_3__->Z = stack1_1__;
    stack0_3__ = &local0__;
    stack1_0__ = matrix;
    stack1_1__ = stack1_0__.M23;
    stack2_1__ = matrix;
    stack2_0__ = stack2_1__.M32;
    stack1_1__ = stack1_1__ - stack2_0__;
    stack2_0__ = local2__;
    stack1_1__ = stack1_1__ * stack2_0__;
    stack0_3__->W = stack1_1__;
    stack0_4__ = local0__;
    il2c_return_with_value(stack0_4__);
IL_0121:
    stack0_0__ = matrix;
    stack0_1__ = stack0_0__.M22;
    stack1_0__ = matrix;
    stack1_1__ = stack1_0__.M33;
    if (!(stack0_1__ > stack1_1__)) goto IL_01ab;
    stack0_1__ = 1.0f;
    stack1_0__ = matrix;
    stack1_1__ = stack1_0__.M22;
    stack0_1__ = stack0_1__ + stack1_1__;
    stack1_0__ = matrix;
    stack1_1__ = stack1_0__.M11;
    stack0_1__ = stack0_1__ - stack1_1__;
    stack1_0__ = matrix;
    stack1_1__ = stack1_0__.M33;
    stack0_1__ = stack0_1__ - stack1_1__;
    stack0_2__ = (double)stack0_1__;
    stack0_2__ = System_Math_Sqrt__System_Double(stack0_2__);
    stack0_1__ = (float)stack0_2__;
    local1__ = stack0_1__;
    stack0_1__ = 0.5f;
    stack1_1__ = local1__;
    stack0_1__ = stack0_1__ / stack1_1__;
    local2__ = stack0_1__;
    stack0_3__ = &local0__;
    stack1_0__ = matrix;
    stack1_1__ = stack1_0__.M21;
    stack2_1__ = matrix;
    stack2_0__ = stack2_1__.M12;
    stack1_1__ = stack1_1__ + stack2_0__;
    stack2_0__ = local2__;
    stack1_1__ = stack1_1__ * stack2_0__;
    stack0_3__->X = stack1_1__;
    stack0_3__ = &local0__;
    stack1_1__ = 0.5f;
    stack2_0__ = local1__;
    stack1_1__ = stack1_1__ * stack2_0__;
    stack0_3__->Y = stack1_1__;
    stack0_3__ = &local0__;
    stack1_0__ = matrix;
    stack1_1__ = stack1_0__.M32;
    stack2_1__ = matrix;
    stack2_0__ = stack2_1__.M23;
    stack1_1__ = stack1_1__ + stack2_0__;
    stack2_0__ = local2__;
    stack1_1__ = stack1_1__ * stack2_0__;
    stack0_3__->Z = stack1_1__;
    stack0_3__ = &local0__;
    stack1_0__ = matrix;
    stack1_1__ = stack1_0__.M31;
    stack2_1__ = matrix;
    stack2_0__ = stack2_1__.M13;
    stack1_1__ = stack1_1__ - stack2_0__;
    stack2_0__ = local2__;
    stack1_1__ = stack1_1__ * stack2_0__;
    stack0_3__->W = stack1_1__;
    stack0_4__ = local0__;
    il2c_return_with_value(stack0_4__);
IL_01ab:
    stack0_1__ = 1.0f;
    stack1_0__ = matrix;
    stack1_1__ = stack1_0__.M33;
    stack0_1__ = stack0_1__ + stack1_1__;
    stack1_0__ = matrix;
    stack1_1__ = stack1_0__.M11;
    stack0_1__ = stack0_1__ - stack1_1__;
    stack1_0__ = matrix;
    stack1_1__ = stack1_0__.M22;
    stack0_1__ = stack0_1__ - stack1_1__;
    stack0_2__ = (double)stack0_1__;
    stack0_2__ = System_Math_Sqrt__System_Double(stack0_2__);
    stack0_1__ = (float)stack0_2__;
    local1__ = stack0_1__;
    stack0_1__ = 0.5f;
    stack1_1__ = local1__;
    stack0_1__ = stack0_1__ / stack1_1__;
    local2__ = stack0_1__;
    stack0_3__ = &local0__;
    stack1_0__ = matrix;
    stack1_1__ = stack1_0__.M31;
    stack2_1__ = matrix;
    stack2_0__ = stack2_1__.M13;
    stack1_1__ = stack1_1__ + stack2_0__;
    stack2_0__ = local2__;
    stack1_1__ = stack1_1__ * stack2_0__;
    stack0_3__->X = stack1_1__;
    stack0_3__ = &local0__;
    stack1_0__ = matrix;
    stack1_1__ = stack1_0__.M32;
    stack2_1__ = matrix;
    stack2_0__ = stack2_1__.M23;
    stack1_1__ = stack1_1__ + stack2_0__;
    stack2_0__ = local2__;
    stack1_1__ = stack1_1__ * stack2_0__;
    stack0_3__->Y = stack1_1__;
    stack0_3__ = &local0__;
    stack1_1__ = 0.5f;
    stack2_0__ = local1__;
    stack1_1__ = stack1_1__ * stack2_0__;
    stack0_3__->Z = stack1_1__;
    stack0_3__ = &local0__;
    stack1_0__ = matrix;
    stack1_1__ = stack1_0__.M12;
    stack2_1__ = matrix;
    stack2_0__ = stack2_1__.M21;
    stack1_1__ = stack1_1__ - stack2_0__;
    stack2_0__ = local2__;
    stack1_1__ = stack1_1__ * stack2_0__;
    stack0_3__->W = stack1_1__;
    stack0_4__ = local0__;
    il2c_return_with_value(stack0_4__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Quaternion..ctor(System.Single,System.Single,System.Single,System.Single)

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Quaternion__ctor__System_Single_System_Single_System_Single_System_Single(Microsoft_Xna_Framework_Quaternion* this__, float x, float y, float z, float w)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Quaternion* stack0_0__;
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
    stack0_0__ = this__;
    stack1_0__ = w;
    stack0_0__->W = stack1_0__;
    il2c_return();
}

//////////////////////
// [7] Runtime helpers:

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Quaternion.Equals(System.Object)
static bool Microsoft_Xna_Framework_Quaternion_Equals__System_Object__Trampoline_VFunc__(System_ValueType* this__, System_Object* obj)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Quaternion* pUnboxedValue__ =  // unbox without copy because it's truly objref
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Quaternion);
    return Microsoft_Xna_Framework_Quaternion_Equals__System_Object(pUnboxedValue__, obj);
}

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Quaternion.Equals(Microsoft.Xna.Framework.Quaternion)
static bool Microsoft_Xna_Framework_Quaternion_Equals__Microsoft_Xna_Framework_Quaternion__Trampoline_VFunc__(System_ValueType* this__, Microsoft_Xna_Framework_Quaternion other)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Quaternion* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Quaternion);
    return Microsoft_Xna_Framework_Quaternion_Equals__Microsoft_Xna_Framework_Quaternion(pUnboxedValue__, other);
}

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Quaternion.GetHashCode()
static int32_t Microsoft_Xna_Framework_Quaternion_GetHashCode__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Quaternion* pUnboxedValue__ =  // unbox without copy because it's truly objref
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Quaternion);
    return Microsoft_Xna_Framework_Quaternion_GetHashCode(pUnboxedValue__);
}

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Quaternion.ToString()
static System_String* Microsoft_Xna_Framework_Quaternion_ToString__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Quaternion* pUnboxedValue__ =  // unbox without copy because it's truly objref
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Quaternion);
    return Microsoft_Xna_Framework_Quaternion_ToString(pUnboxedValue__);
}

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Quaternion.Conjugate()
static void Microsoft_Xna_Framework_Quaternion_Conjugate__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Quaternion* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Quaternion);
    return Microsoft_Xna_Framework_Quaternion_Conjugate(pUnboxedValue__);
}

// [7-10-2] VTable
Microsoft_Xna_Framework_Quaternion_VTABLE_DECL__ Microsoft_Xna_Framework_Quaternion_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))Microsoft_Xna_Framework_Quaternion_Equals__System_Object__Trampoline_VFunc__,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))Microsoft_Xna_Framework_Quaternion_GetHashCode__Trampoline_VFunc__,
    (System_String* (*)(void*))Microsoft_Xna_Framework_Quaternion_ToString__Trampoline_VFunc__,
};

// [7-13] VTable for System.IEquatable(Quaternion)
System_IEquatable_Quaternion__VTABLE_DECL__ Microsoft_Xna_Framework_Quaternion_System_IEquatable_Quaternion__VTABLE__ = {
    .offset__ = sizeof(System_ValueType) + sizeof(Microsoft_Xna_Framework_Quaternion) + 0 * sizeof(void*),
    .Equals__Microsoft_Xna_Framework_Quaternion = (bool (*)(void*, Microsoft_Xna_Framework_Quaternion))Microsoft_Xna_Framework_Quaternion_Equals__Microsoft_Xna_Framework_Quaternion__Trampoline_VFunc__,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Microsoft_Xna_Framework_Quaternion, "Microsoft.Xna.Framework.Quaternion", IL2C_TYPE_VALUE, sizeof(Microsoft_Xna_Framework_Quaternion), System_ValueType, 0, 1)
    IL2C_RUNTIME_TYPE_INTERFACE(Microsoft_Xna_Framework_Quaternion, System_IEquatable_Quaternion_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
