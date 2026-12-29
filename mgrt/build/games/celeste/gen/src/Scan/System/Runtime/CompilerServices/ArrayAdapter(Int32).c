// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.Runtime.CompilerServices.ArrayAdapter(Int32)

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Runtime.CompilerServices.ArrayAdapter(Int32)

extern /* private sealed */ void System_Runtime_CompilerServices_ArrayAdapter_Int32___ctor__System_Array__System_Int32(System_Runtime_CompilerServices_ArrayAdapter_Int32_* this__, il2c_arraytype(System_Int32)* array);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.Runtime.CompilerServices.ArrayAdapter(Int32)

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.ArrayAdapter(Int32).get_Count()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_ArrayAdapter_Int32__get_Count_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Runtime_CompilerServices_ArrayAdapter_Int32_* stack0_0__;
    il2c_arraytype(System_Int32)* stack0_1__;
} System_Runtime_CompilerServices_ArrayAdapter_Int32__get_Count_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_ArrayAdapter_Int32__get_Count(System_Runtime_CompilerServices_ArrayAdapter_Int32_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    uintptr_t stack0_2__;
    int32_t stack0_3__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_ArrayAdapter_Int32__get_Count_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_array;
    stack0_2__ = (uintptr_t)frame__.stack0_1__->Length;
    stack0_3__ = (int32_t)stack0_2__;
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.ArrayAdapter(Int32).get_IsReadOnly()

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_ArrayAdapter_Int32__get_IsReadOnly(System_Runtime_CompilerServices_ArrayAdapter_Int32_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    il2c_return_with_value((bool)stack0_0__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.ArrayAdapter(Int32).get_Item(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_ArrayAdapter_Int32__get_Item__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Runtime_CompilerServices_ArrayAdapter_Int32_* stack0_0__;
    il2c_arraytype(System_Int32)* stack0_1__;
} System_Runtime_CompilerServices_ArrayAdapter_Int32__get_Item__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_ArrayAdapter_Int32__get_Item__System_Int32(System_Runtime_CompilerServices_ArrayAdapter_Int32_* this__, int32_t index)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_ArrayAdapter_Int32__get_Item__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_array;
    stack1_0__ = index;
    stack0_2__ = il2c_array_item(frame__.stack0_1__, int32_t, stack1_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.ArrayAdapter(Int32).set_Item(System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_ArrayAdapter_Int32__set_Item__System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Runtime_CompilerServices_ArrayAdapter_Int32_* stack0_0__;
    il2c_arraytype(System_Int32)* stack0_1__;
} System_Runtime_CompilerServices_ArrayAdapter_Int32__set_Item__System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Runtime_CompilerServices_ArrayAdapter_Int32__set_Item__System_Int32_System_Int32(System_Runtime_CompilerServices_ArrayAdapter_Int32_* this__, int32_t index, int32_t value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_ArrayAdapter_Int32__set_Item__System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_array;
    stack1_0__ = index;
    stack2_0__ = value;
    il2c_array_item(frame__.stack0_1__, int32_t, stack1_0__) = stack2_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.ArrayAdapter(Int32).IndexOf(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_ArrayAdapter_Int32__IndexOf__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_EqualityComparer_Int32_* local0__;
    System_Collections_Generic_EqualityComparer_Int32_* stack0_0__;
    System_Runtime_CompilerServices_ArrayAdapter_Int32_* stack1_0__;
    il2c_arraytype(System_Int32)* stack1_1__;
} System_Runtime_CompilerServices_ArrayAdapter_Int32__IndexOf__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_ArrayAdapter_Int32__IndexOf__System_Int32(System_Runtime_CompilerServices_ArrayAdapter_Int32_* this__, int32_t item)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local1__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_2__;
    uintptr_t stack1_2__;
    int32_t stack1_3__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_ArrayAdapter_Int32__IndexOf__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = System_Collections_Generic_EqualityComparer_Int32__get_Default();
    frame__.local0__ = frame__.stack0_0__;
    stack0_1__ = 0;
    local1__ = stack0_1__;
    goto IL_0025;
IL_000a:
    frame__.stack0_0__ = frame__.local0__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->_array;
    stack2_0__ = local1__;
    stack1_3__ = il2c_array_item(frame__.stack1_1__, int32_t, stack2_0__);
    stack2_0__ = item;
    stack0_2__ = frame__.stack0_0__->vptr0__->Equals__System_Int32_System_Int32(frame__.stack0_0__, stack1_3__, stack2_0__);
    if (stack0_2__ == false) goto IL_0021;
    stack0_1__ = local1__;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
IL_0021:
    stack0_1__ = local1__;
    stack1_3__ = 1;
    stack0_1__ = stack0_1__ + stack1_3__;
    local1__ = stack0_1__;
IL_0025:
    stack0_1__ = local1__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->_array;
    stack1_2__ = (uintptr_t)frame__.stack1_1__->Length;
    stack1_3__ = (int32_t)stack1_2__;
    if (stack0_1__ < stack1_3__) goto IL_000a;
    stack0_1__ = -1;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.ArrayAdapter(Int32).Contains(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_ArrayAdapter_Int32__Contains__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Runtime_CompilerServices_ArrayAdapter_Int32_* stack0_0__;
} System_Runtime_CompilerServices_ArrayAdapter_Int32__Contains__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_ArrayAdapter_Int32__Contains__System_Int32(System_Runtime_CompilerServices_ArrayAdapter_Int32_* this__, int32_t item)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_ArrayAdapter_Int32__Contains__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = item;
    stack0_1__ = System_Runtime_CompilerServices_ArrayAdapter_Int32__IndexOf__System_Int32(frame__.stack0_0__, stack1_0__);
    stack1_0__ = 0;
    stack0_1__ = (int32_t)stack0_1__ < (int32_t)stack1_0__;
    stack1_0__ = 0;
    stack0_1__ = (int32_t)stack0_1__ == (int32_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.ArrayAdapter(Int32).CopyTo(System.Array<System.Int32>,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_ArrayAdapter_Int32__CopyTo__System_Array__System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_Int32)* stack0_0__;
    System_Runtime_CompilerServices_ArrayAdapter_Int32_* stack1_1__;
    il2c_arraytype(System_Int32)* stack1_2__;
    System_Runtime_CompilerServices_ArrayAdapter_Int32_* stack2_1__;
    il2c_arraytype(System_Int32)* stack2_2__;
} System_Runtime_CompilerServices_ArrayAdapter_Int32__CopyTo__System_Array__System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Runtime_CompilerServices_ArrayAdapter_Int32__CopyTo__System_Array__System_Int32_System_Int32(System_Runtime_CompilerServices_ArrayAdapter_Int32_* this__, il2c_arraytype(System_Int32)* array, int32_t arrayIndex)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    uintptr_t stack0_2__;
    int32_t stack1_0__;
    uintptr_t stack1_3__;
    int32_t stack2_0__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_ArrayAdapter_Int32__CopyTo__System_Array__System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = array;
    if (frame__.stack0_0__ != NULL) goto IL_0008;
    System_ThrowHelper_ArgumentNull();
IL_0008:
    stack0_1__ = arrayIndex;
    stack1_0__ = 0;
    if (stack0_1__ < stack1_0__) goto IL_001b;
    frame__.stack0_0__ = array;
    stack0_2__ = (uintptr_t)frame__.stack0_0__->Length;
    stack0_1__ = (int32_t)stack0_2__;
    stack1_0__ = arrayIndex;
    stack0_1__ = stack0_1__ - stack1_0__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->_array;
    stack1_3__ = (uintptr_t)frame__.stack1_2__->Length;
    stack1_0__ = (int32_t)stack1_3__;
    if (stack0_1__ >= stack1_0__) goto IL_0020;
IL_001b:
    System_ThrowHelper_ArgumentOutOfRange();
IL_0020:
    stack0_1__ = 0;
    local0__ = stack0_1__;
    goto IL_003d;
IL_0024:
    frame__.stack0_0__ = array;
    stack1_0__ = arrayIndex;
    stack2_0__ = local0__;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack2_1__ = this__;
    frame__.stack2_2__ = frame__.stack2_1__->_array;
    stack3_0__ = local0__;
    stack2_0__ = il2c_array_item(frame__.stack2_2__, int32_t, stack3_0__);
    il2c_array_item(frame__.stack0_0__, int32_t, stack1_0__) = stack2_0__;
    stack0_1__ = local0__;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    local0__ = stack0_1__;
IL_003d:
    stack0_1__ = local0__;
    frame__.stack1_1__ = this__;
    frame__.stack1_2__ = frame__.stack1_1__->_array;
    stack1_3__ = (uintptr_t)frame__.stack1_2__->Length;
    stack1_0__ = (int32_t)stack1_3__;
    if (stack0_1__ < stack1_0__) goto IL_0024;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.ArrayAdapter(Int32).Add(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_ArrayAdapter_Int32__Add__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_NotSupportedException* stack0_1__;
} System_Runtime_CompilerServices_ArrayAdapter_Int32__Add__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Runtime_CompilerServices_ArrayAdapter_Int32__Add__System_Int32(System_Runtime_CompilerServices_ArrayAdapter_Int32_* this__, int32_t item)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_ArrayAdapter_Int32__Add__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string5902__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.ArrayAdapter(Int32).Clear()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_ArrayAdapter_Int32__Clear_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_NotSupportedException* stack0_1__;
} System_Runtime_CompilerServices_ArrayAdapter_Int32__Clear_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Runtime_CompilerServices_ArrayAdapter_Int32__Clear(System_Runtime_CompilerServices_ArrayAdapter_Int32_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_ArrayAdapter_Int32__Clear_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string5902__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.ArrayAdapter(Int32).Insert(System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_ArrayAdapter_Int32__Insert__System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_NotSupportedException* stack0_1__;
} System_Runtime_CompilerServices_ArrayAdapter_Int32__Insert__System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Runtime_CompilerServices_ArrayAdapter_Int32__Insert__System_Int32_System_Int32(System_Runtime_CompilerServices_ArrayAdapter_Int32_* this__, int32_t index, int32_t item)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_ArrayAdapter_Int32__Insert__System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string5902__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.ArrayAdapter(Int32).Remove(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_ArrayAdapter_Int32__Remove__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_NotSupportedException* stack0_1__;
} System_Runtime_CompilerServices_ArrayAdapter_Int32__Remove__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_ArrayAdapter_Int32__Remove__System_Int32(System_Runtime_CompilerServices_ArrayAdapter_Int32_* this__, int32_t item)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_ArrayAdapter_Int32__Remove__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string5902__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.ArrayAdapter(Int32).RemoveAt(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_ArrayAdapter_Int32__RemoveAt__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_NotSupportedException* stack0_1__;
} System_Runtime_CompilerServices_ArrayAdapter_Int32__RemoveAt__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Runtime_CompilerServices_ArrayAdapter_Int32__RemoveAt__System_Int32(System_Runtime_CompilerServices_ArrayAdapter_Int32_* this__, int32_t index)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_ArrayAdapter_Int32__RemoveAt__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string5902__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.ArrayAdapter(Int32).System.Collections.Generic.IEnumerable<T>.GetEnumerator()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_ArrayAdapter_Int32__System_Collections_Generic_IEnumerable_T__GetEnumerator_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Runtime_CompilerServices_ArrayAdapter_Int32_* stack0_0__;
    il2c_arraytype(System_Int32)* stack0_1__;
    il2c_boxedtype(System_Runtime_CompilerServices_ArrayAdapter_Int32__Enumerator)* stack0_3__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Runtime_CompilerServices_ArrayAdapter_Int32__Enumerator* stack0_2___value_ptr__;
} System_Runtime_CompilerServices_ArrayAdapter_Int32__System_Collections_Generic_IEnumerable_T__GetEnumerator_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_IEnumerator_Int32_* System_Runtime_CompilerServices_ArrayAdapter_Int32__System_Collections_Generic_IEnumerable_T__GetEnumerator(System_Runtime_CompilerServices_ArrayAdapter_Int32_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Runtime_CompilerServices_ArrayAdapter_Int32__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_ArrayAdapter_Int32__System_Collections_Generic_IEnumerable_T__GetEnumerator_EXECUTION_FRAME__ frame__ =
        { NULL, 3, 1, NULL, NULL, NULL, il2c_typeof(System_Runtime_CompilerServices_ArrayAdapter_Int32__Enumerator), NULL };
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_array;
    memset(&stack0_2__, 0x00, sizeof(System_Runtime_CompilerServices_ArrayAdapter_Int32__Enumerator));
    System_Runtime_CompilerServices_ArrayAdapter_Int32__Enumerator__ctor__System_Array__System_Int32(&stack0_2__, frame__.stack0_1__);
    frame__.stack0_3__ = il2c_box(&stack0_2__, System_Runtime_CompilerServices_ArrayAdapter_Int32__Enumerator);
    il2c_return_unlink_with_objref(&frame__, il2c_cast_from_boxed_to_interface(System_Collections_Generic_IEnumerator_Int32_, sizeof(System_Runtime_CompilerServices_ArrayAdapter_Int32__Enumerator), 2, frame__.stack0_3__));
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.ArrayAdapter(Int32).System.Collections.IEnumerable.GetEnumerator()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_ArrayAdapter_Int32__System_Collections_IEnumerable_GetEnumerator_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Runtime_CompilerServices_ArrayAdapter_Int32_* stack0_0__;
    il2c_arraytype(System_Int32)* stack0_1__;
    il2c_boxedtype(System_Runtime_CompilerServices_ArrayAdapter_Int32__Enumerator)* stack0_3__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Runtime_CompilerServices_ArrayAdapter_Int32__Enumerator* stack0_2___value_ptr__;
} System_Runtime_CompilerServices_ArrayAdapter_Int32__System_Collections_IEnumerable_GetEnumerator_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* System_Runtime_CompilerServices_ArrayAdapter_Int32__System_Collections_IEnumerable_GetEnumerator(System_Runtime_CompilerServices_ArrayAdapter_Int32_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Runtime_CompilerServices_ArrayAdapter_Int32__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_ArrayAdapter_Int32__System_Collections_IEnumerable_GetEnumerator_EXECUTION_FRAME__ frame__ =
        { NULL, 3, 1, NULL, NULL, NULL, il2c_typeof(System_Runtime_CompilerServices_ArrayAdapter_Int32__Enumerator), NULL };
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_array;
    memset(&stack0_2__, 0x00, sizeof(System_Runtime_CompilerServices_ArrayAdapter_Int32__Enumerator));
    System_Runtime_CompilerServices_ArrayAdapter_Int32__Enumerator__ctor__System_Array__System_Int32(&stack0_2__, frame__.stack0_1__);
    frame__.stack0_3__ = il2c_box(&stack0_2__, System_Runtime_CompilerServices_ArrayAdapter_Int32__Enumerator);
    il2c_return_unlink_with_objref(&frame__, il2c_cast_from_boxed_to_interface(System_Collections_IEnumerator, sizeof(System_Runtime_CompilerServices_ArrayAdapter_Int32__Enumerator), 0, frame__.stack0_3__));
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.ArrayAdapter(Int32).Wrap(System.Array<System.Int32>)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_ArrayAdapter_Int32__Wrap__System_Array__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_Int32)* stack0_0__;
    System_Runtime_CompilerServices_ArrayAdapter_Int32_* stack0_1__;
} System_Runtime_CompilerServices_ArrayAdapter_Int32__Wrap__System_Array__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Runtime_CompilerServices_ArrayAdapter_Int32_* System_Runtime_CompilerServices_ArrayAdapter_Int32__Wrap__System_Array__System_Int32(il2c_arraytype(System_Int32)* array)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_ArrayAdapter_Int32__Wrap__System_Array__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = array;
    if (frame__.stack0_0__ == NULL) goto IL_000a;
    frame__.stack0_0__ = array;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_Runtime_CompilerServices_ArrayAdapter_Int32_);
    System_Runtime_CompilerServices_ArrayAdapter_Int32___ctor__System_Array__System_Int32(frame__.stack0_1__, frame__.stack0_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
IL_000a:
    stack0_2__ = NULL;
    il2c_return_unlink_with_objref(&frame__, (System_Runtime_CompilerServices_ArrayAdapter_Int32_*)stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.ArrayAdapter(Int32)..ctor(System.Array<System.Int32>)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_ArrayAdapter_Int32___ctor__System_Array__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Runtime_CompilerServices_ArrayAdapter_Int32_* stack0_0__;
    il2c_arraytype(System_Int32)* stack1_0__;
} System_Runtime_CompilerServices_ArrayAdapter_Int32___ctor__System_Array__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Runtime_CompilerServices_ArrayAdapter_Int32___ctor__System_Array__System_Int32(System_Runtime_CompilerServices_ArrayAdapter_Int32_* this__, il2c_arraytype(System_Int32)* array)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_ArrayAdapter_Int32___ctor__System_Array__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = array;
    frame__.stack0_0__->_array = frame__.stack1_0__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-13] VTable for System.Collections.Generic.IReadOnlyCollection(Int32)
System_Collections_Generic_IReadOnlyCollection_Int32__VTABLE_DECL__ System_Runtime_CompilerServices_ArrayAdapter_Int32__System_Collections_Generic_IReadOnlyCollection_Int32__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Runtime_CompilerServices_ArrayAdapter_Int32_, System_Collections_Generic_IReadOnlyCollection_Int32_),
    .get_Count = (int32_t (*)(void*))System_Runtime_CompilerServices_ArrayAdapter_Int32__get_Count,
};

