// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.Tuple(String,Action)

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Tuple(String,Action)

extern /* private */ void System_Tuple_String_Action__set_Item1__System_String(System_Tuple_String_Action_* this__, System_String* value);
extern /* private */ void System_Tuple_String_Action__set_Item2__System_Action(System_Tuple_String_Action_* this__, System_Action* value);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.Tuple(String,Action)

///////////////////////////////////////
// [3] Virtual: System.Tuple(String,Action).Equals(System.Object)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Tuple_String_Action__Equals__System_Object_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Tuple_String_Action_* stack0_0__;
    System_Object* stack1_0__;
    System_Tuple_String_Action_* stack1_1__;
} System_Tuple_String_Action__Equals__System_Object_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Tuple_String_Action__Equals__System_Object(System_Tuple_String_Action_* this__, System_Object* obj)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Tuple_String_Action__Equals__System_Object_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = obj;
    frame__.stack1_1__ = il2c_isinst(frame__.stack1_0__, System_Tuple_String_Action_);
    stack0_1__ = System_Tuple_String_Action__Equals__System_Tuple_String_Action_(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] System.Tuple(String,Action).Equals(System.Tuple(String,Action))

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Tuple_String_Action__Equals__System_Tuple_String_Action__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Tuple_String_Action_* stack0_0__;
    System_Collections_Generic_EqualityComparer_String_* stack0_2__;
    System_Collections_Generic_EqualityComparer_Action_* stack0_4__;
    System_Tuple_String_Action_* stack1_0__;
    System_String* stack1_1__;
    System_Action* stack1_2__;
    System_Tuple_String_Action_* stack2_0__;
    System_String* stack2_1__;
    System_Action* stack2_2__;
} System_Tuple_String_Action__Equals__System_Tuple_String_Action__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Tuple_String_Action__Equals__System_Tuple_String_Action_(System_Tuple_String_Action_* this__, System_Tuple_String_Action_* other)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_3__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Tuple_String_Action__Equals__System_Tuple_String_Action__EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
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
    frame__.stack1_1__ = System_Tuple_String_Action__get_Item1(frame__.stack1_0__);
    frame__.stack2_0__ = other;
    frame__.stack2_1__ = System_Tuple_String_Action__get_Item1(frame__.stack2_0__);
    stack0_3__ = frame__.stack0_2__->vptr0__->Equals__System_String_System_String(frame__.stack0_2__, frame__.stack1_1__, frame__.stack2_1__);
    if (stack0_3__ == false) goto IL_0034;
    frame__.stack0_4__ = System_Collections_Generic_EqualityComparer_Action__get_Default();
    frame__.stack1_0__ = this__;
    frame__.stack1_2__ = System_Tuple_String_Action__get_Item2(frame__.stack1_0__);
    frame__.stack2_0__ = other;
    frame__.stack2_2__ = System_Tuple_String_Action__get_Item2(frame__.stack2_0__);
    stack0_3__ = frame__.stack0_4__->vptr0__->Equals__System_Action_System_Action(frame__.stack0_4__, frame__.stack1_2__, frame__.stack2_2__);
    il2c_return_unlink_with_value(&frame__, stack0_3__);
