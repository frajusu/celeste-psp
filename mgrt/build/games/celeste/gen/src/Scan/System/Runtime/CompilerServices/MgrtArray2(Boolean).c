// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.Runtime.CompilerServices.MgrtArray2(Boolean)

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Runtime.CompilerServices.MgrtArray2(Boolean)

extern /* private sealed */ int32_t System_Runtime_CompilerServices_MgrtArray2_Boolean__Index__System_Int32_System_Int32(System_Runtime_CompilerServices_MgrtArray2_Boolean_* this__, int32_t i0, int32_t i1);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.Runtime.CompilerServices.MgrtArray2(Boolean)

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.MgrtArray2(Boolean)..ctor(System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_MgrtArray2_Boolean___ctor__System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Runtime_CompilerServices_MgrtArray2_Boolean_* stack0_0__;
    System_String* stack0_2__;
    System_OverflowException* stack0_3__;
    il2c_arraytype(System_Boolean)* stack1_1__;
} System_Runtime_CompilerServices_MgrtArray2_Boolean___ctor__System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Runtime_CompilerServices_MgrtArray2_Boolean___ctor__System_Int32_System_Int32(System_Runtime_CompilerServices_MgrtArray2_Boolean_* this__, int32_t length0, int32_t length1)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_MgrtArray2_Boolean___ctor__System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    stack0_1__ = length0;
    stack1_0__ = 0;
    if (stack0_1__ < stack1_0__) goto IL_000e;
    stack0_1__ = length1;
    stack1_0__ = 0;
    if (stack0_1__ >= stack1_0__) goto IL_0019;
IL_000e:
    frame__.stack0_2__ = Scan_string5836__;
    frame__.stack0_3__ = il2c_get_uninitialized_object(System_OverflowException);
    System_OverflowException__ctor__System_String(frame__.stack0_3__, frame__.stack0_2__);
    il2c_throw(frame__.stack0_3__);
