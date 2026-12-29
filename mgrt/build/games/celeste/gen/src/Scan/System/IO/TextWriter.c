// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.IO.TextWriter

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.IO.TextWriter

///////////////////////////////////////
// [3] System.IO.TextWriter.Dispose()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_TextWriter_Dispose_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_TextWriter* stack0_0__;
} System_IO_TextWriter_Dispose_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_IO_TextWriter_Dispose(System_IO_TextWriter* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_TextWriter_Dispose_EXECUTION_FRAME__ frame__ =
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
// [3] Virtual: System.IO.TextWriter.Write(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_TextWriter_Write__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_IO_TextWriter* stack0_2__;
    System_String* stack1_0__;
} System_IO_TextWriter_Write__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_IO_TextWriter_Write__System_String(System_IO_TextWriter* this__, System_String* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_1__;
    wchar_t stack1_2__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_TextWriter_Write__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = value;
    if (frame__.stack0_0__ != NULL) goto IL_0004;
    il2c_return_unlink(&frame__);
IL_0004:
    stack0_1__ = 0;
    local0__ = stack0_1__;
    goto IL_0019;
IL_0008:
    frame__.stack0_2__ = this__;
    frame__.stack1_0__ = value;
    stack2_0__ = local0__;
    stack1_2__ = System_String_get_Chars__System_Int32(frame__.stack1_0__, stack2_0__);
    frame__.stack0_2__->vptr0__->Write__System_Char(frame__.stack0_2__, stack1_2__);
    stack0_1__ = local0__;
    stack1_1__ = 1;
    stack0_1__ = stack0_1__ + stack1_1__;
    local0__ = stack0_1__;
IL_0019:
    stack0_1__ = local0__;
    frame__.stack1_0__ = value;
    stack1_1__ = System_String_get_Length(frame__.stack1_0__);
    if (stack0_1__ < stack1_1__) goto IL_0008;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: System.IO.TextWriter.Write(System.Array<System.Char>)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_TextWriter_Write__System_Array__System_Char_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_Char)* stack0_0__;
    System_IO_TextWriter* stack0_1__;
    il2c_arraytype(System_Char)* stack1_0__;
    il2c_arraytype(System_Char)* stack3_0__;
} System_IO_TextWriter_Write__System_Array__System_Char_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_IO_TextWriter_Write__System_Array__System_Char(System_IO_TextWriter* this__, il2c_arraytype(System_Char)* buffer)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack2_0__;
    uintptr_t stack3_1__;
    int32_t stack3_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_TextWriter_Write__System_Array__System_Char_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = buffer;
    if (frame__.stack0_0__ == NULL) goto IL_000e;
    frame__.stack0_1__ = this__;
    frame__.stack1_0__ = buffer;
    stack2_0__ = 0;
    frame__.stack3_0__ = buffer;
    stack3_1__ = (uintptr_t)frame__.stack3_0__->Length;
    stack3_2__ = (int32_t)stack3_1__;
    frame__.stack0_1__->vptr0__->Write__System_Array__System_Char_System_Int32_System_Int32(frame__.stack0_1__, frame__.stack1_0__, stack2_0__, stack3_2__);
