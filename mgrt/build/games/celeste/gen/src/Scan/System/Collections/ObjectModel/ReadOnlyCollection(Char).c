// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.Collections.ObjectModel.ReadOnlyCollection(Char)

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.Collections.ObjectModel.ReadOnlyCollection(Char)

///////////////////////////////////////
// [3] System.Collections.ObjectModel.ReadOnlyCollection(Char).get_Count()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_ObjectModel_ReadOnlyCollection_Char__get_Count_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_ObjectModel_ReadOnlyCollection_Char_* stack0_0__;
    System_Collections_Generic_IList_Char_* stack0_1__;
} System_Collections_ObjectModel_ReadOnlyCollection_Char__get_Count_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Collections_ObjectModel_ReadOnlyCollection_Char__get_Count(System_Collections_ObjectModel_ReadOnlyCollection_Char_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_ObjectModel_ReadOnlyCollection_Char__get_Count_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->list;
    stack0_2__ = ((System_Collections_Generic_ICollection_Char_*)il2c_isinst__(frame__.stack0_1__, il2c_typeof(System_Collections_Generic_ICollection_Char_)))->vptr0__->get_Count((System_Collections_Generic_ICollection_Char_*)il2c_adjusted_reference(frame__.stack0_1__));
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Collections.ObjectModel.ReadOnlyCollection(Char).get_Item(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_ObjectModel_ReadOnlyCollection_Char__get_Item__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_ObjectModel_ReadOnlyCollection_Char_* stack0_0__;
    System_Collections_Generic_IList_Char_* stack0_1__;
} System_Collections_ObjectModel_ReadOnlyCollection_Char__get_Item__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

wchar_t System_Collections_ObjectModel_ReadOnlyCollection_Char__get_Item__System_Int32(System_Collections_ObjectModel_ReadOnlyCollection_Char_* this__, int32_t index)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    wchar_t stack0_2__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_ObjectModel_ReadOnlyCollection_Char__get_Item__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->list;
    stack1_0__ = index;
    stack0_2__ = frame__.stack0_1__->vptr0__->get_Item__System_Int32(il2c_adjusted_reference(frame__.stack0_1__), stack1_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Collections.ObjectModel.ReadOnlyCollection(Char).System.Collections.Generic.IList<T>.get_Item(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_ObjectModel_ReadOnlyCollection_Char__System_Collections_Generic_IList_T__get_Item__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_ObjectModel_ReadOnlyCollection_Char_* stack0_0__;
    System_Collections_Generic_IList_Char_* stack0_1__;
} System_Collections_ObjectModel_ReadOnlyCollection_Char__System_Collections_Generic_IList_T__get_Item__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

wchar_t System_Collections_ObjectModel_ReadOnlyCollection_Char__System_Collections_Generic_IList_T__get_Item__System_Int32(System_Collections_ObjectModel_ReadOnlyCollection_Char_* this__, int32_t index)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    wchar_t stack0_2__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_ObjectModel_ReadOnlyCollection_Char__System_Collections_Generic_IList_T__get_Item__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->list;
    stack1_0__ = index;
    stack0_2__ = frame__.stack0_1__->vptr0__->get_Item__System_Int32(il2c_adjusted_reference(frame__.stack0_1__), stack1_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Collections.ObjectModel.ReadOnlyCollection(Char).System.Collections.Generic.IList<T>.set_Item(System.Int32,System.Char)

//-------------------
// [3-2] Function body:

void System_Collections_ObjectModel_ReadOnlyCollection_Char__System_Collections_Generic_IList_T__set_Item__System_Int32_System_Char(System_Collections_ObjectModel_ReadOnlyCollection_Char_* this__, int32_t index, wchar_t value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    System_ThrowHelper_NotSupported();
    il2c_return();
}

///////////////////////////////////////
// [3] System.Collections.ObjectModel.ReadOnlyCollection(Char).System.Collections.Generic.ICollection<T>.get_IsReadOnly()

//-------------------
// [3-2] Function body:

bool System_Collections_ObjectModel_ReadOnlyCollection_Char__System_Collections_Generic_ICollection_T__get_IsReadOnly(System_Collections_ObjectModel_ReadOnlyCollection_Char_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 1;
    il2c_return_with_value((bool)stack0_0__);
}

///////////////////////////////////////
// [3] System.Collections.ObjectModel.ReadOnlyCollection(Char).Contains(System.Char)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_ObjectModel_ReadOnlyCollection_Char__Contains__System_Char_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_ObjectModel_ReadOnlyCollection_Char_* stack0_0__;
    System_Collections_Generic_IList_Char_* stack0_1__;
} System_Collections_ObjectModel_ReadOnlyCollection_Char__Contains__System_Char_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Collections_ObjectModel_ReadOnlyCollection_Char__Contains__System_Char(System_Collections_ObjectModel_ReadOnlyCollection_Char_* this__, wchar_t value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    wchar_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_ObjectModel_ReadOnlyCollection_Char__Contains__System_Char_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->list;
    stack1_0__ = value;
    stack0_2__ = ((System_Collections_Generic_ICollection_Char_*)il2c_isinst__(frame__.stack0_1__, il2c_typeof(System_Collections_Generic_ICollection_Char_)))->vptr0__->Contains__System_Char((System_Collections_Generic_ICollection_Char_*)il2c_adjusted_reference(frame__.stack0_1__), stack1_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Collections.ObjectModel.ReadOnlyCollection(Char).CopyTo(System.Array<System.Char>,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_ObjectModel_ReadOnlyCollection_Char__CopyTo__System_Array__System_Char_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_ObjectModel_ReadOnlyCollection_Char_* stack0_0__;
    System_Collections_Generic_IList_Char_* stack0_1__;
    il2c_arraytype(System_Char)* stack1_0__;
} System_Collections_ObjectModel_ReadOnlyCollection_Char__CopyTo__System_Array__System_Char_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_ObjectModel_ReadOnlyCollection_Char__CopyTo__System_Array__System_Char_System_Int32(System_Collections_ObjectModel_ReadOnlyCollection_Char_* this__, il2c_arraytype(System_Char)* array, int32_t index)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_ObjectModel_ReadOnlyCollection_Char__CopyTo__System_Array__System_Char_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->list;
    frame__.stack1_0__ = array;
    stack2_0__ = index;
    ((System_Collections_Generic_ICollection_Char_*)il2c_isinst__(frame__.stack0_1__, il2c_typeof(System_Collections_Generic_ICollection_Char_)))->vptr0__->CopyTo__System_Array__System_Char_System_Int32((System_Collections_Generic_ICollection_Char_*)il2c_adjusted_reference(frame__.stack0_1__), frame__.stack1_0__, stack2_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Collections.ObjectModel.ReadOnlyCollection(Char).GetEnumerator()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_ObjectModel_ReadOnlyCollection_Char__GetEnumerator_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_ObjectModel_ReadOnlyCollection_Char_* stack0_0__;
    System_Collections_Generic_IList_Char_* stack0_1__;
    System_Collections_Generic_IEnumerator_Char_* stack0_2__;
} System_Collections_ObjectModel_ReadOnlyCollection_Char__GetEnumerator_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_IEnumerator_Char_* System_Collections_ObjectModel_ReadOnlyCollection_Char__GetEnumerator(System_Collections_ObjectModel_ReadOnlyCollection_Char_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_ObjectModel_ReadOnlyCollection_Char__GetEnumerator_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->list;
    frame__.stack0_2__ = ((System_Collections_Generic_IEnumerable_Char_*)il2c_isinst__(frame__.stack0_1__, il2c_typeof(System_Collections_Generic_IEnumerable_Char_)))->vptr0__->GetEnumerator((System_Collections_Generic_IEnumerable_Char_*)il2c_adjusted_reference(frame__.stack0_1__));
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

///////////////////////////////////////
// [3] System.Collections.ObjectModel.ReadOnlyCollection(Char).System.Collections.IEnumerable.GetEnumerator()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_ObjectModel_ReadOnlyCollection_Char__System_Collections_IEnumerable_GetEnumerator_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_ObjectModel_ReadOnlyCollection_Char_* stack0_0__;
    System_Collections_Generic_IList_Char_* stack0_1__;
    System_Collections_Generic_IEnumerator_Char_* stack0_2__;
} System_Collections_ObjectModel_ReadOnlyCollection_Char__System_Collections_IEnumerable_GetEnumerator_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* System_Collections_ObjectModel_ReadOnlyCollection_Char__System_Collections_IEnumerable_GetEnumerator(System_Collections_ObjectModel_ReadOnlyCollection_Char_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_ObjectModel_ReadOnlyCollection_Char__System_Collections_IEnumerable_GetEnumerator_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->list;
    frame__.stack0_2__ = ((System_Collections_Generic_IEnumerable_Char_*)il2c_isinst__(frame__.stack0_1__, il2c_typeof(System_Collections_Generic_IEnumerable_Char_)))->vptr0__->GetEnumerator((System_Collections_Generic_IEnumerable_Char_*)il2c_adjusted_reference(frame__.stack0_1__));
    il2c_return_unlink_with_objref(&frame__, ((System_Collections_IEnumerator*)il2c_isinst__(frame__.stack0_2__, il2c_typeof(System_Collections_IEnumerator))));
}

///////////////////////////////////////
// [3] System.Collections.ObjectModel.ReadOnlyCollection(Char).IndexOf(System.Char)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_ObjectModel_ReadOnlyCollection_Char__IndexOf__System_Char_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_ObjectModel_ReadOnlyCollection_Char_* stack0_0__;
    System_Collections_Generic_IList_Char_* stack0_1__;
} System_Collections_ObjectModel_ReadOnlyCollection_Char__IndexOf__System_Char_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Collections_ObjectModel_ReadOnlyCollection_Char__IndexOf__System_Char(System_Collections_ObjectModel_ReadOnlyCollection_Char_* this__, wchar_t value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    wchar_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_ObjectModel_ReadOnlyCollection_Char__IndexOf__System_Char_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->list;
    stack1_0__ = value;
    stack0_2__ = frame__.stack0_1__->vptr0__->IndexOf__System_Char(il2c_adjusted_reference(frame__.stack0_1__), stack1_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Collections.ObjectModel.ReadOnlyCollection(Char).System.Collections.Generic.ICollection<T>.Add(System.Char)

//-------------------
// [3-2] Function body:

void System_Collections_ObjectModel_ReadOnlyCollection_Char__System_Collections_Generic_ICollection_T__Add__System_Char(System_Collections_ObjectModel_ReadOnlyCollection_Char_* this__, wchar_t value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    System_ThrowHelper_NotSupported();
    il2c_return();
}

///////////////////////////////////////
// [3] System.Collections.ObjectModel.ReadOnlyCollection(Char).System.Collections.Generic.ICollection<T>.Clear()

//-------------------
// [3-2] Function body:

void System_Collections_ObjectModel_ReadOnlyCollection_Char__System_Collections_Generic_ICollection_T__Clear(System_Collections_ObjectModel_ReadOnlyCollection_Char_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    System_ThrowHelper_NotSupported();
    il2c_return();
}

///////////////////////////////////////
// [3] System.Collections.ObjectModel.ReadOnlyCollection(Char).System.Collections.Generic.IList<T>.Insert(System.Int32,System.Char)

//-------------------
// [3-2] Function body:

void System_Collections_ObjectModel_ReadOnlyCollection_Char__System_Collections_Generic_IList_T__Insert__System_Int32_System_Char(System_Collections_ObjectModel_ReadOnlyCollection_Char_* this__, int32_t index, wchar_t value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    System_ThrowHelper_NotSupported();
    il2c_return();
}

///////////////////////////////////////
// [3] System.Collections.ObjectModel.ReadOnlyCollection(Char).System.Collections.Generic.ICollection<T>.Remove(System.Char)

//-------------------
// [3-2] Function body:

bool System_Collections_ObjectModel_ReadOnlyCollection_Char__System_Collections_Generic_ICollection_T__Remove__System_Char(System_Collections_ObjectModel_ReadOnlyCollection_Char_* this__, wchar_t value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-6] IL body:

    System_ThrowHelper_NotSupported();
    stack0_0__ = 0;
    il2c_return_with_value((bool)stack0_0__);
}

///////////////////////////////////////
// [3] System.Collections.ObjectModel.ReadOnlyCollection(Char).System.Collections.Generic.IList<T>.RemoveAt(System.Int32)

//-------------------
// [3-2] Function body:

void System_Collections_ObjectModel_ReadOnlyCollection_Char__System_Collections_Generic_IList_T__RemoveAt__System_Int32(System_Collections_ObjectModel_ReadOnlyCollection_Char_* this__, int32_t index)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    System_ThrowHelper_NotSupported();
    il2c_return();
}

///////////////////////////////////////
// [3] System.Collections.ObjectModel.ReadOnlyCollection(Char)..ctor(System.Collections.Generic.IList(Char))

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_ObjectModel_ReadOnlyCollection_Char___ctor__System_Collections_Generic_IList_Char__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_ObjectModel_ReadOnlyCollection_Char_* stack0_0__;
    System_Collections_Generic_IList_Char_* stack0_1__;
    System_Collections_Generic_IList_Char_* stack1_0__;
} System_Collections_ObjectModel_ReadOnlyCollection_Char___ctor__System_Collections_Generic_IList_Char__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_ObjectModel_ReadOnlyCollection_Char___ctor__System_Collections_Generic_IList_Char_(System_Collections_ObjectModel_ReadOnlyCollection_Char_* this__, System_Collections_Generic_IList_Char_* list)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_ObjectModel_ReadOnlyCollection_Char___ctor__System_Collections_Generic_IList_Char__EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_1__ = list;
    if (frame__.stack0_1__ != NULL) goto IL_000e;
    System_ThrowHelper_ArgumentNull();
IL_000e:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = list;
    frame__.stack0_0__->list = frame__.stack1_0__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-13] VTable for System.Collections.Generic.IReadOnlyCollection(Char)
System_Collections_Generic_IReadOnlyCollection_Char__VTABLE_DECL__ System_Collections_ObjectModel_ReadOnlyCollection_Char__System_Collections_Generic_IReadOnlyCollection_Char__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Collections_ObjectModel_ReadOnlyCollection_Char_, System_Collections_Generic_IReadOnlyCollection_Char_),
    .get_Count = (int32_t (*)(void*))System_Collections_ObjectModel_ReadOnlyCollection_Char__get_Count,
};

