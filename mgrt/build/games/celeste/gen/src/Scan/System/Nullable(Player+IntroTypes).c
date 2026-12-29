// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.Nullable(Player+IntroTypes)

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.Nullable(Player+IntroTypes)

///////////////////////////////////////
// [3] Virtual: System.Nullable(Player+IntroTypes).Equals(System.Object)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Nullable_Player_IntroTypes__Equals__System_Object_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* stack0_2__;
    il2c_boxedtype(Celeste_Player_IntroTypes)* stack0_5__;
    System_Object* stack1_1__;
} System_Nullable_Player_IntroTypes__Equals__System_Object_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_Nullable_Player_IntroTypes__Equals__System_Object(System_Nullable_Player_IntroTypes_* this__, System_Object* other)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Nullable_Player_IntroTypes_* stack0_0__;
    bool stack0_1__;
    int32_t stack0_3__;
    Celeste_Player_IntroTypes* stack0_4__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Nullable_Player_IntroTypes__Equals__System_Object_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack0_1__ = stack0_0__->hasValue;
    if (stack0_1__ != false) goto IL_000d;
    frame__.stack0_2__ = other;
    stack1_0__ = NULL;
    stack0_3__ = (intptr_t)frame__.stack0_2__ == (intptr_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_000d:
    frame__.stack0_2__ = other;
    if (frame__.stack0_2__ != NULL) goto IL_0012;
    stack0_3__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_3__);
IL_0012:
    stack0_0__ = this__;
    stack0_4__ = &stack0_0__->value;
    frame__.stack1_1__ = other;
    frame__.stack0_5__ = il2c_box(stack0_4__, Celeste_Player_IntroTypes);
    stack0_1__ = System_Enum_Equals__System_Object((System_Enum*)frame__.stack0_5__, frame__.stack1_1__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Virtual: System.Nullable(Player+IntroTypes).GetHashCode()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Nullable_Player_IntroTypes__GetHashCode_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_boxedtype(Celeste_Player_IntroTypes)* stack0_4__;
} System_Nullable_Player_IntroTypes__GetHashCode_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_Nullable_Player_IntroTypes__GetHashCode(System_Nullable_Player_IntroTypes_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Nullable_Player_IntroTypes_* stack0_0__;
    bool stack0_1__;
    int32_t stack0_2__;
    Celeste_Player_IntroTypes* stack0_3__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Nullable_Player_IntroTypes__GetHashCode_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack0_1__ = stack0_0__->hasValue;
    if (stack0_1__ != false) goto IL_000a;
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_000a:
    stack0_0__ = this__;
    stack0_3__ = &stack0_0__->value;
    frame__.stack0_4__ = il2c_box(stack0_3__, Celeste_Player_IntroTypes);
    stack0_2__ = System_Enum_GetHashCode((System_Enum*)frame__.stack0_4__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Virtual: System.Nullable(Player+IntroTypes).ToString()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Nullable_Player_IntroTypes__ToString_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_2__;
    il2c_boxedtype(Celeste_Player_IntroTypes)* stack0_4__;
} System_Nullable_Player_IntroTypes__ToString_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* System_Nullable_Player_IntroTypes__ToString(System_Nullable_Player_IntroTypes_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Nullable_Player_IntroTypes_* stack0_0__;
    bool stack0_1__;
    Celeste_Player_IntroTypes* stack0_3__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Nullable_Player_IntroTypes__ToString_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack0_1__ = stack0_0__->hasValue;
    if (stack0_1__ != false) goto IL_000e;
    frame__.stack0_2__ = Scan_string18__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
IL_000e:
    stack0_0__ = this__;
    stack0_3__ = &stack0_0__->value;
    frame__.stack0_4__ = il2c_box(stack0_3__, Celeste_Player_IntroTypes);
    frame__.stack0_2__ = System_Enum_ToString((System_Enum*)frame__.stack0_4__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

///////////////////////////////////////
// [3] System.Nullable(Player+IntroTypes).get_HasValue()

//-------------------
// [3-2] Function body:

bool System_Nullable_Player_IntroTypes__get_HasValue(System_Nullable_Player_IntroTypes_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Nullable_Player_IntroTypes_* stack0_0__;
    bool stack0_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack0_1__ = stack0_0__->hasValue;
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] System.Nullable(Player+IntroTypes).get_Value()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Nullable_Player_IntroTypes__get_Value_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_2__;
    System_InvalidOperationException* stack0_3__;
} System_Nullable_Player_IntroTypes__get_Value_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_Player_IntroTypes System_Nullable_Player_IntroTypes__get_Value(System_Nullable_Player_IntroTypes_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Nullable_Player_IntroTypes_* stack0_0__;
    bool stack0_1__;
    Celeste_Player_IntroTypes stack0_4__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Nullable_Player_IntroTypes__get_Value_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack0_1__ = stack0_0__->hasValue;
    if (stack0_1__ != false) goto IL_0013;
    frame__.stack0_2__ = Scan_string5809__;
    frame__.stack0_3__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_3__, frame__.stack0_2__);
    il2c_throw(frame__.stack0_3__);
IL_0013:
    stack0_0__ = this__;
    stack0_4__ = stack0_0__->value;
    il2c_return_unlink_with_value(&frame__, stack0_4__);
}

///////////////////////////////////////
// [3] System.Nullable(Player+IntroTypes)..ctor(Celeste.Player.IntroTypes)

//-------------------
// [3-2] Function body:

void System_Nullable_Player_IntroTypes___ctor__Celeste_Player_IntroTypes(System_Nullable_Player_IntroTypes_* this__, Celeste_Player_IntroTypes value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Nullable_Player_IntroTypes_* stack0_0__;
    Celeste_Player_IntroTypes stack1_0__;
    int32_t stack1_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack1_0__ = value;
    stack0_0__->value = stack1_0__;
    stack0_0__ = this__;
    stack1_1__ = 1;
    stack0_0__->hasValue = (bool)stack1_1__;
    il2c_return();
}

//////////////////////
// [7] Runtime helpers:

// [7-12] Trampoline virtual function: System.Nullable(Player+IntroTypes).Equals(System.Object)
static bool System_Nullable_Player_IntroTypes__Equals__System_Object__Trampoline_VFunc__(System_ValueType* this__, System_Object* other)
{
    il2c_assert(this__ != NULL);

    System_Nullable_Player_IntroTypes_* pUnboxedValue__ =  // unbox without copy because it's truly objref
        il2c_unsafe_unbox__(this__, System_Nullable_Player_IntroTypes_);
    return System_Nullable_Player_IntroTypes__Equals__System_Object(pUnboxedValue__, other);
}

// [7-12] Trampoline virtual function: System.Nullable(Player+IntroTypes).GetHashCode()
static int32_t System_Nullable_Player_IntroTypes__GetHashCode__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    System_Nullable_Player_IntroTypes_* pUnboxedValue__ =  // unbox without copy because it's truly objref
        il2c_unsafe_unbox__(this__, System_Nullable_Player_IntroTypes_);
    return System_Nullable_Player_IntroTypes__GetHashCode(pUnboxedValue__);
}

