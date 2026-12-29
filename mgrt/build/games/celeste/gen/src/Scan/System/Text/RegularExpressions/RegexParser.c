// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.Text.RegularExpressions.RegexParser

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Text.RegularExpressions.RegexParser

extern /* private sealed */ System_Text_RegularExpressions_RegexNode* System_Text_RegularExpressions_RegexParser_ParseAlternation(System_Text_RegularExpressions_RegexParser* this__);
extern /* private sealed */ System_ArgumentException* System_Text_RegularExpressions_RegexParser_Error__System_String(System_Text_RegularExpressions_RegexParser* this__, System_String* what);
extern /* private sealed */ System_Text_RegularExpressions_RegexNode* System_Text_RegularExpressions_RegexParser_ParseConcat(System_Text_RegularExpressions_RegexParser* this__);
extern /* private sealed */ System_Text_RegularExpressions_RegexNode* System_Text_RegularExpressions_RegexParser_ParseAtom(System_Text_RegularExpressions_RegexParser* this__);
extern /* private sealed */ System_Text_RegularExpressions_RegexNode* System_Text_RegularExpressions_RegexParser_ParseQuantifier__System_Text_RegularExpressions_RegexNode(System_Text_RegularExpressions_RegexParser* this__, System_Text_RegularExpressions_RegexNode* atom);
extern /* private sealed */ System_Text_RegularExpressions_RegexNode* System_Text_RegularExpressions_RegexParser_ParseGroup(System_Text_RegularExpressions_RegexParser* this__);
extern /* private sealed */ System_Text_RegularExpressions_RegexNode* System_Text_RegularExpressions_RegexParser_ParseClass(System_Text_RegularExpressions_RegexParser* this__);
extern /* private sealed */ System_Text_RegularExpressions_RegexNode* System_Text_RegularExpressions_RegexParser_ParseEscape(System_Text_RegularExpressions_RegexParser* this__);
extern /* private sealed */ bool System_Text_RegularExpressions_RegexParser_TryBraces__System_Int32_REF_System_Int32_REF(System_Text_RegularExpressions_RegexParser* this__, int32_t* min, int32_t* max);
extern /* private sealed */ bool System_Text_RegularExpressions_RegexParser_IsBraces(System_Text_RegularExpressions_RegexParser* this__);
extern /* private sealed */ System_Text_RegularExpressions_RegexNode* System_Text_RegularExpressions_RegexParser_CloseGroup__System_Text_RegularExpressions_RegexNode(System_Text_RegularExpressions_RegexParser* this__, System_Text_RegularExpressions_RegexNode* node);
extern /* private sealed */ void System_Text_RegularExpressions_RegexParser_Expect__System_Char(System_Text_RegularExpressions_RegexParser* this__, wchar_t c);
extern /* private sealed */ wchar_t System_Text_RegularExpressions_RegexParser_EscapeChar__System_Char(System_Text_RegularExpressions_RegexParser* this__, wchar_t e);
extern /* private sealed */ int32_t System_Text_RegularExpressions_RegexParser_Hex__System_Int32(System_Text_RegularExpressions_RegexParser* this__, int32_t digits);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.Text.RegularExpressions.RegexParser

///////////////////////////////////////
// [3] System.Text.RegularExpressions.RegexParser..ctor(System.String,System.Text.RegularExpressions.RegexOptions)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_RegularExpressions_RegexParser__ctor__System_String_System_Text_RegularExpressions_RegexOptions_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_RegularExpressions_RegexParser* stack0_0__;
    System_String* stack0_3__;
    System_NotSupportedException* stack0_4__;
    System_Collections_Generic_List_GroupNode_* stack1_0__;
    System_Collections_Generic_List_KeyValuePair_String_GroupNode__* stack1_1__;
    System_Collections_Generic_List_BackrefNode_* stack1_2__;
    System_String* stack1_3__;
} System_Text_RegularExpressions_RegexParser__ctor__System_String_System_Text_RegularExpressions_RegexOptions_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Text_RegularExpressions_RegexParser__ctor__System_String_System_Text_RegularExpressions_RegexOptions(System_Text_RegularExpressions_RegexParser* this__, System_String* pattern, System_Text_RegularExpressions_RegexOptions options)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Text_RegularExpressions_RegexOptions stack0_1__;
    int32_t stack0_2__;
    System_Text_RegularExpressions_RegexOptions stack1_4__;
    int32_t stack1_5__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Text_RegularExpressions_RegexParser__ctor__System_String_System_Text_RegularExpressions_RegexOptions_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_GroupNode_);
    System_Collections_Generic_List_GroupNode___ctor(frame__.stack1_0__);
    frame__.stack0_0__->_unnamedGroups = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = il2c_get_uninitialized_object(System_Collections_Generic_List_KeyValuePair_String_GroupNode__);
    System_Collections_Generic_List_KeyValuePair_String_GroupNode____ctor(frame__.stack1_1__);
    frame__.stack0_0__->_namedGroups = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = il2c_get_uninitialized_object(System_Collections_Generic_List_BackrefNode_);
    System_Collections_Generic_List_BackrefNode___ctor(frame__.stack1_2__);
    frame__.stack0_0__->_namedRefs = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = pattern;
    frame__.stack0_0__->_p = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_4__ = options;
    frame__.stack0_0__->_options = stack1_4__;
    stack0_1__ = options;
    stack1_5__ = 352;
    stack0_2__ = stack0_1__ & stack1_5__;
    if (stack0_2__ == 0) goto IL_0049;
    frame__.stack0_3__ = Scan_string5931__;
    frame__.stack0_4__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor__System_String(frame__.stack0_4__, frame__.stack0_3__);
    il2c_throw(frame__.stack0_4__);
IL_0049:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Text.RegularExpressions.RegexParser.Parse()

//-------------------
// [3-1] Exception filters:

static int16_t System_Text_RegularExpressions_RegexParser_Parse_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t System_Text_RegularExpressions_RegexParser_Parse_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t System_Text_RegularExpressions_RegexParser_Parse_ExceptionFilter2__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_RegularExpressions_RegexParser_Parse_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_RegularExpressions_RegexNode* local0__;
    System_Collections_Generic_List_String_* local2__;
    System_Text_RegularExpressions_GroupNode* local4__;
    System_Text_RegularExpressions_BackrefNode* local9__;
    System_Text_RegularExpressions_RegexParser* stack0_0__;
    System_Text_RegularExpressions_RegexNode* stack0_1__;
    System_ArgumentException* stack0_3__;
    System_Collections_Generic_List_String_* stack0_7__;
    System_Collections_Generic_List_GroupNode_* stack0_8__;
    System_Text_RegularExpressions_GroupNode* stack0_11__;
    System_Collections_Generic_List_KeyValuePair_String_GroupNode__* stack0_12__;
    System_Collections_Generic_List_BackrefNode_* stack0_16__;
    System_Text_RegularExpressions_BackrefNode* stack0_18__;
    System_Text_RegularExpressions_RegexParser* stack1_0__;
    System_String* stack1_1__;
    System_Text_RegularExpressions_GroupNode* stack1_3__;
    System_Collections_Generic_List_String_* stack1_6__;
    il2c_arraytype(System_String)* stack1_7__;
    System_Text_RegularExpressions_BackrefNode* stack2_1__;
    System_String* stack2_2__;
    System_String* stack3_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local3___type__;
    const System_Collections_Generic_List_GroupNode__Enumerator* local3___value_ptr__;
    const IL2C_RUNTIME_TYPE local5___type__;
    const System_Collections_Generic_List_KeyValuePair_String_GroupNode___Enumerator* local5___value_ptr__;
    const IL2C_RUNTIME_TYPE local6___type__;
    const System_Collections_Generic_KeyValuePair_String_GroupNode_* local6___value_ptr__;
    const IL2C_RUNTIME_TYPE local8___type__;
    const System_Collections_Generic_List_BackrefNode__Enumerator* local8___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_9___type__;
    const System_Collections_Generic_List_GroupNode__Enumerator* stack0_9___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_13___type__;
    const System_Collections_Generic_List_KeyValuePair_String_GroupNode___Enumerator* stack0_13___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_14___type__;
    const System_Collections_Generic_KeyValuePair_String_GroupNode_* stack0_14___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_17___type__;
    const System_Collections_Generic_List_BackrefNode__Enumerator* stack0_17___value_ptr__;
} System_Text_RegularExpressions_RegexParser_Parse_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Text_RegularExpressions_RegexNode* System_Text_RegularExpressions_RegexParser_Parse(System_Text_RegularExpressions_RegexParser* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    volatile int32_t local1__ = 0;
    volatile System_Collections_Generic_List_GroupNode__Enumerator local3__;
    memset((void*)&local3__, 0x00, sizeof local3__);
    volatile System_Collections_Generic_List_KeyValuePair_String_GroupNode___Enumerator local5__;
    memset((void*)&local5__, 0x00, sizeof local5__);
    volatile System_Collections_Generic_KeyValuePair_String_GroupNode_ local6__;
    memset((void*)&local6__, 0x00, sizeof local6__);
    volatile int32_t local7__ = 0;
    volatile System_Collections_Generic_List_BackrefNode__Enumerator local8__;
    memset((void*)&local8__, 0x00, sizeof local8__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    System_Collections_Generic_List_GroupNode__Enumerator* stack0_4__;
    System_Collections_Generic_List_KeyValuePair_String_GroupNode___Enumerator* stack0_5__;
    System_Collections_Generic_List_BackrefNode__Enumerator* stack0_6__;
    System_Collections_Generic_List_GroupNode__Enumerator stack0_9__;
    memset(&stack0_9__, 0, sizeof stack0_9__);
    bool stack0_10__;
    System_Collections_Generic_List_KeyValuePair_String_GroupNode___Enumerator stack0_13__;
    memset(&stack0_13__, 0, sizeof stack0_13__);
    System_Collections_Generic_KeyValuePair_String_GroupNode_ stack0_14__;
    memset(&stack0_14__, 0, sizeof stack0_14__);
    System_Collections_Generic_KeyValuePair_String_GroupNode_* stack0_15__;
    System_Collections_Generic_List_BackrefNode__Enumerator stack0_17__;
    memset(&stack0_17__, 0, sizeof stack0_17__);
    int32_t stack1_2__;
    int32_t* stack1_4__;
    System_Collections_Generic_KeyValuePair_String_GroupNode_* stack1_5__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Text_RegularExpressions_RegexParser_Parse_EXECUTION_FRAME__ frame__ =
        { NULL, 21, 8, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_GroupNode__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_KeyValuePair_String_GroupNode___Enumerator), NULL, il2c_typeof(System_Collections_Generic_KeyValuePair_String_GroupNode_), NULL, il2c_typeof(System_Collections_Generic_List_BackrefNode__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_GroupNode__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_KeyValuePair_String_GroupNode___Enumerator), NULL, il2c_typeof(System_Collections_Generic_KeyValuePair_String_GroupNode_), NULL, il2c_typeof(System_Collections_Generic_List_BackrefNode__Enumerator), NULL };
    frame__.local3___value_ptr__ = &local3__;
    frame__.local5___value_ptr__ = &local5__;
    frame__.local6___value_ptr__ = &local6__;
    frame__.local8___value_ptr__ = &local8__;
    frame__.stack0_9___value_ptr__ = &stack0_9__;
    frame__.stack0_13___value_ptr__ = &stack0_13__;
    frame__.stack0_14___value_ptr__ = &stack0_14__;
    frame__.stack0_17___value_ptr__ = &stack0_17__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = System_Text_RegularExpressions_RegexParser_ParseAlternation(frame__.stack0_0__);
    frame__.local0__ = frame__.stack0_1__;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->_i;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->_p;
    stack1_2__ = System_String_get_Length(frame__.stack1_1__);
    if (stack0_2__ >= stack1_2__) goto IL_0026;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = Scan_string5932__;
    frame__.stack0_3__ = System_Text_RegularExpressions_RegexParser_Error__System_String(frame__.stack0_0__, frame__.stack1_1__);
    il2c_throw(frame__.stack0_3__);
IL_0026:
    stack0_2__ = 1;
    local1__ = stack0_2__;
    frame__.stack0_7__ = il2c_get_uninitialized_object(System_Collections_Generic_List_String_);
    System_Collections_Generic_List_String___ctor(frame__.stack0_7__);
    frame__.local2__ = frame__.stack0_7__;
    frame__.stack0_7__ = frame__.local2__;
    frame__.stack1_1__ = Scan_string46__;
    System_Collections_Generic_List_String__Add__System_String(frame__.stack0_7__, frame__.stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_8__ = frame__.stack0_0__->_unnamedGroups;
    stack0_9__ = System_Collections_Generic_List_GroupNode__GetEnumerator(frame__.stack0_8__);
    local3__ = stack0_9__;
    il2c_try(nest0, System_Text_RegularExpressions_RegexParser_Parse_ExceptionFilter0__)
    {
        goto IL_006e;
    IL_0047:
        stack0_4__ = &local3__;
        frame__.stack0_11__ = System_Collections_Generic_List_GroupNode__Enumerator_get_Current(stack0_4__);
        frame__.local4__ = frame__.stack0_11__;
        frame__.stack0_11__ = frame__.local4__;
        stack1_2__ = local1__;
        stack2_0__ = stack1_2__;
        stack3_0__ = 1;
        stack2_0__ = stack2_0__ + stack3_0__;
        local1__ = stack2_0__;
        frame__.stack0_11__->Number = stack1_2__;
        frame__.stack0_7__ = frame__.local2__;
        frame__.stack1_3__ = frame__.local4__;
        stack1_4__ = &frame__.stack1_3__->Number;
        frame__.stack1_1__ = System_Int32_ToString(stack1_4__);
        System_Collections_Generic_List_String__Add__System_String(frame__.stack0_7__, frame__.stack1_1__);
    IL_006e:
        stack0_4__ = &local3__;
        stack0_10__ = System_Collections_Generic_List_GroupNode__Enumerator_MoveNext(stack0_4__);
        if (stack0_10__ != false) goto IL_0047;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_4__ = &local3__;
        System_Collections_Generic_List_GroupNode__Enumerator_Dispose(stack0_4__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0087);
    }
    il2c_end_try(nest0);
IL_0087:
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = frame__.stack0_0__->_namedGroups;
    stack0_13__ = System_Collections_Generic_List_KeyValuePair_String_GroupNode___GetEnumerator(frame__.stack0_12__);
    local5__ = stack0_13__;
    il2c_try(nest0, System_Text_RegularExpressions_RegexParser_Parse_ExceptionFilter1__)
    {
        goto IL_00e1;
    IL_0096:
        stack0_5__ = &local5__;
        stack0_14__ = System_Collections_Generic_List_KeyValuePair_String_GroupNode___Enumerator_get_Current(stack0_5__);
        local6__ = stack0_14__;
        frame__.stack0_7__ = frame__.local2__;
        stack1_5__ = &local6__;
        frame__.stack1_1__ = System_Collections_Generic_KeyValuePair_String_GroupNode__get_Key(stack1_5__);
        stack0_2__ = System_Collections_Generic_List_String__IndexOf__System_String(frame__.stack0_7__, frame__.stack1_1__);
        local7__ = stack0_2__;
        stack0_2__ = local7__;
        stack1_2__ = 0;
        if (stack0_2__ < stack1_2__) goto IL_00c3;
        stack0_15__ = &local6__;
        frame__.stack0_11__ = System_Collections_Generic_KeyValuePair_String_GroupNode__get_Value(stack0_15__);
        stack1_2__ = local7__;
        frame__.stack0_11__->Number = stack1_2__;
        goto IL_00e1;
    IL_00c3:
        stack0_15__ = &local6__;
        frame__.stack0_11__ = System_Collections_Generic_KeyValuePair_String_GroupNode__get_Value(stack0_15__);
        stack1_2__ = local1__;
        stack2_0__ = stack1_2__;
        stack3_0__ = 1;
        stack2_0__ = stack2_0__ + stack3_0__;
        local1__ = stack2_0__;
        frame__.stack0_11__->Number = stack1_2__;
        frame__.stack0_7__ = frame__.local2__;
        stack1_5__ = &local6__;
        frame__.stack1_1__ = System_Collections_Generic_KeyValuePair_String_GroupNode__get_Key(stack1_5__);
        System_Collections_Generic_List_String__Add__System_String(frame__.stack0_7__, frame__.stack1_1__);
    IL_00e1:
        stack0_5__ = &local5__;
        stack0_10__ = System_Collections_Generic_List_KeyValuePair_String_GroupNode___Enumerator_MoveNext(stack0_5__);
        if (stack0_10__ != false) goto IL_0096;
        il2c_leave(nest0, 1);
    }
    il2c_finally(nest0)
    {
        stack0_5__ = &local5__;
        System_Collections_Generic_List_KeyValuePair_String_GroupNode___Enumerator_Dispose(stack0_5__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 1, IL_00fa);
    }
    il2c_end_try(nest0);
IL_00fa:
    frame__.stack0_0__ = this__;
    frame__.stack0_16__ = frame__.stack0_0__->_namedRefs;
    stack0_17__ = System_Collections_Generic_List_BackrefNode__GetEnumerator(frame__.stack0_16__);
    local8__ = stack0_17__;
    il2c_try(nest0, System_Text_RegularExpressions_RegexParser_Parse_ExceptionFilter2__)
    {
        goto IL_014d;
    IL_0109:
        stack0_6__ = &local8__;
        frame__.stack0_18__ = System_Collections_Generic_List_BackrefNode__Enumerator_get_Current(stack0_6__);
        frame__.local9__ = frame__.stack0_18__;
        frame__.stack0_18__ = frame__.local9__;
        frame__.stack1_6__ = frame__.local2__;
        frame__.stack2_1__ = frame__.local9__;
        frame__.stack2_2__ = frame__.stack2_1__->Name;
        stack1_2__ = System_Collections_Generic_List_String__IndexOf__System_String(frame__.stack1_6__, frame__.stack2_2__);
        frame__.stack0_18__->Number = stack1_2__;
        frame__.stack0_18__ = frame__.local9__;
        stack0_2__ = frame__.stack0_18__->Number;
        stack1_2__ = 0;
        if (stack0_2__ >= stack1_2__) goto IL_014d;
        frame__.stack0_0__ = this__;
        frame__.stack1_1__ = Scan_string5933__;
        frame__.stack2_1__ = frame__.local9__;
        frame__.stack2_2__ = frame__.stack2_1__->Name;
        frame__.stack3_1__ = Scan_string5869__;
        frame__.stack1_1__ = System_String_Concat__System_String_System_String_System_String(frame__.stack1_1__, frame__.stack2_2__, frame__.stack3_1__);
        frame__.stack0_3__ = System_Text_RegularExpressions_RegexParser_Error__System_String(frame__.stack0_0__, frame__.stack1_1__);
        il2c_throw(frame__.stack0_3__);
    IL_014d:
        stack0_6__ = &local8__;
        stack0_10__ = System_Collections_Generic_List_BackrefNode__Enumerator_MoveNext(stack0_6__);
        if (stack0_10__ != false) goto IL_0109;
        il2c_leave(nest0, 2);
    }
    il2c_finally(nest0)
    {
        stack0_6__ = &local8__;
        System_Collections_Generic_List_BackrefNode__Enumerator_Dispose(stack0_6__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 2, IL_0166);
    }
    il2c_end_try(nest0);
IL_0166:
    frame__.stack0_0__ = this__;
    stack1_2__ = local1__;
    frame__.stack0_0__->GroupCount = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = frame__.local2__;
    frame__.stack1_7__ = System_Collections_Generic_List_String__ToArray(frame__.stack1_6__);
    frame__.stack0_0__->GroupNames = frame__.stack1_7__;
    frame__.stack0_1__ = frame__.local0__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] System.Text.RegularExpressions.RegexParser.ParseAlternation()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_RegularExpressions_RegexParser_ParseAlternation_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_RegularExpressions_RegexNode* local0__;
    System_Text_RegularExpressions_AltNode* local1__;
    System_Text_RegularExpressions_RegexParser* stack0_0__;
    System_Text_RegularExpressions_RegexNode* stack0_1__;
    System_String* stack0_3__;
    System_Text_RegularExpressions_AltNode* stack0_5__;
    System_Collections_Generic_List_RegexNode_* stack0_6__;
    System_Text_RegularExpressions_RegexParser* stack1_0__;
    System_String* stack1_1__;
    System_Text_RegularExpressions_RegexNode* stack1_3__;
} System_Text_RegularExpressions_RegexParser_ParseAlternation_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Text_RegularExpressions_RegexNode* System_Text_RegularExpressions_RegexParser_ParseAlternation(System_Text_RegularExpressions_RegexParser* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    wchar_t stack0_4__;
    int32_t stack1_2__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Text_RegularExpressions_RegexParser_ParseAlternation_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = System_Text_RegularExpressions_RegexParser_ParseConcat(frame__.stack0_0__);
    frame__.local0__ = frame__.stack0_1__;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->_i;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->_p;
    stack1_2__ = System_String_get_Length(frame__.stack1_1__);
    if (stack0_2__ >= stack1_2__) goto IL_002f;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_p;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->_i;
    stack0_4__ = System_String_get_Chars__System_Int32(frame__.stack0_3__, stack1_2__);
    stack1_2__ = 124;
    if (stack0_4__ == stack1_2__) goto IL_0031;
IL_002f:
    frame__.stack0_1__ = frame__.local0__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
IL_0031:
    frame__.stack0_5__ = il2c_get_uninitialized_object(System_Text_RegularExpressions_AltNode);
    System_Text_RegularExpressions_AltNode__ctor(frame__.stack0_5__);
    frame__.local1__ = frame__.stack0_5__;
    frame__.stack0_5__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_5__->Options;
    frame__.stack1_3__ = frame__.local0__;
    System_Collections_Generic_List_RegexNode__Add__System_Text_RegularExpressions_RegexNode(frame__.stack0_6__, frame__.stack1_3__);
    goto IL_0064;
IL_0045:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->_i;
    stack2_0__ = 1;
    stack1_2__ = stack1_2__ + stack2_0__;
    frame__.stack0_0__->_i = stack1_2__;
    frame__.stack0_5__ = frame__.local1__;
    frame__.stack0_6__ = frame__.stack0_5__->Options;
    frame__.stack1_0__ = this__;
    frame__.stack1_3__ = System_Text_RegularExpressions_RegexParser_ParseConcat(frame__.stack1_0__);
    System_Collections_Generic_List_RegexNode__Add__System_Text_RegularExpressions_RegexNode(frame__.stack0_6__, frame__.stack1_3__);
IL_0064:
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->_i;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->_p;
    stack1_2__ = System_String_get_Length(frame__.stack1_1__);
    if (stack0_2__ >= stack1_2__) goto IL_008c;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_p;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->_i;
    stack0_4__ = System_String_get_Chars__System_Int32(frame__.stack0_3__, stack1_2__);
    stack1_2__ = 124;
    if (stack0_4__ == stack1_2__) goto IL_0045;
IL_008c:
    frame__.stack0_5__ = frame__.local1__;
    il2c_return_unlink_with_objref(&frame__, (System_Text_RegularExpressions_RegexNode*)frame__.stack0_5__);
}

///////////////////////////////////////
// [3] System.Text.RegularExpressions.RegexParser.Error(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_RegularExpressions_RegexParser_Error__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_String)* stack0_1__;
    System_String* stack0_2__;
    System_ArgumentException* stack0_3__;
    il2c_arraytype(System_String)* stack1_0__;
    System_String* stack3_0__;
    System_Text_RegularExpressions_RegexParser* stack3_1__;
} System_Text_RegularExpressions_RegexParser_Error__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_ArgumentException* System_Text_RegularExpressions_RegexParser_Error__System_String(System_Text_RegularExpressions_RegexParser* this__, System_String* what)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack2_0__;
    int32_t* stack3_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Text_RegularExpressions_RegexParser_Error__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 6;
    frame__.stack0_1__ = il2c_new_array(System_String, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 0;
    frame__.stack3_0__ = Scan_string5934__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 1;
    frame__.stack3_1__ = this__;
    frame__.stack3_0__ = frame__.stack3_1__->_p;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 2;
    frame__.stack3_0__ = Scan_string5935__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 3;
    frame__.stack3_1__ = this__;
    stack3_2__ = &frame__.stack3_1__->_i;
    frame__.stack3_0__ = System_Int32_ToString(stack3_2__);
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 4;
    frame__.stack3_0__ = Scan_string5936__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 5;
    frame__.stack3_0__ = what;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack0_2__ = System_String_Concat__System_Array__System_String(frame__.stack0_1__);
    frame__.stack0_3__ = il2c_get_uninitialized_object(System_ArgumentException);
    System_ArgumentException__ctor__System_String(frame__.stack0_3__, frame__.stack0_2__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_3__);
}

///////////////////////////////////////
// [3] System.Text.RegularExpressions.RegexParser.ParseConcat()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_RegularExpressions_RegexParser_ParseConcat_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_RegularExpressions_ConcatNode* local0__;
    System_Text_RegularExpressions_RegexNode* local1__;
    System_Text_RegularExpressions_ConcatNode* stack0_0__;
    System_Text_RegularExpressions_RegexParser* stack0_1__;
    System_String* stack0_3__;
    System_Collections_Generic_List_RegexNode_* stack0_5__;
    System_Text_RegularExpressions_RegexNode* stack0_6__;
    System_Text_RegularExpressions_RegexParser* stack1_0__;
    System_String* stack1_1__;
    System_Text_RegularExpressions_RegexNode* stack1_3__;
    System_Text_RegularExpressions_RegexNode* stack2_0__;
} System_Text_RegularExpressions_RegexParser_ParseConcat_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Text_RegularExpressions_RegexNode* System_Text_RegularExpressions_RegexParser_ParseConcat(System_Text_RegularExpressions_RegexParser* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    wchar_t stack0_4__;
    int32_t stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Text_RegularExpressions_RegexParser_ParseConcat_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_Text_RegularExpressions_ConcatNode);
    System_Text_RegularExpressions_ConcatNode__ctor(frame__.stack0_0__);
    frame__.local0__ = frame__.stack0_0__;
    goto IL_0021;
IL_0008:
    frame__.stack0_1__ = this__;
    frame__.stack0_6__ = System_Text_RegularExpressions_RegexParser_ParseAtom(frame__.stack0_1__);
    frame__.local1__ = frame__.stack0_6__;
    frame__.stack0_0__ = frame__.local0__;
    frame__.stack0_5__ = frame__.stack0_0__->Items;
    frame__.stack1_0__ = this__;
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack1_3__ = System_Text_RegularExpressions_RegexParser_ParseQuantifier__System_Text_RegularExpressions_RegexNode(frame__.stack1_0__, frame__.stack2_0__);
    System_Collections_Generic_List_RegexNode__Add__System_Text_RegularExpressions_RegexNode(frame__.stack0_5__, frame__.stack1_3__);
