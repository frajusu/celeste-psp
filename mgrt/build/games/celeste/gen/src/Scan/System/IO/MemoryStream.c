// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.IO.MemoryStream

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.IO.MemoryStream

extern /* private */ void System_IO_MemoryStream_EnsureOpen(System_IO_MemoryStream* this__);
extern /* private */ void System_IO_MemoryStream_EnsureCapacity__System_Int32(System_IO_MemoryStream* this__, int32_t value);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.IO.MemoryStream

///////////////////////////////////////
// [3] System.IO.MemoryStream..ctor(System.Array<System.Byte>)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_MemoryStream__ctor__System_Array__System_Byte_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_MemoryStream* stack0_0__;
    il2c_arraytype(System_Byte)* stack1_0__;
} System_IO_MemoryStream__ctor__System_Array__System_Byte_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_IO_MemoryStream__ctor__System_Array__System_Byte(System_IO_MemoryStream* this__, il2c_arraytype(System_Byte)* buffer)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_MemoryStream__ctor__System_Array__System_Byte_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = buffer;
    stack2_0__ = 1;
    System_IO_MemoryStream__ctor__System_Array__System_Byte_System_Boolean(frame__.stack0_0__, frame__.stack1_0__, (bool)stack2_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: System.IO.MemoryStream.Seek(System.Int64,System.IO.SeekOrigin)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_MemoryStream_Seek__System_Int64_System_IO_SeekOrigin_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_MemoryStream* stack0_0__;
    System_String* stack0_4__;
    System_IO_IOException* stack0_5__;
    System_IO_MemoryStream* stack1_1__;
} System_IO_MemoryStream_Seek__System_Int64_System_IO_SeekOrigin_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int64_t System_IO_MemoryStream_Seek__System_Int64_System_IO_SeekOrigin(System_IO_MemoryStream* this__, int64_t offset, System_IO_SeekOrigin loc)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int64_t local0__ = 0LL;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_IO_SeekOrigin stack0_1__;
    int32_t stack0_2__;
    int64_t stack0_3__;
    int64_t stack1_0__;
    int32_t stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_MemoryStream_Seek__System_Int64_System_IO_SeekOrigin_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_IO_MemoryStream_EnsureOpen(frame__.stack0_0__);
    stack0_1__ = loc;
    if ((uint32_t)stack0_1__ == 0u) goto IL_001a;
    if ((uint32_t)stack0_1__ == 1u) goto IL_0026;
    if ((uint32_t)stack0_1__ == 2u) goto IL_0032;
    goto IL_003e;
IL_001a:
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->_origin;
    stack0_3__ = (int64_t)stack0_2__;
    stack1_0__ = offset;
    stack0_3__ = stack0_3__ + stack1_0__;
    local0__ = stack0_3__;
    goto IL_0046;
IL_0026:
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->_position;
    stack0_3__ = (int64_t)stack0_2__;
    stack1_0__ = offset;
    stack0_3__ = stack0_3__ + stack1_0__;
    local0__ = stack0_3__;
    goto IL_0046;
IL_0032:
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->_length;
    stack0_3__ = (int64_t)stack0_2__;
    stack1_0__ = offset;
    stack0_3__ = stack0_3__ + stack1_0__;
    local0__ = stack0_3__;
    goto IL_0046;
IL_003e:
    System_ThrowHelper_Argument();
    stack0_2__ = 0;
    stack0_3__ = (int64_t)stack0_2__;
    il2c_return_unlink_with_value(&frame__, stack0_3__);
IL_0046:
    stack0_3__ = local0__;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->_origin;
    stack1_0__ = (int64_t)stack1_2__;
    if (stack0_3__ >= stack1_0__) goto IL_005b;
    frame__.stack0_4__ = Scan_string5896__;
    frame__.stack0_5__ = il2c_get_uninitialized_object(System_IO_IOException);
    System_IO_IOException__ctor__System_String(frame__.stack0_5__, frame__.stack0_4__);
    il2c_throw(frame__.stack0_5__);
