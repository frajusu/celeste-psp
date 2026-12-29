// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.Collections.ObjectModel.Collection(IGameComponent)

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.Collections.ObjectModel.Collection(IGameComponent)

///////////////////////////////////////
// [3] System.Collections.ObjectModel.Collection(IGameComponent).get_Count()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_ObjectModel_Collection_IGameComponent__get_Count_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_ObjectModel_Collection_IGameComponent_* stack0_0__;
    System_Collections_Generic_IList_IGameComponent_* stack0_1__;
} System_Collections_ObjectModel_Collection_IGameComponent__get_Count_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Collections_ObjectModel_Collection_IGameComponent__get_Count(System_Collections_ObjectModel_Collection_IGameComponent_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_ObjectModel_Collection_IGameComponent__get_Count_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->items;
    stack0_2__ = ((System_Collections_Generic_ICollection_IGameComponent_*)il2c_isinst__(frame__.stack0_1__, il2c_typeof(System_Collections_Generic_ICollection_IGameComponent_)))->vptr0__->get_Count((System_Collections_Generic_ICollection_IGameComponent_*)il2c_adjusted_reference(frame__.stack0_1__));
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Collections.ObjectModel.Collection(IGameComponent).System.Collections.Generic.ICollection<T>.get_IsReadOnly()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_ObjectModel_Collection_IGameComponent__System_Collections_Generic_ICollection_T__get_IsReadOnly_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_ObjectModel_Collection_IGameComponent_* stack0_0__;
    System_Collections_Generic_IList_IGameComponent_* stack0_1__;
} System_Collections_ObjectModel_Collection_IGameComponent__System_Collections_Generic_ICollection_T__get_IsReadOnly_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Collections_ObjectModel_Collection_IGameComponent__System_Collections_Generic_ICollection_T__get_IsReadOnly(System_Collections_ObjectModel_Collection_IGameComponent_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_ObjectModel_Collection_IGameComponent__System_Collections_Generic_ICollection_T__get_IsReadOnly_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->items;
    stack0_2__ = ((System_Collections_Generic_ICollection_IGameComponent_*)il2c_isinst__(frame__.stack0_1__, il2c_typeof(System_Collections_Generic_ICollection_IGameComponent_)))->vptr0__->get_IsReadOnly((System_Collections_Generic_ICollection_IGameComponent_*)il2c_adjusted_reference(frame__.stack0_1__));
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Collections.ObjectModel.Collection(IGameComponent).get_Item(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_ObjectModel_Collection_IGameComponent__get_Item__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_ObjectModel_Collection_IGameComponent_* stack0_0__;
    System_Collections_Generic_IList_IGameComponent_* stack0_1__;
    Microsoft_Xna_Framework_IGameComponent* stack0_2__;
} System_Collections_ObjectModel_Collection_IGameComponent__get_Item__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_IGameComponent* System_Collections_ObjectModel_Collection_IGameComponent__get_Item__System_Int32(System_Collections_ObjectModel_Collection_IGameComponent_* this__, int32_t index)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_ObjectModel_Collection_IGameComponent__get_Item__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->items;
    stack1_0__ = index;
    frame__.stack0_2__ = frame__.stack0_1__->vptr0__->get_Item__System_Int32(il2c_adjusted_reference(frame__.stack0_1__), stack1_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

///////////////////////////////////////
// [3] System.Collections.ObjectModel.Collection(IGameComponent).set_Item(System.Int32,Microsoft.Xna.Framework.IGameComponent)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_ObjectModel_Collection_IGameComponent__set_Item__System_Int32_Microsoft_Xna_Framework_IGameComponent_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_ObjectModel_Collection_IGameComponent_* stack0_1__;
    System_Collections_ObjectModel_Collection_IGameComponent_* stack1_0__;
    System_Collections_Generic_IList_IGameComponent_* stack1_1__;
    Microsoft_Xna_Framework_IGameComponent* stack2_0__;
} System_Collections_ObjectModel_Collection_IGameComponent__set_Item__System_Int32_Microsoft_Xna_Framework_IGameComponent_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_ObjectModel_Collection_IGameComponent__set_Item__System_Int32_Microsoft_Xna_Framework_IGameComponent(System_Collections_ObjectModel_Collection_IGameComponent_* this__, int32_t index, Microsoft_Xna_Framework_IGameComponent* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_ObjectModel_Collection_IGameComponent__set_Item__System_Int32_Microsoft_Xna_Framework_IGameComponent_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = index;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->items;
    stack1_2__ = ((System_Collections_Generic_ICollection_IGameComponent_*)il2c_isinst__(frame__.stack1_1__, il2c_typeof(System_Collections_Generic_ICollection_IGameComponent_)))->vptr0__->get_Count((System_Collections_Generic_ICollection_IGameComponent_*)il2c_adjusted_reference(frame__.stack1_1__));
    if ((uint32_t)stack0_0__ < (uint32_t)stack1_2__) goto IL_0013;
    System_ThrowHelper_ArgumentOutOfRange();
IL_0013:
    frame__.stack0_1__ = this__;
    stack1_2__ = index;
    frame__.stack2_0__ = value;
    frame__.stack0_1__->vptr0__->SetItem__System_Int32_Microsoft_Xna_Framework_IGameComponent(frame__.stack0_1__, stack1_2__, frame__.stack2_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Collections.ObjectModel.Collection(IGameComponent).Add(Microsoft.Xna.Framework.IGameComponent)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_ObjectModel_Collection_IGameComponent__Add__Microsoft_Xna_Framework_IGameComponent_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_ObjectModel_Collection_IGameComponent_* stack0_0__;
    System_Collections_ObjectModel_Collection_IGameComponent_* stack1_0__;
    System_Collections_Generic_IList_IGameComponent_* stack1_1__;
    Microsoft_Xna_Framework_IGameComponent* stack2_0__;
} System_Collections_ObjectModel_Collection_IGameComponent__Add__Microsoft_Xna_Framework_IGameComponent_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_ObjectModel_Collection_IGameComponent__Add__Microsoft_Xna_Framework_IGameComponent(System_Collections_ObjectModel_Collection_IGameComponent_* this__, Microsoft_Xna_Framework_IGameComponent* item)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_ObjectModel_Collection_IGameComponent__Add__Microsoft_Xna_Framework_IGameComponent_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->items;
    stack1_2__ = ((System_Collections_Generic_ICollection_IGameComponent_*)il2c_isinst__(frame__.stack1_1__, il2c_typeof(System_Collections_Generic_ICollection_IGameComponent_)))->vptr0__->get_Count((System_Collections_Generic_ICollection_IGameComponent_*)il2c_adjusted_reference(frame__.stack1_1__));
    frame__.stack2_0__ = item;
    frame__.stack0_0__->vptr0__->InsertItem__System_Int32_Microsoft_Xna_Framework_IGameComponent(frame__.stack0_0__, stack1_2__, frame__.stack2_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Collections.ObjectModel.Collection(IGameComponent).Clear()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_ObjectModel_Collection_IGameComponent__Clear_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_ObjectModel_Collection_IGameComponent_* stack0_0__;
} System_Collections_ObjectModel_Collection_IGameComponent__Clear_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_ObjectModel_Collection_IGameComponent__Clear(System_Collections_ObjectModel_Collection_IGameComponent_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_ObjectModel_Collection_IGameComponent__Clear_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_0__->vptr0__->ClearItems(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Collections.ObjectModel.Collection(IGameComponent).Contains(Microsoft.Xna.Framework.IGameComponent)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_ObjectModel_Collection_IGameComponent__Contains__Microsoft_Xna_Framework_IGameComponent_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_ObjectModel_Collection_IGameComponent_* stack0_0__;
    System_Collections_Generic_IList_IGameComponent_* stack0_1__;
    Microsoft_Xna_Framework_IGameComponent* stack1_0__;
} System_Collections_ObjectModel_Collection_IGameComponent__Contains__Microsoft_Xna_Framework_IGameComponent_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Collections_ObjectModel_Collection_IGameComponent__Contains__Microsoft_Xna_Framework_IGameComponent(System_Collections_ObjectModel_Collection_IGameComponent_* this__, Microsoft_Xna_Framework_IGameComponent* item)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_ObjectModel_Collection_IGameComponent__Contains__Microsoft_Xna_Framework_IGameComponent_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->items;
    frame__.stack1_0__ = item;
    stack0_2__ = ((System_Collections_Generic_ICollection_IGameComponent_*)il2c_isinst__(frame__.stack0_1__, il2c_typeof(System_Collections_Generic_ICollection_IGameComponent_)))->vptr0__->Contains__Microsoft_Xna_Framework_IGameComponent((System_Collections_Generic_ICollection_IGameComponent_*)il2c_adjusted_reference(frame__.stack0_1__), frame__.stack1_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Collections.ObjectModel.Collection(IGameComponent).CopyTo(System.Array<Microsoft.Xna.Framework.IGameComponent>,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_ObjectModel_Collection_IGameComponent__CopyTo__System_Array__Microsoft_Xna_Framework_IGameComponent_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_ObjectModel_Collection_IGameComponent_* stack0_0__;
    System_Collections_Generic_IList_IGameComponent_* stack0_1__;
    il2c_arraytype(Microsoft_Xna_Framework_IGameComponent)* stack1_0__;
} System_Collections_ObjectModel_Collection_IGameComponent__CopyTo__System_Array__Microsoft_Xna_Framework_IGameComponent_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_ObjectModel_Collection_IGameComponent__CopyTo__System_Array__Microsoft_Xna_Framework_IGameComponent_System_Int32(System_Collections_ObjectModel_Collection_IGameComponent_* this__, il2c_arraytype(Microsoft_Xna_Framework_IGameComponent)* array, int32_t index)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_ObjectModel_Collection_IGameComponent__CopyTo__System_Array__Microsoft_Xna_Framework_IGameComponent_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->items;
    frame__.stack1_0__ = array;
    stack2_0__ = index;
    ((System_Collections_Generic_ICollection_IGameComponent_*)il2c_isinst__(frame__.stack0_1__, il2c_typeof(System_Collections_Generic_ICollection_IGameComponent_)))->vptr0__->CopyTo__System_Array__Microsoft_Xna_Framework_IGameComponent_System_Int32((System_Collections_Generic_ICollection_IGameComponent_*)il2c_adjusted_reference(frame__.stack0_1__), frame__.stack1_0__, stack2_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Collections.ObjectModel.Collection(IGameComponent).GetEnumerator()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_ObjectModel_Collection_IGameComponent__GetEnumerator_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_ObjectModel_Collection_IGameComponent_* stack0_0__;
    System_Collections_Generic_IList_IGameComponent_* stack0_1__;
    System_Collections_Generic_IEnumerator_IGameComponent_* stack0_2__;
} System_Collections_ObjectModel_Collection_IGameComponent__GetEnumerator_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_IEnumerator_IGameComponent_* System_Collections_ObjectModel_Collection_IGameComponent__GetEnumerator(System_Collections_ObjectModel_Collection_IGameComponent_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_ObjectModel_Collection_IGameComponent__GetEnumerator_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->items;
    frame__.stack0_2__ = ((System_Collections_Generic_IEnumerable_IGameComponent_*)il2c_isinst__(frame__.stack0_1__, il2c_typeof(System_Collections_Generic_IEnumerable_IGameComponent_)))->vptr0__->GetEnumerator((System_Collections_Generic_IEnumerable_IGameComponent_*)il2c_adjusted_reference(frame__.stack0_1__));
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

///////////////////////////////////////
// [3] System.Collections.ObjectModel.Collection(IGameComponent).System.Collections.IEnumerable.GetEnumerator()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_ObjectModel_Collection_IGameComponent__System_Collections_IEnumerable_GetEnumerator_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_ObjectModel_Collection_IGameComponent_* stack0_0__;
    System_Collections_Generic_IList_IGameComponent_* stack0_1__;
    System_Collections_Generic_IEnumerator_IGameComponent_* stack0_2__;
} System_Collections_ObjectModel_Collection_IGameComponent__System_Collections_IEnumerable_GetEnumerator_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* System_Collections_ObjectModel_Collection_IGameComponent__System_Collections_IEnumerable_GetEnumerator(System_Collections_ObjectModel_Collection_IGameComponent_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_ObjectModel_Collection_IGameComponent__System_Collections_IEnumerable_GetEnumerator_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->items;
    frame__.stack0_2__ = ((System_Collections_Generic_IEnumerable_IGameComponent_*)il2c_isinst__(frame__.stack0_1__, il2c_typeof(System_Collections_Generic_IEnumerable_IGameComponent_)))->vptr0__->GetEnumerator((System_Collections_Generic_IEnumerable_IGameComponent_*)il2c_adjusted_reference(frame__.stack0_1__));
    il2c_return_unlink_with_objref(&frame__, ((System_Collections_IEnumerator*)il2c_isinst__(frame__.stack0_2__, il2c_typeof(System_Collections_IEnumerator))));
}

///////////////////////////////////////
// [3] System.Collections.ObjectModel.Collection(IGameComponent).IndexOf(Microsoft.Xna.Framework.IGameComponent)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_ObjectModel_Collection_IGameComponent__IndexOf__Microsoft_Xna_Framework_IGameComponent_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_ObjectModel_Collection_IGameComponent_* stack0_0__;
    System_Collections_Generic_IList_IGameComponent_* stack0_1__;
    Microsoft_Xna_Framework_IGameComponent* stack1_0__;
} System_Collections_ObjectModel_Collection_IGameComponent__IndexOf__Microsoft_Xna_Framework_IGameComponent_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Collections_ObjectModel_Collection_IGameComponent__IndexOf__Microsoft_Xna_Framework_IGameComponent(System_Collections_ObjectModel_Collection_IGameComponent_* this__, Microsoft_Xna_Framework_IGameComponent* item)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_ObjectModel_Collection_IGameComponent__IndexOf__Microsoft_Xna_Framework_IGameComponent_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->items;
    frame__.stack1_0__ = item;
    stack0_2__ = frame__.stack0_1__->vptr0__->IndexOf__Microsoft_Xna_Framework_IGameComponent(il2c_adjusted_reference(frame__.stack0_1__), frame__.stack1_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Collections.ObjectModel.Collection(IGameComponent).Insert(System.Int32,Microsoft.Xna.Framework.IGameComponent)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_ObjectModel_Collection_IGameComponent__Insert__System_Int32_Microsoft_Xna_Framework_IGameComponent_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_ObjectModel_Collection_IGameComponent_* stack0_1__;
    System_Collections_ObjectModel_Collection_IGameComponent_* stack1_0__;
    System_Collections_Generic_IList_IGameComponent_* stack1_1__;
    Microsoft_Xna_Framework_IGameComponent* stack2_0__;
} System_Collections_ObjectModel_Collection_IGameComponent__Insert__System_Int32_Microsoft_Xna_Framework_IGameComponent_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_ObjectModel_Collection_IGameComponent__Insert__System_Int32_Microsoft_Xna_Framework_IGameComponent(System_Collections_ObjectModel_Collection_IGameComponent_* this__, int32_t index, Microsoft_Xna_Framework_IGameComponent* item)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_ObjectModel_Collection_IGameComponent__Insert__System_Int32_Microsoft_Xna_Framework_IGameComponent_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = index;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->items;
    stack1_2__ = ((System_Collections_Generic_ICollection_IGameComponent_*)il2c_isinst__(frame__.stack1_1__, il2c_typeof(System_Collections_Generic_ICollection_IGameComponent_)))->vptr0__->get_Count((System_Collections_Generic_ICollection_IGameComponent_*)il2c_adjusted_reference(frame__.stack1_1__));
    if ((uint32_t)stack0_0__ <= (uint32_t)stack1_2__) goto IL_0013;
    System_ThrowHelper_ArgumentOutOfRange();
IL_0013:
    frame__.stack0_1__ = this__;
    stack1_2__ = index;
    frame__.stack2_0__ = item;
    frame__.stack0_1__->vptr0__->InsertItem__System_Int32_Microsoft_Xna_Framework_IGameComponent(frame__.stack0_1__, stack1_2__, frame__.stack2_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Collections.ObjectModel.Collection(IGameComponent).Remove(Microsoft.Xna.Framework.IGameComponent)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_ObjectModel_Collection_IGameComponent__Remove__Microsoft_Xna_Framework_IGameComponent_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_ObjectModel_Collection_IGameComponent_* stack0_0__;
    System_Collections_Generic_IList_IGameComponent_* stack0_1__;
    Microsoft_Xna_Framework_IGameComponent* stack1_0__;
} System_Collections_ObjectModel_Collection_IGameComponent__Remove__Microsoft_Xna_Framework_IGameComponent_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Collections_ObjectModel_Collection_IGameComponent__Remove__Microsoft_Xna_Framework_IGameComponent(System_Collections_ObjectModel_Collection_IGameComponent_* this__, Microsoft_Xna_Framework_IGameComponent* item)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_ObjectModel_Collection_IGameComponent__Remove__Microsoft_Xna_Framework_IGameComponent_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->items;
    frame__.stack1_0__ = item;
    stack0_2__ = frame__.stack0_1__->vptr0__->IndexOf__Microsoft_Xna_Framework_IGameComponent(il2c_adjusted_reference(frame__.stack0_1__), frame__.stack1_0__);
    local0__ = stack0_2__;
    stack0_2__ = local0__;
    stack1_1__ = 0;
    if (stack0_2__ >= stack1_1__) goto IL_0013;
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
IL_0013:
    frame__.stack0_0__ = this__;
    stack1_1__ = local0__;
    frame__.stack0_0__->vptr0__->RemoveItem__System_Int32(frame__.stack0_0__, stack1_1__);
    stack0_2__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
}

///////////////////////////////////////
// [3] System.Collections.ObjectModel.Collection(IGameComponent).RemoveAt(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_ObjectModel_Collection_IGameComponent__RemoveAt__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_ObjectModel_Collection_IGameComponent_* stack0_1__;
    System_Collections_ObjectModel_Collection_IGameComponent_* stack1_0__;
    System_Collections_Generic_IList_IGameComponent_* stack1_1__;
} System_Collections_ObjectModel_Collection_IGameComponent__RemoveAt__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_ObjectModel_Collection_IGameComponent__RemoveAt__System_Int32(System_Collections_ObjectModel_Collection_IGameComponent_* this__, int32_t index)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_ObjectModel_Collection_IGameComponent__RemoveAt__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = index;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->items;
    stack1_2__ = ((System_Collections_Generic_ICollection_IGameComponent_*)il2c_isinst__(frame__.stack1_1__, il2c_typeof(System_Collections_Generic_ICollection_IGameComponent_)))->vptr0__->get_Count((System_Collections_Generic_ICollection_IGameComponent_*)il2c_adjusted_reference(frame__.stack1_1__));
    if ((uint32_t)stack0_0__ < (uint32_t)stack1_2__) goto IL_0013;
    System_ThrowHelper_ArgumentOutOfRange();
IL_0013:
    frame__.stack0_1__ = this__;
    stack1_2__ = index;
    frame__.stack0_1__->vptr0__->RemoveItem__System_Int32(frame__.stack0_1__, stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: System.Collections.ObjectModel.Collection(IGameComponent).SetItem(System.Int32,Microsoft.Xna.Framework.IGameComponent)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_ObjectModel_Collection_IGameComponent__SetItem__System_Int32_Microsoft_Xna_Framework_IGameComponent_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_ObjectModel_Collection_IGameComponent_* stack0_0__;
    System_Collections_Generic_IList_IGameComponent_* stack0_1__;
    Microsoft_Xna_Framework_IGameComponent* stack2_0__;
} System_Collections_ObjectModel_Collection_IGameComponent__SetItem__System_Int32_Microsoft_Xna_Framework_IGameComponent_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_ObjectModel_Collection_IGameComponent__SetItem__System_Int32_Microsoft_Xna_Framework_IGameComponent(System_Collections_ObjectModel_Collection_IGameComponent_* this__, int32_t index, Microsoft_Xna_Framework_IGameComponent* item)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_ObjectModel_Collection_IGameComponent__SetItem__System_Int32_Microsoft_Xna_Framework_IGameComponent_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->items;
    stack1_0__ = index;
    frame__.stack2_0__ = item;
    frame__.stack0_1__->vptr0__->set_Item__System_Int32_Microsoft_Xna_Framework_IGameComponent(il2c_adjusted_reference(frame__.stack0_1__), stack1_0__, frame__.stack2_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: System.Collections.ObjectModel.Collection(IGameComponent).InsertItem(System.Int32,Microsoft.Xna.Framework.IGameComponent)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_ObjectModel_Collection_IGameComponent__InsertItem__System_Int32_Microsoft_Xna_Framework_IGameComponent_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_ObjectModel_Collection_IGameComponent_* stack0_0__;
    System_Collections_Generic_IList_IGameComponent_* stack0_1__;
    Microsoft_Xna_Framework_IGameComponent* stack2_0__;
} System_Collections_ObjectModel_Collection_IGameComponent__InsertItem__System_Int32_Microsoft_Xna_Framework_IGameComponent_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_ObjectModel_Collection_IGameComponent__InsertItem__System_Int32_Microsoft_Xna_Framework_IGameComponent(System_Collections_ObjectModel_Collection_IGameComponent_* this__, int32_t index, Microsoft_Xna_Framework_IGameComponent* item)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_ObjectModel_Collection_IGameComponent__InsertItem__System_Int32_Microsoft_Xna_Framework_IGameComponent_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->items;
    stack1_0__ = index;
    frame__.stack2_0__ = item;
    frame__.stack0_1__->vptr0__->Insert__System_Int32_Microsoft_Xna_Framework_IGameComponent(il2c_adjusted_reference(frame__.stack0_1__), stack1_0__, frame__.stack2_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: System.Collections.ObjectModel.Collection(IGameComponent).ClearItems()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_ObjectModel_Collection_IGameComponent__ClearItems_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_ObjectModel_Collection_IGameComponent_* stack0_0__;
    System_Collections_Generic_IList_IGameComponent_* stack0_1__;
} System_Collections_ObjectModel_Collection_IGameComponent__ClearItems_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_ObjectModel_Collection_IGameComponent__ClearItems(System_Collections_ObjectModel_Collection_IGameComponent_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_ObjectModel_Collection_IGameComponent__ClearItems_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->items;
    ((System_Collections_Generic_ICollection_IGameComponent_*)il2c_isinst__(frame__.stack0_1__, il2c_typeof(System_Collections_Generic_ICollection_IGameComponent_)))->vptr0__->Clear((System_Collections_Generic_ICollection_IGameComponent_*)il2c_adjusted_reference(frame__.stack0_1__));
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: System.Collections.ObjectModel.Collection(IGameComponent).RemoveItem(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_ObjectModel_Collection_IGameComponent__RemoveItem__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_ObjectModel_Collection_IGameComponent_* stack0_0__;
    System_Collections_Generic_IList_IGameComponent_* stack0_1__;
} System_Collections_ObjectModel_Collection_IGameComponent__RemoveItem__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_ObjectModel_Collection_IGameComponent__RemoveItem__System_Int32(System_Collections_ObjectModel_Collection_IGameComponent_* this__, int32_t index)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_ObjectModel_Collection_IGameComponent__RemoveItem__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->items;
    stack1_0__ = index;
    frame__.stack0_1__->vptr0__->RemoveAt__System_Int32(il2c_adjusted_reference(frame__.stack0_1__), stack1_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Collections.ObjectModel.Collection(IGameComponent)..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_ObjectModel_Collection_IGameComponent___ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_ObjectModel_Collection_IGameComponent_* stack0_0__;
    System_Collections_Generic_List_IGameComponent_* stack1_0__;
} System_Collections_ObjectModel_Collection_IGameComponent___ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_ObjectModel_Collection_IGameComponent___ctor(System_Collections_ObjectModel_Collection_IGameComponent_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_ObjectModel_Collection_IGameComponent___ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_IGameComponent_);
    System_Collections_Generic_List_IGameComponent___ctor(frame__.stack1_0__);
    frame__.stack0_0__->items = il2c_cast_to_interface(System_Collections_Generic_IList_IGameComponent_, System_Collections_Generic_List_IGameComponent_, frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
System_Collections_ObjectModel_Collection_IGameComponent__VTABLE_DECL__ System_Collections_ObjectModel_Collection_IGameComponent__VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*))System_Collections_ObjectModel_Collection_IGameComponent__ClearItems,
    (void (*)(void*, int32_t, Microsoft_Xna_Framework_IGameComponent*))System_Collections_ObjectModel_Collection_IGameComponent__InsertItem__System_Int32_Microsoft_Xna_Framework_IGameComponent,
    (void (*)(void*, int32_t))System_Collections_ObjectModel_Collection_IGameComponent__RemoveItem__System_Int32,
    (void (*)(void*, int32_t, Microsoft_Xna_Framework_IGameComponent*))System_Collections_ObjectModel_Collection_IGameComponent__SetItem__System_Int32_Microsoft_Xna_Framework_IGameComponent,
};

