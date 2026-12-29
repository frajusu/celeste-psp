// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.Text.StringBuilder

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: System.Text.StringBuilder

extern int32_t* System_Text_StringBuilder_DefaultCapacity_HANDLER__(void);
/* private const */ #define System_Text_StringBuilder_DefaultCapacity_REF__ (System_Text_StringBuilder_DefaultCapacity_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Text.StringBuilder

extern /* private sealed */ void System_Text_StringBuilder_Resize__System_Int32(System_Text_StringBuilder* this__, int32_t capacity);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION System_Text_StringBuilder_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static int32_t System_Text_StringBuilder_DefaultCapacity = 0;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void System_Text_StringBuilder__TryIntialize__(void)
{
    il2c_try_intialize_type__(&System_Text_StringBuilder_TYPE_INITIALIZER_INFORMATION__, NULL, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

int32_t* System_Text_StringBuilder_DefaultCapacity_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&System_Text_StringBuilder_TYPE_INITIALIZER_INFORMATION__))
    {
        System_Text_StringBuilder__TryIntialize__();
    }
    return &System_Text_StringBuilder_DefaultCapacity;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.Text.StringBuilder

///////////////////////////////////////
// [3] Virtual: System.Text.StringBuilder.ToString()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_StringBuilder_ToString_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_StringBuilder* stack0_0__;
    il2c_arraytype(System_Char)* stack0_1__;
    System_String* stack0_2__;
    System_Text_StringBuilder* stack2_0__;
} System_Text_StringBuilder_ToString_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* System_Text_StringBuilder_ToString(System_Text_StringBuilder* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Text_StringBuilder_ToString_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_chars;
    stack1_0__ = 0;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->_length;
    frame__.stack0_2__ = System_String__ctor__System_Array__System_Char_System_Int32_System_Int32(frame__.stack0_1__, stack1_0__, stack2_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

///////////////////////////////////////
// [3] System.Text.StringBuilder..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_StringBuilder__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_StringBuilder* stack0_0__;
} System_Text_StringBuilder__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Text_StringBuilder__ctor(System_Text_StringBuilder* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Text_StringBuilder__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 16;
    System_Text_StringBuilder__ctor__System_Int32(frame__.stack0_0__, stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Text.StringBuilder.Append(System.Char,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_StringBuilder_Append__System_Char_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_StringBuilder* stack0_1__;
    il2c_arraytype(System_Char)* stack0_2__;
    System_Text_StringBuilder* stack1_1__;
    System_Text_StringBuilder* stack2_1__;
} System_Text_StringBuilder_Append__System_Char_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Text_StringBuilder* System_Text_StringBuilder_Append__System_Char_System_Int32(System_Text_StringBuilder* this__, wchar_t value, int32_t repeatCount)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    int32_t local1__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack1_0__;
    int32_t stack2_0__;
    wchar_t stack2_2__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Text_StringBuilder_Append__System_Char_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = repeatCount;
    stack1_0__ = 0;
    if (stack0_0__ >= stack1_0__) goto IL_0009;
    System_ThrowHelper_ArgumentOutOfRange();
IL_0009:
    frame__.stack0_1__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->_length;
    stack2_0__ = repeatCount;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack0_0__ = System_Text_StringBuilder_EnsureCapacity__System_Int32(frame__.stack0_1__, stack1_0__);
    stack0_0__ = 0;
    local0__ = stack0_0__;
    goto IL_0039;
IL_001c:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->_chars;
    frame__.stack1_1__ = this__;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->_length;
    local1__ = stack2_0__;
    stack2_0__ = local1__;
    stack3_0__ = 1;
    stack2_0__ = stack2_0__ + stack3_0__;
    frame__.stack1_1__->_length = stack2_0__;
    stack1_0__ = local1__;
    stack2_2__ = value;
    il2c_array_item(frame__.stack0_2__, System_Char, stack1_0__) = stack2_2__;
    stack0_0__ = local0__;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    local0__ = stack0_0__;
IL_0039:
    stack0_0__ = local0__;
    stack1_0__ = repeatCount;
    if (stack0_0__ < stack1_0__) goto IL_001c;
    frame__.stack0_1__ = this__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] System.Text.StringBuilder.Append(System.Char)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_StringBuilder_Append__System_Char_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_StringBuilder* stack0_0__;
    il2c_arraytype(System_Char)* stack0_2__;
    System_Text_StringBuilder* stack1_0__;
    System_Text_StringBuilder* stack2_1__;
} System_Text_StringBuilder_Append__System_Char_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Text_StringBuilder* System_Text_StringBuilder_Append__System_Char(System_Text_StringBuilder* this__, wchar_t value)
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
    wchar_t stack2_2__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Text_StringBuilder_Append__System_Char_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->_length;
    stack2_0__ = 1;
    stack1_1__ = stack1_1__ + stack2_0__;
    stack0_1__ = System_Text_StringBuilder_EnsureCapacity__System_Int32(frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->_chars;
    frame__.stack1_0__ = this__;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->_length;
    local0__ = stack2_0__;
    stack2_0__ = local0__;
    stack3_0__ = 1;
    stack2_0__ = stack2_0__ + stack3_0__;
    frame__.stack1_0__->_length = stack2_0__;
    stack1_1__ = local0__;
    stack2_2__ = value;
    il2c_array_item(frame__.stack0_2__, System_Char, stack1_1__) = stack2_2__;
    frame__.stack0_0__ = this__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] System.Text.StringBuilder.Clear()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_StringBuilder_Clear_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_StringBuilder* stack0_0__;
} System_Text_StringBuilder_Clear_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Text_StringBuilder* System_Text_StringBuilder_Clear(System_Text_StringBuilder* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Text_StringBuilder_Clear_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->_length = stack1_0__;
    frame__.stack0_0__ = this__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] System.Text.StringBuilder.Append(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_StringBuilder_Append__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_Text_StringBuilder* stack0_1__;
    il2c_arraytype(System_Char)* stack0_3__;
    System_Text_StringBuilder* stack1_0__;
    System_String* stack2_1__;
} System_Text_StringBuilder_Append__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Text_StringBuilder* System_Text_StringBuilder_Append__System_String(System_Text_StringBuilder* this__, System_String* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    int32_t local1__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    int32_t stack1_1__;
    int32_t stack2_0__;
    wchar_t stack2_2__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Text_StringBuilder_Append__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = value;
    if (frame__.stack0_0__ != NULL) goto IL_0005;
    frame__.stack0_1__ = this__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
IL_0005:
    frame__.stack0_0__ = value;
    stack0_2__ = System_String_get_Length(frame__.stack0_0__);
    local0__ = stack0_2__;
    frame__.stack0_1__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->_length;
    stack2_0__ = local0__;
    stack1_1__ = stack1_1__ + stack2_0__;
    stack0_2__ = System_Text_StringBuilder_EnsureCapacity__System_Int32(frame__.stack0_1__, stack1_1__);
    stack0_2__ = 0;
    local1__ = stack0_2__;
    goto IL_0039;
IL_001f:
    frame__.stack0_1__ = this__;
    frame__.stack0_3__ = frame__.stack0_1__->_chars;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->_length;
    stack2_0__ = local1__;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack2_1__ = value;
    stack3_0__ = local1__;
    stack2_2__ = System_String_get_Chars__System_Int32(frame__.stack2_1__, stack3_0__);
    il2c_array_item(frame__.stack0_3__, System_Char, stack1_1__) = stack2_2__;
    stack0_2__ = local1__;
    stack1_1__ = 1;
    stack0_2__ = stack0_2__ + stack1_1__;
    local1__ = stack0_2__;
IL_0039:
    stack0_2__ = local1__;
    stack1_1__ = local0__;
    if (stack0_2__ < stack1_1__) goto IL_001f;
    frame__.stack0_1__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->_length;
    stack2_0__ = local0__;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_1__->_length = stack1_1__;
    frame__.stack0_1__ = this__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] System.Text.StringBuilder..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_StringBuilder__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_StringBuilder* stack0_0__;
    il2c_arraytype(System_Char)* stack1_1__;
} System_Text_StringBuilder__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Text_StringBuilder__ctor__System_Int32(System_Text_StringBuilder* this__, int32_t capacity)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Text_StringBuilder__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    stack0_1__ = capacity;
    stack1_0__ = 0;
    if (stack0_1__ >= stack1_0__) goto IL_000f;
    System_ThrowHelper_ArgumentOutOfRange();
