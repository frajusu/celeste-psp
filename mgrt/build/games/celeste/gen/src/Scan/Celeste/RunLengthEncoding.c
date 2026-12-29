// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.RunLengthEncoding

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.RunLengthEncoding

///////////////////////////////////////
// [3] Celeste.RunLengthEncoding.Encode(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_RunLengthEncoding_Encode__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_RunLengthEncoding_Encode__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

il2c_arraytype(System_Byte)* Celeste_RunLengthEncoding_Encode__System_String(System_String* str)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_RunLengthEncoding_Encode__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string4382__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.RunLengthEncoding.Decode(System.Array<System.Byte>)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_RunLengthEncoding_Decode__System_Array__System_Byte_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_StringBuilder* stringBuilder;
    System_Text_StringBuilder* stack0_0__;
    System_String* stack0_2__;
    il2c_arraytype(System_Byte)* stack1_0__;
    il2c_arraytype(System_Byte)* stack2_1__;
} Celeste_RunLengthEncoding_Decode__System_Array__System_Byte_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Celeste_RunLengthEncoding_Decode__System_Array__System_Byte(il2c_arraytype(System_Byte)* bytes)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    uintptr_t stack1_1__;
    int32_t stack1_2__;
    uint8_t stack1_3__;
    int32_t stack2_0__;
    uint8_t stack2_2__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_RunLengthEncoding_Decode__System_Array__System_Byte_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_Text_StringBuilder);
    System_Text_StringBuilder__ctor(frame__.stack0_0__);
    frame__.stringBuilder = frame__.stack0_0__;
    stack0_1__ = 0;
    i = stack0_1__;
    goto IL_001d;
IL_000a:
    frame__.stack0_0__ = frame__.stringBuilder;
    frame__.stack1_0__ = bytes;
    stack2_0__ = i;
    stack3_0__ = 1;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack1_3__ = il2c_array_item(frame__.stack1_0__, uint8_t, stack2_0__);
    frame__.stack2_1__ = bytes;
    stack3_0__ = i;
    stack2_2__ = il2c_array_item(frame__.stack2_1__, uint8_t, stack3_0__);
    frame__.stack0_0__ = System_Text_StringBuilder_Append__System_Char_System_Int32(frame__.stack0_0__, (wchar_t)stack1_3__, (int32_t)stack2_2__);
    stack0_1__ = i;
    stack1_2__ = 2;
    stack0_1__ = stack0_1__ + stack1_2__;
    i = stack0_1__;
IL_001d:
    stack0_1__ = i;
    frame__.stack1_0__ = bytes;
    stack1_1__ = (uintptr_t)frame__.stack1_0__->Length;
    stack1_2__ = (int32_t)stack1_1__;
    if (stack0_1__ < stack1_2__) goto IL_000a;
    frame__.stack0_0__ = frame__.stringBuilder;
    frame__.stack0_2__ = frame__.stack0_0__->vptr0__->ToString((System_Object*)frame__.stack0_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_RunLengthEncoding, "Celeste.RunLengthEncoding", IL2C_TYPE_REFERENCE, sizeof(Celeste_RunLengthEncoding), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