// [7-13] VTable for System.Collections.Generic.IReadOnlyCollection(IGameComponent)
System_Collections_Generic_IReadOnlyCollection_IGameComponent__VTABLE_DECL__ System_Collections_ObjectModel_Collection_IGameComponent__System_Collections_Generic_IReadOnlyCollection_IGameComponent__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Collections_ObjectModel_Collection_IGameComponent_, System_Collections_Generic_IReadOnlyCollection_IGameComponent_),
    .get_Count = (int32_t (*)(void*))System_Collections_ObjectModel_Collection_IGameComponent__get_Count,
};

// [7-13] VTable for System.Collections.Generic.IReadOnlyList(IGameComponent)
System_Collections_Generic_IReadOnlyList_IGameComponent__VTABLE_DECL__ System_Collections_ObjectModel_Collection_IGameComponent__System_Collections_Generic_IReadOnlyList_IGameComponent__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Collections_ObjectModel_Collection_IGameComponent_, System_Collections_Generic_IReadOnlyList_IGameComponent_),
    .get_Item__System_Int32 = (Microsoft_Xna_Framework_IGameComponent* (*)(void*, int32_t))System_Collections_ObjectModel_Collection_IGameComponent__get_Item__System_Int32,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ System_Collections_ObjectModel_Collection_IGameComponent__System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Collections_ObjectModel_Collection_IGameComponent_, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))System_Collections_ObjectModel_Collection_IGameComponent__System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(IGameComponent)
