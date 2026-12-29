// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.Collections.ObjectModel.ReadOnlyCollection(ModelMeshPart)

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.Collections.ObjectModel.ReadOnlyCollection(ModelMeshPart)

///////////////////////////////////////
// [3] System.Collections.ObjectModel.ReadOnlyCollection(ModelMeshPart).get_Count()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart__get_Count_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart_* stack0_0__;
    System_Collections_Generic_IList_ModelMeshPart_* stack0_1__;
} System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart__get_Count_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart__get_Count(System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart__get_Count_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->list;
    stack0_2__ = ((System_Collections_Generic_ICollection_ModelMeshPart_*)il2c_isinst__(frame__.stack0_1__, il2c_typeof(System_Collections_Generic_ICollection_ModelMeshPart_)))->vptr0__->get_Count((System_Collections_Generic_ICollection_ModelMeshPart_*)il2c_adjusted_reference(frame__.stack0_1__));
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Collections.ObjectModel.ReadOnlyCollection(ModelMeshPart).get_Item(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart__get_Item__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart_* stack0_0__;
    System_Collections_Generic_IList_ModelMeshPart_* stack0_1__;
    Microsoft_Xna_Framework_Graphics_ModelMeshPart* stack0_2__;
} System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart__get_Item__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Graphics_ModelMeshPart* System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart__get_Item__System_Int32(System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart_* this__, int32_t index)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart__get_Item__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] System.Collections.ObjectModel.ReadOnlyCollection(ModelMeshPart).System.Collections.Generic.IList<T>.get_Item(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart__System_Collections_Generic_IList_T__get_Item__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart_* stack0_0__;
    System_Collections_Generic_IList_ModelMeshPart_* stack0_1__;
    Microsoft_Xna_Framework_Graphics_ModelMeshPart* stack0_2__;
} System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart__System_Collections_Generic_IList_T__get_Item__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Graphics_ModelMeshPart* System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart__System_Collections_Generic_IList_T__get_Item__System_Int32(System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart_* this__, int32_t index)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart__System_Collections_Generic_IList_T__get_Item__System_Int32_EXECUTION_FRAME__ frame__ =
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
// [3] System.Collections.ObjectModel.ReadOnlyCollection(ModelMeshPart).System.Collections.Generic.IList<T>.set_Item(System.Int32,Microsoft.Xna.Framework.Graphics.ModelMeshPart)

//-------------------
// [3-2] Function body:

void System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart__System_Collections_Generic_IList_T__set_Item__System_Int32_Microsoft_Xna_Framework_Graphics_ModelMeshPart(System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart_* this__, int32_t index, Microsoft_Xna_Framework_Graphics_ModelMeshPart* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    System_ThrowHelper_NotSupported();
    il2c_return();
}

///////////////////////////////////////
// [3] System.Collections.ObjectModel.ReadOnlyCollection(ModelMeshPart).System.Collections.Generic.ICollection<T>.get_IsReadOnly()

//-------------------
// [3-2] Function body:

