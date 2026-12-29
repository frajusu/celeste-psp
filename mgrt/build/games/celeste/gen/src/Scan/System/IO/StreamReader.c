// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.IO.StreamReader

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: System.IO.StreamReader

extern int32_t* System_IO_StreamReader_Utf8_HANDLER__(void);
/* private const */ #define System_IO_StreamReader_Utf8_REF__ (System_IO_StreamReader_Utf8_HANDLER__())

extern int32_t* System_IO_StreamReader_Utf16LE_HANDLER__(void);
/* private const */ #define System_IO_StreamReader_Utf16LE_REF__ (System_IO_StreamReader_Utf16LE_HANDLER__())

extern int32_t* System_IO_StreamReader_Utf16BE_HANDLER__(void);
/* private const */ #define System_IO_StreamReader_Utf16BE_REF__ (System_IO_StreamReader_Utf16BE_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.IO.StreamReader

extern /* private */ void System_IO_StreamReader__ctor__System_IO_Stream_System_Boolean_System_Boolean(System_IO_StreamReader* this__, System_IO_Stream* stream, bool detect, bool leaveOpen);
extern /* private */ int32_t System_IO_StreamReader_Decode(System_IO_StreamReader* this__);
extern /* private */ void System_IO_StreamReader_Start(System_IO_StreamReader* this__);
extern /* private */ int32_t System_IO_StreamReader_NextByte(System_IO_StreamReader* this__);
extern /* private */ void System_IO_StreamReader_Fill__System_Int32(System_IO_StreamReader* this__, int32_t need);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION System_IO_StreamReader_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static int32_t System_IO_StreamReader_Utf8 = 0;
static int32_t System_IO_StreamReader_Utf16LE = 0;
static int32_t System_IO_StreamReader_Utf16BE = 0;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void System_IO_StreamReader__TryIntialize__(void)
{
    il2c_try_intialize_type__(&System_IO_StreamReader_TYPE_INITIALIZER_INFORMATION__, NULL, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

int32_t* System_IO_StreamReader_Utf8_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&System_IO_StreamReader_TYPE_INITIALIZER_INFORMATION__))
    {
        System_IO_StreamReader__TryIntialize__();
    }
    return &System_IO_StreamReader_Utf8;
}

int32_t* System_IO_StreamReader_Utf16LE_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&System_IO_StreamReader_TYPE_INITIALIZER_INFORMATION__))
    {
        System_IO_StreamReader__TryIntialize__();
    }
    return &System_IO_StreamReader_Utf16LE;
}

int32_t* System_IO_StreamReader_Utf16BE_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&System_IO_StreamReader_TYPE_INITIALIZER_INFORMATION__))
    {
        System_IO_StreamReader__TryIntialize__();
    }
    return &System_IO_StreamReader_Utf16BE;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.IO.StreamReader

