// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.Linq.Enumerable

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Linq.Enumerable

extern /* private static sealed */ void System_Linq_Enumerable_Check__System_Object(System_Object* source);
extern /* private static sealed */ void System_Linq_Enumerable_NoElements(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.Linq.Enumerable

///////////////////////////////////////
// [3] System.Linq.Enumerable.Last(Char)(System.Collections.Generic.IEnumerable(Char))

//-------------------
// [3-1] Exception filters:

static int16_t System_Linq_Enumerable_Last_Char___System_Collections_Generic_IEnumerable_Char__ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Linq_Enumerable_Last_Char___System_Collections_Generic_IEnumerable_Char__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_IList_Char_* local0__;
    System_Collections_Generic_IEnumerator_Char_* local3__;
    System_Collections_Generic_IEnumerable_Char_* stack0_0__;
    System_Collections_Generic_IList_Char_* stack0_1__;
    System_Collections_Generic_IEnumerator_Char_* stack0_4__;
    System_Collections_Generic_IList_Char_* stack1_0__;
} System_Linq_Enumerable_Last_Char___System_Collections_Generic_IEnumerable_Char__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

wchar_t System_Linq_Enumerable_Last_Char___System_Collections_Generic_IEnumerable_Char_(System_Collections_Generic_IEnumerable_Char_* source)
{
    //-------------------
    // [3-3] Local variables (!objref):

    volatile bool local1__ = false;
    volatile wchar_t local2__ = L'\x0000';

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    wchar_t stack0_3__;
    wchar_t* stack0_5__;
    bool stack0_6__;
    int32_t stack1_1__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Linq_Enumerable_Last_Char___System_Collections_Generic_IEnumerable_Char__EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = source;
    System_Linq_Enumerable_Check__System_Object(il2c_adjusted_reference(frame__.stack0_0__));
    frame__.stack0_0__ = source;
    frame__.stack0_1__ = il2c_isinst(frame__.stack0_0__, System_Collections_Generic_IList_Char_);
    frame__.local0__ = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.local0__;
    if (frame__.stack0_1__ == NULL) goto IL_002c;
    frame__.stack0_1__ = frame__.local0__;
    stack0_2__ = ((System_Collections_Generic_ICollection_Char_*)il2c_isinst__(frame__.stack0_1__, il2c_typeof(System_Collections_Generic_ICollection_Char_)))->vptr0__->get_Count((System_Collections_Generic_ICollection_Char_*)il2c_adjusted_reference(frame__.stack0_1__));
    if (stack0_2__ != 0) goto IL_001d;
    System_Linq_Enumerable_NoElements();
IL_001d:
    frame__.stack0_1__ = frame__.local0__;
    frame__.stack1_0__ = frame__.local0__;
    stack1_1__ = ((System_Collections_Generic_ICollection_Char_*)il2c_isinst__(frame__.stack1_0__, il2c_typeof(System_Collections_Generic_ICollection_Char_)))->vptr0__->get_Count((System_Collections_Generic_ICollection_Char_*)il2c_adjusted_reference(frame__.stack1_0__));
    stack2_0__ = 1;
    stack1_1__ = stack1_1__ - stack2_0__;
    stack0_3__ = frame__.stack0_1__->vptr0__->get_Item__System_Int32(il2c_adjusted_reference(frame__.stack0_1__), stack1_1__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
IL_002c:
    stack0_2__ = 0;
    local1__ = (bool)stack0_2__;
    stack0_5__ = &local2__;
    memset(stack0_5__, 0x00, sizeof(System_Char));
    frame__.stack0_0__ = source;
    frame__.stack0_4__ = frame__.stack0_0__->vptr0__->GetEnumerator(il2c_adjusted_reference(frame__.stack0_0__));
    frame__.local3__ = frame__.stack0_4__;
    il2c_try(nest0, System_Linq_Enumerable_Last_Char___System_Collections_Generic_IEnumerable_Char__ExceptionFilter0__)
    {
        goto IL_0048;
    IL_003f:
        frame__.stack0_4__ = frame__.local3__;
        stack0_3__ = frame__.stack0_4__->vptr0__->get_Current(il2c_adjusted_reference(frame__.stack0_4__));
        local2__ = stack0_3__;
        stack0_2__ = 1;
        local1__ = (bool)stack0_2__;
    IL_0048:
        frame__.stack0_4__ = frame__.local3__;
        stack0_6__ = ((System_Collections_IEnumerator*)il2c_isinst__(frame__.stack0_4__, il2c_typeof(System_Collections_IEnumerator)))->vptr0__->MoveNext((System_Collections_IEnumerator*)il2c_adjusted_reference(frame__.stack0_4__));
        if (stack0_6__ != false) goto IL_003f;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        frame__.stack0_4__ = frame__.local3__;
        if (frame__.stack0_4__ == NULL) goto IL_005b;
        frame__.stack0_4__ = frame__.local3__;
        ((System_IDisposable*)il2c_isinst__(frame__.stack0_4__, il2c_typeof(System_IDisposable)))->vptr0__->Dispose((System_IDisposable*)il2c_adjusted_reference(frame__.stack0_4__));
    IL_005b:
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_005c);
    }
    il2c_end_try(nest0);
IL_005c:
    stack0_6__ = local1__;
    if (stack0_6__ != false) goto IL_0064;
    System_Linq_Enumerable_NoElements();
IL_0064:
    stack0_3__ = local2__;
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Linq.Enumerable.Contains(Int32)(System.Collections.Generic.IEnumerable(Int32),System.Int32)

//-------------------
// [3-1] Exception filters:

static int16_t System_Linq_Enumerable_Contains_Int32___System_Collections_Generic_IEnumerable_Int32__System_Int32_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Linq_Enumerable_Contains_Int32___System_Collections_Generic_IEnumerable_Int32__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_ICollection_Int32_* local0__;
    System_Collections_Generic_EqualityComparer_Int32_* local1__;
    System_Collections_Generic_IEnumerator_Int32_* local2__;
    System_Collections_Generic_IEnumerable_Int32_* stack0_0__;
    System_Collections_Generic_ICollection_Int32_* stack0_1__;
    System_Collections_Generic_IEnumerator_Int32_* stack0_3__;
    System_Collections_Generic_EqualityComparer_Int32_* stack0_4__;
} System_Linq_Enumerable_Contains_Int32___System_Collections_Generic_IEnumerable_Int32__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Linq_Enumerable_Contains_Int32___System_Collections_Generic_IEnumerable_Int32__System_Int32(System_Collections_Generic_IEnumerable_Int32_* source, int32_t value)
{
    //-------------------
    // [3-3] Local variables (!objref):

    volatile int32_t local3__ = 0;
    volatile bool local4__ = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    int32_t stack0_5__;
    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Linq_Enumerable_Contains_Int32___System_Collections_Generic_IEnumerable_Int32__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = source;
    System_Linq_Enumerable_Check__System_Object(il2c_adjusted_reference(frame__.stack0_0__));
    frame__.stack0_0__ = source;
    frame__.stack0_1__ = il2c_isinst(frame__.stack0_0__, System_Collections_Generic_ICollection_Int32_);
    frame__.local0__ = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.local0__;
    if (frame__.stack0_1__ == NULL) goto IL_0018;
    frame__.stack0_1__ = frame__.local0__;
    stack1_0__ = value;
    stack0_2__ = frame__.stack0_1__->vptr0__->Contains__System_Int32(il2c_adjusted_reference(frame__.stack0_1__), stack1_0__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_0018:
    frame__.stack0_4__ = System_Collections_Generic_EqualityComparer_Int32__get_Default();
    frame__.local1__ = frame__.stack0_4__;
    frame__.stack0_0__ = source;
    frame__.stack0_3__ = frame__.stack0_0__->vptr0__->GetEnumerator(il2c_adjusted_reference(frame__.stack0_0__));
    frame__.local2__ = frame__.stack0_3__;
    il2c_try(nest0, System_Linq_Enumerable_Contains_Int32___System_Collections_Generic_IEnumerable_Int32__System_Int32_ExceptionFilter0__)
    {
        goto IL_003d;
    IL_0027:
        frame__.stack0_3__ = frame__.local2__;
        stack0_5__ = frame__.stack0_3__->vptr0__->get_Current(il2c_adjusted_reference(frame__.stack0_3__));
        local3__ = stack0_5__;
        frame__.stack0_4__ = frame__.local1__;
        stack1_0__ = local3__;
        stack2_0__ = value;
        stack0_2__ = frame__.stack0_4__->vptr0__->Equals__System_Int32_System_Int32(frame__.stack0_4__, stack1_0__, stack2_0__);
        if (stack0_2__ == false) goto IL_003d;
        stack0_5__ = 1;
        local4__ = (bool)stack0_5__;
        il2c_leave(nest0, 1);
    IL_003d:
        frame__.stack0_3__ = frame__.local2__;
        stack0_2__ = ((System_Collections_IEnumerator*)il2c_isinst__(frame__.stack0_3__, il2c_typeof(System_Collections_IEnumerator)))->vptr0__->MoveNext((System_Collections_IEnumerator*)il2c_adjusted_reference(frame__.stack0_3__));
        if (stack0_2__ != false) goto IL_0027;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        frame__.stack0_3__ = frame__.local2__;
        if (frame__.stack0_3__ == NULL) goto IL_0050;
        frame__.stack0_3__ = frame__.local2__;
        ((System_IDisposable*)il2c_isinst__(frame__.stack0_3__, il2c_typeof(System_IDisposable)))->vptr0__->Dispose((System_IDisposable*)il2c_adjusted_reference(frame__.stack0_3__));
    IL_0050:
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0051);
        il2c_leave_bind(nest0, 1, IL_0053);
    }
    il2c_end_try(nest0);
IL_0051:
    stack0_5__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_5__);
