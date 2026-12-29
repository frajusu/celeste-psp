// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.StringComparer+OrdinalComparer

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.StringComparer+OrdinalComparer

extern /* private sealed */ wchar_t System_StringComparer_OrdinalComparer_Fold__System_Char(System_StringComparer_OrdinalComparer* this__, wchar_t c);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.StringComparer+OrdinalComparer

///////////////////////////////////////
// [3] Virtual: System.StringComparer+OrdinalComparer.Compare(System.String,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_StringComparer_OrdinalComparer_Compare__System_String_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_StringComparer_OrdinalComparer* stack0_2__;
    System_String* stack1_0__;
} System_StringComparer_OrdinalComparer_Compare__System_String_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_StringComparer_OrdinalComparer_Compare__System_String_System_String(System_StringComparer_OrdinalComparer* this__, System_String* x, System_String* y)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    int32_t local1__ = 0;
    wchar_t local2__ = L'\x0000';
    wchar_t local3__ = L'\x0000';

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    wchar_t stack0_3__;
    int32_t stack1_1__;
    wchar_t stack1_2__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_StringComparer_OrdinalComparer_Compare__System_String_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    frame__.stack1_0__ = y;
    if (frame__.stack0_0__ != frame__.stack1_0__) goto IL_0006;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
IL_0006:
    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ != NULL) goto IL_000b;
    stack0_1__ = -1;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
IL_000b:
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_0010;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
IL_0010:
    frame__.stack0_0__ = x;
    stack0_1__ = System_String_get_Length(frame__.stack0_0__);
    frame__.stack1_0__ = y;
    stack1_1__ = System_String_get_Length(frame__.stack1_0__);
    if (stack0_1__ < stack1_1__) goto IL_0026;
    frame__.stack0_0__ = y;
    stack0_1__ = System_String_get_Length(frame__.stack0_0__);
    goto IL_002c;
IL_0026:
    frame__.stack0_0__ = x;
    stack0_1__ = System_String_get_Length(frame__.stack0_0__);
IL_002c:
    local0__ = stack0_1__;
    stack0_1__ = 0;
    local1__ = stack0_1__;
    goto IL_0059;
IL_0031:
    frame__.stack0_2__ = this__;
    frame__.stack1_0__ = x;
    stack2_0__ = local1__;
    stack1_2__ = System_String_get_Chars__System_Int32(frame__.stack1_0__, stack2_0__);
    stack0_3__ = System_StringComparer_OrdinalComparer_Fold__System_Char(frame__.stack0_2__, stack1_2__);
    local2__ = stack0_3__;
    frame__.stack0_2__ = this__;
    frame__.stack1_0__ = y;
    stack2_0__ = local1__;
    stack1_2__ = System_String_get_Chars__System_Int32(frame__.stack1_0__, stack2_0__);
    stack0_3__ = System_StringComparer_OrdinalComparer_Fold__System_Char(frame__.stack0_2__, stack1_2__);
    local3__ = stack0_3__;
    stack0_3__ = local2__;
    stack1_2__ = local3__;
    if (stack0_3__ == stack1_2__) goto IL_0055;
    stack0_3__ = local2__;
    stack1_2__ = local3__;
    stack0_1__ = stack0_3__ - stack1_2__;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
IL_0055:
    stack0_1__ = local1__;
    stack1_1__ = 1;
    stack0_1__ = stack0_1__ + stack1_1__;
    local1__ = stack0_1__;
IL_0059:
    stack0_1__ = local1__;
    stack1_1__ = local0__;
    if (stack0_1__ < stack1_1__) goto IL_0031;
    frame__.stack0_0__ = x;
    stack0_1__ = System_String_get_Length(frame__.stack0_0__);
    frame__.stack1_0__ = y;
    stack1_1__ = System_String_get_Length(frame__.stack1_0__);
    stack0_1__ = stack0_1__ - stack1_1__;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Virtual: System.StringComparer+OrdinalComparer.Equals(System.String,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_StringComparer_OrdinalComparer_Equals__System_String_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_StringComparer_OrdinalComparer* stack0_2__;
    System_String* stack1_0__;
    System_StringComparer_OrdinalComparer* stack1_3__;
    System_String* stack2_1__;
} System_StringComparer_OrdinalComparer_Equals__System_String_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_StringComparer_OrdinalComparer_Equals__System_String_System_String(System_StringComparer_OrdinalComparer* this__, System_String* x, System_String* y)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    wchar_t stack0_3__;
    int32_t stack1_1__;
    wchar_t stack1_2__;
    int32_t stack2_0__;
    wchar_t stack2_2__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_StringComparer_OrdinalComparer_Equals__System_String_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = x;
    frame__.stack1_0__ = y;
    if (frame__.stack0_0__ != frame__.stack1_0__) goto IL_0006;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0006:
    frame__.stack0_0__ = x;
    if (frame__.stack0_0__ == NULL) goto IL_000c;
    frame__.stack0_0__ = y;
    if (frame__.stack0_0__ != NULL) goto IL_000e;
