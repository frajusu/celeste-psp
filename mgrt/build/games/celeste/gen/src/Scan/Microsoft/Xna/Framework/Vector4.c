// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Microsoft.Xna.Framework.Vector4

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Microsoft.Xna.Framework.Vector4

extern Microsoft_Xna_Framework_Vector4* Microsoft_Xna_Framework_Vector4_zero_HANDLER__(void);
/* private static readonly */ #define Microsoft_Xna_Framework_Vector4_zero_REF__ (Microsoft_Xna_Framework_Vector4_zero_HANDLER__())

extern Microsoft_Xna_Framework_Vector4* Microsoft_Xna_Framework_Vector4_one_HANDLER__(void);
/* private static readonly */ #define Microsoft_Xna_Framework_Vector4_one_REF__ (Microsoft_Xna_Framework_Vector4_one_HANDLER__())

extern Microsoft_Xna_Framework_Vector4* Microsoft_Xna_Framework_Vector4_unitX_HANDLER__(void);
/* private static readonly */ #define Microsoft_Xna_Framework_Vector4_unitX_REF__ (Microsoft_Xna_Framework_Vector4_unitX_HANDLER__())

extern Microsoft_Xna_Framework_Vector4* Microsoft_Xna_Framework_Vector4_unitY_HANDLER__(void);
/* private static readonly */ #define Microsoft_Xna_Framework_Vector4_unitY_REF__ (Microsoft_Xna_Framework_Vector4_unitY_HANDLER__())

extern Microsoft_Xna_Framework_Vector4* Microsoft_Xna_Framework_Vector4_unitZ_HANDLER__(void);
/* private static readonly */ #define Microsoft_Xna_Framework_Vector4_unitZ_REF__ (Microsoft_Xna_Framework_Vector4_unitZ_HANDLER__())

extern Microsoft_Xna_Framework_Vector4* Microsoft_Xna_Framework_Vector4_unitW_HANDLER__(void);
/* private static readonly */ #define Microsoft_Xna_Framework_Vector4_unitW_REF__ (Microsoft_Xna_Framework_Vector4_unitW_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Vector4

static void Microsoft_Xna_Framework_Vector4__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Microsoft_Xna_Framework_Vector4_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static Microsoft_Xna_Framework_Vector4 Microsoft_Xna_Framework_Vector4_zero = { };
static Microsoft_Xna_Framework_Vector4 Microsoft_Xna_Framework_Vector4_one = { };
static Microsoft_Xna_Framework_Vector4 Microsoft_Xna_Framework_Vector4_unitX = { };
static Microsoft_Xna_Framework_Vector4 Microsoft_Xna_Framework_Vector4_unitY = { };
static Microsoft_Xna_Framework_Vector4 Microsoft_Xna_Framework_Vector4_unitZ = { };
static Microsoft_Xna_Framework_Vector4 Microsoft_Xna_Framework_Vector4_unitW = { };

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Microsoft_Xna_Framework_Vector4__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Microsoft_Xna_Framework_Vector4_TYPE_INITIALIZER_INFORMATION__, NULL, Microsoft_Xna_Framework_Vector4__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Microsoft_Xna_Framework_Vector4* Microsoft_Xna_Framework_Vector4_zero_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_Vector4_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_Vector4__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_Vector4_zero;
}

Microsoft_Xna_Framework_Vector4* Microsoft_Xna_Framework_Vector4_one_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_Vector4_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_Vector4__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_Vector4_one;
}

Microsoft_Xna_Framework_Vector4* Microsoft_Xna_Framework_Vector4_unitX_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_Vector4_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_Vector4__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_Vector4_unitX;
}

Microsoft_Xna_Framework_Vector4* Microsoft_Xna_Framework_Vector4_unitY_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_Vector4_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_Vector4__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_Vector4_unitY;
}

Microsoft_Xna_Framework_Vector4* Microsoft_Xna_Framework_Vector4_unitZ_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_Vector4_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_Vector4__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_Vector4_unitZ;
}

