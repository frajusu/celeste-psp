// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.Runtime.CompilerServices.MgrtArray3(MTexture)

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Runtime.CompilerServices.MgrtArray3(MTexture)

extern /* private sealed */ int32_t System_Runtime_CompilerServices_MgrtArray3_MTexture__Index__System_Int32_System_Int32_System_Int32(System_Runtime_CompilerServices_MgrtArray3_MTexture_* this__, int32_t i0, int32_t i1, int32_t i2);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.Runtime.CompilerServices.MgrtArray3(MTexture)

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.MgrtArray3(MTexture)..ctor(System.Int32,System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_MgrtArray3_MTexture___ctor__System_Int32_System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Runtime_CompilerServices_MgrtArray3_MTexture_* stack0_0__;
    System_String* stack0_2__;
    System_OverflowException* stack0_3__;
    il2c_arraytype(Monocle_MTexture)* stack1_1__;
} System_Runtime_CompilerServices_MgrtArray3_MTexture___ctor__System_Int32_System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Runtime_CompilerServices_MgrtArray3_MTexture___ctor__System_Int32_System_Int32_System_Int32(System_Runtime_CompilerServices_MgrtArray3_MTexture_* this__, int32_t length0, int32_t length1, int32_t length2)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_MgrtArray3_MTexture___ctor__System_Int32_System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    stack0_1__ = length0;
    stack1_0__ = 0;
    if (stack0_1__ < stack1_0__) goto IL_0012;
    stack0_1__ = length1;
    stack1_0__ = 0;
    if (stack0_1__ < stack1_0__) goto IL_0012;
    stack0_1__ = length2;
    stack1_0__ = 0;
    if (stack0_1__ >= stack1_0__) goto IL_001d;
IL_0012:
    frame__.stack0_2__ = Scan_string5836__;
    frame__.stack0_3__ = il2c_get_uninitialized_object(System_OverflowException);
    System_OverflowException__ctor__System_String(frame__.stack0_3__, frame__.stack0_2__);
    il2c_throw(frame__.stack0_3__);