IL_000c:
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000e:
    frame__.stack0_0__ = x;
    stack0_1__ = System_String_get_Length(frame__.stack0_0__);
    frame__.stack1_0__ = y;
    stack1_1__ = System_String_get_Length(frame__.stack1_0__);
    if (stack0_1__ == stack1_1__) goto IL_001e;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_001e:
    stack0_1__ = 0;
    local0__ = stack0_1__;
    goto IL_0044;
IL_0022:
    frame__.stack0_2__ = this__;
    frame__.stack1_0__ = x;
    stack2_0__ = local0__;
    stack1_2__ = System_String_get_Chars__System_Int32(frame__.stack1_0__, stack2_0__);
    stack0_3__ = System_StringComparer_OrdinalComparer_Fold__System_Char(frame__.stack0_2__, stack1_2__);
    frame__.stack1_3__ = this__;
    frame__.stack2_1__ = y;
    stack3_0__ = local0__;
    stack2_2__ = System_String_get_Chars__System_Int32(frame__.stack2_1__, stack3_0__);
    stack1_2__ = System_StringComparer_OrdinalComparer_Fold__System_Char(frame__.stack1_3__, stack2_2__);
    if (stack0_3__ == stack1_2__) goto IL_0040;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0040:
    stack0_1__ = local0__;
    stack1_1__ = 1;
    stack0_1__ = stack0_1__ + stack1_1__;
    local0__ = stack0_1__;
IL_0044:
    stack0_1__ = local0__;
    frame__.stack1_0__ = x;
    stack1_1__ = System_String_get_Length(frame__.stack1_0__);
    if (stack0_1__ < stack1_1__) goto IL_0022;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Virtual: System.StringComparer+OrdinalComparer.GetHashCode(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_StringComparer_OrdinalComparer_GetHashCode__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_ArgumentNullException* stack0_1__;
    System_String* stack1_0__;
    System_StringComparer_OrdinalComparer* stack1_3__;
    System_String* stack2_0__;
} System_StringComparer_OrdinalComparer_GetHashCode__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_StringComparer_OrdinalComparer_GetHashCode__System_String(System_StringComparer_OrdinalComparer* this__, System_String* obj)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    uint32_t local0__ = 0U;
    int32_t local1__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    uint32_t stack0_3__;
    int32_t stack1_1__;
    uint32_t stack1_2__;
    wchar_t stack1_4__;
    wchar_t stack2_1__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_StringComparer_OrdinalComparer_GetHashCode__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    if (frame__.stack0_0__ != NULL) goto IL_000e;
    frame__.stack0_0__ = Scan_string5929__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_ArgumentNullException);
    System_ArgumentNullException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
IL_000e:
    stack0_2__ = 5381;
    local0__ = (uint32_t)stack0_2__;
    stack0_2__ = 0;
    local1__ = stack0_2__;
    goto IL_0030;
IL_0018:
    stack0_3__ = local0__;
    stack1_1__ = 5;
    stack0_2__ = (int32_t)((uint32_t)stack0_3__ << (int32_t)stack1_1__);
    stack1_2__ = local0__;
    stack0_2__ = stack0_2__ + stack1_2__;
    frame__.stack1_3__ = this__;
    frame__.stack2_0__ = obj;
    stack3_0__ = local1__;
    stack2_1__ = System_String_get_Chars__System_Int32(frame__.stack2_0__, stack3_0__);
    stack1_4__ = System_StringComparer_OrdinalComparer_Fold__System_Char(frame__.stack1_3__, stack2_1__);
    stack0_2__ = stack0_2__ + stack1_4__;
    local0__ = (uint32_t)stack0_2__;
    stack0_2__ = local1__;
    stack1_1__ = 1;
    stack0_2__ = stack0_2__ + stack1_1__;
    local1__ = stack0_2__;
