// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.Text.RegularExpressions.GroupNode+<>c__DisplayClass3_0

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.Text.RegularExpressions.GroupNode+<>c__DisplayClass3_0

///////////////////////////////////////
// [3] System.Text.RegularExpressions.GroupNode+<>c__DisplayClass3_0..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_RegularExpressions_GroupNode___c__DisplayClass3_0__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_RegularExpressions_GroupNode___c__DisplayClass3_0* stack0_0__;
} System_Text_RegularExpressions_GroupNode___c__DisplayClass3_0__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Text_RegularExpressions_GroupNode___c__DisplayClass3_0__ctor(System_Text_RegularExpressions_GroupNode___c__DisplayClass3_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_Text_RegularExpressions_GroupNode___c__DisplayClass3_0__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Text.RegularExpressions.GroupNode+<>c__DisplayClass3_0.<Match>b__0(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_RegularExpressions_GroupNode___c__DisplayClass3_0__Match_b__0__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_RegularExpressions_GroupNode___c__DisplayClass3_0* stack0_0__;
    System_Text_RegularExpressions_RegexState* stack0_1__;
    il2c_arraytype(System_Int32)* stack0_2__;
    System_Func_Int32_Boolean_* stack0_4__;
    System_Text_RegularExpressions_GroupNode___c__DisplayClass3_0* stack1_0__;
    System_Text_RegularExpressions_GroupNode* stack1_1__;
    System_Text_RegularExpressions_GroupNode___c__DisplayClass3_0* stack2_0__;
} System_Text_RegularExpressions_GroupNode___c__DisplayClass3_0__Match_b__0__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Text_RegularExpressions_GroupNode___c__DisplayClass3_0__Match_b__0__System_Int32(System_Text_RegularExpressions_GroupNode___c__DisplayClass3_0* this__, int32_t end)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    int32_t local1__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_3__;
    bool stack0_5__;
    int32_t stack1_2__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Text_RegularExpressions_GroupNode___c__DisplayClass3_0__Match_b__0__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->s;
    frame__.stack0_2__ = frame__.stack0_1__->Starts;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->__4__this;
    stack1_2__ = frame__.stack1_1__->Number;
    stack0_3__ = il2c_array_item(frame__.stack0_2__, int32_t, stack1_2__);
    local0__ = stack0_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->s;
    frame__.stack0_2__ = frame__.stack0_1__->Ends;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->__4__this;
    stack1_2__ = frame__.stack1_1__->Number;
    stack0_3__ = il2c_array_item(frame__.stack0_2__, int32_t, stack1_2__);
    local1__ = stack0_3__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->s;
    frame__.stack0_2__ = frame__.stack0_1__->Starts;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->__4__this;
    stack1_2__ = frame__.stack1_1__->Number;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->pos;
    il2c_array_item(frame__.stack0_2__, System_Int32, stack1_2__) = stack2_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->s;
    frame__.stack0_2__ = frame__.stack0_1__->Ends;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->__4__this;
    stack1_2__ = frame__.stack1_1__->Number;
    stack2_1__ = end;
    il2c_array_item(frame__.stack0_2__, System_Int32, stack1_2__) = stack2_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->next;
    stack1_2__ = end;
    stack0_5__ = System_Func_Int32_Boolean__Invoke__System_Int32(frame__.stack0_4__, stack1_2__);
    if (stack0_5__ == false) goto IL_0075;
    stack0_3__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_0075:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->s;
    frame__.stack0_2__ = frame__.stack0_1__->Starts;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->__4__this;
    stack1_2__ = frame__.stack1_1__->Number;
    stack2_1__ = local0__;
    il2c_array_item(frame__.stack0_2__, System_Int32, stack1_2__) = stack2_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->s;
    frame__.stack0_2__ = frame__.stack0_1__->Ends;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->__4__this;
    stack1_2__ = frame__.stack1_1__->Number;
    stack2_1__ = local1__;
    il2c_array_item(frame__.stack0_2__, System_Int32, stack1_2__) = stack2_1__;
    stack0_3__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_Text_RegularExpressions_GroupNode___c__DisplayClass3_0, "System.Text.RegularExpressions.GroupNode+<>c__DisplayClass3_0", IL2C_TYPE_REFERENCE, sizeof(System_Text_RegularExpressions_GroupNode___c__DisplayClass3_0), System_Object, 3, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_Text_RegularExpressions_GroupNode___c__DisplayClass3_0, s)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_Text_RegularExpressions_GroupNode___c__DisplayClass3_0, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_Text_RegularExpressions_GroupNode___c__DisplayClass3_0, next)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
