// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.IO.TextReader

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.IO.TextReader

///////////////////////////////////////
// [3] System.IO.TextReader.Dispose()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_TextReader_Dispose_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_TextReader* stack0_0__;
} System_IO_TextReader_Dispose_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_IO_TextReader_Dispose(System_IO_TextReader* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_TextReader_Dispose_EXECUTION_FRAME__ frame__ =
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
// [3] Virtual: System.IO.TextReader.ReadLine()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_TextReader_ReadLine_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_Char)* local0__;
    il2c_arraytype(System_Char)* local3__;
    il2c_arraytype(System_Char)* stack0_1__;
    System_IO_TextReader* stack0_2__;
    System_String* stack0_4__;
    il2c_arraytype(System_Char)* stack1_1__;
    il2c_arraytype(System_Char)* stack2_2__;
} System_IO_TextReader_ReadLine_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* System_IO_TextReader_ReadLine(System_IO_TextReader* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local1__ = 0;
    int32_t local2__ = 0;
    int32_t local4__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    untyped_ptr stack0_3__;
    uintptr_t stack0_5__;
    int32_t stack1_0__;
    uintptr_t stack1_2__;
    int32_t stack2_0__;
    uint16_t stack2_1__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_TextReader_ReadLine_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 128;
    frame__.stack0_1__ = il2c_new_array(System_Char, stack0_0__);
    frame__.local0__ = frame__.stack0_1__;
    stack0_0__ = 0;
    local1__ = stack0_0__;
IL_000d:
    frame__.stack0_2__ = this__;
    stack0_0__ = frame__.stack0_2__->vptr0__->Read(frame__.stack0_2__);
    local2__ = stack0_0__;
    stack0_0__ = local2__;
    stack1_0__ = -1;
    if (stack0_0__ != stack1_0__) goto IL_0027;
    stack0_0__ = local1__;
    stack1_0__ = 0;
    if (stack0_0__ > stack1_0__) goto IL_001e;
    stack0_3__ = NULL;
    il2c_return_unlink_with_objref(&frame__, (System_String*)stack0_3__);
IL_001e:
    frame__.stack0_1__ = frame__.local0__;
    stack1_0__ = 0;
    stack2_0__ = local1__;
    frame__.stack0_4__ = System_String__ctor__System_Array__System_Char_System_Int32_System_Int32(frame__.stack0_1__, stack1_0__, stack2_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_4__);
IL_0027:
    stack0_0__ = local2__;
    stack1_0__ = 13;
    if (stack0_0__ == stack1_0__) goto IL_0031;
    stack0_0__ = local2__;
    stack1_0__ = 10;
    if (stack0_0__ != stack1_0__) goto IL_0050;
IL_0031:
    stack0_0__ = local2__;
    stack1_0__ = 13;
    if (stack0_0__ != stack1_0__) goto IL_0047;
    frame__.stack0_2__ = this__;
    stack0_0__ = frame__.stack0_2__->vptr0__->Peek(frame__.stack0_2__);
    stack1_0__ = 10;
    if (stack0_0__ != stack1_0__) goto IL_0047;
    frame__.stack0_2__ = this__;
    stack0_0__ = frame__.stack0_2__->vptr0__->Read(frame__.stack0_2__);
IL_0047:
    frame__.stack0_1__ = frame__.local0__;
    stack1_0__ = 0;
    stack2_0__ = local1__;
    frame__.stack0_4__ = System_String__ctor__System_Array__System_Char_System_Int32_System_Int32(frame__.stack0_1__, stack1_0__, stack2_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_4__);
IL_0050:
    stack0_0__ = local1__;
    frame__.stack1_1__ = frame__.local0__;
    stack1_2__ = (uintptr_t)frame__.stack1_1__->Length;
    stack1_0__ = (int32_t)stack1_2__;
    if (stack0_0__ != stack1_0__) goto IL_007b;
    frame__.stack0_1__ = frame__.local0__;
    stack0_5__ = (uintptr_t)frame__.stack0_1__->Length;
    stack0_0__ = (int32_t)stack0_5__;
    stack1_0__ = 2;
    stack0_0__ = stack0_0__ * stack1_0__;
    frame__.stack0_1__ = il2c_new_array(System_Char, stack0_0__);
    frame__.local3__ = frame__.stack0_1__;
    stack0_0__ = 0;
    local4__ = stack0_0__;
    goto IL_0074;
IL_0066:
    frame__.stack0_1__ = frame__.local3__;
    stack1_0__ = local4__;
    frame__.stack2_2__ = frame__.local0__;
    stack3_0__ = local4__;
    stack2_1__ = (uint16_t)il2c_array_item(frame__.stack2_2__, wchar_t, stack3_0__);
    il2c_array_item(frame__.stack0_1__, System_Char, stack1_0__) = (wchar_t)stack2_1__;
    stack0_0__ = local4__;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    local4__ = stack0_0__;
IL_0074:
    stack0_0__ = local4__;
    stack1_0__ = local1__;
    if (stack0_0__ < stack1_0__) goto IL_0066;
    frame__.stack0_1__ = frame__.local3__;
    frame__.local0__ = frame__.stack0_1__;
IL_007b:
    frame__.stack0_1__ = frame__.local0__;
    stack1_0__ = local1__;
    stack2_0__ = stack1_0__;
    stack3_0__ = 1;
    stack2_0__ = stack2_0__ + stack3_0__;
    local1__ = stack2_0__;
    stack2_0__ = local2__;
    stack2_1__ = (uint16_t)stack2_0__;
    il2c_array_item(frame__.stack0_1__, System_Char, stack1_0__) = (wchar_t)stack2_1__;
    goto IL_000d;
}

