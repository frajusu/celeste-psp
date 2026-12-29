// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.Text.RegularExpressions.Regex

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Text.RegularExpressions.Regex

extern /* private */ void System_Text_RegularExpressions_Regex_AppendReplacement__System_Text_StringBuilder_System_Text_RegularExpressions_Match_System_String(System_Text_RegularExpressions_Regex* this__, System_Text_StringBuilder* sb, System_Text_RegularExpressions_Match* m, System_String* replacement);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.Text.RegularExpressions.Regex

///////////////////////////////////////
// [3] Virtual: System.Text.RegularExpressions.Regex.ToString()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_RegularExpressions_Regex_ToString_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_RegularExpressions_Regex* stack0_0__;
    System_String* stack0_1__;
} System_Text_RegularExpressions_Regex_ToString_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* System_Text_RegularExpressions_Regex_ToString(System_Text_RegularExpressions_Regex* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_Text_RegularExpressions_Regex_ToString_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_pattern;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] System.Text.RegularExpressions.Regex.Replace(System.String,System.String,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_RegularExpressions_Regex_Replace__System_String_System_String_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_Text_RegularExpressions_Regex* stack0_1__;
    System_String* stack1_0__;
    System_String* stack2_0__;
} System_Text_RegularExpressions_Regex_Replace__System_String_System_String_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* System_Text_RegularExpressions_Regex_Replace__System_String_System_String_System_String(System_String* input, System_String* pattern, System_String* replacement)
{
    //-------------------
    // [3-5] Setup execution frame:

    System_Text_RegularExpressions_Regex_Replace__System_String_System_String_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = pattern;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_Text_RegularExpressions_Regex);
    System_Text_RegularExpressions_Regex__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    frame__.stack1_0__ = input;
    frame__.stack2_0__ = replacement;
    frame__.stack0_0__ = System_Text_RegularExpressions_Regex_Replace__System_String_System_String(frame__.stack0_1__, frame__.stack1_0__, frame__.stack2_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] System.Text.RegularExpressions.Regex.Escape(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_RegularExpressions_Regex_Escape__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_StringBuilder* local0__;
    System_String* local1__;
    System_String* stack0_0__;
    System_ArgumentNullException* stack0_1__;
    System_Text_StringBuilder* stack0_2__;
    System_String* stack1_0__;
} System_Text_RegularExpressions_Regex_Escape__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* System_Text_RegularExpressions_Regex_Escape__System_String(System_String* str)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local2__ = 0;
    wchar_t local3__ = L'\x0000';

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_3__;
    wchar_t stack0_4__;
    int32_t stack1_1__;
    wchar_t stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Text_RegularExpressions_Regex_Escape__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = str;
    if (frame__.stack0_0__ != NULL) goto IL_000e;
    frame__.stack0_0__ = Scan_string5810__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_ArgumentNullException);
    System_ArgumentNullException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
IL_000e:
    frame__.stack0_2__ = il2c_get_uninitialized_object(System_Text_StringBuilder);
    System_Text_StringBuilder__ctor(frame__.stack0_2__);
    frame__.local0__ = frame__.stack0_2__;
    frame__.stack0_0__ = str;
    frame__.local1__ = frame__.stack0_0__;
    stack0_3__ = 0;
    local2__ = stack0_3__;
    goto IL_010e;
IL_001d:
    frame__.stack0_0__ = frame__.local1__;
    stack1_1__ = local2__;
    stack0_4__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_1__);
    local3__ = stack0_4__;
    stack0_4__ = local3__;
    stack1_1__ = 63;
    if ((uint32_t)stack0_4__ > (uint32_t)stack1_1__) goto IL_0096;
    stack0_4__ = local3__;
    stack1_1__ = 9;
    stack0_3__ = stack0_4__ - stack1_1__;
    if ((uint32_t)stack0_3__ == 0u) goto IL_00ca;
    if ((uint32_t)stack0_3__ == 1u) goto IL_00d8;
    if ((uint32_t)stack0_3__ == 2u) goto IL_0102;
    if ((uint32_t)stack0_3__ == 3u) goto IL_00f4;
    if ((uint32_t)stack0_3__ == 4u) goto IL_00e6;
    stack0_4__ = local3__;
    stack1_1__ = 32;
    stack0_3__ = stack0_4__ - stack1_1__;
    if ((uint32_t)stack0_3__ == 0u) goto IL_00b9;
    if ((uint32_t)stack0_3__ == 1u) goto IL_0102;
    if ((uint32_t)stack0_3__ == 2u) goto IL_0102;
    if ((uint32_t)stack0_3__ == 3u) goto IL_00b9;
    if ((uint32_t)stack0_3__ == 4u) goto IL_00b9;
    if ((uint32_t)stack0_3__ == 5u) goto IL_0102;
    if ((uint32_t)stack0_3__ == 6u) goto IL_0102;
    if ((uint32_t)stack0_3__ == 7u) goto IL_0102;
    if ((uint32_t)stack0_3__ == 8u) goto IL_00b9;
    if ((uint32_t)stack0_3__ == 9u) goto IL_00b9;
    if ((uint32_t)stack0_3__ == 10u) goto IL_00b9;
    if ((uint32_t)stack0_3__ == 11u) goto IL_00b9;
    if ((uint32_t)stack0_3__ == 12u) goto IL_0102;
    if ((uint32_t)stack0_3__ == 13u) goto IL_0102;
    if ((uint32_t)stack0_3__ == 14u) goto IL_00b9;
    stack0_4__ = local3__;
    stack1_1__ = 63;
    if (stack0_4__ == stack1_1__) goto IL_00b9;
    goto IL_0102;
IL_0096:
    stack0_4__ = local3__;
    stack1_1__ = 91;
    stack0_3__ = stack0_4__ - stack1_1__;
    if ((uint32_t)stack0_3__ == 0u) goto IL_00b9;
    if ((uint32_t)stack0_3__ == 1u) goto IL_00b9;
    if ((uint32_t)stack0_3__ == 2u) goto IL_0102;
    if ((uint32_t)stack0_3__ == 3u) goto IL_00b9;
    stack0_4__ = local3__;
    stack1_1__ = 123;
    if (stack0_4__ == stack1_1__) goto IL_00b9;
    stack0_4__ = local3__;
    stack1_1__ = 124;
    if (stack0_4__ != stack1_1__) goto IL_0102;
IL_00b9:
    frame__.stack0_2__ = frame__.local0__;
    stack1_1__ = 92;
    frame__.stack0_2__ = System_Text_StringBuilder_Append__System_Char(frame__.stack0_2__, (wchar_t)stack1_1__);
    stack1_2__ = local3__;
    frame__.stack0_2__ = System_Text_StringBuilder_Append__System_Char(frame__.stack0_2__, stack1_2__);
    goto IL_010a;
