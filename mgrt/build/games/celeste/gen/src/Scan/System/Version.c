// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.Version

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Version

extern /* private static sealed */ int32_t System_Version_Parse__System_String(System_String* s);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.Version

///////////////////////////////////////
// [3] Virtual: System.Version.ToString()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Version_ToString_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* local0__;
    System_Version* stack0_0__;
    System_String* stack0_2__;
    System_String* stack1_0__;
    System_Version* stack2_0__;
    System_String* stack2_2__;
} System_Version_ToString_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* System_Version_ToString(System_Version* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t* stack0_1__;
    int32_t stack0_3__;
    int32_t stack1_1__;
    int32_t* stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Version_ToString_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->_major;
    frame__.stack0_2__ = System_Int32_ToString(stack0_1__);
    frame__.stack1_0__ = Scan_string253__;
    frame__.stack2_0__ = this__;
    stack2_1__ = &frame__.stack2_0__->_minor;
    frame__.stack2_2__ = System_Int32_ToString(stack2_1__);
    frame__.stack0_2__ = System_String_Concat__System_String_System_String_System_String(frame__.stack0_2__, frame__.stack1_0__, frame__.stack2_2__);
    frame__.local0__ = frame__.stack0_2__;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->_build;
    stack1_1__ = 0;
    if (stack0_3__ < stack1_1__) goto IL_0061;
    frame__.stack0_2__ = frame__.local0__;
    frame__.stack1_0__ = Scan_string253__;
    frame__.stack2_0__ = this__;
    stack2_1__ = &frame__.stack2_0__->_build;
    frame__.stack2_2__ = System_Int32_ToString(stack2_1__);
    frame__.stack0_2__ = System_String_Concat__System_String_System_String_System_String(frame__.stack0_2__, frame__.stack1_0__, frame__.stack2_2__);
    frame__.local0__ = frame__.stack0_2__;
    frame__.stack0_0__ = this__;
    stack0_3__ = frame__.stack0_0__->_revision;
    stack1_1__ = 0;
    if (stack0_3__ < stack1_1__) goto IL_0061;
    frame__.stack0_2__ = frame__.local0__;
    frame__.stack1_0__ = Scan_string253__;
    frame__.stack2_0__ = this__;
    stack2_1__ = &frame__.stack2_0__->_revision;
    frame__.stack2_2__ = System_Int32_ToString(stack2_1__);
    frame__.stack0_2__ = System_String_Concat__System_String_System_String_System_String(frame__.stack0_2__, frame__.stack1_0__, frame__.stack2_2__);
    frame__.local0__ = frame__.stack0_2__;
IL_0061:
    frame__.stack0_2__ = frame__.local0__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

///////////////////////////////////////
// [3] System.Version.CompareTo(System.Version)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Version_CompareTo__System_Version_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Version* stack0_0__;
    System_Version* stack1_1__;
} System_Version_CompareTo__System_Version_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Version_CompareTo__System_Version(System_Version* this__, System_Version* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_2__;
    untyped_ptr stack1_0__;
    int32_t stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Version_CompareTo__System_Version_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = value;
    stack1_0__ = NULL;
    stack0_1__ = System_Version_op_Equality__System_Version_System_Version(frame__.stack0_0__, (System_Version*)stack1_0__);
    if (stack0_1__ == false) goto IL_000b;
    stack0_2__ = 1;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000b:
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->_major;
    frame__.stack1_1__ = value;
    stack1_2__ = frame__.stack1_1__->_major;
    if (stack0_2__ == stack1_2__) goto IL_002b;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->_major;
    frame__.stack1_1__ = value;
    stack1_2__ = frame__.stack1_1__->_major;
    if (stack0_2__ < stack1_2__) goto IL_0029;
    stack0_2__ = 1;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_0029:
    stack0_2__ = -1;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_002b:
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->_minor;
    frame__.stack1_1__ = value;
    stack1_2__ = frame__.stack1_1__->_minor;
    if (stack0_2__ == stack1_2__) goto IL_004b;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->_minor;
    frame__.stack1_1__ = value;
    stack1_2__ = frame__.stack1_1__->_minor;
    if (stack0_2__ < stack1_2__) goto IL_0049;
    stack0_2__ = 1;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_0049:
    stack0_2__ = -1;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_004b:
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->_build;
    frame__.stack1_1__ = value;
    stack1_2__ = frame__.stack1_1__->_build;
    if (stack0_2__ == stack1_2__) goto IL_006b;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->_build;
    frame__.stack1_1__ = value;
    stack1_2__ = frame__.stack1_1__->_build;
    if (stack0_2__ < stack1_2__) goto IL_0069;
    stack0_2__ = 1;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_0069:
    stack0_2__ = -1;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_006b:
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->_revision;
    frame__.stack1_1__ = value;
    stack1_2__ = frame__.stack1_1__->_revision;
    if (stack0_2__ == stack1_2__) goto IL_008b;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->_revision;
    frame__.stack1_1__ = value;
    stack1_2__ = frame__.stack1_1__->_revision;
    if (stack0_2__ < stack1_2__) goto IL_0089;
    stack0_2__ = 1;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_0089:
    stack0_2__ = -1;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_008b:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Version.Equals(System.Version)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Version_Equals__System_Version_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Version* stack0_0__;
    System_Version* stack1_1__;
} System_Version_Equals__System_Version_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Version_Equals__System_Version(System_Version* this__, System_Version* obj)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_2__;
    untyped_ptr stack1_0__;
    int32_t stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Version_Equals__System_Version_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    stack1_0__ = NULL;
    stack0_1__ = System_Version_op_Inequality__System_Version_System_Version(frame__.stack0_0__, (System_Version*)stack1_0__);
    if (stack0_1__ == false) goto IL_0042;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->_major;
    frame__.stack1_1__ = obj;
    stack1_2__ = frame__.stack1_1__->_major;
    if (stack0_2__ != stack1_2__) goto IL_0042;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->_minor;
    frame__.stack1_1__ = obj;
    stack1_2__ = frame__.stack1_1__->_minor;
    if (stack0_2__ != stack1_2__) goto IL_0042;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->_build;
    frame__.stack1_1__ = obj;
    stack1_2__ = frame__.stack1_1__->_build;
    if (stack0_2__ != stack1_2__) goto IL_0042;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->_revision;
    frame__.stack1_1__ = obj;
    stack1_2__ = frame__.stack1_1__->_revision;
    stack0_2__ = (int32_t)stack0_2__ == (int32_t)stack1_2__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