///////////////////////////////////////
// [3] Virtual: System.IO.TextReader.ReadToEnd()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_TextReader_ReadToEnd_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_Char)* local0__;
    il2c_arraytype(System_Char)* local3__;
    il2c_arraytype(System_Char)* stack0_1__;
    System_IO_TextReader* stack0_2__;
    System_String* stack0_3__;
    il2c_arraytype(System_Char)* stack1_1__;
    il2c_arraytype(System_Char)* stack2_2__;
} System_IO_TextReader_ReadToEnd_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* System_IO_TextReader_ReadToEnd(System_IO_TextReader* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local1__ = 0;
    int32_t local2__ = 0;
    int32_t local4__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    uintptr_t stack0_4__;
    int32_t stack1_0__;
    uintptr_t stack1_2__;
    int32_t stack2_0__;
    uint16_t stack2_1__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_TextReader_ReadToEnd_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 256;
    frame__.stack0_1__ = il2c_new_array(System_Char, stack0_0__);
    frame__.local0__ = frame__.stack0_1__;
    stack0_0__ = 0;
    local1__ = stack0_0__;
    goto IL_0043;
IL_000f:
    stack0_0__ = local1__;
    frame__.stack1_1__ = frame__.local0__;
    stack1_2__ = (uintptr_t)frame__.stack1_1__->Length;
    stack1_0__ = (int32_t)stack1_2__;
    if (stack0_0__ != stack1_0__) goto IL_003a;
    frame__.stack0_1__ = frame__.local0__;
    stack0_4__ = (uintptr_t)frame__.stack0_1__->Length;
    stack0_0__ = (int32_t)stack0_4__;
    stack1_0__ = 2;
    stack0_0__ = stack0_0__ * stack1_0__;
    frame__.stack0_1__ = il2c_new_array(System_Char, stack0_0__);
    frame__.local3__ = frame__.stack0_1__;
    stack0_0__ = 0;
    local4__ = stack0_0__;
    goto IL_0033;
IL_0025:
    frame__.stack0_1__ = frame__.local3__;
    stack1_0__ = local4__;
    frame__.stack2_2__ = frame__.local0__;
    stack3_0__ = local4__;
    stack2_1__ = (uint16_t)il2c_array_item(frame__.stack2_2__, wchar_t, stack3_0__);
    il2c_array_item(frame__.stack0_1__, System_Char, stack1_0__) = (wchar_t)stack2_1__;
    stack0_0__ = local4__;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    local4__ = stack0_0__;
IL_0033:
    stack0_0__ = local4__;
    stack1_0__ = local1__;
    if (stack0_0__ < stack1_0__) goto IL_0025;
    frame__.stack0_1__ = frame__.local3__;
    frame__.local0__ = frame__.stack0_1__;
IL_003a:
    frame__.stack0_1__ = frame__.local0__;
    stack1_0__ = local1__;
    stack2_0__ = stack1_0__;
    stack3_0__ = 1;
    stack2_0__ = stack2_0__ + stack3_0__;
    local1__ = stack2_0__;
    stack2_0__ = local2__;
    stack2_1__ = (uint16_t)stack2_0__;
    il2c_array_item(frame__.stack0_1__, System_Char, stack1_0__) = (wchar_t)stack2_1__;
IL_0043:
    frame__.stack0_2__ = this__;
    stack0_0__ = frame__.stack0_2__->vptr0__->Read(frame__.stack0_2__);
    stack1_0__ = stack0_0__;
    local2__ = stack1_0__;
    stack1_0__ = -1;
    if (stack0_0__ != stack1_0__) goto IL_000f;
    frame__.stack0_1__ = frame__.local0__;
    stack1_0__ = 0;
    stack2_0__ = local1__;
    frame__.stack0_3__ = System_String__ctor__System_Array__System_Char_System_Int32_System_Int32(frame__.stack0_1__, stack1_0__, stack2_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_3__);
}

