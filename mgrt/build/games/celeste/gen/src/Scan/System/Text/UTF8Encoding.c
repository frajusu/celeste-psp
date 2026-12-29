// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.Text.UTF8Encoding

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Text.UTF8Encoding

extern /* private static extern */ System_String* System_Text_UTF8Encoding_mgrt_bcl_utf8_to_string__System_Array__System_Byte_System_Int32_System_Int32(il2c_arraytype(System_Byte)* bytes, int32_t index, int32_t count);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.Text.UTF8Encoding

///////////////////////////////////////
// [3] Virtual: System.Text.UTF8Encoding.GetString(System.Array<System.Byte>,System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_UTF8Encoding_GetString__System_Array__System_Byte_System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_Byte)* stack0_0__;
    System_String* stack0_3__;
} System_Text_UTF8Encoding_GetString__System_Array__System_Byte_System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* System_Text_UTF8Encoding_GetString__System_Array__System_Byte_System_Int32_System_Int32(System_Text_UTF8Encoding* this__, il2c_arraytype(System_Byte)* bytes, int32_t index, int32_t count)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    uintptr_t stack0_2__;
    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Text_UTF8Encoding_GetString__System_Array__System_Byte_System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = bytes;
    if (frame__.stack0_0__ != NULL) goto IL_0008;
    System_ThrowHelper_ArgumentNull();
IL_0008:
    stack0_1__ = index;
    stack1_0__ = 0;
    if (stack0_1__ < stack1_0__) goto IL_0018;
    stack0_1__ = count;
    stack1_0__ = 0;
    if (stack0_1__ < stack1_0__) goto IL_0018;
    frame__.stack0_0__ = bytes;
    stack0_2__ = (uintptr_t)frame__.stack0_0__->Length;
    stack0_1__ = (int32_t)stack0_2__;
    stack1_0__ = index;
    stack0_1__ = stack0_1__ - stack1_0__;
    stack1_0__ = count;
    if (stack0_1__ >= stack1_0__) goto IL_001d;
IL_0018:
    System_ThrowHelper_ArgumentOutOfRange();
IL_001d:
    frame__.stack0_0__ = bytes;
    stack1_0__ = index;
    stack2_0__ = count;
    frame__.stack0_3__ = System_Text_UTF8Encoding_mgrt_bcl_utf8_to_string__System_Array__System_Byte_System_Int32_System_Int32(frame__.stack0_0__, stack1_0__, stack2_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_3__);
}

///////////////////////////////////////
// [3] Virtual: System.Text.UTF8Encoding.GetBytes(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_UTF8Encoding_GetBytes__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_Byte_* local0__;
    System_String* stack0_0__;
    System_Collections_Generic_List_Byte_* stack0_2__;
    il2c_arraytype(System_Byte)* stack0_3__;
    System_String* stack1_0__;
} System_Text_UTF8Encoding_GetBytes__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

il2c_arraytype(System_Byte)* System_Text_UTF8Encoding_GetBytes__System_String(System_Text_UTF8Encoding* this__, System_String* s)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local1__ = 0;
    int32_t local2__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    wchar_t stack0_4__;
    int32_t stack1_1__;
    wchar_t stack1_2__;
    uint8_t stack1_3__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Text_UTF8Encoding_GetBytes__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = s;
    if (frame__.stack0_0__ != NULL) goto IL_0008;
    System_ThrowHelper_ArgumentNull();
IL_0008:
    frame__.stack0_0__ = s;
    stack0_1__ = System_String_get_Length(frame__.stack0_0__);
    frame__.stack0_2__ = il2c_get_uninitialized_object(System_Collections_Generic_List_Byte_);
    System_Collections_Generic_List_Byte___ctor__System_Int32(frame__.stack0_2__, stack0_1__);
    frame__.local0__ = frame__.stack0_2__;
    stack0_1__ = 0;
    local1__ = stack0_1__;
    goto IL_0150;
