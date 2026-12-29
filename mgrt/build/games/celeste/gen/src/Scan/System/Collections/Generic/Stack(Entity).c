// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.Collections.Generic.Stack(Entity)

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.Collections.Generic.Stack(Entity)

///////////////////////////////////////
// [3] System.Collections.Generic.Stack(Entity).get_Count()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_Stack_Entity__get_Count_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Stack_Entity_* stack0_0__;
} System_Collections_Generic_Stack_Entity__get_Count_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Collections_Generic_Stack_Entity__get_Count(System_Collections_Generic_Stack_Entity_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_Stack_Entity__get_Count_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_size;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.Stack(Entity).System.Collections.Generic.IEnumerable<T>.GetEnumerator()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_Stack_Entity__System_Collections_Generic_IEnumerable_T__GetEnumerator_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Stack_Entity_* stack0_0__;
    il2c_boxedtype(System_Collections_Generic_Stack_Entity__Enumerator)* stack0_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_1___type__;
    const System_Collections_Generic_Stack_Entity__Enumerator* stack0_1___value_ptr__;
} System_Collections_Generic_Stack_Entity__System_Collections_Generic_IEnumerable_T__GetEnumerator_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_IEnumerator_Entity_* System_Collections_Generic_Stack_Entity__System_Collections_Generic_IEnumerable_T__GetEnumerator(System_Collections_Generic_Stack_Entity_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_Stack_Entity__Enumerator stack0_1__;
    memset(&stack0_1__, 0, sizeof stack0_1__);

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_Stack_Entity__System_Collections_Generic_IEnumerable_T__GetEnumerator_EXECUTION_FRAME__ frame__ =
        { NULL, 2, 1, NULL, NULL, il2c_typeof(System_Collections_Generic_Stack_Entity__Enumerator), NULL };
    frame__.stack0_1___value_ptr__ = &stack0_1__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    memset(&stack0_1__, 0x00, sizeof(System_Collections_Generic_Stack_Entity__Enumerator));
    System_Collections_Generic_Stack_Entity__Enumerator__ctor__System_Collections_Generic_Stack_Entity_(&stack0_1__, frame__.stack0_0__);
    frame__.stack0_2__ = il2c_box(&stack0_1__, System_Collections_Generic_Stack_Entity__Enumerator);
    il2c_return_unlink_with_objref(&frame__, il2c_cast_from_boxed_to_interface(System_Collections_Generic_IEnumerator_Entity_, sizeof(System_Collections_Generic_Stack_Entity__Enumerator), 2, frame__.stack0_2__));
}

///////////////////////////////////////
// [3] System.Collections.Generic.Stack(Entity).System.Collections.IEnumerable.GetEnumerator()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_Stack_Entity__System_Collections_IEnumerable_GetEnumerator_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Stack_Entity_* stack0_0__;
    il2c_boxedtype(System_Collections_Generic_Stack_Entity__Enumerator)* stack0_2__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_1___type__;
    const System_Collections_Generic_Stack_Entity__Enumerator* stack0_1___value_ptr__;
} System_Collections_Generic_Stack_Entity__System_Collections_IEnumerable_GetEnumerator_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* System_Collections_Generic_Stack_Entity__System_Collections_IEnumerable_GetEnumerator(System_Collections_Generic_Stack_Entity_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_Stack_Entity__Enumerator stack0_1__;
    memset(&stack0_1__, 0, sizeof stack0_1__);

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_Stack_Entity__System_Collections_IEnumerable_GetEnumerator_EXECUTION_FRAME__ frame__ =
        { NULL, 2, 1, NULL, NULL, il2c_typeof(System_Collections_Generic_Stack_Entity__Enumerator), NULL };
    frame__.stack0_1___value_ptr__ = &stack0_1__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    memset(&stack0_1__, 0x00, sizeof(System_Collections_Generic_Stack_Entity__Enumerator));
    System_Collections_Generic_Stack_Entity__Enumerator__ctor__System_Collections_Generic_Stack_Entity_(&stack0_1__, frame__.stack0_0__);
    frame__.stack0_2__ = il2c_box(&stack0_1__, System_Collections_Generic_Stack_Entity__Enumerator);
    il2c_return_unlink_with_objref(&frame__, il2c_cast_from_boxed_to_interface(System_Collections_IEnumerator, sizeof(System_Collections_Generic_Stack_Entity__Enumerator), 0, frame__.stack0_2__));
}

///////////////////////////////////////
// [3] System.Collections.Generic.Stack(Entity).GetElement(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_Stack_Entity__GetElement__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Stack_Entity_* stack0_0__;
    il2c_arraytype(Monocle_Entity)* stack0_1__;
    Monocle_Entity* stack0_2__;
} System_Collections_Generic_Stack_Entity__GetElement__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_Entity* System_Collections_Generic_Stack_Entity__GetElement__System_Int32(System_Collections_Generic_Stack_Entity_* this__, int32_t i)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_Stack_Entity__GetElement__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_array;
    stack1_0__ = i;
    frame__.stack0_2__ = il2c_array_item(frame__.stack0_1__, Monocle_Entity*, stack1_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-13] VTable for System.Collections.Generic.IReadOnlyCollection(Entity)
System_Collections_Generic_IReadOnlyCollection_Entity__VTABLE_DECL__ System_Collections_Generic_Stack_Entity__System_Collections_Generic_IReadOnlyCollection_Entity__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Collections_Generic_Stack_Entity_, System_Collections_Generic_IReadOnlyCollection_Entity_),
    .get_Count = (int32_t (*)(void*))System_Collections_Generic_Stack_Entity__get_Count,
};

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ System_Collections_Generic_Stack_Entity__System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Collections_Generic_Stack_Entity_, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))System_Collections_Generic_Stack_Entity__System_Collections_IEnumerable_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Entity)
System_Collections_Generic_IEnumerable_Entity__VTABLE_DECL__ System_Collections_Generic_Stack_Entity__System_Collections_Generic_IEnumerable_Entity__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Collections_Generic_Stack_Entity_, System_Collections_Generic_IEnumerable_Entity_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Entity_* (*)(void*))System_Collections_Generic_Stack_Entity__System_Collections_Generic_IEnumerable_T__GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_Collections_Generic_Stack_Entity_, "System.Collections.Generic.Stack(Entity)", IL2C_TYPE_REFERENCE, sizeof(System_Collections_Generic_Stack_Entity_), System_Object, 1, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_Collections_Generic_Stack_Entity_, _array)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Collections_Generic_Stack_Entity_, System_Collections_Generic_IReadOnlyCollection_Entity_)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Collections_Generic_Stack_Entity_, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Collections_Generic_Stack_Entity_, System_Collections_Generic_IEnumerable_Entity_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