IL_000f:
    frame__.stack0_0__ = this__;
    stack1_0__ = capacity;
    stack2_0__ = 0;
    if (stack1_0__ > stack2_0__) goto IL_0018;
    stack1_0__ = 16;
    goto IL_0019;
IL_0018:
    stack1_0__ = capacity;
IL_0019:
    frame__.stack1_1__ = il2c_new_array(System_Char, stack1_0__);
    frame__.stack0_0__->_chars = frame__.stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Text.StringBuilder.get_Length()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_StringBuilder_get_Length_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_StringBuilder* stack0_0__;
} System_Text_StringBuilder_get_Length_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Text_StringBuilder_get_Length(System_Text_StringBuilder* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Text_StringBuilder_get_Length_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_length;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] System.Text.StringBuilder.get_Chars(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_StringBuilder_get_Chars__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IndexOutOfRangeException* stack0_1__;
    System_Text_StringBuilder* stack0_2__;
    il2c_arraytype(System_Char)* stack0_3__;
    System_Text_StringBuilder* stack1_0__;
} System_Text_StringBuilder_get_Chars__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

wchar_t System_Text_StringBuilder_get_Chars__System_Int32(System_Text_StringBuilder* this__, int32_t index)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    uint16_t stack0_4__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Text_StringBuilder_get_Chars__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = index;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->_length;
    if ((uint32_t)stack0_0__ < (uint32_t)stack1_1__) goto IL_000f;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_IndexOutOfRangeException);
    System_IndexOutOfRangeException__ctor(frame__.stack0_1__);
    il2c_throw(frame__.stack0_1__);
