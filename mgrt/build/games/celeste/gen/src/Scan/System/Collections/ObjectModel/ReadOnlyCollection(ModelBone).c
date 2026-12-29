// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.Collections.ObjectModel.ReadOnlyCollection(ModelBone)

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.Collections.ObjectModel.ReadOnlyCollection(ModelBone)

///////////////////////////////////////
// [3] System.Collections.ObjectModel.ReadOnlyCollection(ModelBone).get_Count()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_ObjectModel_ReadOnlyCollection_ModelBone__get_Count_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_ObjectModel_ReadOnlyCollection_ModelBone_* stack0_0__;
    System_Collections_Generic_IList_ModelBone_* stack0_1__;
} System_Collections_ObjectModel_ReadOnlyCollection_ModelBone__get_Count_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Collections_ObjectModel_ReadOnlyCollection_ModelBone__get_Count(System_Collections_ObjectModel_ReadOnlyCollection_ModelBone_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_ObjectModel_ReadOnlyCollection_ModelBone__get_Count_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->list;
    stack0_2__ = ((System_Collections_Generic_ICollection_ModelBone_*)il2c_isinst__(frame__.stack0_1__, il2c_typeof(System_Collections_Generic_ICollection_ModelBone_)))->vptr0__->get_Count((System_Collections_Generic_ICollection_ModelBone_*)il2c_adjusted_reference(frame__.stack0_1__));
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Collections.ObjectModel.ReadOnlyCollection(ModelBone).get_Item(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_ObjectModel_ReadOnlyCollection_ModelBone__get_Item__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_ObjectModel_ReadOnlyCollection_ModelBone_* stack0_0__;
    System_Collections_Generic_IList_ModelBone_* stack0_1__;
    Microsoft_Xna_Framework_Graphics_ModelBone* stack0_2__;
} System_Collections_ObjectModel_ReadOnlyCollection_ModelBone__get_Item__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Graphics_ModelBone* System_Collections_ObjectModel_ReadOnlyCollection_ModelBone__get_Item__System_Int32(System_Collections_ObjectModel_ReadOnlyCollection_ModelBone_* this__, int32_t index)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_ObjectModel_ReadOnlyCollection_ModelBone__get_Item__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->list;
    stack1_0__ = index;
    frame__.stack0_2__ = frame__.stack0_1__->vptr0__->get_Item__System_Int32(il2c_adjusted_reference(frame__.stack0_1__), stack1_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

///////////////////////////////////////
// [3] System.Collections.ObjectModel.ReadOnlyCollection(ModelBone).System.Collections.Generic.IList<T>.get_Item(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_ObjectModel_ReadOnlyCollection_ModelBone__System_Collections_Generic_IList_T__get_Item__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_ObjectModel_ReadOnlyCollection_ModelBone_* stack0_0__;
    System_Collections_Generic_IList_ModelBone_* stack0_1__;
    Microsoft_Xna_Framework_Graphics_ModelBone* stack0_2__;
} System_Collections_ObjectModel_ReadOnlyCollection_ModelBone__System_Collections_Generic_IList_T__get_Item__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Graphics_ModelBone* System_Collections_ObjectModel_ReadOnlyCollection_ModelBone__System_Collections_Generic_IList_T__get_Item__System_Int32(System_Collections_ObjectModel_ReadOnlyCollection_ModelBone_* this__, int32_t index)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_ObjectModel_ReadOnlyCollection_ModelBone__System_Collections_Generic_IList_T__get_Item__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->list;
    stack1_0__ = index;
    frame__.stack0_2__ = frame__.stack0_1__->vptr0__->get_Item__System_Int32(il2c_adjusted_reference(frame__.stack0_1__), stack1_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

///////////////////////////////////////
// [3] System.Collections.ObjectModel.ReadOnlyCollection(ModelBone).System.Collections.Generic.IList<T>.set_Item(System.Int32,Microsoft.Xna.Framework.Graphics.ModelBone)

//-------------------
// [3-2] Function body:

void System_Collections_ObjectModel_ReadOnlyCollection_ModelBone__System_Collections_Generic_IList_T__set_Item__System_Int32_Microsoft_Xna_Framework_Graphics_ModelBone(System_Collections_ObjectModel_ReadOnlyCollection_ModelBone_* this__, int32_t index, Microsoft_Xna_Framework_Graphics_ModelBone* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    System_ThrowHelper_NotSupported();
    il2c_return();
}

///////////////////////////////////////
// [3] System.Collections.ObjectModel.ReadOnlyCollection(ModelBone).System.Collections.Generic.ICollection<T>.get_IsReadOnly()

//-------------------
// [3-2] Function body:

bool System_Collections_ObjectModel_ReadOnlyCollection_ModelBone__System_Collections_Generic_ICollection_T__get_IsReadOnly(System_Collections_ObjectModel_ReadOnlyCollection_ModelBone_* this__)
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
// [3] System.Collections.ObjectModel.ReadOnlyCollection(ModelBone).Contains(Microsoft.Xna.Framework.Graphics.ModelBone)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_ObjectModel_ReadOnlyCollection_ModelBone__Contains__Microsoft_Xna_Framework_Graphics_ModelBone_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_ObjectModel_ReadOnlyCollection_ModelBone_* stack0_0__;
    System_Collections_Generic_IList_ModelBone_* stack0_1__;
    Microsoft_Xna_Framework_Graphics_ModelBone* stack1_0__;
} System_Collections_ObjectModel_ReadOnlyCollection_ModelBone__Contains__Microsoft_Xna_Framework_Graphics_ModelBone_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Collections_ObjectModel_ReadOnlyCollection_ModelBone__Contains__Microsoft_Xna_Framework_Graphics_ModelBone(System_Collections_ObjectModel_ReadOnlyCollection_ModelBone_* this__, Microsoft_Xna_Framework_Graphics_ModelBone* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_ObjectModel_ReadOnlyCollection_ModelBone__Contains__Microsoft_Xna_Framework_Graphics_ModelBone_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->list;
    frame__.stack1_0__ = value;
    stack0_2__ = ((System_Collections_Generic_ICollection_ModelBone_*)il2c_isinst__(frame__.stack0_1__, il2c_typeof(System_Collections_Generic_ICollection_ModelBone_)))->vptr0__->Contains__Microsoft_Xna_Framework_Graphics_ModelBone((System_Collections_Generic_ICollection_ModelBone_*)il2c_adjusted_reference(frame__.stack0_1__), frame__.stack1_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Collections.ObjectModel.ReadOnlyCollection(ModelBone).CopyTo(System.Array<Microsoft.Xna.Framework.Graphics.ModelBone>,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_ObjectModel_ReadOnlyCollection_ModelBone__CopyTo__System_Array__Microsoft_Xna_Framework_Graphics_ModelBone_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_ObjectModel_ReadOnlyCollection_ModelBone_* stack0_0__;
    System_Collections_Generic_IList_ModelBone_* stack0_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_ModelBone)* stack1_0__;
} System_Collections_ObjectModel_ReadOnlyCollection_ModelBone__CopyTo__System_Array__Microsoft_Xna_Framework_Graphics_ModelBone_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_ObjectModel_ReadOnlyCollection_ModelBone__CopyTo__System_Array__Microsoft_Xna_Framework_Graphics_ModelBone_System_Int32(System_Collections_ObjectModel_ReadOnlyCollection_ModelBone_* this__, il2c_arraytype(Microsoft_Xna_Framework_Graphics_ModelBone)* array, int32_t index)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_ObjectModel_ReadOnlyCollection_ModelBone__CopyTo__System_Array__Microsoft_Xna_Framework_Graphics_ModelBone_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->list;
    frame__.stack1_0__ = array;
    stack2_0__ = index;
    ((System_Collections_Generic_ICollection_ModelBone_*)il2c_isinst__(frame__.stack0_1__, il2c_typeof(System_Collections_Generic_ICollection_ModelBone_)))->vptr0__->CopyTo__System_Array__Microsoft_Xna_Framework_Graphics_ModelBone_System_Int32((System_Collections_Generic_ICollection_ModelBone_*)il2c_adjusted_reference(frame__.stack0_1__), frame__.stack1_0__, stack2_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Collections.ObjectModel.ReadOnlyCollection(ModelBone).GetEnumerator()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_ObjectModel_ReadOnlyCollection_ModelBone__GetEnumerator_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_ObjectModel_ReadOnlyCollection_ModelBone_* stack0_0__;
    System_Collections_Generic_IList_ModelBone_* stack0_1__;
    System_Collections_Generic_IEnumerator_ModelBone_* stack0_2__;
} System_Collections_ObjectModel_ReadOnlyCollection_ModelBone__GetEnumerator_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_IEnumerator_ModelBone_* System_Collections_ObjectModel_ReadOnlyCollection_ModelBone__GetEnumerator(System_Collections_ObjectModel_ReadOnlyCollection_ModelBone_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_ObjectModel_ReadOnlyCollection_ModelBone__GetEnumerator_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->list;
    frame__.stack0_2__ = ((System_Collections_Generic_IEnumerable_ModelBone_*)il2c_isinst__(frame__.stack0_1__, il2c_typeof(System_Collections_Generic_IEnumerable_ModelBone_)))->vptr0__->GetEnumerator((System_Collections_Generic_IEnumerable_ModelBone_*)il2c_adjusted_reference(frame__.stack0_1__));
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

///////////////////////////////////////
// [3] System.Collections.ObjectModel.ReadOnlyCollection(ModelBone).System.Collections.IEnumerable.GetEnumerator()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_ObjectModel_ReadOnlyCollection_ModelBone__System_Collections_IEnumerable_GetEnumerator_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_ObjectModel_ReadOnlyCollection_ModelBone_* stack0_0__;
    System_Collections_Generic_IList_ModelBone_* stack0_1__;
    System_Collections_Generic_IEnumerator_ModelBone_* stack0_2__;
} System_Collections_ObjectModel_ReadOnlyCollection_ModelBone__System_Collections_IEnumerable_GetEnumerator_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* System_Collections_ObjectModel_ReadOnlyCollection_ModelBone__System_Collections_IEnumerable_GetEnumerator(System_Collections_ObjectModel_ReadOnlyCollection_ModelBone_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_ObjectModel_ReadOnlyCollection_ModelBone__System_Collections_IEnumerable_GetEnumerator_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->list;
    frame__.stack0_2__ = ((System_Collections_Generic_IEnumerable_ModelBone_*)il2c_isinst__(frame__.stack0_1__, il2c_typeof(System_Collections_Generic_IEnumerable_ModelBone_)))->vptr0__->GetEnumerator((System_Collections_Generic_IEnumerable_ModelBone_*)il2c_adjusted_reference(frame__.stack0_1__));
    il2c_return_unlink_with_objref(&frame__, ((System_Collections_IEnumerator*)il2c_isinst__(frame__.stack0_2__, il2c_typeof(System_Collections_IEnumerator))));
}

///////////////////////////////////////
// [3] System.Collections.ObjectModel.ReadOnlyCollection(ModelBone).IndexOf(Microsoft.Xna.Framework.Graphics.ModelBone)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_ObjectModel_ReadOnlyCollection_ModelBone__IndexOf__Microsoft_Xna_Framework_Graphics_ModelBone_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_ObjectModel_ReadOnlyCollection_ModelBone_* stack0_0__;
    System_Collections_Generic_IList_ModelBone_* stack0_1__;
    Microsoft_Xna_Framework_Graphics_ModelBone* stack1_0__;
} System_Collections_ObjectModel_ReadOnlyCollection_ModelBone__IndexOf__Microsoft_Xna_Framework_Graphics_ModelBone_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Collections_ObjectModel_ReadOnlyCollection_ModelBone__IndexOf__Microsoft_Xna_Framework_Graphics_ModelBone(System_Collections_ObjectModel_ReadOnlyCollection_ModelBone_* this__, Microsoft_Xna_Framework_Graphics_ModelBone* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_ObjectModel_ReadOnlyCollection_ModelBone__IndexOf__Microsoft_Xna_Framework_Graphics_ModelBone_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->list;
    frame__.stack1_0__ = value;
    stack0_2__ = frame__.stack0_1__->vptr0__->IndexOf__Microsoft_Xna_Framework_Graphics_ModelBone(il2c_adjusted_reference(frame__.stack0_1__), frame__.stack1_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Collections.ObjectModel.ReadOnlyCollection(ModelBone).System.Collections.Generic.ICollection<T>.Add(Microsoft.Xna.Framework.Graphics.ModelBone)

//-------------------
// [3-2] Function body:

void System_Collections_ObjectModel_ReadOnlyCollection_ModelBone__System_Collections_Generic_ICollection_T__Add__Microsoft_Xna_Framework_Graphics_ModelBone(System_Collections_ObjectModel_ReadOnlyCollection_ModelBone_* this__, Microsoft_Xna_Framework_Graphics_ModelBone* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    System_ThrowHelper_NotSupported();
    il2c_return();
}

///////////////////////////////////////
// [3] System.Collections.ObjectModel.ReadOnlyCollection(ModelBone).System.Collections.Generic.ICollection<T>.Clear()

//-------------------
// [3-2] Function body:

void System_Collections_ObjectModel_ReadOnlyCollection_ModelBone__System_Collections_Generic_ICollection_T__Clear(System_Collections_ObjectModel_ReadOnlyCollection_ModelBone_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    System_ThrowHelper_NotSupported();
    il2c_return();
}

///////////////////////////////////////
// [3] System.Collections.ObjectModel.ReadOnlyCollection(ModelBone).System.Collections.Generic.IList<T>.Insert(System.Int32,Microsoft.Xna.Framework.Graphics.ModelBone)

//-------------------
// [3-2] Function body:

void System_Collections_ObjectModel_ReadOnlyCollection_ModelBone__System_Collections_Generic_IList_T__Insert__System_Int32_Microsoft_Xna_Framework_Graphics_ModelBone(System_Collections_ObjectModel_ReadOnlyCollection_ModelBone_* this__, int32_t index, Microsoft_Xna_Framework_Graphics_ModelBone* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    System_ThrowHelper_NotSupported();
    il2c_return();
}

///////////////////////////////////////
// [3] System.Collections.ObjectModel.ReadOnlyCollection(ModelBone).System.Collections.Generic.ICollection<T>.Remove(Microsoft.Xna.Framework.Graphics.ModelBone)

//-------------------
// [3-2] Function body:

bool System_Collections_ObjectModel_ReadOnlyCollection_ModelBone__System_Collections_Generic_ICollection_T__Remove__Microsoft_Xna_Framework_Graphics_ModelBone(System_Collections_ObjectModel_ReadOnlyCollection_ModelBone_* this__, Microsoft_Xna_Framework_Graphics_ModelBone* value)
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
// [3] System.Collections.ObjectModel.ReadOnlyCollection(ModelBone).System.Collections.Generic.IList<T>.RemoveAt(System.Int32)

//-------------------
// [3-2] Function body:

void System_Collections_ObjectModel_ReadOnlyCollection_ModelBone__System_Collections_Generic_IList_T__RemoveAt__System_Int32(System_Collections_ObjectModel_ReadOnlyCollection_ModelBone_* this__, int32_t index)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    System_ThrowHelper_NotSupported();
    il2c_return();
}

///////////////////////////////////////
// [3] System.Collections.ObjectModel.ReadOnlyCollection(ModelBone)..ctor(System.Collections.Generic.IList(ModelBone))

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_ObjectModel_ReadOnlyCollection_ModelBone___ctor__System_Collections_Generic_IList_ModelBone__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_ObjectModel_ReadOnlyCollection_ModelBone_* stack0_0__;
    System_Collections_Generic_IList_ModelBone_* stack0_1__;
    System_Collections_Generic_IList_ModelBone_* stack1_0__;
} System_Collections_ObjectModel_ReadOnlyCollection_ModelBone___ctor__System_Collections_Generic_IList_ModelBone__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_ObjectModel_ReadOnlyCollection_ModelBone___ctor__System_Collections_Generic_IList_ModelBone_(System_Collections_ObjectModel_ReadOnlyCollection_ModelBone_* this__, System_Collections_Generic_IList_ModelBone_* list)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_ObjectModel_ReadOnlyCollection_ModelBone___ctor__System_Collections_Generic_IList_ModelBone__EXECUTION_FRAME__ frame__ =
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

// [7-13] VTable for System.Collections.Generic.IReadOnlyCollection(ModelBone)
System_Collections_Generic_IReadOnlyCollection_ModelBone__VTABLE_DECL__ System_Collections_ObjectModel_ReadOnlyCollection_ModelBone__System_Collections_Generic_IReadOnlyCollection_ModelBone__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Collections_ObjectModel_ReadOnlyCollection_ModelBone_, System_Collections_Generic_IReadOnlyCollection_ModelBone_),
    .get_Count = (int32_t (*)(void*))System_Collections_ObjectModel_ReadOnlyCollection_ModelBone__get_Count,
};

