// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.IO.BinaryWriter

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.IO.BinaryWriter

extern /* private */ void System_IO_BinaryWriter_Little__System_UInt64_System_Int32(System_IO_BinaryWriter* this__, uint64_t value, int32_t count);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.IO.BinaryWriter

///////////////////////////////////////
// [3] System.IO.BinaryWriter.Dispose()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_BinaryWriter_Dispose_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_BinaryWriter* stack0_0__;
} System_IO_BinaryWriter_Dispose_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_IO_BinaryWriter_Dispose(System_IO_BinaryWriter* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_BinaryWriter_Dispose_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->vptr0__->Dispose__System_Boolean(frame__.stack0_0__, (bool)stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.IO.BinaryWriter..ctor(System.IO.Stream)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_BinaryWriter__ctor__System_IO_Stream_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_BinaryWriter* stack0_0__;
    System_IO_Stream* stack1_0__;
    System_Text_Encoding* stack2_0__;
} System_IO_BinaryWriter__ctor__System_IO_Stream_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_IO_BinaryWriter__ctor__System_IO_Stream(System_IO_BinaryWriter* this__, System_IO_Stream* output)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_BinaryWriter__ctor__System_IO_Stream_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = output;
    frame__.stack2_0__ = System_Text_Encoding_get_UTF8();
    stack3_0__ = 0;
    System_IO_BinaryWriter__ctor__System_IO_Stream_System_Text_Encoding_System_Boolean(frame__.stack0_0__, frame__.stack1_0__, frame__.stack2_0__, (bool)stack3_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: System.IO.BinaryWriter.Write(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_BinaryWriter_Write__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_BinaryWriter* stack0_0__;
    System_IO_Stream* stack0_1__;
} System_IO_BinaryWriter_Write__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_IO_BinaryWriter_Write__System_Boolean(System_IO_BinaryWriter* this__, bool value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_0__;
    int32_t stack1_1__;
    uint8_t stack1_2__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_BinaryWriter_Write__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->OutStream;
    stack1_0__ = value;
    stack2_0__ = 0;
    stack1_1__ = (uint32_t)stack1_0__ > (uint32_t)stack2_0__;
    stack1_2__ = (uint8_t)(uint32_t)stack1_1__;
    frame__.stack0_1__->vptr0__->WriteByte__System_Byte(frame__.stack0_1__, stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: System.IO.BinaryWriter.Write(System.Byte)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_BinaryWriter_Write__System_Byte_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_BinaryWriter* stack0_0__;
    System_IO_Stream* stack0_1__;
} System_IO_BinaryWriter_Write__System_Byte_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_IO_BinaryWriter_Write__System_Byte(System_IO_BinaryWriter* this__, uint8_t value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    uint8_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_BinaryWriter_Write__System_Byte_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->OutStream;
    stack1_0__ = value;
    frame__.stack0_1__->vptr0__->WriteByte__System_Byte(frame__.stack0_1__, stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: System.IO.BinaryWriter.Write(System.SByte)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_BinaryWriter_Write__System_SByte_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_BinaryWriter* stack0_0__;
    System_IO_Stream* stack0_1__;
} System_IO_BinaryWriter_Write__System_SByte_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_IO_BinaryWriter_Write__System_SByte(System_IO_BinaryWriter* this__, int8_t value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int8_t stack1_0__;
    uint8_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_BinaryWriter_Write__System_SByte_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->OutStream;
    stack1_0__ = value;
    stack1_1__ = (uint8_t)(uint32_t)stack1_0__;
    frame__.stack0_1__->vptr0__->WriteByte__System_Byte(frame__.stack0_1__, stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: System.IO.BinaryWriter.Write(System.Array<System.Byte>)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_BinaryWriter_Write__System_Array__System_Byte_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_Byte)* stack0_0__;
    System_IO_BinaryWriter* stack0_1__;
    System_IO_Stream* stack0_2__;
    il2c_arraytype(System_Byte)* stack1_0__;
    il2c_arraytype(System_Byte)* stack3_0__;
} System_IO_BinaryWriter_Write__System_Array__System_Byte_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_IO_BinaryWriter_Write__System_Array__System_Byte(System_IO_BinaryWriter* this__, il2c_arraytype(System_Byte)* buffer)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack2_0__;
    uintptr_t stack3_1__;
    int32_t stack3_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_BinaryWriter_Write__System_Array__System_Byte_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = buffer;
    if (frame__.stack0_0__ != NULL) goto IL_0008;
    System_ThrowHelper_ArgumentNull();
IL_0008:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->OutStream;
    frame__.stack1_0__ = buffer;
    stack2_0__ = 0;
    frame__.stack3_0__ = buffer;
    stack3_1__ = (uintptr_t)frame__.stack3_0__->Length;
    stack3_2__ = (int32_t)stack3_1__;
    frame__.stack0_2__->vptr0__->Write__System_Array__System_Byte_System_Int32_System_Int32(frame__.stack0_2__, frame__.stack1_0__, stack2_0__, stack3_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: System.IO.BinaryWriter.Write(System.Char)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_BinaryWriter_Write__System_Char_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_Byte)* local0__;
    System_IO_BinaryWriter* stack0_0__;
    System_Text_Encoding* stack0_1__;
    il2c_arraytype(System_Byte)* stack0_2__;
    System_IO_Stream* stack0_3__;
    System_String* stack1_1__;
    il2c_arraytype(System_Byte)* stack1_2__;
    il2c_arraytype(System_Byte)* stack3_0__;
} System_IO_BinaryWriter_Write__System_Char_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_IO_BinaryWriter_Write__System_Char(System_IO_BinaryWriter* this__, wchar_t ch)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    wchar_t stack1_0__;
    int32_t stack2_0__;
    uintptr_t stack3_1__;
    int32_t stack3_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_BinaryWriter_Write__System_Char_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_encoding;
    stack1_0__ = ch;
    stack2_0__ = 1;
    frame__.stack1_1__ = System_String__ctor__System_Char_System_Int32(stack1_0__, stack2_0__);
    frame__.stack0_2__ = frame__.stack0_1__->vptr0__->GetBytes__System_String(frame__.stack0_1__, frame__.stack1_1__);
    frame__.local0__ = frame__.stack0_2__;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->OutStream;
    frame__.stack1_2__ = frame__.local0__;
    stack2_0__ = 0;
    frame__.stack3_0__ = frame__.local0__;
    stack3_1__ = (uintptr_t)frame__.stack3_0__->Length;
    stack3_2__ = (int32_t)stack3_1__;
    frame__.stack0_3__->vptr0__->Write__System_Array__System_Byte_System_Int32_System_Int32(frame__.stack0_3__, frame__.stack1_2__, stack2_0__, stack3_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: System.IO.BinaryWriter.Write(System.Array<System.Char>)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_BinaryWriter_Write__System_Array__System_Char_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_Byte)* local0__;
    il2c_arraytype(System_Char)* stack0_0__;
    System_IO_BinaryWriter* stack0_1__;
    System_Text_Encoding* stack0_2__;
    il2c_arraytype(System_Byte)* stack0_3__;
    System_IO_Stream* stack0_4__;
    il2c_arraytype(System_Char)* stack1_0__;
    System_String* stack1_1__;
    il2c_arraytype(System_Byte)* stack1_2__;
    il2c_arraytype(System_Byte)* stack3_0__;
} System_IO_BinaryWriter_Write__System_Array__System_Char_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_IO_BinaryWriter_Write__System_Array__System_Char(System_IO_BinaryWriter* this__, il2c_arraytype(System_Char)* chars)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack2_0__;
    uintptr_t stack3_1__;
    int32_t stack3_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_BinaryWriter_Write__System_Array__System_Char_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = chars;
    if (frame__.stack0_0__ != NULL) goto IL_0008;
    System_ThrowHelper_ArgumentNull();
IL_0008:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->_encoding;
    frame__.stack1_0__ = chars;
    frame__.stack1_1__ = System_String__ctor__System_Array__System_Char(frame__.stack1_0__);
    frame__.stack0_3__ = frame__.stack0_2__->vptr0__->GetBytes__System_String(frame__.stack0_2__, frame__.stack1_1__);
    frame__.local0__ = frame__.stack0_3__;
    frame__.stack0_1__ = this__;
    frame__.stack0_4__ = frame__.stack0_1__->OutStream;
    frame__.stack1_2__ = frame__.local0__;
    stack2_0__ = 0;
    frame__.stack3_0__ = frame__.local0__;
    stack3_1__ = (uintptr_t)frame__.stack3_0__->Length;
    stack3_2__ = (int32_t)stack3_1__;
    frame__.stack0_4__->vptr0__->Write__System_Array__System_Byte_System_Int32_System_Int32(frame__.stack0_4__, frame__.stack1_2__, stack2_0__, stack3_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: System.IO.BinaryWriter.Write(System.Int16)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_BinaryWriter_Write__System_Int16_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_BinaryWriter* stack0_0__;
} System_IO_BinaryWriter_Write__System_Int16_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_IO_BinaryWriter_Write__System_Int16(System_IO_BinaryWriter* this__, int16_t value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int16_t stack1_0__;
    uint16_t stack1_1__;
    uint64_t stack1_2__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_BinaryWriter_Write__System_Int16_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    stack1_1__ = (uint16_t)stack1_0__;
    stack1_2__ = (uint64_t)stack1_1__;
    stack2_0__ = 2;
    System_IO_BinaryWriter_Little__System_UInt64_System_Int32(frame__.stack0_0__, stack1_2__, stack2_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: System.IO.BinaryWriter.Write(System.UInt16)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_BinaryWriter_Write__System_UInt16_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_BinaryWriter* stack0_0__;
} System_IO_BinaryWriter_Write__System_UInt16_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_IO_BinaryWriter_Write__System_UInt16(System_IO_BinaryWriter* this__, uint16_t value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    uint16_t stack1_0__;
    uint64_t stack1_1__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_BinaryWriter_Write__System_UInt16_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    stack1_1__ = (uint64_t)stack1_0__;
    stack2_0__ = 2;
    System_IO_BinaryWriter_Little__System_UInt64_System_Int32(frame__.stack0_0__, stack1_1__, stack2_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: System.IO.BinaryWriter.Write(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_BinaryWriter_Write__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_BinaryWriter* stack0_0__;
} System_IO_BinaryWriter_Write__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_IO_BinaryWriter_Write__System_Int32(System_IO_BinaryWriter* this__, int32_t value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    uint64_t stack1_1__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_BinaryWriter_Write__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    stack1_1__ = (uint64_t)(uint32_t)stack1_0__;
    stack2_0__ = 4;
    System_IO_BinaryWriter_Little__System_UInt64_System_Int32(frame__.stack0_0__, stack1_1__, stack2_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: System.IO.BinaryWriter.Write(System.UInt32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_BinaryWriter_Write__System_UInt32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_BinaryWriter* stack0_0__;
} System_IO_BinaryWriter_Write__System_UInt32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_IO_BinaryWriter_Write__System_UInt32(System_IO_BinaryWriter* this__, uint32_t value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    uint32_t stack1_0__;
    uint64_t stack1_1__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_BinaryWriter_Write__System_UInt32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    stack1_1__ = (uint64_t)stack1_0__;
    stack2_0__ = 4;
    System_IO_BinaryWriter_Little__System_UInt64_System_Int32(frame__.stack0_0__, stack1_1__, stack2_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: System.IO.BinaryWriter.Write(System.Int64)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_BinaryWriter_Write__System_Int64_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_BinaryWriter* stack0_0__;
} System_IO_BinaryWriter_Write__System_Int64_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_IO_BinaryWriter_Write__System_Int64(System_IO_BinaryWriter* this__, int64_t value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int64_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_BinaryWriter_Write__System_Int64_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    stack2_0__ = 8;
    System_IO_BinaryWriter_Little__System_UInt64_System_Int32(frame__.stack0_0__, (uint64_t)stack1_0__, stack2_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: System.IO.BinaryWriter.Write(System.UInt64)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_BinaryWriter_Write__System_UInt64_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_BinaryWriter* stack0_0__;
} System_IO_BinaryWriter_Write__System_UInt64_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_IO_BinaryWriter_Write__System_UInt64(System_IO_BinaryWriter* this__, uint64_t value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    uint64_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_BinaryWriter_Write__System_UInt64_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    stack2_0__ = 8;
    System_IO_BinaryWriter_Little__System_UInt64_System_Int32(frame__.stack0_0__, stack1_0__, stack2_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: System.IO.BinaryWriter.Write(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_BinaryWriter_Write__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_BinaryWriter* stack0_0__;
} System_IO_BinaryWriter_Write__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_IO_BinaryWriter_Write__System_Single(System_IO_BinaryWriter* this__, float value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_BinaryWriter_Write__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    stack1_1__ = System_BitConverter_SingleToInt32Bits__System_Single(stack1_0__);
    frame__.stack0_0__->vptr0__->Write__System_Int32(frame__.stack0_0__, stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: System.IO.BinaryWriter.Write(System.Double)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_BinaryWriter_Write__System_Double_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_BinaryWriter* stack0_0__;
} System_IO_BinaryWriter_Write__System_Double_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_IO_BinaryWriter_Write__System_Double(System_IO_BinaryWriter* this__, double value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    double stack1_0__;
    int64_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_BinaryWriter_Write__System_Double_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    stack1_1__ = System_BitConverter_DoubleToInt64Bits__System_Double(stack1_0__);
    frame__.stack0_0__->vptr0__->Write__System_Int64(frame__.stack0_0__, stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: System.IO.BinaryWriter.Write(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_BinaryWriter_Write__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_Byte)* local0__;
    System_String* stack0_0__;
    System_IO_BinaryWriter* stack0_1__;
    System_Text_Encoding* stack0_2__;
    il2c_arraytype(System_Byte)* stack0_3__;
    System_IO_Stream* stack0_4__;
    System_String* stack1_0__;
    il2c_arraytype(System_Byte)* stack1_1__;
    il2c_arraytype(System_Byte)* stack3_0__;
} System_IO_BinaryWriter_Write__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_IO_BinaryWriter_Write__System_String(System_IO_BinaryWriter* this__, System_String* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    uintptr_t stack1_2__;
    int32_t stack1_3__;
    int32_t stack2_0__;
    uintptr_t stack3_1__;
    int32_t stack3_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_BinaryWriter_Write__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = value;
    if (frame__.stack0_0__ != NULL) goto IL_0008;
    System_ThrowHelper_ArgumentNull();
IL_0008:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->_encoding;
    frame__.stack1_0__ = value;
    frame__.stack0_3__ = frame__.stack0_2__->vptr0__->GetBytes__System_String(frame__.stack0_2__, frame__.stack1_0__);
    frame__.local0__ = frame__.stack0_3__;
    frame__.stack0_1__ = this__;
    frame__.stack1_1__ = frame__.local0__;
    stack1_2__ = (uintptr_t)frame__.stack1_1__->Length;
    stack1_3__ = (int32_t)stack1_2__;
    System_IO_BinaryWriter_Write7BitEncodedInt__System_Int32(frame__.stack0_1__, stack1_3__);
    frame__.stack0_1__ = this__;
    frame__.stack0_4__ = frame__.stack0_1__->OutStream;
    frame__.stack1_1__ = frame__.local0__;
    stack2_0__ = 0;
    frame__.stack3_0__ = frame__.local0__;
    stack3_1__ = (uintptr_t)frame__.stack3_0__->Length;
    stack3_2__ = (int32_t)stack3_1__;
    frame__.stack0_4__->vptr0__->Write__System_Array__System_Byte_System_Int32_System_Int32(frame__.stack0_4__, frame__.stack1_1__, stack2_0__, stack3_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: System.IO.BinaryWriter.Dispose(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_BinaryWriter_Dispose__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_BinaryWriter* stack0_0__;
    System_IO_Stream* stack0_1__;
} System_IO_BinaryWriter_Dispose__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_IO_BinaryWriter_Dispose__System_Boolean(System_IO_BinaryWriter* this__, bool disposing)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_BinaryWriter_Dispose__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->OutStream;
    if (frame__.stack0_1__ != NULL) goto IL_0009;
    il2c_return_unlink(&frame__);
IL_0009:
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->_leaveOpen;
    if (stack0_2__ == false) goto IL_001d;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->OutStream;
    frame__.stack0_1__->vptr0__->Flush(frame__.stack0_1__);
    il2c_return_unlink(&frame__);
IL_001d:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->OutStream;
    frame__.stack0_1__->vptr0__->Close(frame__.stack0_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.IO.BinaryWriter..ctor(System.IO.Stream,System.Text.Encoding,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_BinaryWriter__ctor__System_IO_Stream_System_Text_Encoding_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_BinaryWriter* stack0_0__;
    System_IO_Stream* stack0_1__;
    System_Text_Encoding* stack0_2__;
    System_String* stack0_4__;
    System_ArgumentException* stack0_5__;
    il2c_arraytype(System_Byte)* stack1_1__;
    System_IO_Stream* stack1_2__;
    System_Text_Encoding* stack1_3__;
} System_IO_BinaryWriter__ctor__System_IO_Stream_System_Text_Encoding_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_IO_BinaryWriter__ctor__System_IO_Stream_System_Text_Encoding_System_Boolean(System_IO_BinaryWriter* this__, System_IO_Stream* output, System_Text_Encoding* encoding, bool leaveOpen)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    int32_t stack1_0__;
    bool stack1_4__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_BinaryWriter__ctor__System_IO_Stream_System_Text_Encoding_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 8;
    frame__.stack1_1__ = il2c_new_array(System_Byte, stack1_0__);
    frame__.stack0_0__->_buffer = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_1__ = output;
    if (frame__.stack0_1__ == NULL) goto IL_0018;
    frame__.stack0_2__ = encoding;
    if (frame__.stack0_2__ != NULL) goto IL_001d;
IL_0018:
    System_ThrowHelper_ArgumentNull();
IL_001d:
    frame__.stack0_1__ = output;
    stack0_3__ = frame__.stack0_1__->vptr0__->get_CanWrite(frame__.stack0_1__);
    if (stack0_3__ != false) goto IL_0030;
    frame__.stack0_4__ = Scan_string5890__;
    frame__.stack0_5__ = il2c_get_uninitialized_object(System_ArgumentException);
    System_ArgumentException__ctor__System_String(frame__.stack0_5__, frame__.stack0_4__);
    il2c_throw(frame__.stack0_5__);
IL_0030:
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = output;
    frame__.stack0_0__->OutStream = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = encoding;
    frame__.stack0_0__->_encoding = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_4__ = leaveOpen;
    frame__.stack0_0__->_leaveOpen = stack1_4__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.IO.BinaryWriter.Little(System.UInt64,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_BinaryWriter_Little__System_UInt64_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_BinaryWriter* stack0_1__;
    System_IO_Stream* stack0_2__;
    il2c_arraytype(System_Byte)* stack0_3__;
    System_IO_BinaryWriter* stack1_1__;
    il2c_arraytype(System_Byte)* stack1_2__;
} System_IO_BinaryWriter_Little__System_UInt64_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_IO_BinaryWriter_Little__System_UInt64_System_Int32(System_IO_BinaryWriter* this__, uint64_t value, int32_t count)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack1_0__;
    int32_t stack2_0__;
    uint64_t stack2_1__;
    int64_t stack2_2__;
    uint8_t stack2_3__;
    int32_t stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_BinaryWriter_Little__System_UInt64_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    local0__ = stack0_0__;
    goto IL_0019;
IL_0004:
    frame__.stack0_1__ = this__;
    frame__.stack0_3__ = frame__.stack0_1__->_buffer;
    stack1_0__ = local0__;
    stack2_1__ = value;
    stack3_0__ = 8;
    stack4_0__ = local0__;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack4_0__ = 63;
    stack3_0__ = stack3_0__ & stack4_0__;
    stack2_2__ = (int64_t)((uint64_t)stack2_1__ >> (int32_t)stack3_0__);
    stack2_3__ = (uint8_t)(uint32_t)stack2_2__;
    il2c_array_item(frame__.stack0_3__, System_Byte, stack1_0__) = stack2_3__;
    stack0_0__ = local0__;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    local0__ = stack0_0__;
IL_0019:
    stack0_0__ = local0__;
    stack1_0__ = count;
    if (stack0_0__ < stack1_0__) goto IL_0004;
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->OutStream;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->_buffer;
    stack2_0__ = 0;
    stack3_0__ = count;
    frame__.stack0_2__->vptr0__->Write__System_Array__System_Byte_System_Int32_System_Int32(frame__.stack0_2__, frame__.stack1_2__, stack2_0__, stack3_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.IO.BinaryWriter.Write7BitEncodedInt(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_BinaryWriter_Write7BitEncodedInt__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_BinaryWriter* stack0_2__;
    System_IO_Stream* stack0_3__;
} System_IO_BinaryWriter_Write7BitEncodedInt__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_IO_BinaryWriter_Write7BitEncodedInt__System_Int32(System_IO_BinaryWriter* this__, int32_t value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    uint32_t local0__ = 0U;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    uint32_t stack0_1__;
    int32_t stack1_0__;
    uint32_t stack1_1__;
    uint8_t stack1_2__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_BinaryWriter_Write7BitEncodedInt__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = value;
    local0__ = (uint32_t)stack0_0__;
    goto IL_001b;
IL_0004:
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->OutStream;
    stack1_1__ = local0__;
    stack2_0__ = 128;
    stack1_0__ = stack1_1__ | stack2_0__;
    stack1_2__ = (uint8_t)(uint32_t)stack1_0__;
    frame__.stack0_3__->vptr0__->WriteByte__System_Byte(frame__.stack0_3__, stack1_2__);
    stack0_1__ = local0__;
    stack1_0__ = 7;
    stack0_0__ = (int32_t)((uint32_t)stack0_1__ >> (int32_t)stack1_0__);
    local0__ = (uint32_t)stack0_0__;
IL_001b:
    stack0_1__ = local0__;
    stack1_0__ = 128;
    if ((uint32_t)stack0_1__ >= (uint32_t)stack1_0__) goto IL_0004;
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->OutStream;
    stack1_1__ = local0__;
    stack1_2__ = (uint8_t)(uint32_t)stack1_1__;
    frame__.stack0_3__->vptr0__->WriteByte__System_Byte(frame__.stack0_3__, stack1_2__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
System_IO_BinaryWriter_VTABLE_DECL__ System_IO_BinaryWriter_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, bool))System_IO_BinaryWriter_Dispose__System_Boolean,
    (void (*)(void*, il2c_arraytype(System_Byte)*))System_IO_BinaryWriter_Write__System_Array__System_Byte,
    (void (*)(void*, il2c_arraytype(System_Char)*))System_IO_BinaryWriter_Write__System_Array__System_Char,
    (void (*)(void*, bool))System_IO_BinaryWriter_Write__System_Boolean,
    (void (*)(void*, uint8_t))System_IO_BinaryWriter_Write__System_Byte,
    (void (*)(void*, wchar_t))System_IO_BinaryWriter_Write__System_Char,
    (void (*)(void*, double))System_IO_BinaryWriter_Write__System_Double,
    (void (*)(void*, int16_t))System_IO_BinaryWriter_Write__System_Int16,
    (void (*)(void*, int32_t))System_IO_BinaryWriter_Write__System_Int32,
    (void (*)(void*, int64_t))System_IO_BinaryWriter_Write__System_Int64,
    (void (*)(void*, int8_t))System_IO_BinaryWriter_Write__System_SByte,
    (void (*)(void*, float))System_IO_BinaryWriter_Write__System_Single,
    (void (*)(void*, System_String*))System_IO_BinaryWriter_Write__System_String,
    (void (*)(void*, uint16_t))System_IO_BinaryWriter_Write__System_UInt16,
    (void (*)(void*, uint32_t))System_IO_BinaryWriter_Write__System_UInt32,
    (void (*)(void*, uint64_t))System_IO_BinaryWriter_Write__System_UInt64,
};

// [7-13] VTable for System.IDisposable
System_IDisposable_VTABLE_DECL__ System_IO_BinaryWriter_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_IO_BinaryWriter, System_IDisposable),
    .Dispose = (void (*)(void*))System_IO_BinaryWriter_Dispose,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_IO_BinaryWriter, "System.IO.BinaryWriter", IL2C_TYPE_REFERENCE, sizeof(System_IO_BinaryWriter), System_Object, 3, 1)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_IO_BinaryWriter, OutStream)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_IO_BinaryWriter, _encoding)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_IO_BinaryWriter, _buffer)
    IL2C_RUNTIME_TYPE_INTERFACE(System_IO_BinaryWriter, System_IDisposable)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