IL_000f:
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->_chars;
    stack1_1__ = index;
    stack0_4__ = (uint16_t)il2c_array_item(frame__.stack0_3__, wchar_t, stack1_1__);
    il2c_return_unlink_with_value(&frame__, (wchar_t)stack0_4__);
}

///////////////////////////////////////
// [3] System.Text.StringBuilder.ToString(System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_StringBuilder_ToString__System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_StringBuilder* stack0_1__;
    il2c_arraytype(System_Char)* stack0_2__;
    System_String* stack0_3__;
    System_Text_StringBuilder* stack1_1__;
} System_Text_StringBuilder_ToString__System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* System_Text_StringBuilder_ToString__System_Int32_System_Int32(System_Text_StringBuilder* this__, int32_t startIndex, int32_t length)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Text_StringBuilder_ToString__System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = startIndex;
    stack1_0__ = 0;
    if (stack0_0__ < stack1_0__) goto IL_0013;
    stack0_0__ = length;
    stack1_0__ = 0;
    if (stack0_0__ < stack1_0__) goto IL_0013;
    stack0_0__ = startIndex;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->_length;
    stack2_0__ = length;
    stack1_0__ = stack1_0__ - stack2_0__;
    if (stack0_0__ <= stack1_0__) goto IL_0018;
IL_0013:
    System_ThrowHelper_ArgumentOutOfRange();
IL_0018:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->_chars;
    stack1_0__ = startIndex;
    stack2_0__ = length;
    frame__.stack0_3__ = System_String__ctor__System_Array__System_Char_System_Int32_System_Int32(frame__.stack0_2__, stack1_0__, stack2_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_3__);
}

