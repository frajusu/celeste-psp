// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.IO.BinaryReader

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.IO.BinaryReader

extern /* private */ uint64_t System_IO_BinaryReader_Little__System_Int32(System_IO_BinaryReader* this__, int32_t count);
extern /* private */ void System_IO_BinaryReader_Fill__System_Int32(System_IO_BinaryReader* this__, int32_t count);
extern /* private */ int32_t System_IO_BinaryReader_PeekOrRead__System_Boolean(System_IO_BinaryReader* this__, bool advance);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.IO.BinaryReader

///////////////////////////////////////
// [3] System.IO.BinaryReader.Dispose()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_BinaryReader_Dispose_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_BinaryReader* stack0_0__;
} System_IO_BinaryReader_Dispose_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_IO_BinaryReader_Dispose(System_IO_BinaryReader* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_BinaryReader_Dispose_EXECUTION_FRAME__ frame__ =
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
// [3] System.IO.BinaryReader..ctor(System.IO.Stream)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_BinaryReader__ctor__System_IO_Stream_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_BinaryReader* stack0_0__;
    System_IO_Stream* stack1_0__;
    System_Text_Encoding* stack2_0__;
} System_IO_BinaryReader__ctor__System_IO_Stream_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_IO_BinaryReader__ctor__System_IO_Stream(System_IO_BinaryReader* this__, System_IO_Stream* input)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_BinaryReader__ctor__System_IO_Stream_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = input;
    frame__.stack2_0__ = System_Text_Encoding_get_UTF8();
    stack3_0__ = 0;
    System_IO_BinaryReader__ctor__System_IO_Stream_System_Text_Encoding_System_Boolean(frame__.stack0_0__, frame__.stack1_0__, frame__.stack2_0__, (bool)stack3_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: System.IO.BinaryReader.ReadString()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_BinaryReader_ReadString_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_BinaryReader* stack0_0__;
    System_String* stack0_2__;
    System_IO_IOException* stack0_3__;
    il2c_arraytype(System_Byte)* stack0_4__;
    System_Text_Encoding* stack0_6__;
    System_IO_Stream* stack0_7__;
    System_IO_EndOfStreamException* stack0_8__;
    il2c_arraytype(System_Byte)* stack1_1__;
    System_IO_BinaryReader* stack1_2__;
} System_IO_BinaryReader_ReadString_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* System_IO_BinaryReader_ReadString(System_IO_BinaryReader* this__)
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
    uintptr_t stack0_5__;
    int32_t stack1_0__;
    int32_t stack2_0__;
    int32_t stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_BinaryReader_ReadString_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = System_IO_BinaryReader_Read7BitEncodedInt(frame__.stack0_0__);
    local0__ = stack0_1__;
    stack0_1__ = local0__;
    stack1_0__ = 0;
    if (stack0_1__ >= stack1_0__) goto IL_0016;
    frame__.stack0_2__ = Scan_string5898__;
    frame__.stack0_3__ = il2c_get_uninitialized_object(System_IO_IOException);
    System_IO_IOException__ctor__System_String(frame__.stack0_3__, frame__.stack0_2__);
    il2c_throw(frame__.stack0_3__);
IL_0016:
    stack0_1__ = local0__;
    if (stack0_1__ != 0) goto IL_001f;
    frame__.stack0_2__ = Scan_string18__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
IL_001f:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->_strBuf;
    stack0_5__ = (uintptr_t)frame__.stack0_4__->Length;
    stack0_1__ = (int32_t)stack0_5__;
    stack1_0__ = local0__;
    if (stack0_1__ >= stack1_0__) goto IL_0045;
    frame__.stack0_0__ = this__;
    stack1_0__ = local0__;
    stack2_0__ = 256;
    if (stack1_0__ < stack2_0__) goto IL_0036;
    stack1_0__ = local0__;
    goto IL_003b;
IL_0036:
    stack1_0__ = 256;
IL_003b:
    frame__.stack1_1__ = il2c_new_array(System_Byte, stack1_0__);
    frame__.stack0_0__->_strBuf = frame__.stack1_1__;
IL_0045:
    stack0_1__ = 0;
    local1__ = stack0_1__;
    goto IL_006d;
