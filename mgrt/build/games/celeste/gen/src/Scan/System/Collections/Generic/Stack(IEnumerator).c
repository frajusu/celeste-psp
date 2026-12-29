// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.Collections.Generic.Stack(IEnumerator)

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.Collections.Generic.Stack(IEnumerator)

///////////////////////////////////////
// [3] System.Collections.Generic.Stack(IEnumerator).get_Count()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_Stack_IEnumerator__get_Count_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Stack_IEnumerator_* stack0_0__;
} System_Collections_Generic_Stack_IEnumerator__get_Count_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Collections_Generic_Stack_IEnumerator__get_Count(System_Collections_Generic_Stack_IEnumerator_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_Stack_IEnumerator__get_Count_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_size;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.Stack(IEnumerator).System.Collections.Generic.IEnumerable<T>.GetEnumerator()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_Stack_IEnumerator__System_Collections_Generic_IEnumerable_T__GetEnumerator_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Stack_IEnumerator_* stack0_0__;
    il2c_boxedtype(System_Collections_Generic_Stack_IEnumerator__Enumerator)* stack0_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_1___type__;
    const System_Collections_Generic_Stack_IEnumerator__Enumerator* stack0_1___value_ptr__;
} System_Collections_Generic_Stack_IEnumerator__System_Collections_Generic_IEnumerable_T__GetEnumerator_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_IEnumerator_IEnumerator_* System_Collections_Generic_Stack_IEnumerator__System_Collections_Generic_IEnumerable_T__GetEnumerator(System_Collections_Generic_Stack_IEnumerator_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_Stack_IEnumerator__Enumerator stack0_1__;
    memset(&stack0_1__, 0, sizeof stack0_1__);

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_Stack_IEnumerator__System_Collections_Generic_IEnumerable_T__GetEnumerator_EXECUTION_FRAME__ frame__ =
        { NULL, 2, 1, NULL, NULL, il2c_typeof(System_Collections_Generic_Stack_IEnumerator__Enumerator), NULL };
    frame__.stack0_1___value_ptr__ = &stack0_1__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    memset(&stack0_1__, 0x00, sizeof(System_Collections_Generic_Stack_IEnumerator__Enumerator));
    System_Collections_Generic_Stack_IEnumerator__Enumerator__ctor__System_Collections_Generic_Stack_IEnumerator_(&stack0_1__, frame__.stack0_0__);
    frame__.stack0_2__ = il2c_box(&stack0_1__, System_Collections_Generic_Stack_IEnumerator__Enumerator);
    il2c_return_unlink_with_objref(&frame__, il2c_cast_from_boxed_to_interface(System_Collections_Generic_IEnumerator_IEnumerator_, sizeof(System_Collections_Generic_Stack_IEnumerator__Enumerator), 2, frame__.stack0_2__));
}

///////////////////////////////////////
// [3] System.Collections.Generic.Stack(IEnumerator).System.Collections.IEnumerable.GetEnumerator()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_Stack_IEnumerator__System_Collections_IEnumerable_GetEnumerator_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Stack_IEnumerator_* stack0_0__;
    il2c_boxedtype(System_Collections_Generic_Stack_IEnumerator__Enumerator)* stack0_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_1___type__;
    const System_Collections_Generic_Stack_IEnumerator__Enumerator* stack0_1___value_ptr__;
} System_Collections_Generic_Stack_IEnumerator__System_Collections_IEnumerable_GetEnumerator_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* System_Collections_Generic_Stack_IEnumerator__System_Collections_IEnumerable_GetEnumerator(System_Collections_Generic_Stack_IEnumerator_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_Stack_IEnumerator__Enumerator stack0_1__;
    memset(&stack0_1__, 0, sizeof stack0_1__);

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_Stack_IEnumerator__System_Collections_IEnumerable_GetEnumerator_EXECUTION_FRAME__ frame__ =
        { NULL, 2, 1, NULL, NULL, il2c_typeof(System_Collections_Generic_Stack_IEnumerator__Enumerator), NULL };
    frame__.stack0_1___value_ptr__ = &stack0_1__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    memset(&stack0_1__, 0x00, sizeof(System_Collections_Generic_Stack_IEnumerator__Enumerator));
    System_Collections_Generic_Stack_IEnumerator__Enumerator__ctor__System_Collections_Generic_Stack_IEnumerator_(&stack0_1__, frame__.stack0_0__);
    frame__.stack0_2__ = il2c_box(&stack0_1__, System_Collections_Generic_Stack_IEnumerator__Enumerator);
    il2c_return_unlink_with_objref(&frame__, il2c_cast_from_boxed_to_interface(System_Collections_IEnumerator, sizeof(System_Collections_Generic_Stack_IEnumerator__Enumerator), 0, frame__.stack0_2__));
}

