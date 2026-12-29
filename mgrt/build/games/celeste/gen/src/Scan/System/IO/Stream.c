// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.IO.Stream

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.IO.Stream

static void System_IO_Stream__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION System_IO_Stream_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct System_IO_Stream_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_Stream* Null;
} System_IO_Stream_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void System_IO_Stream__TryIntialize__(void)
{
    il2c_try_intialize_type__(&System_IO_Stream_TYPE_INITIALIZER_INFORMATION__, &System_IO_Stream_STATIC_FIELDS__, System_IO_Stream__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

System_IO_Stream** System_IO_Stream_Null_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&System_IO_Stream_TYPE_INITIALIZER_INFORMATION__))
    {
        System_IO_Stream__TryIntialize__();
    }
    return &System_IO_Stream_STATIC_FIELDS__.Null;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.IO.Stream

///////////////////////////////////////
// [3] System.IO.Stream..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_Stream__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_Byte)* stack0_1__;
    System_IO_MemoryStream* stack0_2__;
} System_IO_Stream__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_IO_Stream__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_Stream__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_new_array(System_Byte, stack0_0__);
    stack1_0__ = 0;
    frame__.stack0_2__ = il2c_get_uninitialized_object(System_IO_MemoryStream);
    System_IO_MemoryStream__ctor__System_Array__System_Byte_System_Boolean(frame__.stack0_2__, frame__.stack0_1__, (bool)stack1_0__);
    System_IO_Stream_STATIC_FIELDS__.Null = (System_IO_Stream*)frame__.stack0_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.IO.Stream.Dispose()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_Stream_Dispose_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_Stream* stack0_0__;
} System_IO_Stream_Dispose_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_IO_Stream_Dispose(System_IO_Stream* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_Stream_Dispose_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_0__->vptr0__->Close(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: System.IO.Stream.Close()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_Stream_Close_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_Stream* stack0_0__;
} System_IO_Stream_Close_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_IO_Stream_Close(System_IO_Stream* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_Stream_Close_EXECUTION_FRAME__ frame__ =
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
// [3] Virtual: System.IO.Stream.WriteByte(System.Byte)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_Stream_WriteByte__System_Byte_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_Byte)* local0__;
    il2c_arraytype(System_Byte)* stack0_1__;
    System_IO_Stream* stack0_2__;
    il2c_arraytype(System_Byte)* stack1_1__;
} System_IO_Stream_WriteByte__System_Byte_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_IO_Stream_WriteByte__System_Byte(System_IO_Stream* this__, uint8_t value)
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

    System_IO_Stream_WriteByte__System_Byte_EXECUTION_FRAME__ frame__ =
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
    frame__.stack0_2__->vptr0__->Write__System_Array__System_Byte_System_Int32_System_Int32(frame__.stack0_2__, frame__.stack1_1__, stack2_1__, stack3_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: System.IO.Stream.ReadByte()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_Stream_ReadByte_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_Byte)* local0__;
    il2c_arraytype(System_Byte)* stack0_1__;
    System_IO_Stream* stack0_2__;
    il2c_arraytype(System_Byte)* stack1_0__;
} System_IO_Stream_ReadByte_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_IO_Stream_ReadByte(System_IO_Stream* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    uint8_t stack0_3__;
    int32_t stack1_1__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_Stream_ReadByte_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 1;
    frame__.stack0_1__ = il2c_new_array(System_Byte, stack0_0__);
    frame__.local0__ = frame__.stack0_1__;
    frame__.stack0_2__ = this__;
    frame__.stack1_0__ = frame__.local0__;
    stack2_0__ = 0;
    stack3_0__ = 1;
    stack0_0__ = frame__.stack0_2__->vptr0__->Read__System_Array__System_Byte_System_Int32_System_Int32(frame__.stack0_2__, frame__.stack1_0__, stack2_0__, stack3_0__);
    if (stack0_0__ == 0) goto IL_0016;
    frame__.stack0_1__ = frame__.local0__;
    stack1_1__ = 0;
    stack0_3__ = il2c_array_item(frame__.stack0_1__, uint8_t, stack1_1__);
    il2c_return_unlink_with_value(&frame__, (int32_t)stack0_3__);
IL_0016:
    stack0_0__ = -1;
    il2c_return_unlink_with_value(&frame__, stack0_0__);
}

