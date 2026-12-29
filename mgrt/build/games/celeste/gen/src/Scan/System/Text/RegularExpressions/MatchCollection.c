// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.Text.RegularExpressions.MatchCollection

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.Text.RegularExpressions.MatchCollection

///////////////////////////////////////
// [3] System.Text.RegularExpressions.MatchCollection.GetEnumerator()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_RegularExpressions_MatchCollection_GetEnumerator_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_RegularExpressions_MatchCollection* stack0_0__;
    System_Collections_Generic_List_Match_* stack0_1__;
    il2c_boxedtype(System_Collections_Generic_List_Match__Enumerator)* stack0_3__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Collections_Generic_List_Match__Enumerator* stack0_2___value_ptr__;
} System_Text_RegularExpressions_MatchCollection_GetEnumerator_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* System_Text_RegularExpressions_MatchCollection_GetEnumerator(System_Text_RegularExpressions_MatchCollection* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Match__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);

    //-------------------
    // [3-5] Setup execution frame:

    System_Text_RegularExpressions_MatchCollection_GetEnumerator_EXECUTION_FRAME__ frame__ =
        { NULL, 3, 1, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Match__Enumerator), NULL };
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_matches;
    stack0_2__ = System_Collections_Generic_List_Match__GetEnumerator(frame__.stack0_1__);
    frame__.stack0_3__ = il2c_box(&stack0_2__, System_Collections_Generic_List_Match__Enumerator);
    il2c_return_unlink_with_objref(&frame__, il2c_cast_from_boxed_to_interface(System_Collections_IEnumerator, sizeof(System_Collections_Generic_List_Match__Enumerator), 0, frame__.stack0_3__));
}

///////////////////////////////////////
// [3] System.Text.RegularExpressions.MatchCollection.System.Collections.Generic.IEnumerable<System.Text.RegularExpressions.Match>.GetEnumerator()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_RegularExpressions_MatchCollection_System_Collections_Generic_IEnumerable_System_Text_RegularExpressions_Match__GetEnumerator_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_RegularExpressions_MatchCollection* stack0_0__;
    System_Collections_Generic_List_Match_* stack0_1__;
    il2c_boxedtype(System_Collections_Generic_List_Match__Enumerator)* stack0_3__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_2___type__;
    const System_Collections_Generic_List_Match__Enumerator* stack0_2___value_ptr__;
} System_Text_RegularExpressions_MatchCollection_System_Collections_Generic_IEnumerable_System_Text_RegularExpressions_Match__GetEnumerator_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_IEnumerator_Match_* System_Text_RegularExpressions_MatchCollection_System_Collections_Generic_IEnumerable_System_Text_RegularExpressions_Match__GetEnumerator(System_Text_RegularExpressions_MatchCollection* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_Match__Enumerator stack0_2__;
    memset(&stack0_2__, 0, sizeof stack0_2__);

    //-------------------
    // [3-5] Setup execution frame:

    System_Text_RegularExpressions_MatchCollection_System_Collections_Generic_IEnumerable_System_Text_RegularExpressions_Match__GetEnumerator_EXECUTION_FRAME__ frame__ =
        { NULL, 3, 1, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_Match__Enumerator), NULL };
    frame__.stack0_2___value_ptr__ = &stack0_2__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_matches;
    stack0_2__ = System_Collections_Generic_List_Match__GetEnumerator(frame__.stack0_1__);
    frame__.stack0_3__ = il2c_box(&stack0_2__, System_Collections_Generic_List_Match__Enumerator);
    il2c_return_unlink_with_objref(&frame__, il2c_cast_from_boxed_to_interface(System_Collections_Generic_IEnumerator_Match_, sizeof(System_Collections_Generic_List_Match__Enumerator), 2, frame__.stack0_3__));
}

///////////////////////////////////////
// [3] System.Text.RegularExpressions.MatchCollection.get_Item(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_RegularExpressions_MatchCollection_get_Item__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_RegularExpressions_MatchCollection* stack0_0__;
    System_Collections_Generic_List_Match_* stack0_1__;
    System_Text_RegularExpressions_Match* stack0_2__;
} System_Text_RegularExpressions_MatchCollection_get_Item__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Text_RegularExpressions_Match* System_Text_RegularExpressions_MatchCollection_get_Item__System_Int32(System_Text_RegularExpressions_MatchCollection* this__, int32_t i)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Text_RegularExpressions_MatchCollection_get_Item__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_matches;
    stack1_0__ = i;
    frame__.stack0_2__ = System_Collections_Generic_List_Match__get_Item__System_Int32(frame__.stack0_1__, stack1_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

///////////////////////////////////////
// [3] System.Text.RegularExpressions.MatchCollection.get_Count()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_RegularExpressions_MatchCollection_get_Count_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_RegularExpressions_MatchCollection* stack0_0__;
    System_Collections_Generic_List_Match_* stack0_1__;
} System_Text_RegularExpressions_MatchCollection_get_Count_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Text_RegularExpressions_MatchCollection_get_Count(System_Text_RegularExpressions_MatchCollection* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Text_RegularExpressions_MatchCollection_get_Count_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_matches;
    stack0_2__ = System_Collections_Generic_List_Match__get_Count(frame__.stack0_1__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Text.RegularExpressions.MatchCollection..ctor(System.Collections.Generic.List(Match))

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Text_RegularExpressions_MatchCollection__ctor__System_Collections_Generic_List_Match__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_RegularExpressions_MatchCollection* stack0_0__;
    System_Collections_Generic_List_Match_* stack1_0__;
} System_Text_RegularExpressions_MatchCollection__ctor__System_Collections_Generic_List_Match__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Text_RegularExpressions_MatchCollection__ctor__System_Collections_Generic_List_Match_(System_Text_RegularExpressions_MatchCollection* this__, System_Collections_Generic_List_Match_* matches)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_Text_RegularExpressions_MatchCollection__ctor__System_Collections_Generic_List_Match__EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = matches;
    frame__.stack0_0__->_matches = frame__.stack1_0__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-13] VTable for System.Collections.IEnumerable
System_Collections_IEnumerable_VTABLE_DECL__ System_Text_RegularExpressions_MatchCollection_System_Collections_IEnumerable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Text_RegularExpressions_MatchCollection, System_Collections_IEnumerable),
    .GetEnumerator = (System_Collections_IEnumerator* (*)(void*))System_Text_RegularExpressions_MatchCollection_GetEnumerator,
};

// [7-13] VTable for System.Collections.Generic.IEnumerable(Match)
System_Collections_Generic_IEnumerable_Match__VTABLE_DECL__ System_Text_RegularExpressions_MatchCollection_System_Collections_Generic_IEnumerable_Match__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Text_RegularExpressions_MatchCollection, System_Collections_Generic_IEnumerable_Match_),
    .GetEnumerator = (System_Collections_Generic_IEnumerator_Match_* (*)(void*))System_Text_RegularExpressions_MatchCollection_System_Collections_Generic_IEnumerable_System_Text_RegularExpressions_Match__GetEnumerator,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_Text_RegularExpressions_MatchCollection, "System.Text.RegularExpressions.MatchCollection", IL2C_TYPE_REFERENCE, sizeof(System_Text_RegularExpressions_MatchCollection), System_Object, 1, 2)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_Text_RegularExpressions_MatchCollection, _matches)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Text_RegularExpressions_MatchCollection, System_Collections_IEnumerable)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Text_RegularExpressions_MatchCollection, System_Collections_Generic_IEnumerable_Match_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
