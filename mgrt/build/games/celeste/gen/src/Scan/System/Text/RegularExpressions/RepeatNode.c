// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.Text.RegularExpressions.RepeatNode

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Text.RegularExpressions.RepeatNode

extern /* private sealed */ bool System_Text_RegularExpressions_RepeatNode_Step__System_Text_RegularExpressions_RegexState_System_Int32_System_Int32_System_Func_Int32_Boolean_(System_Text_RegularExpressions_RepeatNode* this__, System_Text_RegularExpressions_RegexState* s, int32_t pos, int32_t count, System_Func_Int32_Boolean_* next);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.Text.RegularExpressions.RepeatNode

///////////////////////////////////////
// [3] Virtual: System.Text.RegularExpressions.RepeatNode.Match(System.Text.RegularExpressions.RegexState,System.Int32,System.Func(Int32,Boolean))

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_RegularExpressions_RepeatNode_Match__System_Text_RegularExpressions_RegexState_System_Int32_System_Func_Int32_Boolean__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_RegularExpressions_RepeatNode* stack0_0__;
    System_Text_RegularExpressions_RegexState* stack1_0__;
    System_Func_Int32_Boolean_* stack4_0__;
} System_Text_RegularExpressions_RepeatNode_Match__System_Text_RegularExpressions_RegexState_System_Int32_System_Func_Int32_Boolean__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Text_RegularExpressions_RepeatNode_Match__System_Text_RegularExpressions_RegexState_System_Int32_System_Func_Int32_Boolean_(System_Text_RegularExpressions_RepeatNode* this__, System_Text_RegularExpressions_RegexState* s, int32_t pos, System_Func_Int32_Boolean_* next)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Text_RegularExpressions_RepeatNode_Match__System_Text_RegularExpressions_RegexState_System_Int32_System_Func_Int32_Boolean__EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = s;
    stack2_0__ = pos;
    stack3_0__ = 0;
    frame__.stack4_0__ = next;
    stack0_1__ = System_Text_RegularExpressions_RepeatNode_Step__System_Text_RegularExpressions_RegexState_System_Int32_System_Int32_System_Func_Int32_Boolean_(frame__.stack0_0__, frame__.stack1_0__, stack2_0__, stack3_0__, frame__.stack4_0__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] System.Text.RegularExpressions.RepeatNode..ctor(System.Text.RegularExpressions.RegexNode,System.Int32,System.Int32,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_RegularExpressions_RepeatNode__ctor__System_Text_RegularExpressions_RegexNode_System_Int32_System_Int32_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_RegularExpressions_RepeatNode* stack0_0__;
    System_Text_RegularExpressions_RegexNode* stack1_0__;
} System_Text_RegularExpressions_RepeatNode__ctor__System_Text_RegularExpressions_RegexNode_System_Int32_System_Int32_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Text_RegularExpressions_RepeatNode__ctor__System_Text_RegularExpressions_RegexNode_System_Int32_System_Int32_System_Boolean(System_Text_RegularExpressions_RepeatNode* this__, System_Text_RegularExpressions_RegexNode* inner, int32_t min, int32_t max, bool lazy)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;
    bool stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Text_RegularExpressions_RepeatNode__ctor__System_Text_RegularExpressions_RegexNode_System_Int32_System_Int32_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Text_RegularExpressions_RegexNode__ctor((System_Text_RegularExpressions_RegexNode*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = inner;
    frame__.stack0_0__->_inner = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = min;
    frame__.stack0_0__->_min = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = max;
    frame__.stack0_0__->_max = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = lazy;
    frame__.stack0_0__->_lazy = stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Text.RegularExpressions.RepeatNode.Step(System.Text.RegularExpressions.RegexState,System.Int32,System.Int32,System.Func(Int32,Boolean))

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_RegularExpressions_RepeatNode_Step__System_Text_RegularExpressions_RegexState_System_Int32_System_Int32_System_Func_Int32_Boolean__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_RegularExpressions_RepeatNode___c__DisplayClass6_0* local0__;
    System_Text_RegularExpressions_RepeatNode___c__DisplayClass6_0* stack0_0__;
    System_Text_RegularExpressions_RepeatNode* stack0_1__;
    System_Func_Int32_Boolean_* stack0_4__;
    System_Text_RegularExpressions_RegexNode* stack0_5__;
    System_Text_RegularExpressions_RepeatNode* stack1_1__;
    System_Text_RegularExpressions_RegexState* stack1_2__;
    System_Func_Int32_Boolean_* stack1_3__;
    System_Text_RegularExpressions_RepeatNode___c__DisplayClass6_0* stack1_4__;
    System_Text_RegularExpressions_RepeatNode___c__DisplayClass6_0* stack2_0__;
    System_Text_RegularExpressions_RepeatNode___c__DisplayClass6_0* stack3_0__;
    System_Func_Int32_Boolean_* stack3_1__;
} System_Text_RegularExpressions_RepeatNode_Step__System_Text_RegularExpressions_RegexState_System_Int32_System_Int32_System_Func_Int32_Boolean__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Text_RegularExpressions_RepeatNode_Step__System_Text_RegularExpressions_RegexState_System_Int32_System_Int32_System_Func_Int32_Boolean_(System_Text_RegularExpressions_RepeatNode* this__, System_Text_RegularExpressions_RegexState* s, int32_t pos, int32_t count, System_Func_Int32_Boolean_* next)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    bool local1__ = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    bool stack0_3__;
    int32_t stack1_0__;
    int32_t stack2_1__;
    intptr_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Text_RegularExpressions_RepeatNode_Step__System_Text_RegularExpressions_RegexState_System_Int32_System_Int32_System_Func_Int32_Boolean__EXECUTION_FRAME__ frame__ =
        { NULL, 12 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_Text_RegularExpressions_RepeatNode___c__DisplayClass6_0);
    System_Text_RegularExpressions_RepeatNode___c__DisplayClass6_0__ctor(frame__.stack0_0__);
    frame__.local0__ = frame__.stack0_0__;
    frame__.stack0_0__ = frame__.local0__;
    stack1_0__ = pos;
    frame__.stack0_0__->pos = stack1_0__;
    frame__.stack0_0__ = frame__.local0__;
    stack1_0__ = count;
    frame__.stack0_0__->count = stack1_0__;
    frame__.stack0_0__ = frame__.local0__;
    frame__.stack1_1__ = this__;
    frame__.stack0_0__->__4__this = frame__.stack1_1__;
    frame__.stack0_0__ = frame__.local0__;
    frame__.stack1_2__ = s;
    frame__.stack0_0__->s = frame__.stack1_2__;
    frame__.stack0_0__ = frame__.local0__;
    frame__.stack1_3__ = next;
    frame__.stack0_0__->next = frame__.stack1_3__;
    frame__.stack0_1__ = this__;
    stack0_2__ = frame__.stack0_1__->_max;
    stack1_0__ = 0;
    if (stack0_2__ < stack1_0__) goto IL_0043;
    frame__.stack0_0__ = frame__.local0__;
    stack0_2__ = frame__.stack0_0__->count;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->_max;
    stack0_2__ = (int32_t)stack0_2__ < (int32_t)stack1_0__;
    goto IL_0044;
IL_0043:
    stack0_2__ = 1;
IL_0044:
    local1__ = (bool)stack0_2__;
    frame__.stack0_1__ = this__;
    stack0_3__ = frame__.stack0_1__->_lazy;
    if (stack0_3__ == false) goto IL_0099;
    frame__.stack0_0__ = frame__.local0__;
    stack0_2__ = frame__.stack0_0__->count;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->_min;
    if (stack0_2__ < stack1_0__) goto IL_0070;
    frame__.stack0_0__ = frame__.local0__;
    frame__.stack0_4__ = frame__.stack0_0__->next;
    frame__.stack1_4__ = frame__.local0__;
    stack1_0__ = frame__.stack1_4__->pos;
    stack0_3__ = System_Func_Int32_Boolean__Invoke__System_Int32(frame__.stack0_4__, stack1_0__);
    if (stack0_3__ == false) goto IL_0070;
    stack0_2__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
IL_0070:
    stack0_3__ = local1__;
    if (stack0_3__ == false) goto IL_0097;
    frame__.stack0_1__ = this__;
    frame__.stack0_5__ = frame__.stack0_1__->_inner;
    frame__.stack1_4__ = frame__.local0__;
    frame__.stack1_2__ = frame__.stack1_4__->s;
    frame__.stack2_0__ = frame__.local0__;
    stack2_1__ = frame__.stack2_0__->pos;
    frame__.stack3_0__ = frame__.local0__;
    stack4_0__ = (intptr_t)System_Text_RegularExpressions_RepeatNode___c__DisplayClass6_0__Step_b__0__System_Int32;
    frame__.stack3_1__ = il2c_new_delegate(System_Func_Int32_Boolean_, (System_Object*)frame__.stack3_0__, stack4_0__);
    stack0_3__ = frame__.stack0_5__->vptr0__->Match__System_Text_RegularExpressions_RegexState_System_Int32_System_Func_Int32_Boolean_(frame__.stack0_5__, frame__.stack1_2__, stack2_1__, frame__.stack3_1__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
IL_0097:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
IL_0099:
    stack0_3__ = local1__;
    if (stack0_3__ == false) goto IL_00c3;
    frame__.stack0_1__ = this__;
    frame__.stack0_5__ = frame__.stack0_1__->_inner;
    frame__.stack1_4__ = frame__.local0__;
    frame__.stack1_2__ = frame__.stack1_4__->s;
    frame__.stack2_0__ = frame__.local0__;
    stack2_1__ = frame__.stack2_0__->pos;
    frame__.stack3_0__ = frame__.local0__;
    stack4_0__ = (intptr_t)System_Text_RegularExpressions_RepeatNode___c__DisplayClass6_0__Step_b__1__System_Int32;
    frame__.stack3_1__ = il2c_new_delegate(System_Func_Int32_Boolean_, (System_Object*)frame__.stack3_0__, stack4_0__);
    stack0_3__ = frame__.stack0_5__->vptr0__->Match__System_Text_RegularExpressions_RegexState_System_Int32_System_Func_Int32_Boolean_(frame__.stack0_5__, frame__.stack1_2__, stack2_1__, frame__.stack3_1__);
    if (stack0_3__ == false) goto IL_00c3;
    stack0_2__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
IL_00c3:
    frame__.stack0_0__ = frame__.local0__;
    stack0_2__ = frame__.stack0_0__->count;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->_min;
    if (stack0_2__ < stack1_0__) goto IL_00e3;
    frame__.stack0_0__ = frame__.local0__;
    frame__.stack0_4__ = frame__.stack0_0__->next;
    frame__.stack1_4__ = frame__.local0__;
    stack1_0__ = frame__.stack1_4__->pos;
    stack0_3__ = System_Func_Int32_Boolean__Invoke__System_Int32(frame__.stack0_4__, stack1_0__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
IL_00e3:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
System_Text_RegularExpressions_RepeatNode_VTABLE_DECL__ System_Text_RegularExpressions_RepeatNode_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (bool (*)(void*, System_Text_RegularExpressions_RegexState*, int32_t, System_Func_Int32_Boolean_*))System_Text_RegularExpressions_RepeatNode_Match__System_Text_RegularExpressions_RegexState_System_Int32_System_Func_Int32_Boolean_,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_Text_RegularExpressions_RepeatNode, "System.Text.RegularExpressions.RepeatNode", IL2C_TYPE_REFERENCE, sizeof(System_Text_RegularExpressions_RepeatNode), System_Text_RegularExpressions_RegexNode, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_Text_RegularExpressions_RepeatNode, _inner)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