System_Collections_Generic_IEnumerable_IGameComponent__VTABLE_DECL__ System_Collections_ObjectModel_Collection_IGameComponent__System_Collections_Generic_IEnumerable_IGameComponent__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Collections_ObjectModel_Collection_IGameComponent_, System_Collections_Generic_IEnumerable_IGameComponent_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_IGameComponent_* (*)(void*))System_Collections_ObjectModel_Collection_IGameComponent__GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.ICollection(IGameComponent)
System_Collections_Generic_ICollection_IGameComponent__VTABLE_DECL__ System_Collections_ObjectModel_Collection_IGameComponent__System_Collections_Generic_ICollection_IGameComponent__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Collections_ObjectModel_Collection_IGameComponent_, System_Collections_Generic_ICollection_IGameComponent_),
    .get_Count = (int32_t (*)(void*))System_Collections_ObjectModel_Collection_IGameComponent__get_Count,
    .get_IsReadOnly = (bool (*)(void*))System_Collections_ObjectModel_Collection_IGameComponent__System_Collections_Generic_ICollection_T__get_IsReadOnly,
    .Add__Microsoft_Xna_Framework_IGameComponent = (void (*)(void*, Microsoft_Xna_Framework_IGameComponent*))System_Collections_ObjectModel_Collection_IGameComponent__Add__Microsoft_Xna_Framework_IGameComponent,
    .Clear = (void (*)(void*))System_Collections_ObjectModel_Collection_IGameComponent__Clear,
    .Contains__Microsoft_Xna_Framework_IGameComponent = (bool (*)(void*, Microsoft_Xna_Framework_IGameComponent*))System_Collections_ObjectModel_Collection_IGameComponent__Contains__Microsoft_Xna_Framework_IGameComponent,
    .CopyTo__System_Array__Microsoft_Xna_Framework_IGameComponent_System_Int32 = (void (*)(void*, il2c_arraytype(Microsoft_Xna_Framework_IGameComponent)*, int32_t))System_Collections_ObjectModel_Collection_IGameComponent__CopyTo__System_Array__Microsoft_Xna_Framework_IGameComponent_System_Int32,
    .Remove__Microsoft_Xna_Framework_IGameComponent = (bool (*)(void*, Microsoft_Xna_Framework_IGameComponent*))System_Collections_ObjectModel_Collection_IGameComponent__Remove__Microsoft_Xna_Framework_IGameComponent,
};

