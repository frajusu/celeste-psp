// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.Text.RegularExpressions.BackrefNode

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.Text.RegularExpressions.BackrefNode

///////////////////////////////////////
// [3] Virtual: System.Text.RegularExpressions.BackrefNode.Match(System.Text.RegularExpressions.RegexState,System.Int32,System.Func(Int32,Boolean))

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_RegularExpressions_BackrefNode_Match__System_Text_RegularExpressions_RegexState_System_Int32_System_Func_Int32_Boolean__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_RegularExpressions_RegexState* stack0_0__;
    il2c_arraytype(System_Int32)* stack0_1__;
    System_Func_Int32_Boolean_* stack0_3__;
    System_String* stack0_5__;
    System_Text_RegularExpressions_BackrefNode* stack1_0__;
    System_Text_RegularExpressions_RegexState* stack1_2__;
    System_String* stack1_3__;
} System_Text_RegularExpressions_BackrefNode_Match__System_Text_RegularExpressions_RegexState_System_Int32_System_Func_Int32_Boolean__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Text_RegularExpressions_BackrefNode_Match__System_Text_RegularExpressions_RegexState_System_Int32_System_Func_Int32_Boolean_(System_Text_RegularExpressions_BackrefNode* this__, System_Text_RegularExpressions_RegexState* s, int32_t pos, System_Func_Int32_Boolean_* next)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    int32_t local1__ = 0;
    int32_t local2__ = 0;
    int32_t local3__ = 0;
    wchar_t local4__ = L'\x0000';
    wchar_t local5__ = L'\x0000';

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    bool stack0_4__;
    wchar_t stack0_6__;
    int32_t stack1_1__;
    wchar_t stack1_4__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Text_RegularExpressions_BackrefNode_Match__System_Text_RegularExpressions_RegexState_System_Int32_System_Func_Int32_Boolean__EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = s;
    frame__.stack0_1__ = frame__.stack0_0__->Starts;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Number;
    stack0_2__ = il2c_array_item(frame__.stack0_1__, int32_t, stack1_1__);
    local0__ = stack0_2__;
    frame__.stack0_0__ = s;
    frame__.stack0_1__ = frame__.stack0_0__->Ends;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->Number;
    stack0_2__ = il2c_array_item(frame__.stack0_1__, int32_t, stack1_1__);
    local1__ = stack0_2__;
    stack0_2__ = local0__;
    stack1_1__ = 0;
    if (stack0_2__ >= stack1_1__) goto IL_0022;
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
IL_0022:
    stack0_2__ = local1__;
    stack1_1__ = local0__;
    stack0_2__ = stack0_2__ - stack1_1__;
    local2__ = stack0_2__;
    stack0_2__ = pos;
    stack1_1__ = local2__;
    stack0_2__ = stack0_2__ + stack1_1__;
    frame__.stack1_2__ = s;
    frame__.stack1_3__ = frame__.stack1_2__->Input;
    stack1_1__ = System_String_get_Length(frame__.stack1_3__);
    if (stack0_2__ <= stack1_1__) goto IL_0038;
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
IL_0038:
    stack0_2__ = 0;
    local3__ = stack0_2__;
    goto IL_0080;
IL_003c:
    frame__.stack0_0__ = s;
    frame__.stack0_5__ = frame__.stack0_0__->Input;
    stack1_1__ = local0__;
    stack2_0__ = local3__;
    stack1_1__ = stack1_1__ + stack2_0__;
    stack0_6__ = System_String_get_Chars__System_Int32(frame__.stack0_5__, stack1_1__);
    local4__ = stack0_6__;
    frame__.stack0_0__ = s;
    frame__.stack0_5__ = frame__.stack0_0__->Input;
    stack1_1__ = pos;
    stack2_0__ = local3__;
    stack1_1__ = stack1_1__ + stack2_0__;
    stack0_6__ = System_String_get_Chars__System_Int32(frame__.stack0_5__, stack1_1__);
    local5__ = stack0_6__;
    stack0_6__ = local4__;
    stack1_4__ = local5__;
    if (stack0_6__ == stack1_4__) goto IL_007c;
    frame__.stack0_0__ = s;
    stack0_4__ = System_Text_RegularExpressions_RegexState_get_IgnoreCase(frame__.stack0_0__);
    if (stack0_4__ == false) goto IL_007a;
    stack0_6__ = local4__;
    stack0_6__ = System_Text_RegularExpressions_RegexNode_Lower__System_Char(stack0_6__);
    stack1_4__ = local5__;
    stack1_4__ = System_Text_RegularExpressions_RegexNode_Lower__System_Char(stack1_4__);
    if (stack0_6__ == stack1_4__) goto IL_007c;
IL_007a:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
IL_007c:
    stack0_2__ = local3__;
    stack1_1__ = 1;
    stack0_2__ = stack0_2__ + stack1_1__;
    local3__ = stack0_2__;
IL_0080:
    stack0_2__ = local3__;
    stack1_1__ = local2__;
    if (stack0_2__ < stack1_1__) goto IL_003c;
    frame__.stack0_3__ = next;
    stack1_1__ = pos;
    stack2_0__ = local2__;
    stack1_1__ = stack1_1__ + stack2_0__;
    stack0_4__ = System_Func_Int32_Boolean__Invoke__System_Int32(frame__.stack0_3__, stack1_1__);
    il2c_return_unlink_with_value(&frame__, stack0_4__);
}

///////////////////////////////////////
// [3] System.Text.RegularExpressions.BackrefNode..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_RegularExpressions_BackrefNode__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_RegularExpressions_BackrefNode* stack0_0__;
} System_Text_RegularExpressions_BackrefNode__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Text_RegularExpressions_BackrefNode__ctor(System_Text_RegularExpressions_BackrefNode* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_Text_RegularExpressions_BackrefNode__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Text_RegularExpressions_RegexNode__ctor((System_Text_RegularExpressions_RegexNode*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
System_Text_RegularExpressions_BackrefNode_VTABLE_DECL__ System_Text_RegularExpressions_BackrefNode_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (bool (*)(void*, System_Text_RegularExpressions_RegexState*, int32_t, System_Func_Int32_Boolean_*))System_Text_RegularExpressions_BackrefNode_Match__System_Text_RegularExpressions_RegexState_System_Int32_System_Func_Int32_Boolean_,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_Text_RegularExpressions_BackrefNode, "System.Text.RegularExpressions.BackrefNode", IL2C_TYPE_REFERENCE, sizeof(System_Text_RegularExpressions_BackrefNode), System_Text_RegularExpressions_RegexNode, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_Text_RegularExpressions_BackrefNode, Name)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