IL_0053:
    stack0_2__ = local4__;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] System.Linq.Enumerable.ElementAt(KeyValuePair(String,Language))(System.Collections.Generic.IEnumerable(KeyValuePair(String,Language)),System.Int32)

//-------------------
// [3-1] Exception filters:

static int16_t System_Linq_Enumerable_ElementAt_KeyValuePair_String_Language____System_Collections_Generic_IEnumerable_KeyValuePair_String_Language___System_Int32_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Linq_Enumerable_ElementAt_KeyValuePair_String_Language____System_Collections_Generic_IEnumerable_KeyValuePair_String_Language___System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_IList_KeyValuePair_String_Language__* local0__;
    System_Collections_Generic_IEnumerator_KeyValuePair_String_Language__* local1__;
    System_Collections_Generic_IEnumerable_KeyValuePair_String_Language__* stack0_1__;
    System_Collections_Generic_IList_KeyValuePair_String_Language__* stack0_2__;
    System_Collections_Generic_IEnumerator_KeyValuePair_String_Language__* stack0_4__;
    System_String* stack0_5__;
    System_ArgumentOutOfRangeException* stack0_6__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local2___type__;
    const System_Collections_Generic_KeyValuePair_String_Language_* local2___value_ptr__;
    const IL2C_RUNTIME_TYPE local3___type__;
    const System_Collections_Generic_KeyValuePair_String_Language_* local3___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_3___type__;
    const System_Collections_Generic_KeyValuePair_String_Language_* stack0_3___value_ptr__;
} System_Linq_Enumerable_ElementAt_KeyValuePair_String_Language____System_Collections_Generic_IEnumerable_KeyValuePair_String_Language___System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_KeyValuePair_String_Language_ System_Linq_Enumerable_ElementAt_KeyValuePair_String_Language____System_Collections_Generic_IEnumerable_KeyValuePair_String_Language___System_Int32(System_Collections_Generic_IEnumerable_KeyValuePair_String_Language__* source, int32_t index)
{
    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_KeyValuePair_String_Language_ local2__;
    memset((void*)&local2__, 0x00, sizeof local2__);
    volatile System_Collections_Generic_KeyValuePair_String_Language_ local3__;
    memset((void*)&local3__, 0x00, sizeof local3__);
    volatile int32_t local4__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    System_Collections_Generic_KeyValuePair_String_Language_ stack0_3__;
    memset(&stack0_3__, 0, sizeof stack0_3__);
    bool stack0_7__;
    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Linq_Enumerable_ElementAt_KeyValuePair_String_Language____System_Collections_Generic_IEnumerable_KeyValuePair_String_Language___System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 7, 3, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_KeyValuePair_String_Language_), NULL, il2c_typeof(System_Collections_Generic_KeyValuePair_String_Language_), NULL, il2c_typeof(System_Collections_Generic_KeyValuePair_String_Language_), NULL };
    frame__.local2___value_ptr__ = &local2__;
    frame__.local3___value_ptr__ = &local3__;
    frame__.stack0_3___value_ptr__ = &stack0_3__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = index;
    local4__ = stack0_0__;
    frame__.stack0_1__ = source;
    System_Linq_Enumerable_Check__System_Object(il2c_adjusted_reference(frame__.stack0_1__));
    frame__.stack0_1__ = source;
    frame__.stack0_2__ = il2c_isinst(frame__.stack0_1__, System_Collections_Generic_IList_KeyValuePair_String_Language__);
    frame__.local0__ = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.local0__;
    if (frame__.stack0_2__ == NULL) goto IL_001c;
    frame__.stack0_2__ = frame__.local0__;
    stack1_0__ = local4__;
    stack0_3__ = frame__.stack0_2__->vptr0__->get_Item__System_Int32(il2c_adjusted_reference(frame__.stack0_2__), stack1_0__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
IL_001c:
    stack0_0__ = local4__;
    stack1_0__ = 0;
    if (stack0_0__ < stack1_0__) goto IL_0052;
    frame__.stack0_1__ = source;
    frame__.stack0_4__ = frame__.stack0_1__->vptr0__->GetEnumerator(il2c_adjusted_reference(frame__.stack0_1__));
    frame__.local1__ = frame__.stack0_4__;
    il2c_try(nest0, System_Linq_Enumerable_ElementAt_KeyValuePair_String_Language____System_Collections_Generic_IEnumerable_KeyValuePair_String_Language___System_Int32_ExceptionFilter0__)
    {
        goto IL_003e;
    IL_002a:
        frame__.stack0_4__ = frame__.local1__;
        stack0_3__ = frame__.stack0_4__->vptr0__->get_Current(il2c_adjusted_reference(frame__.stack0_4__));
        local2__ = stack0_3__;
        stack0_0__ = local4__;
        stack1_0__ = stack0_0__;
        stack2_0__ = 1;
        stack1_0__ = stack1_0__ - stack2_0__;
        local4__ = stack1_0__;
        if (stack0_0__ != 0) goto IL_003e;
        stack0_3__ = local2__;
        local3__ = stack0_3__;
        il2c_leave(nest0, 1);
    IL_003e:
        frame__.stack0_4__ = frame__.local1__;
        stack0_7__ = ((System_Collections_IEnumerator*)il2c_isinst__(frame__.stack0_4__, il2c_typeof(System_Collections_IEnumerator)))->vptr0__->MoveNext((System_Collections_IEnumerator*)il2c_adjusted_reference(frame__.stack0_4__));
        if (stack0_7__ != false) goto IL_002a;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        frame__.stack0_4__ = frame__.local1__;
        if (frame__.stack0_4__ == NULL) goto IL_0051;
        frame__.stack0_4__ = frame__.local1__;
        ((System_IDisposable*)il2c_isinst__(frame__.stack0_4__, il2c_typeof(System_IDisposable)))->vptr0__->Dispose((System_IDisposable*)il2c_adjusted_reference(frame__.stack0_4__));
    IL_0051:
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0052);
        il2c_leave_bind(nest0, 1, IL_005d);
    }
    il2c_end_try(nest0);
