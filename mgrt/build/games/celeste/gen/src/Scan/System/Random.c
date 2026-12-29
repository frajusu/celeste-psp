// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.Random

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: System.Random

extern int32_t* System_Random_MBIG_HANDLER__(void);
/* private const */ #define System_Random_MBIG_REF__ (System_Random_MBIG_HANDLER__())

extern int32_t* System_Random_MSEED_HANDLER__(void);
/* private const */ #define System_Random_MSEED_REF__ (System_Random_MSEED_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Random

extern /* private */ int32_t System_Random_InternalSample(System_Random* this__);
extern /* private */ double System_Random_GetSampleForLargeRange(System_Random* this__);
extern /* private static extern */ int32_t System_Random_mgrt_bcl_random_seed(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION System_Random_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static int32_t System_Random_MBIG = 0;
static int32_t System_Random_MSEED = 0;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void System_Random__TryIntialize__(void)
{
    il2c_try_intialize_type__(&System_Random_TYPE_INITIALIZER_INFORMATION__, NULL, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

int32_t* System_Random_MBIG_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&System_Random_TYPE_INITIALIZER_INFORMATION__))
    {
        System_Random__TryIntialize__();
    }
    return &System_Random_MBIG;
}

int32_t* System_Random_MSEED_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&System_Random_TYPE_INITIALIZER_INFORMATION__))
    {
        System_Random__TryIntialize__();
    }
    return &System_Random_MSEED;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.Random

///////////////////////////////////////
// [3] Virtual: System.Random.Next(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Random_Next__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Random* stack0_1__;
} System_Random_Next__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Random_Next__System_Int32(System_Random* this__, int32_t maxValue)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    double stack0_2__;
    int32_t stack1_0__;
    double stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Random_Next__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = maxValue;
    stack1_0__ = 0;
    if (stack0_0__ >= stack1_0__) goto IL_0009;
    System_ThrowHelper_ArgumentOutOfRange();
IL_0009:
    frame__.stack0_1__ = this__;
    stack0_2__ = frame__.stack0_1__->vptr0__->Sample(frame__.stack0_1__);
    stack1_0__ = maxValue;
    stack1_1__ = (double)stack1_0__;
    stack0_2__ = (double)stack0_2__ * (double)stack1_1__;
    stack0_0__ = (int32_t)stack0_2__;
    il2c_return_unlink_with_value(&frame__, stack0_0__);
}

///////////////////////////////////////
// [3] System.Random..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Random__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Random* stack0_0__;
    il2c_arraytype(System_Int32)* stack0_2__;
    il2c_arraytype(System_Int32)* stack1_1__;
    System_Random* stack2_1__;
    il2c_arraytype(System_Int32)* stack2_2__;
} System_Random__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Random__ctor__System_Int32(System_Random* this__, int32_t Seed)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    int32_t local1__ = 0;
    int32_t local2__ = 0;
    int32_t local3__ = 0;
    int32_t local4__ = 0;
    int32_t local5__ = 0;
    int32_t local6__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t* stack0_3__;
    int32_t stack1_0__;
    int32_t* stack1_2__;
    int32_t stack2_0__;
    int32_t stack3_0__;
    int32_t stack4_0__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Random__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 56;
    frame__.stack1_1__ = il2c_new_array(System_Int32, stack1_0__);
    frame__.stack0_0__->seedArray = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    stack0_1__ = Seed;
    stack1_0__ = -2147483647 - 1;
    if (stack0_1__ == stack1_0__) goto IL_0023;
    stack0_1__ = Seed;
    stack0_1__ = System_Math_Abs__System_Int32(stack0_1__);
    goto IL_0028;
IL_0023:
    stack0_1__ = 2147483647;
IL_0028:
    local3__ = stack0_1__;
    stack0_1__ = 161803398;
    stack1_0__ = local3__;
    stack0_1__ = stack0_1__ - stack1_0__;
    local1__ = stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->seedArray;
    stack1_0__ = 55;
    stack2_0__ = local1__;
    il2c_array_item(frame__.stack0_2__, System_Int32, stack1_0__) = stack2_0__;
    stack0_1__ = 1;
    local2__ = stack0_1__;
    stack0_1__ = 1;
    local4__ = stack0_1__;
    goto IL_0073;