IL_001b:
    frame__.stack0_0__ = s;
    stack1_1__ = local1__;
    stack0_4__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_1__);
    local2__ = (int32_t)stack0_4__;
    stack0_1__ = local2__;
    stack1_1__ = 55296;
    if (stack0_1__ < stack1_1__) goto IL_0081;
    stack0_1__ = local2__;
    stack1_1__ = 56319;
    if (stack0_1__ > stack1_1__) goto IL_0081;
    stack0_1__ = local1__;
    stack1_1__ = 1;
    stack0_1__ = stack0_1__ + stack1_1__;
    frame__.stack1_0__ = s;
    stack1_1__ = System_String_get_Length(frame__.stack1_0__);
    if (stack0_1__ >= stack1_1__) goto IL_0081;
    frame__.stack0_0__ = s;
    stack1_1__ = local1__;
    stack2_0__ = 1;
    stack1_1__ = stack1_1__ + stack2_0__;
    stack0_4__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_1__);
    stack1_1__ = 56320;
    if (stack0_4__ < stack1_1__) goto IL_0081;
    frame__.stack0_0__ = s;
    stack1_1__ = local1__;
    stack2_0__ = 1;
    stack1_1__ = stack1_1__ + stack2_0__;
    stack0_4__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_1__);
    stack1_1__ = 57343;
    if (stack0_4__ > stack1_1__) goto IL_0081;
    stack0_1__ = 65536;
    stack1_1__ = local2__;
    stack2_0__ = 55296;
    stack1_1__ = stack1_1__ - stack2_0__;
    stack2_0__ = 10;
    stack1_1__ = (int32_t)((uint32_t)stack1_1__ << (int32_t)stack2_0__);
    stack0_1__ = stack0_1__ + stack1_1__;
    frame__.stack1_0__ = s;
    stack2_0__ = local1__;
    stack3_0__ = 1;
    stack2_0__ = stack2_0__ + stack3_0__;
    stack3_0__ = stack2_0__;
    local1__ = stack3_0__;
    stack1_2__ = System_String_get_Chars__System_Int32(frame__.stack1_0__, stack2_0__);
    stack2_0__ = 56320;
    stack1_1__ = stack1_2__ - stack2_0__;
    stack0_1__ = stack0_1__ + stack1_1__;
    local2__ = stack0_1__;
IL_0081:
    stack0_1__ = local2__;
    stack1_1__ = 128;
    if (stack0_1__ >= stack1_1__) goto IL_0096;
    frame__.stack0_2__ = frame__.local0__;
    stack1_1__ = local2__;
    stack1_3__ = (uint8_t)(uint32_t)stack1_1__;
    System_Collections_Generic_List_Byte__Add__System_Byte(frame__.stack0_2__, stack1_3__);
    goto IL_014c;
IL_0096:
    stack0_1__ = local2__;
    stack1_1__ = 2048;
    if (stack0_1__ >= stack1_1__) goto IL_00c4;
    frame__.stack0_2__ = frame__.local0__;
    stack1_1__ = 192;
    stack2_0__ = local2__;
    stack3_0__ = 6;
    stack2_0__ = (int32_t)((int32_t)stack2_0__ >> (int32_t)stack3_0__);
    stack1_1__ = stack1_1__ | stack2_0__;
    stack1_3__ = (uint8_t)(uint32_t)stack1_1__;
    System_Collections_Generic_List_Byte__Add__System_Byte(frame__.stack0_2__, stack1_3__);
    frame__.stack0_2__ = frame__.local0__;
    stack1_1__ = 128;
    stack2_0__ = local2__;
    stack3_0__ = 63;
    stack2_0__ = stack2_0__ & stack3_0__;
    stack1_1__ = stack1_1__ | stack2_0__;
    stack1_3__ = (uint8_t)(uint32_t)stack1_1__;
    System_Collections_Generic_List_Byte__Add__System_Byte(frame__.stack0_2__, stack1_3__);
    goto IL_014c;
IL_00c4:
    stack0_1__ = local2__;
    stack1_1__ = 65536;
    if (stack0_1__ >= stack1_1__) goto IL_0103;
    frame__.stack0_2__ = frame__.local0__;
    stack1_1__ = 224;
    stack2_0__ = local2__;
    stack3_0__ = 12;
    stack2_0__ = (int32_t)((int32_t)stack2_0__ >> (int32_t)stack3_0__);
    stack1_1__ = stack1_1__ | stack2_0__;
    stack1_3__ = (uint8_t)(uint32_t)stack1_1__;
    System_Collections_Generic_List_Byte__Add__System_Byte(frame__.stack0_2__, stack1_3__);
    frame__.stack0_2__ = frame__.local0__;
    stack1_1__ = 128;
    stack2_0__ = local2__;
    stack3_0__ = 6;
    stack2_0__ = (int32_t)((int32_t)stack2_0__ >> (int32_t)stack3_0__);
    stack3_0__ = 63;
    stack2_0__ = stack2_0__ & stack3_0__;
    stack1_1__ = stack1_1__ | stack2_0__;
    stack1_3__ = (uint8_t)(uint32_t)stack1_1__;
    System_Collections_Generic_List_Byte__Add__System_Byte(frame__.stack0_2__, stack1_3__);
    frame__.stack0_2__ = frame__.local0__;
    stack1_1__ = 128;
    stack2_0__ = local2__;
    stack3_0__ = 63;
    stack2_0__ = stack2_0__ & stack3_0__;
    stack1_1__ = stack1_1__ | stack2_0__;
    stack1_3__ = (uint8_t)(uint32_t)stack1_1__;
    System_Collections_Generic_List_Byte__Add__System_Byte(frame__.stack0_2__, stack1_3__);
    goto IL_014c;
