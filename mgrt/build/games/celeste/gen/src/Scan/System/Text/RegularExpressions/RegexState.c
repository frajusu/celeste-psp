// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.Text.RegularExpressions.RegexState

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.Text.RegularExpressions.RegexState

///////////////////////////////////////
// [3] System.Text.RegularExpressions.RegexState..ctor(System.String,System.Int32,System.Text.RegularExpressions.RegexOptions)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_RegularExpressions_RegexState__ctor__System_String_System_Int32_System_Text_RegularExpressions_RegexOptions_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_RegularExpressions_RegexState* stack0_0__;
    System_String* stack1_0__;
    il2c_arraytype(System_Int32)* stack1_2__;
} System_Text_RegularExpressions_RegexState__ctor__System_String_System_Int32_System_Text_RegularExpressions_RegexOptions_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Text_RegularExpressions_RegexState__ctor__System_String_System_Int32_System_Text_RegularExpressions_RegexOptions(System_Text_RegularExpressions_RegexState* this__, System_String* input, int32_t groupCount, System_Text_RegularExpressions_RegexOptions options)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;
    System_Text_RegularExpressions_RegexOptions stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Text_RegularExpressions_RegexState__ctor__System_String_System_Int32_System_Text_RegularExpressions_RegexOptions_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = input;
    frame__.stack0_0__->Input = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = groupCount;
    frame__.stack0_0__->GroupCount = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = groupCount;
    frame__.stack1_2__ = il2c_new_array(System_Int32, stack1_1__);
    frame__.stack0_0__->Starts = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_1__ = groupCount;
    frame__.stack1_2__ = il2c_new_array(System_Int32, stack1_1__);
    frame__.stack0_0__->Ends = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_3__ = options;
    frame__.stack0_0__->Options = stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Text.RegularExpressions.RegexState.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_RegularExpressions_RegexState_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_RegularExpressions_RegexState* stack0_1__;
    il2c_arraytype(System_Int32)* stack0_2__;
    System_Text_RegularExpressions_RegexState* stack1_0__;
} System_Text_RegularExpressions_RegexState_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Text_RegularExpressions_RegexState_Reset(System_Text_RegularExpressions_RegexState* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack1_1__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Text_RegularExpressions_RegexState_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    local0__ = stack0_0__;
    goto IL_001a;
IL_0004:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Starts;
    stack1_1__ = local0__;
    stack2_0__ = -1;
    il2c_array_item(frame__.stack0_2__, System_Int32, stack1_1__) = stack2_0__;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->Ends;
    stack1_1__ = local0__;
    stack2_0__ = -1;
    il2c_array_item(frame__.stack0_2__, System_Int32, stack1_1__) = stack2_0__;
    stack0_0__ = local0__;
    stack1_1__ = 1;
    stack0_0__ = stack0_0__ + stack1_1__;
    local0__ = stack0_0__;
IL_001a:
    stack0_0__ = local0__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->GroupCount;
    if (stack0_0__ < stack1_1__) goto IL_0004;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Text.RegularExpressions.RegexState.get_IgnoreCase()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_RegularExpressions_RegexState_get_IgnoreCase_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_RegularExpressions_RegexState* stack0_0__;
} System_Text_RegularExpressions_RegexState_get_IgnoreCase_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Text_RegularExpressions_RegexState_get_IgnoreCase(System_Text_RegularExpressions_RegexState* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Text_RegularExpressions_RegexOptions stack0_1__;
    int32_t stack0_2__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Text_RegularExpressions_RegexState_get_IgnoreCase_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->Options;
    stack1_0__ = 1;
    stack0_2__ = stack0_1__ & stack1_0__;
    stack1_0__ = 0;
    stack0_2__ = (uint32_t)stack0_2__ > (uint32_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_Text_RegularExpressions_RegexState, "System.Text.RegularExpressions.RegexState", IL2C_TYPE_REFERENCE, sizeof(System_Text_RegularExpressions_RegexState), System_Object, 4, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_Text_RegularExpressions_RegexState, Input)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_Text_RegularExpressions_RegexState, Starts)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_Text_RegularExpressions_RegexState, Ends)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(System_Text_RegularExpressions_RegexState, System_Text_RegularExpressions_RegexOptions, Options)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