IL_00ca:
    frame__.stack0_2__ = frame__.local0__;
    frame__.stack1_0__ = Scan_string5811__;
    frame__.stack0_2__ = System_Text_StringBuilder_Append__System_String(frame__.stack0_2__, frame__.stack1_0__);
    goto IL_010a;
IL_00d8:
    frame__.stack0_2__ = frame__.local0__;
    frame__.stack1_0__ = Scan_string5812__;
    frame__.stack0_2__ = System_Text_StringBuilder_Append__System_String(frame__.stack0_2__, frame__.stack1_0__);
    goto IL_010a;
IL_00e6:
    frame__.stack0_2__ = frame__.local0__;
    frame__.stack1_0__ = Scan_string5814__;
    frame__.stack0_2__ = System_Text_StringBuilder_Append__System_String(frame__.stack0_2__, frame__.stack1_0__);
    goto IL_010a;
IL_00f4:
    frame__.stack0_2__ = frame__.local0__;
    frame__.stack1_0__ = Scan_string5813__;
    frame__.stack0_2__ = System_Text_StringBuilder_Append__System_String(frame__.stack0_2__, frame__.stack1_0__);
    goto IL_010a;
IL_0102:
    frame__.stack0_2__ = frame__.local0__;
    stack1_2__ = local3__;
    frame__.stack0_2__ = System_Text_StringBuilder_Append__System_Char(frame__.stack0_2__, stack1_2__);
IL_010a:
    stack0_3__ = local2__;
    stack1_1__ = 1;
    stack0_3__ = stack0_3__ + stack1_1__;
    local2__ = stack0_3__;
IL_010e:
    stack0_3__ = local2__;
    frame__.stack1_0__ = frame__.local1__;
    stack1_1__ = System_String_get_Length(frame__.stack1_0__);
    if (stack0_3__ < stack1_1__) goto IL_001d;
    frame__.stack0_2__ = frame__.local0__;
    frame__.stack0_0__ = frame__.stack0_2__->vptr0__->ToString((System_Object*)frame__.stack0_2__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] System.Text.RegularExpressions.Regex..ctor(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_RegularExpressions_Regex__ctor__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_RegularExpressions_Regex* stack0_0__;
    System_String* stack1_0__;
} System_Text_RegularExpressions_Regex__ctor__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Text_RegularExpressions_Regex__ctor__System_String(System_Text_RegularExpressions_Regex* this__, System_String* pattern)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Text_RegularExpressions_Regex__ctor__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = pattern;
    stack2_0__ = 0;
    System_Text_RegularExpressions_Regex__ctor__System_String_System_Text_RegularExpressions_RegexOptions(frame__.stack0_0__, frame__.stack1_0__, (System_Text_RegularExpressions_RegexOptions)stack2_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Text.RegularExpressions.Regex.IsMatch(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_RegularExpressions_Regex_IsMatch__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_RegularExpressions_Regex* stack0_0__;
    System_Text_RegularExpressions_Match* stack0_1__;
    System_String* stack1_0__;
} System_Text_RegularExpressions_Regex_IsMatch__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Text_RegularExpressions_Regex_IsMatch__System_String(System_Text_RegularExpressions_Regex* this__, System_String* input)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Text_RegularExpressions_Regex_IsMatch__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = input;
    frame__.stack0_1__ = System_Text_RegularExpressions_Regex_Match__System_String(frame__.stack0_0__, frame__.stack1_0__);
    stack0_2__ = System_Text_RegularExpressions_Group_get_Success((System_Text_RegularExpressions_Group*)frame__.stack0_1__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Text.RegularExpressions.Regex.Replace(System.String,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_RegularExpressions_Regex_Replace__System_String_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_StringBuilder* local0__;
    System_Text_RegularExpressions_Match* local2__;
    System_String* stack0_0__;
    System_ArgumentNullException* stack0_1__;
    System_Text_StringBuilder* stack0_2__;
    System_Text_RegularExpressions_Regex* stack0_4__;
    System_Text_RegularExpressions_Match* stack0_5__;
    System_String* stack1_0__;
    System_Text_StringBuilder* stack1_1__;
    System_Text_RegularExpressions_Match* stack1_2__;
    System_Text_RegularExpressions_Match* stack2_1__;
    System_String* stack3_0__;
    System_Text_RegularExpressions_Match* stack3_2__;
} System_Text_RegularExpressions_Regex_Replace__System_String_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* System_Text_RegularExpressions_Regex_Replace__System_String_System_String(System_Text_RegularExpressions_Regex* this__, System_String* input, System_String* replacement)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local1__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_3__;
    bool stack0_6__;
    int32_t stack1_3__;
    int32_t stack2_0__;
    int32_t stack3_1__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Text_RegularExpressions_Regex_Replace__System_String_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 13 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = input;
    if (frame__.stack0_0__ != NULL) goto IL_000e;
    frame__.stack0_0__ = Scan_string5815__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_ArgumentNullException);
    System_ArgumentNullException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
IL_000e:
    frame__.stack0_0__ = replacement;
    if (frame__.stack0_0__ != NULL) goto IL_001c;
    frame__.stack0_0__ = Scan_string5816__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_ArgumentNullException);
    System_ArgumentNullException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
IL_001c:
    frame__.stack0_2__ = il2c_get_uninitialized_object(System_Text_StringBuilder);
    System_Text_StringBuilder__ctor(frame__.stack0_2__);
    frame__.local0__ = frame__.stack0_2__;
    stack0_3__ = 0;
    local1__ = stack0_3__;
    frame__.stack0_4__ = this__;
    frame__.stack1_0__ = input;
    frame__.stack0_5__ = System_Text_RegularExpressions_Regex_Match__System_String(frame__.stack0_4__, frame__.stack1_0__);
    frame__.local2__ = frame__.stack0_5__;
    goto IL_005d;
IL_002e:
    frame__.stack0_2__ = frame__.local0__;
    frame__.stack1_0__ = input;
    stack2_0__ = local1__;
    frame__.stack3_2__ = frame__.local2__;
    stack3_1__ = System_Text_RegularExpressions_Capture_get_Index((System_Text_RegularExpressions_Capture*)frame__.stack3_2__);
    stack4_0__ = local1__;
    stack3_1__ = stack3_1__ - stack4_0__;
    frame__.stack0_2__ = System_Text_StringBuilder_Append__System_String_System_Int32_System_Int32(frame__.stack0_2__, frame__.stack1_0__, stack2_0__, stack3_1__);
    frame__.stack0_4__ = this__;
    frame__.stack1_1__ = frame__.local0__;
    frame__.stack2_1__ = frame__.local2__;
    frame__.stack3_0__ = replacement;
    System_Text_RegularExpressions_Regex_AppendReplacement__System_Text_StringBuilder_System_Text_RegularExpressions_Match_System_String(frame__.stack0_4__, frame__.stack1_1__, frame__.stack2_1__, frame__.stack3_0__);
    frame__.stack0_5__ = frame__.local2__;
    stack0_3__ = System_Text_RegularExpressions_Capture_get_Index((System_Text_RegularExpressions_Capture*)frame__.stack0_5__);
    frame__.stack1_2__ = frame__.local2__;
    stack1_3__ = System_Text_RegularExpressions_Capture_get_Length((System_Text_RegularExpressions_Capture*)frame__.stack1_2__);
    stack0_3__ = stack0_3__ + stack1_3__;
    local1__ = stack0_3__;
    frame__.stack0_5__ = frame__.local2__;
    frame__.stack0_5__ = System_Text_RegularExpressions_Match_NextMatch(frame__.stack0_5__);
    frame__.local2__ = frame__.stack0_5__;