IL_0049:
    frame__.stack0_0__ = this__;
    frame__.stack0_7__ = frame__.stack0_0__->_stream;
    frame__.stack1_2__ = this__;
    frame__.stack1_1__ = frame__.stack1_2__->_strBuf;
    stack2_0__ = local1__;
    stack3_0__ = local0__;
    stack4_0__ = local1__;
    stack3_0__ = stack3_0__ - stack4_0__;
    stack0_1__ = frame__.stack0_7__->vptr0__->Read__System_Array__System_Byte_System_Int32_System_Int32(frame__.stack0_7__, frame__.stack1_1__, stack2_0__, stack3_0__);
    local2__ = stack0_1__;
    stack0_1__ = local2__;
    stack1_0__ = 0;
    if (stack0_1__ > stack1_0__) goto IL_0069;
    frame__.stack0_8__ = il2c_get_uninitialized_object(System_IO_EndOfStreamException);
    System_IO_EndOfStreamException__ctor(frame__.stack0_8__);
    il2c_throw(frame__.stack0_8__);
IL_0069:
    stack0_1__ = local1__;
    stack1_0__ = local2__;
    stack0_1__ = stack0_1__ + stack1_0__;
    local1__ = stack0_1__;
IL_006d:
    stack0_1__ = local1__;
    stack1_0__ = local0__;
    if (stack0_1__ < stack1_0__) goto IL_0049;
    frame__.stack0_0__ = this__;
    frame__.stack0_6__ = frame__.stack0_0__->_encoding;
    frame__.stack1_2__ = this__;
    frame__.stack1_1__ = frame__.stack1_2__->_strBuf;
    stack2_0__ = 0;
    stack3_0__ = local0__;
    frame__.stack0_2__ = frame__.stack0_6__->vptr0__->GetString__System_Array__System_Byte_System_Int32_System_Int32(frame__.stack0_6__, frame__.stack1_1__, stack2_0__, stack3_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

///////////////////////////////////////
// [3] Virtual: System.IO.BinaryReader.ReadInt32()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_BinaryReader_ReadInt32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_BinaryReader* stack0_0__;
} System_IO_BinaryReader_ReadInt32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_IO_BinaryReader_ReadInt32(System_IO_BinaryReader* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    uint64_t stack0_1__;
    int32_t stack0_2__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_BinaryReader_ReadInt32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 4;
    stack0_1__ = System_IO_BinaryReader_Little__System_Int32(frame__.stack0_0__, stack1_0__);
    stack0_2__ = (int32_t)stack0_1__;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Virtual: System.IO.BinaryReader.get_BaseStream()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_BinaryReader_get_BaseStream_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_BinaryReader* stack0_0__;
    System_IO_Stream* stack0_1__;
} System_IO_BinaryReader_get_BaseStream_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_IO_Stream* System_IO_BinaryReader_get_BaseStream(System_IO_BinaryReader* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_BinaryReader_get_BaseStream_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_stream;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Virtual: System.IO.BinaryReader.ReadSingle()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_BinaryReader_ReadSingle_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_BinaryReader* stack0_0__;
} System_IO_BinaryReader_ReadSingle_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float System_IO_BinaryReader_ReadSingle(System_IO_BinaryReader* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_BinaryReader_ReadSingle_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->vptr0__->ReadInt32(frame__.stack0_0__);
    stack0_2__ = System_BitConverter_Int32BitsToSingle__System_Int32(stack0_1__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Virtual: System.IO.BinaryReader.ReadBoolean()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_BinaryReader_ReadBoolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_BinaryReader* stack0_0__;
    il2c_arraytype(System_Byte)* stack0_1__;
} System_IO_BinaryReader_ReadBoolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_IO_BinaryReader_ReadBoolean(System_IO_BinaryReader* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    uint8_t stack0_2__;
    int32_t stack0_3__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_BinaryReader_ReadBoolean_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    System_IO_BinaryReader_Fill__System_Int32(frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_buffer;
    stack1_0__ = 0;
    stack0_2__ = il2c_array_item(frame__.stack0_1__, uint8_t, stack1_0__);
    stack1_0__ = 0;
    stack0_3__ = (uint32_t)stack0_2__ > (uint32_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
}

///////////////////////////////////////
// [3] Virtual: System.IO.BinaryReader.ReadByte()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_BinaryReader_ReadByte_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_BinaryReader* stack0_0__;
    System_IO_Stream* stack0_1__;
    System_IO_EndOfStreamException* stack1_1__;
} System_IO_BinaryReader_ReadByte_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

uint8_t System_IO_BinaryReader_ReadByte(System_IO_BinaryReader* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    uint8_t stack0_3__;
    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_BinaryReader_ReadByte_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_stream;
    stack0_2__ = frame__.stack0_1__->vptr0__->ReadByte(frame__.stack0_1__);
    stack1_0__ = stack0_2__;
    stack2_0__ = 0;
    if (stack1_0__ >= stack2_0__) goto IL_0015;
    frame__.stack1_1__ = il2c_get_uninitialized_object(System_IO_EndOfStreamException);
    System_IO_EndOfStreamException__ctor(frame__.stack1_1__);
    il2c_throw(frame__.stack1_1__);
IL_0015:
    stack0_3__ = (uint8_t)(uint32_t)stack0_2__;
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] Virtual: System.IO.BinaryReader.ReadInt16()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_BinaryReader_ReadInt16_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_BinaryReader* stack0_0__;
} System_IO_BinaryReader_ReadInt16_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int16_t System_IO_BinaryReader_ReadInt16(System_IO_BinaryReader* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    uint64_t stack0_1__;
    int16_t stack0_2__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_BinaryReader_ReadInt16_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    stack0_1__ = System_IO_BinaryReader_Little__System_Int32(frame__.stack0_0__, stack1_0__);
    stack0_2__ = (int16_t)(int32_t)stack0_1__;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Virtual: System.IO.BinaryReader.ReadBytes(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_BinaryReader_ReadBytes__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_Byte)* local0__;
    il2c_arraytype(System_Byte)* local2__;
    il2c_arraytype(System_Byte)* stack0_1__;
    System_IO_BinaryReader* stack0_2__;
    System_IO_Stream* stack0_3__;
    il2c_arraytype(System_Byte)* stack1_1__;
} System_IO_BinaryReader_ReadBytes__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

il2c_arraytype(System_Byte)* System_IO_BinaryReader_ReadBytes__System_Int32(System_IO_BinaryReader* this__, int32_t count)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local1__ = 0;
    int32_t local3__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack1_0__;
    int32_t stack2_0__;
    int32_t stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_BinaryReader_ReadBytes__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = count;
    frame__.stack0_1__ = il2c_new_array(System_Byte, stack0_0__);
    frame__.local0__ = frame__.stack0_1__;
    stack0_0__ = 0;
    local1__ = stack0_0__;
    goto IL_0024;
IL_000b:
    frame__.stack0_2__ = this__;
    frame__.stack0_3__ = frame__.stack0_2__->_stream;
    frame__.stack1_1__ = frame__.local0__;
    stack2_0__ = local1__;
    stack3_0__ = count;
    stack4_0__ = local1__;
    stack3_0__ = stack3_0__ - stack4_0__;
    stack0_0__ = frame__.stack0_3__->vptr0__->Read__System_Array__System_Byte_System_Int32_System_Int32(frame__.stack0_3__, frame__.stack1_1__, stack2_0__, stack3_0__);
    local3__ = stack0_0__;
    stack0_0__ = local3__;
    stack1_0__ = 0;
    if (stack0_0__ <= stack1_0__) goto IL_0028;
    stack0_0__ = local1__;
    stack1_0__ = local3__;
    stack0_0__ = stack0_0__ + stack1_0__;
    local1__ = stack0_0__;
IL_0024:
    stack0_0__ = local1__;
    stack1_0__ = count;
    if (stack0_0__ < stack1_0__) goto IL_000b;
IL_0028:
    stack0_0__ = local1__;
    stack1_0__ = count;
    if (stack0_0__ != stack1_0__) goto IL_002e;
    frame__.stack0_1__ = frame__.local0__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
IL_002e:
    stack0_0__ = local1__;
    frame__.stack0_1__ = il2c_new_array(System_Byte, stack0_0__);
    frame__.local2__ = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.local0__;
    frame__.stack1_1__ = frame__.local2__;
    stack2_0__ = local1__;
    System_Array_Copy__System_Array_System_Array_System_Int32((System_Array*)frame__.stack0_1__, (System_Array*)frame__.stack1_1__, stack2_0__);
    frame__.stack0_1__ = frame__.local2__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Virtual: System.IO.BinaryReader.ReadChar()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_BinaryReader_ReadChar_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_BinaryReader* stack0_0__;
    System_IO_EndOfStreamException* stack1_1__;
} System_IO_BinaryReader_ReadChar_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