// [7-13] VTable for System.Collections.Generic.IList(IGameComponent)
System_Collections_Generic_IList_IGameComponent__VTABLE_DECL__ System_Collections_ObjectModel_Collection_IGameComponent__System_Collections_Generic_IList_IGameComponent__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Collections_ObjectModel_Collection_IGameComponent_, System_Collections_Generic_IList_IGameComponent_),
    .get_Item__System_Int32 = (Microsoft_Xna_Framework_IGameComponent* (*)(void*, int32_t))System_Collections_ObjectModel_Collection_IGameComponent__get_Item__System_Int32,
    .set_Item__System_Int32_Microsoft_Xna_Framework_IGameComponent = (void (*)(void*, int32_t, Microsoft_Xna_Framework_IGameComponent*))System_Collections_ObjectModel_Collection_IGameComponent__set_Item__System_Int32_Microsoft_Xna_Framework_IGameComponent,
    .IndexOf__Microsoft_Xna_Framework_IGameComponent = (int32_t (*)(void*, Microsoft_Xna_Framework_IGameComponent*))System_Collections_ObjectModel_Collection_IGameComponent__IndexOf__Microsoft_Xna_Framework_IGameComponent,
    .Insert__System_Int32_Microsoft_Xna_Framework_IGameComponent = (void (*)(void*, int32_t, Microsoft_Xna_Framework_IGameComponent*))System_Collections_ObjectModel_Collection_IGameComponent__Insert__System_Int32_Microsoft_Xna_Framework_IGameComponent,
    .RemoveAt__System_Int32 = (void (*)(void*, int32_t))System_Collections_ObjectModel_Collection_IGameComponent__RemoveAt__System_Int32,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_Collections_ObjectModel_Collection_IGameComponent_, "System.Collections.ObjectModel.Collection(IGameComponent)", IL2C_TYPE_REFERENCE, sizeof(System_Collections_ObjectModel_Collection_IGameComponent_), System_Object, 1, 6)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_Collections_ObjectModel_Collection_IGameComponent_, items)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Collections_ObjectModel_Collection_IGameComponent_, System_Collections_Generic_IReadOnlyCollection_IGameComponent_)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Collections_ObjectModel_Collection_IGameComponent_, System_Collections_Generic_IReadOnlyList_IGameComponent_)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Collections_ObjectModel_Collection_IGameComponent_, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Collections_ObjectModel_Collection_IGameComponent_, System_Collections_Generic_IEnumerable_IGameComponent_)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Collections_ObjectModel_Collection_IGameComponent_, System_Collections_Generic_ICollection_IGameComponent_)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Collections_ObjectModel_Collection_IGameComponent_, System_Collections_Generic_IList_IGameComponent_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