IL_0042:
    stack0_1__ = 21;
    stack1_0__ = local4__;
    stack0_1__ = stack0_1__ * stack1_0__;
    stack1_0__ = 55;
    stack0_1__ = stack0_1__ % stack1_0__;
    local0__ = stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->seedArray;
    stack1_0__ = local0__;
    stack2_0__ = local2__;
    il2c_array_item(frame__.stack0_2__, System_Int32, stack1_0__) = stack2_0__;
    stack0_1__ = local1__;
    stack1_0__ = local2__;
    stack0_1__ = stack0_1__ - stack1_0__;
    local2__ = stack0_1__;
    stack0_1__ = local2__;
    stack1_0__ = 0;
    if (stack0_1__ >= stack1_0__) goto IL_0064;
    stack0_1__ = local2__;
    stack1_0__ = 2147483647;
    stack0_1__ = stack0_1__ + stack1_0__;
    local2__ = stack0_1__;
IL_0064:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->seedArray;
    stack1_0__ = local0__;
    stack0_1__ = il2c_array_item(frame__.stack0_2__, int32_t, stack1_0__);
    local1__ = stack0_1__;
    stack0_1__ = local4__;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    local4__ = stack0_1__;
IL_0073:
    stack0_1__ = local4__;
    stack1_0__ = 55;
    if (stack0_1__ < stack1_0__) goto IL_0042;
    stack0_1__ = 1;
    local5__ = stack0_1__;
    goto IL_00d9;
IL_007e:
    stack0_1__ = 1;
    local6__ = stack0_1__;
    goto IL_00cd;
IL_0083:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->seedArray;
    stack1_0__ = local6__;
    stack0_3__ = il2c_array_itemptr(frame__.stack0_2__, int32_t, stack1_0__);
    stack1_2__ = stack0_3__;
    stack1_0__ = *stack1_2__;
    frame__.stack2_1__ = this__;
    frame__.stack2_2__ = frame__.stack2_1__->seedArray;
    stack3_0__ = 1;
    stack4_0__ = local6__;
    stack5_0__ = 30;
    stack4_0__ = stack4_0__ + stack5_0__;
    stack5_0__ = 55;
    stack4_0__ = stack4_0__ % stack5_0__;
    stack3_0__ = stack3_0__ + stack4_0__;
    stack2_0__ = il2c_array_item(frame__.stack2_2__, int32_t, stack3_0__);
    stack1_0__ = stack1_0__ - stack2_0__;
    *stack0_3__ = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->seedArray;
    stack1_0__ = local6__;
    stack0_1__ = il2c_array_item(frame__.stack0_2__, int32_t, stack1_0__);
    stack1_0__ = 0;
    if (stack0_1__ >= stack1_0__) goto IL_00c7;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->seedArray;
    stack1_0__ = local6__;
    stack0_3__ = il2c_array_itemptr(frame__.stack0_2__, int32_t, stack1_0__);
    stack1_2__ = stack0_3__;
    stack1_0__ = *stack1_2__;
    stack2_0__ = 2147483647;
    stack1_0__ = stack1_0__ + stack2_0__;
    *stack0_3__ = stack1_0__;
IL_00c7:
    stack0_1__ = local6__;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    local6__ = stack0_1__;
IL_00cd:
    stack0_1__ = local6__;
    stack1_0__ = 56;
    if (stack0_1__ < stack1_0__) goto IL_0083;
    stack0_1__ = local5__;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    local5__ = stack0_1__;