bool System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart__System_Collections_Generic_ICollection_T__get_IsReadOnly(System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart_* this__)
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
// [3] System.Collections.ObjectModel.ReadOnlyCollection(ModelMeshPart).Contains(Microsoft.Xna.Framework.Graphics.ModelMeshPart)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart__Contains__Microsoft_Xna_Framework_Graphics_ModelMeshPart_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart_* stack0_0__;
    System_Collections_Generic_IList_ModelMeshPart_* stack0_1__;
    Microsoft_Xna_Framework_Graphics_ModelMeshPart* stack1_0__;
} System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart__Contains__Microsoft_Xna_Framework_Graphics_ModelMeshPart_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart__Contains__Microsoft_Xna_Framework_Graphics_ModelMeshPart(System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart_* this__, Microsoft_Xna_Framework_Graphics_ModelMeshPart* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart__Contains__Microsoft_Xna_Framework_Graphics_ModelMeshPart_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->list;
    frame__.stack1_0__ = value;
    stack0_2__ = ((System_Collections_Generic_ICollection_ModelMeshPart_*)il2c_isinst__(frame__.stack0_1__, il2c_typeof(System_Collections_Generic_ICollection_ModelMeshPart_)))->vptr0__->Contains__Microsoft_Xna_Framework_Graphics_ModelMeshPart((System_Collections_Generic_ICollection_ModelMeshPart_*)il2c_adjusted_reference(frame__.stack0_1__), frame__.stack1_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Collections.ObjectModel.ReadOnlyCollection(ModelMeshPart).CopyTo(System.Array<Microsoft.Xna.Framework.Graphics.ModelMeshPart>,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart__CopyTo__System_Array__Microsoft_Xna_Framework_Graphics_ModelMeshPart_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart_* stack0_0__;
    System_Collections_Generic_IList_ModelMeshPart_* stack0_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_ModelMeshPart)* stack1_0__;
} System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart__CopyTo__System_Array__Microsoft_Xna_Framework_Graphics_ModelMeshPart_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart__CopyTo__System_Array__Microsoft_Xna_Framework_Graphics_ModelMeshPart_System_Int32(System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart_* this__, il2c_arraytype(Microsoft_Xna_Framework_Graphics_ModelMeshPart)* array, int32_t index)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart__CopyTo__System_Array__Microsoft_Xna_Framework_Graphics_ModelMeshPart_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->list;
    frame__.stack1_0__ = array;
    stack2_0__ = index;
    ((System_Collections_Generic_ICollection_ModelMeshPart_*)il2c_isinst__(frame__.stack0_1__, il2c_typeof(System_Collections_Generic_ICollection_ModelMeshPart_)))->vptr0__->CopyTo__System_Array__Microsoft_Xna_Framework_Graphics_ModelMeshPart_System_Int32((System_Collections_Generic_ICollection_ModelMeshPart_*)il2c_adjusted_reference(frame__.stack0_1__), frame__.stack1_0__, stack2_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Collections.ObjectModel.ReadOnlyCollection(ModelMeshPart).GetEnumerator()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart__GetEnumerator_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart_* stack0_0__;
    System_Collections_Generic_IList_ModelMeshPart_* stack0_1__;
    System_Collections_Generic_IEnumerator_ModelMeshPart_* stack0_2__;
} System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart__GetEnumerator_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_IEnumerator_ModelMeshPart_* System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart__GetEnumerator(System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart__GetEnumerator_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->list;
    frame__.stack0_2__ = ((System_Collections_Generic_IEnumerable_ModelMeshPart_*)il2c_isinst__(frame__.stack0_1__, il2c_typeof(System_Collections_Generic_IEnumerable_ModelMeshPart_)))->vptr0__->GetEnumerator((System_Collections_Generic_IEnumerable_ModelMeshPart_*)il2c_adjusted_reference(frame__.stack0_1__));
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

///////////////////////////////////////
// [3] System.Collections.ObjectModel.ReadOnlyCollection(ModelMeshPart).System.Collections.IEnumerable.GetEnumerator()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart__System_Collections_IEnumerable_GetEnumerator_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart_* stack0_0__;
    System_Collections_Generic_IList_ModelMeshPart_* stack0_1__;
    System_Collections_Generic_IEnumerator_ModelMeshPart_* stack0_2__;
} System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart__System_Collections_IEnumerable_GetEnumerator_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart__System_Collections_IEnumerable_GetEnumerator(System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart__System_Collections_IEnumerable_GetEnumerator_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->list;
    frame__.stack0_2__ = ((System_Collections_Generic_IEnumerable_ModelMeshPart_*)il2c_isinst__(frame__.stack0_1__, il2c_typeof(System_Collections_Generic_IEnumerable_ModelMeshPart_)))->vptr0__->GetEnumerator((System_Collections_Generic_IEnumerable_ModelMeshPart_*)il2c_adjusted_reference(frame__.stack0_1__));
    il2c_return_unlink_with_objref(&frame__, ((System_Collections_IEnumerator*)il2c_isinst__(frame__.stack0_2__, il2c_typeof(System_Collections_IEnumerator))));
}

///////////////////////////////////////
// [3] System.Collections.ObjectModel.ReadOnlyCollection(ModelMeshPart).IndexOf(Microsoft.Xna.Framework.Graphics.ModelMeshPart)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart__IndexOf__Microsoft_Xna_Framework_Graphics_ModelMeshPart_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart_* stack0_0__;
    System_Collections_Generic_IList_ModelMeshPart_* stack0_1__;
    Microsoft_Xna_Framework_Graphics_ModelMeshPart* stack1_0__;
} System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart__IndexOf__Microsoft_Xna_Framework_Graphics_ModelMeshPart_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart__IndexOf__Microsoft_Xna_Framework_Graphics_ModelMeshPart(System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart_* this__, Microsoft_Xna_Framework_Graphics_ModelMeshPart* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart__IndexOf__Microsoft_Xna_Framework_Graphics_ModelMeshPart_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->list;
    frame__.stack1_0__ = value;
    stack0_2__ = frame__.stack0_1__->vptr0__->IndexOf__Microsoft_Xna_Framework_Graphics_ModelMeshPart(il2c_adjusted_reference(frame__.stack0_1__), frame__.stack1_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Collections.ObjectModel.ReadOnlyCollection(ModelMeshPart).System.Collections.Generic.ICollection<T>.Add(Microsoft.Xna.Framework.Graphics.ModelMeshPart)

//-------------------
// [3-2] Function body:

void System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart__System_Collections_Generic_ICollection_T__Add__Microsoft_Xna_Framework_Graphics_ModelMeshPart(System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart_* this__, Microsoft_Xna_Framework_Graphics_ModelMeshPart* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    System_ThrowHelper_NotSupported();
    il2c_return();
}

///////////////////////////////////////
// [3] System.Collections.ObjectModel.ReadOnlyCollection(ModelMeshPart).System.Collections.Generic.ICollection<T>.Clear()

//-------------------
// [3-2] Function body:

void System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart__System_Collections_Generic_ICollection_T__Clear(System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    System_ThrowHelper_NotSupported();
    il2c_return();
}

///////////////////////////////////////
// [3] System.Collections.ObjectModel.ReadOnlyCollection(ModelMeshPart).System.Collections.Generic.IList<T>.Insert(System.Int32,Microsoft.Xna.Framework.Graphics.ModelMeshPart)

//-------------------
// [3-2] Function body:

void System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart__System_Collections_Generic_IList_T__Insert__System_Int32_Microsoft_Xna_Framework_Graphics_ModelMeshPart(System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart_* this__, int32_t index, Microsoft_Xna_Framework_Graphics_ModelMeshPart* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    System_ThrowHelper_NotSupported();
    il2c_return();
}

///////////////////////////////////////
// [3] System.Collections.ObjectModel.ReadOnlyCollection(ModelMeshPart).System.Collections.Generic.ICollection<T>.Remove(Microsoft.Xna.Framework.Graphics.ModelMeshPart)

//-------------------
// [3-2] Function body:

bool System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart__System_Collections_Generic_ICollection_T__Remove__Microsoft_Xna_Framework_Graphics_ModelMeshPart(System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart_* this__, Microsoft_Xna_Framework_Graphics_ModelMeshPart* value)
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
// [3] System.Collections.ObjectModel.ReadOnlyCollection(ModelMeshPart).System.Collections.Generic.IList<T>.RemoveAt(System.Int32)

//-------------------
// [3-2] Function body:

void System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart__System_Collections_Generic_IList_T__RemoveAt__System_Int32(System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart_* this__, int32_t index)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    System_ThrowHelper_NotSupported();
    il2c_return();
}

///////////////////////////////////////
// [3] System.Collections.ObjectModel.ReadOnlyCollection(ModelMeshPart)..ctor(System.Collections.Generic.IList(ModelMeshPart))

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart___ctor__System_Collections_Generic_IList_ModelMeshPart__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart_* stack0_0__;
    System_Collections_Generic_IList_ModelMeshPart_* stack0_1__;
    System_Collections_Generic_IList_ModelMeshPart_* stack1_0__;
} System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart___ctor__System_Collections_Generic_IList_ModelMeshPart__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart___ctor__System_Collections_Generic_IList_ModelMeshPart_(System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart_* this__, System_Collections_Generic_IList_ModelMeshPart_* list)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart___ctor__System_Collections_Generic_IList_ModelMeshPart__EXECUTION_FRAME__ frame__ =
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