Microsoft_Xna_Framework_Vector4* Microsoft_Xna_Framework_Vector4_unitW_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_Vector4_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_Vector4__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_Vector4_unitW;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Microsoft.Xna.Framework.Vector4

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Vector4..cctor()

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Vector4__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector4* stack0_0__;
    float stack0_1__;
    Microsoft_Xna_Framework_Vector4 stack0_2__;
    float stack1_0__;
    float stack2_0__;
    float stack3_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = &Microsoft_Xna_Framework_Vector4_zero;
    memset(stack0_0__, 0x00, sizeof(Microsoft_Xna_Framework_Vector4));
    stack0_1__ = 1.0f;
    stack1_0__ = 1.0f;
    stack2_0__ = 1.0f;
    stack3_0__ = 1.0f;
    memset(&stack0_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector4));
    Microsoft_Xna_Framework_Vector4__ctor__System_Single_System_Single_System_Single_System_Single(&stack0_2__, stack0_1__, stack1_0__, stack2_0__, stack3_0__);
    Microsoft_Xna_Framework_Vector4_one = stack0_2__;
    stack0_1__ = 1.0f;
    stack1_0__ = 0.0f;
    stack2_0__ = 0.0f;
    stack3_0__ = 0.0f;
    memset(&stack0_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector4));
    Microsoft_Xna_Framework_Vector4__ctor__System_Single_System_Single_System_Single_System_Single(&stack0_2__, stack0_1__, stack1_0__, stack2_0__, stack3_0__);
    Microsoft_Xna_Framework_Vector4_unitX = stack0_2__;
    stack0_1__ = 0.0f;
    stack1_0__ = 1.0f;
    stack2_0__ = 0.0f;
    stack3_0__ = 0.0f;
    memset(&stack0_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector4));
    Microsoft_Xna_Framework_Vector4__ctor__System_Single_System_Single_System_Single_System_Single(&stack0_2__, stack0_1__, stack1_0__, stack2_0__, stack3_0__);
    Microsoft_Xna_Framework_Vector4_unitY = stack0_2__;
    stack0_1__ = 0.0f;
    stack1_0__ = 0.0f;
    stack2_0__ = 1.0f;
    stack3_0__ = 0.0f;
    memset(&stack0_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector4));
    Microsoft_Xna_Framework_Vector4__ctor__System_Single_System_Single_System_Single_System_Single(&stack0_2__, stack0_1__, stack1_0__, stack2_0__, stack3_0__);
    Microsoft_Xna_Framework_Vector4_unitZ = stack0_2__;
    stack0_1__ = 0.0f;
    stack1_0__ = 0.0f;
    stack2_0__ = 0.0f;
    stack3_0__ = 1.0f;
    memset(&stack0_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector4));
    Microsoft_Xna_Framework_Vector4__ctor__System_Single_System_Single_System_Single_System_Single(&stack0_2__, stack0_1__, stack1_0__, stack2_0__, stack3_0__);
    Microsoft_Xna_Framework_Vector4_unitW = stack0_2__;
    il2c_return();
}

