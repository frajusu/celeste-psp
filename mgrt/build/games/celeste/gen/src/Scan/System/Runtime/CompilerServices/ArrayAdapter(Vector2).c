// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.Runtime.CompilerServices.ArrayAdapter(Vector2)

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Runtime.CompilerServices.ArrayAdapter(Vector2)

extern /* private sealed */ void System_Runtime_CompilerServices_ArrayAdapter_Vector2___ctor__System_Array__Microsoft_Xna_Framework_Vector2(System_Runtime_CompilerServices_ArrayAdapter_Vector2_* this__, il2c_arraytype(Microsoft_Xna_Framework_Vector2)* array);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.Runtime.CompilerServices.ArrayAdapter(Vector2)

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.ArrayAdapter(Vector2).get_Count()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_ArrayAdapter_Vector2__get_Count_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Runtime_CompilerServices_ArrayAdapter_Vector2_* stack0_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack0_1__;
} System_Runtime_CompilerServices_ArrayAdapter_Vector2__get_Count_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_ArrayAdapter_Vector2__get_Count(System_Runtime_CompilerServices_ArrayAdapter_Vector2_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    uintptr_t stack0_2__;
    int32_t stack0_3__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_ArrayAdapter_Vector2__get_Count_EXECUTION_FRAME__ frame__ =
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
// [3] System.Runtime.CompilerServices.ArrayAdapter(Vector2).get_IsReadOnly()

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_ArrayAdapter_Vector2__get_IsReadOnly(System_Runtime_CompilerServices_ArrayAdapter_Vector2_* this__)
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
// [3] System.Runtime.CompilerServices.ArrayAdapter(Vector2).get_Item(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_ArrayAdapter_Vector2__get_Item__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Runtime_CompilerServices_ArrayAdapter_Vector2_* stack0_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack0_1__;
} System_Runtime_CompilerServices_ArrayAdapter_Vector2__get_Item__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 System_Runtime_CompilerServices_ArrayAdapter_Vector2__get_Item__System_Int32(System_Runtime_CompilerServices_ArrayAdapter_Vector2_* this__, int32_t index)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack0_2__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_ArrayAdapter_Vector2__get_Item__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_array;
    stack1_0__ = index;
    stack0_2__ = il2c_array_item(frame__.stack0_1__, Microsoft_Xna_Framework_Vector2, stack1_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.ArrayAdapter(Vector2).set_Item(System.Int32,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_ArrayAdapter_Vector2__set_Item__System_Int32_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Runtime_CompilerServices_ArrayAdapter_Vector2_* stack0_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack0_1__;
} System_Runtime_CompilerServices_ArrayAdapter_Vector2__set_Item__System_Int32_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Runtime_CompilerServices_ArrayAdapter_Vector2__set_Item__System_Int32_Microsoft_Xna_Framework_Vector2(System_Runtime_CompilerServices_ArrayAdapter_Vector2_* this__, int32_t index, Microsoft_Xna_Framework_Vector2 value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_ArrayAdapter_Vector2__set_Item__System_Int32_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_array;
    stack1_0__ = index;
    stack2_0__ = value;
    il2c_array_item(frame__.stack0_1__, Microsoft_Xna_Framework_Vector2, stack1_0__) = stack2_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.ArrayAdapter(Vector2).IndexOf(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_ArrayAdapter_Vector2__IndexOf__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_EqualityComparer_Vector2_* local0__;
    System_Collections_Generic_EqualityComparer_Vector2_* stack0_0__;
    System_Runtime_CompilerServices_ArrayAdapter_Vector2_* stack1_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack1_1__;
} System_Runtime_CompilerServices_ArrayAdapter_Vector2__IndexOf__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_ArrayAdapter_Vector2__IndexOf__Microsoft_Xna_Framework_Vector2(System_Runtime_CompilerServices_ArrayAdapter_Vector2_* this__, Microsoft_Xna_Framework_Vector2 item)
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
    Microsoft_Xna_Framework_Vector2 stack1_4__;
    int32_t stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_ArrayAdapter_Vector2__IndexOf__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = System_Collections_Generic_EqualityComparer_Vector2__get_Default();
    frame__.local0__ = frame__.stack0_0__;
    stack0_1__ = 0;
    local1__ = stack0_1__;
    goto IL_0025;
IL_000a:
    frame__.stack0_0__ = frame__.local0__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->_array;
    stack2_0__ = local1__;
    stack1_4__ = il2c_array_item(frame__.stack1_1__, Microsoft_Xna_Framework_Vector2, stack2_0__);
    stack2_1__ = item;
    stack0_2__ = frame__.stack0_0__->vptr0__->Equals__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, stack1_4__, stack2_1__);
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
// [3] System.Runtime.CompilerServices.ArrayAdapter(Vector2).Contains(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_ArrayAdapter_Vector2__Contains__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Runtime_CompilerServices_ArrayAdapter_Vector2_* stack0_0__;
} System_Runtime_CompilerServices_ArrayAdapter_Vector2__Contains__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_ArrayAdapter_Vector2__Contains__Microsoft_Xna_Framework_Vector2(System_Runtime_CompilerServices_ArrayAdapter_Vector2_* this__, Microsoft_Xna_Framework_Vector2 item)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_ArrayAdapter_Vector2__Contains__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = item;
    stack0_1__ = System_Runtime_CompilerServices_ArrayAdapter_Vector2__IndexOf__Microsoft_Xna_Framework_Vector2(frame__.stack0_0__, stack1_0__);
    stack1_1__ = 0;
    stack0_1__ = (int32_t)stack0_1__ < (int32_t)stack1_1__;
    stack1_1__ = 0;
    stack0_1__ = (int32_t)stack0_1__ == (int32_t)stack1_1__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.ArrayAdapter(Vector2).CopyTo(System.Array<Microsoft.Xna.Framework.Vector2>,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_ArrayAdapter_Vector2__CopyTo__System_Array__Microsoft_Xna_Framework_Vector2_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack0_0__;
    System_Runtime_CompilerServices_ArrayAdapter_Vector2_* stack1_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack1_2__;
    System_Runtime_CompilerServices_ArrayAdapter_Vector2_* stack2_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack2_2__;
} System_Runtime_CompilerServices_ArrayAdapter_Vector2__CopyTo__System_Array__Microsoft_Xna_Framework_Vector2_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Runtime_CompilerServices_ArrayAdapter_Vector2__CopyTo__System_Array__Microsoft_Xna_Framework_Vector2_System_Int32(System_Runtime_CompilerServices_ArrayAdapter_Vector2_* this__, il2c_arraytype(Microsoft_Xna_Framework_Vector2)* array, int32_t arrayIndex)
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
    Microsoft_Xna_Framework_Vector2 stack2_3__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_ArrayAdapter_Vector2__CopyTo__System_Array__Microsoft_Xna_Framework_Vector2_System_Int32_EXECUTION_FRAME__ frame__ =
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
    stack2_3__ = il2c_array_item(frame__.stack2_2__, Microsoft_Xna_Framework_Vector2, stack3_0__);
    il2c_array_item(frame__.stack0_0__, Microsoft_Xna_Framework_Vector2, stack1_0__) = stack2_3__;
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
// [3] System.Runtime.CompilerServices.ArrayAdapter(Vector2).Add(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_ArrayAdapter_Vector2__Add__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_NotSupportedException* stack0_1__;
} System_Runtime_CompilerServices_ArrayAdapter_Vector2__Add__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Runtime_CompilerServices_ArrayAdapter_Vector2__Add__Microsoft_Xna_Framework_Vector2(System_Runtime_CompilerServices_ArrayAdapter_Vector2_* this__, Microsoft_Xna_Framework_Vector2 item)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_ArrayAdapter_Vector2__Add__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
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
// [3] System.Runtime.CompilerServices.ArrayAdapter(Vector2).Clear()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_ArrayAdapter_Vector2__Clear_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_NotSupportedException* stack0_1__;
} System_Runtime_CompilerServices_ArrayAdapter_Vector2__Clear_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Runtime_CompilerServices_ArrayAdapter_Vector2__Clear(System_Runtime_CompilerServices_ArrayAdapter_Vector2_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_ArrayAdapter_Vector2__Clear_EXECUTION_FRAME__ frame__ =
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
// [3] System.Runtime.CompilerServices.ArrayAdapter(Vector2).Insert(System.Int32,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_ArrayAdapter_Vector2__Insert__System_Int32_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_NotSupportedException* stack0_1__;
} System_Runtime_CompilerServices_ArrayAdapter_Vector2__Insert__System_Int32_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Runtime_CompilerServices_ArrayAdapter_Vector2__Insert__System_Int32_Microsoft_Xna_Framework_Vector2(System_Runtime_CompilerServices_ArrayAdapter_Vector2_* this__, int32_t index, Microsoft_Xna_Framework_Vector2 item)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_ArrayAdapter_Vector2__Insert__System_Int32_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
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
// [3] System.Runtime.CompilerServices.ArrayAdapter(Vector2).Remove(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_ArrayAdapter_Vector2__Remove__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_NotSupportedException* stack0_1__;
} System_Runtime_CompilerServices_ArrayAdapter_Vector2__Remove__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_ArrayAdapter_Vector2__Remove__Microsoft_Xna_Framework_Vector2(System_Runtime_CompilerServices_ArrayAdapter_Vector2_* this__, Microsoft_Xna_Framework_Vector2 item)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_ArrayAdapter_Vector2__Remove__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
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
// [3] System.Runtime.CompilerServices.ArrayAdapter(Vector2).RemoveAt(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_ArrayAdapter_Vector2__RemoveAt__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_NotSupportedException* stack0_1__;
} System_Runtime_CompilerServices_ArrayAdapter_Vector2__RemoveAt__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Runtime_CompilerServices_ArrayAdapter_Vector2__RemoveAt__System_Int32(System_Runtime_CompilerServices_ArrayAdapter_Vector2_* this__, int32_t index)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_ArrayAdapter_Vector2__RemoveAt__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] System.Runtime.CompilerServices.ArrayAdapter(Vector2).System.Collections.Generic.IEnumerable<T>.GetEnumerator()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_ArrayAdapter_Vector2__System_Collections_Generic_IEnumerable_T__GetEnumerator_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Runtime_CompilerServices_ArrayAdapter_Vector2_* stack0_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack0_1__;
    il2c_boxedtype(System_Runtime_CompilerServices_ArrayAdapter_Vector2__Enumerator)* stack0_3__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Runtime_CompilerServices_ArrayAdapter_Vector2__Enumerator* stack0_2___value_ptr__;
} System_Runtime_CompilerServices_ArrayAdapter_Vector2__System_Collections_Generic_IEnumerable_T__GetEnumerator_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_IEnumerator_Vector2_* System_Runtime_CompilerServices_ArrayAdapter_Vector2__System_Collections_Generic_IEnumerable_T__GetEnumerator(System_Runtime_CompilerServices_ArrayAdapter_Vector2_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Runtime_CompilerServices_ArrayAdapter_Vector2__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_ArrayAdapter_Vector2__System_Collections_Generic_IEnumerable_T__GetEnumerator_EXECUTION_FRAME__ frame__ =
        { NULL, 3, 1, NULL, NULL, NULL, il2c_typeof(System_Runtime_CompilerServices_ArrayAdapter_Vector2__Enumerator), NULL };
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_array;
    memset(&stack0_2__, 0x00, sizeof(System_Runtime_CompilerServices_ArrayAdapter_Vector2__Enumerator));
    System_Runtime_CompilerServices_ArrayAdapter_Vector2__Enumerator__ctor__System_Array__Microsoft_Xna_Framework_Vector2(&stack0_2__, frame__.stack0_1__);
    frame__.stack0_3__ = il2c_box(&stack0_2__, System_Runtime_CompilerServices_ArrayAdapter_Vector2__Enumerator);
    il2c_return_unlink_with_objref(&frame__, il2c_cast_from_boxed_to_interface(System_Collections_Generic_IEnumerator_Vector2_, sizeof(System_Runtime_CompilerServices_ArrayAdapter_Vector2__Enumerator), 2, frame__.stack0_3__));
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.ArrayAdapter(Vector2).System.Collections.IEnumerable.GetEnumerator()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_ArrayAdapter_Vector2__System_Collections_IEnumerable_GetEnumerator_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Runtime_CompilerServices_ArrayAdapter_Vector2_* stack0_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack0_1__;
    il2c_boxedtype(System_Runtime_CompilerServices_ArrayAdapter_Vector2__Enumerator)* stack0_3__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Runtime_CompilerServices_ArrayAdapter_Vector2__Enumerator* stack0_2___value_ptr__;
} System_Runtime_CompilerServices_ArrayAdapter_Vector2__System_Collections_IEnumerable_GetEnumerator_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* System_Runtime_CompilerServices_ArrayAdapter_Vector2__System_Collections_IEnumerable_GetEnumerator(System_Runtime_CompilerServices_ArrayAdapter_Vector2_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Runtime_CompilerServices_ArrayAdapter_Vector2__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_ArrayAdapter_Vector2__System_Collections_IEnumerable_GetEnumerator_EXECUTION_FRAME__ frame__ =
        { NULL, 3, 1, NULL, NULL, NULL, il2c_typeof(System_Runtime_CompilerServices_ArrayAdapter_Vector2__Enumerator), NULL };
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_array;
    memset(&stack0_2__, 0x00, sizeof(System_Runtime_CompilerServices_ArrayAdapter_Vector2__Enumerator));
    System_Runtime_CompilerServices_ArrayAdapter_Vector2__Enumerator__ctor__System_Array__Microsoft_Xna_Framework_Vector2(&stack0_2__, frame__.stack0_1__);
    frame__.stack0_3__ = il2c_box(&stack0_2__, System_Runtime_CompilerServices_ArrayAdapter_Vector2__Enumerator);
    il2c_return_unlink_with_objref(&frame__, il2c_cast_from_boxed_to_interface(System_Collections_IEnumerator, sizeof(System_Runtime_CompilerServices_ArrayAdapter_Vector2__Enumerator), 0, frame__.stack0_3__));
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.ArrayAdapter(Vector2).Wrap(System.Array<Microsoft.Xna.Framework.Vector2>)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_ArrayAdapter_Vector2__Wrap__System_Array__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack0_0__;
    System_Runtime_CompilerServices_ArrayAdapter_Vector2_* stack0_1__;
} System_Runtime_CompilerServices_ArrayAdapter_Vector2__Wrap__System_Array__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Runtime_CompilerServices_ArrayAdapter_Vector2_* System_Runtime_CompilerServices_ArrayAdapter_Vector2__Wrap__System_Array__Microsoft_Xna_Framework_Vector2(il2c_arraytype(Microsoft_Xna_Framework_Vector2)* array)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_ArrayAdapter_Vector2__Wrap__System_Array__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = array;
    if (frame__.stack0_0__ == NULL) goto IL_000a;
    frame__.stack0_0__ = array;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_Runtime_CompilerServices_ArrayAdapter_Vector2_);
    System_Runtime_CompilerServices_ArrayAdapter_Vector2___ctor__System_Array__Microsoft_Xna_Framework_Vector2(frame__.stack0_1__, frame__.stack0_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
IL_000a:
    stack0_2__ = NULL;
    il2c_return_unlink_with_objref(&frame__, (System_Runtime_CompilerServices_ArrayAdapter_Vector2_*)stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.ArrayAdapter(Vector2)..ctor(System.Array<Microsoft.Xna.Framework.Vector2>)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_ArrayAdapter_Vector2___ctor__System_Array__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Runtime_CompilerServices_ArrayAdapter_Vector2_* stack0_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* stack1_0__;
} System_Runtime_CompilerServices_ArrayAdapter_Vector2___ctor__System_Array__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Runtime_CompilerServices_ArrayAdapter_Vector2___ctor__System_Array__Microsoft_Xna_Framework_Vector2(System_Runtime_CompilerServices_ArrayAdapter_Vector2_* this__, il2c_arraytype(Microsoft_Xna_Framework_Vector2)* array)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_ArrayAdapter_Vector2___ctor__System_Array__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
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

// [7-13] VTable for System.Collections.Generic.IReadOnlyCollection(Vector2)
System_Collections_Generic_IReadOnlyCollection_Vector2__VTABLE_DECL__ System_Runtime_CompilerServices_ArrayAdapter_Vector2__System_Collections_Generic_IReadOnlyCollection_Vector2__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Runtime_CompilerServices_ArrayAdapter_Vector2_, System_Collections_Generic_IReadOnlyCollection_Vector2_),
    .get_Count = (int32_t (*)(void*))System_Runtime_CompilerServices_ArrayAdapter_Vector2__get_Count,
};