IL_0042:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
}

///////////////////////////////////////
// [3] Virtual: System.Version.Equals(System.Object)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Version_Equals__System_Object_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Version* stack0_0__;
    System_Object* stack1_0__;
    System_Version* stack1_1__;
} System_Version_Equals__System_Object_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Version_Equals__System_Object(System_Version* this__, System_Object* obj)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Version_Equals__System_Object_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = obj;
    frame__.stack1_1__ = il2c_isinst(frame__.stack1_0__, System_Version);
    stack0_1__ = System_Version_Equals__System_Version(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Virtual: System.Version.GetHashCode()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Version_GetHashCode_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Version* stack0_0__;
    System_Version* stack1_1__;
} System_Version_GetHashCode_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Version_GetHashCode(System_Version* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Version_GetHashCode_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_major;
    stack1_0__ = 4;
    stack0_1__ = (int32_t)((uint32_t)stack0_1__ << (int32_t)stack1_0__);
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->_minor;
    stack0_1__ = stack0_1__ + stack1_0__;
    stack1_0__ = 4;
    stack0_1__ = (int32_t)((uint32_t)stack0_1__ << (int32_t)stack1_0__);
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->_build;
    stack0_1__ = stack0_1__ + stack1_0__;
    stack1_0__ = 4;
    stack0_1__ = (int32_t)((uint32_t)stack0_1__ << (int32_t)stack1_0__);
    frame__.stack1_1__ = this__;
    stack1_0__ = frame__.stack1_1__->_revision;
    stack0_1__ = stack0_1__ + stack1_0__;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] System.Version..ctor(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Version__ctor__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_String)* local0__;
    System_Version* stack0_0__;
    System_String* stack0_1__;
    il2c_arraytype(System_String)* stack0_2__;
    System_ArgumentException* stack0_5__;
    il2c_arraytype(System_String)* stack1_1__;
    System_String* stack1_2__;
} System_Version__ctor__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Version__ctor__System_String(System_Version* this__, System_String* version)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    uintptr_t stack0_3__;
    int32_t stack0_4__;
    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Version__ctor__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_1__ = version;
    if (frame__.stack0_1__ != NULL) goto IL_000e;
    System_ThrowHelper_ArgumentNull();
