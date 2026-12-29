// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.Text.RegularExpressions.RepeatNode+<>c__DisplayClass6_0

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.Text.RegularExpressions.RepeatNode+<>c__DisplayClass6_0

///////////////////////////////////////
// [3] System.Text.RegularExpressions.RepeatNode+<>c__DisplayClass6_0..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_RegularExpressions_RepeatNode___c__DisplayClass6_0__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_RegularExpressions_RepeatNode___c__DisplayClass6_0* stack0_0__;
} System_Text_RegularExpressions_RepeatNode___c__DisplayClass6_0__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Text_RegularExpressions_RepeatNode___c__DisplayClass6_0__ctor(System_Text_RegularExpressions_RepeatNode___c__DisplayClass6_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_Text_RegularExpressions_RepeatNode___c__DisplayClass6_0__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Text.RegularExpressions.RepeatNode+<>c__DisplayClass6_0.<Step>b__0(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_RegularExpressions_RepeatNode___c__DisplayClass6_0__Step_b__0__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_RegularExpressions_RepeatNode___c__DisplayClass6_0* stack0_1__;
    System_Text_RegularExpressions_RepeatNode* stack0_2__;
    System_Text_RegularExpressions_RepeatNode___c__DisplayClass6_0* stack1_0__;
    System_Text_RegularExpressions_RepeatNode* stack1_2__;
    System_Text_RegularExpressions_RegexState* stack1_3__;
    System_Text_RegularExpressions_RepeatNode___c__DisplayClass6_0* stack3_0__;
    System_Text_RegularExpressions_RepeatNode___c__DisplayClass6_0* stack4_1__;
    System_Func_Int32_Boolean_* stack4_2__;
} System_Text_RegularExpressions_RepeatNode___c__DisplayClass6_0__Step_b__0__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Text_RegularExpressions_RepeatNode___c__DisplayClass6_0__Step_b__0__System_Int32(System_Text_RegularExpressions_RepeatNode___c__DisplayClass6_0* this__, int32_t p)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    bool stack0_3__;
    int32_t stack1_1__;
    int32_t stack2_0__;
    int32_t stack3_1__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Text_RegularExpressions_RepeatNode___c__DisplayClass6_0__Step_b__0__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = p;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->pos;
    if (stack0_0__ != stack1_1__) goto IL_001c;
    frame__.stack0_1__ = this__;
    stack0_0__ = frame__.stack0_1__->count;
    frame__.stack1_0__ = this__;
    frame__.stack1_2__ = frame__.stack1_0__->__4__this;
    stack1_1__ = frame__.stack1_2__->_min;
    if (stack0_0__ >= stack1_1__) goto IL_003d;
IL_001c:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->__4__this;
    frame__.stack1_0__ = this__;
    frame__.stack1_3__ = frame__.stack1_0__->s;
    stack2_0__ = p;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->count;
    stack4_0__ = 1;
    stack3_1__ = stack3_1__ + stack4_0__;
    frame__.stack4_1__ = this__;
    frame__.stack4_2__ = frame__.stack4_1__->next;
    stack0_3__ = System_Text_RegularExpressions_RepeatNode_Step__System_Text_RegularExpressions_RegexState_System_Int32_System_Int32_System_Func_Int32_Boolean_(frame__.stack0_2__, frame__.stack1_3__, stack2_0__, stack3_1__, frame__.stack4_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
IL_003d:
    stack0_0__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_0__);
}

///////////////////////////////////////
// [3] System.Text.RegularExpressions.RepeatNode+<>c__DisplayClass6_0.<Step>b__1(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_RegularExpressions_RepeatNode___c__DisplayClass6_0__Step_b__1__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_RegularExpressions_RepeatNode___c__DisplayClass6_0* stack0_1__;
    System_Text_RegularExpressions_RepeatNode* stack0_2__;
    System_Text_RegularExpressions_RepeatNode___c__DisplayClass6_0* stack1_0__;
    System_Text_RegularExpressions_RepeatNode* stack1_2__;
    System_Text_RegularExpressions_RegexState* stack1_3__;
    System_Text_RegularExpressions_RepeatNode___c__DisplayClass6_0* stack3_0__;
    System_Text_RegularExpressions_RepeatNode___c__DisplayClass6_0* stack4_1__;
    System_Func_Int32_Boolean_* stack4_2__;
} System_Text_RegularExpressions_RepeatNode___c__DisplayClass6_0__Step_b__1__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Text_RegularExpressions_RepeatNode___c__DisplayClass6_0__Step_b__1__System_Int32(System_Text_RegularExpressions_RepeatNode___c__DisplayClass6_0* this__, int32_t p)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    bool stack0_3__;
    int32_t stack1_1__;
    int32_t stack2_0__;
    int32_t stack3_1__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Text_RegularExpressions_RepeatNode___c__DisplayClass6_0__Step_b__1__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = p;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->pos;
    if (stack0_0__ != stack1_1__) goto IL_001c;
    frame__.stack0_1__ = this__;
    stack0_0__ = frame__.stack0_1__->count;
    frame__.stack1_0__ = this__;
    frame__.stack1_2__ = frame__.stack1_0__->__4__this;
    stack1_1__ = frame__.stack1_2__->_min;
    if (stack0_0__ >= stack1_1__) goto IL_003d;
IL_001c:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->__4__this;
    frame__.stack1_0__ = this__;
    frame__.stack1_3__ = frame__.stack1_0__->s;
    stack2_0__ = p;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->count;
    stack4_0__ = 1;
    stack3_1__ = stack3_1__ + stack4_0__;
    frame__.stack4_1__ = this__;
    frame__.stack4_2__ = frame__.stack4_1__->next;
    stack0_3__ = System_Text_RegularExpressions_RepeatNode_Step__System_Text_RegularExpressions_RegexState_System_Int32_System_Int32_System_Func_Int32_Boolean_(frame__.stack0_2__, frame__.stack1_3__, stack2_0__, stack3_1__, frame__.stack4_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
IL_003d:
    stack0_0__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_0__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_Text_RegularExpressions_RepeatNode___c__DisplayClass6_0, "System.Text.RegularExpressions.RepeatNode+<>c__DisplayClass6_0", IL2C_TYPE_REFERENCE, sizeof(System_Text_RegularExpressions_RepeatNode___c__DisplayClass6_0), System_Object, 3, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_Text_RegularExpressions_RepeatNode___c__DisplayClass6_0, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_Text_RegularExpressions_RepeatNode___c__DisplayClass6_0, s)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_Text_RegularExpressions_RepeatNode___c__DisplayClass6_0, next)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