IL_0021:
    frame__.stack0_1__ = this__;
    stack0_2__ = frame__.stack0_1__->_i;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->_p;
    stack1_2__ = System_String_get_Length(frame__.stack1_1__);
    if (stack0_2__ >= stack1_2__) goto IL_005e;
    frame__.stack0_1__ = this__;
    frame__.stack0_3__ = frame__.stack0_1__->_p;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->_i;
    stack0_4__ = System_String_get_Chars__System_Int32(frame__.stack0_3__, stack1_2__);
    stack1_2__ = 124;
    if (stack0_4__ == stack1_2__) goto IL_005e;
    frame__.stack0_1__ = this__;
    frame__.stack0_3__ = frame__.stack0_1__->_p;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->_i;
    stack0_4__ = System_String_get_Chars__System_Int32(frame__.stack0_3__, stack1_2__);
    stack1_2__ = 41;
    if (stack0_4__ != stack1_2__) goto IL_0008;
IL_005e:
    frame__.stack0_0__ = frame__.local0__;
    frame__.stack0_5__ = frame__.stack0_0__->Items;
    stack0_2__ = System_Collections_Generic_List_RegexNode__get_Count(frame__.stack0_5__);
    stack1_2__ = 1;
    if (stack0_2__ == stack1_2__) goto IL_006e;
    frame__.stack0_0__ = frame__.local0__;
    il2c_return_unlink_with_objref(&frame__, (System_Text_RegularExpressions_RegexNode*)frame__.stack0_0__);
IL_006e:
    frame__.stack0_0__ = frame__.local0__;
    frame__.stack0_5__ = frame__.stack0_0__->Items;
    stack1_2__ = 0;
    frame__.stack0_6__ = System_Collections_Generic_List_RegexNode__get_Item__System_Int32(frame__.stack0_5__, stack1_2__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
}

///////////////////////////////////////
// [3] System.Text.RegularExpressions.RegexParser.ParseAtom()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_RegularExpressions_RegexParser_ParseAtom_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_RegularExpressions_RegexParser* stack0_0__;
    System_String* stack0_1__;
    System_Text_RegularExpressions_AnchorNode* stack0_4__;
    System_Text_RegularExpressions_RegexNode* stack0_5__;
    System_Text_RegularExpressions_CharNode* stack0_6__;
    System_ArgumentException* stack0_7__;
    System_Text_RegularExpressions_AnyNode* stack0_8__;
    System_Text_RegularExpressions_RegexParser* stack1_0__;
    System_String* stack1_2__;
    System_Text_RegularExpressions_RegexParser* stack2_0__;
} System_Text_RegularExpressions_RegexParser_ParseAtom_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Text_RegularExpressions_RegexNode* System_Text_RegularExpressions_RegexParser_ParseAtom(System_Text_RegularExpressions_RegexParser* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    wchar_t local0__ = L'\x0000';
    int32_t local1__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    wchar_t stack0_2__;
    int32_t stack0_3__;
    int32_t stack1_1__;
    int32_t stack2_1__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Text_RegularExpressions_RegexParser_ParseAtom_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_p;
    frame__.stack1_0__ = this__;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->_i;
    local1__ = stack2_1__;
    stack2_1__ = local1__;
    stack3_0__ = 1;
    stack2_1__ = stack2_1__ + stack3_0__;
    frame__.stack1_0__->_i = stack2_1__;
    stack1_1__ = local1__;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_1__, stack1_1__);
    local0__ = stack0_2__;
    stack0_2__ = local0__;
    stack1_1__ = 46;
    if ((uint32_t)stack0_2__ > (uint32_t)stack1_1__) goto IL_004e;
    stack0_2__ = local0__;
    stack1_1__ = 36;
    if (stack0_2__ == stack1_1__) goto IL_007c;
    stack0_2__ = local0__;
    stack1_1__ = 40;
    stack0_3__ = stack0_2__ - stack1_1__;
    if ((uint32_t)stack0_3__ == 0u) goto IL_0084;
    if ((uint32_t)stack0_3__ == 1u) goto IL_00a5;
    if ((uint32_t)stack0_3__ == 2u) goto IL_0099;
    if ((uint32_t)stack0_3__ == 3u) goto IL_0099;
    if ((uint32_t)stack0_3__ == 4u) goto IL_00a5;
    if ((uint32_t)stack0_3__ == 5u) goto IL_00a5;
    if ((uint32_t)stack0_3__ == 6u) goto IL_006e;
    goto IL_00a5;
IL_004e:
    stack0_2__ = local0__;
    stack1_1__ = 63;
    if (stack0_2__ == stack1_1__) goto IL_0099;
    stack0_2__ = local0__;
    stack1_1__ = 91;
    stack0_3__ = stack0_2__ - stack1_1__;
    if ((uint32_t)stack0_3__ == 0u) goto IL_008b;
    if ((uint32_t)stack0_3__ == 1u) goto IL_0092;
    if ((uint32_t)stack0_3__ == 2u) goto IL_00a5;
    if ((uint32_t)stack0_3__ == 3u) goto IL_0074;
    goto IL_00a5;
IL_006e:
    frame__.stack0_8__ = il2c_get_uninitialized_object(System_Text_RegularExpressions_AnyNode);
    System_Text_RegularExpressions_AnyNode__ctor(frame__.stack0_8__);
    il2c_return_unlink_with_objref(&frame__, (System_Text_RegularExpressions_RegexNode*)frame__.stack0_8__);
IL_0074:
    stack0_3__ = 94;
    frame__.stack0_4__ = il2c_get_uninitialized_object(System_Text_RegularExpressions_AnchorNode);
    System_Text_RegularExpressions_AnchorNode__ctor__System_Char(frame__.stack0_4__, (wchar_t)stack0_3__);
    il2c_return_unlink_with_objref(&frame__, (System_Text_RegularExpressions_RegexNode*)frame__.stack0_4__);
IL_007c:
    stack0_3__ = 36;
    frame__.stack0_4__ = il2c_get_uninitialized_object(System_Text_RegularExpressions_AnchorNode);
    System_Text_RegularExpressions_AnchorNode__ctor__System_Char(frame__.stack0_4__, (wchar_t)stack0_3__);
    il2c_return_unlink_with_objref(&frame__, (System_Text_RegularExpressions_RegexNode*)frame__.stack0_4__);
IL_0084:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = System_Text_RegularExpressions_RegexParser_ParseGroup(frame__.stack0_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_5__);
IL_008b:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = System_Text_RegularExpressions_RegexParser_ParseClass(frame__.stack0_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_5__);
IL_0092:
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = System_Text_RegularExpressions_RegexParser_ParseEscape(frame__.stack0_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_5__);
IL_0099:
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = Scan_string5937__;
    frame__.stack0_7__ = System_Text_RegularExpressions_RegexParser_Error__System_String(frame__.stack0_0__, frame__.stack1_2__);
    il2c_throw(frame__.stack0_7__);
IL_00a5:
    stack0_2__ = local0__;
    frame__.stack0_6__ = il2c_get_uninitialized_object(System_Text_RegularExpressions_CharNode);
    System_Text_RegularExpressions_CharNode__ctor__System_Char(frame__.stack0_6__, stack0_2__);
    il2c_return_unlink_with_objref(&frame__, (System_Text_RegularExpressions_RegexNode*)frame__.stack0_6__);
}

///////////////////////////////////////
// [3] System.Text.RegularExpressions.RegexParser.ParseQuantifier(System.Text.RegularExpressions.RegexNode)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_RegularExpressions_RegexParser_ParseQuantifier__System_Text_RegularExpressions_RegexNode_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_RegularExpressions_RegexParser* stack0_0__;
    System_Text_RegularExpressions_RegexNode* stack0_2__;
    System_String* stack0_3__;
    System_NotSupportedException* stack0_5__;
    System_ArgumentException* stack0_7__;
    System_Text_RegularExpressions_RepeatNode* stack0_8__;
    System_Text_RegularExpressions_RegexParser* stack1_0__;
    System_String* stack1_1__;
} System_Text_RegularExpressions_RegexParser_ParseQuantifier__System_Text_RegularExpressions_RegexNode_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Text_RegularExpressions_RegexNode* System_Text_RegularExpressions_RegexParser_ParseQuantifier__System_Text_RegularExpressions_RegexNode(System_Text_RegularExpressions_RegexParser* this__, System_Text_RegularExpressions_RegexNode* atom)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    int32_t local1__ = 0;
    wchar_t local2__ = L'\x0000';
    bool local3__ = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    wchar_t stack0_4__;
    bool stack0_6__;
    int32_t stack1_2__;
    int32_t* stack1_3__;
    int32_t stack2_0__;
    int32_t* stack2_1__;
    bool stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Text_RegularExpressions_RegexParser_ParseQuantifier__System_Text_RegularExpressions_RegexNode_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_i;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->_p;
    stack1_2__ = System_String_get_Length(frame__.stack1_1__);
    if (stack0_1__ < stack1_2__) goto IL_0015;
    frame__.stack0_2__ = atom;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
IL_0015:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_p;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->_i;
    stack0_4__ = System_String_get_Chars__System_Int32(frame__.stack0_3__, stack1_2__);
    local2__ = stack0_4__;
    stack0_4__ = local2__;
    stack1_2__ = 42;
    if (stack0_4__ != stack1_2__) goto IL_0040;
    stack0_1__ = 0;
    local0__ = stack0_1__;
    stack0_1__ = -1;
    local1__ = stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->_i;
    stack2_0__ = 1;
    stack1_2__ = stack1_2__ + stack2_0__;
    frame__.stack0_0__->_i = stack1_2__;
    goto IL_0085;
IL_0040:
    stack0_4__ = local2__;
    stack1_2__ = 43;
    if (stack0_4__ != stack1_2__) goto IL_0059;
    stack0_1__ = 1;
    local0__ = stack0_1__;
    stack0_1__ = -1;
    local1__ = stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->_i;
    stack2_0__ = 1;
    stack1_2__ = stack1_2__ + stack2_0__;
    frame__.stack0_0__->_i = stack1_2__;
    goto IL_0085;
IL_0059:
    stack0_4__ = local2__;
    stack1_2__ = 63;
    if (stack0_4__ != stack1_2__) goto IL_0072;
    stack0_1__ = 0;
    local0__ = stack0_1__;
    stack0_1__ = 1;
    local1__ = stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->_i;
    stack2_0__ = 1;
    stack1_2__ = stack1_2__ + stack2_0__;
    frame__.stack0_0__->_i = stack1_2__;
    goto IL_0085;
IL_0072:
    stack0_4__ = local2__;
    stack1_2__ = 123;
    if (stack0_4__ != stack1_2__) goto IL_0083;
    frame__.stack0_0__ = this__;
    stack1_3__ = &local0__;
    stack2_1__ = &local1__;
    stack0_6__ = System_Text_RegularExpressions_RegexParser_TryBraces__System_Int32_REF_System_Int32_REF(frame__.stack0_0__, stack1_3__, stack2_1__);
    if (stack0_6__ != false) goto IL_0085;
IL_0083:
    frame__.stack0_2__ = atom;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
IL_0085:
    stack0_1__ = 0;
    local3__ = (bool)stack0_1__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_i;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->_p;
    stack1_2__ = System_String_get_Length(frame__.stack1_1__);
    if (stack0_1__ >= stack1_2__) goto IL_00c1;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_p;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->_i;
    stack0_4__ = System_String_get_Chars__System_Int32(frame__.stack0_3__, stack1_2__);
    stack1_2__ = 63;
    if (stack0_4__ != stack1_2__) goto IL_00c1;
    stack0_1__ = 1;
    local3__ = (bool)stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->_i;
    stack2_0__ = 1;
    stack1_2__ = stack1_2__ + stack2_0__;
    frame__.stack0_0__->_i = stack1_2__;
    goto IL_00f4;
IL_00c1:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_i;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->_p;
    stack1_2__ = System_String_get_Length(frame__.stack1_1__);
    if (stack0_1__ >= stack1_2__) goto IL_00f4;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_p;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->_i;
    stack0_4__ = System_String_get_Chars__System_Int32(frame__.stack0_3__, stack1_2__);
    stack1_2__ = 43;
    if (stack0_4__ != stack1_2__) goto IL_00f4;
    frame__.stack0_3__ = Scan_string5938__;
    frame__.stack0_5__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor__System_String(frame__.stack0_5__, frame__.stack0_3__);
    il2c_throw(frame__.stack0_5__);
IL_00f4:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_i;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->_p;
    stack1_2__ = System_String_get_Length(frame__.stack1_1__);
    if (stack0_1__ >= stack1_2__) goto IL_016f;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_p;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->_i;
    stack0_4__ = System_String_get_Chars__System_Int32(frame__.stack0_3__, stack1_2__);
    stack1_2__ = 42;
    if (stack0_4__ == stack1_2__) goto IL_0163;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_p;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->_i;
    stack0_4__ = System_String_get_Chars__System_Int32(frame__.stack0_3__, stack1_2__);
    stack1_2__ = 43;
    if (stack0_4__ == stack1_2__) goto IL_0163;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_p;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->_i;
    stack0_4__ = System_String_get_Chars__System_Int32(frame__.stack0_3__, stack1_2__);
    stack1_2__ = 63;
    if (stack0_4__ == stack1_2__) goto IL_0163;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_p;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->_i;
    stack0_4__ = System_String_get_Chars__System_Int32(frame__.stack0_3__, stack1_2__);
    stack1_2__ = 123;
    if (stack0_4__ != stack1_2__) goto IL_016f;
    frame__.stack0_0__ = this__;
    stack0_6__ = System_Text_RegularExpressions_RegexParser_IsBraces(frame__.stack0_0__);
    if (stack0_6__ == false) goto IL_016f;