///////////////////////////////////////
// [3] Virtual: Microsoft.Xna.Framework.Vector4.Equals(System.Object)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Vector4_Equals__System_Object_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* stack0_0__;
    System_ValueType* stack0_1__;
    System_Object* stack1_0__;
} Microsoft_Xna_Framework_Vector4_Equals__System_Object_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Microsoft_Xna_Framework_Vector4_Equals__System_Object(Microsoft_Xna_Framework_Vector4* this__, System_Object* obj)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    Microsoft_Xna_Framework_Vector4* stack0_3__;
    Microsoft_Xna_Framework_Vector4 stack0_4__;
    bool stack0_5__;
    Microsoft_Xna_Framework_Vector4 stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Vector4_Equals__System_Object_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    frame__.stack0_1__ = il2c_isinst(frame__.stack0_0__, Microsoft_Xna_Framework_Vector4);
    if (frame__.stack0_1__ != NULL) goto IL_000a;
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
IL_000a:
    stack0_3__ = this__;
    stack0_4__ = *stack0_3__;
    frame__.stack1_0__ = obj;
    stack1_1__ = *il2c_unbox(frame__.stack1_0__, Microsoft_Xna_Framework_Vector4);
    stack0_5__ = Microsoft_Xna_Framework_Vector4_op_Equality__Microsoft_Xna_Framework_Vector4_Microsoft_Xna_Framework_Vector4(stack0_4__, stack1_1__);
    il2c_return_unlink_with_value(&frame__, stack0_5__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Vector4.Equals(Microsoft.Xna.Framework.Vector4)

//-------------------
// [3-2] Function body:

bool Microsoft_Xna_Framework_Vector4_Equals__Microsoft_Xna_Framework_Vector4(Microsoft_Xna_Framework_Vector4* this__, Microsoft_Xna_Framework_Vector4 other)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector4* stack0_0__;
    float stack0_1__;
    int32_t stack0_2__;
    Microsoft_Xna_Framework_Vector4 stack1_0__;
    float stack1_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack0_1__ = stack0_0__->W;
    stack1_0__ = other;
    stack1_1__ = stack1_0__.W;
    if (stack0_1__ != stack1_1__) goto IL_0039;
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
    stack0_2__ = ((float)stack0_1__ == (float)stack1_1__);
    il2c_return_with_value((bool)stack0_2__);
IL_0039:
    stack0_2__ = 0;
    il2c_return_with_value((bool)stack0_2__);
}

///////////////////////////////////////
// [3] Virtual: Microsoft.Xna.Framework.Vector4.GetHashCode()

//-------------------
// [3-2] Function body:

int32_t Microsoft_Xna_Framework_Vector4_GetHashCode(Microsoft_Xna_Framework_Vector4* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector4* stack0_0__;
    float stack0_1__;
    int32_t stack0_2__;
    Microsoft_Xna_Framework_Vector4* stack1_0__;
    float stack1_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack0_1__ = stack0_0__->W;
    stack1_0__ = this__;
    stack1_1__ = stack1_0__->X;
    stack0_1__ = stack0_1__ + stack1_1__;
    stack1_0__ = this__;
    stack1_1__ = stack1_0__->Y;
    stack0_1__ = stack0_1__ + stack1_1__;
    stack1_0__ = this__;
    stack1_1__ = stack1_0__->Y;
    stack0_1__ = stack0_1__ + stack1_1__;
    stack0_2__ = (int32_t)stack0_1__;
    il2c_return_with_value(stack0_2__);
}

///////////////////////////////////////
// [3] Virtual: Microsoft.Xna.Framework.Vector4.ToString()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Vector4_ToString_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_String)* stack0_1__;
    System_String* stack0_2__;
    il2c_arraytype(System_String)* stack1_0__;
    System_String* stack3_0__;
} Microsoft_Xna_Framework_Vector4_ToString_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Microsoft_Xna_Framework_Vector4_ToString(Microsoft_Xna_Framework_Vector4* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Vector4* stack3_1__;
    float* stack3_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Vector4_ToString_EXECUTION_FRAME__ frame__ =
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
// [3] Microsoft.Xna.Framework.Vector4..ctor(System.Single,System.Single,System.Single,System.Single)

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Vector4__ctor__System_Single_System_Single_System_Single_System_Single(Microsoft_Xna_Framework_Vector4* this__, float x, float y, float z, float w)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector4* stack0_0__;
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

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Vector4.op_Equality(Microsoft.Xna.Framework.Vector4,Microsoft.Xna.Framework.Vector4)

//-------------------
// [3-2] Function body:

bool Microsoft_Xna_Framework_Vector4_op_Equality__Microsoft_Xna_Framework_Vector4_Microsoft_Xna_Framework_Vector4(Microsoft_Xna_Framework_Vector4 value1, Microsoft_Xna_Framework_Vector4 value2)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector4 stack0_0__;
    float stack0_1__;
    int32_t stack0_2__;
    Microsoft_Xna_Framework_Vector4 stack1_0__;
    float stack1_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = value1;
    stack0_1__ = stack0_0__.W;
    stack1_0__ = value2;
    stack1_1__ = stack1_0__.W;
    if (stack0_1__ != stack1_1__) goto IL_0039;
    stack0_0__ = value1;
    stack0_1__ = stack0_0__.X;
    stack1_0__ = value2;
    stack1_1__ = stack1_0__.X;
    if (stack0_1__ != stack1_1__) goto IL_0039;
    stack0_0__ = value1;
    stack0_1__ = stack0_0__.Y;
    stack1_0__ = value2;
    stack1_1__ = stack1_0__.Y;
    if (stack0_1__ != stack1_1__) goto IL_0039;
    stack0_0__ = value1;
    stack0_1__ = stack0_0__.Z;
    stack1_0__ = value2;
    stack1_1__ = stack1_0__.Z;
    stack0_2__ = ((float)stack0_1__ == (float)stack1_1__);
    il2c_return_with_value((bool)stack0_2__);
IL_0039:
    stack0_2__ = 0;
    il2c_return_with_value((bool)stack0_2__);
}