IL_0103:
    frame__.stack0_2__ = frame__.local0__;
    stack1_1__ = 240;
    stack2_0__ = local2__;
    stack3_0__ = 18;
    stack2_0__ = (int32_t)((int32_t)stack2_0__ >> (int32_t)stack3_0__);
    stack1_1__ = stack1_1__ | stack2_0__;
    stack1_3__ = (uint8_t)(uint32_t)stack1_1__;
    System_Collections_Generic_List_Byte__Add__System_Byte(frame__.stack0_2__, stack1_3__);
    frame__.stack0_2__ = frame__.local0__;
    stack1_1__ = 128;
    stack2_0__ = local2__;
    stack3_0__ = 12;
    stack2_0__ = (int32_t)((int32_t)stack2_0__ >> (int32_t)stack3_0__);
    stack3_0__ = 63;
    stack2_0__ = stack2_0__ & stack3_0__;
    stack1_1__ = stack1_1__ | stack2_0__;
    stack1_3__ = (uint8_t)(uint32_t)stack1_1__;
    System_Collections_Generic_List_Byte__Add__System_Byte(frame__.stack0_2__, stack1_3__);
    frame__.stack0_2__ = frame__.local0__;
    stack1_1__ = 128;
    stack2_0__ = local2__;
    stack3_0__ = 6;
    stack2_0__ = (int32_t)((int32_t)stack2_0__ >> (int32_t)stack3_0__);
    stack3_0__ = 63;
    stack2_0__ = stack2_0__ & stack3_0__;
    stack1_1__ = stack1_1__ | stack2_0__;
    stack1_3__ = (uint8_t)(uint32_t)stack1_1__;
    System_Collections_Generic_List_Byte__Add__System_Byte(frame__.stack0_2__, stack1_3__);
    frame__.stack0_2__ = frame__.local0__;
    stack1_1__ = 128;
    stack2_0__ = local2__;
    stack3_0__ = 63;
    stack2_0__ = stack2_0__ & stack3_0__;
    stack1_1__ = stack1_1__ | stack2_0__;
    stack1_3__ = (uint8_t)(uint32_t)stack1_1__;
    System_Collections_Generic_List_Byte__Add__System_Byte(frame__.stack0_2__, stack1_3__);
IL_014c:
    stack0_1__ = local1__;
    stack1_1__ = 1;
    stack0_1__ = stack0_1__ + stack1_1__;
    local1__ = stack0_1__;
IL_0150:
    stack0_1__ = local1__;
    frame__.stack1_0__ = s;
    stack1_1__ = System_String_get_Length(frame__.stack1_0__);
    if (stack0_1__ < stack1_1__) goto IL_001b;
    frame__.stack0_2__ = frame__.local0__;
    frame__.stack0_3__ = System_Collections_Generic_List_Byte__ToArray(frame__.stack0_2__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_3__);
}

///////////////////////////////////////
// [3] System.Text.UTF8Encoding..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_UTF8Encoding__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_UTF8Encoding* stack0_0__;
} System_Text_UTF8Encoding__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Text_UTF8Encoding__ctor(System_Text_UTF8Encoding* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_Text_UTF8Encoding__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Text_Encoding__ctor((System_Text_Encoding*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [6] P/Invoke: System.Text.UTF8Encoding.mgrt_bcl_utf8_to_string(System.Array<System.Byte>,System.Int32,System.Int32)

System_String* System_Text_UTF8Encoding_mgrt_bcl_utf8_to_string__System_Array__System_Byte_System_Int32_System_Int32(il2c_arraytype(System_Byte)* bytes, int32_t index, int32_t count)
{
    extern System_String* mgrt_bcl_utf8_to_string(il2c_arraytype(System_Byte)*, int32_t, int32_t);
    return mgrt_bcl_utf8_to_string(bytes, index, count);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
System_Text_UTF8Encoding_VTABLE_DECL__ System_Text_UTF8Encoding_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (il2c_arraytype(System_Byte)* (*)(void*, System_String*))System_Text_UTF8Encoding_GetBytes__System_String,
    (System_String* (*)(void*, il2c_arraytype(System_Byte)*, int32_t, int32_t))System_Text_UTF8Encoding_GetString__System_Array__System_Byte_System_Int32_System_Int32,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_Text_UTF8Encoding, "System.Text.UTF8Encoding", IL2C_TYPE_REFERENCE, sizeof(System_Text_UTF8Encoding), System_Text_Encoding, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