IL_005b:
    frame__.stack0_0__ = this__;
    stack1_0__ = local0__;
    stack1_2__ = (int32_t)stack1_0__;
    frame__.stack0_0__->_position = stack1_2__;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->_position;
    frame__.stack1_1__ = this__;
    stack1_2__ = frame__.stack1_1__->_origin;
    stack0_2__ = stack0_2__ - stack1_2__;
    stack0_3__ = (int64_t)stack0_2__;
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] Virtual: System.IO.MemoryStream.Write(System.Array<System.Byte>,System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_MemoryStream_Write__System_Array__System_Byte_System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_Byte)* stack0_0__;
    System_IO_MemoryStream* stack0_3__;
    System_IO_MemoryStream* stack1_1__;
    il2c_arraytype(System_Byte)* stack2_1__;
} System_IO_MemoryStream_Write__System_Array__System_Byte_System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_IO_MemoryStream_Write__System_Array__System_Byte_System_Int32_System_Int32(System_IO_MemoryStream* this__, il2c_arraytype(System_Byte)* buffer, int32_t offset, int32_t count)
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
    uintptr_t stack0_2__;
    bool stack0_4__;
    int32_t stack1_0__;
    int32_t stack2_0__;
    uint8_t stack2_2__;
    int32_t stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_MemoryStream_Write__System_Array__System_Byte_System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = buffer;
    if (frame__.stack0_0__ != NULL) goto IL_0008;
    System_ThrowHelper_ArgumentNull();
IL_0008:
    stack0_1__ = offset;
    stack1_0__ = 0;
    if (stack0_1__ < stack1_0__) goto IL_0018;
    stack0_1__ = count;
    stack1_0__ = 0;
    if (stack0_1__ < stack1_0__) goto IL_0018;
    frame__.stack0_0__ = buffer;
    stack0_2__ = (uintptr_t)frame__.stack0_0__->Length;
    stack0_1__ = (int32_t)stack0_2__;
    stack1_0__ = offset;
    stack0_1__ = stack0_1__ - stack1_0__;
    stack1_0__ = count;
    if (stack0_1__ >= stack1_0__) goto IL_001d;
IL_0018:
    System_ThrowHelper_ArgumentOutOfRange();
IL_001d:
    frame__.stack0_3__ = this__;
    System_IO_MemoryStream_EnsureOpen(frame__.stack0_3__);
    frame__.stack0_3__ = this__;
    stack0_4__ = frame__.stack0_3__->_writable;
    if (stack0_4__ != false) goto IL_0030;
    System_ThrowHelper_NotSupported();
IL_0030:
    frame__.stack0_3__ = this__;
    stack0_1__ = frame__.stack0_3__->_position;
    stack1_0__ = count;
    stack0_1__ = stack0_1__ + stack1_0__;
    local0__ = stack0_1__;
    stack0_1__ = local0__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->_length;
    if (stack0_1__ <= stack1_0__) goto IL_006f;
    frame__.stack0_3__ = this__;
    stack1_0__ = local0__;
    System_IO_MemoryStream_EnsureCapacity__System_Int32(frame__.stack0_3__, stack1_0__);
    frame__.stack0_3__ = this__;
    stack0_1__ = frame__.stack0_3__->_length;
    local1__ = stack0_1__;
    goto IL_005f;
IL_0052:
    frame__.stack0_3__ = this__;
    frame__.stack0_0__ = frame__.stack0_3__->_buffer;
    stack1_0__ = local1__;
    stack2_0__ = 0;
    il2c_array_item(frame__.stack0_0__, System_Byte, stack1_0__) = (uint8_t)stack2_0__;
    stack0_1__ = local1__;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    local1__ = stack0_1__;
IL_005f:
    stack0_1__ = local1__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->_position;
    if (stack0_1__ < stack1_0__) goto IL_0052;
    frame__.stack0_3__ = this__;
    stack1_0__ = local0__;
    frame__.stack0_3__->_length = stack1_0__;
IL_006f:
    stack0_1__ = 0;
    local2__ = stack0_1__;
    goto IL_008b;
IL_0073:
    frame__.stack0_3__ = this__;
    frame__.stack0_0__ = frame__.stack0_3__->_buffer;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->_position;
    stack2_0__ = local2__;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack2_1__ = buffer;
    stack3_0__ = offset;
    stack4_0__ = local2__;
    stack3_0__ = stack3_0__ + stack4_0__;
    stack2_2__ = il2c_array_item(frame__.stack2_1__, uint8_t, stack3_0__);
    il2c_array_item(frame__.stack0_0__, System_Byte, stack1_0__) = stack2_2__;
    stack0_1__ = local2__;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    local2__ = stack0_1__;