// [7-13] VTable for System.Collections.Generic.IReadOnlyList(ModelBone)
System_Collections_Generic_IReadOnlyList_ModelBone__VTABLE_DECL__ System_Collections_ObjectModel_ReadOnlyCollection_ModelBone__System_Collections_Generic_IReadOnlyList_ModelBone__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Collections_ObjectModel_ReadOnlyCollection_ModelBone_, System_Collections_Generic_IReadOnlyList_ModelBone_),
    .get_Item__System_Int32 = (Microsoft_Xna_Framework_Graphics_ModelBone* (*)(void*, int32_t))System_Collections_ObjectModel_ReadOnlyCollection_ModelBone__get_Item__System_Int32,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ System_Collections_ObjectModel_ReadOnlyCollection_ModelBone__System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Collections_ObjectModel_ReadOnlyCollection_ModelBone_, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))System_Collections_ObjectModel_ReadOnlyCollection_ModelBone__System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(ModelBone)
System_Collections_Generic_IEnumerable_ModelBone__VTABLE_DECL__ System_Collections_ObjectModel_ReadOnlyCollection_ModelBone__System_Collections_Generic_IEnumerable_ModelBone__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Collections_ObjectModel_ReadOnlyCollection_ModelBone_, System_Collections_Generic_IEnumerable_ModelBone_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_ModelBone_* (*)(void*))System_Collections_ObjectModel_ReadOnlyCollection_ModelBone__GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.ICollection(ModelBone)
System_Collections_Generic_ICollection_ModelBone__VTABLE_DECL__ System_Collections_ObjectModel_ReadOnlyCollection_ModelBone__System_Collections_Generic_ICollection_ModelBone__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Collections_ObjectModel_ReadOnlyCollection_ModelBone_, System_Collections_Generic_ICollection_ModelBone_),
    .get_Count = (int32_t (*)(void*))System_Collections_ObjectModel_ReadOnlyCollection_ModelBone__get_Count,
    .get_IsReadOnly = (bool (*)(void*))System_Collections_ObjectModel_ReadOnlyCollection_ModelBone__System_Collections_Generic_ICollection_T__get_IsReadOnly,
    .Add__Microsoft_Xna_Framework_Graphics_ModelBone = (void (*)(void*, Microsoft_Xna_Framework_Graphics_ModelBone*))System_Collections_ObjectModel_ReadOnlyCollection_ModelBone__System_Collections_Generic_ICollection_T__Add__Microsoft_Xna_Framework_Graphics_ModelBone,
    .Clear = (void (*)(void*))System_Collections_ObjectModel_ReadOnlyCollection_ModelBone__System_Collections_Generic_ICollection_T__Clear,
    .Contains__Microsoft_Xna_Framework_Graphics_ModelBone = (bool (*)(void*, Microsoft_Xna_Framework_Graphics_ModelBone*))System_Collections_ObjectModel_ReadOnlyCollection_ModelBone__Contains__Microsoft_Xna_Framework_Graphics_ModelBone,
    .CopyTo__System_Array__Microsoft_Xna_Framework_Graphics_ModelBone_System_Int32 = (void (*)(void*, il2c_arraytype(Microsoft_Xna_Framework_Graphics_ModelBone)*, int32_t))System_Collections_ObjectModel_ReadOnlyCollection_ModelBone__CopyTo__System_Array__Microsoft_Xna_Framework_Graphics_ModelBone_System_Int32,
    .Remove__Microsoft_Xna_Framework_Graphics_ModelBone = (bool (*)(void*, Microsoft_Xna_Framework_Graphics_ModelBone*))System_Collections_ObjectModel_ReadOnlyCollection_ModelBone__System_Collections_Generic_ICollection_T__Remove__Microsoft_Xna_Framework_Graphics_ModelBone,
};