wchar_t System_IO_BinaryReader_ReadChar(System_IO_BinaryReader* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    uint16_t stack0_2__;
    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_BinaryReader_ReadChar_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->vptr0__->Read(frame__.stack0_0__);
    stack1_0__ = stack0_1__;
    stack2_0__ = 0;
    if (stack1_0__ >= stack2_0__) goto IL_0010;
    frame__.stack1_1__ = il2c_get_uninitialized_object(System_IO_EndOfStreamException);
    System_IO_EndOfStreamException__ctor(frame__.stack1_1__);
    il2c_throw(frame__.stack1_1__);
IL_0010:
    stack0_2__ = (uint16_t)stack0_1__;
    il2c_return_unlink_with_value(&frame__, (wchar_t)stack0_2__);
}

///////////////////////////////////////
// [3] Virtual: System.IO.BinaryReader.Dispose(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_BinaryReader_Dispose__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_BinaryReader* stack0_0__;
    System_IO_Stream* stack0_1__;
} System_IO_BinaryReader_Dispose__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_IO_BinaryReader_Dispose__System_Boolean(System_IO_BinaryReader* this__, bool disposing)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_BinaryReader_Dispose__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_stream;
    if (frame__.stack0_1__ != NULL) goto IL_0009;
    il2c_return_unlink(&frame__);
