// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.Runtime.CompilerServices.ArrayAdapter(CS06_Campfire+Question)

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Runtime.CompilerServices.ArrayAdapter(CS06_Campfire+Question)

extern /* private sealed */ void System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question___ctor__System_Array__Celeste_CS06_Campfire_Question(System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question_* this__, il2c_arraytype(Celeste_CS06_Campfire_Question)* array);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.Runtime.CompilerServices.ArrayAdapter(CS06_Campfire+Question)

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.ArrayAdapter(CS06_Campfire+Question).get_Count()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__get_Count_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question_* stack0_0__;
    il2c_arraytype(Celeste_CS06_Campfire_Question)* stack0_1__;
} System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__get_Count_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__get_Count(System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    uintptr_t stack0_2__;
    int32_t stack0_3__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__get_Count_EXECUTION_FRAME__ frame__ =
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
// [3] System.Runtime.CompilerServices.ArrayAdapter(CS06_Campfire+Question).get_IsReadOnly()

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__get_IsReadOnly(System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question_* this__)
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
// [3] System.Runtime.CompilerServices.ArrayAdapter(CS06_Campfire+Question).get_Item(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__get_Item__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question_* stack0_0__;
    il2c_arraytype(Celeste_CS06_Campfire_Question)* stack0_1__;
    Celeste_CS06_Campfire_Question* stack0_2__;
} System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__get_Item__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_CS06_Campfire_Question* System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__get_Item__System_Int32(System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question_* this__, int32_t index)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__get_Item__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_array;
    stack1_0__ = index;
    frame__.stack0_2__ = il2c_array_item(frame__.stack0_1__, Celeste_CS06_Campfire_Question*, stack1_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.ArrayAdapter(CS06_Campfire+Question).set_Item(System.Int32,Celeste.CS06_Campfire.Question)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__set_Item__System_Int32_Celeste_CS06_Campfire_Question_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question_* stack0_0__;
    il2c_arraytype(Celeste_CS06_Campfire_Question)* stack0_1__;
    Celeste_CS06_Campfire_Question* stack2_0__;
} System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__set_Item__System_Int32_Celeste_CS06_Campfire_Question_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__set_Item__System_Int32_Celeste_CS06_Campfire_Question(System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question_* this__, int32_t index, Celeste_CS06_Campfire_Question* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__set_Item__System_Int32_Celeste_CS06_Campfire_Question_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_array;
    stack1_0__ = index;
    frame__.stack2_0__ = value;
    il2c_array_item(frame__.stack0_1__, Celeste_CS06_Campfire_Question*, stack1_0__) = frame__.stack2_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.ArrayAdapter(CS06_Campfire+Question).IndexOf(Celeste.CS06_Campfire.Question)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__IndexOf__Celeste_CS06_Campfire_Question_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_EqualityComparer_CS06_Campfire_Question_* local0__;
    System_Collections_Generic_EqualityComparer_CS06_Campfire_Question_* stack0_0__;
    System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question_* stack1_0__;
    il2c_arraytype(Celeste_CS06_Campfire_Question)* stack1_1__;
    Celeste_CS06_Campfire_Question* stack1_4__;
    Celeste_CS06_Campfire_Question* stack2_1__;
} System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__IndexOf__Celeste_CS06_Campfire_Question_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__IndexOf__Celeste_CS06_Campfire_Question(System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question_* this__, Celeste_CS06_Campfire_Question* item)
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

    System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__IndexOf__Celeste_CS06_Campfire_Question_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = System_Collections_Generic_EqualityComparer_CS06_Campfire_Question__get_Default();
    frame__.local0__ = frame__.stack0_0__;
    stack0_1__ = 0;
    local1__ = stack0_1__;
    goto IL_0025;
