// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.BitConverter

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.BitConverter

static void System_BitConverter__cctor(void);
extern /* private static extern */ float System_BitConverter_mgrt_bits_single__System_Int32(int32_t bits);
extern /* private static sealed */ uint64_t System_BitConverter_Value__System_Array__System_Byte_System_Int32_System_Int32(il2c_arraytype(System_Byte)* value, int32_t startIndex, int32_t count);
extern /* private static extern */ int32_t System_BitConverter_mgrt_single_bits__System_Single(float value);
extern /* private static extern */ int64_t System_BitConverter_mgrt_double_bits__System_Double(double value);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION System_BitConverter_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static bool System_BitConverter_IsLittleEndian = false;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void System_BitConverter__TryIntialize__(void)
{
    il2c_try_intialize_type__(&System_BitConverter_TYPE_INITIALIZER_INFORMATION__, NULL, System_BitConverter__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

bool* System_BitConverter_IsLittleEndian_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&System_BitConverter_TYPE_INITIALIZER_INFORMATION__))
    {
        System_BitConverter__TryIntialize__();
    }
    return &System_BitConverter_IsLittleEndian;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.BitConverter

///////////////////////////////////////
// [3] System.BitConverter..cctor()

//-------------------
// [3-2] Function body:

void System_BitConverter__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 1;
    System_BitConverter_IsLittleEndian = (bool)stack0_0__;
    il2c_return();
}

///////////////////////////////////////
// [3] System.BitConverter.Int32BitsToSingle(System.Int32)

//-------------------
// [3-2] Function body:

float System_BitConverter_Int32BitsToSingle__System_Int32(int32_t value)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    float stack0_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = value;
    stack0_1__ = System_BitConverter_mgrt_bits_single__System_Int32(stack0_0__);
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] System.BitConverter.ToInt32(System.Array<System.Byte>,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_BitConverter_ToInt32__System_Array__System_Byte_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_Byte)* stack0_0__;
} System_BitConverter_ToInt32__System_Array__System_Byte_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_BitConverter_ToInt32__System_Array__System_Byte_System_Int32(il2c_arraytype(System_Byte)* value, int32_t startIndex)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    uint64_t stack0_1__;
    int32_t stack0_2__;
    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_BitConverter_ToInt32__System_Array__System_Byte_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = value;
    stack1_0__ = startIndex;
    stack2_0__ = 4;
    stack0_1__ = System_BitConverter_Value__System_Array__System_Byte_System_Int32_System_Int32(frame__.stack0_0__, stack1_0__, stack2_0__);
    stack0_2__ = (int32_t)stack0_1__;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.BitConverter.SingleToInt32Bits(System.Single)

//-------------------
// [3-2] Function body:

int32_t System_BitConverter_SingleToInt32Bits__System_Single(float value)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    int32_t stack0_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = value;
    stack0_1__ = System_BitConverter_mgrt_single_bits__System_Single(stack0_0__);
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] System.BitConverter.DoubleToInt64Bits(System.Double)

//-------------------
// [3-2] Function body:

int64_t System_BitConverter_DoubleToInt64Bits__System_Double(double value)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    double stack0_0__;
    int64_t stack0_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = value;
    stack0_1__ = System_BitConverter_mgrt_double_bits__System_Double(stack0_0__);
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [6] P/Invoke: System.BitConverter.mgrt_bits_single(System.Int32)

float System_BitConverter_mgrt_bits_single__System_Int32(int32_t bits)
{
    extern float mgrt_bits_single(int32_t);
    return mgrt_bits_single(bits);
}

///////////////////////////////////////
// [3] System.BitConverter.Value(System.Array<System.Byte>,System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_BitConverter_Value__System_Array__System_Byte_System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_Byte)* stack0_0__;
    System_String* stack0_2__;
    System_ArgumentOutOfRangeException* stack0_3__;
    il2c_arraytype(System_Byte)* stack1_1__;
} System_BitConverter_Value__System_Array__System_Byte_System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

uint64_t System_BitConverter_Value__System_Array__System_Byte_System_Int32_System_Int32(il2c_arraytype(System_Byte)* value, int32_t startIndex, int32_t count)
{
    //-------------------
    // [3-3] Local variables (!objref):

    uint64_t local0__ = 0ULL;
    int32_t local1__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int64_t stack0_4__;
    uint64_t stack0_5__;
    int32_t stack1_0__;
    uintptr_t stack1_2__;
    uint8_t stack1_3__;
    uint64_t stack1_4__;
    int64_t stack1_5__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_BitConverter_Value__System_Array__System_Byte_System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = value;
    if (frame__.stack0_0__ != NULL) goto IL_0008;
    System_ThrowHelper_ArgumentNull();
IL_0008:
    stack0_1__ = startIndex;
    stack1_0__ = 0;
    if (stack0_1__ < stack1_0__) goto IL_0014;
    stack0_1__ = startIndex;
    stack1_0__ = count;
    stack0_1__ = stack0_1__ + stack1_0__;
    frame__.stack1_1__ = value;
    stack1_2__ = (uintptr_t)frame__.stack1_1__->Length;
    stack1_0__ = (int32_t)stack1_2__;
    if (stack0_1__ <= stack1_0__) goto IL_001f;
IL_0014:
    frame__.stack0_2__ = Scan_string5915__;
    frame__.stack0_3__ = il2c_get_uninitialized_object(System_ArgumentOutOfRangeException);
    System_ArgumentOutOfRangeException__ctor__System_String(frame__.stack0_3__, frame__.stack0_2__);
    il2c_throw(frame__.stack0_3__);
IL_001f:
    stack0_1__ = 0;
    stack0_4__ = (int64_t)stack0_1__;
    local0__ = (uint64_t)stack0_4__;
    stack0_1__ = 0;
    local1__ = stack0_1__;
    goto IL_003a;
IL_0026:
    stack0_5__ = local0__;
    frame__.stack1_1__ = value;
    stack2_0__ = startIndex;
    stack3_0__ = local1__;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack1_3__ = il2c_array_item(frame__.stack1_1__, uint8_t, stack2_0__);
    stack1_4__ = (uint64_t)stack1_3__;
    stack2_0__ = 8;
    stack3_0__ = local1__;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack3_0__ = 63;
    stack2_0__ = stack2_0__ & stack3_0__;
    stack1_5__ = (int64_t)((uint64_t)stack1_4__ << (int32_t)stack2_0__);
    stack0_4__ = stack0_5__ | stack1_5__;
    local0__ = (uint64_t)stack0_4__;
    stack0_1__ = local1__;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    local1__ = stack0_1__;
IL_003a:
    stack0_1__ = local1__;
    stack1_0__ = count;
    if (stack0_1__ < stack1_0__) goto IL_0026;
    stack0_5__ = local0__;
    il2c_return_unlink_with_value(&frame__, stack0_5__);
}

///////////////////////////////////////
// [6] P/Invoke: System.BitConverter.mgrt_single_bits(System.Single)

int32_t System_BitConverter_mgrt_single_bits__System_Single(float value)
{
    extern int32_t mgrt_single_bits(float);
    return mgrt_single_bits(value);
}

///////////////////////////////////////
// [6] P/Invoke: System.BitConverter.mgrt_double_bits(System.Double)

int64_t System_BitConverter_mgrt_double_bits__System_Double(double value)
{
    extern int64_t mgrt_double_bits(double);
    return mgrt_double_bits(value);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_BitConverter, "System.BitConverter", IL2C_TYPE_REFERENCE, sizeof(System_BitConverter), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