IL_00d9:
    stack0_1__ = local5__;
    stack1_0__ = 5;
    if (stack0_1__ < stack1_0__) goto IL_007e;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->inext = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 21;
    frame__.stack0_0__->inextp = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: System.Random.Next()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Random_Next_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Random* stack0_0__;
} System_Random_Next_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Random_Next(System_Random* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Random_Next_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = System_Random_InternalSample(frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Virtual: System.Random.Next(System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Random_Next__System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Random* stack0_2__;
} System_Random_Next__System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Random_Next__System_Int32_System_Int32(System_Random* this__, int32_t minValue, int32_t maxValue)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int64_t local0__ = 0LL;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int64_t stack0_1__;
    double stack0_3__;
    int32_t stack1_0__;
    int64_t stack1_1__;
    double stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Random_Next__System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = minValue;
    stack1_0__ = maxValue;
    if (stack0_0__ <= stack1_0__) goto IL_0009;
    System_ThrowHelper_ArgumentOutOfRange();
IL_0009:
    stack0_0__ = maxValue;
    stack0_1__ = (int64_t)stack0_0__;
    stack1_0__ = minValue;
    stack1_1__ = (int64_t)stack1_0__;
    stack0_1__ = stack0_1__ - stack1_1__;
    local0__ = stack0_1__;
    stack0_1__ = local0__;
    stack1_0__ = 2147483647;
    stack1_1__ = (int64_t)stack1_0__;
    if (stack0_1__ > stack1_1__) goto IL_0025;
    frame__.stack0_2__ = this__;
    stack0_3__ = frame__.stack0_2__->vptr0__->Sample(frame__.stack0_2__);
    stack1_1__ = local0__;
    stack1_2__ = (double)stack1_1__;
    stack0_3__ = (double)stack0_3__ * (double)stack1_2__;
    stack0_0__ = (int32_t)stack0_3__;
    stack1_0__ = minValue;
    stack0_0__ = stack0_0__ + stack1_0__;
    il2c_return_unlink_with_value(&frame__, stack0_0__);
IL_0025:
    frame__.stack0_2__ = this__;
    stack0_3__ = System_Random_GetSampleForLargeRange(frame__.stack0_2__);
    stack1_1__ = local0__;
    stack1_2__ = (double)stack1_1__;
    stack0_3__ = (double)stack0_3__ * (double)stack1_2__;
    stack0_1__ = (int64_t)stack0_3__;
    stack1_0__ = minValue;
    stack1_1__ = (int64_t)stack1_0__;
    stack0_1__ = stack0_1__ + stack1_1__;
    stack0_0__ = (int32_t)stack0_1__;
    il2c_return_unlink_with_value(&frame__, stack0_0__);
}

///////////////////////////////////////
// [3] Virtual: System.Random.NextDouble()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Random_NextDouble_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Random* stack0_0__;
} System_Random_NextDouble_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