//////////////////////
// [7] Runtime helpers:

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Vector4.Equals(System.Object)
static bool Microsoft_Xna_Framework_Vector4_Equals__System_Object__Trampoline_VFunc__(System_ValueType* this__, System_Object* obj)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Vector4* pUnboxedValue__ =  // unbox without copy because it's truly objref
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Vector4);
    return Microsoft_Xna_Framework_Vector4_Equals__System_Object(pUnboxedValue__, obj);
}

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Vector4.Equals(Microsoft.Xna.Framework.Vector4)
static bool Microsoft_Xna_Framework_Vector4_Equals__Microsoft_Xna_Framework_Vector4__Trampoline_VFunc__(System_ValueType* this__, Microsoft_Xna_Framework_Vector4 other)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Vector4* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Vector4);
    return Microsoft_Xna_Framework_Vector4_Equals__Microsoft_Xna_Framework_Vector4(pUnboxedValue__, other);
}

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Vector4.GetHashCode()
static int32_t Microsoft_Xna_Framework_Vector4_GetHashCode__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Vector4* pUnboxedValue__ =  // unbox without copy because it's truly objref
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Vector4);
    return Microsoft_Xna_Framework_Vector4_GetHashCode(pUnboxedValue__);
}

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Vector4.ToString()
static System_String* Microsoft_Xna_Framework_Vector4_ToString__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Vector4* pUnboxedValue__ =  // unbox without copy because it's truly objref
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Vector4);
    return Microsoft_Xna_Framework_Vector4_ToString(pUnboxedValue__);
}

// [7-10-2] VTable
Microsoft_Xna_Framework_Vector4_VTABLE_DECL__ Microsoft_Xna_Framework_Vector4_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))Microsoft_Xna_Framework_Vector4_Equals__System_Object__Trampoline_VFunc__,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))Microsoft_Xna_Framework_Vector4_GetHashCode__Trampoline_VFunc__,
    (System_String* (*)(void*))Microsoft_Xna_Framework_Vector4_ToString__Trampoline_VFunc__,
};

// [7-13] VTable for System.IEquatable(Vector4)
System_IEquatable_Vector4__VTABLE_DECL__ Microsoft_Xna_Framework_Vector4_System_IEquatable_Vector4__VTABLE__ = {
    .offset__ = sizeof(System_ValueType) + sizeof(Microsoft_Xna_Framework_Vector4) + 0 * sizeof(void*),
    .Equals__Microsoft_Xna_Framework_Vector4 = (bool (*)(void*, Microsoft_Xna_Framework_Vector4))Microsoft_Xna_Framework_Vector4_Equals__Microsoft_Xna_Framework_Vector4__Trampoline_VFunc__,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Microsoft_Xna_Framework_Vector4, "Microsoft.Xna.Framework.Vector4", IL2C_TYPE_VALUE, sizeof(Microsoft_Xna_Framework_Vector4), System_ValueType, 0, 1)
    IL2C_RUNTIME_TYPE_INTERFACE(Microsoft_Xna_Framework_Vector4, System_IEquatable_Vector4_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