IL_0163:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = Scan_string5939__;
    frame__.stack0_7__ = System_Text_RegularExpressions_RegexParser_Error__System_String(frame__.stack0_0__, frame__.stack1_1__);
    il2c_throw(frame__.stack0_7__);
IL_016f:
    frame__.stack0_2__ = atom;
    stack1_2__ = local0__;
    stack2_0__ = local1__;
    stack3_0__ = local3__;
    frame__.stack0_8__ = il2c_get_uninitialized_object(System_Text_RegularExpressions_RepeatNode);
    System_Text_RegularExpressions_RepeatNode__ctor__System_Text_RegularExpressions_RegexNode_System_Int32_System_Int32_System_Boolean(frame__.stack0_8__, frame__.stack0_2__, stack1_2__, stack2_0__, stack3_0__);
    il2c_return_unlink_with_objref(&frame__, (System_Text_RegularExpressions_RegexNode*)frame__.stack0_8__);
}

///////////////////////////////////////
// [3] System.Text.RegularExpressions.RegexParser.ParseGroup()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_RegularExpressions_RegexParser_ParseGroup_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_RegularExpressions_GroupNode* local1__;
    System_Text_RegularExpressions_GroupNode* local2__;
    System_String* local6__;
    System_Text_RegularExpressions_GroupNode* local7__;
    System_Text_RegularExpressions_RegexParser* stack0_0__;
    System_String* stack0_3__;
    System_ArgumentException* stack0_5__;
    System_Text_RegularExpressions_GroupNode* stack0_7__;
    System_Collections_Generic_List_GroupNode_* stack0_9__;
    System_Text_RegularExpressions_RegexNode* stack0_10__;
    System_Text_RegularExpressions_LookaheadNode* stack0_11__;
    System_NotSupportedException* stack0_12__;
    System_Collections_Generic_List_KeyValuePair_String_GroupNode__* stack0_13__;
    System_Text_RegularExpressions_RegexParser* stack1_1__;
    System_String* stack1_2__;
    System_Text_RegularExpressions_GroupNode* stack1_3__;
    System_Collections_Generic_List_GroupNode_* stack1_4__;
    System_Text_RegularExpressions_RegexNode* stack1_5__;
    System_Text_RegularExpressions_GroupNode* stack2_1__;
    System_String* stack2_2__;
    System_Text_RegularExpressions_RegexParser* stack2_3__;
    System_Text_RegularExpressions_RegexParser* stack3_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack1_8___type__;
    const System_Collections_Generic_KeyValuePair_String_GroupNode_* stack1_8___value_ptr__;
} System_Text_RegularExpressions_RegexParser_ParseGroup_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Text_RegularExpressions_RegexNode* System_Text_RegularExpressions_RegexParser_ParseGroup(System_Text_RegularExpressions_RegexParser* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    bool local0__ = false;
    wchar_t local3__ = L'\x0000';
    wchar_t local4__ = L'\x0000';
    int32_t local5__ = 0;
    wchar_t local8__ = L'\x0000';

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Text_RegularExpressions_RegexOptions stack0_1__;
    int32_t stack0_2__;
    wchar_t stack0_4__;
    untyped_ptr stack0_6__;
    bool stack0_8__;
    int32_t stack1_0__;
    wchar_t stack1_6__;
    wchar_t* stack1_7__;
    System_Collections_Generic_KeyValuePair_String_GroupNode_ stack1_8__;
    memset(&stack1_8__, 0, sizeof stack1_8__);
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Text_RegularExpressions_RegexParser_ParseGroup_EXECUTION_FRAME__ frame__ =
        { NULL, 22, 1, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_KeyValuePair_String_GroupNode_), NULL };
    frame__.stack1_8___value_ptr__ = &stack1_8__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_options;
    stack1_0__ = 4;
    stack0_2__ = stack0_1__ & stack1_0__;
    stack1_0__ = 0;
    stack0_2__ = (uint32_t)stack0_2__ > (uint32_t)stack1_0__;
    local0__ = (bool)stack0_2__;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->_i;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->_p;
    stack1_0__ = System_String_get_Length(frame__.stack1_2__);
    if (stack0_2__ >= stack1_0__) goto IL_01dd;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_p;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->_i;
    stack0_4__ = System_String_get_Chars__System_Int32(frame__.stack0_3__, stack1_0__);
    stack1_0__ = 63;
    if (stack0_4__ != stack1_0__) goto IL_01dd;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->_i;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack0_0__->_i = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->_i;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->_p;
    stack1_0__ = System_String_get_Length(frame__.stack1_2__);
    if (stack0_2__ < stack1_0__) goto IL_0067;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = Scan_string5940__;
    frame__.stack0_5__ = System_Text_RegularExpressions_RegexParser_Error__System_String(frame__.stack0_0__, frame__.stack1_2__);
    il2c_throw(frame__.stack0_5__);
IL_0067:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_p;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->_i;
    stack0_4__ = System_String_get_Chars__System_Int32(frame__.stack0_3__, stack1_0__);
    local3__ = stack0_4__;
    stack0_4__ = local3__;
    stack1_0__ = 58;
    if (stack0_4__ != stack1_0__) goto IL_009f;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->_i;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack0_0__->_i = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack1_5__ = System_Text_RegularExpressions_RegexParser_ParseAlternation(frame__.stack1_1__);
    stack2_0__ = -1;
    frame__.stack1_3__ = il2c_get_uninitialized_object(System_Text_RegularExpressions_GroupNode);
    System_Text_RegularExpressions_GroupNode__ctor__System_Text_RegularExpressions_RegexNode_System_Int32(frame__.stack1_3__, frame__.stack1_5__, stack2_0__);
    frame__.stack0_10__ = System_Text_RegularExpressions_RegexParser_CloseGroup__System_Text_RegularExpressions_RegexNode(frame__.stack0_0__, (System_Text_RegularExpressions_RegexNode*)frame__.stack1_3__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_10__);
IL_009f:
    stack0_4__ = local3__;
    stack1_0__ = 61;
    if (stack0_4__ == stack1_0__) goto IL_00a9;
    stack0_4__ = local3__;
    stack1_0__ = 33;
    if (stack0_4__ != stack1_0__) goto IL_00d0;
IL_00a9:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->_i;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack0_0__->_i = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = System_Text_RegularExpressions_RegexParser_ParseAlternation(frame__.stack0_0__);
    frame__.stack1_1__ = this__;
    stack2_0__ = 41;
    System_Text_RegularExpressions_RegexParser_Expect__System_Char(frame__.stack1_1__, (wchar_t)stack2_0__);
    stack1_6__ = local3__;
    stack2_0__ = 33;
    stack1_0__ = (int32_t)stack1_6__ == (int32_t)stack2_0__;
    frame__.stack0_11__ = il2c_get_uninitialized_object(System_Text_RegularExpressions_LookaheadNode);
    System_Text_RegularExpressions_LookaheadNode__ctor__System_Text_RegularExpressions_RegexNode_System_Boolean(frame__.stack0_11__, frame__.stack0_10__, (bool)stack1_0__);
    il2c_return_unlink_with_objref(&frame__, (System_Text_RegularExpressions_RegexNode*)frame__.stack0_11__);
IL_00d0:
    stack0_4__ = local3__;
    stack1_0__ = 60;
    if (stack0_4__ != stack1_0__) goto IL_0123;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->_i;
    stack1_0__ = 1;
    stack0_2__ = stack0_2__ + stack1_0__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->_p;
    stack1_0__ = System_String_get_Length(frame__.stack1_2__);
    if (stack0_2__ >= stack1_0__) goto IL_0123;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_p;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->_i;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack0_4__ = System_String_get_Chars__System_Int32(frame__.stack0_3__, stack1_0__);
    stack1_0__ = 61;
    if (stack0_4__ == stack1_0__) goto IL_0118;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_p;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->_i;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack0_4__ = System_String_get_Chars__System_Int32(frame__.stack0_3__, stack1_0__);
    stack1_0__ = 33;
    if (stack0_4__ != stack1_0__) goto IL_0123;
IL_0118:
    frame__.stack0_3__ = Scan_string5941__;
    frame__.stack0_12__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor__System_String(frame__.stack0_12__, frame__.stack0_3__);
    il2c_throw(frame__.stack0_12__);
IL_0123:
    stack0_4__ = local3__;
    stack1_0__ = 60;
    if (stack0_4__ == stack1_0__) goto IL_0130;
    stack0_4__ = local3__;
    stack1_0__ = 39;
    if (stack0_4__ != stack1_0__) goto IL_01ba;
IL_0130:
    stack0_4__ = local3__;
    stack1_0__ = 60;
    if (stack0_4__ == stack1_0__) goto IL_0139;
    stack0_2__ = 39;
    goto IL_013b;
IL_0139:
    stack0_2__ = 62;
IL_013b:
    local4__ = (wchar_t)stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_p;
    stack1_6__ = local4__;
    frame__.stack2_3__ = this__;
    stack2_0__ = frame__.stack2_3__->_i;
    stack3_0__ = 1;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack0_2__ = System_String_IndexOf__System_Char_System_Int32(frame__.stack0_3__, stack1_6__, stack2_0__);
    local5__ = stack0_2__;
    stack0_2__ = local5__;
    stack1_0__ = 0;
    if (stack0_2__ >= stack1_0__) goto IL_0165;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = Scan_string5944__;
    frame__.stack0_5__ = System_Text_RegularExpressions_RegexParser_Error__System_String(frame__.stack0_0__, frame__.stack1_2__);
    il2c_throw(frame__.stack0_5__);
IL_0165:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_p;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->_i;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack2_0__ = local5__;
    frame__.stack3_1__ = this__;
    stack3_0__ = frame__.stack3_1__->_i;
    stack2_0__ = stack2_0__ - stack3_0__;
    stack3_0__ = 1;
    stack2_0__ = stack2_0__ - stack3_0__;
    frame__.stack0_3__ = System_String_Substring__System_Int32_System_Int32(frame__.stack0_3__, stack1_0__, stack2_0__);
    frame__.local6__ = frame__.stack0_3__;
    frame__.stack0_0__ = this__;
    stack1_0__ = local5__;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack0_0__->_i = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = System_Text_RegularExpressions_RegexParser_ParseAlternation(frame__.stack0_0__);
    stack1_0__ = 0;
    frame__.stack0_7__ = il2c_get_uninitialized_object(System_Text_RegularExpressions_GroupNode);
    System_Text_RegularExpressions_GroupNode__ctor__System_Text_RegularExpressions_RegexNode_System_Int32(frame__.stack0_7__, frame__.stack0_10__, stack1_0__);
    frame__.local7__ = frame__.stack0_7__;
    frame__.stack0_0__ = this__;
    frame__.stack0_13__ = frame__.stack0_0__->_namedGroups;
    frame__.stack1_2__ = frame__.local6__;
    frame__.stack2_1__ = frame__.local7__;
    memset(&stack1_8__, 0x00, sizeof(System_Collections_Generic_KeyValuePair_String_GroupNode_));
    System_Collections_Generic_KeyValuePair_String_GroupNode___ctor__System_String_System_Text_RegularExpressions_GroupNode(&stack1_8__, frame__.stack1_2__, frame__.stack2_1__);
    System_Collections_Generic_List_KeyValuePair_String_GroupNode___Add__System_Collections_Generic_KeyValuePair_String_GroupNode_(frame__.stack0_13__, stack1_8__);
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local7__;
    frame__.stack0_10__ = System_Text_RegularExpressions_RegexParser_CloseGroup__System_Text_RegularExpressions_RegexNode(frame__.stack0_0__, (System_Text_RegularExpressions_RegexNode*)frame__.stack1_3__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_10__);
IL_01ba:
    frame__.stack0_3__ = Scan_string5942__;
    stack1_6__ = local3__;
    local8__ = stack1_6__;
    stack1_7__ = &local8__;
    stack1_6__ = *stack1_7__;
    stack2_0__ = 1;
    frame__.stack1_2__ = System_String__ctor__System_Char_System_Int32(stack1_6__, stack2_0__);
    frame__.stack2_2__ = Scan_string5943__;
    frame__.stack0_3__ = System_String_Concat__System_String_System_String_System_String(frame__.stack0_3__, frame__.stack1_2__, frame__.stack2_2__);
    frame__.stack0_12__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor__System_String(frame__.stack0_12__, frame__.stack0_3__);
    il2c_throw(frame__.stack0_12__);
