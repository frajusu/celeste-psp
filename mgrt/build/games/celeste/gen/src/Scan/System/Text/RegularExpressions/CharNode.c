// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.Text.RegularExpressions.CharNode

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.Text.RegularExpressions.CharNode

///////////////////////////////////////
// [3] Virtual: System.Text.RegularExpressions.CharNode.Match(System.Text.RegularExpressions.RegexState,System.Int32,System.Func(Int32,Boolean))

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_RegularExpressions_CharNode_Match__System_Text_RegularExpressions_RegexState_System_Int32_System_Func_Int32_Boolean__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_RegularExpressions_RegexState* stack0_1__;
    System_String* stack0_2__;
    System_Func_Int32_Boolean_* stack0_5__;
    System_Text_RegularExpressions_RegexState* stack1_0__;
    System_String* stack1_1__;
    System_Text_RegularExpressions_CharNode* stack1_3__;
} System_Text_RegularExpressions_CharNode_Match__System_Text_RegularExpressions_RegexState_System_Int32_System_Func_Int32_Boolean__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Text_RegularExpressions_CharNode_Match__System_Text_RegularExpressions_RegexState_System_Int32_System_Func_Int32_Boolean_(System_Text_RegularExpressions_CharNode* this__, System_Text_RegularExpressions_RegexState* s, int32_t pos, System_Func_Int32_Boolean_* next)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    wchar_t local0__ = L'\x0000';

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    wchar_t stack0_3__;
    bool stack0_4__;
    int32_t stack1_2__;
    wchar_t stack1_4__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Text_RegularExpressions_CharNode_Match__System_Text_RegularExpressions_RegexState_System_Int32_System_Func_Int32_Boolean__EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = pos;
    frame__.stack1_0__ = s;
    frame__.stack1_1__ = frame__.stack1_0__->Input;
    stack1_2__ = System_String_get_Length(frame__.stack1_1__);
    if (stack0_0__ < stack1_2__) goto IL_0010;
    stack0_0__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_0__);
IL_0010:
    frame__.stack0_1__ = s;
    frame__.stack0_2__ = frame__.stack0_1__->Input;
    stack1_2__ = pos;
    stack0_3__ = System_String_get_Chars__System_Int32(frame__.stack0_2__, stack1_2__);
    local0__ = stack0_3__;
    stack0_3__ = local0__;
    frame__.stack1_3__ = this__;
    stack1_4__ = frame__.stack1_3__->_c;
    if (stack0_3__ == stack1_4__) goto IL_0041;
    frame__.stack0_1__ = s;
    stack0_4__ = System_Text_RegularExpressions_RegexState_get_IgnoreCase(frame__.stack0_1__);
    if (stack0_4__ == false) goto IL_004b;
    stack0_3__ = local0__;
    stack0_3__ = System_Text_RegularExpressions_RegexNode_Lower__System_Char(stack0_3__);
    frame__.stack1_3__ = this__;
    stack1_4__ = frame__.stack1_3__->_c;
    stack1_4__ = System_Text_RegularExpressions_RegexNode_Lower__System_Char(stack1_4__);
    if (stack0_3__ != stack1_4__) goto IL_004b;
IL_0041:
    frame__.stack0_5__ = next;
    stack1_2__ = pos;
    stack2_0__ = 1;
    stack1_2__ = stack1_2__ + stack2_0__;
    stack0_4__ = System_Func_Int32_Boolean__Invoke__System_Int32(frame__.stack0_5__, stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_4__);
IL_004b:
    stack0_0__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_0__);
}

///////////////////////////////////////
// [3] System.Text.RegularExpressions.CharNode..ctor(System.Char)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_RegularExpressions_CharNode__ctor__System_Char_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_RegularExpressions_CharNode* stack0_0__;
} System_Text_RegularExpressions_CharNode__ctor__System_Char_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Text_RegularExpressions_CharNode__ctor__System_Char(System_Text_RegularExpressions_CharNode* this__, wchar_t c)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    wchar_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Text_RegularExpressions_CharNode__ctor__System_Char_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Text_RegularExpressions_RegexNode__ctor((System_Text_RegularExpressions_RegexNode*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = c;
    frame__.stack0_0__->_c = stack1_0__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
System_Text_RegularExpressions_CharNode_VTABLE_DECL__ System_Text_RegularExpressions_CharNode_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (bool (*)(void*, System_Text_RegularExpressions_RegexState*, int32_t, System_Func_Int32_Boolean_*))System_Text_RegularExpressions_CharNode_Match__System_Text_RegularExpressions_RegexState_System_Int32_System_Func_Int32_Boolean_,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_Text_RegularExpressions_CharNode, "System.Text.RegularExpressions.CharNode", IL2C_TYPE_REFERENCE, sizeof(System_Text_RegularExpressions_CharNode), System_Text_RegularExpressions_RegexNode, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
