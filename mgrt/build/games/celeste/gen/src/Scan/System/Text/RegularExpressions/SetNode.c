// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.Text.RegularExpressions.SetNode

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Text.RegularExpressions.SetNode

extern /* private sealed */ bool System_Text_RegularExpressions_SetNode_Test__System_Char(System_Text_RegularExpressions_SetNode* this__, wchar_t c);
extern /* private static sealed */ wchar_t System_Text_RegularExpressions_SetNode_Upper__System_Char(wchar_t c);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.Text.RegularExpressions.SetNode

///////////////////////////////////////
// [3] Virtual: System.Text.RegularExpressions.SetNode.Match(System.Text.RegularExpressions.RegexState,System.Int32,System.Func(Int32,Boolean))

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_RegularExpressions_SetNode_Match__System_Text_RegularExpressions_RegexState_System_Int32_System_Func_Int32_Boolean__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_RegularExpressions_SetNode* stack0_1__;
    System_Func_Int32_Boolean_* stack0_3__;
    System_Text_RegularExpressions_RegexState* stack1_0__;
    System_String* stack1_1__;
    System_Text_RegularExpressions_RegexState* stack2_1__;
} System_Text_RegularExpressions_SetNode_Match__System_Text_RegularExpressions_RegexState_System_Int32_System_Func_Int32_Boolean__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Text_RegularExpressions_SetNode_Match__System_Text_RegularExpressions_RegexState_System_Int32_System_Func_Int32_Boolean_(System_Text_RegularExpressions_SetNode* this__, System_Text_RegularExpressions_RegexState* s, int32_t pos, System_Func_Int32_Boolean_* next)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    bool stack0_2__;
    int32_t stack1_2__;
    wchar_t stack1_3__;
    int32_t stack2_0__;
    bool stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Text_RegularExpressions_SetNode_Match__System_Text_RegularExpressions_RegexState_System_Int32_System_Func_Int32_Boolean__EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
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
    frame__.stack0_1__ = this__;
    frame__.stack1_0__ = s;
    frame__.stack1_1__ = frame__.stack1_0__->Input;
    stack2_0__ = pos;
    stack1_3__ = System_String_get_Chars__System_Int32(frame__.stack1_1__, stack2_0__);
    frame__.stack2_1__ = s;
    stack2_2__ = System_Text_RegularExpressions_RegexState_get_IgnoreCase(frame__.stack2_1__);
    stack0_2__ = System_Text_RegularExpressions_SetNode_Contains__System_Char_System_Boolean(frame__.stack0_1__, stack1_3__, stack2_2__);
    if (stack0_2__ == false) goto IL_0034;
    frame__.stack0_3__ = next;
    stack1_2__ = pos;
    stack2_0__ = 1;
    stack1_2__ = stack1_2__ + stack2_0__;
    stack0_2__ = System_Func_Int32_Boolean__Invoke__System_Int32(frame__.stack0_3__, stack1_2__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_0034:
    stack0_0__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_0__);
}

