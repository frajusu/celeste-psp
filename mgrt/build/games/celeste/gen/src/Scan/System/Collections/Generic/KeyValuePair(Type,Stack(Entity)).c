// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.Collections.Generic.KeyValuePair(Type,Stack(Entity))

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.Collections.Generic.KeyValuePair(Type,Stack(Entity))

///////////////////////////////////////
// [3] System.Collections.Generic.KeyValuePair(Type,Stack(Entity)).get_Key()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_KeyValuePair_Type_Stack_Entity___get_Key_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Type* stack0_1__;
} System_Collections_Generic_KeyValuePair_Type_Stack_Entity___get_Key_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Type* System_Collections_Generic_KeyValuePair_Type_Stack_Entity___get_Key(System_Collections_Generic_KeyValuePair_Type_Stack_Entity__* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_KeyValuePair_Type_Stack_Entity__* stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_KeyValuePair_Type_Stack_Entity___get_Key_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    frame__.stack0_1__ = stack0_0__->key;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.KeyValuePair(Type,Stack(Entity)).get_Value()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_KeyValuePair_Type_Stack_Entity___get_Value_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Stack_Entity_* stack0_1__;
} System_Collections_Generic_KeyValuePair_Type_Stack_Entity___get_Value_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_Stack_Entity_* System_Collections_Generic_KeyValuePair_Type_Stack_Entity___get_Value(System_Collections_Generic_KeyValuePair_Type_Stack_Entity__* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_KeyValuePair_Type_Stack_Entity__* stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_KeyValuePair_Type_Stack_Entity___get_Value_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    frame__.stack0_1__ = stack0_0__->value;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.KeyValuePair(Type,Stack(Entity))..ctor(System.Type,System.Collections.Generic.Stack(Entity))

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_KeyValuePair_Type_Stack_Entity____ctor__System_Type_System_Collections_Generic_Stack_Entity__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Type* stack1_0__;
    System_Collections_Generic_Stack_Entity_* stack1_1__;
} System_Collections_Generic_KeyValuePair_Type_Stack_Entity____ctor__System_Type_System_Collections_Generic_Stack_Entity__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_Generic_KeyValuePair_Type_Stack_Entity____ctor__System_Type_System_Collections_Generic_Stack_Entity_(System_Collections_Generic_KeyValuePair_Type_Stack_Entity__* this__, System_Type* key, System_Collections_Generic_Stack_Entity_* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_KeyValuePair_Type_Stack_Entity__* stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_KeyValuePair_Type_Stack_Entity____ctor__System_Type_System_Collections_Generic_Stack_Entity__EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    frame__.stack1_0__ = key;
    stack0_0__->key = frame__.stack1_0__;
    stack0_0__ = this__;
    frame__.stack1_1__ = value;
    stack0_0__->value = frame__.stack1_1__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-12] Trampoline virtual function: System.Collections.Generic.KeyValuePair(Type,Stack(Entity)).get_Key()
static System_Type* System_Collections_Generic_KeyValuePair_Type_Stack_Entity___get_Key__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    System_Collections_Generic_KeyValuePair_Type_Stack_Entity__* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, System_Collections_Generic_KeyValuePair_Type_Stack_Entity__);
    return System_Collections_Generic_KeyValuePair_Type_Stack_Entity___get_Key(pUnboxedValue__);
}

// [7-12] Trampoline virtual function: System.Collections.Generic.KeyValuePair(Type,Stack(Entity)).get_Value()
static System_Collections_Generic_Stack_Entity_* System_Collections_Generic_KeyValuePair_Type_Stack_Entity___get_Value__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    System_Collections_Generic_KeyValuePair_Type_Stack_Entity__* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, System_Collections_Generic_KeyValuePair_Type_Stack_Entity__);
    return System_Collections_Generic_KeyValuePair_Type_Stack_Entity___get_Value(pUnboxedValue__);
}

// [7-10-1] VTable (Not defined, same as System.ValueType)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_Collections_Generic_KeyValuePair_Type_Stack_Entity__, "System.Collections.Generic.KeyValuePair(Type,Stack(Entity))", IL2C_TYPE_VALUE, sizeof(System_Collections_Generic_KeyValuePair_Type_Stack_Entity__), System_ValueType, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_Collections_Generic_KeyValuePair_Type_Stack_Entity__, key)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_Collections_Generic_KeyValuePair_Type_Stack_Entity__, value)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
