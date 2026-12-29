// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.Text.RegularExpressions.AnchorNode

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.Text.RegularExpressions.AnchorNode

///////////////////////////////////////
// [3] Virtual: System.Text.RegularExpressions.AnchorNode.Match(System.Text.RegularExpressions.RegexState,System.Int32,System.Func(Int32,Boolean))

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_RegularExpressions_AnchorNode_Match__System_Text_RegularExpressions_RegexState_System_Int32_System_Func_Int32_Boolean__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* local0__;
    System_Text_RegularExpressions_RegexState* stack0_0__;
    System_String* stack0_1__;
    System_Text_RegularExpressions_AnchorNode* stack0_4__;
    System_Func_Int32_Boolean_* stack0_7__;
    System_String* stack1_1__;
    System_Text_RegularExpressions_AnchorNode* stack1_4__;
    System_String* stack2_1__;
} System_Text_RegularExpressions_AnchorNode_Match__System_Text_RegularExpressions_RegexState_System_Int32_System_Func_Int32_Boolean__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Text_RegularExpressions_AnchorNode_Match__System_Text_RegularExpressions_RegexState_System_Int32_System_Func_Int32_Boolean_(System_Text_RegularExpressions_AnchorNode* this__, System_Text_RegularExpressions_RegexState* s, int32_t pos, System_Func_Int32_Boolean_* next)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    bool local1__ = false;
    bool local2__ = false;
    wchar_t local3__ = L'\x0000';
    bool local4__ = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Text_RegularExpressions_RegexOptions stack0_2__;
    int32_t stack0_3__;
    wchar_t stack0_5__;
    bool stack0_6__;
    int32_t stack1_0__;
    wchar_t stack1_2__;
    bool stack1_3__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Text_RegularExpressions_AnchorNode_Match__System_Text_RegularExpressions_RegexState_System_Int32_System_Func_Int32_Boolean__EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = s;
    frame__.stack0_1__ = frame__.stack0_0__->Input;
    frame__.local0__ = frame__.stack0_1__;
    frame__.stack0_0__ = s;
    stack0_2__ = frame__.stack0_0__->Options;
    stack1_0__ = 2;
    stack0_3__ = stack0_2__ & stack1_0__;
    stack1_0__ = 0;
    stack0_3__ = (uint32_t)stack0_3__ > (uint32_t)stack1_0__;
    local1__ = (bool)stack0_3__;
    frame__.stack0_4__ = this__;
    stack0_5__ = frame__.stack0_4__->_kind;
    local3__ = stack0_5__;
    stack0_5__ = local3__;
    stack1_0__ = 65;
    if ((uint32_t)stack0_5__ > (uint32_t)stack1_0__) goto IL_0031;
    stack0_5__ = local3__;
    stack1_0__ = 36;
    if (stack0_5__ == stack1_0__) goto IL_006a;
    stack0_5__ = local3__;
    stack1_0__ = 65;
    if (stack0_5__ == stack1_0__) goto IL_00a3;
    goto IL_00e4;
IL_0031:
    stack0_5__ = local3__;
    stack1_0__ = 90;
    if (stack0_5__ == stack1_0__) goto IL_00bc;
    stack0_5__ = local3__;
    stack1_0__ = 94;
    if (stack0_5__ == stack1_0__) goto IL_004b;
    stack0_5__ = local3__;
    stack1_0__ = 122;
    if (stack0_5__ == stack1_0__) goto IL_00ad;
    goto IL_00e4;
IL_004b:
    stack0_3__ = pos;
    if (stack0_3__ == 0) goto IL_0063;
    stack0_6__ = local1__;
    if (stack0_6__ == false) goto IL_0060;
    frame__.stack0_1__ = frame__.local0__;
    stack1_0__ = pos;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack0_5__ = System_String_get_Chars__System_Int32(frame__.stack0_1__, stack1_0__);
    stack1_0__ = 10;
    stack0_3__ = (int32_t)stack0_5__ == (int32_t)stack1_0__;
    goto IL_0064;
IL_0060:
    stack0_3__ = 0;
    goto IL_0064;
IL_0063:
    stack0_3__ = 1;
IL_0064:
    local2__ = (bool)stack0_3__;
    goto IL_0127;
IL_006a:
    stack0_3__ = pos;
    frame__.stack1_1__ = frame__.local0__;
    stack1_0__ = System_String_get_Length(frame__.stack1_1__);
    if (stack0_3__ == stack1_0__) goto IL_009c;
    stack0_3__ = pos;
    frame__.stack1_1__ = frame__.local0__;
    stack1_0__ = System_String_get_Length(frame__.stack1_1__);
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ - stack2_0__;
    if (stack0_3__ != stack1_0__) goto IL_0089;
    frame__.stack0_1__ = frame__.local0__;
    stack1_0__ = pos;
    stack0_5__ = System_String_get_Chars__System_Int32(frame__.stack0_1__, stack1_0__);
    stack1_0__ = 10;
    if (stack0_5__ == stack1_0__) goto IL_009c;
IL_0089:
    stack0_6__ = local1__;
    if (stack0_6__ == false) goto IL_0099;
    frame__.stack0_1__ = frame__.local0__;
    stack1_0__ = pos;
    stack0_5__ = System_String_get_Chars__System_Int32(frame__.stack0_1__, stack1_0__);
    stack1_0__ = 10;
    stack0_3__ = (int32_t)stack0_5__ == (int32_t)stack1_0__;
    goto IL_009d;
IL_0099:
    stack0_3__ = 0;
    goto IL_009d;
IL_009c:
    stack0_3__ = 1;