///////////////////////////////////////
// [3] System.IO.StreamReader..ctor(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_StreamReader__ctor__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_StreamReader* stack0_0__;
    System_String* stack1_0__;
    System_IO_FileStream* stack1_1__;
} System_IO_StreamReader__ctor__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_IO_StreamReader__ctor__System_String(System_IO_StreamReader* this__, System_String* path)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_StreamReader__ctor__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = path;
    stack2_0__ = 3;
    stack3_0__ = 1;
    frame__.stack1_1__ = il2c_get_uninitialized_object(System_IO_FileStream);
    System_IO_FileStream__ctor__System_String_System_IO_FileMode_System_IO_FileAccess(frame__.stack1_1__, frame__.stack1_0__, (System_IO_FileMode)stack2_0__, (System_IO_FileAccess)stack3_0__);
    stack2_0__ = 1;
    stack3_0__ = 0;
    System_IO_StreamReader__ctor__System_IO_Stream_System_Boolean_System_Boolean(frame__.stack0_0__, (System_IO_Stream*)frame__.stack1_1__, (bool)stack2_0__, (bool)stack3_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: System.IO.StreamReader.Dispose(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_StreamReader_Dispose__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_StreamReader* stack0_0__;
    System_IO_Stream* stack0_1__;
} System_IO_StreamReader_Dispose__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_IO_StreamReader_Dispose__System_Boolean(System_IO_StreamReader* this__, bool disposing)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_StreamReader_Dispose__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_stream;
    if (frame__.stack0_1__ == NULL) goto IL_001b;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->_leaveOpen;
    if (stack0_2__ != false) goto IL_001b;
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_stream;
    frame__.stack0_1__->vptr0__->Close(frame__.stack0_1__);
IL_001b:
    frame__.stack0_0__ = this__;
    stack1_0__ = NULL;
    frame__.stack0_0__->_stream = (System_IO_Stream*)stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.IO.StreamReader..ctor(System.IO.Stream,System.Boolean,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_StreamReader__ctor__System_IO_Stream_System_Boolean_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_StreamReader* stack0_0__;
    System_IO_Stream* stack0_1__;
    System_String* stack0_3__;
    System_ArgumentException* stack0_4__;
    il2c_arraytype(System_Byte)* stack1_1__;
    System_IO_Stream* stack1_2__;
} System_IO_StreamReader__ctor__System_IO_Stream_System_Boolean_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_IO_StreamReader__ctor__System_IO_Stream_System_Boolean_System_Boolean(System_IO_StreamReader* this__, System_IO_Stream* stream, bool detect, bool leaveOpen)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    int32_t stack1_0__;
    bool stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_StreamReader__ctor__System_IO_Stream_System_Boolean_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1024;
    frame__.stack1_1__ = il2c_new_array(System_Byte, stack1_0__);
    frame__.stack0_0__->_bytes = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->_pending = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->_lowSurrogate = stack1_0__;
    frame__.stack0_0__ = this__;
    System_IO_TextReader__ctor((System_IO_TextReader*)frame__.stack0_0__);
    frame__.stack0_1__ = stream;
    if (frame__.stack0_1__ != NULL) goto IL_002c;
    System_ThrowHelper_ArgumentNull();
IL_002c:
    frame__.stack0_1__ = stream;
    stack0_2__ = frame__.stack0_1__->vptr0__->get_CanRead(frame__.stack0_1__);
    if (stack0_2__ != false) goto IL_003f;
    frame__.stack0_3__ = Scan_string5899__;
    frame__.stack0_4__ = il2c_get_uninitialized_object(System_ArgumentException);
    System_ArgumentException__ctor__System_String(frame__.stack0_4__, frame__.stack0_3__);
    il2c_throw(frame__.stack0_4__);
IL_003f:
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = stream;
    frame__.stack0_0__->_stream = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_3__ = detect;
    frame__.stack0_0__->_detect = stack1_3__;
    frame__.stack0_0__ = this__;
    stack1_3__ = leaveOpen;
    frame__.stack0_0__->_leaveOpen = stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: System.IO.StreamReader.Read()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_StreamReader_Read_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_StreamReader* stack0_0__;
    System_IO_Stream* stack0_1__;
    System_ObjectDisposedException* stack0_3__;
    System_String* stack1_0__;
    System_IO_StreamReader* stack1_2__;
} System_IO_StreamReader_Read_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_IO_StreamReader_Read(System_IO_StreamReader* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack0_2__;
    int32_t stack0_4__;
    int32_t stack1_1__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_StreamReader_Read_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_stream;
    if (frame__.stack0_1__ != NULL) goto IL_0014;
    stack0_2__ = NULL;
    frame__.stack1_0__ = Scan_string5905__;
    frame__.stack0_3__ = il2c_get_uninitialized_object(System_ObjectDisposedException);
    System_ObjectDisposedException__ctor__System_String_System_String(frame__.stack0_3__, (System_String*)stack0_2__, frame__.stack1_0__);
    il2c_throw(frame__.stack0_3__);
IL_0014:
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->_pending;
    stack1_1__ = -1;
    if (stack0_4__ == stack1_1__) goto IL_002b;
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->_pending;
    frame__.stack1_2__ = this__;
    stack2_0__ = -1;
    frame__.stack1_2__->_pending = stack2_0__;
    il2c_return_unlink_with_value(&frame__, stack0_4__);
IL_002b:
    frame__.stack0_0__ = this__;
    stack0_4__ = System_IO_StreamReader_Decode(frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_4__);
}