///////////////////////////////////////
// [3] Virtual: System.IO.TextReader.Close()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_TextReader_Close_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_TextReader* stack0_0__;
} System_IO_TextReader_Close_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_IO_TextReader_Close(System_IO_TextReader* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_TextReader_Close_EXECUTION_FRAME__ frame__ =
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
// [3] Virtual: System.IO.TextReader.Dispose(System.Boolean)

//-------------------
// [3-2] Function body:

void System_IO_TextReader_Dispose__System_Boolean(System_IO_TextReader* this__, bool disposing)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Virtual: System.IO.TextReader.Read()

//-------------------
// [3-2] Function body:

int32_t System_IO_TextReader_Read(System_IO_TextReader* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = -1;
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Virtual: System.IO.TextReader.Peek()

//-------------------
// [3-2] Function body:

int32_t System_IO_TextReader_Peek(System_IO_TextReader* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = -1;
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] System.IO.TextReader..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_TextReader__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_TextReader* stack0_0__;
} System_IO_TextReader__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_IO_TextReader__ctor(System_IO_TextReader* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_TextReader__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
System_IO_TextReader_VTABLE_DECL__ System_IO_TextReader_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*))System_IO_TextReader_Close,
    (void (*)(void*, bool))System_IO_TextReader_Dispose__System_Boolean,
    (int32_t (*)(void*))System_IO_TextReader_Peek,
    (int32_t (*)(void*))System_IO_TextReader_Read,
    (System_String* (*)(void*))System_IO_TextReader_ReadLine,
    (System_String* (*)(void*))System_IO_TextReader_ReadToEnd,
};

// [7-13] VTable for System.IDisposable
System_IDisposable_VTABLE_DECL__ System_IO_TextReader_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_IO_TextReader, System_IDisposable),
    .Dispose = (void (*)(void*))System_IO_TextReader_Dispose,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_IO_TextReader, "System.IO.TextReader", IL2C_TYPE_REFERENCE, sizeof(System_IO_TextReader), System_Object, 0, 1)
    IL2C_RUNTIME_TYPE_INTERFACE(System_IO_TextReader, System_IDisposable)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