IL_005d:
    frame__.stack0_5__ = frame__.local2__;
    stack0_6__ = System_Text_RegularExpressions_Group_get_Success((System_Text_RegularExpressions_Group*)frame__.stack0_5__);
    if (stack0_6__ != false) goto IL_002e;
    frame__.stack0_2__ = frame__.local0__;
    frame__.stack1_0__ = input;
    stack2_0__ = local1__;
    frame__.stack3_0__ = input;
    stack3_1__ = System_String_get_Length(frame__.stack3_0__);
    stack4_0__ = local1__;
    stack3_1__ = stack3_1__ - stack4_0__;
    frame__.stack0_2__ = System_Text_StringBuilder_Append__System_String_System_Int32_System_Int32(frame__.stack0_2__, frame__.stack1_0__, stack2_0__, stack3_1__);
    frame__.stack0_2__ = frame__.local0__;
    frame__.stack0_0__ = frame__.stack0_2__->vptr0__->ToString((System_Object*)frame__.stack0_2__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] System.Text.RegularExpressions.Regex.Matches(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_RegularExpressions_Regex_Matches__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_RegularExpressions_Regex* stack0_0__;
    System_Text_RegularExpressions_MatchCollection* stack0_1__;
    System_String* stack1_0__;
} System_Text_RegularExpressions_Regex_Matches__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Text_RegularExpressions_MatchCollection* System_Text_RegularExpressions_Regex_Matches__System_String(System_Text_RegularExpressions_Regex* this__, System_String* input)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Text_RegularExpressions_Regex_Matches__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = input;
    stack2_0__ = 0;
    frame__.stack0_1__ = System_Text_RegularExpressions_Regex_Matches__System_String_System_Int32(frame__.stack0_0__, frame__.stack1_0__, stack2_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] System.Text.RegularExpressions.Regex..ctor(System.String,System.Text.RegularExpressions.RegexOptions)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_RegularExpressions_Regex__ctor__System_String_System_Text_RegularExpressions_RegexOptions_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_RegularExpressions_RegexParser* local0__;
    System_Text_RegularExpressions_Regex* stack0_0__;
    System_String* stack0_1__;
    System_ArgumentNullException* stack0_2__;
    System_Text_RegularExpressions_RegexParser* stack0_3__;
    System_String* stack1_0__;
    System_Text_RegularExpressions_RegexParser* stack1_2__;
    System_Text_RegularExpressions_RegexNode* stack1_3__;
    il2c_arraytype(System_String)* stack1_5__;
} System_Text_RegularExpressions_Regex__ctor__System_String_System_Text_RegularExpressions_RegexOptions_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Text_RegularExpressions_Regex__ctor__System_String_System_Text_RegularExpressions_RegexOptions(System_Text_RegularExpressions_Regex* this__, System_String* pattern, System_Text_RegularExpressions_RegexOptions options)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Text_RegularExpressions_RegexOptions stack1_1__;
    int32_t stack1_4__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Text_RegularExpressions_Regex__ctor__System_String_System_Text_RegularExpressions_RegexOptions_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_1__ = pattern;
    if (frame__.stack0_1__ != NULL) goto IL_0014;
    frame__.stack0_1__ = Scan_string5655__;
    frame__.stack0_2__ = il2c_get_uninitialized_object(System_ArgumentNullException);
    System_ArgumentNullException__ctor__System_String(frame__.stack0_2__, frame__.stack0_1__);
    il2c_throw(frame__.stack0_2__);
IL_0014:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = pattern;
    frame__.stack0_0__->_pattern = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = options;
    frame__.stack0_0__->_options = stack1_1__;
    frame__.stack0_1__ = pattern;
    stack1_1__ = options;
    frame__.stack0_3__ = il2c_get_uninitialized_object(System_Text_RegularExpressions_RegexParser);
    System_Text_RegularExpressions_RegexParser__ctor__System_String_System_Text_RegularExpressions_RegexOptions(frame__.stack0_3__, frame__.stack0_1__, stack1_1__);
    frame__.local0__ = frame__.stack0_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = frame__.local0__;
    frame__.stack1_3__ = System_Text_RegularExpressions_RegexParser_Parse(frame__.stack1_2__);
    frame__.stack0_0__->_root = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = frame__.local0__;
    stack1_4__ = frame__.stack1_2__->GroupCount;
    frame__.stack0_0__->_groupCount = stack1_4__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = frame__.local0__;
    frame__.stack1_5__ = frame__.stack1_2__->GroupNames;
    frame__.stack0_0__->_groupNames = frame__.stack1_5__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Text.RegularExpressions.Regex.Split(System.String,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_RegularExpressions_Regex_Split__System_String_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_Text_RegularExpressions_Regex* stack0_1__;
    il2c_arraytype(System_String)* stack0_2__;
    System_String* stack1_0__;
} System_Text_RegularExpressions_Regex_Split__System_String_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