///////////////////////////////////////
// [3] Virtual: System.IO.StreamReader.Peek()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_StreamReader_Peek_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_StreamReader* stack0_0__;
    System_IO_Stream* stack0_1__;
    System_ObjectDisposedException* stack0_3__;
    System_String* stack1_0__;
    System_IO_StreamReader* stack1_2__;
} System_IO_StreamReader_Peek_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_IO_StreamReader_Peek(System_IO_StreamReader* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack0_2__;
    int32_t stack0_4__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_StreamReader_Peek_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_stream;
    if (frame__.stack0_1__ != NULL) goto IL_0014;
    stack0_2__ = NULL;
    frame__.stack1_0__ = Scan_string5905__;
    frame__.stack0_3__ = il2c_get_uninitialized_object(System_ObjectDisposedException);
    System_ObjectDisposedException__ctor__System_String_System_String(frame__.stack0_3__, (System_String*)stack0_2__, frame__.stack1_0__);
    il2c_throw(frame__.stack0_3__);
IL_0014:
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->_pending;
    stack1_1__ = -1;
    if (stack0_4__ != stack1_1__) goto IL_0029;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = this__;
    stack1_1__ = System_IO_StreamReader_Decode(frame__.stack1_2__);
    frame__.stack0_0__->_pending = stack1_1__;
IL_0029:
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->_pending;
    il2c_return_unlink_with_value(&frame__, stack0_4__);
}

///////////////////////////////////////
// [3] System.IO.StreamReader.Decode()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_StreamReader_Decode_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_StreamReader* stack0_0__;
    il2c_arraytype(System_Byte)* stack0_3__;
    System_IO_StreamReader* stack1_1__;
    il2c_arraytype(System_Byte)* stack1_2__;
    System_IO_StreamReader* stack2_1__;
    System_IO_StreamReader* stack3_1__;
} System_IO_StreamReader_Decode_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_IO_StreamReader_Decode(System_IO_StreamReader* this__)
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
    int32_t local6__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_2__;
    uint8_t stack0_4__;
    int32_t stack1_0__;
    uint8_t stack1_3__;
    int32_t stack2_0__;
    int32_t stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_StreamReader_Decode_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_lowSurrogate;
    stack1_0__ = 0;
    if (stack0_1__ < stack1_0__) goto IL_0017;
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_lowSurrogate;
    frame__.stack1_1__ = this__;
    stack2_0__ = -1;
    frame__.stack1_1__->_lowSurrogate = stack2_0__;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
IL_0017:
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->_started;
    if (stack0_2__ != false) goto IL_0025;
    frame__.stack0_0__ = this__;
    System_IO_StreamReader_Start(frame__.stack0_0__);
IL_0025:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_encoding;
    if (stack0_1__ == 0) goto IL_0064;
    frame__.stack0_0__ = this__;
    stack0_1__ = System_IO_StreamReader_NextByte(frame__.stack0_0__);
    local3__ = stack0_1__;
    stack0_1__ = local3__;
    stack1_0__ = 0;
    if (stack0_1__ >= stack1_0__) goto IL_003a;
    stack0_1__ = -1;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
IL_003a:
    frame__.stack0_0__ = this__;
    stack0_1__ = System_IO_StreamReader_NextByte(frame__.stack0_0__);
    local4__ = stack0_1__;
    stack0_1__ = local4__;
    stack1_0__ = 0;
    if (stack0_1__ >= stack1_0__) goto IL_004d;
    stack0_1__ = 65533;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
