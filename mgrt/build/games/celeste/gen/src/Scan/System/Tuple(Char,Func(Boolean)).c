// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.Tuple(Char,Func(Boolean))

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Tuple(Char,Func(Boolean))

extern /* private */ void System_Tuple_Char_Func_Boolean___set_Item1__System_Char(System_Tuple_Char_Func_Boolean__* this__, wchar_t value);
extern /* private */ void System_Tuple_Char_Func_Boolean___set_Item2__System_Func_Boolean_(System_Tuple_Char_Func_Boolean__* this__, System_Func_Boolean_* value);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.Tuple(Char,Func(Boolean))

///////////////////////////////////////
// [3] Virtual: System.Tuple(Char,Func(Boolean)).Equals(System.Object)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Tuple_Char_Func_Boolean___Equals__System_Object_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Tuple_Char_Func_Boolean__* stack0_0__;
    System_Object* stack1_0__;
    System_Tuple_Char_Func_Boolean__* stack1_1__;
} System_Tuple_Char_Func_Boolean___Equals__System_Object_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Tuple_Char_Func_Boolean___Equals__System_Object(System_Tuple_Char_Func_Boolean__* this__, System_Object* obj)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Tuple_Char_Func_Boolean___Equals__System_Object_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = obj;
    frame__.stack1_1__ = il2c_isinst(frame__.stack1_0__, System_Tuple_Char_Func_Boolean__);
    stack0_1__ = System_Tuple_Char_Func_Boolean___Equals__System_Tuple_Char_Func_Boolean__(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] System.Tuple(Char,Func(Boolean)).Equals(System.Tuple(Char,Func(Boolean)))

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Tuple_Char_Func_Boolean___Equals__System_Tuple_Char_Func_Boolean___EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Tuple_Char_Func_Boolean__* stack0_0__;
    System_Collections_Generic_EqualityComparer_Char_* stack0_2__;
    System_Collections_Generic_EqualityComparer_Func_Boolean__* stack0_4__;
    System_Tuple_Char_Func_Boolean__* stack1_0__;
    System_Func_Boolean_* stack1_2__;
    System_Tuple_Char_Func_Boolean__* stack2_0__;
    System_Func_Boolean_* stack2_2__;
} System_Tuple_Char_Func_Boolean___Equals__System_Tuple_Char_Func_Boolean___EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Tuple_Char_Func_Boolean___Equals__System_Tuple_Char_Func_Boolean__(System_Tuple_Char_Func_Boolean__* this__, System_Tuple_Char_Func_Boolean__* other)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_3__;
    wchar_t stack1_1__;
    wchar_t stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Tuple_Char_Func_Boolean___Equals__System_Tuple_Char_Func_Boolean___EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = other;
    if (frame__.stack0_0__ != NULL) goto IL_0005;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0005:
    frame__.stack0_2__ = System_Collections_Generic_EqualityComparer_Char__get_Default();
    frame__.stack1_0__ = this__;
    stack1_1__ = System_Tuple_Char_Func_Boolean___get_Item1(frame__.stack1_0__);
    frame__.stack2_0__ = other;
    stack2_1__ = System_Tuple_Char_Func_Boolean___get_Item1(frame__.stack2_0__);
    stack0_3__ = frame__.stack0_2__->vptr0__->Equals__System_Char_System_Char(frame__.stack0_2__, stack1_1__, stack2_1__);
    if (stack0_3__ == false) goto IL_0034;
    frame__.stack0_4__ = System_Collections_Generic_EqualityComparer_Func_Boolean___get_Default();
    frame__.stack1_0__ = this__;
    frame__.stack1_2__ = System_Tuple_Char_Func_Boolean___get_Item2(frame__.stack1_0__);
    frame__.stack2_0__ = other;
    frame__.stack2_2__ = System_Tuple_Char_Func_Boolean___get_Item2(frame__.stack2_0__);
    stack0_3__ = frame__.stack0_4__->vptr0__->Equals__System_Func_Boolean__System_Func_Boolean_(frame__.stack0_4__, frame__.stack1_2__, frame__.stack2_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
IL_0034:
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Virtual: System.Tuple(Char,Func(Boolean)).GetHashCode()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Tuple_Char_Func_Boolean___GetHashCode_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_EqualityComparer_Char_* stack0_0__;
    System_Tuple_Char_Func_Boolean__* stack1_0__;
    System_Collections_Generic_EqualityComparer_Func_Boolean__* stack1_3__;
    System_Tuple_Char_Func_Boolean__* stack2_0__;
    System_Func_Boolean_* stack2_1__;
} System_Tuple_Char_Func_Boolean___GetHashCode_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Tuple_Char_Func_Boolean___GetHashCode(System_Tuple_Char_Func_Boolean__* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    wchar_t stack1_1__;
    int32_t stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Tuple_Char_Func_Boolean___GetHashCode_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = System_Collections_Generic_EqualityComparer_Char__get_Default();
    frame__.stack1_0__ = this__;
    stack1_1__ = System_Tuple_Char_Func_Boolean___get_Item1(frame__.stack1_0__);
    stack0_1__ = frame__.stack0_0__->vptr0__->GetHashCode__System_Char(frame__.stack0_0__, stack1_1__);
    stack1_2__ = 397;
    stack0_1__ = stack0_1__ * stack1_2__;
    frame__.stack1_3__ = System_Collections_Generic_EqualityComparer_Func_Boolean___get_Default();
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = System_Tuple_Char_Func_Boolean___get_Item2(frame__.stack2_0__);
    stack1_2__ = frame__.stack1_3__->vptr0__->GetHashCode__System_Func_Boolean_(frame__.stack1_3__, frame__.stack2_1__);
    stack0_1__ = stack0_1__ ^ stack1_2__;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Virtual: System.Tuple(Char,Func(Boolean)).ToString()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Tuple_Char_Func_Boolean___ToString_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Func_Boolean_* local1__;
    il2c_arraytype(System_String)* stack0_1__;
    System_String* stack0_2__;
    il2c_arraytype(System_String)* stack1_0__;
    System_String* stack3_0__;
    System_Tuple_Char_Func_Boolean__* stack3_1__;
    il2c_boxedtype(System_Char)* stack3_3__;
    System_Func_Boolean_* stack3_6__;
} System_Tuple_Char_Func_Boolean___ToString_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* System_Tuple_Char_Func_Boolean___ToString(System_Tuple_Char_Func_Boolean__* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    wchar_t local0__ = L'\x0000';

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack2_0__;
    wchar_t stack3_2__;
    untyped_ptr stack3_4__;
    wchar_t* stack3_5__;
    System_Func_Boolean_** stack3_7__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Tuple_Char_Func_Boolean___ToString_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 5;
    frame__.stack0_1__ = il2c_new_array(System_String, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 0;
    frame__.stack3_0__ = Scan_string230__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 1;
    frame__.stack3_1__ = this__;
    stack3_2__ = System_Tuple_Char_Func_Boolean___get_Item1(frame__.stack3_1__);
    local0__ = stack3_2__;
    stack3_2__ = local0__;
    frame__.stack3_3__ = il2c_box(&stack3_2__, System_Char);
    if (frame__.stack3_3__ != NULL) goto IL_0022;
    stack3_4__ = NULL;
    { frame__.stack3_0__ = (System_String*)stack3_4__; goto IL_002f; };
IL_0022:
    stack3_5__ = &local0__;
    frame__.stack3_0__ = System_Char_ToString(stack3_5__);
IL_002f:
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 2;
    frame__.stack3_0__ = Scan_string171__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 3;
    frame__.stack3_1__ = this__;
    frame__.stack3_6__ = System_Tuple_Char_Func_Boolean___get_Item2(frame__.stack3_1__);
    frame__.local1__ = frame__.stack3_6__;
    frame__.stack3_6__ = frame__.local1__;
    if (frame__.stack3_6__ != NULL) goto IL_0048;
    stack3_4__ = NULL;
    { frame__.stack3_0__ = (System_String*)stack3_4__; goto IL_0050; };
IL_0048:
    stack3_7__ = &frame__.local1__;
    frame__.stack3_6__ = *stack3_7__;
    frame__.stack3_0__ = frame__.stack3_6__->vptr0__->ToString((System_Object*)frame__.stack3_6__);
IL_0050:
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 4;
    frame__.stack3_0__ = Scan_string222__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack0_2__ = System_String_Concat__System_Array__System_String(frame__.stack0_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

///////////////////////////////////////
// [3] System.Tuple(Char,Func(Boolean)).get_Item2()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Tuple_Char_Func_Boolean___get_Item2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Tuple_Char_Func_Boolean__* stack0_0__;
    System_Func_Boolean_* stack0_1__;
} System_Tuple_Char_Func_Boolean___get_Item2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Func_Boolean_* System_Tuple_Char_Func_Boolean___get_Item2(System_Tuple_Char_Func_Boolean__* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_Tuple_Char_Func_Boolean___get_Item2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_Item2_k__BackingField;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] System.Tuple(Char,Func(Boolean)).get_Item1()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Tuple_Char_Func_Boolean___get_Item1_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Tuple_Char_Func_Boolean__* stack0_0__;
} System_Tuple_Char_Func_Boolean___get_Item1_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

wchar_t System_Tuple_Char_Func_Boolean___get_Item1(System_Tuple_Char_Func_Boolean__* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    wchar_t stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Tuple_Char_Func_Boolean___get_Item1_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_Item1_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] System.Tuple(Char,Func(Boolean))..ctor(System.Char,System.Func(Boolean))

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Tuple_Char_Func_Boolean____ctor__System_Char_System_Func_Boolean__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Tuple_Char_Func_Boolean__* stack0_0__;
    System_Func_Boolean_* stack1_1__;
} System_Tuple_Char_Func_Boolean____ctor__System_Char_System_Func_Boolean__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Tuple_Char_Func_Boolean____ctor__System_Char_System_Func_Boolean_(System_Tuple_Char_Func_Boolean__* this__, wchar_t item1, System_Func_Boolean_* item2)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    wchar_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Tuple_Char_Func_Boolean____ctor__System_Char_System_Func_Boolean__EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = item1;
    System_Tuple_Char_Func_Boolean___set_Item1__System_Char(frame__.stack0_0__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = item2;
    System_Tuple_Char_Func_Boolean___set_Item2__System_Func_Boolean_(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Tuple(Char,Func(Boolean)).set_Item1(System.Char)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Tuple_Char_Func_Boolean___set_Item1__System_Char_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Tuple_Char_Func_Boolean__* stack0_0__;
} System_Tuple_Char_Func_Boolean___set_Item1__System_Char_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Tuple_Char_Func_Boolean___set_Item1__System_Char(System_Tuple_Char_Func_Boolean__* this__, wchar_t value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    wchar_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Tuple_Char_Func_Boolean___set_Item1__System_Char_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_Item1_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Tuple(Char,Func(Boolean)).set_Item2(System.Func(Boolean))

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Tuple_Char_Func_Boolean___set_Item2__System_Func_Boolean__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Tuple_Char_Func_Boolean__* stack0_0__;
    System_Func_Boolean_* stack1_0__;
} System_Tuple_Char_Func_Boolean___set_Item2__System_Func_Boolean__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Tuple_Char_Func_Boolean___set_Item2__System_Func_Boolean_(System_Tuple_Char_Func_Boolean__* this__, System_Func_Boolean_* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_Tuple_Char_Func_Boolean___set_Item2__System_Func_Boolean__EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = value;
    frame__.stack0_0__->_Item2_k__BackingField = frame__.stack1_0__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
System_Tuple_Char_Func_Boolean___VTABLE_DECL__ System_Tuple_Char_Func_Boolean___VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Tuple_Char_Func_Boolean___Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Tuple_Char_Func_Boolean___GetHashCode,
    (System_String* (*)(void*))System_Tuple_Char_Func_Boolean___ToString,
};

// [7-13] VTable for System.IEquatable(Tuple(Char,Func(Boolean)))
System_IEquatable_Tuple_Char_Func_Boolean____VTABLE_DECL__ System_Tuple_Char_Func_Boolean___System_IEquatable_Tuple_Char_Func_Boolean____VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Tuple_Char_Func_Boolean__, System_IEquatable_Tuple_Char_Func_Boolean___),
    .Equals__System_Tuple_Char_Func_Boolean__ = (bool (*)(void*, System_Tuple_Char_Func_Boolean__*))System_Tuple_Char_Func_Boolean___Equals__System_Tuple_Char_Func_Boolean__,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_Tuple_Char_Func_Boolean__, "System.Tuple(Char,Func(Boolean))", IL2C_TYPE_REFERENCE, sizeof(System_Tuple_Char_Func_Boolean__), System_Object, 1, 1)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_Tuple_Char_Func_Boolean__, _Item2_k__BackingField)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Tuple_Char_Func_Boolean__, System_IEquatable_Tuple_Char_Func_Boolean___)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