///////////////////////////////////////
// [3] System.Collections.Generic.Stack(IEnumerator).Peek()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_Stack_IEnumerator__Peek_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Stack_IEnumerator_* stack0_0__;
    System_String* stack0_2__;
    System_InvalidOperationException* stack0_3__;
    il2c_arraytype(System_Collections_IEnumerator)* stack0_4__;
    System_Collections_IEnumerator* stack0_5__;
    System_Collections_Generic_Stack_IEnumerator_* stack1_0__;
} System_Collections_Generic_Stack_IEnumerator__Peek_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* System_Collections_Generic_Stack_IEnumerator__Peek(System_Collections_Generic_Stack_IEnumerator_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_1__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_Stack_IEnumerator__Peek_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_size;
    if (stack0_1__ != 0) goto IL_0013;
    frame__.stack0_2__ = Scan_string5916__;
    frame__.stack0_3__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_3__, frame__.stack0_2__);
    il2c_throw(frame__.stack0_3__);
IL_0013:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->_array;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->_size;
    stack2_0__ = 1;
    stack1_1__ = stack1_1__ - stack2_0__;
    frame__.stack0_5__ = il2c_array_item(frame__.stack0_4__, System_Collections_IEnumerator*, stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_5__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.Stack(IEnumerator).Push(System.Collections.IEnumerator)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_Stack_IEnumerator__Push__System_Collections_IEnumerator_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_Collections_IEnumerator)* local0__;
    System_Collections_Generic_Stack_IEnumerator_* stack0_0__;
    il2c_arraytype(System_Collections_IEnumerator)* stack0_2__;
    System_Collections_Generic_Stack_IEnumerator_* stack1_0__;
    il2c_arraytype(System_Collections_IEnumerator)* stack1_1__;
    System_Collections_Generic_Stack_IEnumerator_* stack2_0__;
    System_Collections_IEnumerator* stack2_2__;
    il2c_arraytype(System_Collections_IEnumerator)* stack2_3__;
} System_Collections_Generic_Stack_IEnumerator__Push__System_Collections_IEnumerator_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_Generic_Stack_IEnumerator__Push__System_Collections_IEnumerator(System_Collections_Generic_Stack_IEnumerator_* this__, System_Collections_IEnumerator* item)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local1__ = 0;
    int32_t local2__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    uintptr_t stack0_3__;
    uintptr_t stack1_2__;
    int32_t stack1_3__;
    int32_t stack2_1__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_Stack_IEnumerator__Push__System_Collections_IEnumerator_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_size;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->_array;
    stack1_2__ = (uintptr_t)frame__.stack1_1__->Length;
    stack1_3__ = (int32_t)stack1_2__;
    if (stack0_1__ != stack1_3__) goto IL_0057;
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->_array;
    stack0_3__ = (uintptr_t)frame__.stack0_2__->Length;
    if (stack0_3__ == 0) goto IL_0025;
    stack0_1__ = 2;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->_array;
    stack1_2__ = (uintptr_t)frame__.stack1_1__->Length;
    stack1_3__ = (int32_t)stack1_2__;
    stack0_1__ = stack0_1__ * stack1_3__;
    goto IL_0026;
IL_0025:
    stack0_1__ = 4;
IL_0026:
    frame__.stack0_2__ = il2c_new_array(System_Collections_IEnumerator, stack0_1__);
    frame__.local0__ = frame__.stack0_2__;
    stack0_1__ = 0;
    local1__ = stack0_1__;
    goto IL_0047;
IL_0030:
    frame__.stack0_2__ = frame__.local0__;
    stack1_3__ = local1__;
    frame__.stack2_0__ = this__;
    frame__.stack2_3__ = frame__.stack2_0__->_array;
    stack3_0__ = local1__;
    frame__.stack2_2__ = il2c_array_item(frame__.stack2_3__, System_Collections_IEnumerator*, stack3_0__);
    il2c_array_item(frame__.stack0_2__, System_Collections_IEnumerator*, stack1_3__) = frame__.stack2_2__;
    stack0_1__ = local1__;
    stack1_3__ = 1;
    stack0_1__ = stack0_1__ + stack1_3__;
    local1__ = stack0_1__;