double System_Random_NextDouble(System_Random* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    double stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Random_NextDouble_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->vptr0__->Sample(frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] System.Random..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Random__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Random* stack0_0__;
} System_Random__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Random__ctor(System_Random* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Random__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = System_Random_mgrt_bcl_random_seed();
    System_Random__ctor__System_Int32(frame__.stack0_0__, stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: System.Random.Sample()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Random_Sample_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Random* stack0_0__;
} System_Random_Sample_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

double System_Random_Sample(System_Random* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    double stack0_2__;
    double stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Random_Sample_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = System_Random_InternalSample(frame__.stack0_0__);
    stack0_2__ = (double)stack0_1__;
    stack1_0__ = 4.656612875245797E-10;
    stack0_2__ = (double)stack0_2__ * (double)stack1_0__;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Random.InternalSample()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Random_InternalSample_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Random* stack0_0__;
    il2c_arraytype(System_Int32)* stack0_2__;
    System_Random* stack1_1__;
    il2c_arraytype(System_Int32)* stack1_2__;
} System_Random_InternalSample_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Random_InternalSample(System_Random* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    int32_t local1__ = 0;
    int32_t local2__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Random_InternalSample_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->inext;
    local1__ = stack0_1__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->inextp;
    local2__ = stack0_1__;
    stack0_1__ = local1__;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    stack1_0__ = stack0_1__;
    local1__ = stack1_0__;
    stack1_0__ = 56;
    if (stack0_1__ < stack1_0__) goto IL_0019;
    stack0_1__ = 1;
    local1__ = stack0_1__;
IL_0019:
    stack0_1__ = local2__;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    stack1_0__ = stack0_1__;
    local2__ = stack1_0__;
    stack1_0__ = 56;
    if (stack0_1__ < stack1_0__) goto IL_0024;
    stack0_1__ = 1;
    local2__ = stack0_1__;
IL_0024:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->seedArray;
    stack1_0__ = local1__;
    stack0_1__ = il2c_array_item(frame__.stack0_2__, int32_t, stack1_0__);
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->seedArray;
    stack2_0__ = local2__;
    stack1_0__ = il2c_array_item(frame__.stack1_2__, int32_t, stack2_0__);
    stack0_1__ = stack0_1__ - stack1_0__;
    local0__ = stack0_1__;
    stack0_1__ = local0__;
    stack1_0__ = 2147483647;
    if (stack0_1__ != stack1_0__) goto IL_0042;
    stack0_1__ = local0__;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ - stack1_0__;
    local0__ = stack0_1__;
IL_0042:
    stack0_1__ = local0__;
    stack1_0__ = 0;
    if (stack0_1__ >= stack1_0__) goto IL_004e;
    stack0_1__ = local0__;
    stack1_0__ = 2147483647;
    stack0_1__ = stack0_1__ + stack1_0__;
    local0__ = stack0_1__;
IL_004e:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->seedArray;
    stack1_0__ = local1__;
    stack2_0__ = local0__;
    il2c_array_item(frame__.stack0_2__, System_Int32, stack1_0__) = stack2_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = local1__;
    frame__.stack0_0__->inext = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = local2__;
    frame__.stack0_0__->inextp = stack1_0__;
    stack0_1__ = local0__;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] System.Random.GetSampleForLargeRange()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Random_GetSampleForLargeRange_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Random* stack0_0__;
} System_Random_GetSampleForLargeRange_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

double System_Random_GetSampleForLargeRange(System_Random* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    double stack0_2__;
    int32_t stack1_0__;
    double stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Random_GetSampleForLargeRange_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = System_Random_InternalSample(frame__.stack0_0__);
    local0__ = stack0_1__;
    frame__.stack0_0__ = this__;
    stack0_1__ = System_Random_InternalSample(frame__.stack0_0__);
    stack1_0__ = 2;
    stack0_1__ = stack0_1__ % stack1_0__;
    stack1_0__ = 0;
    stack0_1__ = (int32_t)stack0_1__ == (int32_t)stack1_0__;
    if (stack0_1__ == 0) goto IL_0017;
    stack0_1__ = local0__;
    stack0_1__ = -stack0_1__;
    local0__ = stack0_1__;
IL_0017:
    stack0_1__ = local0__;
    stack0_2__ = (double)stack0_1__;
    stack1_1__ = 2147483646.0;
    stack0_2__ = (double)stack0_2__ + (double)stack1_1__;
    stack1_1__ = 4294967293.0;
    stack0_2__ = (double)stack0_2__ / (double)stack1_1__;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [6] P/Invoke: System.Random.mgrt_bcl_random_seed()

int32_t System_Random_mgrt_bcl_random_seed(void)
{
    extern int32_t mgrt_bcl_random_seed(void);
    return mgrt_bcl_random_seed();
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
System_Random_VTABLE_DECL__ System_Random_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (int32_t (*)(void*))System_Random_Next,
    (int32_t (*)(void*, int32_t))System_Random_Next__System_Int32,
    (int32_t (*)(void*, int32_t, int32_t))System_Random_Next__System_Int32_System_Int32,
    (double (*)(void*))System_Random_NextDouble,
    (double (*)(void*))System_Random_Sample,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_Random, "System.Random", IL2C_TYPE_REFERENCE, sizeof(System_Random), System_Object, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_Random, seedArray)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