IL_0034:
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Virtual: System.Tuple(String,Action).GetHashCode()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Tuple_String_Action__GetHashCode_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_EqualityComparer_String_* stack0_0__;
    System_Tuple_String_Action_* stack1_0__;
    System_String* stack1_1__;
    System_Collections_Generic_EqualityComparer_Action_* stack1_3__;
    System_Tuple_String_Action_* stack2_0__;
    System_Action* stack2_1__;
} System_Tuple_String_Action__GetHashCode_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Tuple_String_Action__GetHashCode(System_Tuple_String_Action_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Tuple_String_Action__GetHashCode_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = System_Collections_Generic_EqualityComparer_String__get_Default();
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = System_Tuple_String_Action__get_Item1(frame__.stack1_0__);
    stack0_1__ = frame__.stack0_0__->vptr0__->GetHashCode__System_String(frame__.stack0_0__, frame__.stack1_1__);
    stack1_2__ = 397;
    stack0_1__ = stack0_1__ * stack1_2__;
    frame__.stack1_3__ = System_Collections_Generic_EqualityComparer_Action__get_Default();
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = System_Tuple_String_Action__get_Item2(frame__.stack2_0__);
    stack1_2__ = frame__.stack1_3__->vptr0__->GetHashCode__System_Action(frame__.stack1_3__, frame__.stack2_1__);
    stack0_1__ = stack0_1__ ^ stack1_2__;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Virtual: System.Tuple(String,Action).ToString()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Tuple_String_Action__ToString_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* local0__;
    System_Action* local1__;
    il2c_arraytype(System_String)* stack0_1__;
    System_String* stack0_2__;
    il2c_arraytype(System_String)* stack1_0__;
    System_String* stack3_0__;
    System_Tuple_String_Action_* stack3_1__;
    System_Action* stack3_4__;
} System_Tuple_String_Action__ToString_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* System_Tuple_String_Action__ToString(System_Tuple_String_Action_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack2_0__;
    untyped_ptr stack3_2__;
    System_String** stack3_3__;
    System_Action** stack3_5__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Tuple_String_Action__ToString_EXECUTION_FRAME__ frame__ =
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
    frame__.stack3_0__ = System_Tuple_String_Action__get_Item1(frame__.stack3_1__);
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
    frame__.stack3_4__ = System_Tuple_String_Action__get_Item2(frame__.stack3_1__);
    frame__.local1__ = frame__.stack3_4__;
    frame__.stack3_4__ = frame__.local1__;
    if (frame__.stack3_4__ != NULL) goto IL_003f;
    stack3_2__ = NULL;
    { frame__.stack3_0__ = (System_String*)stack3_2__; goto IL_0047; };
IL_003f:
    stack3_5__ = &frame__.local1__;
    frame__.stack3_4__ = *stack3_5__;
    frame__.stack3_0__ = frame__.stack3_4__->vptr0__->ToString((System_Object*)frame__.stack3_4__);
IL_0047:
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 4;
    frame__.stack3_0__ = Scan_string222__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack0_2__ = System_String_Concat__System_Array__System_String(frame__.stack0_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

///////////////////////////////////////
// [3] System.Tuple(String,Action).get_Item1()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Tuple_String_Action__get_Item1_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Tuple_String_Action_* stack0_0__;
    System_String* stack0_1__;
} System_Tuple_String_Action__get_Item1_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* System_Tuple_String_Action__get_Item1(System_Tuple_String_Action_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_Tuple_String_Action__get_Item1_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_Item1_k__BackingField;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] System.Tuple(String,Action).get_Item2()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Tuple_String_Action__get_Item2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Tuple_String_Action_* stack0_0__;
    System_Action* stack0_1__;
} System_Tuple_String_Action__get_Item2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Action* System_Tuple_String_Action__get_Item2(System_Tuple_String_Action_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_Tuple_String_Action__get_Item2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_Item2_k__BackingField;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] System.Tuple(String,Action)..ctor(System.String,System.Action)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Tuple_String_Action___ctor__System_String_System_Action_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Tuple_String_Action_* stack0_0__;
    System_String* stack1_0__;
    System_Action* stack1_1__;
} System_Tuple_String_Action___ctor__System_String_System_Action_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Tuple_String_Action___ctor__System_String_System_Action(System_Tuple_String_Action_* this__, System_String* item1, System_Action* item2)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_Tuple_String_Action___ctor__System_String_System_Action_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = item1;
    System_Tuple_String_Action__set_Item1__System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = item2;
    System_Tuple_String_Action__set_Item2__System_Action(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.Tuple(String,Action).set_Item1(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Tuple_String_Action__set_Item1__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Tuple_String_Action_* stack0_0__;
    System_String* stack1_0__;
} System_Tuple_String_Action__set_Item1__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Tuple_String_Action__set_Item1__System_String(System_Tuple_String_Action_* this__, System_String* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_Tuple_String_Action__set_Item1__System_String_EXECUTION_FRAME__ frame__ =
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
// [3] System.Tuple(String,Action).set_Item2(System.Action)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Tuple_String_Action__set_Item2__System_Action_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Tuple_String_Action_* stack0_0__;
    System_Action* stack1_0__;
} System_Tuple_String_Action__set_Item2__System_Action_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Tuple_String_Action__set_Item2__System_Action(System_Tuple_String_Action_* this__, System_Action* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_Tuple_String_Action__set_Item2__System_Action_EXECUTION_FRAME__ frame__ =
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
System_Tuple_String_Action__VTABLE_DECL__ System_Tuple_String_Action__VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Tuple_String_Action__Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Tuple_String_Action__GetHashCode,
    (System_String* (*)(void*))System_Tuple_String_Action__ToString,
};

// [7-13] VTable for System.IEquatable(Tuple(String,Action))
System_IEquatable_Tuple_String_Action___VTABLE_DECL__ System_Tuple_String_Action__System_IEquatable_Tuple_String_Action___VTABLE__ = {
    .offset__ = il2c_adjustor_offset(System_Tuple_String_Action_, System_IEquatable_Tuple_String_Action__),
    .Equals__System_Tuple_String_Action_ = (bool (*)(void*, System_Tuple_String_Action_*))System_Tuple_String_Action__Equals__System_Tuple_String_Action_,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_Tuple_String_Action_, "System.Tuple(String,Action)", IL2C_TYPE_REFERENCE, sizeof(System_Tuple_String_Action_), System_Object, 2, 1)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_Tuple_String_Action_, _Item1_k__BackingField)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_Tuple_String_Action_, _Item2_k__BackingField)
    IL2C_RUNTIME_TYPE_INTERFACE(System_Tuple_String_Action_, System_IEquatable_Tuple_String_Action__)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
