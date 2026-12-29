// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.Tuple(String,Boolean)

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Tuple(String,Boolean)

extern /* private */ void System_Tuple_String_Boolean__set_Item1__System_String(System_Tuple_String_Boolean_* this__, System_String* value);
extern /* private */ void System_Tuple_String_Boolean__set_Item2__System_Boolean(System_Tuple_String_Boolean_* this__, bool value);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.Tuple(String,Boolean)

///////////////////////////////////////
// [3] Virtual: System.Tuple(String,Boolean).Equals(System.Object)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Tuple_String_Boolean__Equals__System_Object_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Tuple_String_Boolean_* stack0_0__;
    System_Object* stack1_0__;
    System_Tuple_String_Boolean_* stack1_1__;
} System_Tuple_String_Boolean__Equals__System_Object_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Tuple_String_Boolean__Equals__System_Object(System_Tuple_String_Boolean_* this__, System_Object* obj)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Tuple_String_Boolean__Equals__System_Object_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = obj;
    frame__.stack1_1__ = il2c_isinst(frame__.stack1_0__, System_Tuple_String_Boolean_);
    stack0_1__ = System_Tuple_String_Boolean__Equals__System_Tuple_String_Boolean_(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] System.Tuple(String,Boolean).Equals(System.Tuple(String,Boolean))

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Tuple_String_Boolean__Equals__System_Tuple_String_Boolean__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Tuple_String_Boolean_* stack0_0__;
    System_Collections_Generic_EqualityComparer_String_* stack0_2__;
    System_Collections_Generic_EqualityComparer_Boolean_* stack0_4__;
    System_Tuple_String_Boolean_* stack1_0__;
    System_String* stack1_1__;
    System_Tuple_String_Boolean_* stack2_0__;
    System_String* stack2_1__;
} System_Tuple_String_Boolean__Equals__System_Tuple_String_Boolean__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Tuple_String_Boolean__Equals__System_Tuple_String_Boolean_(System_Tuple_String_Boolean_* this__, System_Tuple_String_Boolean_* other)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_3__;
    bool stack1_2__;
    bool stack2_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Tuple_String_Boolean__Equals__System_Tuple_String_Boolean__EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = other;
    if (frame__.stack0_0__ != NULL) goto IL_0005;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0005:
    frame__.stack0_2__ = System_Collections_Generic_EqualityComparer_String__get_Default();
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = System_Tuple_String_Boolean__get_Item1(frame__.stack1_0__);
    frame__.stack2_0__ = other;
    frame__.stack2_1__ = System_Tuple_String_Boolean__get_Item1(frame__.stack2_0__);
    stack0_3__ = frame__.stack0_2__->vptr0__->Equals__System_String_System_String(frame__.stack0_2__, frame__.stack1_1__, frame__.stack2_1__);
    if (stack0_3__ == false) goto IL_0034;
    frame__.stack0_4__ = System_Collections_Generic_EqualityComparer_Boolean__get_Default();
    frame__.stack1_0__ = this__;
    stack1_2__ = System_Tuple_String_Boolean__get_Item2(frame__.stack1_0__);
    frame__.stack2_0__ = other;
    stack2_2__ = System_Tuple_String_Boolean__get_Item2(frame__.stack2_0__);
    stack0_3__ = frame__.stack0_4__->vptr0__->Equals__System_Boolean_System_Boolean(frame__.stack0_4__, stack1_2__, stack2_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
IL_0034:
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Virtual: System.Tuple(String,Boolean).GetHashCode()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Tuple_String_Boolean__GetHashCode_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_EqualityComparer_String_* stack0_0__;
    System_Tuple_String_Boolean_* stack1_0__;
    System_String* stack1_1__;
    System_Collections_Generic_EqualityComparer_Boolean_* stack1_3__;
    System_Tuple_String_Boolean_* stack2_0__;
} System_Tuple_String_Boolean__GetHashCode_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Tuple_String_Boolean__GetHashCode(System_Tuple_String_Boolean_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_2__;
    bool stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Tuple_String_Boolean__GetHashCode_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = System_Collections_Generic_EqualityComparer_String__get_Default();
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = System_Tuple_String_Boolean__get_Item1(frame__.stack1_0__);
    stack0_1__ = frame__.stack0_0__->vptr0__->GetHashCode__System_String(frame__.stack0_0__, frame__.stack1_1__);
    stack1_2__ = 397;
    stack0_1__ = stack0_1__ * stack1_2__;
    frame__.stack1_3__ = System_Collections_Generic_EqualityComparer_Boolean__get_Default();
    frame__.stack2_0__ = this__;
    stack2_1__ = System_Tuple_String_Boolean__get_Item2(frame__.stack2_0__);
    stack1_2__ = frame__.stack1_3__->vptr0__->GetHashCode__System_Boolean(frame__.stack1_3__, stack2_1__);
    stack0_1__ = stack0_1__ ^ stack1_2__;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Virtual: System.Tuple(String,Boolean).ToString()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Tuple_String_Boolean__ToString_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* local0__;
    il2c_arraytype(System_String)* stack0_1__;
    System_String* stack0_2__;
    il2c_arraytype(System_String)* stack1_0__;
    System_String* stack3_0__;
    System_Tuple_String_Boolean_* stack3_1__;
    il2c_boxedtype(System_Boolean)* stack3_5__;
} System_Tuple_String_Boolean__ToString_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* System_Tuple_String_Boolean__ToString(System_Tuple_String_Boolean_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    bool local1__ = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack2_0__;
    untyped_ptr stack3_2__;
    System_String** stack3_3__;
    bool stack3_4__;
    bool* stack3_6__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Tuple_String_Boolean__ToString_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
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
    frame__.stack3_0__ = System_Tuple_String_Boolean__get_Item1(frame__.stack3_1__);
    frame__.local0__ = frame__.stack3_0__;
    frame__.stack3_0__ = frame__.local0__;
    if (frame__.stack3_0__ != NULL) goto IL_001e;
    stack3_2__ = NULL;
    { frame__.stack3_0__ = (System_String*)stack3_2__; goto IL_0026; };
IL_001e:
    stack3_3__ = &frame__.local0__;
    frame__.stack3_0__ = *stack3_3__;
    frame__.stack3_0__ = frame__.stack3_0__->vptr0__->ToString((System_Object*)frame__.stack3_0__);
IL_0026:
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 2;
    frame__.stack3_0__ = Scan_string171__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 3;
    frame__.stack3_1__ = this__;
    stack3_4__ = System_Tuple_String_Boolean__get_Item2(frame__.stack3_1__);
    local1__ = stack3_4__;
    stack3_4__ = local1__;
    frame__.stack3_5__ = il2c_box(&stack3_4__, System_Boolean);
    if (frame__.stack3_5__ != NULL) goto IL_0043;
    stack3_2__ = NULL;
    { frame__.stack3_0__ = (System_String*)stack3_2__; goto IL_0050; };
IL_0043:
    stack3_6__ = &local1__;
    frame__.stack3_0__ = System_Boolean_ToString(stack3_6__);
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
// [3] System.Tuple(String,Boolean).get_Item1()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Tuple_String_Boolean__get_Item1_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Tuple_String_Boolean_* stack0_0__;
    System_String* stack0_1__;
} System_Tuple_String_Boolean__get_Item1_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* System_Tuple_String_Boolean__get_Item1(System_Tuple_String_Boolean_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_Tuple_String_Boolean__get_Item1_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_Item1_k__BackingField;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] System.Tuple(String,Boolean).get_Item2()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Tuple_String_Boolean__get_Item2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Tuple_String_Boolean_* stack0_0__;
} System_Tuple_String_Boolean__get_Item2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Tuple_String_Boolean__get_Item2(System_Tuple_String_Boolean_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Tuple_String_Boolean__get_Item2_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_Item2_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] System.Tuple(String,Boolean)..ctor(System.String,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Tuple_String_Boolean___ctor__System_String_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Tuple_String_Boolean_* stack0_0__;
    System_String* stack1_0__;
} System_Tuple_String_Boolean___ctor__System_String_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Tuple_String_Boolean___ctor__System_String_System_Boolean(System_Tuple_String_Boolean_* this__, System_String* item1, bool item2)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Tuple_String_Boolean___ctor__System_String_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = item1;
    System_Tuple_String_Boolean__set_Item1__System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_1__ = item2;
    System_Tuple_String_Boolean__set_Item2__System_Boolean(frame__.stack0_0__, stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Tuple(String,Boolean).set_Item1(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Tuple_String_Boolean__set_Item1__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Tuple_String_Boolean_* stack0_0__;
    System_String* stack1_0__;
} System_Tuple_String_Boolean__set_Item1__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Tuple_String_Boolean__set_Item1__System_String(System_Tuple_String_Boolean_* this__, System_String* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_Tuple_String_Boolean__set_Item1__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = value;
    frame__.stack0_0__->_Item1_k__BackingField = frame__.stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Tuple(String,Boolean).set_Item2(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Tuple_String_Boolean__set_Item2__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Tuple_String_Boolean_* stack0_0__;
} System_Tuple_String_Boolean__set_Item2__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Tuple_String_Boolean__set_Item2__System_Boolean(System_Tuple_String_Boolean_* this__, bool value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Tuple_String_Boolean__set_Item2__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_Item2_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
System_Tuple_String_Boolean__VTABLE_DECL__ System_Tuple_String_Boolean__VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Tuple_String_Boolean__Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Tuple_String_Boolean__GetHashCode,
    (System_String* (*)(void*))System_Tuple_String_Boolean__ToString,
};

// [7-13] VTable for System.IEquatable(Tuple(String,Boolean))
System_IEquatable_Tuple_String_Boolean___VTABLE_DECL__ System_Tuple_String_Boolean__System_IEquatable_Tuple_String_Boolean___VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Tuple_String_Boolean_, System_IEquatable_Tuple_String_Boolean__),
    .Equals__System_Tuple_String_Boolean_ = (bool (*)(void*, System_Tuple_String_Boolean_*))System_Tuple_String_Boolean__Equals__System_Tuple_String_Boolean_,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_Tuple_String_Boolean_, "System.Tuple(String,Boolean)", IL2C_TYPE_REFERENCE, sizeof(System_Tuple_String_Boolean_), System_Object, 1, 1)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_Tuple_String_Boolean_, _Item1_k__BackingField)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Tuple_String_Boolean_, System_IEquatable_Tuple_String_Boolean__)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