///////////////////////////////////////
// [3] System.Text.RegularExpressions.SetNode..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_RegularExpressions_SetNode__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_RegularExpressions_SetNode* stack0_0__;
    System_Collections_Generic_List_Char_* stack1_0__;
} System_Text_RegularExpressions_SetNode__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Text_RegularExpressions_SetNode__ctor(System_Text_RegularExpressions_SetNode* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_Text_RegularExpressions_SetNode__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Char_);
    System_Collections_Generic_List_Char___ctor(frame__.stack1_0__);
    frame__.stack0_0__->_from = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Char_);
    System_Collections_Generic_List_Char___ctor(frame__.stack1_0__);
    frame__.stack0_0__->_to = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Char_);
    System_Collections_Generic_List_Char___ctor(frame__.stack1_0__);
    frame__.stack0_0__->_classes = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    System_Text_RegularExpressions_RegexNode__ctor((System_Text_RegularExpressions_RegexNode*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Text.RegularExpressions.SetNode.AddClass(System.Char)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_RegularExpressions_SetNode_AddClass__System_Char_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_RegularExpressions_SetNode* stack0_0__;
    System_Collections_Generic_List_Char_* stack0_1__;
} System_Text_RegularExpressions_SetNode_AddClass__System_Char_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Text_RegularExpressions_SetNode_AddClass__System_Char(System_Text_RegularExpressions_SetNode* this__, wchar_t c)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    wchar_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Text_RegularExpressions_SetNode_AddClass__System_Char_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_classes;
    stack1_0__ = c;
    System_Collections_Generic_List_Char__Add__System_Char(frame__.stack0_1__, stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Text.RegularExpressions.SetNode.AddRange(System.Char,System.Char)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_RegularExpressions_SetNode_AddRange__System_Char_System_Char_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_RegularExpressions_SetNode* stack0_0__;
    System_Collections_Generic_List_Char_* stack0_1__;
} System_Text_RegularExpressions_SetNode_AddRange__System_Char_System_Char_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Text_RegularExpressions_SetNode_AddRange__System_Char_System_Char(System_Text_RegularExpressions_SetNode* this__, wchar_t from, wchar_t to)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    wchar_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Text_RegularExpressions_SetNode_AddRange__System_Char_System_Char_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_from;
    stack1_0__ = from;
    System_Collections_Generic_List_Char__Add__System_Char(frame__.stack0_1__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_to;
    stack1_0__ = to;
    System_Collections_Generic_List_Char__Add__System_Char(frame__.stack0_1__, stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Text.RegularExpressions.SetNode.Contains(System.Char,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_RegularExpressions_SetNode_Contains__System_Char_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_RegularExpressions_SetNode* stack0_0__;
    System_Text_RegularExpressions_SetNode* stack1_1__;
} System_Text_RegularExpressions_SetNode_Contains__System_Char_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Text_RegularExpressions_SetNode_Contains__System_Char_System_Boolean(System_Text_RegularExpressions_SetNode* this__, wchar_t c, bool ignoreCase)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_2__;
    wchar_t stack1_0__;
    bool stack1_2__;
    int32_t stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Text_RegularExpressions_SetNode_Contains__System_Char_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = c;
    stack0_1__ = System_Text_RegularExpressions_SetNode_Test__System_Char(frame__.stack0_0__, stack1_0__);
    if (stack0_1__ != false) goto IL_002e;
    stack0_1__ = ignoreCase;
    if (stack0_1__ == false) goto IL_002b;
    frame__.stack0_0__ = this__;
    stack1_0__ = c;
    stack1_0__ = System_Text_RegularExpressions_RegexNode_Lower__System_Char(stack1_0__);
    stack0_1__ = System_Text_RegularExpressions_SetNode_Test__System_Char(frame__.stack0_0__, stack1_0__);
    if (stack0_1__ != false) goto IL_0028;
    frame__.stack0_0__ = this__;
    stack1_0__ = c;
    stack1_0__ = System_Text_RegularExpressions_SetNode_Upper__System_Char(stack1_0__);
    stack0_1__ = System_Text_RegularExpressions_SetNode_Test__System_Char(frame__.stack0_0__, stack1_0__);
    { stack0_2__ = (int)stack0_1__; goto IL_002f; };
IL_0028:
    stack0_2__ = 1;
    goto IL_002f;
IL_002b:
    stack0_2__ = 0;
    goto IL_002f;
IL_002e:
    stack0_2__ = 1;
IL_002f:
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->Negated;
    stack0_2__ = (int32_t)stack0_2__ == (int32_t)stack1_2__;
    stack1_3__ = 0;
    stack0_2__ = (int32_t)stack0_2__ == (int32_t)stack1_3__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
}

///////////////////////////////////////
// [3] System.Text.RegularExpressions.SetNode.Test(System.Char)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_RegularExpressions_SetNode_Test__System_Char_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_RegularExpressions_SetNode* stack0_2__;
    System_Collections_Generic_List_Char_* stack0_3__;
    System_Text_RegularExpressions_SetNode* stack1_0__;
    System_Collections_Generic_List_Char_* stack1_1__;
} System_Text_RegularExpressions_SetNode_Test__System_Char_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Text_RegularExpressions_SetNode_Test__System_Char(System_Text_RegularExpressions_SetNode* this__, wchar_t c)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    int32_t local1__ = 0;
    wchar_t local2__ = L'\x0000';

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    wchar_t stack0_1__;
    bool stack0_4__;
    int32_t stack1_2__;
    wchar_t stack1_3__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Text_RegularExpressions_SetNode_Test__System_Char_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    local0__ = stack0_0__;
    goto IL_0028;
IL_0004:
    stack0_1__ = c;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->_from;
    stack2_0__ = local0__;
    stack1_3__ = System_Collections_Generic_List_Char__get_Item__System_Int32(frame__.stack1_1__, stack2_0__);
    if (stack0_1__ < stack1_3__) goto IL_0024;
    stack0_1__ = c;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->_to;
    stack2_0__ = local0__;
    stack1_3__ = System_Collections_Generic_List_Char__get_Item__System_Int32(frame__.stack1_1__, stack2_0__);
    if (stack0_1__ > stack1_3__) goto IL_0024;
    stack0_0__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_0__);
IL_0024:
    stack0_0__ = local0__;
    stack1_2__ = 1;
    stack0_0__ = stack0_0__ + stack1_2__;
    local0__ = stack0_0__;
IL_0028:
    stack0_0__ = local0__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->_from;
    stack1_2__ = System_Collections_Generic_List_Char__get_Count(frame__.stack1_1__);
    if (stack0_0__ < stack1_2__) goto IL_0004;
    stack0_0__ = 0;
    local1__ = stack0_0__;
    goto IL_00b5;
IL_003d:
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->_classes;
    stack1_2__ = local1__;
    stack0_1__ = System_Collections_Generic_List_Char__get_Item__System_Int32(frame__.stack0_3__, stack1_2__);
    local2__ = stack0_1__;
    stack0_1__ = local2__;
    stack1_2__ = 87;
    if ((uint32_t)stack0_1__ > (uint32_t)stack1_2__) goto IL_0060;
    stack0_1__ = local2__;
    stack1_2__ = 68;
    if (stack0_1__ == stack1_2__) goto IL_007d;
    stack0_1__ = local2__;
    stack1_2__ = 83;
    if (stack0_1__ == stack1_2__) goto IL_00a7;
    stack0_1__ = local2__;
    stack1_2__ = 87;
    if (stack0_1__ == stack1_2__) goto IL_0093;
    goto IL_00b1;