il2c_arraytype(System_String)* System_Text_RegularExpressions_Regex_Split__System_String_System_String(System_String* input, System_String* pattern)
{
    //-------------------
    // [3-5] Setup execution frame:

    System_Text_RegularExpressions_Regex_Split__System_String_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = pattern;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_Text_RegularExpressions_Regex);
    System_Text_RegularExpressions_Regex__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    frame__.stack1_0__ = input;
    frame__.stack0_2__ = System_Text_RegularExpressions_Regex_Split__System_String(frame__.stack0_1__, frame__.stack1_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

///////////////////////////////////////
// [3] System.Text.RegularExpressions.Regex.Matches(System.String,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_RegularExpressions_Regex_Matches__System_String_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_Text_RegularExpressions_Regex* stack0_1__;
    System_Text_RegularExpressions_MatchCollection* stack0_2__;
    System_String* stack1_0__;
} System_Text_RegularExpressions_Regex_Matches__System_String_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Text_RegularExpressions_MatchCollection* System_Text_RegularExpressions_Regex_Matches__System_String_System_String(System_String* input, System_String* pattern)
{
    //-------------------
    // [3-5] Setup execution frame:

    System_Text_RegularExpressions_Regex_Matches__System_String_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = pattern;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_Text_RegularExpressions_Regex);
    System_Text_RegularExpressions_Regex__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    frame__.stack1_0__ = input;
    frame__.stack0_2__ = System_Text_RegularExpressions_Regex_Matches__System_String(frame__.stack0_1__, frame__.stack1_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

///////////////////////////////////////
// [3] System.Text.RegularExpressions.Regex.Match(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_RegularExpressions_Regex_Match__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_RegularExpressions_Regex* stack0_0__;
    System_Text_RegularExpressions_Match* stack0_1__;
    System_String* stack1_0__;
} System_Text_RegularExpressions_Regex_Match__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Text_RegularExpressions_Match* System_Text_RegularExpressions_Regex_Match__System_String(System_Text_RegularExpressions_Regex* this__, System_String* input)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Text_RegularExpressions_Regex_Match__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = input;
    stack2_0__ = 0;
    frame__.stack0_1__ = System_Text_RegularExpressions_Regex_Match__System_String_System_Int32(frame__.stack0_0__, frame__.stack1_0__, stack2_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] System.Text.RegularExpressions.Regex.AppendReplacement(System.Text.StringBuilder,System.Text.RegularExpressions.Match,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_RegularExpressions_Regex_AppendReplacement__System_Text_StringBuilder_System_Text_RegularExpressions_Match_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* local6__;
    System_String* stack0_1__;
    System_Text_StringBuilder* stack0_3__;
    System_Text_RegularExpressions_Regex* stack0_5__;
    System_String* stack1_0__;
    System_Text_RegularExpressions_Match* stack1_3__;
    System_Text_RegularExpressions_Regex* stack1_5__;
    System_Text_RegularExpressions_GroupCollection* stack1_6__;
    System_Text_RegularExpressions_Group* stack1_7__;
} System_Text_RegularExpressions_Regex_AppendReplacement__System_Text_StringBuilder_System_Text_RegularExpressions_Match_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Text_RegularExpressions_Regex_AppendReplacement__System_Text_StringBuilder_System_Text_RegularExpressions_Match_System_String(System_Text_RegularExpressions_Regex* this__, System_Text_StringBuilder* sb, System_Text_RegularExpressions_Match* m, System_String* replacement)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    wchar_t local1__ = L'\x0000';
    wchar_t local2__ = L'\x0000';
    int32_t local3__ = 0;
    int32_t local4__ = 0;
    int32_t local5__ = 0;
    int32_t local7__ = 0;
    int32_t local8__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    wchar_t stack0_2__;
    bool stack0_4__;
    int32_t stack1_1__;
    wchar_t stack1_2__;
    int32_t* stack1_4__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Text_RegularExpressions_Regex_AppendReplacement__System_Text_StringBuilder_System_Text_RegularExpressions_Match_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    local0__ = stack0_0__;
    goto IL_019d;
IL_0007:
    frame__.stack0_1__ = replacement;
    stack1_1__ = local0__;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_1__, stack1_1__);
    local1__ = stack0_2__;
    stack0_2__ = local1__;
    stack1_1__ = 36;
    if (stack0_2__ != stack1_1__) goto IL_001f;
    stack0_0__ = local0__;
    stack1_1__ = 1;
    stack0_0__ = stack0_0__ + stack1_1__;
    frame__.stack1_0__ = replacement;
    stack1_1__ = System_String_get_Length(frame__.stack1_0__);
    if (stack0_0__ < stack1_1__) goto IL_002c;
IL_001f:
    frame__.stack0_3__ = sb;
    stack1_2__ = local1__;
    frame__.stack0_3__ = System_Text_StringBuilder_Append__System_Char(frame__.stack0_3__, stack1_2__);
    goto IL_0199;
IL_002c:
    frame__.stack0_1__ = replacement;
    stack1_1__ = local0__;
    stack2_0__ = 1;
    stack1_1__ = stack1_1__ + stack2_0__;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_1__, stack1_1__);
    local2__ = stack0_2__;
    stack0_2__ = local2__;
    stack1_1__ = 36;
    if (stack0_2__ != stack1_1__) goto IL_004d;
    frame__.stack0_3__ = sb;
    stack1_1__ = 36;
    frame__.stack0_3__ = System_Text_StringBuilder_Append__System_Char(frame__.stack0_3__, (wchar_t)stack1_1__);
    stack0_0__ = local0__;
    stack1_1__ = 1;
    stack0_0__ = stack0_0__ + stack1_1__;
    local0__ = stack0_0__;
    goto IL_0199;
IL_004d:
    stack0_2__ = local2__;
    stack1_1__ = 38;
    if (stack0_2__ != stack1_1__) goto IL_0068;
    frame__.stack0_3__ = sb;
    frame__.stack1_3__ = m;
    frame__.stack1_0__ = System_Text_RegularExpressions_Capture_get_Value((System_Text_RegularExpressions_Capture*)frame__.stack1_3__);
    frame__.stack0_3__ = System_Text_StringBuilder_Append__System_String(frame__.stack0_3__, frame__.stack1_0__);
    stack0_0__ = local0__;
    stack1_1__ = 1;
    stack0_0__ = stack0_0__ + stack1_1__;
    local0__ = stack0_0__;
    goto IL_0199;
IL_0068:
    stack0_2__ = local2__;
    stack1_1__ = 48;
    if (stack0_2__ < stack1_1__) goto IL_0103;
    stack0_2__ = local2__;
    stack1_1__ = 57;
    if (stack0_2__ > stack1_1__) goto IL_0103;
    stack0_0__ = local0__;
    stack1_1__ = 1;
    stack0_0__ = stack0_0__ + stack1_1__;
    local3__ = stack0_0__;
    stack0_0__ = 0;
    local4__ = stack0_0__;
    goto IL_0097;
IL_0081:
    stack0_0__ = local4__;
    stack1_1__ = 10;
    stack0_0__ = stack0_0__ * stack1_1__;
    frame__.stack1_0__ = replacement;
    stack2_0__ = local3__;
    stack1_2__ = System_String_get_Chars__System_Int32(frame__.stack1_0__, stack2_0__);
    stack2_0__ = 48;
    stack1_1__ = stack1_2__ - stack2_0__;
    stack0_0__ = stack0_0__ + stack1_1__;
    local4__ = stack0_0__;
    stack0_0__ = local3__;
    stack1_1__ = 1;
    stack0_0__ = stack0_0__ + stack1_1__;
    local3__ = stack0_0__;