IL_000a:
    frame__.stack0_0__ = frame__.local0__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->_array;
    stack2_0__ = local1__;
    frame__.stack1_4__ = il2c_array_item(frame__.stack1_1__, Celeste_CS06_Campfire_Question*, stack2_0__);
    frame__.stack2_1__ = item;
    stack0_2__ = frame__.stack0_0__->vptr0__->Equals__Celeste_CS06_Campfire_Question_Celeste_CS06_Campfire_Question(frame__.stack0_0__, frame__.stack1_4__, frame__.stack2_1__);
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
// [3] System.Runtime.CompilerServices.ArrayAdapter(CS06_Campfire+Question).Contains(Celeste.CS06_Campfire.Question)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Contains__Celeste_CS06_Campfire_Question_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question_* stack0_0__;
    Celeste_CS06_Campfire_Question* stack1_0__;
} System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Contains__Celeste_CS06_Campfire_Question_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Contains__Celeste_CS06_Campfire_Question(System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question_* this__, Celeste_CS06_Campfire_Question* item)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Contains__Celeste_CS06_Campfire_Question_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = item;
    stack0_1__ = System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__IndexOf__Celeste_CS06_Campfire_Question(frame__.stack0_0__, frame__.stack1_0__);
    stack1_1__ = 0;
    stack0_1__ = (int32_t)stack0_1__ < (int32_t)stack1_1__;
    stack1_1__ = 0;
    stack0_1__ = (int32_t)stack0_1__ == (int32_t)stack1_1__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.ArrayAdapter(CS06_Campfire+Question).CopyTo(System.Array<Celeste.CS06_Campfire.Question>,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__CopyTo__System_Array__Celeste_CS06_Campfire_Question_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Celeste_CS06_Campfire_Question)* stack0_0__;
    System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question_* stack1_1__;
    il2c_arraytype(Celeste_CS06_Campfire_Question)* stack1_2__;
    System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question_* stack2_1__;
    il2c_arraytype(Celeste_CS06_Campfire_Question)* stack2_2__;
    Celeste_CS06_Campfire_Question* stack2_3__;
} System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__CopyTo__System_Array__Celeste_CS06_Campfire_Question_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__CopyTo__System_Array__Celeste_CS06_Campfire_Question_System_Int32(System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question_* this__, il2c_arraytype(Celeste_CS06_Campfire_Question)* array, int32_t arrayIndex)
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

    System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__CopyTo__System_Array__Celeste_CS06_Campfire_Question_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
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
    frame__.stack2_3__ = il2c_array_item(frame__.stack2_2__, Celeste_CS06_Campfire_Question*, stack3_0__);
    il2c_array_item(frame__.stack0_0__, Celeste_CS06_Campfire_Question*, stack1_0__) = frame__.stack2_3__;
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
// [3] System.Runtime.CompilerServices.ArrayAdapter(CS06_Campfire+Question).Add(Celeste.CS06_Campfire.Question)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Add__Celeste_CS06_Campfire_Question_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_NotSupportedException* stack0_1__;
} System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Add__Celeste_CS06_Campfire_Question_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Add__Celeste_CS06_Campfire_Question(System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question_* this__, Celeste_CS06_Campfire_Question* item)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Add__Celeste_CS06_Campfire_Question_EXECUTION_FRAME__ frame__ =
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
// [3] System.Runtime.CompilerServices.ArrayAdapter(CS06_Campfire+Question).Clear()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Clear_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_NotSupportedException* stack0_1__;
} System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Clear_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Clear(System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Clear_EXECUTION_FRAME__ frame__ =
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
// [3] System.Runtime.CompilerServices.ArrayAdapter(CS06_Campfire+Question).Insert(System.Int32,Celeste.CS06_Campfire.Question)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Insert__System_Int32_Celeste_CS06_Campfire_Question_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_NotSupportedException* stack0_1__;
} System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Insert__System_Int32_Celeste_CS06_Campfire_Question_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Insert__System_Int32_Celeste_CS06_Campfire_Question(System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question_* this__, int32_t index, Celeste_CS06_Campfire_Question* item)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Insert__System_Int32_Celeste_CS06_Campfire_Question_EXECUTION_FRAME__ frame__ =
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
// [3] System.Runtime.CompilerServices.ArrayAdapter(CS06_Campfire+Question).Remove(Celeste.CS06_Campfire.Question)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Remove__Celeste_CS06_Campfire_Question_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_NotSupportedException* stack0_1__;
} System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Remove__Celeste_CS06_Campfire_Question_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Remove__Celeste_CS06_Campfire_Question(System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question_* this__, Celeste_CS06_Campfire_Question* item)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Remove__Celeste_CS06_Campfire_Question_EXECUTION_FRAME__ frame__ =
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
// [3] System.Runtime.CompilerServices.ArrayAdapter(CS06_Campfire+Question).RemoveAt(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__RemoveAt__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_NotSupportedException* stack0_1__;
} System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__RemoveAt__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__RemoveAt__System_Int32(System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question_* this__, int32_t index)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__RemoveAt__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] System.Runtime.CompilerServices.ArrayAdapter(CS06_Campfire+Question).System.Collections.Generic.IEnumerable<T>.GetEnumerator()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__System_Collections_Generic_IEnumerable_T__GetEnumerator_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question_* stack0_0__;
    il2c_arraytype(Celeste_CS06_Campfire_Question)* stack0_1__;
    il2c_boxedtype(System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Enumerator)* stack0_3__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Enumerator* stack0_2___value_ptr__;
} System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__System_Collections_Generic_IEnumerable_T__GetEnumerator_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_IEnumerator_CS06_Campfire_Question_* System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__System_Collections_Generic_IEnumerable_T__GetEnumerator(System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__System_Collections_Generic_IEnumerable_T__GetEnumerator_EXECUTION_FRAME__ frame__ =
        { NULL, 3, 1, NULL, NULL, NULL, il2c_typeof(System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Enumerator), NULL };
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_array;
    memset(&stack0_2__, 0x00, sizeof(System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Enumerator));
    System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Enumerator__ctor__System_Array__Celeste_CS06_Campfire_Question(&stack0_2__, frame__.stack0_1__);
    frame__.stack0_3__ = il2c_box(&stack0_2__, System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Enumerator);
    il2c_return_unlink_with_objref(&frame__, il2c_cast_from_boxed_to_interface(System_Collections_Generic_IEnumerator_CS06_Campfire_Question_, sizeof(System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Enumerator), 2, frame__.stack0_3__));
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.ArrayAdapter(CS06_Campfire+Question).System.Collections.IEnumerable.GetEnumerator()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__System_Collections_IEnumerable_GetEnumerator_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question_* stack0_0__;
    il2c_arraytype(Celeste_CS06_Campfire_Question)* stack0_1__;
    il2c_boxedtype(System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Enumerator)* stack0_3__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Enumerator* stack0_2___value_ptr__;
} System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__System_Collections_IEnumerable_GetEnumerator_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__System_Collections_IEnumerable_GetEnumerator(System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__System_Collections_IEnumerable_GetEnumerator_EXECUTION_FRAME__ frame__ =
        { NULL, 3, 1, NULL, NULL, NULL, il2c_typeof(System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Enumerator), NULL };
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_array;
    memset(&stack0_2__, 0x00, sizeof(System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Enumerator));
    System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Enumerator__ctor__System_Array__Celeste_CS06_Campfire_Question(&stack0_2__, frame__.stack0_1__);
    frame__.stack0_3__ = il2c_box(&stack0_2__, System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Enumerator);
    il2c_return_unlink_with_objref(&frame__, il2c_cast_from_boxed_to_interface(System_Collections_IEnumerator, sizeof(System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Enumerator), 0, frame__.stack0_3__));
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.ArrayAdapter(CS06_Campfire+Question).Wrap(System.Array<Celeste.CS06_Campfire.Question>)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Wrap__System_Array__Celeste_CS06_Campfire_Question_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Celeste_CS06_Campfire_Question)* stack0_0__;
    System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question_* stack0_1__;
} System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Wrap__System_Array__Celeste_CS06_Campfire_Question_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question_* System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Wrap__System_Array__Celeste_CS06_Campfire_Question(il2c_arraytype(Celeste_CS06_Campfire_Question)* array)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Wrap__System_Array__Celeste_CS06_Campfire_Question_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = array;
    if (frame__.stack0_0__ == NULL) goto IL_000a;
    frame__.stack0_0__ = array;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question_);
    System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question___ctor__System_Array__Celeste_CS06_Campfire_Question(frame__.stack0_1__, frame__.stack0_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
IL_000a:
    stack0_2__ = NULL;
    il2c_return_unlink_with_objref(&frame__, (System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question_*)stack0_2__);
}