IL_009d:
    local2__ = (bool)stack0_3__;
    goto IL_0127;
IL_00a3:
    stack0_3__ = pos;
    stack1_0__ = 0;
    stack0_3__ = (int32_t)stack0_3__ == (int32_t)stack1_0__;
    local2__ = (bool)stack0_3__;
    goto IL_0127;
IL_00ad:
    stack0_3__ = pos;
    frame__.stack1_1__ = frame__.local0__;
    stack1_0__ = System_String_get_Length(frame__.stack1_1__);
    stack0_3__ = (int32_t)stack0_3__ == (int32_t)stack1_0__;
    local2__ = (bool)stack0_3__;
    goto IL_0127;
IL_00bc:
    stack0_3__ = pos;
    frame__.stack1_1__ = frame__.local0__;
    stack1_0__ = System_String_get_Length(frame__.stack1_1__);
    if (stack0_3__ == stack1_0__) goto IL_00e0;
    stack0_3__ = pos;
    frame__.stack1_1__ = frame__.local0__;
    stack1_0__ = System_String_get_Length(frame__.stack1_1__);
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ - stack2_0__;
    if (stack0_3__ != stack1_0__) goto IL_00dd;
    frame__.stack0_1__ = frame__.local0__;
    stack1_0__ = pos;
    stack0_5__ = System_String_get_Chars__System_Int32(frame__.stack0_1__, stack1_0__);
    stack1_0__ = 10;
    stack0_3__ = (int32_t)stack0_5__ == (int32_t)stack1_0__;
    goto IL_00e1;
IL_00dd:
    stack0_3__ = 0;
    goto IL_00e1;
IL_00e0:
    stack0_3__ = 1;
IL_00e1:
    local2__ = (bool)stack0_3__;
    goto IL_0127;
IL_00e4:
    stack0_3__ = pos;
    stack1_0__ = 0;
    if (stack0_3__ <= stack1_0__) goto IL_00f8;
    frame__.stack0_1__ = frame__.local0__;
    stack1_0__ = pos;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack0_5__ = System_String_get_Chars__System_Int32(frame__.stack0_1__, stack1_0__);
    stack0_6__ = System_Text_RegularExpressions_RegexNode_IsWordChar__System_Char(stack0_5__);
    { stack0_3__ = (int)stack0_6__; goto IL_00f9; };
IL_00f8:
    stack0_3__ = 0;
IL_00f9:
    stack1_0__ = pos;
    frame__.stack2_1__ = frame__.local0__;
    stack2_0__ = System_String_get_Length(frame__.stack2_1__);
    if (stack1_0__ >= stack2_0__) goto IL_0110;
    frame__.stack1_1__ = frame__.local0__;
    stack2_0__ = pos;
    stack1_2__ = System_String_get_Chars__System_Int32(frame__.stack1_1__, stack2_0__);
    stack1_3__ = System_Text_RegularExpressions_RegexNode_IsWordChar__System_Char(stack1_2__);
    { stack1_0__ = (int)stack1_3__; goto IL_0111; };
IL_0110:
    stack1_0__ = 0;
IL_0111:
    local4__ = (bool)stack1_0__;
    stack1_3__ = local4__;
    stack0_3__ = (int32_t)stack0_3__ == (int32_t)stack1_3__;
    stack1_0__ = 0;
    stack0_3__ = (int32_t)stack0_3__ == (int32_t)stack1_0__;
    frame__.stack1_4__ = this__;
    stack1_2__ = frame__.stack1_4__->_kind;
    stack2_0__ = 98;
    stack1_0__ = (int32_t)stack1_2__ == (int32_t)stack2_0__;
    stack0_3__ = (int32_t)stack0_3__ == (int32_t)stack1_0__;
    local2__ = (bool)stack0_3__;
IL_0127:
    stack0_6__ = local2__;
    if (stack0_6__ == false) goto IL_0132;
    frame__.stack0_7__ = next;
    stack1_0__ = pos;
    stack0_6__ = System_Func_Int32_Boolean__Invoke__System_Int32(frame__.stack0_7__, stack1_0__);
    il2c_return_unlink_with_value(&frame__, stack0_6__);
IL_0132:
    stack0_3__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
}

///////////////////////////////////////
// [3] System.Text.RegularExpressions.AnchorNode..ctor(System.Char)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_RegularExpressions_AnchorNode__ctor__System_Char_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_RegularExpressions_AnchorNode* stack0_0__;
} System_Text_RegularExpressions_AnchorNode__ctor__System_Char_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Text_RegularExpressions_AnchorNode__ctor__System_Char(System_Text_RegularExpressions_AnchorNode* this__, wchar_t kind)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    wchar_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Text_RegularExpressions_AnchorNode__ctor__System_Char_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Text_RegularExpressions_RegexNode__ctor((System_Text_RegularExpressions_RegexNode*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = kind;
    frame__.stack0_0__->_kind = stack1_0__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
System_Text_RegularExpressions_AnchorNode_VTABLE_DECL__ System_Text_RegularExpressions_AnchorNode_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (bool (*)(void*, System_Text_RegularExpressions_RegexState*, int32_t, System_Func_Int32_Boolean_*))System_Text_RegularExpressions_AnchorNode_Match__System_Text_RegularExpressions_RegexState_System_Int32_System_Func_Int32_Boolean_,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_Text_RegularExpressions_AnchorNode, "System.Text.RegularExpressions.AnchorNode", IL2C_TYPE_REFERENCE, sizeof(System_Text_RegularExpressions_AnchorNode), System_Text_RegularExpressions_RegexNode, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