IL_0009:
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->_leaveOpen;
    if (stack0_2__ != false) goto IL_001c;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_stream;
    frame__.stack0_1__->vptr0__->Close(frame__.stack0_1__);
IL_001c:
    frame__.stack0_0__ = this__;
    stack1_0__ = NULL;
    frame__.stack0_0__->_stream = (System_IO_Stream*)stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.IO.BinaryReader..ctor(System.IO.Stream,System.Text.Encoding,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_BinaryReader__ctor__System_IO_Stream_System_Text_Encoding_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_BinaryReader* stack0_0__;
    System_IO_Stream* stack0_1__;
    System_Text_Encoding* stack0_2__;
    System_String* stack0_4__;
    System_ArgumentException* stack0_5__;
    il2c_arraytype(System_Byte)* stack1_1__;
    System_IO_Stream* stack1_2__;
    System_Text_Encoding* stack1_3__;
} System_IO_BinaryReader__ctor__System_IO_Stream_System_Text_Encoding_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_IO_BinaryReader__ctor__System_IO_Stream_System_Text_Encoding_System_Boolean(System_IO_BinaryReader* this__, System_IO_Stream* input, System_Text_Encoding* encoding, bool leaveOpen)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_3__;
    int32_t stack1_0__;
    bool stack1_4__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_BinaryReader__ctor__System_IO_Stream_System_Text_Encoding_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 8;
    frame__.stack1_1__ = il2c_new_array(System_Byte, stack1_0__);
    frame__.stack0_0__->_buffer = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 64;
    frame__.stack1_1__ = il2c_new_array(System_Byte, stack1_0__);
    frame__.stack0_0__->_strBuf = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_1__ = input;
    if (frame__.stack0_1__ == NULL) goto IL_0025;
    frame__.stack0_2__ = encoding;
    if (frame__.stack0_2__ != NULL) goto IL_002a;
IL_0025:
    System_ThrowHelper_ArgumentNull();
IL_002a:
    frame__.stack0_1__ = input;
    stack0_3__ = frame__.stack0_1__->vptr0__->get_CanRead(frame__.stack0_1__);
    if (stack0_3__ != false) goto IL_003d;
    frame__.stack0_4__ = Scan_string5899__;
    frame__.stack0_5__ = il2c_get_uninitialized_object(System_ArgumentException);
    System_ArgumentException__ctor__System_String(frame__.stack0_5__, frame__.stack0_4__);
    il2c_throw(frame__.stack0_5__);