///////////////////////////////////////
// [3] System.Runtime.CompilerServices.ArrayAdapter(CS06_Campfire+Question)..ctor(System.Array<Celeste.CS06_Campfire.Question>)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question___ctor__System_Array__Celeste_CS06_Campfire_Question_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question_* stack0_0__;
    il2c_arraytype(Celeste_CS06_Campfire_Question)* stack1_0__;
} System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question___ctor__System_Array__Celeste_CS06_Campfire_Question_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question___ctor__System_Array__Celeste_CS06_Campfire_Question(System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question_* this__, il2c_arraytype(Celeste_CS06_Campfire_Question)* array)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question___ctor__System_Array__Celeste_CS06_Campfire_Question_EXECUTION_FRAME__ frame__ =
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

// [7-13] VTable for System.Collections.Generic.IReadOnlyCollection(CS06_Campfire+Question)
System_Collections_Generic_IReadOnlyCollection_CS06_Campfire_Question__VTABLE_DECL__ System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__System_Collections_Generic_IReadOnlyCollection_CS06_Campfire_Question__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question_, System_Collections_Generic_IReadOnlyCollection_CS06_Campfire_Question_),
    .get_Count = (int32_t (*)(void*))System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__get_Count,
};

// [7-13] VTable for System.Collections.Generic.IReadOnlyList(CS06_Campfire+Question)
System_Collections_Generic_IReadOnlyList_CS06_Campfire_Question__VTABLE_DECL__ System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__System_Collections_Generic_IReadOnlyList_CS06_Campfire_Question__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question_, System_Collections_Generic_IReadOnlyList_CS06_Campfire_Question_),
    .get_Item__System_Int32 = (Celeste_CS06_Campfire_Question* (*)(void*, int32_t))System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__get_Item__System_Int32,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question_, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(CS06_Campfire+Question)