IL_0060:
    stack0_1__ = local2__;
    stack1_2__ = 100;
    if (stack0_1__ == stack1_2__) goto IL_0071;
    stack0_1__ = local2__;
    stack1_2__ = 115;
    if (stack0_1__ == stack1_2__) goto IL_009d;
    stack0_1__ = local2__;
    stack1_2__ = 119;
    if (stack0_1__ == stack1_2__) goto IL_0089;
    goto IL_00b1;
IL_0071:
    stack0_1__ = c;
    stack1_2__ = 48;
    if (stack0_1__ < stack1_2__) goto IL_00b1;
    stack0_1__ = c;
    stack1_2__ = 57;
    if (stack0_1__ > stack1_2__) goto IL_00b1;
    stack0_0__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_0__);
IL_007d:
    stack0_1__ = c;
    stack1_2__ = 48;
    if (stack0_1__ < stack1_2__) goto IL_0087;
    stack0_1__ = c;
    stack1_2__ = 57;
    if (stack0_1__ <= stack1_2__) goto IL_00b1;
IL_0087:
    stack0_0__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_0__);
IL_0089:
    stack0_1__ = c;
    stack0_4__ = System_Text_RegularExpressions_RegexNode_IsWordChar__System_Char(stack0_1__);
    if (stack0_4__ == false) goto IL_00b1;
    stack0_0__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_0__);
IL_0093:
    stack0_1__ = c;
    stack0_4__ = System_Text_RegularExpressions_RegexNode_IsWordChar__System_Char(stack0_1__);
    if (stack0_4__ != false) goto IL_00b1;
    stack0_0__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_0__);
IL_009d:
    stack0_1__ = c;
    stack0_4__ = System_Text_RegularExpressions_RegexNode_IsSpace__System_Char(stack0_1__);
    if (stack0_4__ == false) goto IL_00b1;
    stack0_0__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_0__);
IL_00a7:
    stack0_1__ = c;
    stack0_4__ = System_Text_RegularExpressions_RegexNode_IsSpace__System_Char(stack0_1__);
    if (stack0_4__ != false) goto IL_00b1;
    stack0_0__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_0__);
IL_00b1:
    stack0_0__ = local1__;
    stack1_2__ = 1;
    stack0_0__ = stack0_0__ + stack1_2__;
    local1__ = stack0_0__;
IL_00b5:
    stack0_0__ = local1__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->_classes;
    stack1_2__ = System_Collections_Generic_List_Char__get_Count(frame__.stack1_1__);
    if (stack0_0__ < stack1_2__) goto IL_003d;
    stack0_0__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_0__);
}

///////////////////////////////////////
// [3] System.Text.RegularExpressions.SetNode.Upper(System.Char)

//-------------------
// [3-2] Function body:

wchar_t System_Text_RegularExpressions_SetNode_Upper__System_Char(wchar_t c)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    wchar_t stack0_0__;
    int32_t stack0_1__;
    uint16_t stack0_2__;
    int32_t stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = c;
    stack1_0__ = 97;
    if (stack0_0__ < stack1_0__) goto IL_000a;
    stack0_0__ = c;
    stack1_0__ = 122;
    if (stack0_0__ <= stack1_0__) goto IL_0022;
IL_000a:
    stack0_0__ = c;
    stack1_0__ = 224;
    if (stack0_0__ < stack1_0__) goto IL_0028;
    stack0_0__ = c;
    stack1_0__ = 254;
    if (stack0_0__ > stack1_0__) goto IL_0028;
    stack0_0__ = c;
    stack1_0__ = 247;
    if (stack0_0__ == stack1_0__) goto IL_0028;
IL_0022:
    stack0_0__ = c;
    stack1_0__ = 32;
    stack0_1__ = stack0_0__ - stack1_0__;
    stack0_2__ = (uint16_t)stack0_1__;
    il2c_return_with_value((wchar_t)stack0_2__);
IL_0028:
    stack0_0__ = c;
    il2c_return_with_value(stack0_0__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
System_Text_RegularExpressions_SetNode_VTABLE_DECL__ System_Text_RegularExpressions_SetNode_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (bool (*)(void*, System_Text_RegularExpressions_RegexState*, int32_t, System_Func_Int32_Boolean_*))System_Text_RegularExpressions_SetNode_Match__System_Text_RegularExpressions_RegexState_System_Int32_System_Func_Int32_Boolean_,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_Text_RegularExpressions_SetNode, "System.Text.RegularExpressions.SetNode", IL2C_TYPE_REFERENCE, sizeof(System_Text_RegularExpressions_SetNode), System_Text_RegularExpressions_RegexNode, 3, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_Text_RegularExpressions_SetNode, _from)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_Text_RegularExpressions_SetNode, _to)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_Text_RegularExpressions_SetNode, _classes)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