// [7-12] Trampoline virtual function: System.Nullable(Player+IntroTypes).ToString()
static System_String* System_Nullable_Player_IntroTypes__ToString__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    System_Nullable_Player_IntroTypes_* pUnboxedValue__ =  // unbox without copy because it's truly objref
        il2c_unsafe_unbox__(this__, System_Nullable_Player_IntroTypes_);
    return System_Nullable_Player_IntroTypes__ToString(pUnboxedValue__);
}

// [7-12] Trampoline virtual function: System.Nullable(Player+IntroTypes).get_HasValue()
static bool System_Nullable_Player_IntroTypes__get_HasValue__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    System_Nullable_Player_IntroTypes_* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, System_Nullable_Player_IntroTypes_);
    return System_Nullable_Player_IntroTypes__get_HasValue(pUnboxedValue__);
}

// [7-12] Trampoline virtual function: System.Nullable(Player+IntroTypes).get_Value()
static Celeste_Player_IntroTypes System_Nullable_Player_IntroTypes__get_Value__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    System_Nullable_Player_IntroTypes_* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, System_Nullable_Player_IntroTypes_);
    return System_Nullable_Player_IntroTypes__get_Value(pUnboxedValue__);
}

// [7-10-2] VTable
System_Nullable_Player_IntroTypes__VTABLE_DECL__ System_Nullable_Player_IntroTypes__VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Nullable_Player_IntroTypes__Equals__System_Object__Trampoline_VFunc__,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Nullable_Player_IntroTypes__GetHashCode__Trampoline_VFunc__,
    (System_String* (*)(void*))System_Nullable_Player_IntroTypes__ToString__Trampoline_VFunc__,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_Nullable_Player_IntroTypes_, "System.Nullable(Player+IntroTypes)", IL2C_TYPE_VALUE, sizeof(System_Nullable_Player_IntroTypes_), System_ValueType, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(System_Nullable_Player_IntroTypes_, Celeste_Player_IntroTypes, value)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