IL_0097:
    stack0_0__ = local3__;
    frame__.stack1_0__ = replacement;
    stack1_1__ = System_String_get_Length(frame__.stack1_0__);
    if (stack0_0__ >= stack1_1__) goto IL_00ce;
    frame__.stack0_1__ = replacement;
    stack1_1__ = local3__;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_1__, stack1_1__);
    stack1_1__ = 48;
    if (stack0_2__ < stack1_1__) goto IL_00ce;
    frame__.stack0_1__ = replacement;
    stack1_1__ = local3__;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_1__, stack1_1__);
    stack1_1__ = 57;
    if (stack0_2__ > stack1_1__) goto IL_00ce;
    stack0_0__ = local4__;
    stack1_1__ = 10;
    stack0_0__ = stack0_0__ * stack1_1__;
    frame__.stack1_0__ = replacement;
    stack2_0__ = local3__;
    stack1_2__ = System_String_get_Chars__System_Int32(frame__.stack1_0__, stack2_0__);
    stack2_0__ = 48;
    stack1_1__ = stack1_2__ - stack2_0__;
    stack0_0__ = stack0_0__ + stack1_1__;
    frame__.stack1_5__ = this__;
    stack1_1__ = frame__.stack1_5__->_groupCount;
    if (stack0_0__ < stack1_1__) goto IL_0081;
IL_00ce:
    stack0_0__ = local3__;
    stack1_1__ = local0__;
    stack2_0__ = 1;
    stack1_1__ = stack1_1__ + stack2_0__;
    if (stack0_0__ != stack1_1__) goto IL_00e1;
    frame__.stack0_3__ = sb;
    stack1_2__ = local1__;
    frame__.stack0_3__ = System_Text_StringBuilder_Append__System_Char(frame__.stack0_3__, stack1_2__);
    goto IL_0199;
IL_00e1:
    frame__.stack0_3__ = sb;
    frame__.stack1_3__ = m;
    frame__.stack1_6__ = System_Text_RegularExpressions_Match_get_Groups(frame__.stack1_3__);
    stack2_0__ = local4__;
    frame__.stack1_7__ = System_Text_RegularExpressions_GroupCollection_get_Item__System_Int32(frame__.stack1_6__, stack2_0__);
    frame__.stack1_0__ = System_Text_RegularExpressions_Capture_get_Value((System_Text_RegularExpressions_Capture*)frame__.stack1_7__);
    frame__.stack0_3__ = System_Text_StringBuilder_Append__System_String(frame__.stack0_3__, frame__.stack1_0__);
    stack0_0__ = local3__;
    stack1_1__ = 1;
    stack0_0__ = stack0_0__ - stack1_1__;
    local0__ = stack0_0__;
    goto IL_0199;
IL_0103:
    stack0_2__ = local2__;
    stack1_1__ = 123;
    if (stack0_2__ != stack1_1__) goto IL_0191;
    frame__.stack0_1__ = replacement;
    stack1_1__ = 125;
    stack2_0__ = local0__;
    stack3_0__ = 2;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack0_0__ = System_String_IndexOf__System_Char_System_Int32(frame__.stack0_1__, (wchar_t)stack1_1__, stack2_0__);
    local5__ = stack0_0__;
    stack0_0__ = local5__;
    stack1_1__ = 0;
    if (stack0_0__ <= stack1_1__) goto IL_0191;
    frame__.stack0_1__ = replacement;
    stack1_1__ = local0__;
    stack2_0__ = 2;
    stack1_1__ = stack1_1__ + stack2_0__;
    stack2_0__ = local5__;
    stack3_0__ = local0__;
    stack2_0__ = stack2_0__ - stack3_0__;
    stack3_0__ = 2;
    stack2_0__ = stack2_0__ - stack3_0__;
    frame__.stack0_1__ = System_String_Substring__System_Int32_System_Int32(frame__.stack0_1__, stack1_1__, stack2_0__);
    frame__.local6__ = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.local6__;
    stack1_4__ = &local7__;
    stack0_4__ = System_Int32_TryParse__System_String_System_Int32_REF(frame__.stack0_1__, stack1_4__);
    if (stack0_4__ == false) goto IL_0164;
    stack0_0__ = local7__;
    frame__.stack1_5__ = this__;
    stack1_1__ = frame__.stack1_5__->_groupCount;
    if (stack0_0__ >= stack1_1__) goto IL_0164;
    frame__.stack0_3__ = sb;
    frame__.stack1_3__ = m;
    frame__.stack1_6__ = System_Text_RegularExpressions_Match_get_Groups(frame__.stack1_3__);
    stack2_0__ = local7__;
    frame__.stack1_7__ = System_Text_RegularExpressions_GroupCollection_get_Item__System_Int32(frame__.stack1_6__, stack2_0__);
    frame__.stack1_0__ = System_Text_RegularExpressions_Capture_get_Value((System_Text_RegularExpressions_Capture*)frame__.stack1_7__);
    frame__.stack0_3__ = System_Text_StringBuilder_Append__System_String(frame__.stack0_3__, frame__.stack1_0__);
    stack0_0__ = local5__;
    local0__ = stack0_0__;
    goto IL_0199;
IL_0164:
    frame__.stack0_5__ = this__;
    frame__.stack1_0__ = frame__.local6__;
    stack0_0__ = System_Text_RegularExpressions_Regex_GroupNumberFromName__System_String(frame__.stack0_5__, frame__.stack1_0__);
    local8__ = stack0_0__;
    stack0_0__ = local8__;
    stack1_1__ = 0;
    if (stack0_0__ < stack1_1__) goto IL_0191;
    frame__.stack0_3__ = sb;
    frame__.stack1_3__ = m;
    frame__.stack1_6__ = System_Text_RegularExpressions_Match_get_Groups(frame__.stack1_3__);
    stack2_0__ = local8__;
    frame__.stack1_7__ = System_Text_RegularExpressions_GroupCollection_get_Item__System_Int32(frame__.stack1_6__, stack2_0__);
    frame__.stack1_0__ = System_Text_RegularExpressions_Capture_get_Value((System_Text_RegularExpressions_Capture*)frame__.stack1_7__);
    frame__.stack0_3__ = System_Text_StringBuilder_Append__System_String(frame__.stack0_3__, frame__.stack1_0__);
    stack0_0__ = local5__;
    local0__ = stack0_0__;
    goto IL_0199;
IL_0191:
    frame__.stack0_3__ = sb;
    stack1_2__ = local1__;
    frame__.stack0_3__ = System_Text_StringBuilder_Append__System_Char(frame__.stack0_3__, stack1_2__);
IL_0199:
    stack0_0__ = local0__;
    stack1_1__ = 1;
    stack0_0__ = stack0_0__ + stack1_1__;
    local0__ = stack0_0__;