///////////////////////////////////////
// [3] System.Text.StringBuilder.AppendLine(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_StringBuilder_AppendLine__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_StringBuilder* stack0_0__;
    System_String* stack1_0__;
} System_Text_StringBuilder_AppendLine__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Text_StringBuilder* System_Text_StringBuilder_AppendLine__System_String(System_Text_StringBuilder* this__, System_String* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Text_StringBuilder_AppendLine__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = value;
    frame__.stack0_0__ = System_Text_StringBuilder_Append__System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 10;
    frame__.stack0_0__ = System_Text_StringBuilder_Append__System_Char(frame__.stack0_0__, (wchar_t)stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] System.Text.StringBuilder.AppendLine()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_StringBuilder_AppendLine_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_StringBuilder* stack0_0__;
} System_Text_StringBuilder_AppendLine_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Text_StringBuilder* System_Text_StringBuilder_AppendLine(System_Text_StringBuilder* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Text_StringBuilder_AppendLine_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 10;
    frame__.stack0_0__ = System_Text_StringBuilder_Append__System_Char(frame__.stack0_0__, (wchar_t)stack1_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] System.Text.StringBuilder.Append(System.Byte)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_StringBuilder_Append__System_Byte_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_StringBuilder* stack0_0__;
    System_String* stack1_1__;
} System_Text_StringBuilder_Append__System_Byte_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Text_StringBuilder* System_Text_StringBuilder_Append__System_Byte(System_Text_StringBuilder* this__, uint8_t value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    uint8_t* stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Text_StringBuilder_Append__System_Byte_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = &value;
    frame__.stack1_1__ = System_Byte_ToString(stack1_0__);
    frame__.stack0_0__ = System_Text_StringBuilder_Append__System_String(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] System.Text.StringBuilder.Append(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_StringBuilder_Append__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_StringBuilder* stack0_0__;
    System_String* stack1_1__;
} System_Text_StringBuilder_Append__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Text_StringBuilder* System_Text_StringBuilder_Append__System_Single(System_Text_StringBuilder* this__, float value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float* stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Text_StringBuilder_Append__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = &value;
    frame__.stack1_1__ = System_Single_ToString(stack1_0__);
    frame__.stack0_0__ = System_Text_StringBuilder_Append__System_String(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] System.Text.StringBuilder.EnsureCapacity(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_StringBuilder_EnsureCapacity__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_StringBuilder* stack0_1__;
    il2c_arraytype(System_Char)* stack0_2__;
    System_Text_StringBuilder* stack1_1__;
    il2c_arraytype(System_Char)* stack1_2__;
} System_Text_StringBuilder_EnsureCapacity__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Text_StringBuilder_EnsureCapacity__System_Int32(System_Text_StringBuilder* this__, int32_t capacity)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    uintptr_t stack0_3__;
    int32_t stack1_0__;
    uintptr_t stack1_3__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Text_StringBuilder_EnsureCapacity__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = capacity;
    stack1_0__ = 0;
    if (stack0_0__ >= stack1_0__) goto IL_0009;
    System_ThrowHelper_ArgumentOutOfRange();
IL_0009:
    stack0_0__ = capacity;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->_chars;
    stack1_3__ = (uintptr_t)frame__.stack1_2__->Length;
    stack1_0__ = (int32_t)stack1_3__;
    if (stack0_0__ <= stack1_0__) goto IL_002d;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->_chars;
    stack0_3__ = (uintptr_t)frame__.stack0_2__->Length;
    stack0_0__ = (int32_t)stack0_3__;
    stack1_0__ = 2;
    stack0_0__ = stack0_0__ * stack1_0__;
    local0__ = stack0_0__;
    frame__.stack0_1__ = this__;
    stack1_0__ = local0__;
    stack2_0__ = capacity;
    if (stack1_0__ > stack2_0__) goto IL_0027;
    stack1_0__ = capacity;
    goto IL_0028;
IL_0027:
    stack1_0__ = local0__;
IL_0028:
    System_Text_StringBuilder_Resize__System_Int32(frame__.stack0_1__, stack1_0__);
IL_002d:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->_chars;
    stack0_3__ = (uintptr_t)frame__.stack0_2__->Length;
    stack0_0__ = (int32_t)stack0_3__;
    il2c_return_unlink_with_value(&frame__, stack0_0__);
}

///////////////////////////////////////
// [3] System.Text.StringBuilder.Append(System.String,System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_StringBuilder_Append__System_String_System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_Text_StringBuilder* stack0_2__;
    il2c_arraytype(System_Char)* stack0_3__;
    System_String* stack1_1__;
    System_Text_StringBuilder* stack1_2__;
    System_String* stack2_1__;
} System_Text_StringBuilder_Append__System_String_System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Text_StringBuilder* System_Text_StringBuilder_Append__System_String_System_Int32_System_Int32(System_Text_StringBuilder* this__, System_String* value, int32_t startIndex, int32_t count)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    int32_t stack2_0__;
    wchar_t stack2_2__;
    int32_t stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Text_StringBuilder_Append__System_String_System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = value;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = startIndex;
    if (stack0_1__ != 0) goto IL_000b;
    stack0_1__ = count;
    if (stack0_1__ != 0) goto IL_000b;
    frame__.stack0_2__ = this__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
IL_000b:
    System_ThrowHelper_ArgumentNull();
IL_0010:
    stack0_1__ = startIndex;
    stack1_0__ = 0;
    if (stack0_1__ < stack1_0__) goto IL_0023;
    stack0_1__ = count;
    stack1_0__ = 0;
    if (stack0_1__ < stack1_0__) goto IL_0023;
    stack0_1__ = startIndex;
    frame__.stack1_1__ = value;
    stack1_0__ = System_String_get_Length(frame__.stack1_1__);
    stack2_0__ = count;
    stack1_0__ = stack1_0__ - stack2_0__;
    if (stack0_1__ <= stack1_0__) goto IL_0028;