System_Collections_Generic_IEnumerable_CS06_Campfire_Question__VTABLE_DECL__ System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__System_Collections_Generic_IEnumerable_CS06_Campfire_Question__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question_, System_Collections_Generic_IEnumerable_CS06_Campfire_Question_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_CS06_Campfire_Question_* (*)(void*))System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__System_Collections_Generic_IEnumerable_T__GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.ICollection(CS06_Campfire+Question)
System_Collections_Generic_ICollection_CS06_Campfire_Question__VTABLE_DECL__ System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__System_Collections_Generic_ICollection_CS06_Campfire_Question__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question_, System_Collections_Generic_ICollection_CS06_Campfire_Question_),
    .get_Count = (int32_t (*)(void*))System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__get_Count,
    .get_IsReadOnly = (bool (*)(void*))System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__get_IsReadOnly,
    .Add__Celeste_CS06_Campfire_Question = (void (*)(void*, Celeste_CS06_Campfire_Question*))System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Add__Celeste_CS06_Campfire_Question,
    .Clear = (void (*)(void*))System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Clear,
    .Contains__Celeste_CS06_Campfire_Question = (bool (*)(void*, Celeste_CS06_Campfire_Question*))System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Contains__Celeste_CS06_Campfire_Question,
    .CopyTo__System_Array__Celeste_CS06_Campfire_Question_System_Int32 = (void (*)(void*, il2c_arraytype(Celeste_CS06_Campfire_Question)*, int32_t))System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__CopyTo__System_Array__Celeste_CS06_Campfire_Question_System_Int32,
    .Remove__Celeste_CS06_Campfire_Question = (bool (*)(void*, Celeste_CS06_Campfire_Question*))System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Remove__Celeste_CS06_Campfire_Question,
};

// [7-13] VTable for System.Collections.Generic.IList(CS06_Campfire+Question)
System_Collections_Generic_IList_CS06_Campfire_Question__VTABLE_DECL__ System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__System_Collections_Generic_IList_CS06_Campfire_Question__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question_, System_Collections_Generic_IList_CS06_Campfire_Question_),
    .get_Item__System_Int32 = (Celeste_CS06_Campfire_Question* (*)(void*, int32_t))System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__get_Item__System_Int32,
    .set_Item__System_Int32_Celeste_CS06_Campfire_Question = (void (*)(void*, int32_t, Celeste_CS06_Campfire_Question*))System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__set_Item__System_Int32_Celeste_CS06_Campfire_Question,
    .IndexOf__Celeste_CS06_Campfire_Question = (int32_t (*)(void*, Celeste_CS06_Campfire_Question*))System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__IndexOf__Celeste_CS06_Campfire_Question,
    .Insert__System_Int32_Celeste_CS06_Campfire_Question = (void (*)(void*, int32_t, Celeste_CS06_Campfire_Question*))System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__Insert__System_Int32_Celeste_CS06_Campfire_Question,
    .RemoveAt__System_Int32 = (void (*)(void*, int32_t))System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question__RemoveAt__System_Int32,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question_, "System.Runtime.CompilerServices.ArrayAdapter(CS06_Campfire+Question)", IL2C_TYPE_REFERENCE, sizeof(System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question_), System_Object, 1, 6)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question_, _array)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question_, System_Collections_Generic_IReadOnlyCollection_CS06_Campfire_Question_)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question_, System_Collections_Generic_IReadOnlyList_CS06_Campfire_Question_)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question_, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question_, System_Collections_Generic_IEnumerable_CS06_Campfire_Question_)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question_, System_Collections_Generic_ICollection_CS06_Campfire_Question_)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Runtime_CompilerServices_ArrayAdapter_CS06_Campfire_Question_, System_Collections_Generic_IList_CS06_Campfire_Question_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