// [7-13] VTable for System.Collections.Generic.IReadOnlyList(Char)
System_Collections_Generic_IReadOnlyList_Char__VTABLE_DECL__ System_Collections_ObjectModel_ReadOnlyCollection_Char__System_Collections_Generic_IReadOnlyList_Char__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Collections_ObjectModel_ReadOnlyCollection_Char_, System_Collections_Generic_IReadOnlyList_Char_),
    .get_Item__System_Int32 = (wchar_t (*)(void*, int32_t))System_Collections_ObjectModel_ReadOnlyCollection_Char__get_Item__System_Int32,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ System_Collections_ObjectModel_ReadOnlyCollection_Char__System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Collections_ObjectModel_ReadOnlyCollection_Char_, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))System_Collections_ObjectModel_ReadOnlyCollection_Char__System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Char)
System_Collections_Generic_IEnumerable_Char__VTABLE_DECL__ System_Collections_ObjectModel_ReadOnlyCollection_Char__System_Collections_Generic_IEnumerable_Char__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Collections_ObjectModel_ReadOnlyCollection_Char_, System_Collections_Generic_IEnumerable_Char_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Char_* (*)(void*))System_Collections_ObjectModel_ReadOnlyCollection_Char__GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.ICollection(Char)
System_Collections_Generic_ICollection_Char__VTABLE_DECL__ System_Collections_ObjectModel_ReadOnlyCollection_Char__System_Collections_Generic_ICollection_Char__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Collections_ObjectModel_ReadOnlyCollection_Char_, System_Collections_Generic_ICollection_Char_),
    .get_Count = (int32_t (*)(void*))System_Collections_ObjectModel_ReadOnlyCollection_Char__get_Count,
    .get_IsReadOnly = (bool (*)(void*))System_Collections_ObjectModel_ReadOnlyCollection_Char__System_Collections_Generic_ICollection_T__get_IsReadOnly,
    .Add__System_Char = (void (*)(void*, wchar_t))System_Collections_ObjectModel_ReadOnlyCollection_Char__System_Collections_Generic_ICollection_T__Add__System_Char,
    .Clear = (void (*)(void*))System_Collections_ObjectModel_ReadOnlyCollection_Char__System_Collections_Generic_ICollection_T__Clear,
    .Contains__System_Char = (bool (*)(void*, wchar_t))System_Collections_ObjectModel_ReadOnlyCollection_Char__Contains__System_Char,
    .CopyTo__System_Array__System_Char_System_Int32 = (void (*)(void*, il2c_arraytype(System_Char)*, int32_t))System_Collections_ObjectModel_ReadOnlyCollection_Char__CopyTo__System_Array__System_Char_System_Int32,
    .Remove__System_Char = (bool (*)(void*, wchar_t))System_Collections_ObjectModel_ReadOnlyCollection_Char__System_Collections_Generic_ICollection_T__Remove__System_Char,
};