IL_0047:
    stack0_1__ = local1__;
    frame__.stack1_0__ = this__;
    stack1_3__ = frame__.stack1_0__->_size;
    if (stack0_1__ < stack1_3__) goto IL_0030;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = frame__.local0__;
    frame__.stack0_0__->_array = frame__.stack1_1__;
IL_0057:
    frame__.stack0_0__ = this__;
    frame__.stack0_2__ = frame__.stack0_0__->_array;
    frame__.stack1_0__ = this__;
    frame__.stack2_0__ = this__;
    stack2_1__ = frame__.stack2_0__->_size;
    local2__ = stack2_1__;
    stack2_1__ = local2__;
    stack3_0__ = 1;
    stack2_1__ = stack2_1__ + stack3_0__;
    frame__.stack1_0__->_size = stack2_1__;
    stack1_3__ = local2__;
    frame__.stack2_2__ = item;
    il2c_array_item(frame__.stack0_2__, System_Collections_IEnumerator*, stack1_3__) = frame__.stack2_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_3__ = frame__.stack1_0__->_version;
    stack2_1__ = 1;
    stack1_3__ = stack1_3__ + stack2_1__;
    frame__.stack0_0__->_version = stack1_3__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.Stack(IEnumerator).Pop()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_Stack_IEnumerator__Pop_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_IEnumerator* local1__;
    System_Collections_Generic_Stack_IEnumerator_* stack0_0__;
    System_String* stack0_2__;
    System_InvalidOperationException* stack0_3__;
    il2c_arraytype(System_Collections_IEnumerator)* stack0_4__;
    System_Collections_IEnumerator* stack0_5__;
    System_Collections_Generic_Stack_IEnumerator_* stack1_0__;
    il2c_arraytype(System_Collections_IEnumerator)* stack1_2__;
    System_Collections_Generic_Stack_IEnumerator_* stack2_1__;
    System_Collections_IEnumerator* stack3_2__;
} System_Collections_Generic_Stack_IEnumerator__Pop_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* System_Collections_Generic_Stack_IEnumerator__Pop(System_Collections_Generic_Stack_IEnumerator_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_1__;
    int32_t stack2_0__;
    int32_t stack3_0__;
    System_Collections_IEnumerator** stack3_1__;
    untyped_ptr stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_Stack_IEnumerator__Pop_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_size;
    if (stack0_1__ != 0) goto IL_0013;
    frame__.stack0_2__ = Scan_string5916__;
    frame__.stack0_3__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_3__, frame__.stack0_2__);
    il2c_throw(frame__.stack0_3__);