IL_01dd:
    stack0_6__ = NULL;
    stack1_0__ = -1;
    frame__.stack0_7__ = il2c_get_uninitialized_object(System_Text_RegularExpressions_GroupNode);
    System_Text_RegularExpressions_GroupNode__ctor__System_Text_RegularExpressions_RegexNode_System_Int32(frame__.stack0_7__, (System_Text_RegularExpressions_RegexNode*)stack0_6__, stack1_0__);
    frame__.local1__ = frame__.stack0_7__;
    stack0_8__ = local0__;
    if (stack0_8__ != false) goto IL_01f4;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->_unnamedGroups;
    frame__.stack1_3__ = frame__.local1__;
    System_Collections_Generic_List_GroupNode__Add__System_Text_RegularExpressions_GroupNode(frame__.stack0_9__, frame__.stack1_3__);
IL_01f4:
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = System_Text_RegularExpressions_RegexParser_ParseAlternation(frame__.stack0_0__);
    stack1_0__ = -1;
    frame__.stack0_7__ = il2c_get_uninitialized_object(System_Text_RegularExpressions_GroupNode);
    System_Text_RegularExpressions_GroupNode__ctor__System_Text_RegularExpressions_RegexNode_System_Int32(frame__.stack0_7__, frame__.stack0_10__, stack1_0__);
    frame__.local2__ = frame__.stack0_7__;
    stack0_8__ = local0__;
    if (stack0_8__ != false) goto IL_021c;
    frame__.stack0_0__ = this__;
    frame__.stack0_9__ = frame__.stack0_0__->_unnamedGroups;
    frame__.stack1_1__ = this__;
    frame__.stack1_4__ = frame__.stack1_1__->_unnamedGroups;
    frame__.stack2_1__ = frame__.local1__;
    stack1_0__ = System_Collections_Generic_List_GroupNode__IndexOf__System_Text_RegularExpressions_GroupNode(frame__.stack1_4__, frame__.stack2_1__);
    frame__.stack2_1__ = frame__.local2__;
    System_Collections_Generic_List_GroupNode__set_Item__System_Int32_System_Text_RegularExpressions_GroupNode(frame__.stack0_9__, stack1_0__, frame__.stack2_1__);
IL_021c:
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = frame__.local2__;
    frame__.stack0_10__ = System_Text_RegularExpressions_RegexParser_CloseGroup__System_Text_RegularExpressions_RegexNode(frame__.stack0_0__, (System_Text_RegularExpressions_RegexNode*)frame__.stack1_3__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_10__);
}

///////////////////////////////////////
// [3] System.Text.RegularExpressions.RegexParser.ParseClass()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_RegularExpressions_RegexParser_ParseClass_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_RegularExpressions_SetNode* local0__;
    System_Text_RegularExpressions_SetNode* stack0_0__;
    System_Text_RegularExpressions_RegexParser* stack0_1__;
    System_String* stack0_3__;
    System_ArgumentException* stack0_5__;
    System_Text_RegularExpressions_RegexParser* stack1_0__;
    System_String* stack1_1__;
    System_Text_RegularExpressions_RegexParser* stack2_1__;
    System_Text_RegularExpressions_RegexParser* stack3_1__;
} System_Text_RegularExpressions_RegexParser_ParseClass_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Text_RegularExpressions_RegexNode* System_Text_RegularExpressions_RegexParser_ParseClass(System_Text_RegularExpressions_RegexParser* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    bool local1__ = false;
    wchar_t local2__ = L'\x0000';
    wchar_t local3__ = L'\x0000';
    int32_t local4__ = 0;
    wchar_t local5__ = L'\x0000';
    wchar_t local6__ = L'\x0000';
    wchar_t local7__ = L'\x0000';

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    wchar_t stack0_4__;
    int32_t stack1_2__;
    bool stack1_3__;
    wchar_t stack1_4__;
    int32_t stack2_0__;
    wchar_t stack2_2__;
    int32_t stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Text_RegularExpressions_RegexParser_ParseClass_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_Text_RegularExpressions_SetNode);
    System_Text_RegularExpressions_SetNode__ctor(frame__.stack0_0__);
    frame__.local0__ = frame__.stack0_0__;
    frame__.stack0_1__ = this__;
    stack0_2__ = frame__.stack0_1__->_i;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->_p;
    stack1_2__ = System_String_get_Length(frame__.stack1_1__);
    if (stack0_2__ >= stack1_2__) goto IL_0043;
    frame__.stack0_1__ = this__;
    frame__.stack0_3__ = frame__.stack0_1__->_p;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->_i;
    stack0_4__ = System_String_get_Chars__System_Int32(frame__.stack0_3__, stack1_2__);
    stack1_2__ = 94;
    if (stack0_4__ != stack1_2__) goto IL_0043;
    frame__.stack0_0__ = frame__.local0__;
    stack1_2__ = 1;
    frame__.stack0_0__->Negated = (bool)stack1_2__;
    frame__.stack0_1__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->_i;
    stack2_0__ = 1;
    stack1_2__ = stack1_2__ + stack2_0__;
    frame__.stack0_1__->_i = stack1_2__;
IL_0043:
    stack0_2__ = 1;
    local1__ = (bool)stack0_2__;
    goto IL_01a8;
IL_004a:
    stack0_2__ = 0;
    local1__ = (bool)stack0_2__;
    frame__.stack0_1__ = this__;
    frame__.stack0_3__ = frame__.stack0_1__->_p;
    frame__.stack1_0__ = this__;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->_i;
    local4__ = stack2_0__;
    stack2_0__ = local4__;
    stack3_0__ = 1;
    stack2_0__ = stack2_0__ + stack3_0__;
    frame__.stack1_0__->_i = stack2_0__;
    stack1_2__ = local4__;
    stack0_4__ = System_String_get_Chars__System_Int32(frame__.stack0_3__, stack1_2__);
    local2__ = stack0_4__;
    stack0_4__ = local2__;
    stack1_2__ = 92;
    if (stack0_4__ != stack1_2__) goto IL_00d8;
    frame__.stack0_1__ = this__;
    stack0_2__ = frame__.stack0_1__->_i;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->_p;
    stack1_2__ = System_String_get_Length(frame__.stack1_1__);
    if (stack0_2__ < stack1_2__) goto IL_0090;
    frame__.stack0_1__ = this__;
    frame__.stack1_1__ = Scan_string5946__;
    frame__.stack0_5__ = System_Text_RegularExpressions_RegexParser_Error__System_String(frame__.stack0_1__, frame__.stack1_1__);
    il2c_throw(frame__.stack0_5__);
IL_0090:
    frame__.stack0_1__ = this__;
    frame__.stack0_3__ = frame__.stack0_1__->_p;
    frame__.stack1_0__ = this__;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->_i;
    local4__ = stack2_0__;
    stack2_0__ = local4__;
    stack3_0__ = 1;
    stack2_0__ = stack2_0__ + stack3_0__;
    frame__.stack1_0__->_i = stack2_0__;
    stack1_2__ = local4__;
    stack0_4__ = System_String_get_Chars__System_Int32(frame__.stack0_3__, stack1_2__);
    local5__ = stack0_4__;
    frame__.stack0_3__ = Scan_string5947__;
    stack1_4__ = local5__;
    stack0_2__ = System_String_IndexOf__System_Char(frame__.stack0_3__, stack1_4__);
    stack1_2__ = 0;
    if (stack0_2__ < stack1_2__) goto IL_00cd;
    frame__.stack0_0__ = frame__.local0__;
    stack1_4__ = local5__;
    System_Text_RegularExpressions_SetNode_AddClass__System_Char(frame__.stack0_0__, stack1_4__);
    goto IL_01a8;
IL_00cd:
    frame__.stack0_1__ = this__;
    stack1_4__ = local5__;
    stack0_4__ = System_Text_RegularExpressions_RegexParser_EscapeChar__System_Char(frame__.stack0_1__, stack1_4__);
    local3__ = stack0_4__;
    goto IL_00da;
IL_00d8:
    stack0_4__ = local2__;
    local3__ = stack0_4__;
IL_00da:
    frame__.stack0_1__ = this__;
    stack0_2__ = frame__.stack0_1__->_i;
    stack1_2__ = 1;
    stack0_2__ = stack0_2__ + stack1_2__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->_p;
    stack1_2__ = System_String_get_Length(frame__.stack1_1__);
    if (stack0_2__ >= stack1_2__) goto IL_01a0;
    frame__.stack0_1__ = this__;
    frame__.stack0_3__ = frame__.stack0_1__->_p;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->_i;
    stack0_4__ = System_String_get_Chars__System_Int32(frame__.stack0_3__, stack1_2__);
    stack1_2__ = 45;
    if (stack0_4__ != stack1_2__) goto IL_01a0;
    frame__.stack0_1__ = this__;
    frame__.stack0_3__ = frame__.stack0_1__->_p;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->_i;
    stack2_0__ = 1;
    stack1_2__ = stack1_2__ + stack2_0__;
    stack0_4__ = System_String_get_Chars__System_Int32(frame__.stack0_3__, stack1_2__);
    stack1_2__ = 93;
    if (stack0_4__ == stack1_2__) goto IL_01a0;
    frame__.stack0_1__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->_i;
    stack2_0__ = 1;
    stack1_2__ = stack1_2__ + stack2_0__;
    frame__.stack0_1__->_i = stack1_2__;
    frame__.stack0_1__ = this__;
    frame__.stack0_3__ = frame__.stack0_1__->_p;
    frame__.stack1_0__ = this__;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->_i;
    local4__ = stack2_0__;
    stack2_0__ = local4__;
    stack3_0__ = 1;
    stack2_0__ = stack2_0__ + stack3_0__;
    frame__.stack1_0__->_i = stack2_0__;
    stack1_2__ = local4__;
    stack0_4__ = System_String_get_Chars__System_Int32(frame__.stack0_3__, stack1_2__);
    local6__ = stack0_4__;
    stack0_4__ = local6__;
    stack1_2__ = 92;
    if (stack0_4__ == stack1_2__) goto IL_015d;
    stack0_4__ = local6__;
    goto IL_0182;
IL_015d:
    frame__.stack0_1__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->_p;
    frame__.stack2_1__ = this__;
    frame__.stack3_1__ = this__;
    stack3_0__ = frame__.stack3_1__->_i;
    local4__ = stack3_0__;
    stack3_0__ = local4__;
    stack4_0__ = 1;
    stack3_0__ = stack3_0__ + stack4_0__;
    frame__.stack2_1__->_i = stack3_0__;
    stack2_0__ = local4__;
    stack1_4__ = System_String_get_Chars__System_Int32(frame__.stack1_1__, stack2_0__);
    stack0_4__ = System_Text_RegularExpressions_RegexParser_EscapeChar__System_Char(frame__.stack0_1__, stack1_4__);
IL_0182:
    local7__ = stack0_4__;
    stack0_4__ = local7__;
    stack1_4__ = local3__;
    if (stack0_4__ >= stack1_4__) goto IL_0195;
    frame__.stack0_1__ = this__;
    frame__.stack1_1__ = Scan_string5948__;
    frame__.stack0_5__ = System_Text_RegularExpressions_RegexParser_Error__System_String(frame__.stack0_1__, frame__.stack1_1__);
    il2c_throw(frame__.stack0_5__);
IL_0195:
    frame__.stack0_0__ = frame__.local0__;
    stack1_4__ = local3__;
    stack2_2__ = local7__;
    System_Text_RegularExpressions_SetNode_AddRange__System_Char_System_Char(frame__.stack0_0__, stack1_4__, stack2_2__);
    goto IL_01a8;
IL_01a0:
    frame__.stack0_0__ = frame__.local0__;
    stack1_4__ = local3__;
    stack2_2__ = local3__;
    System_Text_RegularExpressions_SetNode_AddRange__System_Char_System_Char(frame__.stack0_0__, stack1_4__, stack2_2__);
IL_01a8:
    frame__.stack0_1__ = this__;
    stack0_2__ = frame__.stack0_1__->_i;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->_p;
    stack1_2__ = System_String_get_Length(frame__.stack1_1__);
    if (stack0_2__ >= stack1_2__) goto IL_01da;
    frame__.stack0_1__ = this__;
    frame__.stack0_3__ = frame__.stack0_1__->_p;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->_i;
    stack0_4__ = System_String_get_Chars__System_Int32(frame__.stack0_3__, stack1_2__);
    stack1_2__ = 93;
    stack0_2__ = (int32_t)stack0_4__ == (int32_t)stack1_2__;
    stack1_2__ = 0;
    stack0_2__ = (int32_t)stack0_2__ == (int32_t)stack1_2__;
    stack1_3__ = local1__;
    stack0_2__ = stack0_2__ | stack1_3__;
    if (stack0_2__ != 0) goto IL_004a;
IL_01da:
    frame__.stack0_1__ = this__;
    stack0_2__ = frame__.stack0_1__->_i;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->_p;
    stack1_2__ = System_String_get_Length(frame__.stack1_1__);
    if (stack0_2__ < stack1_2__) goto IL_01f9;
    frame__.stack0_1__ = this__;
    frame__.stack1_1__ = Scan_string5945__;
    frame__.stack0_5__ = System_Text_RegularExpressions_RegexParser_Error__System_String(frame__.stack0_1__, frame__.stack1_1__);
    il2c_throw(frame__.stack0_5__);
IL_01f9:
    frame__.stack0_1__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->_i;
    stack2_0__ = 1;
    stack1_2__ = stack1_2__ + stack2_0__;
    frame__.stack0_1__->_i = stack1_2__;
    frame__.stack0_0__ = frame__.local0__;
    il2c_return_unlink_with_objref(&frame__, (System_Text_RegularExpressions_RegexNode*)frame__.stack0_0__);
}