IL_001d:
    frame__.stack0_0__ = this__;
    stack1_0__ = length0;
    frame__.stack0_0__->_length0 = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = length1;
    frame__.stack0_0__->_length1 = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = length2;
    frame__.stack0_0__->_length2 = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_0__ = length0;
    stack2_0__ = length1;
    stack1_0__ = stack1_0__ * stack2_0__;
    stack2_0__ = length2;
    stack1_0__ = stack1_0__ * stack2_0__;
    frame__.stack1_1__ = il2c_new_array(Monocle_MTexture, stack1_0__);
    frame__.stack0_0__->_data = frame__.stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.MgrtArray3(MTexture).Set(System.Int32,System.Int32,System.Int32,Monocle.MTexture)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_MgrtArray3_MTexture__Set__System_Int32_System_Int32_System_Int32_Monocle_MTexture_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Runtime_CompilerServices_MgrtArray3_MTexture_* stack0_0__;
    il2c_arraytype(Monocle_MTexture)* stack0_1__;
    System_Runtime_CompilerServices_MgrtArray3_MTexture_* stack1_0__;
    Monocle_MTexture* stack2_1__;
} System_Runtime_CompilerServices_MgrtArray3_MTexture__Set__System_Int32_System_Int32_System_Int32_Monocle_MTexture_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Runtime_CompilerServices_MgrtArray3_MTexture__Set__System_Int32_System_Int32_System_Int32_Monocle_MTexture(System_Runtime_CompilerServices_MgrtArray3_MTexture_* this__, int32_t i0, int32_t i1, int32_t i2, Monocle_MTexture* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;
    int32_t stack2_0__;
    int32_t stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_MgrtArray3_MTexture__Set__System_Int32_System_Int32_System_Int32_Monocle_MTexture_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_data;
    frame__.stack1_0__ = this__;
    stack2_0__ = i0;
    stack3_0__ = i1;
    stack4_0__ = i2;
    stack1_1__ = System_Runtime_CompilerServices_MgrtArray3_MTexture__Index__System_Int32_System_Int32_System_Int32(frame__.stack1_0__, stack2_0__, stack3_0__, stack4_0__);
    frame__.stack2_1__ = value;
    il2c_array_item(frame__.stack0_1__, Monocle_MTexture*, stack1_1__) = frame__.stack2_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.MgrtArray3(MTexture).Get(System.Int32,System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_MgrtArray3_MTexture__Get__System_Int32_System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Runtime_CompilerServices_MgrtArray3_MTexture_* stack0_0__;
    il2c_arraytype(Monocle_MTexture)* stack0_1__;
    Monocle_MTexture* stack0_2__;
    System_Runtime_CompilerServices_MgrtArray3_MTexture_* stack1_0__;
} System_Runtime_CompilerServices_MgrtArray3_MTexture__Get__System_Int32_System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_MTexture* System_Runtime_CompilerServices_MgrtArray3_MTexture__Get__System_Int32_System_Int32_System_Int32(System_Runtime_CompilerServices_MgrtArray3_MTexture_* this__, int32_t i0, int32_t i1, int32_t i2)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;
    int32_t stack2_0__;
    int32_t stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_MgrtArray3_MTexture__Get__System_Int32_System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_data;
    frame__.stack1_0__ = this__;
    stack2_0__ = i0;
    stack3_0__ = i1;
    stack4_0__ = i2;
    stack1_1__ = System_Runtime_CompilerServices_MgrtArray3_MTexture__Index__System_Int32_System_Int32_System_Int32(frame__.stack1_0__, stack2_0__, stack3_0__, stack4_0__);
    frame__.stack0_2__ = il2c_array_item(frame__.stack0_1__, Monocle_MTexture*, stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.MgrtArray3(MTexture).Index(System.Int32,System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_MgrtArray3_MTexture__Index__System_Int32_System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IndexOutOfRangeException* stack0_1__;
    System_Runtime_CompilerServices_MgrtArray3_MTexture_* stack1_0__;
} System_Runtime_CompilerServices_MgrtArray3_MTexture__Index__System_Int32_System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_MgrtArray3_MTexture__Index__System_Int32_System_Int32_System_Int32(System_Runtime_CompilerServices_MgrtArray3_MTexture_* this__, int32_t i0, int32_t i1, int32_t i2)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_MgrtArray3_MTexture__Index__System_Int32_System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = i0;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->_length0;
    if ((uint32_t)stack0_0__ >= (uint32_t)stack1_1__) goto IL_001b;
    stack0_0__ = i1;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->_length1;
    if ((uint32_t)stack0_0__ >= (uint32_t)stack1_1__) goto IL_001b;
    stack0_0__ = i2;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->_length2;
    if ((uint32_t)stack0_0__ < (uint32_t)stack1_1__) goto IL_0021;
IL_001b:
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_IndexOutOfRangeException);
    System_IndexOutOfRangeException__ctor(frame__.stack0_1__);
    il2c_throw(frame__.stack0_1__);
IL_0021:
    stack0_0__ = i0;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->_length1;
    stack0_0__ = stack0_0__ * stack1_1__;
    stack1_1__ = i1;
    stack0_0__ = stack0_0__ + stack1_1__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->_length2;
    stack0_0__ = stack0_0__ * stack1_1__;
    stack1_1__ = i2;
    stack0_0__ = stack0_0__ + stack1_1__;
    il2c_return_unlink_with_value(&frame__, stack0_0__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_Runtime_CompilerServices_MgrtArray3_MTexture_, "System.Runtime.CompilerServices.MgrtArray3(MTexture)", IL2C_TYPE_REFERENCE, sizeof(System_Runtime_CompilerServices_MgrtArray3_MTexture_), System_Object, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_Runtime_CompilerServices_MgrtArray3_MTexture_, _data)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