// [7-13] VTable for System.Collections.Generic.IReadOnlyCollection(ModelMeshPart)
System_Collections_Generic_IReadOnlyCollection_ModelMeshPart__VTABLE_DECL__ System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart__System_Collections_Generic_IReadOnlyCollection_ModelMeshPart__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart_, System_Collections_Generic_IReadOnlyCollection_ModelMeshPart_),
    .get_Count = (int32_t (*)(void*))System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart__get_Count,
};

// [7-13] VTable for System.Collections.Generic.IReadOnlyList(ModelMeshPart)
System_Collections_Generic_IReadOnlyList_ModelMeshPart__VTABLE_DECL__ System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart__System_Collections_Generic_IReadOnlyList_ModelMeshPart__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart_, System_Collections_Generic_IReadOnlyList_ModelMeshPart_),
    .get_Item__System_Int32 = (Microsoft_Xna_Framework_Graphics_ModelMeshPart* (*)(void*, int32_t))System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart__get_Item__System_Int32,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart__System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart_, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart__System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(ModelMeshPart)
System_Collections_Generic_IEnumerable_ModelMeshPart__VTABLE_DECL__ System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart__System_Collections_Generic_IEnumerable_ModelMeshPart__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart_, System_Collections_Generic_IEnumerable_ModelMeshPart_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_ModelMeshPart_* (*)(void*))System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart__GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.ICollection(ModelMeshPart)
System_Collections_Generic_ICollection_ModelMeshPart__VTABLE_DECL__ System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart__System_Collections_Generic_ICollection_ModelMeshPart__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart_, System_Collections_Generic_ICollection_ModelMeshPart_),
    .get_Count = (int32_t (*)(void*))System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart__get_Count,
    .get_IsReadOnly = (bool (*)(void*))System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart__System_Collections_Generic_ICollection_T__get_IsReadOnly,
    .Add__Microsoft_Xna_Framework_Graphics_ModelMeshPart = (void (*)(void*, Microsoft_Xna_Framework_Graphics_ModelMeshPart*))System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart__System_Collections_Generic_ICollection_T__Add__Microsoft_Xna_Framework_Graphics_ModelMeshPart,
    .Clear = (void (*)(void*))System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart__System_Collections_Generic_ICollection_T__Clear,
    .Contains__Microsoft_Xna_Framework_Graphics_ModelMeshPart = (bool (*)(void*, Microsoft_Xna_Framework_Graphics_ModelMeshPart*))System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart__Contains__Microsoft_Xna_Framework_Graphics_ModelMeshPart,
    .CopyTo__System_Array__Microsoft_Xna_Framework_Graphics_ModelMeshPart_System_Int32 = (void (*)(void*, il2c_arraytype(Microsoft_Xna_Framework_Graphics_ModelMeshPart)*, int32_t))System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart__CopyTo__System_Array__Microsoft_Xna_Framework_Graphics_ModelMeshPart_System_Int32,
    .Remove__Microsoft_Xna_Framework_Graphics_ModelMeshPart = (bool (*)(void*, Microsoft_Xna_Framework_Graphics_ModelMeshPart*))System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart__System_Collections_Generic_ICollection_T__Remove__Microsoft_Xna_Framework_Graphics_ModelMeshPart,
};