///////////////////////////////////////
// [3] System.IO.Stream.CopyTo(System.IO.Stream)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_Stream_CopyTo__System_IO_Stream_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_Stream* stack0_0__;
    System_IO_Stream* stack1_0__;
} System_IO_Stream_CopyTo__System_IO_Stream_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_IO_Stream_CopyTo__System_IO_Stream(System_IO_Stream* this__, System_IO_Stream* destination)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_Stream_CopyTo__System_IO_Stream_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = destination;
    stack2_0__ = 81920;
    frame__.stack0_0__->vptr0__->CopyTo__System_IO_Stream_System_Int32(frame__.stack0_0__, frame__.stack1_0__, stack2_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.IO.Stream..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_Stream__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_Stream* stack0_0__;
} System_IO_Stream__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_IO_Stream__ctor(System_IO_Stream* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_Stream__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: System.IO.Stream.Dispose(System.Boolean)

//-------------------
// [3-2] Function body:

void System_IO_Stream_Dispose__System_Boolean(System_IO_Stream* this__, bool disposing)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Virtual: System.IO.Stream.CopyTo(System.IO.Stream,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_Stream_CopyTo__System_IO_Stream_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_Byte)* local0__;
    System_IO_Stream* stack0_0__;
    il2c_arraytype(System_Byte)* stack0_2__;
    il2c_arraytype(System_Byte)* stack1_0__;
    il2c_arraytype(System_Byte)* stack3_0__;
} System_IO_Stream_CopyTo__System_IO_Stream_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_IO_Stream_CopyTo__System_IO_Stream_System_Int32(System_IO_Stream* this__, System_IO_Stream* destination, int32_t bufferSize)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local1__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_1__;
    int32_t stack2_0__;
    uintptr_t stack3_1__;
    int32_t stack3_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_Stream_CopyTo__System_IO_Stream_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = destination;
    if (frame__.stack0_0__ != NULL) goto IL_0008;
    System_ThrowHelper_ArgumentNull();
IL_0008:
    stack0_1__ = bufferSize;
    frame__.stack0_2__ = il2c_new_array(System_Byte, stack0_1__);
    frame__.local0__ = frame__.stack0_2__;
    goto IL_001a;
IL_0011:
    frame__.stack0_0__ = destination;
    frame__.stack1_0__ = frame__.local0__;
    stack2_0__ = 0;
    stack3_2__ = local1__;
    frame__.stack0_0__->vptr0__->Write__System_Array__System_Byte_System_Int32_System_Int32(frame__.stack0_0__, frame__.stack1_0__, stack2_0__, stack3_2__);
IL_001a:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = frame__.local0__;
    stack2_0__ = 0;
    frame__.stack3_0__ = frame__.local0__;
    stack3_1__ = (uintptr_t)frame__.stack3_0__->Length;
    stack3_2__ = (int32_t)stack3_1__;
    stack0_1__ = frame__.stack0_0__->vptr0__->Read__System_Array__System_Byte_System_Int32_System_Int32(frame__.stack0_0__, frame__.stack1_0__, stack2_0__, stack3_2__);
    stack1_1__ = stack0_1__;
    local1__ = stack1_1__;
    if (stack0_1__ != 0) goto IL_0011;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-13] VTable for System.IDisposable
System_IDisposable_VTABLE_DECL__ System_IO_Stream_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_IO_Stream, System_IDisposable),
    .Dispose = (void (*)(void*))System_IO_Stream_Dispose,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_ABSTRACT_BEGIN(System_IO_Stream, "System.IO.Stream", sizeof(System_IO_Stream), System_Object, 0, 1)
    IL2C_RUNTIME_TYPE_INTERFACE(System_IO_Stream, System_IDisposable)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