IL_0023:
    System_ThrowHelper_ArgumentOutOfRange();
IL_0028:
    frame__.stack0_2__ = this__;
    frame__.stack1_2__ = this__;
    stack1_0__ = frame__.stack1_2__->_length;
    stack2_0__ = count;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack0_1__ = System_Text_StringBuilder_EnsureCapacity__System_Int32(frame__.stack0_2__, stack1_0__);
    stack0_1__ = 0;
    local0__ = stack0_1__;
    goto IL_0057;
IL_003b:
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->_chars;
    frame__.stack1_2__ = this__;
    stack1_0__ = frame__.stack1_2__->_length;
    stack2_0__ = local0__;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack2_1__ = value;
    stack3_0__ = startIndex;
    stack4_0__ = local0__;
    stack3_0__ = stack3_0__ + stack4_0__;
    stack2_2__ = System_String_get_Chars__System_Int32(frame__.stack2_1__, stack3_0__);
    il2c_array_item(frame__.stack0_3__, System_Char, stack1_0__) = stack2_2__;
    stack0_1__ = local0__;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    local0__ = stack0_1__;
IL_0057:
    stack0_1__ = local0__;
    stack1_0__ = count;
    if (stack0_1__ < stack1_0__) goto IL_003b;
    frame__.stack0_2__ = this__;
    frame__.stack1_2__ = this__;
    stack1_0__ = frame__.stack1_2__->_length;
    stack2_0__ = count;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack0_2__->_length = stack1_0__;
    frame__.stack0_2__ = this__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

///////////////////////////////////////
// [3] System.Text.StringBuilder.Append(System.Int64)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_StringBuilder_Append__System_Int64_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_StringBuilder* stack0_0__;
    System_String* stack1_1__;
} System_Text_StringBuilder_Append__System_Int64_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Text_StringBuilder* System_Text_StringBuilder_Append__System_Int64(System_Text_StringBuilder* this__, int64_t value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int64_t* stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Text_StringBuilder_Append__System_Int64_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = &value;
    frame__.stack1_1__ = System_Int64_ToString(stack1_0__);
    frame__.stack0_0__ = System_Text_StringBuilder_Append__System_String(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] System.Text.StringBuilder.Resize(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_StringBuilder_Resize__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_Char)* local0__;
    il2c_arraytype(System_Char)* stack0_1__;
    System_Text_StringBuilder* stack0_2__;
    System_Text_StringBuilder* stack1_0__;
    il2c_arraytype(System_Char)* stack1_2__;
    System_Text_StringBuilder* stack2_0__;
    il2c_arraytype(System_Char)* stack2_1__;
} System_Text_StringBuilder_Resize__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Text_StringBuilder_Resize__System_Int32(System_Text_StringBuilder* this__, int32_t capacity)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local1__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack1_1__;
    uint16_t stack2_2__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Text_StringBuilder_Resize__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = capacity;
    frame__.stack0_1__ = il2c_new_array(System_Char, stack0_0__);
    frame__.local0__ = frame__.stack0_1__;
    stack0_0__ = 0;
    local1__ = stack0_0__;
    goto IL_001a;
IL_000b:
    frame__.stack0_1__ = frame__.local0__;
    stack1_1__ = local1__;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->_chars;
    stack3_0__ = local1__;
    stack2_2__ = (uint16_t)il2c_array_item(frame__.stack2_1__, wchar_t, stack3_0__);
    il2c_array_item(frame__.stack0_1__, System_Char, stack1_1__) = (wchar_t)stack2_2__;
    stack0_0__ = local1__;
    stack1_1__ = 1;
    stack0_0__ = stack0_0__ + stack1_1__;
    local1__ = stack0_0__;
IL_001a:
    stack0_0__ = local1__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->_length;
    if (stack0_0__ < stack1_1__) goto IL_000b;
    frame__.stack0_2__ = this__;
    frame__.stack1_2__ = frame__.local0__;
    frame__.stack0_2__->_chars = frame__.stack1_2__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
System_Text_StringBuilder_VTABLE_DECL__ System_Text_StringBuilder_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Text_StringBuilder_ToString,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_Text_StringBuilder, "System.Text.StringBuilder", IL2C_TYPE_REFERENCE, sizeof(System_Text_StringBuilder), System_Object, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_Text_StringBuilder, _chars)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