IL_0030:
    stack0_2__ = local1__;
    frame__.stack1_0__ = obj;
    stack1_1__ = System_String_get_Length(frame__.stack1_0__);
    if (stack0_2__ < stack1_1__) goto IL_0018;
    stack0_3__ = local0__;
    il2c_return_unlink_with_value(&frame__, (int32_t)stack0_3__);
}

///////////////////////////////////////
// [3] System.StringComparer+OrdinalComparer..ctor(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_StringComparer_OrdinalComparer__ctor__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_StringComparer_OrdinalComparer* stack0_0__;
} System_StringComparer_OrdinalComparer__ctor__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_StringComparer_OrdinalComparer__ctor__System_Boolean(System_StringComparer_OrdinalComparer* this__, bool ignoreCase)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_StringComparer_OrdinalComparer__ctor__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_StringComparer__ctor((System_StringComparer*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = ignoreCase;
    frame__.stack0_0__->_ignoreCase = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.StringComparer+OrdinalComparer.Fold(System.Char)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_StringComparer_OrdinalComparer_Fold__System_Char_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_StringComparer_OrdinalComparer* stack0_0__;
} System_StringComparer_OrdinalComparer_Fold__System_Char_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

wchar_t System_StringComparer_OrdinalComparer_Fold__System_Char(System_StringComparer_OrdinalComparer* this__, wchar_t c)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    wchar_t stack0_2__;
    int32_t stack0_3__;
    uint16_t stack0_4__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_StringComparer_OrdinalComparer_Fold__System_Char_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_ignoreCase;
    if (stack0_1__ == false) goto IL_0018;
    stack0_2__ = c;
    stack1_0__ = 65;
    if (stack0_2__ < stack1_0__) goto IL_0018;
    stack0_2__ = c;
    stack1_0__ = 90;
    if (stack0_2__ > stack1_0__) goto IL_0018;
    stack0_2__ = c;
    stack1_0__ = 32;
    stack0_3__ = stack0_2__ + stack1_0__;
    stack0_4__ = (uint16_t)stack0_3__;
    il2c_return_unlink_with_value(&frame__, (wchar_t)stack0_4__);
IL_0018:
    stack0_2__ = c;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
System_StringComparer_OrdinalComparer_VTABLE_DECL__ System_StringComparer_OrdinalComparer_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (int32_t (*)(void*, System_String*, System_String*))System_StringComparer_OrdinalComparer_Compare__System_String_System_String,
    (bool (*)(void*, System_String*, System_String*))System_StringComparer_OrdinalComparer_Equals__System_String_System_String,
    (int32_t (*)(void*, System_String*))System_StringComparer_OrdinalComparer_GetHashCode__System_String,
};

// [7-13] VTable for System.Collections.Generic.IComparer(String)
System_Collections_Generic_IComparer_String__VTABLE_DECL__ System_StringComparer_OrdinalComparer_System_Collections_Generic_IComparer_String__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_StringComparer_OrdinalComparer, System_Collections_Generic_IComparer_String_),
    .Compare__System_String_System_String = (int32_t (*)(void*, System_String*, System_String*))System_StringComparer_OrdinalComparer_Compare__System_String_System_String,
};

// [7-13] VTable for System.Collections.Generic.IEqualityComparer(String)
System_Collections_Generic_IEqualityComparer_String__VTABLE_DECL__ System_StringComparer_OrdinalComparer_System_Collections_Generic_IEqualityComparer_String__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_StringComparer_OrdinalComparer, System_Collections_Generic_IEqualityComparer_String_),
    .Equals__System_String_System_String = (bool (*)(void*, System_String*, System_String*))System_StringComparer_OrdinalComparer_Equals__System_String_System_String,
    .GetHashCode__System_String = (int32_t (*)(void*, System_String*))System_StringComparer_OrdinalComparer_GetHashCode__System_String,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_StringComparer_OrdinalComparer, "System.StringComparer+OrdinalComparer", IL2C_TYPE_REFERENCE, sizeof(System_StringComparer_OrdinalComparer), System_StringComparer, 0, 2)
    IL2C_RUNTIME_TYPE_INTERFACE(System_StringComparer_OrdinalComparer, System_Collections_Generic_IComparer_String_)
    IL2C_RUNTIME_TYPE_INTERFACE(System_StringComparer_OrdinalComparer, System_Collections_Generic_IEqualityComparer_String_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