// [7-13] VTable for System.Collections.Generic.IReadOnlyList(Vector2)
System_Collections_Generic_IReadOnlyList_Vector2__VTABLE_DECL__ System_Runtime_CompilerServices_ArrayAdapter_Vector2__System_Collections_Generic_IReadOnlyList_Vector2__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Runtime_CompilerServices_ArrayAdapter_Vector2_, System_Collections_Generic_IReadOnlyList_Vector2_),
    .get_Item__System_Int32 = (Microsoft_Xna_Framework_Vector2 (*)(void*, int32_t))System_Runtime_CompilerServices_ArrayAdapter_Vector2__get_Item__System_Int32,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ System_Runtime_CompilerServices_ArrayAdapter_Vector2__System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Runtime_CompilerServices_ArrayAdapter_Vector2_, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))System_Runtime_CompilerServices_ArrayAdapter_Vector2__System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Vector2)
System_Collections_Generic_IEnumerable_Vector2__VTABLE_DECL__ System_Runtime_CompilerServices_ArrayAdapter_Vector2__System_Collections_Generic_IEnumerable_Vector2__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Runtime_CompilerServices_ArrayAdapter_Vector2_, System_Collections_Generic_IEnumerable_Vector2_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Vector2_* (*)(void*))System_Runtime_CompilerServices_ArrayAdapter_Vector2__System_Collections_Generic_IEnumerable_T__GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.ICollection(Vector2)
System_Collections_Generic_ICollection_Vector2__VTABLE_DECL__ System_Runtime_CompilerServices_ArrayAdapter_Vector2__System_Collections_Generic_ICollection_Vector2__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Runtime_CompilerServices_ArrayAdapter_Vector2_, System_Collections_Generic_ICollection_Vector2_),
    .get_Count = (int32_t (*)(void*))System_Runtime_CompilerServices_ArrayAdapter_Vector2__get_Count,
    .get_IsReadOnly = (bool (*)(void*))System_Runtime_CompilerServices_ArrayAdapter_Vector2__get_IsReadOnly,
    .Add__Microsoft_Xna_Framework_Vector2 = (void (*)(void*, Microsoft_Xna_Framework_Vector2))System_Runtime_CompilerServices_ArrayAdapter_Vector2__Add__Microsoft_Xna_Framework_Vector2,
    .Clear = (void (*)(void*))System_Runtime_CompilerServices_ArrayAdapter_Vector2__Clear,
    .Contains__Microsoft_Xna_Framework_Vector2 = (bool (*)(void*, Microsoft_Xna_Framework_Vector2))System_Runtime_CompilerServices_ArrayAdapter_Vector2__Contains__Microsoft_Xna_Framework_Vector2,
    .CopyTo__System_Array__Microsoft_Xna_Framework_Vector2_System_Int32 = (void (*)(void*, il2c_arraytype(Microsoft_Xna_Framework_Vector2)*, int32_t))System_Runtime_CompilerServices_ArrayAdapter_Vector2__CopyTo__System_Array__Microsoft_Xna_Framework_Vector2_System_Int32,
    .Remove__Microsoft_Xna_Framework_Vector2 = (bool (*)(void*, Microsoft_Xna_Framework_Vector2))System_Runtime_CompilerServices_ArrayAdapter_Vector2__Remove__Microsoft_Xna_Framework_Vector2,
};