// [7-13] VTable for System.Collections.Generic.IReadOnlyList(Int32)
System_Collections_Generic_IReadOnlyList_Int32__VTABLE_DECL__ System_Runtime_CompilerServices_ArrayAdapter_Int32__System_Collections_Generic_IReadOnlyList_Int32__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Runtime_CompilerServices_ArrayAdapter_Int32_, System_Collections_Generic_IReadOnlyList_Int32_),
    .get_Item__System_Int32 = (int32_t (*)(void*, int32_t))System_Runtime_CompilerServices_ArrayAdapter_Int32__get_Item__System_Int32,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ System_Runtime_CompilerServices_ArrayAdapter_Int32__System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Runtime_CompilerServices_ArrayAdapter_Int32_, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))System_Runtime_CompilerServices_ArrayAdapter_Int32__System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Int32)
System_Collections_Generic_IEnumerable_Int32__VTABLE_DECL__ System_Runtime_CompilerServices_ArrayAdapter_Int32__System_Collections_Generic_IEnumerable_Int32__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Runtime_CompilerServices_ArrayAdapter_Int32_, System_Collections_Generic_IEnumerable_Int32_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Int32_* (*)(void*))System_Runtime_CompilerServices_ArrayAdapter_Int32__System_Collections_Generic_IEnumerable_T__GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.ICollection(Int32)
System_Collections_Generic_ICollection_Int32__VTABLE_DECL__ System_Runtime_CompilerServices_ArrayAdapter_Int32__System_Collections_Generic_ICollection_Int32__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Runtime_CompilerServices_ArrayAdapter_Int32_, System_Collections_Generic_ICollection_Int32_),
    .get_Count = (int32_t (*)(void*))System_Runtime_CompilerServices_ArrayAdapter_Int32__get_Count,
    .get_IsReadOnly = (bool (*)(void*))System_Runtime_CompilerServices_ArrayAdapter_Int32__get_IsReadOnly,
    .Add__System_Int32 = (void (*)(void*, int32_t))System_Runtime_CompilerServices_ArrayAdapter_Int32__Add__System_Int32,
    .Clear = (void (*)(void*))System_Runtime_CompilerServices_ArrayAdapter_Int32__Clear,
    .Contains__System_Int32 = (bool (*)(void*, int32_t))System_Runtime_CompilerServices_ArrayAdapter_Int32__Contains__System_Int32,
    .CopyTo__System_Array__System_Int32_System_Int32 = (void (*)(void*, il2c_arraytype(System_Int32)*, int32_t))System_Runtime_CompilerServices_ArrayAdapter_Int32__CopyTo__System_Array__System_Int32_System_Int32,
    .Remove__System_Int32 = (bool (*)(void*, int32_t))System_Runtime_CompilerServices_ArrayAdapter_Int32__Remove__System_Int32,
};