IL_004d:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_encoding;
    stack1_0__ = 1;
    if (stack0_1__ == stack1_0__) goto IL_005d;
    stack0_1__ = local3__;
    stack1_0__ = 8;
    stack0_1__ = (int32_t)((uint32_t)stack0_1__ << (int32_t)stack1_0__);
    stack1_0__ = local4__;
    stack0_1__ = stack0_1__ | stack1_0__;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
IL_005d:
    stack0_1__ = local3__;
    stack1_0__ = local4__;
    stack2_0__ = 8;
    stack1_0__ = (int32_t)((uint32_t)stack1_0__ << (int32_t)stack2_0__);
    stack0_1__ = stack0_1__ | stack1_0__;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
IL_0064:
    frame__.stack0_0__ = this__;
    stack0_1__ = System_IO_StreamReader_NextByte(frame__.stack0_0__);
    local0__ = stack0_1__;
    stack0_1__ = local0__;
    stack1_0__ = 128;
    if (stack0_1__ >= stack1_0__) goto IL_0075;
    stack0_1__ = local0__;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
IL_0075:
    stack0_1__ = local0__;
    stack1_0__ = 224;
    stack0_1__ = stack0_1__ & stack1_0__;
    stack1_0__ = 192;
    if (stack0_1__ != stack1_0__) goto IL_008c;
    stack0_1__ = 1;
    local1__ = stack0_1__;
    stack0_1__ = local0__;
    stack1_0__ = 31;
    stack0_1__ = stack0_1__ & stack1_0__;
    local2__ = stack0_1__;
    goto IL_00bf;
IL_008c:
    stack0_1__ = local0__;
    stack1_0__ = 240;
    stack0_1__ = stack0_1__ & stack1_0__;
    stack1_0__ = 224;
    if (stack0_1__ != stack1_0__) goto IL_00a3;
    stack0_1__ = 2;
    local1__ = stack0_1__;
    stack0_1__ = local0__;
    stack1_0__ = 15;
    stack0_1__ = stack0_1__ & stack1_0__;
    local2__ = stack0_1__;
    goto IL_00bf;
IL_00a3:
    stack0_1__ = local0__;
    stack1_0__ = 248;
    stack0_1__ = stack0_1__ & stack1_0__;
    stack1_0__ = 240;
    if (stack0_1__ != stack1_0__) goto IL_00b9;
    stack0_1__ = 3;
    local1__ = stack0_1__;
    stack0_1__ = local0__;
    stack1_0__ = 7;
    stack0_1__ = stack0_1__ & stack1_0__;
    local2__ = stack0_1__;
    goto IL_00bf;
IL_00b9:
    stack0_1__ = 65533;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
IL_00bf:
    frame__.stack0_0__ = this__;
    stack1_0__ = local1__;
    System_IO_StreamReader_Fill__System_Int32(frame__.stack0_0__, stack1_0__);
    stack0_1__ = 0;
    local5__ = stack0_1__;
    goto IL_0122;
IL_00cb:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_bytePos;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->_byteLen;
    if (stack0_1__ >= stack1_0__) goto IL_00f3;
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_bytes;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->_bytePos;
    stack0_4__ = il2c_array_item(frame__.stack0_3__, uint8_t, stack1_0__);
    stack1_0__ = 192;
    stack0_1__ = stack0_4__ & stack1_0__;
    stack1_0__ = 128;
    if (stack0_1__ == stack1_0__) goto IL_00f9;
IL_00f3:
    stack0_1__ = 65533;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
IL_00f9:
    stack0_1__ = local2__;
    stack1_0__ = 6;
    stack0_1__ = (int32_t)((uint32_t)stack0_1__ << (int32_t)stack1_0__);
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->_bytes;
    frame__.stack2_1__ = this__;
    frame__.stack3_1__ = this__;
    stack3_0__ = frame__.stack3_1__->_bytePos;
    local6__ = stack3_0__;
    stack3_0__ = local6__;
    stack4_0__ = 1;
    stack3_0__ = stack3_0__ + stack4_0__;
    frame__.stack2_1__->_bytePos = stack3_0__;
    stack2_0__ = local6__;
    stack1_3__ = il2c_array_item(frame__.stack1_2__, uint8_t, stack2_0__);
    stack2_0__ = 63;
    stack1_0__ = stack1_3__ & stack2_0__;
    stack0_1__ = stack0_1__ | stack1_0__;
    local2__ = stack0_1__;
    stack0_1__ = local5__;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    local5__ = stack0_1__;