// [7-13] VTable for System.Collections.Generic.IList(Vector2)
System_Collections_Generic_IList_Vector2__VTABLE_DECL__ System_Runtime_CompilerServices_ArrayAdapter_Vector2__System_Collections_Generic_IList_Vector2__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Runtime_CompilerServices_ArrayAdapter_Vector2_, System_Collections_Generic_IList_Vector2_),
    .get_Item__System_Int32 = (Microsoft_Xna_Framework_Vector2 (*)(void*, int32_t))System_Runtime_CompilerServices_ArrayAdapter_Vector2__get_Item__System_Int32,
    .set_Item__System_Int32_Microsoft_Xna_Framework_Vector2 = (void (*)(void*, int32_t, Microsoft_Xna_Framework_Vector2))System_Runtime_CompilerServices_ArrayAdapter_Vector2__set_Item__System_Int32_Microsoft_Xna_Framework_Vector2,
    .IndexOf__Microsoft_Xna_Framework_Vector2 = (int32_t (*)(void*, Microsoft_Xna_Framework_Vector2))System_Runtime_CompilerServices_ArrayAdapter_Vector2__IndexOf__Microsoft_Xna_Framework_Vector2,
    .Insert__System_Int32_Microsoft_Xna_Framework_Vector2 = (void (*)(void*, int32_t, Microsoft_Xna_Framework_Vector2))System_Runtime_CompilerServices_ArrayAdapter_Vector2__Insert__System_Int32_Microsoft_Xna_Framework_Vector2,
    .RemoveAt__System_Int32 = (void (*)(void*, int32_t))System_Runtime_CompilerServices_ArrayAdapter_Vector2__RemoveAt__System_Int32,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_Runtime_CompilerServices_ArrayAdapter_Vector2_, "System.Runtime.CompilerServices.ArrayAdapter(Vector2)", IL2C_TYPE_REFERENCE, sizeof(System_Runtime_CompilerServices_ArrayAdapter_Vector2_), System_Object, 1, 6)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_Runtime_CompilerServices_ArrayAdapter_Vector2_, _array)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Runtime_CompilerServices_ArrayAdapter_Vector2_, System_Collections_Generic_IReadOnlyCollection_Vector2_)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Runtime_CompilerServices_ArrayAdapter_Vector2_, System_Collections_Generic_IReadOnlyList_Vector2_)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Runtime_CompilerServices_ArrayAdapter_Vector2_, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Runtime_CompilerServices_ArrayAdapter_Vector2_, System_Collections_Generic_IEnumerable_Vector2_)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Runtime_CompilerServices_ArrayAdapter_Vector2_, System_Collections_Generic_ICollection_Vector2_)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Runtime_CompilerServices_ArrayAdapter_Vector2_, System_Collections_Generic_IList_Vector2_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