// [7-13] VTable for System.Collections.Generic.IList(ModelBone)
System_Collections_Generic_IList_ModelBone__VTABLE_DECL__ System_Collections_ObjectModel_ReadOnlyCollection_ModelBone__System_Collections_Generic_IList_ModelBone__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Collections_ObjectModel_ReadOnlyCollection_ModelBone_, System_Collections_Generic_IList_ModelBone_),
    .get_Item__System_Int32 = (Microsoft_Xna_Framework_Graphics_ModelBone* (*)(void*, int32_t))System_Collections_ObjectModel_ReadOnlyCollection_ModelBone__System_Collections_Generic_IList_T__get_Item__System_Int32,
    .set_Item__System_Int32_Microsoft_Xna_Framework_Graphics_ModelBone = (void (*)(void*, int32_t, Microsoft_Xna_Framework_Graphics_ModelBone*))System_Collections_ObjectModel_ReadOnlyCollection_ModelBone__System_Collections_Generic_IList_T__set_Item__System_Int32_Microsoft_Xna_Framework_Graphics_ModelBone,
    .IndexOf__Microsoft_Xna_Framework_Graphics_ModelBone = (int32_t (*)(void*, Microsoft_Xna_Framework_Graphics_ModelBone*))System_Collections_ObjectModel_ReadOnlyCollection_ModelBone__IndexOf__Microsoft_Xna_Framework_Graphics_ModelBone,
    .Insert__System_Int32_Microsoft_Xna_Framework_Graphics_ModelBone = (void (*)(void*, int32_t, Microsoft_Xna_Framework_Graphics_ModelBone*))System_Collections_ObjectModel_ReadOnlyCollection_ModelBone__System_Collections_Generic_IList_T__Insert__System_Int32_Microsoft_Xna_Framework_Graphics_ModelBone,
    .RemoveAt__System_Int32 = (void (*)(void*, int32_t))System_Collections_ObjectModel_ReadOnlyCollection_ModelBone__System_Collections_Generic_IList_T__RemoveAt__System_Int32,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_Collections_ObjectModel_ReadOnlyCollection_ModelBone_, "System.Collections.ObjectModel.ReadOnlyCollection(ModelBone)", IL2C_TYPE_REFERENCE, sizeof(System_Collections_ObjectModel_ReadOnlyCollection_ModelBone_), System_Object, 1, 6)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_Collections_ObjectModel_ReadOnlyCollection_ModelBone_, list)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Collections_ObjectModel_ReadOnlyCollection_ModelBone_, System_Collections_Generic_IReadOnlyCollection_ModelBone_)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Collections_ObjectModel_ReadOnlyCollection_ModelBone_, System_Collections_Generic_IReadOnlyList_ModelBone_)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Collections_ObjectModel_ReadOnlyCollection_ModelBone_, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Collections_ObjectModel_ReadOnlyCollection_ModelBone_, System_Collections_Generic_IEnumerable_ModelBone_)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Collections_ObjectModel_ReadOnlyCollection_ModelBone_, System_Collections_Generic_ICollection_ModelBone_)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Collections_ObjectModel_ReadOnlyCollection_ModelBone_, System_Collections_Generic_IList_ModelBone_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