IL_000e:
    frame__.stack0_1__ = version;
    stack1_0__ = 46;
    stack2_0__ = 0;
    frame__.stack0_2__ = System_String_Split__System_Char_System_StringSplitOptions(frame__.stack0_1__, (wchar_t)stack1_0__, (System_StringSplitOptions)stack2_0__);
    frame__.local0__ = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.local0__;
    stack0_3__ = (uintptr_t)frame__.stack0_2__->Length;
    stack0_4__ = (int32_t)stack0_3__;
    stack1_0__ = 2;
    if (stack0_4__ < stack1_0__) goto IL_0024;
    frame__.stack0_2__ = frame__.local0__;
    stack0_3__ = (uintptr_t)frame__.stack0_2__->Length;
    stack0_4__ = (int32_t)stack0_3__;
    stack1_0__ = 4;
    if (stack0_4__ <= stack1_0__) goto IL_002f;
IL_0024:
    frame__.stack0_1__ = Scan_string5886__;
    frame__.stack0_5__ = il2c_get_uninitialized_object(System_ArgumentException);
    System_ArgumentException__ctor__System_String(frame__.stack0_5__, frame__.stack0_1__);
    il2c_throw(frame__.stack0_5__);
IL_002f:
    frame__.stack0_2__ = frame__.local0__;
    stack0_3__ = (uintptr_t)frame__.stack0_2__->Length;
    stack0_4__ = (int32_t)stack0_3__;
    stack1_0__ = 2;
    if (stack0_4__ != stack1_0__) goto IL_0060;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local0__;
    stack2_0__ = 0;
    frame__.stack1_2__ = il2c_array_item(frame__.stack1_1__, System_String*, stack2_0__);
    stack1_0__ = System_Version_Parse__System_String(frame__.stack1_2__);
    frame__.stack0_0__->_major = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local0__;
    stack2_0__ = 1;
    frame__.stack1_2__ = il2c_array_item(frame__.stack1_1__, System_String*, stack2_0__);
    stack1_0__ = System_Version_Parse__System_String(frame__.stack1_2__);
    frame__.stack0_0__->_minor = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->_build = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->_revision = stack1_0__;
    il2c_return_unlink(&frame__);
IL_0060:
    frame__.stack0_2__ = frame__.local0__;
    stack0_3__ = (uintptr_t)frame__.stack0_2__->Length;
    stack0_4__ = (int32_t)stack0_3__;
    stack1_0__ = 3;
    if (stack0_4__ != stack1_0__) goto IL_0098;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local0__;
    stack2_0__ = 0;
    frame__.stack1_2__ = il2c_array_item(frame__.stack1_1__, System_String*, stack2_0__);
    stack1_0__ = System_Version_Parse__System_String(frame__.stack1_2__);
    frame__.stack0_0__->_major = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local0__;
    stack2_0__ = 1;
    frame__.stack1_2__ = il2c_array_item(frame__.stack1_1__, System_String*, stack2_0__);
    stack1_0__ = System_Version_Parse__System_String(frame__.stack1_2__);
    frame__.stack0_0__->_minor = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local0__;
    stack2_0__ = 2;
    frame__.stack1_2__ = il2c_array_item(frame__.stack1_1__, System_String*, stack2_0__);
    stack1_0__ = System_Version_Parse__System_String(frame__.stack1_2__);
    frame__.stack0_0__->_build = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->_revision = stack1_0__;
    il2c_return_unlink(&frame__);