IL_003d:
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = input;
    frame__.stack0_0__->_stream = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = encoding;
    frame__.stack0_0__->_encoding = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_4__ = leaveOpen;
    frame__.stack0_0__->_leaveOpen = stack1_4__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.IO.BinaryReader.Read7BitEncodedInt()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_BinaryReader_Read7BitEncodedInt_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_1__;
    System_FormatException* stack0_2__;
    System_IO_BinaryReader* stack0_3__;
} System_IO_BinaryReader_Read7BitEncodedInt_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_IO_BinaryReader_Read7BitEncodedInt(System_IO_BinaryReader* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    int32_t local1__ = 0;
    uint8_t local2__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    uint8_t stack0_4__;
    int32_t stack1_0__;
    uint8_t stack1_1__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_BinaryReader_Read7BitEncodedInt_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    local0__ = stack0_0__;
    stack0_0__ = 0;
    local1__ = stack0_0__;
IL_0004:
    stack0_0__ = local1__;
    stack1_0__ = 35;
    if (stack0_0__ != stack1_0__) goto IL_0014;
    frame__.stack0_1__ = Scan_string5900__;
    frame__.stack0_2__ = il2c_get_uninitialized_object(System_FormatException);
    System_FormatException__ctor__System_String(frame__.stack0_2__, frame__.stack0_1__);
    il2c_throw(frame__.stack0_2__);
IL_0014:
    frame__.stack0_3__ = this__;
    stack0_4__ = frame__.stack0_3__->vptr0__->ReadByte(frame__.stack0_3__);
    local2__ = stack0_4__;
    stack0_0__ = local0__;
    stack1_1__ = local2__;
    stack2_0__ = 127;
    stack1_0__ = stack1_1__ & stack2_0__;
    stack2_0__ = local1__;
    stack3_0__ = 31;
    stack2_0__ = stack2_0__ & stack3_0__;
    stack1_0__ = (int32_t)((uint32_t)stack1_0__ << (int32_t)stack2_0__);
    stack0_0__ = stack0_0__ | stack1_0__;
    local0__ = stack0_0__;
    stack0_0__ = local1__;
    stack1_0__ = 7;
    stack0_0__ = stack0_0__ + stack1_0__;
    local1__ = stack0_0__;
    stack0_4__ = local2__;
    stack1_0__ = 128;
    stack0_0__ = stack0_4__ & stack1_0__;
    if (stack0_0__ != 0) goto IL_0004;
    stack0_0__ = local0__;
    il2c_return_unlink_with_value(&frame__, stack0_0__);
}

///////////////////////////////////////
// [3] System.IO.BinaryReader.Little(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_BinaryReader_Little__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_BinaryReader* stack0_0__;
    System_IO_BinaryReader* stack1_1__;
    il2c_arraytype(System_Byte)* stack1_2__;
} System_IO_BinaryReader_Little__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

uint64_t System_IO_BinaryReader_Little__System_Int32(System_IO_BinaryReader* this__, int32_t count)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    uint64_t local0__ = 0ULL;
    int32_t local1__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int64_t stack0_2__;
    uint64_t stack0_3__;
    int32_t stack1_0__;
    uint8_t stack1_3__;
    uint64_t stack1_4__;
    int64_t stack1_5__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_BinaryReader_Little__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = count;
    System_IO_BinaryReader_Fill__System_Int32(frame__.stack0_0__, stack1_0__);
    stack0_1__ = 0;
    stack0_2__ = (int64_t)stack0_1__;
    local0__ = (uint64_t)stack0_2__;
    stack0_1__ = 0;
    local1__ = stack0_1__;
    goto IL_0025;
IL_000e:
    stack0_3__ = local0__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->_buffer;
    stack2_0__ = local1__;
    stack1_3__ = il2c_array_item(frame__.stack1_2__, uint8_t, stack2_0__);
    stack1_4__ = (uint64_t)stack1_3__;
    stack2_0__ = 8;
    stack3_0__ = local1__;
    stack2_0__ = stack2_0__ * stack3_0__;
    stack3_0__ = 63;
    stack2_0__ = stack2_0__ & stack3_0__;
    stack1_5__ = (int64_t)((uint64_t)stack1_4__ << (int32_t)stack2_0__);
    stack0_2__ = stack0_3__ | stack1_5__;
    local0__ = (uint64_t)stack0_2__;
    stack0_1__ = local1__;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    local1__ = stack0_1__;
IL_0025:
    stack0_1__ = local1__;
    stack1_0__ = count;
    if (stack0_1__ < stack1_0__) goto IL_000e;
    stack0_3__ = local0__;
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.IO.BinaryReader.Fill(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_BinaryReader_Fill__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_BinaryReader* stack0_1__;
    System_IO_Stream* stack0_2__;
    System_IO_EndOfStreamException* stack0_3__;
    System_IO_BinaryReader* stack1_1__;
    il2c_arraytype(System_Byte)* stack1_2__;
} System_IO_BinaryReader_Fill__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_IO_BinaryReader_Fill__System_Int32(System_IO_BinaryReader* this__, int32_t count)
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
    int32_t stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_BinaryReader_Fill__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    local0__ = stack0_0__;
    goto IL_0028;