IL_000e:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: System.IO.TextWriter.Write(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_TextWriter_Write__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_TextWriter* stack0_0__;
    System_String* stack1_1__;
} System_IO_TextWriter_Write__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_IO_TextWriter_Write__System_Boolean(System_IO_TextWriter* this__, bool value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_TextWriter_Write__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    if (stack1_0__ != false) goto IL_000b;
    frame__.stack1_1__ = Scan_string5910__;
    goto IL_0010;
IL_000b:
    frame__.stack1_1__ = Scan_string5909__;
IL_0010:
    frame__.stack0_0__->vptr0__->Write__System_String(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: System.IO.TextWriter.Write(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_TextWriter_Write__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_TextWriter* stack0_0__;
    System_String* stack1_1__;
} System_IO_TextWriter_Write__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_IO_TextWriter_Write__System_Int32(System_IO_TextWriter* this__, int32_t value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t* stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_TextWriter_Write__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = &value;
    frame__.stack1_1__ = System_Int32_ToString(stack1_0__);
    frame__.stack0_0__->vptr0__->Write__System_String(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: System.IO.TextWriter.Write(System.UInt32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_TextWriter_Write__System_UInt32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_TextWriter* stack0_0__;
    System_String* stack1_1__;
} System_IO_TextWriter_Write__System_UInt32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_IO_TextWriter_Write__System_UInt32(System_IO_TextWriter* this__, uint32_t value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    uint32_t* stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_TextWriter_Write__System_UInt32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = &value;
    frame__.stack1_1__ = System_UInt32_ToString(stack1_0__);
    frame__.stack0_0__->vptr0__->Write__System_String(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: System.IO.TextWriter.Write(System.Int64)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_TextWriter_Write__System_Int64_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_TextWriter* stack0_0__;
    System_String* stack1_1__;
} System_IO_TextWriter_Write__System_Int64_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_IO_TextWriter_Write__System_Int64(System_IO_TextWriter* this__, int64_t value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int64_t* stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_TextWriter_Write__System_Int64_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = &value;
    frame__.stack1_1__ = System_Int64_ToString(stack1_0__);
    frame__.stack0_0__->vptr0__->Write__System_String(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: System.IO.TextWriter.Write(System.UInt64)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_TextWriter_Write__System_UInt64_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_TextWriter* stack0_0__;
    System_String* stack1_1__;
} System_IO_TextWriter_Write__System_UInt64_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_IO_TextWriter_Write__System_UInt64(System_IO_TextWriter* this__, uint64_t value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    uint64_t* stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_TextWriter_Write__System_UInt64_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = &value;
    frame__.stack1_1__ = System_UInt64_ToString(stack1_0__);
    frame__.stack0_0__->vptr0__->Write__System_String(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: System.IO.TextWriter.Write(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_TextWriter_Write__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_TextWriter* stack0_0__;
    System_String* stack1_1__;
} System_IO_TextWriter_Write__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_IO_TextWriter_Write__System_Single(System_IO_TextWriter* this__, float value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float* stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_TextWriter_Write__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = &value;
    frame__.stack1_1__ = System_Single_ToString(stack1_0__);
    frame__.stack0_0__->vptr0__->Write__System_String(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: System.IO.TextWriter.Write(System.Double)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_TextWriter_Write__System_Double_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_TextWriter* stack0_0__;
    System_String* stack1_1__;
} System_IO_TextWriter_Write__System_Double_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_IO_TextWriter_Write__System_Double(System_IO_TextWriter* this__, double value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    double* stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_TextWriter_Write__System_Double_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = &value;
    frame__.stack1_1__ = System_Double_ToString(stack1_0__);
    frame__.stack0_0__->vptr0__->Write__System_String(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: System.IO.TextWriter.Write(System.Object)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_TextWriter_Write__System_Object_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* stack0_0__;
    System_IO_TextWriter* stack0_1__;
    System_Object* stack1_0__;
    System_String* stack1_1__;
} System_IO_TextWriter_Write__System_Object_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_IO_TextWriter_Write__System_Object(System_IO_TextWriter* this__, System_Object* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_TextWriter_Write__System_Object_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = value;
    if (frame__.stack0_0__ == NULL) goto IL_000f;
    frame__.stack0_1__ = this__;
    frame__.stack1_0__ = value;
    frame__.stack1_1__ = frame__.stack1_0__->vptr0__->ToString(frame__.stack1_0__);
    frame__.stack0_1__->vptr0__->Write__System_String(frame__.stack0_1__, frame__.stack1_1__);
IL_000f:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: System.IO.TextWriter.Close()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_TextWriter_Close_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_TextWriter* stack0_0__;
} System_IO_TextWriter_Close_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_IO_TextWriter_Close(System_IO_TextWriter* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_TextWriter_Close_EXECUTION_FRAME__ frame__ =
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
// [3] Virtual: System.IO.TextWriter.Dispose(System.Boolean)

//-------------------
// [3-2] Function body:

void System_IO_TextWriter_Dispose__System_Boolean(System_IO_TextWriter* this__, bool disposing)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Virtual: System.IO.TextWriter.Write(System.Array<System.Char>,System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_TextWriter_Write__System_Array__System_Char_System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_TextWriter* stack0_1__;
    il2c_arraytype(System_Char)* stack1_1__;
} System_IO_TextWriter_Write__System_Array__System_Char_System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_IO_TextWriter_Write__System_Array__System_Char_System_Int32_System_Int32(System_IO_TextWriter* this__, il2c_arraytype(System_Char)* buffer, int32_t index, int32_t count)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack1_0__;
    uint16_t stack1_2__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_TextWriter_Write__System_Array__System_Char_System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    local0__ = stack0_0__;
    goto IL_0013;
IL_0004:
    frame__.stack0_1__ = this__;
    frame__.stack1_1__ = buffer;
    stack2_0__ = index;
    stack3_0__ = local0__;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack1_2__ = (uint16_t)il2c_array_item(frame__.stack1_1__, wchar_t, stack2_0__);
    frame__.stack0_1__->vptr0__->Write__System_Char(frame__.stack0_1__, (wchar_t)stack1_2__);
    stack0_0__ = local0__;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    local0__ = stack0_0__;
IL_0013:
    stack0_0__ = local0__;
    stack1_0__ = count;
    if (stack0_0__ < stack1_0__) goto IL_0004;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: System.IO.TextWriter.Write(System.String,System.Object,System.Object)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_TextWriter_Write__System_String_System_Object_System_Object_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_TextWriter* stack0_0__;
    System_String* stack1_0__;
    System_Object* stack2_0__;
    System_Object* stack3_0__;
} System_IO_TextWriter_Write__System_String_System_Object_System_Object_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_IO_TextWriter_Write__System_String_System_Object_System_Object(System_IO_TextWriter* this__, System_String* format, System_Object* arg0, System_Object* arg1)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_TextWriter_Write__System_String_System_Object_System_Object_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = format;
    frame__.stack2_0__ = arg0;
    frame__.stack3_0__ = arg1;
    frame__.stack1_0__ = System_String_Format__System_String_System_Object_System_Object(frame__.stack1_0__, frame__.stack2_0__, frame__.stack3_0__);
    frame__.stack0_0__->vptr0__->Write__System_String(frame__.stack0_0__, frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: System.IO.TextWriter.Flush()

//-------------------
// [3-2] Function body:

void System_IO_TextWriter_Flush(System_IO_TextWriter* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] System.IO.TextWriter..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_TextWriter__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_TextWriter* stack0_0__;
    System_String* stack1_0__;
} System_IO_TextWriter__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_IO_TextWriter__ctor(System_IO_TextWriter* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_TextWriter__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = System_Environment_get_NewLine();
    frame__.stack0_0__->_NewLine_k__BackingField = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-13] VTable for System.IDisposable
System_IDisposable_VTABLE_DECL__ System_IO_TextWriter_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_IO_TextWriter, System_IDisposable),
    .Dispose = (void (*)(void*))System_IO_TextWriter_Dispose,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_ABSTRACT_BEGIN(System_IO_TextWriter, "System.IO.TextWriter", sizeof(System_IO_TextWriter), System_Object, 1, 1)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_IO_TextWriter, _NewLine_k__BackingField)
    IL2C_RUNTIME_TYPE_INTERFACE(System_IO_TextWriter, System_IDisposable)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
