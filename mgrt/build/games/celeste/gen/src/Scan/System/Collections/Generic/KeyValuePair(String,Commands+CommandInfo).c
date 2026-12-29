// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.Collections.Generic.KeyValuePair(String,Commands+CommandInfo)

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.Collections.Generic.KeyValuePair(String,Commands+CommandInfo)

///////////////////////////////////////
// [3] System.Collections.Generic.KeyValuePair(String,Commands+CommandInfo).get_Key()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_KeyValuePair_String_Commands_CommandInfo__get_Key_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_1__;
} System_Collections_Generic_KeyValuePair_String_Commands_CommandInfo__get_Key_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* System_Collections_Generic_KeyValuePair_String_Commands_CommandInfo__get_Key(System_Collections_Generic_KeyValuePair_String_Commands_CommandInfo_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_KeyValuePair_String_Commands_CommandInfo_* stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_KeyValuePair_String_Commands_CommandInfo__get_Key_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    frame__.stack0_1__ = stack0_0__->key;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.KeyValuePair(String,Commands+CommandInfo).get_Value()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_KeyValuePair_String_Commands_CommandInfo__get_Value_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack0_1___type__;
    const Monocle_Commands_CommandInfo* stack0_1___value_ptr__;
} System_Collections_Generic_KeyValuePair_String_Commands_CommandInfo__get_Value_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_Commands_CommandInfo System_Collections_Generic_KeyValuePair_String_Commands_CommandInfo__get_Value(System_Collections_Generic_KeyValuePair_String_Commands_CommandInfo_* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_KeyValuePair_String_Commands_CommandInfo_* stack0_0__;
    Monocle_Commands_CommandInfo stack0_1__;
    memset(&stack0_1__, 0, sizeof stack0_1__);

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_KeyValuePair_String_Commands_CommandInfo__get_Value_EXECUTION_FRAME__ frame__ =
        { NULL, 0, 1, il2c_typeof(Monocle_Commands_CommandInfo), NULL };
    frame__.stack0_1___value_ptr__ = &stack0_1__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack0_1__ = stack0_0__->value;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] System.Collections.Generic.KeyValuePair(String,Commands+CommandInfo)..ctor(System.String,Monocle.Commands.CommandInfo)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_Collections_Generic_KeyValuePair_String_Commands_CommandInfo___ctor__System_String_Monocle_Commands_CommandInfo_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack1_0__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE stack1_1___type__;
    const Monocle_Commands_CommandInfo* stack1_1___value_ptr__;
} System_Collections_Generic_KeyValuePair_String_Commands_CommandInfo___ctor__System_String_Monocle_Commands_CommandInfo_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_Collections_Generic_KeyValuePair_String_Commands_CommandInfo___ctor__System_String_Monocle_Commands_CommandInfo(System_Collections_Generic_KeyValuePair_String_Commands_CommandInfo_* this__, System_String* key, Monocle_Commands_CommandInfo value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_KeyValuePair_String_Commands_CommandInfo_* stack0_0__;
    Monocle_Commands_CommandInfo stack1_1__;
    memset(&stack1_1__, 0, sizeof stack1_1__);

    //-------------------
    // [3-5] Setup execution frame:

    System_Collections_Generic_KeyValuePair_String_Commands_CommandInfo___ctor__System_String_Monocle_Commands_CommandInfo_EXECUTION_FRAME__ frame__ =
        { NULL, 1, 1, NULL, il2c_typeof(Monocle_Commands_CommandInfo), NULL };
    frame__.stack1_1___value_ptr__ = &stack1_1__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    frame__.stack1_0__ = key;
    stack0_0__->key = frame__.stack1_0__;
    stack0_0__ = this__;
    stack1_1__ = value;
    stack0_0__->value = stack1_1__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-12] Trampoline virtual function: System.Collections.Generic.KeyValuePair(String,Commands+CommandInfo).get_Key()
static System_String* System_Collections_Generic_KeyValuePair_String_Commands_CommandInfo__get_Key__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    System_Collections_Generic_KeyValuePair_String_Commands_CommandInfo_* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, System_Collections_Generic_KeyValuePair_String_Commands_CommandInfo_);
    return System_Collections_Generic_KeyValuePair_String_Commands_CommandInfo__get_Key(pUnboxedValue__);
}

// [7-12] Trampoline virtual function: System.Collections.Generic.KeyValuePair(String,Commands+CommandInfo).get_Value()
static Monocle_Commands_CommandInfo System_Collections_Generic_KeyValuePair_String_Commands_CommandInfo__get_Value__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    System_Collections_Generic_KeyValuePair_String_Commands_CommandInfo_* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, System_Collections_Generic_KeyValuePair_String_Commands_CommandInfo_);
    return System_Collections_Generic_KeyValuePair_String_Commands_CommandInfo__get_Value(pUnboxedValue__);
}

// [7-10-1] VTable (Not defined, same as System.ValueType)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_Collections_Generic_KeyValuePair_String_Commands_CommandInfo_, "System.Collections.Generic.KeyValuePair(String,Commands+CommandInfo)", IL2C_TYPE_VALUE, sizeof(System_Collections_Generic_KeyValuePair_String_Commands_CommandInfo_), System_ValueType, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_Collections_Generic_KeyValuePair_String_Commands_CommandInfo_, key)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(System_Collections_Generic_KeyValuePair_String_Commands_CommandInfo_, Monocle_Commands_CommandInfo, value)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