IL_019d:
    stack0_0__ = local0__;
    frame__.stack1_0__ = replacement;
    stack1_1__ = System_String_get_Length(frame__.stack1_0__);
    if (stack0_0__ < stack1_1__) goto IL_0007;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Text.RegularExpressions.Regex.Matches(System.String,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_RegularExpressions_Regex_Matches__System_String_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_Match_* local0__;
    System_Text_RegularExpressions_Match* local1__;
    System_String* stack0_0__;
    System_ArgumentNullException* stack0_1__;
    System_Collections_Generic_List_Match_* stack0_2__;
    System_Text_RegularExpressions_Regex* stack0_3__;
    System_Text_RegularExpressions_Match* stack0_4__;
    System_Text_RegularExpressions_MatchCollection* stack0_6__;
    System_String* stack1_0__;
    System_Text_RegularExpressions_Match* stack1_1__;
} System_Text_RegularExpressions_Regex_Matches__System_String_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Text_RegularExpressions_MatchCollection* System_Text_RegularExpressions_Regex_Matches__System_String_System_Int32(System_Text_RegularExpressions_Regex* this__, System_String* input, int32_t startat)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_5__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Text_RegularExpressions_Regex_Matches__System_String_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = input;
    if (frame__.stack0_0__ != NULL) goto IL_000e;
    frame__.stack0_0__ = Scan_string5815__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_ArgumentNullException);
    System_ArgumentNullException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
IL_000e:
    frame__.stack0_2__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Match_);
    System_Collections_Generic_List_Match___ctor(frame__.stack0_2__);
    frame__.local0__ = frame__.stack0_2__;
    frame__.stack0_3__ = this__;
    frame__.stack1_0__ = input;
    stack2_0__ = startat;
    frame__.stack0_4__ = System_Text_RegularExpressions_Regex_Match__System_String_System_Int32(frame__.stack0_3__, frame__.stack1_0__, stack2_0__);
    frame__.local1__ = frame__.stack0_4__;
    goto IL_002d;
IL_001f:
    frame__.stack0_2__ = frame__.local0__;
    frame__.stack1_1__ = frame__.local1__;
    System_Collections_Generic_List_Match__Add__System_Text_RegularExpressions_Match(frame__.stack0_2__, frame__.stack1_1__);
    frame__.stack0_4__ = frame__.local1__;
    frame__.stack0_4__ = System_Text_RegularExpressions_Match_NextMatch(frame__.stack0_4__);
    frame__.local1__ = frame__.stack0_4__;
IL_002d:
    frame__.stack0_4__ = frame__.local1__;
    stack0_5__ = System_Text_RegularExpressions_Group_get_Success((System_Text_RegularExpressions_Group*)frame__.stack0_4__);
    if (stack0_5__ != false) goto IL_001f;
    frame__.stack0_2__ = frame__.local0__;
    frame__.stack0_6__ = il2c_get_uninitialized_object(System_Text_RegularExpressions_MatchCollection);
    System_Text_RegularExpressions_MatchCollection__ctor__System_Collections_Generic_List_Match_(frame__.stack0_6__, frame__.stack0_2__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
}

///////////////////////////////////////
// [3] System.Text.RegularExpressions.Regex.Split(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_RegularExpressions_Regex_Split__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_String_* local0__;
    System_Text_RegularExpressions_Match* local2__;
    System_String* stack0_0__;
    System_ArgumentNullException* stack0_1__;
    System_Collections_Generic_List_String_* stack0_2__;
    System_Text_RegularExpressions_Regex* stack0_4__;
    System_Text_RegularExpressions_Match* stack0_5__;
    il2c_arraytype(System_String)* stack0_7__;
    System_Text_RegularExpressions_GroupCollection* stack0_8__;
    System_Text_RegularExpressions_Group* stack0_9__;
    System_String* stack1_0__;
    System_Text_RegularExpressions_Regex* stack1_1__;
    System_Text_RegularExpressions_Match* stack1_3__;
    System_Text_RegularExpressions_GroupCollection* stack1_4__;
    System_Text_RegularExpressions_Group* stack1_5__;
    System_Text_RegularExpressions_Match* stack3_0__;
} System_Text_RegularExpressions_Regex_Split__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

il2c_arraytype(System_String)* System_Text_RegularExpressions_Regex_Split__System_String(System_Text_RegularExpressions_Regex* this__, System_String* input)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local1__ = 0;
    int32_t local3__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_3__;
    bool stack0_6__;
    int32_t stack1_2__;
    int32_t stack2_0__;
    int32_t stack3_1__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Text_RegularExpressions_Regex_Split__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 16 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = input;
    if (frame__.stack0_0__ != NULL) goto IL_000e;
    frame__.stack0_0__ = Scan_string5815__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_ArgumentNullException);
    System_ArgumentNullException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
IL_000e:
    frame__.stack0_2__ = il2c_get_uninitialized_object(System_Collections_Generic_List_String_);
    System_Collections_Generic_List_String___ctor(frame__.stack0_2__);
    frame__.local0__ = frame__.stack0_2__;
    stack0_3__ = 0;
    local1__ = stack0_3__;
    frame__.stack0_4__ = this__;
    frame__.stack1_0__ = input;
    frame__.stack0_5__ = System_Text_RegularExpressions_Regex_Match__System_String(frame__.stack0_4__, frame__.stack1_0__);
    frame__.local2__ = frame__.stack0_5__;
    goto IL_0085;
IL_0020:
    frame__.stack0_2__ = frame__.local0__;
    frame__.stack1_0__ = input;
    stack2_0__ = local1__;
    frame__.stack3_0__ = frame__.local2__;
    stack3_1__ = System_Text_RegularExpressions_Capture_get_Index((System_Text_RegularExpressions_Capture*)frame__.stack3_0__);
    stack4_0__ = local1__;
    stack3_1__ = stack3_1__ - stack4_0__;
    frame__.stack1_0__ = System_String_Substring__System_Int32_System_Int32(frame__.stack1_0__, stack2_0__, stack3_1__);
    System_Collections_Generic_List_String__Add__System_String(frame__.stack0_2__, frame__.stack1_0__);
    stack0_3__ = 1;
    local3__ = stack0_3__;
    goto IL_0067;
IL_0039:
    frame__.stack0_5__ = frame__.local2__;
    frame__.stack0_8__ = System_Text_RegularExpressions_Match_get_Groups(frame__.stack0_5__);
    stack1_2__ = local3__;
    frame__.stack0_9__ = System_Text_RegularExpressions_GroupCollection_get_Item__System_Int32(frame__.stack0_8__, stack1_2__);
    stack0_6__ = System_Text_RegularExpressions_Group_get_Success(frame__.stack0_9__);
    if (stack0_6__ == false) goto IL_0063;
    frame__.stack0_2__ = frame__.local0__;
    frame__.stack1_3__ = frame__.local2__;
    frame__.stack1_4__ = System_Text_RegularExpressions_Match_get_Groups(frame__.stack1_3__);
    stack2_0__ = local3__;
    frame__.stack1_5__ = System_Text_RegularExpressions_GroupCollection_get_Item__System_Int32(frame__.stack1_4__, stack2_0__);
    frame__.stack1_0__ = System_Text_RegularExpressions_Capture_get_Value((System_Text_RegularExpressions_Capture*)frame__.stack1_5__);
    System_Collections_Generic_List_String__Add__System_String(frame__.stack0_2__, frame__.stack1_0__);