IL_0052:
    frame__.stack0_5__ = Scan_string1074__;
    frame__.stack0_6__ = il2c_get_uninitialized_object(System_ArgumentOutOfRangeException);
    System_ArgumentOutOfRangeException__ctor__System_String(frame__.stack0_6__, frame__.stack0_5__);
    il2c_throw(frame__.stack0_6__);
IL_005d:
    stack0_3__ = local3__;
    il2c_return_unlink_with_value(&frame__, stack0_3__);
}

///////////////////////////////////////
// [3] System.Linq.Enumerable.Check(System.Object)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Linq_Enumerable_Check__System_Object_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* stack0_0__;
    System_String* stack0_1__;
    System_ArgumentNullException* stack0_2__;
} System_Linq_Enumerable_Check__System_Object_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Linq_Enumerable_Check__System_Object(System_Object* source)
{
    //-------------------
    // [3-5] Setup execution frame:

    System_Linq_Enumerable_Check__System_Object_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = source;
    if (frame__.stack0_0__ != NULL) goto IL_000e;
    frame__.stack0_1__ = Scan_string5903__;
    frame__.stack0_2__ = il2c_get_uninitialized_object(System_ArgumentNullException);
    System_ArgumentNullException__ctor__System_String(frame__.stack0_2__, frame__.stack0_1__);
    il2c_throw(frame__.stack0_2__);
IL_000e:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Linq.Enumerable.NoElements()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Linq_Enumerable_NoElements_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} System_Linq_Enumerable_NoElements_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Linq_Enumerable_NoElements(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    System_Linq_Enumerable_NoElements_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string5904__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_Linq_Enumerable, "System.Linq.Enumerable", IL2C_TYPE_REFERENCE, sizeof(System_Linq_Enumerable), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