IL_0013:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->_version;
    stack2_0__ = 1;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_0__->_version = stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = frame__.stack0_0__->_array;
    frame__.stack1_0__ = this__;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->_size;
    stack3_0__ = 1;
    stack2_0__ = stack2_0__ - stack3_0__;
    local0__ = stack2_0__;
    stack2_0__ = local0__;
    frame__.stack1_0__->_size = stack2_0__;
    stack1_1__ = local0__;
    frame__.stack0_5__ = il2c_array_item(frame__.stack0_4__, System_Collections_IEnumerator*, stack1_1__);
    frame__.stack1_0__ = this__;
    frame__.stack1_2__ = frame__.stack1_0__->_array;
    frame__.stack2_1__ = this__;
    stack2_0__ = frame__.stack2_1__->_size;
    stack3_1__ = &frame__.local1__;
    stack4_0__ = NULL;
    *stack3_1__ = (System_Collections_IEnumerator*)stack4_0__;
    frame__.stack3_2__ = frame__.local1__;
    il2c_array_item(frame__.stack1_2__, System_Collections_IEnumerator*, stack2_0__) = frame__.stack3_2__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_5__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.Stack(IEnumerator)..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_Stack_IEnumerator___ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Stack_IEnumerator_* stack0_0__;
    il2c_arraytype(System_Collections_IEnumerator)* stack1_1__;
} System_Collections_Generic_Stack_IEnumerator___ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_Generic_Stack_IEnumerator___ctor(System_Collections_Generic_Stack_IEnumerator_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_Stack_IEnumerator___ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    frame__.stack1_1__ = il2c_new_array(System_Collections_IEnumerator, stack1_0__);
    frame__.stack0_0__->_array = frame__.stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.Stack(IEnumerator).Clear()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_Stack_IEnumerator__Clear_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_IEnumerator* local1__;
    System_Collections_Generic_Stack_IEnumerator_* stack0_1__;
    il2c_arraytype(System_Collections_IEnumerator)* stack0_2__;
    System_Collections_Generic_Stack_IEnumerator_* stack1_0__;
    System_Collections_IEnumerator* stack2_2__;
} System_Collections_Generic_Stack_IEnumerator__Clear_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_Generic_Stack_IEnumerator__Clear(System_Collections_Generic_Stack_IEnumerator_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack1_1__;
    int32_t stack2_0__;
    System_Collections_IEnumerator** stack2_1__;
    untyped_ptr stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_Stack_IEnumerator__Clear_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    local0__ = stack0_0__;
    goto IL_0019;
IL_0004:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = frame__.stack0_1__->_array;
    stack1_1__ = local0__;
    stack2_1__ = &frame__.local1__;
    stack3_0__ = NULL;
    *stack2_1__ = (System_Collections_IEnumerator*)stack3_0__;
    frame__.stack2_2__ = frame__.local1__;
    il2c_array_item(frame__.stack0_2__, System_Collections_IEnumerator*, stack1_1__) = frame__.stack2_2__;
    stack0_0__ = local0__;
    stack1_1__ = 1;
    stack0_0__ = stack0_0__ + stack1_1__;
    local0__ = stack0_0__;
IL_0019:
    stack0_0__ = local0__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->_size;
    if (stack0_0__ < stack1_1__) goto IL_0004;
    frame__.stack0_1__ = this__;
    stack1_1__ = 0;
    frame__.stack0_1__->_size = stack1_1__;
    frame__.stack0_1__ = this__;
    frame__.stack1_0__ = this__;
    stack1_1__ = frame__.stack1_0__->_version;
    stack2_0__ = 1;
    stack1_1__ = stack1_1__ + stack2_0__;
    frame__.stack0_1__->_version = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.Stack(IEnumerator).GetElement(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_Stack_IEnumerator__GetElement__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Stack_IEnumerator_* stack0_0__;
    il2c_arraytype(System_Collections_IEnumerator)* stack0_1__;
    System_Collections_IEnumerator* stack0_2__;
} System_Collections_Generic_Stack_IEnumerator__GetElement__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* System_Collections_Generic_Stack_IEnumerator__GetElement__System_Int32(System_Collections_Generic_Stack_IEnumerator_* this__, int32_t i)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_Stack_IEnumerator__GetElement__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_array;
    stack1_0__ = i;
    frame__.stack0_2__ = il2c_array_item(frame__.stack0_1__, System_Collections_IEnumerator*, stack1_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-13] VTable for System.Collections.Generic.IReadOnlyCollection(IEnumerator)
System_Collections_Generic_IReadOnlyCollection_IEnumerator__VTABLE_DECL__ System_Collections_Generic_Stack_IEnumerator__System_Collections_Generic_IReadOnlyCollection_IEnumerator__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Collections_Generic_Stack_IEnumerator_, System_Collections_Generic_IReadOnlyCollection_IEnumerator_),
    .get_Count = (int32_t (*)(void*))System_Collections_Generic_Stack_IEnumerator__get_Count,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ System_Collections_Generic_Stack_IEnumerator__System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Collections_Generic_Stack_IEnumerator_, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))System_Collections_Generic_Stack_IEnumerator__System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(IEnumerator)
System_Collections_Generic_IEnumerable_IEnumerator__VTABLE_DECL__ System_Collections_Generic_Stack_IEnumerator__System_Collections_Generic_IEnumerable_IEnumerator__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Collections_Generic_Stack_IEnumerator_, System_Collections_Generic_IEnumerable_IEnumerator_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_IEnumerator_* (*)(void*))System_Collections_Generic_Stack_IEnumerator__System_Collections_Generic_IEnumerable_T__GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_Collections_Generic_Stack_IEnumerator_, "System.Collections.Generic.Stack(IEnumerator)", IL2C_TYPE_REFERENCE, sizeof(System_Collections_Generic_Stack_IEnumerator_), System_Object, 1, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_Collections_Generic_Stack_IEnumerator_, _array)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Collections_Generic_Stack_IEnumerator_, System_Collections_Generic_IReadOnlyCollection_IEnumerator_)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Collections_Generic_Stack_IEnumerator_, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Collections_Generic_Stack_IEnumerator_, System_Collections_Generic_IEnumerable_IEnumerator_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
