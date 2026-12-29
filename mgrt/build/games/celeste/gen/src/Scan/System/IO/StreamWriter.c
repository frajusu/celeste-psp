// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.IO.StreamWriter

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.IO.StreamWriter

extern /* private */ void System_IO_StreamWriter__ctor__System_IO_Stream_System_Text_Encoding_System_Boolean(System_IO_StreamWriter* this__, System_IO_Stream* stream, System_Text_Encoding* encoding, bool leaveOpen);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.IO.StreamWriter

///////////////////////////////////////
// [3] System.IO.StreamWriter..ctor(System.String,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_StreamWriter__ctor__System_String_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_StreamWriter* stack0_0__;
    System_String* stack1_0__;
    System_IO_FileStream* stack1_1__;
    System_Text_Encoding* stack2_2__;
} System_IO_StreamWriter__ctor__System_String_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_IO_StreamWriter__ctor__System_String_System_Boolean(System_IO_StreamWriter* this__, System_String* path, bool append)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack2_0__;
    int32_t stack2_1__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_StreamWriter__ctor__System_String_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = path;
    stack2_0__ = append;
    if (stack2_0__ != false) goto IL_0008;
    stack2_1__ = 2;
    goto IL_0009;
IL_0008:
    stack2_1__ = 6;
IL_0009:
    stack3_0__ = 2;
    frame__.stack1_1__ = il2c_get_uninitialized_object(System_IO_FileStream);
    System_IO_FileStream__ctor__System_String_System_IO_FileMode_System_IO_FileAccess(frame__.stack1_1__, frame__.stack1_0__, (System_IO_FileMode)stack2_1__, (System_IO_FileAccess)stack3_0__);
    frame__.stack2_2__ = System_Text_Encoding_get_UTF8();
    stack3_0__ = 0;
    System_IO_StreamWriter__ctor__System_IO_Stream_System_Text_Encoding_System_Boolean(frame__.stack0_0__, (System_IO_Stream*)frame__.stack1_1__, frame__.stack2_2__, (bool)stack3_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: System.IO.StreamWriter.Write(System.Char)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_StreamWriter_Write__System_Char_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_StreamWriter* stack0_0__;
    System_Text_StringBuilder* stack0_1__;
} System_IO_StreamWriter_Write__System_Char_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_IO_StreamWriter_Write__System_Char(System_IO_StreamWriter* this__, wchar_t value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    wchar_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_StreamWriter_Write__System_Char_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_pending;
    stack1_0__ = value;
    frame__.stack0_1__ = System_Text_StringBuilder_Append__System_Char(frame__.stack0_1__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack0_2__ = System_IO_StreamWriter_get_AutoFlush(frame__.stack0_0__);
    if (stack0_2__ == false) goto IL_001b;
    frame__.stack0_0__ = this__;
    frame__.stack0_0__->vptr0__->Flush((System_IO_TextWriter*)frame__.stack0_0__);
IL_001b:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: System.IO.StreamWriter.Write(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_StreamWriter_Write__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_IO_StreamWriter* stack0_1__;
    System_Text_StringBuilder* stack0_2__;
    System_String* stack1_0__;
} System_IO_StreamWriter_Write__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_IO_StreamWriter_Write__System_String(System_IO_StreamWriter* this__, System_String* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_StreamWriter_Write__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = value;
    if (frame__.stack0_0__ != NULL) goto IL_0004;
    il2c_return_unlink(&frame__);
IL_0004:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->_pending;
    frame__.stack1_0__ = value;
    frame__.stack0_2__ = System_Text_StringBuilder_Append__System_String(frame__.stack0_2__, frame__.stack1_0__);
    frame__.stack0_1__ = this__;
    stack0_3__ = System_IO_StreamWriter_get_AutoFlush(frame__.stack0_1__);
    if (stack0_3__ == false) goto IL_001f;
    frame__.stack0_1__ = this__;
    frame__.stack0_1__->vptr0__->Flush((System_IO_TextWriter*)frame__.stack0_1__);
IL_001f:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: System.IO.StreamWriter.Dispose(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_StreamWriter_Dispose__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_StreamWriter* stack0_0__;
    System_IO_Stream* stack0_2__;
} System_IO_StreamWriter_Dispose__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_IO_StreamWriter_Dispose__System_Boolean(System_IO_StreamWriter* this__, bool disposing)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_StreamWriter_Dispose__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_closed;
    if (stack0_1__ == false) goto IL_0009;
    il2c_return_unlink(&frame__);
IL_0009:
    frame__.stack0_0__ = this__;
    frame__.stack0_0__->vptr0__->Flush((System_IO_TextWriter*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->_closed = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_leaveOpen;
    if (stack0_1__ != false) goto IL_0029;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->_stream;
    frame__.stack0_2__->vptr0__->Close(frame__.stack0_2__);
IL_0029:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.IO.StreamWriter..ctor(System.IO.Stream,System.Text.Encoding,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_StreamWriter__ctor__System_IO_Stream_System_Text_Encoding_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_StreamWriter* stack0_0__;
    System_IO_Stream* stack0_1__;
    System_String* stack0_3__;
    System_ArgumentException* stack0_4__;
    System_Text_StringBuilder* stack1_0__;
    System_IO_Stream* stack1_1__;
    System_Text_Encoding* stack1_2__;
    System_Text_Encoding* stack2_0__;
} System_IO_StreamWriter__ctor__System_IO_Stream_System_Text_Encoding_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_IO_StreamWriter__ctor__System_IO_Stream_System_Text_Encoding_System_Boolean(System_IO_StreamWriter* this__, System_IO_Stream* stream, System_Text_Encoding* encoding, bool leaveOpen)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    bool stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_StreamWriter__ctor__System_IO_Stream_System_Text_Encoding_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(System_Text_StringBuilder);
    System_Text_StringBuilder__ctor(frame__.stack1_0__);
    frame__.stack0_0__->_pending = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    System_IO_TextWriter__ctor((System_IO_TextWriter*)frame__.stack0_0__);
    frame__.stack0_1__ = stream;
    if (frame__.stack0_1__ != NULL) goto IL_0019;
    System_ThrowHelper_ArgumentNull();
IL_0019:
    frame__.stack0_1__ = stream;
    stack0_2__ = frame__.stack0_1__->vptr0__->get_CanWrite(frame__.stack0_1__);
    if (stack0_2__ != false) goto IL_002c;
    frame__.stack0_3__ = Scan_string5890__;
    frame__.stack0_4__ = il2c_get_uninitialized_object(System_ArgumentException);
    System_ArgumentException__ctor__System_String(frame__.stack0_4__, frame__.stack0_3__);
    il2c_throw(frame__.stack0_4__);
IL_002c:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = stream;
    frame__.stack0_0__->_stream = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = encoding;
    frame__.stack2_0__ = frame__.stack1_2__;
    if (frame__.stack2_0__ != NULL) goto IL_003e;
    frame__.stack1_2__ = System_Text_Encoding_get_UTF8();
IL_003e:
    frame__.stack0_0__->_encoding = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_3__ = leaveOpen;
    frame__.stack0_0__->_leaveOpen = stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.IO.StreamWriter.get_AutoFlush()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_StreamWriter_get_AutoFlush_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_StreamWriter* stack0_0__;
} System_IO_StreamWriter_get_AutoFlush_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_IO_StreamWriter_get_AutoFlush(System_IO_StreamWriter* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_StreamWriter_get_AutoFlush_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_AutoFlush_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Virtual: System.IO.StreamWriter.Flush()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_StreamWriter_Flush_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_Byte)* local0__;
    System_IO_StreamWriter* stack0_0__;
    System_Text_StringBuilder* stack0_2__;
    System_Text_Encoding* stack0_4__;
    il2c_arraytype(System_Byte)* stack0_5__;
    System_IO_Stream* stack0_6__;
    System_IO_StreamWriter* stack1_1__;
    System_Text_StringBuilder* stack1_2__;
    System_String* stack1_3__;
    il2c_arraytype(System_Byte)* stack1_4__;
    il2c_arraytype(System_Byte)* stack3_0__;
} System_IO_StreamWriter_Flush_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_IO_StreamWriter_Flush(System_IO_StreamWriter* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_3__;
    int32_t stack1_0__;
    int32_t stack2_0__;
    uintptr_t stack3_1__;
    int32_t stack3_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_StreamWriter_Flush_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_closed;
    if (stack0_1__ == false) goto IL_0009;
    il2c_return_unlink(&frame__);
IL_0009:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->_pending;
    stack0_3__ = System_Text_StringBuilder_get_Length(frame__.stack0_2__);
    stack1_0__ = 0;
    if (stack0_3__ <= stack1_0__) goto IL_004a;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->_encoding;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->_pending;
    frame__.stack1_3__ = frame__.stack1_2__->vptr0__->ToString((System_Object*)frame__.stack1_2__);
    frame__.stack0_5__ = frame__.stack0_4__->vptr0__->GetBytes__System_String(frame__.stack0_4__, frame__.stack1_3__);
    frame__.local0__ = frame__.stack0_5__;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->_stream;
    frame__.stack1_4__ = frame__.local0__;
    stack2_0__ = 0;
    frame__.stack3_0__ = frame__.local0__;
    stack3_1__ = (uintptr_t)frame__.stack3_0__->Length;
    stack3_2__ = (int32_t)stack3_1__;
    frame__.stack0_6__->vptr0__->Write__System_Array__System_Byte_System_Int32_System_Int32(frame__.stack0_6__, frame__.stack1_4__, stack2_0__, stack3_2__);
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->_pending;
    frame__.stack0_2__ = System_Text_StringBuilder_Clear(frame__.stack0_2__);
IL_004a:
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->_stream;
    frame__.stack0_6__->vptr0__->Flush(frame__.stack0_6__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
System_IO_StreamWriter_VTABLE_DECL__ System_IO_StreamWriter_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*))System_IO_TextWriter_Close,
    (void (*)(void*, bool))System_IO_StreamWriter_Dispose__System_Boolean,
    (void (*)(void*))System_IO_StreamWriter_Flush,
    (void (*)(void*, il2c_arraytype(System_Char)*))System_IO_TextWriter_Write__System_Array__System_Char,
    (void (*)(void*, bool))System_IO_TextWriter_Write__System_Boolean,
    (void (*)(void*, wchar_t))System_IO_StreamWriter_Write__System_Char,
    (void (*)(void*, double))System_IO_TextWriter_Write__System_Double,
    (void (*)(void*, int32_t))System_IO_TextWriter_Write__System_Int32,
    (void (*)(void*, int64_t))System_IO_TextWriter_Write__System_Int64,
    (void (*)(void*, System_Object*))System_IO_TextWriter_Write__System_Object,
    (void (*)(void*, float))System_IO_TextWriter_Write__System_Single,
    (void (*)(void*, System_String*))System_IO_StreamWriter_Write__System_String,
    (void (*)(void*, uint32_t))System_IO_TextWriter_Write__System_UInt32,
    (void (*)(void*, uint64_t))System_IO_TextWriter_Write__System_UInt64,
    (void (*)(void*, il2c_arraytype(System_Char)*, int32_t, int32_t))System_IO_TextWriter_Write__System_Array__System_Char_System_Int32_System_Int32,
    (void (*)(void*, System_String*, System_Object*, System_Object*))System_IO_TextWriter_Write__System_String_System_Object_System_Object,
};

// [7-13] VTable for System.IDisposable
System_IDisposable_VTABLE_DECL__ System_IO_StreamWriter_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_IO_StreamWriter, System_IDisposable),
    .Dispose = (void (*)(void*))System_IO_TextWriter_Dispose,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_IO_StreamWriter, "System.IO.StreamWriter", IL2C_TYPE_REFERENCE, sizeof(System_IO_StreamWriter), System_IO_TextWriter, 3, 1)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_IO_StreamWriter, _stream)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_IO_StreamWriter, _encoding)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_IO_StreamWriter, _pending)
    IL2C_RUNTIME_TYPE_INTERFACE(System_IO_StreamWriter, System_IDisposable)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