IL_0098:
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local0__;
    stack2_0__ = 0;
    frame__.stack1_2__ = il2c_array_item(frame__.stack1_1__, System_String*, stack2_0__);
    stack1_0__ = System_Version_Parse__System_String(frame__.stack1_2__);
    frame__.stack0_0__->_major = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local0__;
    stack2_0__ = 1;
    frame__.stack1_2__ = il2c_array_item(frame__.stack1_1__, System_String*, stack2_0__);
    stack1_0__ = System_Version_Parse__System_String(frame__.stack1_2__);
    frame__.stack0_0__->_minor = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local0__;
    stack2_0__ = 2;
    frame__.stack1_2__ = il2c_array_item(frame__.stack1_1__, System_String*, stack2_0__);
    stack1_0__ = System_Version_Parse__System_String(frame__.stack1_2__);
    frame__.stack0_0__->_build = stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local0__;
    stack2_0__ = 3;
    frame__.stack1_2__ = il2c_array_item(frame__.stack1_1__, System_String*, stack2_0__);
    stack1_0__ = System_Version_Parse__System_String(frame__.stack1_2__);
    frame__.stack0_0__->_revision = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Version..ctor(System.Int32,System.Int32,System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Version__ctor__System_Int32_System_Int32_System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Version* stack0_0__;
} System_Version__ctor__System_Int32_System_Int32_System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Version__ctor__System_Int32_System_Int32_System_Int32_System_Int32(System_Version* this__, int32_t major, int32_t minor, int32_t build, int32_t revision)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Version__ctor__System_Int32_System_Int32_System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    stack0_1__ = major;
    stack1_0__ = 0;
    if (stack0_1__ < stack1_0__) goto IL_0017;
    stack0_1__ = minor;
    stack1_0__ = 0;
    if (stack0_1__ < stack1_0__) goto IL_0017;
    stack0_1__ = build;
    stack1_0__ = -1;
    if (stack0_1__ < stack1_0__) goto IL_0017;
    stack0_1__ = revision;
    stack1_0__ = -1;
    if (stack0_1__ >= stack1_0__) goto IL_001c;
IL_0017:
    System_ThrowHelper_ArgumentOutOfRange();
IL_001c:
    stack0_1__ = build;
    stack1_0__ = -1;
    if (stack0_1__ != stack1_0__) goto IL_002a;
    stack0_1__ = revision;
    stack1_0__ = 0;
    if (stack0_1__ < stack1_0__) goto IL_002a;
    System_ThrowHelper_ArgumentOutOfRange();