// [7-13] VTable for System.Collections.Generic.IList(Char)
System_Collections_Generic_IList_Char__VTABLE_DECL__ System_Collections_ObjectModel_ReadOnlyCollection_Char__System_Collections_Generic_IList_Char__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Collections_ObjectModel_ReadOnlyCollection_Char_, System_Collections_Generic_IList_Char_),
    .get_Item__System_Int32 = (wchar_t (*)(void*, int32_t))System_Collections_ObjectModel_ReadOnlyCollection_Char__System_Collections_Generic_IList_T__get_Item__System_Int32,
    .set_Item__System_Int32_System_Char = (void (*)(void*, int32_t, wchar_t))System_Collections_ObjectModel_ReadOnlyCollection_Char__System_Collections_Generic_IList_T__set_Item__System_Int32_System_Char,
    .IndexOf__System_Char = (int32_t (*)(void*, wchar_t))System_Collections_ObjectModel_ReadOnlyCollection_Char__IndexOf__System_Char,
    .Insert__System_Int32_System_Char = (void (*)(void*, int32_t, wchar_t))System_Collections_ObjectModel_ReadOnlyCollection_Char__System_Collections_Generic_IList_T__Insert__System_Int32_System_Char,
    .RemoveAt__System_Int32 = (void (*)(void*, int32_t))System_Collections_ObjectModel_ReadOnlyCollection_Char__System_Collections_Generic_IList_T__RemoveAt__System_Int32,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_Collections_ObjectModel_ReadOnlyCollection_Char_, "System.Collections.ObjectModel.ReadOnlyCollection(Char)", IL2C_TYPE_REFERENCE, sizeof(System_Collections_ObjectModel_ReadOnlyCollection_Char_), System_Object, 1, 6)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_Collections_ObjectModel_ReadOnlyCollection_Char_, list)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Collections_ObjectModel_ReadOnlyCollection_Char_, System_Collections_Generic_IReadOnlyCollection_Char_)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Collections_ObjectModel_ReadOnlyCollection_Char_, System_Collections_Generic_IReadOnlyList_Char_)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Collections_ObjectModel_ReadOnlyCollection_Char_, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Collections_ObjectModel_ReadOnlyCollection_Char_, System_Collections_Generic_IEnumerable_Char_)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Collections_ObjectModel_ReadOnlyCollection_Char_, System_Collections_Generic_ICollection_Char_)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Collections_ObjectModel_ReadOnlyCollection_Char_, System_Collections_Generic_IList_Char_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