IL_0019:
    frame__.stack0_0__ = this__;
    stack1_0__ = length0;
    frame__.stack0_0__->_length0 = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = length1;
    frame__.stack0_0__->_length1 = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = length0;
    stack2_0__ = length1;
    stack1_0__ = stack1_0__ * stack2_0__;
    frame__.stack1_1__ = il2c_new_array(System_Boolean, stack1_0__);
    frame__.stack0_0__->_data = frame__.stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.MgrtArray2(Boolean).Set(System.Int32,System.Int32,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_MgrtArray2_Boolean__Set__System_Int32_System_Int32_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Runtime_CompilerServices_MgrtArray2_Boolean_* stack0_0__;
    il2c_arraytype(System_Boolean)* stack0_1__;
    System_Runtime_CompilerServices_MgrtArray2_Boolean_* stack1_0__;
} System_Runtime_CompilerServices_MgrtArray2_Boolean__Set__System_Int32_System_Int32_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Runtime_CompilerServices_MgrtArray2_Boolean__Set__System_Int32_System_Int32_System_Boolean(System_Runtime_CompilerServices_MgrtArray2_Boolean_* this__, int32_t i0, int32_t i1, bool value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;
    int32_t stack2_0__;
    bool stack2_1__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_MgrtArray2_Boolean__Set__System_Int32_System_Int32_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_data;
    frame__.stack1_0__ = this__;
    stack2_0__ = i0;
    stack3_0__ = i1;
    stack1_1__ = System_Runtime_CompilerServices_MgrtArray2_Boolean__Index__System_Int32_System_Int32(frame__.stack1_0__, stack2_0__, stack3_0__);
    stack2_1__ = value;
    il2c_array_item(frame__.stack0_1__, bool, stack1_1__) = stack2_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.MgrtArray2(Boolean).GetLength(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_MgrtArray2_Boolean__GetLength__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Runtime_CompilerServices_MgrtArray2_Boolean_* stack0_1__;
    System_IndexOutOfRangeException* stack0_2__;
} System_Runtime_CompilerServices_MgrtArray2_Boolean__GetLength__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_MgrtArray2_Boolean__GetLength__System_Int32(System_Runtime_CompilerServices_MgrtArray2_Boolean_* this__, int32_t dimension)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_MgrtArray2_Boolean__GetLength__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = dimension;
    if (stack0_0__ != 0) goto IL_000a;
    frame__.stack0_1__ = this__;
    stack0_0__ = frame__.stack0_1__->_length0;
    il2c_return_unlink_with_value(&frame__, stack0_0__);
IL_000a:
    stack0_0__ = dimension;
    stack1_0__ = 1;
    if (stack0_0__ != stack1_0__) goto IL_0015;
    frame__.stack0_1__ = this__;
    stack0_0__ = frame__.stack0_1__->_length1;
    il2c_return_unlink_with_value(&frame__, stack0_0__);
IL_0015:
    frame__.stack0_2__ = il2c_get_uninitialized_object(System_IndexOutOfRangeException);
    System_IndexOutOfRangeException__ctor(frame__.stack0_2__);
    il2c_throw(frame__.stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.MgrtArray2(Boolean).Get(System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_MgrtArray2_Boolean__Get__System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Runtime_CompilerServices_MgrtArray2_Boolean_* stack0_0__;
    il2c_arraytype(System_Boolean)* stack0_1__;
    System_Runtime_CompilerServices_MgrtArray2_Boolean_* stack1_0__;
} System_Runtime_CompilerServices_MgrtArray2_Boolean__Get__System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_MgrtArray2_Boolean__Get__System_Int32_System_Int32(System_Runtime_CompilerServices_MgrtArray2_Boolean_* this__, int32_t i0, int32_t i1)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    int32_t stack1_1__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_MgrtArray2_Boolean__Get__System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_data;
    frame__.stack1_0__ = this__;
    stack2_0__ = i0;
    stack3_0__ = i1;
    stack1_1__ = System_Runtime_CompilerServices_MgrtArray2_Boolean__Index__System_Int32_System_Int32(frame__.stack1_0__, stack2_0__, stack3_0__);
    stack0_2__ = il2c_array_item(frame__.stack0_1__, bool, stack1_1__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.MgrtArray2(Boolean).Index(System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_MgrtArray2_Boolean__Index__System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IndexOutOfRangeException* stack0_1__;
    System_Runtime_CompilerServices_MgrtArray2_Boolean_* stack1_0__;
} System_Runtime_CompilerServices_MgrtArray2_Boolean__Index__System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_MgrtArray2_Boolean__Index__System_Int32_System_Int32(System_Runtime_CompilerServices_MgrtArray2_Boolean_* this__, int32_t i0, int32_t i1)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_MgrtArray2_Boolean__Index__System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = i0;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->_length0;
    if ((uint32_t)stack0_0__ >= (uint32_t)stack1_1__) goto IL_0012;
    stack0_0__ = i1;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->_length1;
    if ((uint32_t)stack0_0__ < (uint32_t)stack1_1__) goto IL_0018;
IL_0012:
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_IndexOutOfRangeException);
    System_IndexOutOfRangeException__ctor(frame__.stack0_1__);
    il2c_throw(frame__.stack0_1__);
IL_0018:
    stack0_0__ = i0;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->_length1;
    stack0_0__ = stack0_0__ * stack1_1__;
    stack1_1__ = i1;
    stack0_0__ = stack0_0__ + stack1_1__;
    il2c_return_unlink_with_value(&frame__, stack0_0__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_Runtime_CompilerServices_MgrtArray2_Boolean_, "System.Runtime.CompilerServices.MgrtArray2(Boolean)", IL2C_TYPE_REFERENCE, sizeof(System_Runtime_CompilerServices_MgrtArray2_Boolean_), System_Object, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_Runtime_CompilerServices_MgrtArray2_Boolean_, _data)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