IL_0063:
    stack0_3__ = local3__;
    stack1_2__ = 1;
    stack0_3__ = stack0_3__ + stack1_2__;
    local3__ = stack0_3__;
IL_0067:
    stack0_3__ = local3__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->_groupCount;
    if (stack0_3__ < stack1_2__) goto IL_0039;
    frame__.stack0_5__ = frame__.local2__;
    stack0_3__ = System_Text_RegularExpressions_Capture_get_Index((System_Text_RegularExpressions_Capture*)frame__.stack0_5__);
    frame__.stack1_3__ = frame__.local2__;
    stack1_2__ = System_Text_RegularExpressions_Capture_get_Length((System_Text_RegularExpressions_Capture*)frame__.stack1_3__);
    stack0_3__ = stack0_3__ + stack1_2__;
    local1__ = stack0_3__;
    frame__.stack0_5__ = frame__.local2__;
    frame__.stack0_5__ = System_Text_RegularExpressions_Match_NextMatch(frame__.stack0_5__);
    frame__.local2__ = frame__.stack0_5__;
IL_0085:
    frame__.stack0_5__ = frame__.local2__;
    stack0_6__ = System_Text_RegularExpressions_Group_get_Success((System_Text_RegularExpressions_Group*)frame__.stack0_5__);
    if (stack0_6__ != false) goto IL_0020;
    frame__.stack0_2__ = frame__.local0__;
    frame__.stack1_0__ = input;
    stack2_0__ = local1__;
    frame__.stack1_0__ = System_String_Substring__System_Int32(frame__.stack1_0__, stack2_0__);
    System_Collections_Generic_List_String__Add__System_String(frame__.stack0_2__, frame__.stack1_0__);
    frame__.stack0_2__ = frame__.local0__;
    frame__.stack0_7__ = System_Collections_Generic_List_String__ToArray(frame__.stack0_2__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_7__);
}

///////////////////////////////////////
// [3] System.Text.RegularExpressions.Regex.Match(System.String,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_RegularExpressions_Regex_Match__System_String_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_RegularExpressions_RegexState* local0__;
    System_Text_RegularExpressions_Regex___c__DisplayClass14_0* local2__;
    System_String* stack0_0__;
    System_ArgumentNullException* stack0_1__;
    System_ArgumentOutOfRangeException* stack0_3__;
    System_Text_RegularExpressions_RegexState* stack0_4__;
    System_Text_RegularExpressions_Match* stack0_5__;
    System_Text_RegularExpressions_Regex___c__DisplayClass14_0* stack0_6__;
    System_Text_RegularExpressions_Regex* stack0_7__;
    System_Text_RegularExpressions_RegexNode* stack0_8__;
    System_String* stack1_1__;
    System_Text_RegularExpressions_Regex* stack1_2__;
    System_Text_RegularExpressions_RegexState* stack1_3__;
    System_Text_RegularExpressions_Regex* stack2_0__;
    System_Text_RegularExpressions_Regex___c__DisplayClass14_0* stack3_0__;
    System_Func_Int32_Boolean_* stack3_1__;
    System_Text_RegularExpressions_RegexState* stack4_1__;
    System_Text_RegularExpressions_Regex* stack5_0__;
    il2c_arraytype(System_String)* stack5_1__;
} System_Text_RegularExpressions_Regex_Match__System_String_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Text_RegularExpressions_Match* System_Text_RegularExpressions_Regex_Match__System_String_System_Int32(System_Text_RegularExpressions_Regex* this__, System_String* input, int32_t startat)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local1__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    bool stack0_9__;
    int32_t stack1_0__;
    System_Text_RegularExpressions_RegexOptions stack2_1__;
    int32_t stack2_2__;
    int32_t stack3_2__;
    intptr_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Text_RegularExpressions_Regex_Match__System_String_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 19 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = input;
    if (frame__.stack0_0__ != NULL) goto IL_000e;
    frame__.stack0_0__ = Scan_string5815__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_ArgumentNullException);
    System_ArgumentNullException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
IL_000e:
    stack0_2__ = startat;
    stack1_0__ = 0;
    if (stack0_2__ < stack1_0__) goto IL_001b;
    stack0_2__ = startat;
    frame__.stack1_1__ = input;
    stack1_0__ = System_String_get_Length(frame__.stack1_1__);
    if (stack0_2__ <= stack1_0__) goto IL_0026;
IL_001b:
    frame__.stack0_0__ = Scan_string5817__;
    frame__.stack0_3__ = il2c_get_uninitialized_object(System_ArgumentOutOfRangeException);
    System_ArgumentOutOfRangeException__ctor__System_String(frame__.stack0_3__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_3__);
IL_0026:
    frame__.stack0_0__ = input;
    frame__.stack1_2__ = this__;
    stack1_0__ = frame__.stack1_2__->_groupCount;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->_options;
    frame__.stack0_4__ = il2c_get_uninitialized_object(System_Text_RegularExpressions_RegexState);
    System_Text_RegularExpressions_RegexState__ctor__System_String_System_Int32_System_Text_RegularExpressions_RegexOptions(frame__.stack0_4__, frame__.stack0_0__, stack1_0__, stack2_1__);
    frame__.local0__ = frame__.stack0_4__;
    stack0_2__ = startat;
    local1__ = stack0_2__;
    goto IL_0085;
IL_003d:
    frame__.stack0_6__ = il2c_get_uninitialized_object(System_Text_RegularExpressions_Regex___c__DisplayClass14_0);
    System_Text_RegularExpressions_Regex___c__DisplayClass14_0__ctor(frame__.stack0_6__);
    frame__.local2__ = frame__.stack0_6__;
    frame__.stack0_4__ = frame__.local0__;
    System_Text_RegularExpressions_RegexState_Reset(frame__.stack0_4__);
    frame__.stack0_6__ = frame__.local2__;
    stack1_0__ = -1;
    frame__.stack0_6__->end = stack1_0__;
    frame__.stack0_7__ = this__;
    frame__.stack0_8__ = frame__.stack0_7__->_root;
    frame__.stack1_3__ = frame__.local0__;
    stack2_2__ = local1__;
    frame__.stack3_0__ = frame__.local2__;
    stack4_0__ = (intptr_t)System_Text_RegularExpressions_Regex___c__DisplayClass14_0__Match_b__0__System_Int32;
    frame__.stack3_1__ = il2c_new_delegate(System_Func_Int32_Boolean_, (System_Object*)frame__.stack3_0__, stack4_0__);
    stack0_9__ = frame__.stack0_8__->vptr0__->Match__System_Text_RegularExpressions_RegexState_System_Int32_System_Func_Int32_Boolean_(frame__.stack0_8__, frame__.stack1_3__, stack2_2__, frame__.stack3_1__);
    if (stack0_9__ == false) goto IL_0081;
    frame__.stack0_7__ = this__;
    frame__.stack1_1__ = input;
    stack2_2__ = local1__;
    frame__.stack3_0__ = frame__.local2__;
    stack3_2__ = frame__.stack3_0__->end;
    frame__.stack4_1__ = frame__.local0__;
    frame__.stack5_0__ = this__;
    frame__.stack5_1__ = frame__.stack5_0__->_groupNames;
    frame__.stack0_5__ = il2c_get_uninitialized_object(System_Text_RegularExpressions_Match);
    System_Text_RegularExpressions_Match__ctor__System_Text_RegularExpressions_Regex_System_String_System_Int32_System_Int32_System_Text_RegularExpressions_RegexState_System_Array__System_String(frame__.stack0_5__, frame__.stack0_7__, frame__.stack1_1__, stack2_2__, stack3_2__, frame__.stack4_1__, frame__.stack5_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_5__);