// [7-13] VTable for System.Collections.Generic.IList(ModelMeshPart)
System_Collections_Generic_IList_ModelMeshPart__VTABLE_DECL__ System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart__System_Collections_Generic_IList_ModelMeshPart__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart_, System_Collections_Generic_IList_ModelMeshPart_),
    .get_Item__System_Int32 = (Microsoft_Xna_Framework_Graphics_ModelMeshPart* (*)(void*, int32_t))System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart__System_Collections_Generic_IList_T__get_Item__System_Int32,
    .set_Item__System_Int32_Microsoft_Xna_Framework_Graphics_ModelMeshPart = (void (*)(void*, int32_t, Microsoft_Xna_Framework_Graphics_ModelMeshPart*))System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart__System_Collections_Generic_IList_T__set_Item__System_Int32_Microsoft_Xna_Framework_Graphics_ModelMeshPart,
    .IndexOf__Microsoft_Xna_Framework_Graphics_ModelMeshPart = (int32_t (*)(void*, Microsoft_Xna_Framework_Graphics_ModelMeshPart*))System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart__IndexOf__Microsoft_Xna_Framework_Graphics_ModelMeshPart,
    .Insert__System_Int32_Microsoft_Xna_Framework_Graphics_ModelMeshPart = (void (*)(void*, int32_t, Microsoft_Xna_Framework_Graphics_ModelMeshPart*))System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart__System_Collections_Generic_IList_T__Insert__System_Int32_Microsoft_Xna_Framework_Graphics_ModelMeshPart,
    .RemoveAt__System_Int32 = (void (*)(void*, int32_t))System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart__System_Collections_Generic_IList_T__RemoveAt__System_Int32,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart_, "System.Collections.ObjectModel.ReadOnlyCollection(ModelMeshPart)", IL2C_TYPE_REFERENCE, sizeof(System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart_), System_Object, 1, 6)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart_, list)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart_, System_Collections_Generic_IReadOnlyCollection_ModelMeshPart_)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart_, System_Collections_Generic_IReadOnlyList_ModelMeshPart_)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart_, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart_, System_Collections_Generic_IEnumerable_ModelMeshPart_)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart_, System_Collections_Generic_ICollection_ModelMeshPart_)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Collections_ObjectModel_ReadOnlyCollection_ModelMeshPart_, System_Collections_Generic_IList_ModelMeshPart_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