///////////////////////////////////////
// [3] System.Text.RegularExpressions.RegexParser.ParseEscape()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_RegularExpressions_RegexParser_ParseEscape_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_RegularExpressions_BackrefNode* local4__;
    System_Text_RegularExpressions_RegexParser* stack0_0__;
    System_ArgumentException* stack0_2__;
    System_String* stack0_3__;
    System_Text_RegularExpressions_AnchorNode* stack0_5__;
    System_Text_RegularExpressions_SetNode* stack0_6__;
    System_Text_RegularExpressions_CharNode* stack0_7__;
    System_Text_RegularExpressions_BackrefNode* stack0_8__;
    System_Collections_Generic_List_BackrefNode_* stack0_10__;
    System_Text_RegularExpressions_RegexParser* stack1_0__;
    System_String* stack1_1__;
    System_Text_RegularExpressions_SetNode* stack1_3__;
    System_Text_RegularExpressions_BackrefNode* stack1_5__;
    System_Text_RegularExpressions_RegexParser* stack2_0__;
    System_String* stack2_3__;
    System_Text_RegularExpressions_RegexParser* stack3_1__;
    System_Text_RegularExpressions_RegexParser* stack5_0__;
} System_Text_RegularExpressions_RegexParser_ParseEscape_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Text_RegularExpressions_RegexNode* System_Text_RegularExpressions_RegexParser_ParseEscape(System_Text_RegularExpressions_RegexParser* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    wchar_t local0__ = L'\x0000';
    int32_t local1__ = 0;
    wchar_t local2__ = L'\x0000';
    int32_t local3__ = 0;
    int32_t local5__ = 0;
    int32_t local6__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    wchar_t stack0_4__;
    bool stack0_9__;
    int32_t stack1_2__;
    wchar_t stack1_4__;
    int32_t* stack1_6__;
    int32_t stack2_1__;
    wchar_t stack2_2__;
    int32_t stack3_0__;
    int32_t stack4_0__;
    int32_t stack5_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Text_RegularExpressions_RegexParser_ParseEscape_EXECUTION_FRAME__ frame__ =
        { NULL, 17 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_i;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->_p;
    stack1_2__ = System_String_get_Length(frame__.stack1_1__);
    if (stack0_1__ < stack1_2__) goto IL_001f;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = Scan_string5946__;
    frame__.stack0_2__ = System_Text_RegularExpressions_RegexParser_Error__System_String(frame__.stack0_0__, frame__.stack1_1__);
    il2c_throw(frame__.stack0_2__);
IL_001f:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_p;
    frame__.stack1_0__ = this__;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->_i;
    local1__ = stack2_1__;
    stack2_1__ = local1__;
    stack3_0__ = 1;
    stack2_1__ = stack2_1__ + stack3_0__;
    frame__.stack1_0__->_i = stack2_1__;
    stack1_2__ = local1__;
    stack0_4__ = System_String_get_Chars__System_Int32(frame__.stack0_3__, stack1_2__);
    local0__ = stack0_4__;
    stack0_4__ = local0__;
    stack1_2__ = 98;
    if ((uint32_t)stack0_4__ > (uint32_t)stack1_2__) goto IL_007d;
    stack0_4__ = local0__;
    stack1_2__ = 83;
    if ((uint32_t)stack0_4__ > (uint32_t)stack1_2__) goto IL_0069;
    stack0_4__ = local0__;
    stack1_2__ = 65;
    stack0_1__ = stack0_4__ - stack1_2__;
    if ((uint32_t)stack0_1__ == 0u) goto IL_00c2;
    if ((uint32_t)stack0_1__ == 1u) goto IL_00ba;
    if ((uint32_t)stack0_1__ == 2u) goto IL_01c9;
    if ((uint32_t)stack0_1__ == 3u) goto IL_00a5;
    stack0_4__ = local0__;
    stack1_2__ = 83;
    if (stack0_4__ == stack1_2__) goto IL_00a5;
    goto IL_01c9;
IL_0069:
    stack0_4__ = local0__;
    stack1_2__ = 87;
    if (stack0_4__ == stack1_2__) goto IL_00a5;
    stack0_4__ = local0__;
    stack1_2__ = 90;
    if (stack0_4__ == stack1_2__) goto IL_00d2;
    stack0_4__ = local0__;
    stack1_2__ = 98;
    if (stack0_4__ == stack1_2__) goto IL_00b2;
    goto IL_01c9;
IL_007d:
    stack0_4__ = local0__;
    stack1_2__ = 107;
    if ((uint32_t)stack0_4__ > (uint32_t)stack1_2__) goto IL_0091;
    stack0_4__ = local0__;
    stack1_2__ = 100;
    if (stack0_4__ == stack1_2__) goto IL_00a5;
    stack0_4__ = local0__;
    stack1_2__ = 107;
    if (stack0_4__ == stack1_2__) goto IL_00da;
    goto IL_01c9;
IL_0091:
    stack0_4__ = local0__;
    stack1_2__ = 115;
    if (stack0_4__ == stack1_2__) goto IL_00a5;
    stack0_4__ = local0__;
    stack1_2__ = 119;
    if (stack0_4__ == stack1_2__) goto IL_00a5;
    stack0_4__ = local0__;
    stack1_2__ = 122;
    if (stack0_4__ == stack1_2__) goto IL_00ca;
    goto IL_01c9;
IL_00a5:
    frame__.stack0_6__ = il2c_get_uninitialized_object(System_Text_RegularExpressions_SetNode);
    System_Text_RegularExpressions_SetNode__ctor(frame__.stack0_6__);
    frame__.stack1_3__ = frame__.stack0_6__;
    stack2_2__ = local0__;
    System_Text_RegularExpressions_SetNode_AddClass__System_Char(frame__.stack1_3__, stack2_2__);
    il2c_return_unlink_with_objref(&frame__, (System_Text_RegularExpressions_RegexNode*)frame__.stack0_6__);
IL_00b2:
    stack0_1__ = 98;
    frame__.stack0_5__ = il2c_get_uninitialized_object(System_Text_RegularExpressions_AnchorNode);
    System_Text_RegularExpressions_AnchorNode__ctor__System_Char(frame__.stack0_5__, (wchar_t)stack0_1__);
    il2c_return_unlink_with_objref(&frame__, (System_Text_RegularExpressions_RegexNode*)frame__.stack0_5__);
IL_00ba:
    stack0_1__ = 66;
    frame__.stack0_5__ = il2c_get_uninitialized_object(System_Text_RegularExpressions_AnchorNode);
    System_Text_RegularExpressions_AnchorNode__ctor__System_Char(frame__.stack0_5__, (wchar_t)stack0_1__);
    il2c_return_unlink_with_objref(&frame__, (System_Text_RegularExpressions_RegexNode*)frame__.stack0_5__);
IL_00c2:
    stack0_1__ = 65;
    frame__.stack0_5__ = il2c_get_uninitialized_object(System_Text_RegularExpressions_AnchorNode);
    System_Text_RegularExpressions_AnchorNode__ctor__System_Char(frame__.stack0_5__, (wchar_t)stack0_1__);
    il2c_return_unlink_with_objref(&frame__, (System_Text_RegularExpressions_RegexNode*)frame__.stack0_5__);
IL_00ca:
    stack0_1__ = 122;
    frame__.stack0_5__ = il2c_get_uninitialized_object(System_Text_RegularExpressions_AnchorNode);
    System_Text_RegularExpressions_AnchorNode__ctor__System_Char(frame__.stack0_5__, (wchar_t)stack0_1__);
    il2c_return_unlink_with_objref(&frame__, (System_Text_RegularExpressions_RegexNode*)frame__.stack0_5__);
IL_00d2:
    stack0_1__ = 90;
    frame__.stack0_5__ = il2c_get_uninitialized_object(System_Text_RegularExpressions_AnchorNode);
    System_Text_RegularExpressions_AnchorNode__ctor__System_Char(frame__.stack0_5__, (wchar_t)stack0_1__);
    il2c_return_unlink_with_objref(&frame__, (System_Text_RegularExpressions_RegexNode*)frame__.stack0_5__);
IL_00da:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_i;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->_p;
    stack1_2__ = System_String_get_Length(frame__.stack1_1__);
    if (stack0_1__ >= stack1_2__) goto IL_01bd;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_p;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->_i;
    stack0_4__ = System_String_get_Chars__System_Int32(frame__.stack0_3__, stack1_2__);
    stack1_2__ = 60;
    if (stack0_4__ == stack1_2__) goto IL_011d;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_p;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->_i;
    stack0_4__ = System_String_get_Chars__System_Int32(frame__.stack0_3__, stack1_2__);
    stack1_2__ = 39;
    if (stack0_4__ != stack1_2__) goto IL_01bd;
IL_011d:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_p;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->_i;
    stack0_4__ = System_String_get_Chars__System_Int32(frame__.stack0_3__, stack1_2__);
    stack1_2__ = 60;
    if (stack0_4__ == stack1_2__) goto IL_0136;
    stack0_1__ = 39;
    goto IL_0138;
IL_0136:
    stack0_1__ = 62;
IL_0138:
    local2__ = (wchar_t)stack0_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_p;
    stack1_4__ = local2__;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->_i;
    stack3_0__ = 1;
    stack2_1__ = stack2_1__ + stack3_0__;
    stack0_1__ = System_String_IndexOf__System_Char_System_Int32(frame__.stack0_3__, stack1_4__, stack2_1__);
    local3__ = stack0_1__;
    stack0_1__ = local3__;
    stack1_2__ = 0;
    if (stack0_1__ >= stack1_2__) goto IL_015e;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = Scan_string5949__;
    frame__.stack0_2__ = System_Text_RegularExpressions_RegexParser_Error__System_String(frame__.stack0_0__, frame__.stack1_1__);
    il2c_throw(frame__.stack0_2__);
IL_015e:
    frame__.stack0_8__ = il2c_get_uninitialized_object(System_Text_RegularExpressions_BackrefNode);
    System_Text_RegularExpressions_BackrefNode__ctor(frame__.stack0_8__);
    frame__.stack1_5__ = frame__.stack0_8__;
    frame__.stack2_0__ = this__;
    frame__.stack2_3__ = frame__.stack2_0__->_p;
    frame__.stack3_1__ = this__;
    stack3_0__ = frame__.stack3_1__->_i;
    stack4_0__ = 1;
    stack3_0__ = stack3_0__ + stack4_0__;
    stack4_0__ = local3__;
    frame__.stack5_0__ = this__;
    stack5_1__ = frame__.stack5_0__->_i;
    stack4_0__ = stack4_0__ - stack5_1__;
    stack5_1__ = 1;
    stack4_0__ = stack4_0__ - stack5_1__;
    frame__.stack2_3__ = System_String_Substring__System_Int32_System_Int32(frame__.stack2_3__, stack3_0__, stack4_0__);
    frame__.stack1_5__->Name = frame__.stack2_3__;
    frame__.local4__ = frame__.stack0_8__;
    frame__.stack0_0__ = this__;
    stack1_2__ = local3__;
    stack2_1__ = 1;
    stack1_2__ = stack1_2__ + stack2_1__;
    frame__.stack0_0__->_i = stack1_2__;
    frame__.stack0_8__ = frame__.local4__;
    frame__.stack0_3__ = frame__.stack0_8__->Name;
    stack1_6__ = &local5__;
    stack0_9__ = System_Int32_TryParse__System_String_System_Int32_REF(frame__.stack0_3__, stack1_6__);
    if (stack0_9__ == false) goto IL_01ad;
    frame__.stack0_8__ = frame__.local4__;
    stack1_2__ = local5__;
    frame__.stack0_8__->Number = stack1_2__;
    frame__.stack0_8__ = frame__.local4__;
    il2c_return_unlink_with_objref(&frame__, (System_Text_RegularExpressions_RegexNode*)frame__.stack0_8__);
IL_01ad:
    frame__.stack0_0__ = this__;
    frame__.stack0_10__ = frame__.stack0_0__->_namedRefs;
    frame__.stack1_5__ = frame__.local4__;
    System_Collections_Generic_List_BackrefNode__Add__System_Text_RegularExpressions_BackrefNode(frame__.stack0_10__, frame__.stack1_5__);
    frame__.stack0_8__ = frame__.local4__;
    il2c_return_unlink_with_objref(&frame__, (System_Text_RegularExpressions_RegexNode*)frame__.stack0_8__);
IL_01bd:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = Scan_string5949__;
    frame__.stack0_2__ = System_Text_RegularExpressions_RegexParser_Error__System_String(frame__.stack0_0__, frame__.stack1_1__);
    il2c_throw(frame__.stack0_2__);
IL_01c9:
    stack0_4__ = local0__;
    stack1_2__ = 49;
    if (stack0_4__ < stack1_2__) goto IL_0253;
    stack0_4__ = local0__;
    stack1_2__ = 57;
    if (stack0_4__ > stack1_2__) goto IL_0253;
    stack0_4__ = local0__;
    stack1_2__ = 48;
    stack0_1__ = stack0_4__ - stack1_2__;
    local6__ = stack0_1__;
    goto IL_0208;
IL_01e1:
    stack0_1__ = local6__;
    stack1_2__ = 10;
    stack0_1__ = stack0_1__ * stack1_2__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->_p;
    frame__.stack2_0__ = this__;
    frame__.stack3_1__ = this__;
    stack3_0__ = frame__.stack3_1__->_i;
    local1__ = stack3_0__;
    stack3_0__ = local1__;
    stack4_0__ = 1;
    stack3_0__ = stack3_0__ + stack4_0__;
    frame__.stack2_0__->_i = stack3_0__;
    stack2_1__ = local1__;
    stack1_4__ = System_String_get_Chars__System_Int32(frame__.stack1_1__, stack2_1__);
    stack2_1__ = 48;
    stack1_2__ = stack1_4__ - stack2_1__;
    stack0_1__ = stack0_1__ + stack1_2__;
    local6__ = stack0_1__;
IL_0208:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_i;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->_p;
    stack1_2__ = System_String_get_Length(frame__.stack1_1__);
    if (stack0_1__ >= stack1_2__) goto IL_0245;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_p;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->_i;
    stack0_4__ = System_String_get_Chars__System_Int32(frame__.stack0_3__, stack1_2__);
    stack1_2__ = 48;
    if (stack0_4__ < stack1_2__) goto IL_0245;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_p;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->_i;
    stack0_4__ = System_String_get_Chars__System_Int32(frame__.stack0_3__, stack1_2__);
    stack1_2__ = 57;
    if (stack0_4__ <= stack1_2__) goto IL_01e1;
IL_0245:
    frame__.stack0_8__ = il2c_get_uninitialized_object(System_Text_RegularExpressions_BackrefNode);
    System_Text_RegularExpressions_BackrefNode__ctor(frame__.stack0_8__);
    frame__.stack1_5__ = frame__.stack0_8__;
    stack2_1__ = local6__;
    frame__.stack1_5__->Number = stack2_1__;
    il2c_return_unlink_with_objref(&frame__, (System_Text_RegularExpressions_RegexNode*)frame__.stack0_8__);
IL_0253:
    frame__.stack0_0__ = this__;
    stack1_4__ = local0__;
    stack0_4__ = System_Text_RegularExpressions_RegexParser_EscapeChar__System_Char(frame__.stack0_0__, stack1_4__);
    frame__.stack0_7__ = il2c_get_uninitialized_object(System_Text_RegularExpressions_CharNode);
    System_Text_RegularExpressions_CharNode__ctor__System_Char(frame__.stack0_7__, stack0_4__);
    il2c_return_unlink_with_objref(&frame__, (System_Text_RegularExpressions_RegexNode*)frame__.stack0_7__);
}

///////////////////////////////////////
// [3] System.Text.RegularExpressions.RegexParser.TryBraces(System.Int32&,System.Int32&)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_RegularExpressions_RegexParser_TryBraces__System_Int32_REF_System_Int32_REF_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_RegularExpressions_RegexParser* stack0_1__;
    System_String* stack0_3__;
    System_ArgumentException* stack0_5__;
    System_Text_RegularExpressions_RegexParser* stack1_2__;
    System_String* stack1_3__;
} System_Text_RegularExpressions_RegexParser_TryBraces__System_Int32_REF_System_Int32_REF_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Text_RegularExpressions_RegexParser_TryBraces__System_Int32_REF_System_Int32_REF(System_Text_RegularExpressions_RegexParser* this__, int32_t* min, int32_t* max)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    int32_t local1__ = 0;
    int32_t local2__ = 0;
    int32_t local3__ = 0;
    int32_t local4__ = 0;
    int32_t local5__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t* stack0_0__;
    int32_t stack0_2__;
    wchar_t stack0_4__;
    int32_t* stack1_0__;
    int32_t stack1_1__;
    wchar_t stack1_4__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Text_RegularExpressions_RegexParser_TryBraces__System_Int32_REF_System_Int32_REF_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = min;
    stack1_0__ = max;
    stack2_0__ = 0;
    stack3_0__ = stack2_0__;
    local5__ = stack3_0__;
    *stack1_0__ = stack2_0__;
    stack1_1__ = local5__;
    *stack0_0__ = stack1_1__;
    frame__.stack0_1__ = this__;
    stack0_2__ = frame__.stack0_1__->_i;
    stack1_1__ = 1;
    stack0_2__ = stack0_2__ + stack1_1__;
    local0__ = stack0_2__;
    stack0_2__ = 0;
    local1__ = stack0_2__;
    stack0_2__ = 0;
    local2__ = stack0_2__;
    goto IL_0036;
