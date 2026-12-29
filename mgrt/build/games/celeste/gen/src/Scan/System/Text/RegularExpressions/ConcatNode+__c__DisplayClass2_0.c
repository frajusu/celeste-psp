// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.Text.RegularExpressions.ConcatNode+<>c__DisplayClass2_0

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.Text.RegularExpressions.ConcatNode+<>c__DisplayClass2_0

///////////////////////////////////////
// [3] System.Text.RegularExpressions.ConcatNode+<>c__DisplayClass2_0..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_RegularExpressions_ConcatNode___c__DisplayClass2_0__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_RegularExpressions_ConcatNode___c__DisplayClass2_0* stack0_0__;
} System_Text_RegularExpressions_ConcatNode___c__DisplayClass2_0__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Text_RegularExpressions_ConcatNode___c__DisplayClass2_0__ctor(System_Text_RegularExpressions_ConcatNode___c__DisplayClass2_0* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_Text_RegularExpressions_ConcatNode___c__DisplayClass2_0__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Text.RegularExpressions.ConcatNode+<>c__DisplayClass2_0.<MatchFrom>b__0(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_RegularExpressions_ConcatNode___c__DisplayClass2_0__MatchFrom_b__0__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_RegularExpressions_ConcatNode___c__DisplayClass2_0* stack0_0__;
    System_Text_RegularExpressions_ConcatNode* stack0_1__;
    System_Text_RegularExpressions_ConcatNode___c__DisplayClass2_0* stack1_0__;
    System_Text_RegularExpressions_ConcatNode___c__DisplayClass2_0* stack2_1__;
    System_Text_RegularExpressions_RegexState* stack2_2__;
    System_Text_RegularExpressions_ConcatNode___c__DisplayClass2_0* stack4_0__;
    System_Func_Int32_Boolean_* stack4_1__;
} System_Text_RegularExpressions_ConcatNode___c__DisplayClass2_0__MatchFrom_b__0__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Text_RegularExpressions_ConcatNode___c__DisplayClass2_0__MatchFrom_b__0__System_Int32(System_Text_RegularExpressions_ConcatNode___c__DisplayClass2_0* this__, int32_t p)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    int32_t stack1_1__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Text_RegularExpressions_ConcatNode___c__DisplayClass2_0__MatchFrom_b__0__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__4__this;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->i;
    stack2_0__ = 1;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack2_1__ = this__;
    frame__.stack2_2__ = frame__.stack2_1__->s;
    stack3_0__ = p;
    frame__.stack4_0__ = this__;
    frame__.stack4_1__ = frame__.stack4_0__->next;
    stack0_2__ = System_Text_RegularExpressions_ConcatNode_MatchFrom__System_Int32_System_Text_RegularExpressions_RegexState_System_Int32_System_Func_Int32_Boolean_(frame__.stack0_1__, stack1_1__, frame__.stack2_2__, stack3_0__, frame__.stack4_1__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_Text_RegularExpressions_ConcatNode___c__DisplayClass2_0, "System.Text.RegularExpressions.ConcatNode+<>c__DisplayClass2_0", IL2C_TYPE_REFERENCE, sizeof(System_Text_RegularExpressions_ConcatNode___c__DisplayClass2_0), System_Object, 3, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_Text_RegularExpressions_ConcatNode___c__DisplayClass2_0, __4__this)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_Text_RegularExpressions_ConcatNode___c__DisplayClass2_0, s)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_Text_RegularExpressions_ConcatNode___c__DisplayClass2_0, next)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