IL_008b:
    stack0_1__ = local2__;
    stack1_0__ = count;
    if (stack0_1__ < stack1_0__) goto IL_0073;
    frame__.stack0_3__ = this__;
    stack1_0__ = local0__;
    frame__.stack0_3__->_position = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.IO.MemoryStream..ctor(System.Array<System.Byte>,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_MemoryStream__ctor__System_Array__System_Byte_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_MemoryStream* stack0_0__;
    il2c_arraytype(System_Byte)* stack0_1__;
    il2c_arraytype(System_Byte)* stack1_0__;
    System_IO_MemoryStream* stack1_1__;
    il2c_arraytype(System_Byte)* stack2_0__;
} System_IO_MemoryStream__ctor__System_Array__System_Byte_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_IO_MemoryStream__ctor__System_Array__System_Byte_System_Boolean(System_IO_MemoryStream* this__, il2c_arraytype(System_Byte)* buffer, bool writable)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_2__;
    bool stack1_3__;
    uintptr_t stack2_1__;
    int32_t stack2_2__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_MemoryStream__ctor__System_Array__System_Byte_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_IO_Stream__ctor((System_IO_Stream*)frame__.stack0_0__);
    frame__.stack0_1__ = buffer;
    if (frame__.stack0_1__ != NULL) goto IL_000e;
    System_ThrowHelper_ArgumentNull();
