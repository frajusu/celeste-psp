// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.Text.RegularExpressions.LookaheadNode

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.Text.RegularExpressions.LookaheadNode

///////////////////////////////////////
// [3] Virtual: System.Text.RegularExpressions.LookaheadNode.Match(System.Text.RegularExpressions.RegexState,System.Int32,System.Func(Int32,Boolean))

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_RegularExpressions_LookaheadNode_Match__System_Text_RegularExpressions_RegexState_System_Int32_System_Func_Int32_Boolean__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_RegularExpressions_LookaheadNode* stack0_0__;
    System_Text_RegularExpressions_RegexNode* stack0_1__;
    System_Func_Int32_Boolean_* stack0_3__;
    System_Text_RegularExpressions_RegexState* stack1_0__;
    System_Text_RegularExpressions_LookaheadNode* stack1_1__;
    System_Func_Int32_Boolean_* stack3_0__;
    System_Text_RegularExpressions_LookaheadNode___c* stack3_1__;
    System_Func_Int32_Boolean_* stack4_0__;
} System_Text_RegularExpressions_LookaheadNode_Match__System_Text_RegularExpressions_RegexState_System_Int32_System_Func_Int32_Boolean__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Text_RegularExpressions_LookaheadNode_Match__System_Text_RegularExpressions_RegexState_System_Int32_System_Func_Int32_Boolean_(System_Text_RegularExpressions_LookaheadNode* this__, System_Text_RegularExpressions_RegexState* s, int32_t pos, System_Func_Int32_Boolean_* next)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    int32_t stack0_4__;
    bool stack1_2__;
    int32_t stack1_3__;
    int32_t stack2_0__;
    intptr_t stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Text_RegularExpressions_LookaheadNode_Match__System_Text_RegularExpressions_RegexState_System_Int32_System_Func_Int32_Boolean__EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_inner;
    frame__.stack1_0__ = s;
    stack2_0__ = pos;
    frame__.stack3_0__ = *System_Text_RegularExpressions_LookaheadNode___c___9__3_0_REF__;
    frame__.stack4_0__ = frame__.stack3_0__;
    if (frame__.stack4_0__ != NULL) goto IL_0027;
    frame__.stack3_1__ = *System_Text_RegularExpressions_LookaheadNode___c___9_REF__;
    stack4_1__ = (intptr_t)System_Text_RegularExpressions_LookaheadNode___c__Match_b__3_0__System_Int32;
    frame__.stack3_0__ = il2c_new_delegate(System_Func_Int32_Boolean_, (System_Object*)frame__.stack3_1__, stack4_1__);
    frame__.stack4_0__ = frame__.stack3_0__;
    *System_Text_RegularExpressions_LookaheadNode___c___9__3_0_REF__ = frame__.stack4_0__;
IL_0027:
    stack0_2__ = frame__.stack0_1__->vptr0__->Match__System_Text_RegularExpressions_RegexState_System_Int32_System_Func_Int32_Boolean_(frame__.stack0_1__, frame__.stack1_0__, stack2_0__, frame__.stack3_0__);
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->_negative;
    if (stack0_2__ == stack1_2__) goto IL_003c;
    frame__.stack0_3__ = next;
    stack1_3__ = pos;
    stack0_2__ = System_Func_Int32_Boolean__Invoke__System_Int32(frame__.stack0_3__, stack1_3__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_003c:
    stack0_4__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_4__);
}

///////////////////////////////////////
// [3] System.Text.RegularExpressions.LookaheadNode..ctor(System.Text.RegularExpressions.RegexNode,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_RegularExpressions_LookaheadNode__ctor__System_Text_RegularExpressions_RegexNode_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_RegularExpressions_LookaheadNode* stack0_0__;
    System_Text_RegularExpressions_RegexNode* stack1_0__;
} System_Text_RegularExpressions_LookaheadNode__ctor__System_Text_RegularExpressions_RegexNode_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Text_RegularExpressions_LookaheadNode__ctor__System_Text_RegularExpressions_RegexNode_System_Boolean(System_Text_RegularExpressions_LookaheadNode* this__, System_Text_RegularExpressions_RegexNode* inner, bool negative)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Text_RegularExpressions_LookaheadNode__ctor__System_Text_RegularExpressions_RegexNode_System_Boolean_EXECUTION_FRAME__ frame__ =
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
    stack1_1__ = negative;
    frame__.stack0_0__->_negative = stack1_1__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
System_Text_RegularExpressions_LookaheadNode_VTABLE_DECL__ System_Text_RegularExpressions_LookaheadNode_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (bool (*)(void*, System_Text_RegularExpressions_RegexState*, int32_t, System_Func_Int32_Boolean_*))System_Text_RegularExpressions_LookaheadNode_Match__System_Text_RegularExpressions_RegexState_System_Int32_System_Func_Int32_Boolean_,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_Text_RegularExpressions_LookaheadNode, "System.Text.RegularExpressions.LookaheadNode", IL2C_TYPE_REFERENCE, sizeof(System_Text_RegularExpressions_LookaheadNode), System_Text_RegularExpressions_RegexNode, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_Text_RegularExpressions_LookaheadNode, _inner)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
