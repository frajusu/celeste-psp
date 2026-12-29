// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.Diagnostics.Stopwatch

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Diagnostics.Stopwatch

static void System_Diagnostics_Stopwatch__cctor(void);
extern /* private static extern */ int64_t System_Diagnostics_Stopwatch_mgrt_bcl_timestamp_us(void);
extern /* private */ int64_t System_Diagnostics_Stopwatch_get_RawElapsedTicks(System_Diagnostics_Stopwatch* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION System_Diagnostics_Stopwatch_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static int64_t System_Diagnostics_Stopwatch_Frequency = 0;
static bool System_Diagnostics_Stopwatch_IsHighResolution = false;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void System_Diagnostics_Stopwatch__TryIntialize__(void)
{
    il2c_try_intialize_type__(&System_Diagnostics_Stopwatch_TYPE_INITIALIZER_INFORMATION__, NULL, System_Diagnostics_Stopwatch__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

int64_t* System_Diagnostics_Stopwatch_Frequency_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&System_Diagnostics_Stopwatch_TYPE_INITIALIZER_INFORMATION__))
    {
        System_Diagnostics_Stopwatch__TryIntialize__();
    }
    return &System_Diagnostics_Stopwatch_Frequency;
}

bool* System_Diagnostics_Stopwatch_IsHighResolution_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&System_Diagnostics_Stopwatch_TYPE_INITIALIZER_INFORMATION__))
    {
        System_Diagnostics_Stopwatch__TryIntialize__();
    }
    return &System_Diagnostics_Stopwatch_IsHighResolution;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.Diagnostics.Stopwatch

///////////////////////////////////////
// [3] System.Diagnostics.Stopwatch..cctor()

//-------------------
// [3-2] Function body:

void System_Diagnostics_Stopwatch__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int64_t stack0_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 1000000;
    stack0_1__ = (int64_t)stack0_0__;
    System_Diagnostics_Stopwatch_Frequency = stack0_1__;
    stack0_0__ = 1;
    System_Diagnostics_Stopwatch_IsHighResolution = (bool)stack0_0__;
    il2c_return();
}

///////////////////////////////////////
// [3] System.Diagnostics.Stopwatch.GetTimestamp()

//-------------------
// [3-2] Function body:

int64_t System_Diagnostics_Stopwatch_GetTimestamp(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int64_t stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = System_Diagnostics_Stopwatch_mgrt_bcl_timestamp_us();
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] System.Diagnostics.Stopwatch.StartNew()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Diagnostics_Stopwatch_StartNew_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Diagnostics_Stopwatch* stack0_0__;
    System_Diagnostics_Stopwatch* stack1_0__;
} System_Diagnostics_Stopwatch_StartNew_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Diagnostics_Stopwatch* System_Diagnostics_Stopwatch_StartNew(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    System_Diagnostics_Stopwatch_StartNew_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_Diagnostics_Stopwatch);
    System_Diagnostics_Stopwatch__ctor(frame__.stack0_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    System_Diagnostics_Stopwatch_Start(frame__.stack1_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] System.Diagnostics.Stopwatch.get_ElapsedMilliseconds()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Diagnostics_Stopwatch_get_ElapsedMilliseconds_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Diagnostics_Stopwatch* stack0_0__;
} System_Diagnostics_Stopwatch_get_ElapsedMilliseconds_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int64_t System_Diagnostics_Stopwatch_get_ElapsedMilliseconds(System_Diagnostics_Stopwatch* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int64_t stack0_1__;
    int32_t stack1_0__;
    int64_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Diagnostics_Stopwatch_get_ElapsedMilliseconds_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = System_Diagnostics_Stopwatch_get_RawElapsedTicks(frame__.stack0_0__);
    stack1_0__ = 1000;
    stack1_1__ = (int64_t)stack1_0__;
    stack0_1__ = stack0_1__ / stack1_1__;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] System.Diagnostics.Stopwatch.Stop()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Diagnostics_Stopwatch_Stop_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Diagnostics_Stopwatch* stack0_0__;
    System_Diagnostics_Stopwatch* stack1_0__;
    System_Diagnostics_Stopwatch* stack3_0__;
} System_Diagnostics_Stopwatch_Stop_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Diagnostics_Stopwatch_Stop(System_Diagnostics_Stopwatch* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int64_t stack0_2__;
    int64_t stack1_1__;
    int32_t stack1_2__;
    int64_t stack2_0__;
    int64_t stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Diagnostics_Stopwatch_Stop_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_isRunning;
    if (stack0_1__ == false) goto IL_003a;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->_elapsed;
    stack2_0__ = System_Diagnostics_Stopwatch_GetTimestamp();
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->_startTimeStamp;
    stack2_0__ = stack2_0__ - stack3_1__;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->_elapsed = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0;
    frame__.stack0_0__->_isRunning = (bool)stack1_2__;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->_elapsed;
    stack1_2__ = 0;
    stack1_1__ = (int64_t)stack1_2__;
    if (stack0_2__ >= stack1_1__) goto IL_003a;
    frame__.stack0_0__ = this__;
    stack1_2__ = 0;
    stack1_1__ = (int64_t)stack1_2__;
    frame__.stack0_0__->_elapsed = stack1_1__;
IL_003a:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Diagnostics.Stopwatch..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Diagnostics_Stopwatch__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Diagnostics_Stopwatch* stack0_0__;
} System_Diagnostics_Stopwatch__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Diagnostics_Stopwatch__ctor(System_Diagnostics_Stopwatch* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_Diagnostics_Stopwatch__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Diagnostics.Stopwatch.Start()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Diagnostics_Stopwatch_Start_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Diagnostics_Stopwatch* stack0_0__;
} System_Diagnostics_Stopwatch_Start_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Diagnostics_Stopwatch_Start(System_Diagnostics_Stopwatch* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int64_t stack1_0__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Diagnostics_Stopwatch_Start_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_isRunning;
    if (stack0_1__ != false) goto IL_001a;
    frame__.stack0_0__ = this__;
    stack1_0__ = System_Diagnostics_Stopwatch_GetTimestamp();
    frame__.stack0_0__->_startTimeStamp = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 1;
    frame__.stack0_0__->_isRunning = (bool)stack1_1__;
IL_001a:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [6] P/Invoke: System.Diagnostics.Stopwatch.mgrt_bcl_timestamp_us()

int64_t System_Diagnostics_Stopwatch_mgrt_bcl_timestamp_us(void)
{
    extern int64_t mgrt_bcl_timestamp_us(void);
    return mgrt_bcl_timestamp_us();
}

///////////////////////////////////////
// [3] System.Diagnostics.Stopwatch.get_RawElapsedTicks()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Diagnostics_Stopwatch_get_RawElapsedTicks_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Diagnostics_Stopwatch* stack0_0__;
    System_Diagnostics_Stopwatch* stack2_0__;
} System_Diagnostics_Stopwatch_get_RawElapsedTicks_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int64_t System_Diagnostics_Stopwatch_get_RawElapsedTicks(System_Diagnostics_Stopwatch* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int64_t local0__ = 0LL;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int64_t stack0_1__;
    bool stack0_2__;
    int64_t stack1_0__;
    int64_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Diagnostics_Stopwatch_get_RawElapsedTicks_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_elapsed;
    local0__ = stack0_1__;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->_isRunning;
    if (stack0_2__ == false) goto IL_001e;
    stack0_1__ = local0__;
    stack1_0__ = System_Diagnostics_Stopwatch_GetTimestamp();
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->_startTimeStamp;
    stack1_0__ = stack1_0__ - stack2_1__;
    stack0_1__ = stack0_1__ + stack1_0__;
    local0__ = stack0_1__;
IL_001e:
    stack0_1__ = local0__;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_Diagnostics_Stopwatch, "System.Diagnostics.Stopwatch", IL2C_TYPE_REFERENCE, sizeof(System_Diagnostics_Stopwatch), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