IL_0019:
    stack0_2__ = local1__;
    stack1_1__ = 10;
    stack0_2__ = stack0_2__ * stack1_1__;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->_p;
    stack2_0__ = local0__;
    stack1_4__ = System_String_get_Chars__System_Int32(frame__.stack1_3__, stack2_0__);
    stack2_0__ = 48;
    stack1_1__ = stack1_4__ - stack2_0__;
    stack0_2__ = stack0_2__ + stack1_1__;
    local1__ = stack0_2__;
    stack0_2__ = local0__;
    stack1_1__ = 1;
    stack0_2__ = stack0_2__ + stack1_1__;
    local0__ = stack0_2__;
    stack0_2__ = local2__;
    stack1_1__ = 1;
    stack0_2__ = stack0_2__ + stack1_1__;
    local2__ = stack0_2__;
IL_0036:
    stack0_2__ = local0__;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->_p;
    stack1_1__ = System_String_get_Length(frame__.stack1_3__);
    if (stack0_2__ >= stack1_1__) goto IL_0064;
    frame__.stack0_1__ = this__;
    frame__.stack0_3__ = frame__.stack0_1__->_p;
    stack1_1__ = local0__;
    stack0_4__ = System_String_get_Chars__System_Int32(frame__.stack0_3__, stack1_1__);
    stack1_1__ = 48;
    if (stack0_4__ < stack1_1__) goto IL_0064;
    frame__.stack0_1__ = this__;
    frame__.stack0_3__ = frame__.stack0_1__->_p;
    stack1_1__ = local0__;
    stack0_4__ = System_String_get_Chars__System_Int32(frame__.stack0_3__, stack1_1__);
    stack1_1__ = 57;
    if (stack0_4__ <= stack1_1__) goto IL_0019;
IL_0064:
    stack0_2__ = local2__;
    if (stack0_2__ == 0) goto IL_0075;
    stack0_2__ = local0__;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->_p;
    stack1_1__ = System_String_get_Length(frame__.stack1_3__);
    if (stack0_2__ < stack1_1__) goto IL_0077;
IL_0075:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
IL_0077:
    frame__.stack0_1__ = this__;
    frame__.stack0_3__ = frame__.stack0_1__->_p;
    stack1_1__ = local0__;
    stack0_4__ = System_String_get_Chars__System_Int32(frame__.stack0_3__, stack1_1__);
    stack1_1__ = 125;
    if (stack0_4__ != stack1_1__) goto IL_009c;
    stack0_0__ = min;
    stack1_0__ = max;
    stack2_0__ = local1__;
    stack3_0__ = stack2_0__;
    local5__ = stack3_0__;
    *stack1_0__ = stack2_0__;
    stack1_1__ = local5__;
    *stack0_0__ = stack1_1__;
    frame__.stack0_1__ = this__;
    stack1_1__ = local0__;
    stack2_0__ = 1;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_1__->_i = stack1_1__;
    stack0_2__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
IL_009c:
    frame__.stack0_1__ = this__;
    frame__.stack0_3__ = frame__.stack0_1__->_p;
    stack1_1__ = local0__;
    stack0_4__ = System_String_get_Chars__System_Int32(frame__.stack0_3__, stack1_1__);
    stack1_1__ = 44;
    if (stack0_4__ == stack1_1__) goto IL_00ae;
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
IL_00ae:
    stack0_2__ = local0__;
    stack1_1__ = 1;
    stack0_2__ = stack0_2__ + stack1_1__;
    local0__ = stack0_2__;
    stack0_2__ = 0;
    local3__ = stack0_2__;
    stack0_2__ = 0;
    local4__ = stack0_2__;
    goto IL_00d8;
IL_00b9:
    stack0_2__ = local3__;
    stack1_1__ = 10;
    stack0_2__ = stack0_2__ * stack1_1__;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->_p;
    stack2_0__ = local0__;
    stack1_4__ = System_String_get_Chars__System_Int32(frame__.stack1_3__, stack2_0__);
    stack2_0__ = 48;
    stack1_1__ = stack1_4__ - stack2_0__;
    stack0_2__ = stack0_2__ + stack1_1__;
    local3__ = stack0_2__;
    stack0_2__ = local0__;
    stack1_1__ = 1;
    stack0_2__ = stack0_2__ + stack1_1__;
    local0__ = stack0_2__;
    stack0_2__ = local4__;
    stack1_1__ = 1;
    stack0_2__ = stack0_2__ + stack1_1__;
    local4__ = stack0_2__;
IL_00d8:
    stack0_2__ = local0__;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->_p;
    stack1_1__ = System_String_get_Length(frame__.stack1_3__);
    if (stack0_2__ >= stack1_1__) goto IL_0106;
    frame__.stack0_1__ = this__;
    frame__.stack0_3__ = frame__.stack0_1__->_p;
    stack1_1__ = local0__;
    stack0_4__ = System_String_get_Chars__System_Int32(frame__.stack0_3__, stack1_1__);
    stack1_1__ = 48;
    if (stack0_4__ < stack1_1__) goto IL_0106;
    frame__.stack0_1__ = this__;
    frame__.stack0_3__ = frame__.stack0_1__->_p;
    stack1_1__ = local0__;
    stack0_4__ = System_String_get_Chars__System_Int32(frame__.stack0_3__, stack1_1__);
    stack1_1__ = 57;
    if (stack0_4__ <= stack1_1__) goto IL_00b9;
IL_0106:
    stack0_2__ = local0__;
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = frame__.stack1_2__->_p;
    stack1_1__ = System_String_get_Length(frame__.stack1_3__);
    if (stack0_2__ >= stack1_1__) goto IL_0124;
    frame__.stack0_1__ = this__;
    frame__.stack0_3__ = frame__.stack0_1__->_p;
    stack1_1__ = local0__;
    stack0_4__ = System_String_get_Chars__System_Int32(frame__.stack0_3__, stack1_1__);
    stack1_1__ = 125;
    if (stack0_4__ == stack1_1__) goto IL_0126;
IL_0124:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
IL_0126:
    stack0_0__ = min;
    stack1_1__ = local1__;
    *stack0_0__ = stack1_1__;
    stack0_0__ = max;
    stack1_1__ = local4__;
    if (stack1_1__ == 0) goto IL_0131;
    stack1_1__ = local3__;
    goto IL_0132;
IL_0131:
    stack1_1__ = -1;
IL_0132:
    *stack0_0__ = stack1_1__;
    stack0_0__ = max;
    stack0_2__ = *stack0_0__;
    stack1_1__ = 0;
    if (stack0_2__ < stack1_1__) goto IL_014a;
    stack0_0__ = max;
    stack0_2__ = *stack0_0__;
    stack1_0__ = min;
    stack1_1__ = *stack1_0__;
    if (stack0_2__ >= stack1_1__) goto IL_014a;
    frame__.stack0_1__ = this__;
    frame__.stack1_3__ = Scan_string5950__;
    frame__.stack0_5__ = System_Text_RegularExpressions_RegexParser_Error__System_String(frame__.stack0_1__, frame__.stack1_3__);
    il2c_throw(frame__.stack0_5__);
IL_014a:
    frame__.stack0_1__ = this__;
    stack1_1__ = local0__;
    stack2_0__ = 1;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_1__->_i = stack1_1__;
    stack0_2__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
}

///////////////////////////////////////
// [3] System.Text.RegularExpressions.RegexParser.IsBraces()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_RegularExpressions_RegexParser_IsBraces_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_RegularExpressions_RegexParser* stack0_0__;
    System_Text_RegularExpressions_RegexParser* stack1_1__;
} System_Text_RegularExpressions_RegexParser_IsBraces_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Text_RegularExpressions_RegexParser_IsBraces(System_Text_RegularExpressions_RegexParser* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    int32_t local1__ = 0;
    int32_t local2__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_2__;
    int32_t* stack1_0__;
    int32_t* stack2_0__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Text_RegularExpressions_RegexParser_IsBraces_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_i;
    local0__ = stack0_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = &local1__;
    stack2_0__ = &local2__;
    stack0_2__ = System_Text_RegularExpressions_RegexParser_TryBraces__System_Int32_REF_System_Int32_REF(frame__.stack0_0__, stack1_0__, stack2_0__);
    frame__.stack1_1__ = this__;
    stack2_1__ = local0__;
    frame__.stack1_1__->_i = stack2_1__;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Text.RegularExpressions.RegexParser.CloseGroup(System.Text.RegularExpressions.RegexNode)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_RegularExpressions_RegexParser_CloseGroup__System_Text_RegularExpressions_RegexNode_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_RegularExpressions_RegexParser* stack0_0__;
    System_Text_RegularExpressions_RegexNode* stack0_1__;
} System_Text_RegularExpressions_RegexParser_CloseGroup__System_Text_RegularExpressions_RegexNode_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Text_RegularExpressions_RegexNode* System_Text_RegularExpressions_RegexParser_CloseGroup__System_Text_RegularExpressions_RegexNode(System_Text_RegularExpressions_RegexParser* this__, System_Text_RegularExpressions_RegexNode* node)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Text_RegularExpressions_RegexParser_CloseGroup__System_Text_RegularExpressions_RegexNode_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 41;
    System_Text_RegularExpressions_RegexParser_Expect__System_Char(frame__.stack0_0__, (wchar_t)stack1_0__);
    frame__.stack0_1__ = node;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] System.Text.RegularExpressions.RegexParser.Expect(System.Char)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_RegularExpressions_RegexParser_Expect__System_Char_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_RegularExpressions_RegexParser* stack0_0__;
    System_String* stack0_2__;
    System_ArgumentException* stack0_4__;
    System_Text_RegularExpressions_RegexParser* stack1_0__;
    System_String* stack1_1__;
} System_Text_RegularExpressions_RegexParser_Expect__System_Char_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Text_RegularExpressions_RegexParser_Expect__System_Char(System_Text_RegularExpressions_RegexParser* this__, wchar_t c)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    wchar_t stack0_3__;
    int32_t stack1_2__;
    wchar_t stack1_3__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Text_RegularExpressions_RegexParser_Expect__System_Char_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_i;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->_p;
    stack1_2__ = System_String_get_Length(frame__.stack1_1__);
    if (stack0_1__ >= stack1_2__) goto IL_0027;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->_p;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->_i;
    stack0_3__ = System_String_get_Chars__System_Int32(frame__.stack0_2__, stack1_2__);
    stack1_3__ = c;
    if (stack0_3__ == stack1_3__) goto IL_0033;