IL_000e:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = buffer;
    frame__.stack0_0__->_buffer = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    frame__.stack2_0__ = buffer;
    stack2_1__ = (uintptr_t)frame__.stack2_0__->Length;
    stack2_2__ = (int32_t)stack2_1__;
    stack3_0__ = stack2_2__;
    local0__ = stack3_0__;
    frame__.stack1_1__->_capacity = stack2_2__;
    stack1_2__ = local0__;
    frame__.stack0_0__->_length = stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_3__ = writable;
    frame__.stack0_0__->_writable = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_2__ = 1;
    frame__.stack0_0__->_isOpen = (bool)stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: System.IO.MemoryStream.WriteByte(System.Byte)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_MemoryStream_WriteByte__System_Byte_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_Byte)* local0__;
    il2c_arraytype(System_Byte)* stack0_1__;
    System_IO_MemoryStream* stack0_2__;
    il2c_arraytype(System_Byte)* stack1_1__;
} System_IO_MemoryStream_WriteByte__System_Byte_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_IO_MemoryStream_WriteByte__System_Byte(System_IO_MemoryStream* this__, uint8_t value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack1_0__;
    uint8_t stack2_0__;
    int32_t stack2_1__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_MemoryStream_WriteByte__System_Byte_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 1;
    frame__.stack0_1__ = il2c_new_array(System_Byte, stack0_0__);
    frame__.local0__ = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.local0__;
    stack1_0__ = 0;
    stack2_0__ = value;
    il2c_array_item(frame__.stack0_1__, System_Byte, stack1_0__) = stack2_0__;
    frame__.stack0_2__ = this__;
    frame__.stack1_1__ = frame__.local0__;
    stack2_1__ = 0;
    stack3_0__ = 1;
    frame__.stack0_2__->vptr0__->Write__System_Array__System_Byte_System_Int32_System_Int32((System_IO_Stream*)frame__.stack0_2__, frame__.stack1_1__, stack2_1__, stack3_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: System.IO.MemoryStream.Read(System.Array<System.Byte>,System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_MemoryStream_Read__System_Array__System_Byte_System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_Byte)* stack0_0__;
    System_IO_MemoryStream* stack0_3__;
    System_IO_MemoryStream* stack1_1__;
    System_IO_MemoryStream* stack2_1__;
    il2c_arraytype(System_Byte)* stack2_2__;
    System_IO_MemoryStream* stack3_0__;
} System_IO_MemoryStream_Read__System_Array__System_Byte_System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_IO_MemoryStream_Read__System_Array__System_Byte_System_Int32_System_Int32(System_IO_MemoryStream* this__, il2c_arraytype(System_Byte)* buffer, int32_t offset, int32_t count)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    int32_t local1__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    uintptr_t stack0_2__;
    int32_t stack1_0__;
    int32_t stack2_0__;
    uint8_t stack2_3__;
    int32_t stack3_1__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_MemoryStream_Read__System_Array__System_Byte_System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = buffer;
    if (frame__.stack0_0__ != NULL) goto IL_0008;
    System_ThrowHelper_ArgumentNull();
IL_0008:
    stack0_1__ = offset;
    stack1_0__ = 0;
    if (stack0_1__ < stack1_0__) goto IL_0018;
    stack0_1__ = count;
    stack1_0__ = 0;
    if (stack0_1__ < stack1_0__) goto IL_0018;
    frame__.stack0_0__ = buffer;
    stack0_2__ = (uintptr_t)frame__.stack0_0__->Length;
    stack0_1__ = (int32_t)stack0_2__;
    stack1_0__ = offset;
    stack0_1__ = stack0_1__ - stack1_0__;
    stack1_0__ = count;
    if (stack0_1__ >= stack1_0__) goto IL_001d;
IL_0018:
    System_ThrowHelper_ArgumentOutOfRange();
IL_001d:
    frame__.stack0_3__ = this__;
    System_IO_MemoryStream_EnsureOpen(frame__.stack0_3__);
    frame__.stack0_3__ = this__;
    stack0_1__ = frame__.stack0_3__->_length;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->_position;
    stack0_1__ = stack0_1__ - stack1_0__;
    local0__ = stack0_1__;
    stack0_1__ = local0__;
    stack1_0__ = count;
    if (stack0_1__ <= stack1_0__) goto IL_0037;
    stack0_1__ = count;
    local0__ = stack0_1__;
IL_0037:
    stack0_1__ = local0__;
    stack1_0__ = 0;
    if (stack0_1__ > stack1_0__) goto IL_003d;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
IL_003d:
    stack0_1__ = 0;
    local1__ = stack0_1__;
    goto IL_0059;
IL_0041:
    frame__.stack0_0__ = buffer;
    stack1_0__ = offset;
    stack2_0__ = local1__;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack2_1__ = this__;
    frame__.stack2_2__ = frame__.stack2_1__->_buffer;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->_position;
    stack4_0__ = local1__;
    stack3_1__ = stack3_1__ + stack4_0__;
    stack2_3__ = il2c_array_item(frame__.stack2_2__, uint8_t, stack3_1__);
    il2c_array_item(frame__.stack0_0__, System_Byte, stack1_0__) = stack2_3__;
    stack0_1__ = local1__;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    local1__ = stack0_1__;
IL_0059:
    stack0_1__ = local1__;
    stack1_0__ = local0__;
    if (stack0_1__ < stack1_0__) goto IL_0041;
    frame__.stack0_3__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->_position;
    stack2_0__ = local0__;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack0_3__->_position = stack1_0__;
    stack0_1__ = local0__;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] System.IO.MemoryStream.EnsureOpen()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_MemoryStream_EnsureOpen_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_MemoryStream* stack0_0__;
    System_ObjectDisposedException* stack0_3__;
    System_String* stack1_0__;
} System_IO_MemoryStream_EnsureOpen_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_IO_MemoryStream_EnsureOpen(System_IO_MemoryStream* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    untyped_ptr stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_MemoryStream_EnsureOpen_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_isOpen;
    if (stack0_1__ != false) goto IL_0014;
    stack0_2__ = NULL;
    frame__.stack1_0__ = Scan_string5897__;
    frame__.stack0_3__ = il2c_get_uninitialized_object(System_ObjectDisposedException);
    System_ObjectDisposedException__ctor__System_String_System_String(frame__.stack0_3__, (System_String*)stack0_2__, frame__.stack1_0__);
    il2c_throw(frame__.stack0_3__);
IL_0014:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: System.IO.MemoryStream.ReadByte()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_MemoryStream_ReadByte_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_MemoryStream* stack0_0__;
    il2c_arraytype(System_Byte)* stack0_2__;
    System_IO_MemoryStream* stack1_0__;
    System_IO_MemoryStream* stack2_0__;
} System_IO_MemoryStream_ReadByte_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_IO_MemoryStream_ReadByte(System_IO_MemoryStream* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    uint8_t stack0_3__;
    int32_t stack1_1__;
    int32_t stack2_1__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_MemoryStream_ReadByte_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_IO_MemoryStream_EnsureOpen(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_position;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->_length;
    if (stack0_1__ < stack1_1__) goto IL_0016;
    stack0_1__ = -1;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
IL_0016:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->_buffer;
    frame__.stack1_0__ = this__;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->_position;
    local0__ = stack2_1__;
    stack2_1__ = local0__;
    stack3_0__ = 1;
    stack2_1__ = stack2_1__ + stack3_0__;
    frame__.stack1_0__->_position = stack2_1__;
    stack1_1__ = local0__;
    stack0_3__ = il2c_array_item(frame__.stack0_2__, uint8_t, stack1_1__);
    il2c_return_unlink_with_value(&frame__, (int32_t)stack0_3__);
}

///////////////////////////////////////
// [3] Virtual: System.IO.MemoryStream.get_CanSeek()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_MemoryStream_get_CanSeek_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_MemoryStream* stack0_0__;
} System_IO_MemoryStream_get_CanSeek_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_IO_MemoryStream_get_CanSeek(System_IO_MemoryStream* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_MemoryStream_get_CanSeek_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_isOpen;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Virtual: System.IO.MemoryStream.get_Length()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_MemoryStream_get_Length_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_MemoryStream* stack0_0__;
    System_IO_MemoryStream* stack1_0__;
} System_IO_MemoryStream_get_Length_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int64_t System_IO_MemoryStream_get_Length(System_IO_MemoryStream* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int64_t stack0_2__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_MemoryStream_get_Length_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_IO_MemoryStream_EnsureOpen(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_length;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->_origin;
    stack0_1__ = stack0_1__ - stack1_1__;
    stack0_2__ = (int64_t)stack0_1__;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Virtual: System.IO.MemoryStream.get_Position()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_MemoryStream_get_Position_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_MemoryStream* stack0_0__;
    System_IO_MemoryStream* stack1_0__;
} System_IO_MemoryStream_get_Position_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int64_t System_IO_MemoryStream_get_Position(System_IO_MemoryStream* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int64_t stack0_2__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_MemoryStream_get_Position_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_IO_MemoryStream_EnsureOpen(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_position;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->_origin;
    stack0_1__ = stack0_1__ - stack1_1__;
    stack0_2__ = (int64_t)stack0_1__;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.IO.MemoryStream..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_MemoryStream__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_MemoryStream* stack0_0__;
} System_IO_MemoryStream__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_IO_MemoryStream__ctor(System_IO_MemoryStream* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_MemoryStream__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    System_IO_MemoryStream__ctor__System_Int32(frame__.stack0_0__, stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: System.IO.MemoryStream.ToArray()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_MemoryStream_ToArray_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_Byte)* local1__;
    System_IO_MemoryStream* stack0_0__;
    il2c_arraytype(System_Byte)* stack0_2__;
    System_IO_MemoryStream* stack1_0__;
    System_IO_MemoryStream* stack2_0__;
    il2c_arraytype(System_Byte)* stack2_1__;
    System_IO_MemoryStream* stack3_0__;
} System_IO_MemoryStream_ToArray_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

il2c_arraytype(System_Byte)* System_IO_MemoryStream_ToArray(System_IO_MemoryStream* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    int32_t local2__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_1__;
    uint8_t stack2_2__;
    int32_t stack3_1__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_MemoryStream_ToArray_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_length;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->_origin;
    stack0_1__ = stack0_1__ - stack1_1__;
    local0__ = stack0_1__;
    stack0_1__ = local0__;
    frame__.stack0_2__ = il2c_new_array(System_Byte, stack0_1__);
    frame__.local1__ = frame__.stack0_2__;
    stack0_1__ = 0;
    local2__ = stack0_1__;
    goto IL_002f;
IL_0019:
    frame__.stack0_2__ = frame__.local1__;
    stack1_1__ = local2__;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->_buffer;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->_origin;
    stack4_0__ = local2__;
    stack3_1__ = stack3_1__ + stack4_0__;
    stack2_2__ = il2c_array_item(frame__.stack2_1__, uint8_t, stack3_1__);
    il2c_array_item(frame__.stack0_2__, System_Byte, stack1_1__) = stack2_2__;
    stack0_1__ = local2__;
    stack1_1__ = 1;
    stack0_1__ = stack0_1__ + stack1_1__;
    local2__ = stack0_1__;
IL_002f:
    stack0_1__ = local2__;
    stack1_1__ = local0__;
    if (stack0_1__ < stack1_1__) goto IL_0019;
    frame__.stack0_2__ = frame__.local1__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

///////////////////////////////////////
// [3] System.IO.MemoryStream.EnsureCapacity(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_MemoryStream_EnsureCapacity__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_MemoryStream* stack0_1__;
    System_IO_MemoryStream* stack1_0__;
} System_IO_MemoryStream_EnsureCapacity__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_IO_MemoryStream_EnsureCapacity__System_Int32(System_IO_MemoryStream* this__, int32_t value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    bool stack0_2__;
    int32_t stack1_1__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_MemoryStream_EnsureCapacity__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = value;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->_capacity;
    if (stack0_0__ > stack1_1__) goto IL_000a;
    il2c_return_unlink(&frame__);
IL_000a:
    frame__.stack0_1__ = this__;
    stack0_2__ = frame__.stack0_1__->_expandable;
    if (stack0_2__ != false) goto IL_0017;
    System_ThrowHelper_NotSupported();
IL_0017:
    stack0_0__ = value;
    stack1_1__ = 256;
    if (stack0_0__ < stack1_1__) goto IL_0022;
    stack0_0__ = value;
    goto IL_0027;
IL_0022:
    stack0_0__ = 256;
IL_0027:
    local0__ = stack0_0__;
    stack0_0__ = local0__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->_capacity;
    stack2_0__ = 2;
    stack1_1__ = stack1_1__ * stack2_0__;
    if (stack0_0__ >= stack1_1__) goto IL_003c;
    frame__.stack0_1__ = this__;
    stack0_0__ = frame__.stack0_1__->_capacity;
    stack1_1__ = 2;
    stack0_0__ = stack0_0__ * stack1_1__;
    local0__ = stack0_0__;
IL_003c:
    frame__.stack0_1__ = this__;
    stack1_1__ = local0__;
    frame__.stack0_1__->vptr0__->set_Capacity__System_Int32(frame__.stack0_1__, stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: System.IO.MemoryStream.get_CanWrite()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_MemoryStream_get_CanWrite_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_MemoryStream* stack0_0__;
} System_IO_MemoryStream_get_CanWrite_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_IO_MemoryStream_get_CanWrite(System_IO_MemoryStream* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_MemoryStream_get_CanWrite_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_writable;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Virtual: System.IO.MemoryStream.Dispose(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_MemoryStream_Dispose__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_MemoryStream* stack0_0__;
} System_IO_MemoryStream_Dispose__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_IO_MemoryStream_Dispose__System_Boolean(System_IO_MemoryStream* this__, bool disposing)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_MemoryStream_Dispose__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->_isOpen = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack0_0__->_writable = (bool)stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: System.IO.MemoryStream.Flush()

//-------------------
// [3-2] Function body:

void System_IO_MemoryStream_Flush(System_IO_MemoryStream* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Virtual: System.IO.MemoryStream.get_CanRead()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_MemoryStream_get_CanRead_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_MemoryStream* stack0_0__;
} System_IO_MemoryStream_get_CanRead_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_IO_MemoryStream_get_CanRead(System_IO_MemoryStream* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_MemoryStream_get_CanRead_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_isOpen;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] System.IO.MemoryStream..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_MemoryStream__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_MemoryStream* stack0_0__;
    il2c_arraytype(System_Byte)* stack1_1__;
} System_IO_MemoryStream__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_IO_MemoryStream__ctor__System_Int32(System_IO_MemoryStream* this__, int32_t capacity)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_MemoryStream__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_IO_Stream__ctor((System_IO_Stream*)frame__.stack0_0__);
    stack0_1__ = capacity;
    stack1_0__ = 0;
    if (stack0_1__ >= stack1_0__) goto IL_000f;
    System_ThrowHelper_ArgumentOutOfRange();
IL_000f:
    frame__.stack0_0__ = this__;
    stack1_0__ = capacity;
    frame__.stack1_1__ = il2c_new_array(System_Byte, stack1_0__);
    frame__.stack0_0__->_buffer = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = capacity;
    frame__.stack0_0__->_capacity = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->_expandable = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->_writable = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->_isOpen = (bool)stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: System.IO.MemoryStream.set_Capacity(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_MemoryStream_set_Capacity__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_Byte)* local0__;
    System_IO_MemoryStream* stack0_1__;
    il2c_arraytype(System_Byte)* stack0_3__;
    System_IO_MemoryStream* stack1_0__;
    il2c_arraytype(System_Byte)* stack1_2__;
    System_IO_MemoryStream* stack2_0__;
    il2c_arraytype(System_Byte)* stack2_2__;
} System_IO_MemoryStream_set_Capacity__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_IO_MemoryStream_set_Capacity__System_Int32(System_IO_MemoryStream* this__, int32_t value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local1__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    bool stack0_2__;
    int32_t stack1_1__;
    int32_t stack2_1__;
    uint8_t stack2_3__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_MemoryStream_set_Capacity__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = value;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->_length;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->_origin;
    stack1_1__ = stack1_1__ - stack2_1__;
    if (stack0_0__ >= stack1_1__) goto IL_0015;
    System_ThrowHelper_ArgumentOutOfRange();
IL_0015:
    frame__.stack0_1__ = this__;
    System_IO_MemoryStream_EnsureOpen(frame__.stack0_1__);
    frame__.stack0_1__ = this__;
    stack0_2__ = frame__.stack0_1__->_expandable;
    if (stack0_2__ != false) goto IL_0031;
    stack0_0__ = value;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->vptr0__->get_Capacity(frame__.stack1_0__);
    if (stack0_0__ == stack1_1__) goto IL_0031;
    System_ThrowHelper_NotSupported();
IL_0031:
    frame__.stack0_1__ = this__;
    stack0_2__ = frame__.stack0_1__->_expandable;
    if (stack0_2__ == false) goto IL_0073;
    stack0_0__ = value;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->_capacity;
    if (stack0_0__ == stack1_1__) goto IL_0073;
    stack0_0__ = value;
    frame__.stack0_3__ = il2c_new_array(System_Byte, stack0_0__);
    frame__.local0__ = frame__.stack0_3__;
    stack0_0__ = 0;
    local1__ = stack0_0__;
    goto IL_005c;
IL_004d:
    frame__.stack0_3__ = frame__.local0__;
    stack1_1__ = local1__;
    frame__.stack2_0__ = this__;
    frame__.stack2_2__ = frame__.stack2_0__->_buffer;
    stack3_0__ = local1__;
    stack2_3__ = il2c_array_item(frame__.stack2_2__, uint8_t, stack3_0__);
    il2c_array_item(frame__.stack0_3__, System_Byte, stack1_1__) = stack2_3__;
    stack0_0__ = local1__;
    stack1_1__ = 1;
    stack0_0__ = stack0_0__ + stack1_1__;
    local1__ = stack0_0__;
IL_005c:
    stack0_0__ = local1__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->_length;
    if (stack0_0__ < stack1_1__) goto IL_004d;
    frame__.stack0_1__ = this__;
    frame__.stack1_2__ = frame__.local0__;
    frame__.stack0_1__->_buffer = frame__.stack1_2__;
    frame__.stack0_1__ = this__;
    stack1_1__ = value;
    frame__.stack0_1__->_capacity = stack1_1__;
IL_0073:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: System.IO.MemoryStream.GetBuffer()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_MemoryStream_GetBuffer_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_MemoryStream* stack0_0__;
    il2c_arraytype(System_Byte)* stack0_1__;
} System_IO_MemoryStream_GetBuffer_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

il2c_arraytype(System_Byte)* System_IO_MemoryStream_GetBuffer(System_IO_MemoryStream* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_MemoryStream_GetBuffer_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_buffer;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Virtual: System.IO.MemoryStream.set_Position(System.Int64)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_MemoryStream_set_Position__System_Int64_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_MemoryStream* stack0_1__;
    System_IO_MemoryStream* stack1_2__;
} System_IO_MemoryStream_set_Position__System_Int64_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_IO_MemoryStream_set_Position__System_Int64(System_IO_MemoryStream* this__, int64_t value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int64_t stack0_0__;
    int32_t stack1_0__;
    int64_t stack1_1__;
    int64_t stack2_0__;
    int32_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_MemoryStream_set_Position__System_Int64_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = value;
    stack1_0__ = 0;
    stack1_1__ = (int64_t)stack1_0__;
    if (stack0_0__ < stack1_1__) goto IL_000e;
    stack0_0__ = value;
    stack1_0__ = 2147483647;
    stack1_1__ = (int64_t)stack1_0__;
    if (stack0_0__ <= stack1_1__) goto IL_0013;
IL_000e:
    System_ThrowHelper_ArgumentOutOfRange();
IL_0013:
    frame__.stack0_1__ = this__;
    System_IO_MemoryStream_EnsureOpen(frame__.stack0_1__);
    frame__.stack0_1__ = this__;
    frame__.stack1_2__ = this__;
    stack1_0__ = frame__.stack1_2__->_origin;
    stack2_0__ = value;
    stack2_1__ = (int32_t)stack2_0__;
    stack1_0__ = stack1_0__ + stack2_1__;
    frame__.stack0_1__->_position = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: System.IO.MemoryStream.get_Capacity()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_MemoryStream_get_Capacity_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_MemoryStream* stack0_0__;
    System_IO_MemoryStream* stack1_0__;
} System_IO_MemoryStream_get_Capacity_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_IO_MemoryStream_get_Capacity(System_IO_MemoryStream* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_MemoryStream_get_Capacity_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_IO_MemoryStream_EnsureOpen(frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_capacity;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->_origin;
    stack0_1__ = stack0_1__ - stack1_1__;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
System_IO_MemoryStream_VTABLE_DECL__ System_IO_MemoryStream_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*))System_IO_Stream_Close,
    (void (*)(void*, System_IO_Stream*, int32_t))System_IO_Stream_CopyTo__System_IO_Stream_System_Int32,
    (void (*)(void*, bool))System_IO_MemoryStream_Dispose__System_Boolean,
    (void (*)(void*))System_IO_MemoryStream_Flush,
    (bool (*)(void*))System_IO_MemoryStream_get_CanRead,
    (bool (*)(void*))System_IO_MemoryStream_get_CanSeek,
    (bool (*)(void*))System_IO_MemoryStream_get_CanWrite,
    (int64_t (*)(void*))System_IO_MemoryStream_get_Length,
    (int64_t (*)(void*))System_IO_MemoryStream_get_Position,
    (int32_t (*)(void*, il2c_arraytype(System_Byte)*, int32_t, int32_t))System_IO_MemoryStream_Read__System_Array__System_Byte_System_Int32_System_Int32,
    (int32_t (*)(void*))System_IO_MemoryStream_ReadByte,
    (int64_t (*)(void*, int64_t, System_IO_SeekOrigin))System_IO_MemoryStream_Seek__System_Int64_System_IO_SeekOrigin,
    (void (*)(void*, int64_t))System_IO_MemoryStream_set_Position__System_Int64,
    (void (*)(void*, il2c_arraytype(System_Byte)*, int32_t, int32_t))System_IO_MemoryStream_Write__System_Array__System_Byte_System_Int32_System_Int32,
    (void (*)(void*, uint8_t))System_IO_MemoryStream_WriteByte__System_Byte,
    (int32_t (*)(void*))System_IO_MemoryStream_get_Capacity,
    (il2c_arraytype(System_Byte)* (*)(void*))System_IO_MemoryStream_GetBuffer,
    (void (*)(void*, int32_t))System_IO_MemoryStream_set_Capacity__System_Int32,
    (il2c_arraytype(System_Byte)* (*)(void*))System_IO_MemoryStream_ToArray,
};

// [7-13] VTable for System.IDisposable
System_IDisposable_VTABLE_DECL__ System_IO_MemoryStream_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_IO_MemoryStream, System_IDisposable),
    .Dispose = (void (*)(void*))System_IO_Stream_Dispose,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_IO_MemoryStream, "System.IO.MemoryStream", IL2C_TYPE_REFERENCE, sizeof(System_IO_MemoryStream), System_IO_Stream, 1, 1)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_IO_MemoryStream, _buffer)
    IL2C_RUNTIME_TYPE_INTERFACE(System_IO_MemoryStream, System_IDisposable)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
