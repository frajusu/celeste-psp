// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.Text.RegularExpressions.GroupNode

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.Text.RegularExpressions.GroupNode

///////////////////////////////////////
// [3] Virtual: System.Text.RegularExpressions.GroupNode.Match(System.Text.RegularExpressions.RegexState,System.Int32,System.Func(Int32,Boolean))

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_RegularExpressions_GroupNode_Match__System_Text_RegularExpressions_RegexState_System_Int32_System_Func_Int32_Boolean__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_RegularExpressions_GroupNode___c__DisplayClass3_0* local0__;
    System_Text_RegularExpressions_GroupNode___c__DisplayClass3_0* stack0_0__;
    System_Text_RegularExpressions_GroupNode* stack0_1__;
    System_Text_RegularExpressions_RegexNode* stack0_3__;
    System_Text_RegularExpressions_RegexState* stack0_5__;
    il2c_arraytype(System_Int32)* stack0_6__;
    System_Text_RegularExpressions_RegexState* stack1_0__;
    System_Text_RegularExpressions_GroupNode* stack1_1__;
    System_Func_Int32_Boolean_* stack1_3__;
    System_Text_RegularExpressions_GroupNode___c__DisplayClass3_0* stack1_4__;
    System_Text_RegularExpressions_GroupNode___c__DisplayClass3_0* stack2_0__;
    System_Text_RegularExpressions_GroupNode___c__DisplayClass3_0* stack3_0__;
    System_Func_Int32_Boolean_* stack3_1__;
} System_Text_RegularExpressions_GroupNode_Match__System_Text_RegularExpressions_RegexState_System_Int32_System_Func_Int32_Boolean__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Text_RegularExpressions_GroupNode_Match__System_Text_RegularExpressions_RegexState_System_Int32_System_Func_Int32_Boolean_(System_Text_RegularExpressions_GroupNode* this__, System_Text_RegularExpressions_RegexState* s, int32_t pos, System_Func_Int32_Boolean_* next)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local1__ = 0;
    int32_t local2__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    bool stack0_4__;
    int32_t stack1_2__;
    int32_t stack2_1__;
    intptr_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Text_RegularExpressions_GroupNode_Match__System_Text_RegularExpressions_RegexState_System_Int32_System_Func_Int32_Boolean__EXECUTION_FRAME__ frame__ =
        { NULL, 13 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_Text_RegularExpressions_GroupNode___c__DisplayClass3_0);
    System_Text_RegularExpressions_GroupNode___c__DisplayClass3_0__ctor(frame__.stack0_0__);
    frame__.local0__ = frame__.stack0_0__;
    frame__.stack0_0__ = frame__.local0__;
    frame__.stack1_0__ = s;
    frame__.stack0_0__->s = frame__.stack1_0__;
    frame__.stack0_0__ = frame__.local0__;
    frame__.stack1_1__ = this__;
    frame__.stack0_0__->__4__this = frame__.stack1_1__;
    frame__.stack0_0__ = frame__.local0__;
    stack1_2__ = pos;
    frame__.stack0_0__->pos = stack1_2__;
    frame__.stack0_0__ = frame__.local0__;
    frame__.stack1_3__ = next;
    frame__.stack0_0__->next = frame__.stack1_3__;
    frame__.stack0_1__ = this__;
    stack0_2__ = frame__.stack0_1__->Number;
    stack1_2__ = 0;
    if (stack0_2__ >= stack1_2__) goto IL_0049;
    frame__.stack0_1__ = this__;
    frame__.stack0_3__ = frame__.stack0_1__->_inner;
    frame__.stack1_4__ = frame__.local0__;
    frame__.stack1_0__ = frame__.stack1_4__->s;
    frame__.stack2_0__ = frame__.local0__;
    stack2_1__ = frame__.stack2_0__->pos;
    frame__.stack3_0__ = frame__.local0__;
    frame__.stack3_1__ = frame__.stack3_0__->next;
    stack0_4__ = frame__.stack0_3__->vptr0__->Match__System_Text_RegularExpressions_RegexState_System_Int32_System_Func_Int32_Boolean_(frame__.stack0_3__, frame__.stack1_0__, stack2_1__, frame__.stack3_1__);
    il2c_return_unlink_with_value(&frame__, stack0_4__);