IL_0081:
    stack0_2__ = local1__;
    stack1_0__ = 1;
    stack0_2__ = stack0_2__ + stack1_0__;
    local1__ = stack0_2__;
IL_0085:
    stack0_2__ = local1__;
    frame__.stack1_1__ = input;
    stack1_0__ = System_String_get_Length(frame__.stack1_1__);
    if (stack0_2__ <= stack1_0__) goto IL_003d;
    frame__.stack0_5__ = System_Text_RegularExpressions_Match_get_Empty();
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_5__);
}

///////////////////////////////////////
// [3] System.Text.RegularExpressions.Regex.GroupNumberFromName(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_RegularExpressions_Regex_GroupNumberFromName__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_RegularExpressions_Regex* stack0_1__;
    il2c_arraytype(System_String)* stack0_2__;
    System_String* stack0_3__;
    System_Text_RegularExpressions_Regex* stack1_0__;
    il2c_arraytype(System_String)* stack1_1__;
    System_String* stack1_4__;
} System_Text_RegularExpressions_Regex_GroupNumberFromName__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Text_RegularExpressions_Regex_GroupNumberFromName__System_String(System_Text_RegularExpressions_Regex* this__, System_String* name)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    bool stack0_4__;
    uintptr_t stack1_2__;
    int32_t stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Text_RegularExpressions_Regex_GroupNumberFromName__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    local0__ = stack0_0__;
    goto IL_001a;
IL_0004:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->_groupNames;
    stack1_3__ = local0__;
    frame__.stack0_3__ = il2c_array_item(frame__.stack0_2__, System_String*, stack1_3__);
    frame__.stack1_4__ = name;
    stack0_4__ = System_String_op_Equality__System_String_System_String(frame__.stack0_3__, frame__.stack1_4__);
    if (stack0_4__ == false) goto IL_0016;
    stack0_0__ = local0__;
    il2c_return_unlink_with_value(&frame__, stack0_0__);
IL_0016:
    stack0_0__ = local0__;
    stack1_3__ = 1;
    stack0_0__ = stack0_0__ + stack1_3__;
    local0__ = stack0_0__;
IL_001a:
    stack0_0__ = local0__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->_groupNames;
    stack1_2__ = (uintptr_t)frame__.stack1_1__->Length;
    stack1_3__ = (int32_t)stack1_2__;
    if (stack0_0__ < stack1_3__) goto IL_0004;
    stack0_0__ = -1;
    il2c_return_unlink_with_value(&frame__, stack0_0__);
}

///////////////////////////////////////
// [3] System.Text.RegularExpressions.Regex.Next(System.Text.RegularExpressions.Match)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_RegularExpressions_Regex_Next__System_Text_RegularExpressions_Match_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_RegularExpressions_Match* stack0_0__;
    System_Text_RegularExpressions_Regex* stack0_2__;
    System_Text_RegularExpressions_Match* stack1_0__;
    System_String* stack1_2__;
} System_Text_RegularExpressions_Regex_Next__System_Text_RegularExpressions_Match_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Text_RegularExpressions_Match* System_Text_RegularExpressions_Regex_Next__System_Text_RegularExpressions_Match(System_Text_RegularExpressions_Regex* this__, System_Text_RegularExpressions_Match* previous)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_1__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Text_RegularExpressions_Regex_Next__System_Text_RegularExpressions_Match_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = previous;
    stack0_1__ = System_Text_RegularExpressions_Capture_get_Index((System_Text_RegularExpressions_Capture*)frame__.stack0_0__);
    frame__.stack1_0__ = previous;
    stack1_1__ = System_Text_RegularExpressions_Capture_get_Length((System_Text_RegularExpressions_Capture*)frame__.stack1_0__);
    stack0_1__ = stack0_1__ + stack1_1__;
    local0__ = stack0_1__;
    frame__.stack0_0__ = previous;
    stack0_1__ = System_Text_RegularExpressions_Capture_get_Length((System_Text_RegularExpressions_Capture*)frame__.stack0_0__);
    if (stack0_1__ != 0) goto IL_002e;
    stack0_1__ = local0__;
    frame__.stack1_0__ = previous;
    frame__.stack1_2__ = System_Text_RegularExpressions_Match_get_Input(frame__.stack1_0__);
    stack1_1__ = System_String_get_Length(frame__.stack1_2__);
    if (stack0_1__ < stack1_1__) goto IL_002a;
    frame__.stack0_0__ = System_Text_RegularExpressions_Match_get_Empty();
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
IL_002a:
    stack0_1__ = local0__;
    stack1_1__ = 1;
    stack0_1__ = stack0_1__ + stack1_1__;
    local0__ = stack0_1__;
IL_002e:
    frame__.stack0_2__ = this__;
    frame__.stack1_0__ = previous;
    frame__.stack1_2__ = System_Text_RegularExpressions_Match_get_Input(frame__.stack1_0__);
    stack2_0__ = local0__;
    frame__.stack0_0__ = System_Text_RegularExpressions_Regex_Match__System_String_System_Int32(frame__.stack0_2__, frame__.stack1_2__, stack2_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
System_Text_RegularExpressions_Regex_VTABLE_DECL__ System_Text_RegularExpressions_Regex_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Text_RegularExpressions_Regex_ToString,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_Text_RegularExpressions_Regex, "System.Text.RegularExpressions.Regex", IL2C_TYPE_REFERENCE, sizeof(System_Text_RegularExpressions_Regex), System_Object, 4, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_Text_RegularExpressions_Regex, _pattern)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(System_Text_RegularExpressions_Regex, System_Text_RegularExpressions_RegexOptions, _options)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_Text_RegularExpressions_Regex, _root)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_Text_RegularExpressions_Regex, _groupNames)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
