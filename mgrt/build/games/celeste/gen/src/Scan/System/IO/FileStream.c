// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.IO.FileStream

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.IO.FileStream

///////////////////////////////////////
// [3] Virtual: System.IO.FileStream.Seek(System.Int64,System.IO.SeekOrigin)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_FileStream_Seek__System_Int64_System_IO_SeekOrigin_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_FileStream* stack0_0__;
    System_IO_MemoryStream* stack0_1__;
} System_IO_FileStream_Seek__System_Int64_System_IO_SeekOrigin_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int64_t System_IO_FileStream_Seek__System_Int64_System_IO_SeekOrigin(System_IO_FileStream* this__, int64_t offset, System_IO_SeekOrigin origin)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int64_t stack0_2__;
    int64_t stack1_0__;
    System_IO_SeekOrigin stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_FileStream_Seek__System_Int64_System_IO_SeekOrigin_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_data;
    stack1_0__ = offset;
    stack2_0__ = origin;
    stack0_2__ = frame__.stack0_1__->vptr0__->Seek__System_Int64_System_IO_SeekOrigin((System_IO_Stream*)frame__.stack0_1__, stack1_0__, stack2_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Virtual: System.IO.FileStream.Write(System.Array<System.Byte>,System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_FileStream_Write__System_Array__System_Byte_System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_FileStream* stack0_0__;
    System_IO_MemoryStream* stack0_2__;
    il2c_arraytype(System_Byte)* stack1_0__;
} System_IO_FileStream_Write__System_Array__System_Byte_System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_IO_FileStream_Write__System_Array__System_Byte_System_Int32_System_Int32(System_IO_FileStream* this__, il2c_arraytype(System_Byte)* buffer, int32_t offset, int32_t count)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack1_1__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_FileStream_Write__System_Array__System_Byte_System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->vptr0__->get_CanWrite((System_IO_Stream*)frame__.stack0_0__);
    if (stack0_1__ != false) goto IL_000d;
    System_ThrowHelper_NotSupported();
IL_000d:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->_data;
    frame__.stack1_0__ = buffer;
    stack2_0__ = offset;
    stack3_0__ = count;
    frame__.stack0_2__->vptr0__->Write__System_Array__System_Byte_System_Int32_System_Int32((System_IO_Stream*)frame__.stack0_2__, frame__.stack1_0__, stack2_0__, stack3_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 1;
    frame__.stack0_0__->_dirty = (bool)stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.IO.FileStream..ctor(System.String,System.IO.FileMode,System.IO.FileAccess)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_FileStream__ctor__System_String_System_IO_FileMode_System_IO_FileAccess_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_FileStream* stack0_0__;
    System_String* stack1_0__;
} System_IO_FileStream__ctor__System_String_System_IO_FileMode_System_IO_FileAccess_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_IO_FileStream__ctor__System_String_System_IO_FileMode_System_IO_FileAccess(System_IO_FileStream* this__, System_String* path, System_IO_FileMode mode, System_IO_FileAccess access)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_IO_FileMode stack2_0__;
    System_IO_FileAccess stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_FileStream__ctor__System_String_System_IO_FileMode_System_IO_FileAccess_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = path;
    stack2_0__ = mode;
    stack3_0__ = access;
    stack4_0__ = 0;
    System_IO_FileStream__ctor__System_String_System_IO_FileMode_System_IO_FileAccess_System_Boolean(frame__.stack0_0__, frame__.stack1_0__, stack2_0__, stack3_0__, (bool)stack4_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: System.IO.FileStream.WriteByte(System.Byte)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_FileStream_WriteByte__System_Byte_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_FileStream* stack0_0__;
    System_IO_MemoryStream* stack0_2__;
} System_IO_FileStream_WriteByte__System_Byte_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_IO_FileStream_WriteByte__System_Byte(System_IO_FileStream* this__, uint8_t value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    uint8_t stack1_0__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_FileStream_WriteByte__System_Byte_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->vptr0__->get_CanWrite((System_IO_Stream*)frame__.stack0_0__);
    if (stack0_1__ != false) goto IL_000d;
    System_ThrowHelper_NotSupported();
IL_000d:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->_data;
    stack1_0__ = value;
    frame__.stack0_2__->vptr0__->WriteByte__System_Byte((System_IO_Stream*)frame__.stack0_2__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = 1;
    frame__.stack0_0__->_dirty = (bool)stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: System.IO.FileStream.Read(System.Array<System.Byte>,System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_FileStream_Read__System_Array__System_Byte_System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_FileStream* stack0_0__;
    System_IO_MemoryStream* stack0_2__;
    il2c_arraytype(System_Byte)* stack1_0__;
} System_IO_FileStream_Read__System_Array__System_Byte_System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_IO_FileStream_Read__System_Array__System_Byte_System_Int32_System_Int32(System_IO_FileStream* this__, il2c_arraytype(System_Byte)* buffer, int32_t offset, int32_t count)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_3__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_FileStream_Read__System_Array__System_Byte_System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->vptr0__->get_CanRead((System_IO_Stream*)frame__.stack0_0__);
    if (stack0_1__ != false) goto IL_000d;
    System_ThrowHelper_NotSupported();
IL_000d:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->_data;
    frame__.stack1_0__ = buffer;
    stack2_0__ = offset;
    stack3_0__ = count;
    stack0_3__ = frame__.stack0_2__->vptr0__->Read__System_Array__System_Byte_System_Int32_System_Int32((System_IO_Stream*)frame__.stack0_2__, frame__.stack1_0__, stack2_0__, stack3_0__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] Virtual: System.IO.FileStream.ReadByte()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_FileStream_ReadByte_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_FileStream* stack0_0__;
    System_IO_MemoryStream* stack0_2__;
} System_IO_FileStream_ReadByte_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_IO_FileStream_ReadByte(System_IO_FileStream* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_3__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_FileStream_ReadByte_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->vptr0__->get_CanRead((System_IO_Stream*)frame__.stack0_0__);
    if (stack0_1__ != false) goto IL_000d;
    System_ThrowHelper_NotSupported();
IL_000d:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->_data;
    stack0_3__ = frame__.stack0_2__->vptr0__->ReadByte((System_IO_Stream*)frame__.stack0_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] Virtual: System.IO.FileStream.get_CanSeek()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_FileStream_get_CanSeek_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_FileStream* stack0_0__;
} System_IO_FileStream_get_CanSeek_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_IO_FileStream_get_CanSeek(System_IO_FileStream* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_2__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_FileStream_get_CanSeek_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_closed;
    stack1_0__ = 0;
    stack0_2__ = (int32_t)stack0_1__ == (int32_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
}

///////////////////////////////////////
// [3] Virtual: System.IO.FileStream.get_Length()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_FileStream_get_Length_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_FileStream* stack0_0__;
    System_IO_MemoryStream* stack0_1__;
} System_IO_FileStream_get_Length_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int64_t System_IO_FileStream_get_Length(System_IO_FileStream* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int64_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_FileStream_get_Length_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_data;
    stack0_2__ = frame__.stack0_1__->vptr0__->get_Length((System_IO_Stream*)frame__.stack0_1__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Virtual: System.IO.FileStream.get_Position()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_FileStream_get_Position_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_FileStream* stack0_0__;
    System_IO_MemoryStream* stack0_1__;
} System_IO_FileStream_get_Position_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int64_t System_IO_FileStream_get_Position(System_IO_FileStream* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int64_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_FileStream_get_Position_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_data;
    stack0_2__ = frame__.stack0_1__->vptr0__->get_Position((System_IO_Stream*)frame__.stack0_1__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Virtual: System.IO.FileStream.get_CanWrite()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_FileStream_get_CanWrite_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_FileStream* stack0_0__;
} System_IO_FileStream_get_CanWrite_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_IO_FileStream_get_CanWrite(System_IO_FileStream* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    System_IO_FileAccess stack0_2__;
    int32_t stack0_3__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_FileStream_get_CanWrite_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_closed;
    if (stack0_1__ != false) goto IL_0014;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->_access;
    stack1_0__ = 2;
    stack0_3__ = stack0_2__ & stack1_0__;
    stack1_0__ = 0;
    stack0_3__ = (uint32_t)stack0_3__ > (uint32_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_0014:
    stack0_3__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
}

///////////////////////////////////////
// [3] Virtual: System.IO.FileStream.Dispose(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_FileStream_Dispose__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_FileStream* stack0_0__;
    System_IO_MemoryStream* stack0_2__;
} System_IO_FileStream_Dispose__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_IO_FileStream_Dispose__System_Boolean(System_IO_FileStream* this__, bool disposing)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_FileStream_Dispose__System_Boolean_EXECUTION_FRAME__ frame__ =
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
    frame__.stack0_0__->vptr0__->Flush((System_IO_Stream*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->_closed = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->_data;
    frame__.stack0_2__->vptr0__->Close((System_IO_Stream*)frame__.stack0_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: System.IO.FileStream.Flush()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_FileStream_Flush_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_FileStream* stack0_0__;
    System_String* stack0_2__;
    System_IO_FileStream* stack1_0__;
    System_IO_MemoryStream* stack1_1__;
    il2c_arraytype(System_Byte)* stack1_2__;
    System_IO_FileStream* stack2_0__;
    System_IO_MemoryStream* stack2_1__;
} System_IO_FileStream_Flush_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_IO_FileStream_Flush(System_IO_FileStream* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack1_3__;
    int64_t stack2_2__;
    int32_t stack2_3__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_FileStream_Flush_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_dirty;
    if (stack0_1__ == false) goto IL_0010;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_closed;
    if (stack0_1__ == false) goto IL_0011;
IL_0010:
    il2c_return_unlink(&frame__);
IL_0011:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->_name;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->_data;
    frame__.stack1_2__ = frame__.stack1_1__->vptr0__->GetBuffer(frame__.stack1_1__);
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->_data;
    stack2_2__ = frame__.stack2_1__->vptr0__->get_Length((System_IO_Stream*)frame__.stack2_1__);
    stack2_3__ = (int32_t)stack2_2__;
    stack0_1__ = System_IO_SaveFiles_Write__System_String_System_Array__System_Byte_System_Int32(frame__.stack0_2__, frame__.stack1_2__, stack2_3__);
    frame__.stack0_0__ = this__;
    stack1_3__ = 0;
    frame__.stack0_0__->_dirty = (bool)stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.IO.FileStream..ctor(System.String,System.IO.FileMode,System.IO.FileAccess,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_FileStream__ctor__System_String_System_IO_FileMode_System_IO_FileAccess_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_Byte)* local0__;
    System_IO_FileStream* stack0_0__;
    System_String* stack0_1__;
    il2c_arraytype(System_Byte)* stack0_3__;
    il2c_arraytype(System_String)* stack0_7__;
    System_ArgumentException* stack0_8__;
    System_IO_IOException* stack0_9__;
    System_IO_FileNotFoundException* stack0_11__;
    System_IO_MemoryStream* stack0_12__;
    System_String* stack1_0__;
    il2c_arraytype(System_String)* stack1_4__;
    il2c_arraytype(System_Byte)* stack1_6__;
    System_IO_MemoryStream* stack1_7__;
    System_IO_FileStream* stack1_10__;
    System_String* stack2_1__;
    System_String* stack3_0__;
    il2c_boxedtype(System_IO_FileMode)* stack3_2__;
    il2c_boxedtype(System_IO_FileAccess)* stack3_4__;
    il2c_arraytype(System_Byte)* stack3_5__;
} System_IO_FileStream__ctor__System_String_System_IO_FileMode_System_IO_FileAccess_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_IO_FileStream__ctor__System_String_System_IO_FileMode_System_IO_FileAccess_System_Boolean(System_IO_FileStream* this__, System_String* path, System_IO_FileMode mode, System_IO_FileAccess access, bool saveOnly)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    bool local1__ = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    System_IO_FileAccess stack0_4__;
    int32_t stack0_5__;
    System_IO_FileMode stack0_6__;
    untyped_ptr stack0_10__;
    System_IO_FileAccess stack1_1__;
    bool stack1_2__;
    int32_t stack1_3__;
    untyped_ptr stack1_5__;
    System_IO_FileMode stack1_8__;
    int64_t stack1_9__;
    int32_t stack2_0__;
    System_IO_FileMode* stack3_1__;
    System_IO_FileAccess* stack3_3__;
    uintptr_t stack3_6__;
    int32_t stack3_7__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_FileStream__ctor__System_String_System_IO_FileMode_System_IO_FileAccess_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 19 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_IO_Stream__ctor((System_IO_Stream*)frame__.stack0_0__);
    frame__.stack0_1__ = path;
    if (frame__.stack0_1__ != NULL) goto IL_000e;
    System_ThrowHelper_ArgumentNull();
IL_000e:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = path;
    frame__.stack0_0__->_name = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = access;
    frame__.stack0_0__->_access = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = saveOnly;
    frame__.stack0_0__->_saveOnly = stack1_2__;
    stack0_2__ = saveOnly;
    if (stack0_2__ != false) goto IL_0030;
    frame__.stack0_1__ = path;
    frame__.stack0_3__ = System_IO_File_ReadOrNull__System_String(frame__.stack0_1__);
    goto IL_0036;
IL_0030:
    frame__.stack0_1__ = path;
    frame__.stack0_3__ = System_IO_SaveFiles_Read__System_String(frame__.stack0_1__);
IL_0036:
    frame__.local0__ = frame__.stack0_3__;
    stack0_4__ = access;
    stack1_3__ = 2;
    stack0_5__ = stack0_4__ & stack1_3__;
    stack1_3__ = 0;
    stack0_5__ = (uint32_t)stack0_5__ > (uint32_t)stack1_3__;
    local1__ = (bool)stack0_5__;
    stack0_6__ = mode;
    stack1_3__ = 2;
    if (stack0_6__ == stack1_3__) goto IL_004e;
    stack0_6__ = mode;
    stack1_3__ = 1;
    if (stack0_6__ == stack1_3__) goto IL_004e;
    stack0_6__ = mode;
    stack1_3__ = 5;
    if (stack0_6__ == stack1_3__) goto IL_004e;
    stack0_6__ = mode;
    stack1_3__ = 6;
    if (stack0_6__ != stack1_3__) goto IL_009a;
IL_004e:
    stack0_2__ = local1__;
    if (stack0_2__ != false) goto IL_009a;
    stack0_5__ = 5;
    frame__.stack0_7__ = il2c_new_array(System_String, stack0_5__);
    frame__.stack1_4__ = frame__.stack0_7__;
    stack2_0__ = 0;
    frame__.stack3_0__ = Scan_string5891__;
    il2c_array_item(frame__.stack1_4__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_4__ = frame__.stack0_7__;
    stack2_0__ = 1;
    stack3_1__ = &mode;
    frame__.stack3_2__ = il2c_box(stack3_1__, System_IO_FileMode);
    frame__.stack3_0__ = System_Enum_ToString((System_Enum*)frame__.stack3_2__);
    il2c_array_item(frame__.stack1_4__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_4__ = frame__.stack0_7__;
    stack2_0__ = 2;
    frame__.stack3_0__ = Scan_string5892__;
    il2c_array_item(frame__.stack1_4__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_4__ = frame__.stack0_7__;
    stack2_0__ = 3;
    stack3_3__ = &access;
    frame__.stack3_4__ = il2c_box(stack3_3__, System_IO_FileAccess);
    frame__.stack3_0__ = System_Enum_ToString((System_Enum*)frame__.stack3_4__);
    il2c_array_item(frame__.stack1_4__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_4__ = frame__.stack0_7__;
    stack2_0__ = 4;
    frame__.stack3_0__ = Scan_string5893__;
    il2c_array_item(frame__.stack1_4__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack0_1__ = System_String_Concat__System_Array__System_String(frame__.stack0_7__);
    frame__.stack0_8__ = il2c_get_uninitialized_object(System_ArgumentException);
    System_ArgumentException__ctor__System_String(frame__.stack0_8__, frame__.stack0_1__);
    il2c_throw(frame__.stack0_8__);
IL_009a:
    stack0_6__ = mode;
    stack1_3__ = 1;
    stack0_5__ = stack0_6__ - stack1_3__;
    if ((uint32_t)stack0_5__ == 0u) goto IL_00bf;
    if ((uint32_t)stack0_5__ == 1u) goto IL_00e6;
    if ((uint32_t)stack0_5__ == 2u) goto IL_00f4;
    if ((uint32_t)stack0_5__ == 3u) goto IL_0110;
    if ((uint32_t)stack0_5__ == 4u) goto IL_013b;
    if ((uint32_t)stack0_5__ == 5u) goto IL_015f;
    goto IL_0169;
IL_00bf:
    frame__.stack0_3__ = frame__.local0__;
    if (frame__.stack0_3__ == NULL) goto IL_00d8;
    frame__.stack0_1__ = Scan_string5894__;
    frame__.stack1_0__ = path;
    frame__.stack2_1__ = Scan_string5895__;
    frame__.stack0_1__ = System_String_Concat__System_String_System_String_System_String(frame__.stack0_1__, frame__.stack1_0__, frame__.stack2_1__);
    frame__.stack0_9__ = il2c_get_uninitialized_object(System_IO_IOException);
    System_IO_IOException__ctor__System_String(frame__.stack0_9__, frame__.stack0_1__);
    il2c_throw(frame__.stack0_9__);
IL_00d8:
    stack0_10__ = NULL;
    frame__.local0__ = (il2c_arraytype(System_Byte)*)stack0_10__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 1;
    frame__.stack0_0__->_dirty = (bool)stack1_3__;
    goto IL_0169;
IL_00e6:
    stack0_10__ = NULL;
    frame__.local0__ = (il2c_arraytype(System_Byte)*)stack0_10__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 1;
    frame__.stack0_0__->_dirty = (bool)stack1_3__;
    goto IL_0169;
IL_00f4:
    frame__.stack0_3__ = frame__.local0__;
    if (frame__.stack0_3__ != NULL) goto IL_0169;
    frame__.stack0_1__ = Scan_string5868__;
    frame__.stack1_0__ = path;
    frame__.stack2_1__ = Scan_string5869__;
    frame__.stack0_1__ = System_String_Concat__System_String_System_String_System_String(frame__.stack0_1__, frame__.stack1_0__, frame__.stack2_1__);
    frame__.stack0_11__ = il2c_get_uninitialized_object(System_IO_FileNotFoundException);
    System_IO_FileNotFoundException__ctor__System_String(frame__.stack0_11__, frame__.stack0_1__);
    il2c_throw(frame__.stack0_11__);
IL_0110:
    frame__.stack0_3__ = frame__.local0__;
    stack1_5__ = NULL;
    stack0_5__ = (intptr_t)frame__.stack0_3__ == (intptr_t)stack1_5__;
    stack1_2__ = local1__;
    stack0_5__ = stack0_5__ & stack1_2__;
    if (stack0_5__ == 0) goto IL_011f;
    frame__.stack0_0__ = this__;
    stack1_3__ = 1;
    frame__.stack0_0__->_dirty = (bool)stack1_3__;
IL_011f:
    frame__.stack0_3__ = frame__.local0__;
    if (frame__.stack0_3__ != NULL) goto IL_0169;
    stack0_2__ = local1__;
    if (stack0_2__ != false) goto IL_0169;
    frame__.stack0_1__ = Scan_string5868__;
    frame__.stack1_0__ = path;
    frame__.stack2_1__ = Scan_string5869__;
    frame__.stack0_1__ = System_String_Concat__System_String_System_String_System_String(frame__.stack0_1__, frame__.stack1_0__, frame__.stack2_1__);
    frame__.stack0_11__ = il2c_get_uninitialized_object(System_IO_FileNotFoundException);
    System_IO_FileNotFoundException__ctor__System_String(frame__.stack0_11__, frame__.stack0_1__);
    il2c_throw(frame__.stack0_11__);
IL_013b:
    frame__.stack0_3__ = frame__.local0__;
    if (frame__.stack0_3__ != NULL) goto IL_0154;
    frame__.stack0_1__ = Scan_string5868__;
    frame__.stack1_0__ = path;
    frame__.stack2_1__ = Scan_string5869__;
    frame__.stack0_1__ = System_String_Concat__System_String_System_String_System_String(frame__.stack0_1__, frame__.stack1_0__, frame__.stack2_1__);
    frame__.stack0_11__ = il2c_get_uninitialized_object(System_IO_FileNotFoundException);
    System_IO_FileNotFoundException__ctor__System_String(frame__.stack0_11__, frame__.stack0_1__);
    il2c_throw(frame__.stack0_11__);
IL_0154:
    stack0_10__ = NULL;
    frame__.local0__ = (il2c_arraytype(System_Byte)*)stack0_10__;
    frame__.stack0_0__ = this__;
    stack1_3__ = 1;
    frame__.stack0_0__->_dirty = (bool)stack1_3__;
    goto IL_0169;
IL_015f:
    frame__.stack0_3__ = frame__.local0__;
    if (frame__.stack0_3__ != NULL) goto IL_0169;
    frame__.stack0_0__ = this__;
    stack1_3__ = 1;
    frame__.stack0_0__->_dirty = (bool)stack1_3__;
IL_0169:
    frame__.stack0_3__ = frame__.local0__;
    if (frame__.stack0_3__ == NULL) goto IL_017d;
    stack0_2__ = local1__;
    if (stack0_2__ != false) goto IL_017d;
    frame__.stack0_0__ = this__;
    frame__.stack1_6__ = frame__.local0__;
    stack2_0__ = 0;
    frame__.stack1_7__ = il2c_get_uninitialized_object(System_IO_MemoryStream);
    System_IO_MemoryStream__ctor__System_Array__System_Byte_System_Boolean(frame__.stack1_7__, frame__.stack1_6__, (bool)stack2_0__);
    frame__.stack0_0__->_data = frame__.stack1_7__;
    il2c_return_unlink(&frame__);
IL_017d:
    frame__.stack0_0__ = this__;
    frame__.stack1_7__ = il2c_get_uninitialized_object(System_IO_MemoryStream);
    System_IO_MemoryStream__ctor(frame__.stack1_7__);
    frame__.stack0_0__->_data = frame__.stack1_7__;
    frame__.stack0_3__ = frame__.local0__;
    if (frame__.stack0_3__ == NULL) goto IL_019b;
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = frame__.stack0_0__->_data;
    frame__.stack1_6__ = frame__.local0__;
    stack2_0__ = 0;
    frame__.stack3_5__ = frame__.local0__;
    stack3_6__ = (uintptr_t)frame__.stack3_5__->Length;
    stack3_7__ = (int32_t)stack3_6__;
    frame__.stack0_12__->vptr0__->Write__System_Array__System_Byte_System_Int32_System_Int32((System_IO_Stream*)frame__.stack0_12__, frame__.stack1_6__, stack2_0__, stack3_7__);
IL_019b:
    frame__.stack0_0__ = this__;
    frame__.stack0_12__ = frame__.stack0_0__->_data;
    stack1_8__ = mode;
    stack2_0__ = 6;
    if (stack1_8__ == stack2_0__) goto IL_01a9;
    stack1_3__ = 0;
    stack1_9__ = (int64_t)stack1_3__;
    goto IL_01b4;
IL_01a9:
    frame__.stack1_10__ = this__;
    frame__.stack1_7__ = frame__.stack1_10__->_data;
    stack1_9__ = frame__.stack1_7__->vptr0__->get_Length((System_IO_Stream*)frame__.stack1_7__);
IL_01b4:
    frame__.stack0_12__->vptr0__->set_Position__System_Int64((System_IO_Stream*)frame__.stack0_12__, stack1_9__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: System.IO.FileStream.get_CanRead()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_FileStream_get_CanRead_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_FileStream* stack0_0__;
} System_IO_FileStream_get_CanRead_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_IO_FileStream_get_CanRead(System_IO_FileStream* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    System_IO_FileAccess stack0_2__;
    int32_t stack0_3__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_FileStream_get_CanRead_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_closed;
    if (stack0_1__ != false) goto IL_0014;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->_access;
    stack1_0__ = 1;
    stack0_3__ = stack0_2__ & stack1_0__;
    stack1_0__ = 0;
    stack0_3__ = (uint32_t)stack0_3__ > (uint32_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_0014:
    stack0_3__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
}

///////////////////////////////////////
// [3] Virtual: System.IO.FileStream.set_Position(System.Int64)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_FileStream_set_Position__System_Int64_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_FileStream* stack0_0__;
    System_IO_MemoryStream* stack0_1__;
} System_IO_FileStream_set_Position__System_Int64_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_IO_FileStream_set_Position__System_Int64(System_IO_FileStream* this__, int64_t value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int64_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_FileStream_set_Position__System_Int64_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_data;
    stack1_0__ = value;
    frame__.stack0_1__->vptr0__->set_Position__System_Int64((System_IO_Stream*)frame__.stack0_1__, stack1_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
System_IO_FileStream_VTABLE_DECL__ System_IO_FileStream_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*))System_IO_Stream_Close,
    (void (*)(void*, System_IO_Stream*, int32_t))System_IO_Stream_CopyTo__System_IO_Stream_System_Int32,
    (void (*)(void*, bool))System_IO_FileStream_Dispose__System_Boolean,
    (void (*)(void*))System_IO_FileStream_Flush,
    (bool (*)(void*))System_IO_FileStream_get_CanRead,
    (bool (*)(void*))System_IO_FileStream_get_CanSeek,
    (bool (*)(void*))System_IO_FileStream_get_CanWrite,
    (int64_t (*)(void*))System_IO_FileStream_get_Length,
    (int64_t (*)(void*))System_IO_FileStream_get_Position,
    (int32_t (*)(void*, il2c_arraytype(System_Byte)*, int32_t, int32_t))System_IO_FileStream_Read__System_Array__System_Byte_System_Int32_System_Int32,
    (int32_t (*)(void*))System_IO_FileStream_ReadByte,
    (int64_t (*)(void*, int64_t, System_IO_SeekOrigin))System_IO_FileStream_Seek__System_Int64_System_IO_SeekOrigin,
    (void (*)(void*, int64_t))System_IO_FileStream_set_Position__System_Int64,
    (void (*)(void*, il2c_arraytype(System_Byte)*, int32_t, int32_t))System_IO_FileStream_Write__System_Array__System_Byte_System_Int32_System_Int32,
    (void (*)(void*, uint8_t))System_IO_FileStream_WriteByte__System_Byte,
};

// [7-13] VTable for System.IDisposable
System_IDisposable_VTABLE_DECL__ System_IO_FileStream_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_IO_FileStream, System_IDisposable),
    .Dispose = (void (*)(void*))System_IO_Stream_Dispose,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_IO_FileStream, "System.IO.FileStream", IL2C_TYPE_REFERENCE, sizeof(System_IO_FileStream), System_IO_Stream, 3, 1)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_IO_FileStream, _data)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_IO_FileStream, _name)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(System_IO_FileStream, System_IO_FileAccess, _access)
    IL2C_RUNTIME_TYPE_INTERFACE(System_IO_FileStream, System_IDisposable)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