IL_0049:
    frame__.stack0_0__ = frame__.local0__;
    frame__.stack0_5__ = frame__.stack0_0__->s;
    frame__.stack0_6__ = frame__.stack0_5__->Starts;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->Number;
    stack0_2__ = il2c_array_item(frame__.stack0_6__, int32_t, stack1_2__);
    local1__ = stack0_2__;
    frame__.stack0_0__ = frame__.local0__;
    frame__.stack0_5__ = frame__.stack0_0__->s;
    frame__.stack0_6__ = frame__.stack0_5__->Ends;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->Number;
    stack0_2__ = il2c_array_item(frame__.stack0_6__, int32_t, stack1_2__);
    local2__ = stack0_2__;
    frame__.stack0_1__ = this__;
    frame__.stack0_3__ = frame__.stack0_1__->_inner;
    frame__.stack1_4__ = frame__.local0__;
    frame__.stack1_0__ = frame__.stack1_4__->s;
    frame__.stack2_0__ = frame__.local0__;
    stack2_1__ = frame__.stack2_0__->pos;
    frame__.stack3_0__ = frame__.local0__;
    stack4_0__ = (intptr_t)System_Text_RegularExpressions_GroupNode___c__DisplayClass3_0__Match_b__0__System_Int32;
    frame__.stack3_1__ = il2c_new_delegate(System_Func_Int32_Boolean_, (System_Object*)frame__.stack3_0__, stack4_0__);
    stack0_4__ = frame__.stack0_3__->vptr0__->Match__System_Text_RegularExpressions_RegexState_System_Int32_System_Func_Int32_Boolean_(frame__.stack0_3__, frame__.stack1_0__, stack2_1__, frame__.stack3_1__);
    if (stack0_4__ == false) goto IL_0096;
    stack0_2__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
IL_0096:
    frame__.stack0_0__ = frame__.local0__;
    frame__.stack0_5__ = frame__.stack0_0__->s;
    frame__.stack0_6__ = frame__.stack0_5__->Starts;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->Number;
    stack2_1__ = local1__;
    il2c_array_item(frame__.stack0_6__, System_Int32, stack1_2__) = stack2_1__;
    frame__.stack0_0__ = frame__.local0__;
    frame__.stack0_5__ = frame__.stack0_0__->s;
    frame__.stack0_6__ = frame__.stack0_5__->Ends;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->Number;
    stack2_1__ = local2__;
    il2c_array_item(frame__.stack0_6__, System_Int32, stack1_2__) = stack2_1__;
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
}

///////////////////////////////////////
// [3] System.Text.RegularExpressions.GroupNode..ctor(System.Text.RegularExpressions.RegexNode,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_RegularExpressions_GroupNode__ctor__System_Text_RegularExpressions_RegexNode_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_RegularExpressions_GroupNode* stack0_0__;
    System_Text_RegularExpressions_RegexNode* stack1_0__;
} System_Text_RegularExpressions_GroupNode__ctor__System_Text_RegularExpressions_RegexNode_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Text_RegularExpressions_GroupNode__ctor__System_Text_RegularExpressions_RegexNode_System_Int32(System_Text_RegularExpressions_GroupNode* this__, System_Text_RegularExpressions_RegexNode* inner, int32_t number)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Text_RegularExpressions_GroupNode__ctor__System_Text_RegularExpressions_RegexNode_System_Int32_EXECUTION_FRAME__ frame__ =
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
    stack1_1__ = number;
    frame__.stack0_0__->Number = stack1_1__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
System_Text_RegularExpressions_GroupNode_VTABLE_DECL__ System_Text_RegularExpressions_GroupNode_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (bool (*)(void*, System_Text_RegularExpressions_RegexState*, int32_t, System_Func_Int32_Boolean_*))System_Text_RegularExpressions_GroupNode_Match__System_Text_RegularExpressions_RegexState_System_Int32_System_Func_Int32_Boolean_,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_Text_RegularExpressions_GroupNode, "System.Text.RegularExpressions.GroupNode", IL2C_TYPE_REFERENCE, sizeof(System_Text_RegularExpressions_GroupNode), System_Text_RegularExpressions_RegexNode, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_Text_RegularExpressions_GroupNode, _inner)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