// [7-13] VTable for System.Collections.Generic.IList(Int32)
System_Collections_Generic_IList_Int32__VTABLE_DECL__ System_Runtime_CompilerServices_ArrayAdapter_Int32__System_Collections_Generic_IList_Int32__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Runtime_CompilerServices_ArrayAdapter_Int32_, System_Collections_Generic_IList_Int32_),
    .get_Item__System_Int32 = (int32_t (*)(void*, int32_t))System_Runtime_CompilerServices_ArrayAdapter_Int32__get_Item__System_Int32,
    .set_Item__System_Int32_System_Int32 = (void (*)(void*, int32_t, int32_t))System_Runtime_CompilerServices_ArrayAdapter_Int32__set_Item__System_Int32_System_Int32,
    .IndexOf__System_Int32 = (int32_t (*)(void*, int32_t))System_Runtime_CompilerServices_ArrayAdapter_Int32__IndexOf__System_Int32,
    .Insert__System_Int32_System_Int32 = (void (*)(void*, int32_t, int32_t))System_Runtime_CompilerServices_ArrayAdapter_Int32__Insert__System_Int32_System_Int32,
    .RemoveAt__System_Int32 = (void (*)(void*, int32_t))System_Runtime_CompilerServices_ArrayAdapter_Int32__RemoveAt__System_Int32,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_Runtime_CompilerServices_ArrayAdapter_Int32_, "System.Runtime.CompilerServices.ArrayAdapter(Int32)", IL2C_TYPE_REFERENCE, sizeof(System_Runtime_CompilerServices_ArrayAdapter_Int32_), System_Object, 1, 6)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_Runtime_CompilerServices_ArrayAdapter_Int32_, _array)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Runtime_CompilerServices_ArrayAdapter_Int32_, System_Collections_Generic_IReadOnlyCollection_Int32_)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Runtime_CompilerServices_ArrayAdapter_Int32_, System_Collections_Generic_IReadOnlyList_Int32_)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Runtime_CompilerServices_ArrayAdapter_Int32_, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Runtime_CompilerServices_ArrayAdapter_Int32_, System_Collections_Generic_IEnumerable_Int32_)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Runtime_CompilerServices_ArrayAdapter_Int32_, System_Collections_Generic_ICollection_Int32_)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Runtime_CompilerServices_ArrayAdapter_Int32_, System_Collections_Generic_IList_Int32_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