IL_0027:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = Scan_string5951__;
    frame__.stack0_4__ = System_Text_RegularExpressions_RegexParser_Error__System_String(frame__.stack0_0__, frame__.stack1_1__);
    il2c_throw(frame__.stack0_4__);
IL_0033:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_2__ = frame__.stack1_0__->_i;
    stack2_0__ = 1;
    stack1_2__ = stack1_2__ + stack2_0__;
    frame__.stack0_0__->_i = stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Text.RegularExpressions.RegexParser.EscapeChar(System.Char)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_RegularExpressions_RegexParser_EscapeChar__System_Char_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_RegularExpressions_RegexParser* stack0_2__;
    System_ArgumentException* stack0_3__;
    System_String* stack1_1__;
    System_String* stack2_2__;
    System_String* stack3_3__;
} System_Text_RegularExpressions_RegexParser_EscapeChar__System_Char_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

wchar_t System_Text_RegularExpressions_RegexParser_EscapeChar__System_Char(System_Text_RegularExpressions_RegexParser* this__, wchar_t e)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    wchar_t local0__ = L'\x0000';
    wchar_t local1__ = L'\x0000';

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    wchar_t stack0_0__;
    int32_t stack0_1__;
    uint16_t stack0_4__;
    int32_t stack1_0__;
    wchar_t stack2_0__;
    wchar_t* stack2_1__;
    int32_t stack3_0__;
    wchar_t* stack3_1__;
    wchar_t stack3_2__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Text_RegularExpressions_RegexParser_EscapeChar__System_Char_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = e;
    stack1_0__ = 97;
    if ((uint32_t)stack0_0__ > (uint32_t)stack1_0__) goto IL_0011;
    stack0_0__ = e;
    stack1_0__ = 48;
    if (stack0_0__ == stack1_0__) goto IL_0066;
    stack0_0__ = e;
    stack1_0__ = 97;
    if (stack0_0__ == stack1_0__) goto IL_0061;
    goto IL_007a;
IL_0011:
    stack0_0__ = e;
    stack1_0__ = 101;
    if (stack0_0__ == stack1_0__) goto IL_0063;
    stack0_0__ = e;
    stack1_0__ = 102;
    if (stack0_0__ == stack1_0__) goto IL_005b;
    stack0_0__ = e;
    stack1_0__ = 110;
    stack0_1__ = stack0_0__ - stack1_0__;
    if ((uint32_t)stack0_1__ == 0u) goto IL_0055;
    if ((uint32_t)stack0_1__ == 1u) goto IL_007a;
    if ((uint32_t)stack0_1__ == 2u) goto IL_007a;
    if ((uint32_t)stack0_1__ == 3u) goto IL_007a;
    if ((uint32_t)stack0_1__ == 4u) goto IL_0058;
    if ((uint32_t)stack0_1__ == 5u) goto IL_007a;
    if ((uint32_t)stack0_1__ == 6u) goto IL_0052;
    if ((uint32_t)stack0_1__ == 7u) goto IL_0071;
    if ((uint32_t)stack0_1__ == 8u) goto IL_005e;
    if ((uint32_t)stack0_1__ == 9u) goto IL_007a;
    if ((uint32_t)stack0_1__ == 10u) goto IL_0068;
    goto IL_007a;
IL_0052:
    stack0_1__ = 9;
    il2c_return_unlink_with_value(&frame__, (wchar_t)stack0_1__);
IL_0055:
    stack0_1__ = 10;
    il2c_return_unlink_with_value(&frame__, (wchar_t)stack0_1__);
IL_0058:
    stack0_1__ = 13;
    il2c_return_unlink_with_value(&frame__, (wchar_t)stack0_1__);
IL_005b:
    stack0_1__ = 12;
    il2c_return_unlink_with_value(&frame__, (wchar_t)stack0_1__);
IL_005e:
    stack0_1__ = 11;
    il2c_return_unlink_with_value(&frame__, (wchar_t)stack0_1__);
IL_0061:
    stack0_1__ = 7;
    il2c_return_unlink_with_value(&frame__, (wchar_t)stack0_1__);
IL_0063:
    stack0_1__ = 27;
    il2c_return_unlink_with_value(&frame__, (wchar_t)stack0_1__);
IL_0066:
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (wchar_t)stack0_1__);
IL_0068:
    frame__.stack0_2__ = this__;
    stack1_0__ = 2;
    stack0_1__ = System_Text_RegularExpressions_RegexParser_Hex__System_Int32(frame__.stack0_2__, stack1_0__);
    stack0_4__ = (uint16_t)stack0_1__;
    il2c_return_unlink_with_value(&frame__, (wchar_t)stack0_4__);
IL_0071:
    frame__.stack0_2__ = this__;
    stack1_0__ = 4;
    stack0_1__ = System_Text_RegularExpressions_RegexParser_Hex__System_Int32(frame__.stack0_2__, stack1_0__);
    stack0_4__ = (uint16_t)stack0_1__;
    il2c_return_unlink_with_value(&frame__, (wchar_t)stack0_4__);
IL_007a:
    stack0_0__ = e;
    stack1_0__ = 97;
    if (stack0_0__ < stack1_0__) goto IL_0084;
    stack0_0__ = e;
    stack1_0__ = 122;
    if (stack0_0__ <= stack1_0__) goto IL_008e;
IL_0084:
    stack0_0__ = e;
    stack1_0__ = 65;
    if (stack0_0__ < stack1_0__) goto IL_00b7;
    stack0_0__ = e;
    stack1_0__ = 90;
    if (stack0_0__ > stack1_0__) goto IL_00b7;
IL_008e:
    frame__.stack0_2__ = this__;
    frame__.stack1_1__ = Scan_string5952__;
    stack2_0__ = e;
    local0__ = stack2_0__;
    stack2_1__ = &local0__;
    stack2_0__ = *stack2_1__;
    stack3_0__ = 1;
    frame__.stack2_2__ = System_String__ctor__System_Char_System_Int32(stack2_0__, stack3_0__);
    stack3_0__ = 46;
    local1__ = (wchar_t)stack3_0__;
    stack3_1__ = &local1__;
    stack3_2__ = *stack3_1__;
    stack4_0__ = 1;
    frame__.stack3_3__ = System_String__ctor__System_Char_System_Int32(stack3_2__, stack4_0__);
    frame__.stack1_1__ = System_String_Concat__System_String_System_String_System_String(frame__.stack1_1__, frame__.stack2_2__, frame__.stack3_3__);
    frame__.stack0_3__ = System_Text_RegularExpressions_RegexParser_Error__System_String(frame__.stack0_2__, frame__.stack1_1__);
    il2c_throw(frame__.stack0_3__);
IL_00b7:
    stack0_0__ = e;
    il2c_return_unlink_with_value(&frame__, stack0_0__);
}

///////////////////////////////////////
// [3] System.Text.RegularExpressions.RegexParser.Hex(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_RegularExpressions_RegexParser_Hex__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_RegularExpressions_RegexParser* stack0_1__;
    System_ArgumentException* stack0_2__;
    System_String* stack0_3__;
    System_Text_RegularExpressions_RegexParser* stack1_1__;
    System_String* stack1_2__;
    System_Text_RegularExpressions_RegexParser* stack2_0__;
} System_Text_RegularExpressions_RegexParser_Hex__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Text_RegularExpressions_RegexParser_Hex__System_Int32(System_Text_RegularExpressions_RegexParser* this__, int32_t digits)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    int32_t local1__ = 0;
    wchar_t local2__ = L'\x0000';
    int32_t local3__ = 0;
    int32_t local4__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    wchar_t stack0_4__;
    int32_t stack1_0__;
    int32_t stack2_1__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Text_RegularExpressions_RegexParser_Hex__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    local0__ = stack0_0__;
    stack0_0__ = 0;
    local1__ = stack0_0__;
    goto IL_009b;
IL_0009:
    frame__.stack0_1__ = this__;
    stack0_0__ = frame__.stack0_1__->_i;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->_p;
    stack1_0__ = System_String_get_Length(frame__.stack1_2__);
    if (stack0_0__ < stack1_0__) goto IL_0028;
    frame__.stack0_1__ = this__;
    frame__.stack1_2__ = Scan_string5953__;
    frame__.stack0_2__ = System_Text_RegularExpressions_RegexParser_Error__System_String(frame__.stack0_1__, frame__.stack1_2__);
    il2c_throw(frame__.stack0_2__);
IL_0028:
    frame__.stack0_1__ = this__;
    frame__.stack0_3__ = frame__.stack0_1__->_p;
    frame__.stack1_1__ = this__;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->_i;
    local4__ = stack2_1__;
    stack2_1__ = local4__;
    stack3_0__ = 1;
    stack2_1__ = stack2_1__ + stack3_0__;
    frame__.stack1_1__->_i = stack2_1__;
    stack1_0__ = local4__;
    stack0_4__ = System_String_get_Chars__System_Int32(frame__.stack0_3__, stack1_0__);
    local2__ = stack0_4__;
    stack0_4__ = local2__;
    stack1_0__ = 48;
    if (stack0_4__ < stack1_0__) goto IL_0052;
    stack0_4__ = local2__;
    stack1_0__ = 57;
    if (stack0_4__ <= stack1_0__) goto IL_007b;
IL_0052:
    stack0_4__ = local2__;
    stack1_0__ = 97;
    if (stack0_4__ < stack1_0__) goto IL_005c;
    stack0_4__ = local2__;
    stack1_0__ = 102;
    if (stack0_4__ <= stack1_0__) goto IL_0072;
IL_005c:
    stack0_4__ = local2__;
    stack1_0__ = 65;
    if (stack0_4__ < stack1_0__) goto IL_0066;
    stack0_4__ = local2__;
    stack1_0__ = 70;
    if (stack0_4__ <= stack1_0__) goto IL_0069;
IL_0066:
    stack0_0__ = -1;
    goto IL_007f;
IL_0069:
    stack0_4__ = local2__;
    stack1_0__ = 65;
    stack0_0__ = stack0_4__ - stack1_0__;
    stack1_0__ = 10;
    stack0_0__ = stack0_0__ + stack1_0__;
    goto IL_007f;
IL_0072:
    stack0_4__ = local2__;
    stack1_0__ = 97;
    stack0_0__ = stack0_4__ - stack1_0__;
    stack1_0__ = 10;
    stack0_0__ = stack0_0__ + stack1_0__;
    goto IL_007f;
IL_007b:
    stack0_4__ = local2__;
    stack1_0__ = 48;
    stack0_0__ = stack0_4__ - stack1_0__;
IL_007f:
    local3__ = stack0_0__;
    stack0_0__ = local3__;
    stack1_0__ = 0;
    if (stack0_0__ >= stack1_0__) goto IL_0090;
    frame__.stack0_1__ = this__;
    frame__.stack1_2__ = Scan_string5953__;
    frame__.stack0_2__ = System_Text_RegularExpressions_RegexParser_Error__System_String(frame__.stack0_1__, frame__.stack1_2__);
    il2c_throw(frame__.stack0_2__);
IL_0090:
    stack0_0__ = local0__;
    stack1_0__ = 16;
    stack0_0__ = stack0_0__ * stack1_0__;
    stack1_0__ = local3__;
    stack0_0__ = stack0_0__ + stack1_0__;
    local0__ = stack0_0__;
    stack0_0__ = local1__;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    local1__ = stack0_0__;
IL_009b:
    stack0_0__ = local1__;
    stack1_0__ = digits;
    if (stack0_0__ < stack1_0__) goto IL_0009;
    stack0_0__ = local0__;
    il2c_return_unlink_with_value(&frame__, stack0_0__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_Text_RegularExpressions_RegexParser, "System.Text.RegularExpressions.RegexParser", IL2C_TYPE_REFERENCE, sizeof(System_Text_RegularExpressions_RegexParser), System_Object, 6, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_Text_RegularExpressions_RegexParser, _p)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(System_Text_RegularExpressions_RegexParser, System_Text_RegularExpressions_RegexOptions, _options)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_Text_RegularExpressions_RegexParser, _unnamedGroups)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_Text_RegularExpressions_RegexParser, _namedGroups)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_Text_RegularExpressions_RegexParser, _namedRefs)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_Text_RegularExpressions_RegexParser, GroupNames)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