IL_0122:
    stack0_1__ = local5__;
    stack1_0__ = local1__;
    if (stack0_1__ < stack1_0__) goto IL_00cb;
    stack0_1__ = local2__;
    stack1_0__ = 65535;
    if (stack0_1__ <= stack1_0__) goto IL_0155;
    stack0_1__ = local2__;
    stack1_0__ = 65536;
    stack0_1__ = stack0_1__ - stack1_0__;
    local2__ = stack0_1__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 56320;
    stack2_0__ = local2__;
    stack3_0__ = 1023;
    stack2_0__ = stack2_0__ & stack3_0__;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack0_0__->_lowSurrogate = stack1_0__;
    stack0_1__ = 55296;
    stack1_0__ = local2__;
    stack2_0__ = 10;
    stack1_0__ = (int32_t)((int32_t)stack1_0__ >> (int32_t)stack2_0__);
    stack0_1__ = stack0_1__ + stack1_0__;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
IL_0155:
    stack0_1__ = local2__;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] System.IO.StreamReader.Start()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_StreamReader_Start_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_StreamReader* stack0_0__;
    il2c_arraytype(System_Byte)* stack0_2__;
    System_IO_StreamReader* stack1_1__;
} System_IO_StreamReader_Start_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_IO_StreamReader_Start(System_IO_StreamReader* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    uint8_t stack0_3__;
    bool stack0_4__;
    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_StreamReader_Start_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->_started = (bool)stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 3;
    System_IO_StreamReader_Fill__System_Int32(frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_byteLen;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->_bytePos;
    stack0_1__ = stack0_1__ - stack1_0__;
    local0__ = stack0_1__;
    stack0_1__ = local0__;
    stack1_0__ = 3;
    if (stack0_1__ < stack1_0__) goto IL_006f;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->_bytes;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->_bytePos;
    stack0_3__ = il2c_array_item(frame__.stack0_2__, uint8_t, stack1_0__);
    stack1_0__ = 239;
    if (stack0_3__ != stack1_0__) goto IL_006f;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->_bytes;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->_bytePos;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack0_3__ = il2c_array_item(frame__.stack0_2__, uint8_t, stack1_0__);
    stack1_0__ = 187;
    if (stack0_3__ != stack1_0__) goto IL_006f;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->_bytes;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->_bytePos;
    stack2_0__ = 2;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack0_3__ = il2c_array_item(frame__.stack0_2__, uint8_t, stack1_0__);
    stack1_0__ = 191;
    if (stack0_3__ != stack1_0__) goto IL_006f;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->_bytePos;
    stack2_0__ = 3;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack0_0__->_bytePos = stack1_0__;
    il2c_return_unlink(&frame__);
IL_006f:
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->_detect;
    if (stack0_4__ == false) goto IL_00bb;
    stack0_1__ = local0__;
    stack1_0__ = 2;
    if (stack0_1__ < stack1_0__) goto IL_00bb;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->_bytes;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->_bytePos;
    stack0_3__ = il2c_array_item(frame__.stack0_2__, uint8_t, stack1_0__);
    stack1_0__ = 255;
    if (stack0_3__ != stack1_0__) goto IL_00bb;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->_bytes;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->_bytePos;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack0_3__ = il2c_array_item(frame__.stack0_2__, uint8_t, stack1_0__);
    stack1_0__ = 254;
    if (stack0_3__ != stack1_0__) goto IL_00bb;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->_encoding = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->_bytePos;
    stack2_0__ = 2;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack0_0__->_bytePos = stack1_0__;
    il2c_return_unlink(&frame__);
IL_00bb:
    frame__.stack0_0__ = this__;
    stack0_4__ = frame__.stack0_0__->_detect;
    if (stack0_4__ == false) goto IL_0106;
    stack0_1__ = local0__;
    stack1_0__ = 2;
    if (stack0_1__ < stack1_0__) goto IL_0106;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->_bytes;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->_bytePos;
    stack0_3__ = il2c_array_item(frame__.stack0_2__, uint8_t, stack1_0__);
    stack1_0__ = 254;
    if (stack0_3__ != stack1_0__) goto IL_0106;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->_bytes;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->_bytePos;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    stack0_3__ = il2c_array_item(frame__.stack0_2__, uint8_t, stack1_0__);
    stack1_0__ = 255;
    if (stack0_3__ != stack1_0__) goto IL_0106;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->_encoding = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->_bytePos;
    stack2_0__ = 2;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack0_0__->_bytePos = stack1_0__;
IL_0106:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.IO.StreamReader.NextByte()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_StreamReader_NextByte_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_StreamReader* stack0_0__;
    il2c_arraytype(System_Byte)* stack0_2__;
    System_IO_StreamReader* stack1_1__;
    System_IO_StreamReader* stack2_0__;
} System_IO_StreamReader_NextByte_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_IO_StreamReader_NextByte(System_IO_StreamReader* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    uint8_t stack0_3__;
    int32_t stack1_0__;
    int32_t stack2_1__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_StreamReader_NextByte_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    System_IO_StreamReader_Fill__System_Int32(frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_bytePos;
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->_byteLen;
    if (stack0_1__ < stack1_0__) goto IL_0017;
    stack0_1__ = -1;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
IL_0017:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->_bytes;
    frame__.stack1_1__ = this__;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->_bytePos;
    local0__ = stack2_1__;
    stack2_1__ = local0__;
    stack3_0__ = 1;
    stack2_1__ = stack2_1__ + stack3_0__;
    frame__.stack1_1__->_bytePos = stack2_1__;
    stack1_0__ = local0__;
    stack0_3__ = il2c_array_item(frame__.stack0_2__, uint8_t, stack1_0__);
    il2c_return_unlink_with_value(&frame__, (int32_t)stack0_3__);
}

///////////////////////////////////////
// [3] System.IO.StreamReader.Fill(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_StreamReader_Fill__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_StreamReader* stack0_0__;
    il2c_arraytype(System_Byte)* stack0_2__;
    System_IO_Stream* stack0_3__;
    System_IO_StreamReader* stack1_0__;
    il2c_arraytype(System_Byte)* stack1_2__;
    System_IO_StreamReader* stack2_0__;
    il2c_arraytype(System_Byte)* stack2_1__;
    System_IO_StreamReader* stack3_0__;
    il2c_arraytype(System_Byte)* stack3_2__;
    System_IO_StreamReader* stack4_1__;
} System_IO_StreamReader_Fill__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_IO_StreamReader_Fill__System_Int32(System_IO_StreamReader* this__, int32_t need)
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
    int32_t stack1_1__;
    uint8_t stack2_2__;
    int32_t stack2_3__;
    int32_t stack3_1__;
    uintptr_t stack3_3__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_StreamReader_Fill__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_byteLen;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->_bytePos;
    stack0_1__ = stack0_1__ - stack1_1__;
    stack1_1__ = need;
    if (stack0_1__ < stack1_1__) goto IL_0011;
    il2c_return_unlink(&frame__);
IL_0011:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_byteLen;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->_bytePos;
    stack0_1__ = stack0_1__ - stack1_1__;
    local0__ = stack0_1__;
    stack0_1__ = 0;
    local1__ = stack0_1__;
    goto IL_003e;
IL_0023:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->_bytes;
    stack1_1__ = local1__;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->_bytes;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->_bytePos;
    stack4_0__ = local1__;
    stack3_1__ = stack3_1__ + stack4_0__;
    stack2_2__ = il2c_array_item(frame__.stack2_1__, uint8_t, stack3_1__);
    il2c_array_item(frame__.stack0_2__, System_Byte, stack1_1__) = stack2_2__;
    stack0_1__ = local1__;
    stack1_1__ = 1;
    stack0_1__ = stack0_1__ + stack1_1__;
    local1__ = stack0_1__;
IL_003e:
    stack0_1__ = local1__;
    stack1_1__ = local0__;
    if (stack0_1__ < stack1_1__) goto IL_0023;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0;
    frame__.stack0_0__->_bytePos = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_1__ = local0__;
    frame__.stack0_0__->_byteLen = stack1_1__;
    goto IL_008b;
IL_0052:
    frame__.stack0_0__ = this__;
    frame__.stack0_3__ = frame__.stack0_0__->_stream;
    frame__.stack1_0__ = this__;
    frame__.stack1_2__ = frame__.stack1_0__->_bytes;
    frame__.stack2_0__ = this__;
    stack2_3__ = frame__.stack2_0__->_byteLen;
    frame__.stack3_0__ = this__;
    frame__.stack3_2__ = frame__.stack3_0__->_bytes;
    stack3_3__ = (uintptr_t)frame__.stack3_2__->Length;
    stack3_1__ = (int32_t)stack3_3__;
    frame__.stack4_1__ = this__;
    stack4_0__ = frame__.stack4_1__->_byteLen;
    stack3_1__ = stack3_1__ - stack4_0__;
    stack0_1__ = frame__.stack0_3__->vptr0__->Read__System_Array__System_Byte_System_Int32_System_Int32(frame__.stack0_3__, frame__.stack1_2__, stack2_3__, stack3_1__);
    local2__ = stack0_1__;
    stack0_1__ = local2__;
    stack1_1__ = 0;
    if (stack0_1__ <= stack1_1__) goto IL_0094;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->_byteLen;
    stack2_3__ = local2__;
    stack1_1__ = stack1_1__ + stack2_3__;
    frame__.stack0_0__->_byteLen = stack1_1__;
IL_008b:
    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_byteLen;
    stack1_1__ = need;
    if (stack0_1__ < stack1_1__) goto IL_0052;
IL_0094:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.IO.StreamReader..ctor(System.IO.Stream)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_StreamReader__ctor__System_IO_Stream_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_StreamReader* stack0_0__;
    System_IO_Stream* stack1_0__;
} System_IO_StreamReader__ctor__System_IO_Stream_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_IO_StreamReader__ctor__System_IO_Stream(System_IO_StreamReader* this__, System_IO_Stream* stream)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_StreamReader__ctor__System_IO_Stream_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = stream;
    stack2_0__ = 1;
    stack3_0__ = 0;
    System_IO_StreamReader__ctor__System_IO_Stream_System_Boolean_System_Boolean(frame__.stack0_0__, frame__.stack1_0__, (bool)stack2_0__, (bool)stack3_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
System_IO_StreamReader_VTABLE_DECL__ System_IO_StreamReader_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*))System_IO_TextReader_Close,
    (void (*)(void*, bool))System_IO_StreamReader_Dispose__System_Boolean,
    (int32_t (*)(void*))System_IO_StreamReader_Peek,
    (int32_t (*)(void*))System_IO_StreamReader_Read,
    (System_String* (*)(void*))System_IO_TextReader_ReadLine,
    (System_String* (*)(void*))System_IO_TextReader_ReadToEnd,
};

// [7-13] VTable for System.IDisposable
System_IDisposable_VTABLE_DECL__ System_IO_StreamReader_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_IO_StreamReader, System_IDisposable),
    .Dispose = (void (*)(void*))System_IO_TextReader_Dispose,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_IO_StreamReader, "System.IO.StreamReader", IL2C_TYPE_REFERENCE, sizeof(System_IO_StreamReader), System_IO_TextReader, 2, 1)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_IO_StreamReader, _stream)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_IO_StreamReader, _bytes)
    IL2C_RUNTIME_TYPE_INTERFACE(System_IO_StreamReader, System_IDisposable)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