IL_002a:
    frame__.stack0_0__ = this__;
    stack1_0__ = major;
    frame__.stack0_0__->_major = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = minor;
    frame__.stack0_0__->_minor = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = build;
    frame__.stack0_0__->_build = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = revision;
    frame__.stack0_0__->_revision = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Version.op_LessThan(System.Version,System.Version)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Version_op_LessThan__System_Version_System_Version_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Version* stack0_0__;
    System_Version* stack1_1__;
} System_Version_op_LessThan__System_Version_System_Version_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Version_op_LessThan__System_Version_System_Version(System_Version* a, System_Version* b)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    untyped_ptr stack1_0__;
    int32_t stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Version_op_LessThan__System_Version_System_Version_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = a;
    if (frame__.stack0_0__ != NULL) goto IL_0008;
    frame__.stack0_0__ = b;
    stack1_0__ = NULL;
    stack0_1__ = (uintptr_t)frame__.stack0_0__ > (uintptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0008:
    frame__.stack0_0__ = a;
    frame__.stack1_1__ = b;
    stack0_1__ = System_Version_CompareTo__System_Version(frame__.stack0_0__, frame__.stack1_1__);
    stack1_2__ = 0;
    stack0_1__ = (int32_t)stack0_1__ < (int32_t)stack1_2__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] System.Version.op_LessThanOrEqual(System.Version,System.Version)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Version_op_LessThanOrEqual__System_Version_System_Version_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Version* stack0_0__;
    System_Version* stack1_0__;
} System_Version_op_LessThanOrEqual__System_Version_System_Version_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Version_op_LessThanOrEqual__System_Version_System_Version(System_Version* a, System_Version* b)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Version_op_LessThanOrEqual__System_Version_System_Version_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = a;
    if (frame__.stack0_0__ != NULL) goto IL_0005;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0005:
    frame__.stack0_0__ = a;
    frame__.stack1_0__ = b;
    stack0_1__ = System_Version_CompareTo__System_Version(frame__.stack0_0__, frame__.stack1_0__);
    stack1_1__ = 0;
    stack0_1__ = (int32_t)stack0_1__ > (int32_t)stack1_1__;
    stack1_1__ = 0;
    stack0_1__ = (int32_t)stack0_1__ == (int32_t)stack1_1__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] System.Version.op_Inequality(System.Version,System.Version)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Version_op_Inequality__System_Version_System_Version_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Version* stack0_0__;
    System_Version* stack1_0__;
} System_Version_op_Inequality__System_Version_System_Version_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Version_op_Inequality__System_Version_System_Version(System_Version* a, System_Version* b)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_2__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Version_op_Inequality__System_Version_System_Version_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = a;
    frame__.stack1_0__ = b;
    stack0_1__ = System_Version_op_Equality__System_Version_System_Version(frame__.stack0_0__, frame__.stack1_0__);
    stack1_1__ = 0;
    stack0_2__ = (int32_t)stack0_1__ == (int32_t)stack1_1__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
}

///////////////////////////////////////
// [3] System.Version.op_Equality(System.Version,System.Version)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Version_op_Equality__System_Version_System_Version_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Version* stack0_0__;
    System_Version* stack1_0__;
} System_Version_op_Equality__System_Version_System_Version_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Version_op_Equality__System_Version_System_Version(System_Version* a, System_Version* b)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Version_op_Equality__System_Version_System_Version_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = a;
    frame__.stack1_0__ = b;
    if (frame__.stack0_0__ != frame__.stack1_0__) goto IL_0006;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0006:
    frame__.stack0_0__ = a;
    if (frame__.stack0_0__ == NULL) goto IL_000c;
    frame__.stack0_0__ = b;
    if (frame__.stack0_0__ != NULL) goto IL_000e;
IL_000c:
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_000e:
    frame__.stack0_0__ = a;
    frame__.stack1_0__ = b;
    stack0_2__ = System_Version_Equals__System_Version(frame__.stack0_0__, frame__.stack1_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Version.Parse(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Version_Parse__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_Globalization_CultureInfo* stack1_0__;
} System_Version_Parse__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Version_Parse__System_String(System_String* s)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Version_Parse__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = s;
    frame__.stack1_0__ = System_Globalization_CultureInfo_get_InvariantCulture();
    stack0_1__ = System_Int32_Parse__System_String_System_IFormatProvider(frame__.stack0_0__, il2c_cast_to_interface(System_IFormatProvider, System_Globalization_CultureInfo, frame__.stack1_0__));
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
System_Version_VTABLE_DECL__ System_Version_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Version_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Version_GetHashCode,
    (System_String* (*)(void*))System_Version_ToString,
};

// [7-13] VTable for System.IEquatable(Version)
System_IEquatable_Version__VTABLE_DECL__ System_Version_System_IEquatable_Version__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Version, System_IEquatable_Version_),
    .Equals__System_Version = (bool (*)(void*, System_Version*))System_Version_Equals__System_Version,
};

// [7-13] VTable for System.IComparable(Version)
System_IComparable_Version__VTABLE_DECL__ System_Version_System_IComparable_Version__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Version, System_IComparable_Version_),
    .CompareTo__System_Version = (int32_t (*)(void*, System_Version*))System_Version_CompareTo__System_Version,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_Version, "System.Version", IL2C_TYPE_REFERENCE, sizeof(System_Version), System_Object, 0, 2)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Version, System_IEquatable_Version_)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Version, System_IComparable_Version_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