IL_0004:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->_stream;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->_buffer;
    stack2_0__ = local0__;
    stack3_0__ = count;
    stack4_0__ = local0__;
    stack3_0__ = stack3_0__ - stack4_0__;
    stack0_0__ = frame__.stack0_2__->vptr0__->Read__System_Array__System_Byte_System_Int32_System_Int32(frame__.stack0_2__, frame__.stack1_2__, stack2_0__, stack3_0__);
    local1__ = stack0_0__;
    stack0_0__ = local1__;
    stack1_0__ = 0;
    if (stack0_0__ > stack1_0__) goto IL_0024;
    frame__.stack0_3__ = il2c_get_uninitialized_object(System_IO_EndOfStreamException);
    System_IO_EndOfStreamException__ctor(frame__.stack0_3__);
    il2c_throw(frame__.stack0_3__);
IL_0024:
    stack0_0__ = local0__;
    stack1_0__ = local1__;
    stack0_0__ = stack0_0__ + stack1_0__;
    local0__ = stack0_0__;
IL_0028:
    stack0_0__ = local0__;
    stack1_0__ = count;
    if (stack0_0__ < stack1_0__) goto IL_0004;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: System.IO.BinaryReader.Read()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_BinaryReader_Read_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_BinaryReader* stack0_0__;
} System_IO_BinaryReader_Read_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_IO_BinaryReader_Read(System_IO_BinaryReader* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_BinaryReader_Read_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    stack0_1__ = System_IO_BinaryReader_PeekOrRead__System_Boolean(frame__.stack0_0__, (bool)stack1_0__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] System.IO.BinaryReader.PeekOrRead(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_BinaryReader_PeekOrRead__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_BinaryReader* stack0_0__;
    System_IO_Stream* stack0_1__;
} System_IO_BinaryReader_PeekOrRead__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_IO_BinaryReader_PeekOrRead__System_Boolean(System_IO_BinaryReader* this__, bool advance)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int64_t local0__ = 0LL;
    int32_t local1__ = 0;
    int32_t local2__ = 0;
    int32_t local3__ = 0;
    int32_t local4__ = 0;
    int32_t local5__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    int32_t stack0_3__;
    int64_t stack0_4__;
    int32_t stack1_0__;
    int64_t stack1_1__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_BinaryReader_PeekOrRead__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_stream;
    stack0_2__ = frame__.stack0_1__->vptr0__->get_CanSeek(frame__.stack0_1__);
    if (stack0_2__ != false) goto IL_0012;
    stack0_2__ = advance;
    if (stack0_2__ != false) goto IL_0012;
    stack0_3__ = -1;
    il2c_return_unlink_with_value(&frame__, stack0_3__);
IL_0012:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_stream;
    stack0_2__ = frame__.stack0_1__->vptr0__->get_CanSeek(frame__.stack0_1__);
    if (stack0_2__ != false) goto IL_0023;
    stack0_3__ = 0;
    stack0_4__ = (int64_t)stack0_3__;
    goto IL_002e;
IL_0023:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_stream;
    stack0_4__ = frame__.stack0_1__->vptr0__->get_Position(frame__.stack0_1__);
IL_002e:
    local0__ = stack0_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_stream;
    stack0_3__ = frame__.stack0_1__->vptr0__->ReadByte(frame__.stack0_1__);
    local1__ = stack0_3__;
    stack0_3__ = local1__;
    stack1_0__ = 0;
    if (stack0_3__ >= stack1_0__) goto IL_0041;
    stack0_3__ = -1;
    il2c_return_unlink_with_value(&frame__, stack0_3__);
IL_0041:
    stack0_3__ = local1__;
    local2__ = stack0_3__;
    stack0_3__ = 0;
    local3__ = stack0_3__;
    stack0_3__ = local1__;
    stack1_0__ = 240;
    if (stack0_3__ < stack1_0__) goto IL_0055;
    stack0_3__ = local1__;
    stack1_0__ = 7;
    stack0_3__ = stack0_3__ & stack1_0__;
    local2__ = stack0_3__;
    stack0_3__ = 3;
    local3__ = stack0_3__;
    goto IL_0075;
IL_0055:
    stack0_3__ = local1__;
    stack1_0__ = 224;
    if (stack0_3__ < stack1_0__) goto IL_0066;
    stack0_3__ = local1__;
    stack1_0__ = 15;
    stack0_3__ = stack0_3__ & stack1_0__;
    local2__ = stack0_3__;
    stack0_3__ = 2;
    local3__ = stack0_3__;
    goto IL_0075;
IL_0066:
    stack0_3__ = local1__;
    stack1_0__ = 192;
    if (stack0_3__ < stack1_0__) goto IL_0075;
    stack0_3__ = local1__;
    stack1_0__ = 31;
    stack0_3__ = stack0_3__ & stack1_0__;
    local2__ = stack0_3__;
    stack0_3__ = 1;
    local3__ = stack0_3__;
IL_0075:
    stack0_3__ = 0;
    local4__ = stack0_3__;
    goto IL_009c;
IL_007a:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_stream;
    stack0_3__ = frame__.stack0_1__->vptr0__->ReadByte(frame__.stack0_1__);
    local5__ = stack0_3__;
    stack0_3__ = local5__;
    stack1_0__ = 0;
    if (stack0_3__ < stack1_0__) goto IL_00a1;
    stack0_3__ = local2__;
    stack1_0__ = 6;
    stack0_3__ = (int32_t)((uint32_t)stack0_3__ << (int32_t)stack1_0__);
    stack1_0__ = local5__;
    stack2_0__ = 63;
    stack1_0__ = stack1_0__ & stack2_0__;
    stack0_3__ = stack0_3__ | stack1_0__;
    local2__ = stack0_3__;
    stack0_3__ = local4__;
    stack1_0__ = 1;
    stack0_3__ = stack0_3__ + stack1_0__;
    local4__ = stack0_3__;
IL_009c:
    stack0_3__ = local4__;
    stack1_0__ = local3__;
    if (stack0_3__ < stack1_0__) goto IL_007a;
IL_00a1:
    stack0_2__ = advance;
    if (stack0_2__ != false) goto IL_00b0;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_stream;
    stack1_1__ = local0__;
    frame__.stack0_1__->vptr0__->set_Position__System_Int64(frame__.stack0_1__, stack1_1__);
IL_00b0:
    stack0_3__ = local2__;
    stack1_0__ = 65535;
    if (stack0_3__ > stack1_0__) goto IL_00ba;
    stack0_3__ = local2__;
    il2c_return_unlink_with_value(&frame__, stack0_3__);
IL_00ba:
    stack0_3__ = 65533;
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
System_IO_BinaryReader_VTABLE_DECL__ System_IO_BinaryReader_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, bool))System_IO_BinaryReader_Dispose__System_Boolean,
    (System_IO_Stream* (*)(void*))System_IO_BinaryReader_get_BaseStream,
    (int32_t (*)(void*))System_IO_BinaryReader_Read,
    (bool (*)(void*))System_IO_BinaryReader_ReadBoolean,
    (uint8_t (*)(void*))System_IO_BinaryReader_ReadByte,
    (il2c_arraytype(System_Byte)* (*)(void*, int32_t))System_IO_BinaryReader_ReadBytes__System_Int32,
    (wchar_t (*)(void*))System_IO_BinaryReader_ReadChar,
    (int16_t (*)(void*))System_IO_BinaryReader_ReadInt16,
    (int32_t (*)(void*))System_IO_BinaryReader_ReadInt32,
    (float (*)(void*))System_IO_BinaryReader_ReadSingle,
    (System_String* (*)(void*))System_IO_BinaryReader_ReadString,
};

// [7-13] VTable for System.IDisposable
System_IDisposable_VTABLE_DECL__ System_IO_BinaryReader_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_IO_BinaryReader, System_IDisposable),
    .Dispose = (void (*)(void*))System_IO_BinaryReader_Dispose,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_IO_BinaryReader, "System.IO.BinaryReader", IL2C_TYPE_REFERENCE, sizeof(System_IO_BinaryReader), System_Object, 4, 1)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_IO_BinaryReader, _stream)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_IO_BinaryReader, _encoding)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_IO_BinaryReader, _buffer)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_IO_BinaryReader, _strBuf)
    IL2C_RUNTIME_TYPE_INTERFACE(System_IO_BinaryReader, System_IDisposable)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
