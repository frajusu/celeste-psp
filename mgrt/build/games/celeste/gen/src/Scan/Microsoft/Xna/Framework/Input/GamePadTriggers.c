// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Microsoft.Xna.Framework.Input.GamePadTriggers

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Input.GamePadTriggers

extern /* private sealed */ void Microsoft_Xna_Framework_Input_GamePadTriggers_set_Left__System_Single(Microsoft_Xna_Framework_Input_GamePadTriggers* this__, float value);
extern /* private sealed */ void Microsoft_Xna_Framework_Input_GamePadTriggers_set_Right__System_Single(Microsoft_Xna_Framework_Input_GamePadTriggers* this__, float value);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Microsoft.Xna.Framework.Input.GamePadTriggers

///////////////////////////////////////
// [3] Virtual: Microsoft.Xna.Framework.Input.GamePadTriggers.Equals(System.Object)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Input_GamePadTriggers_Equals__System_Object_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* stack0_0__;
    System_ValueType* stack0_1__;
    System_Object* stack1_0__;
} Microsoft_Xna_Framework_Input_GamePadTriggers_Equals__System_Object_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Microsoft_Xna_Framework_Input_GamePadTriggers_Equals__System_Object(Microsoft_Xna_Framework_Input_GamePadTriggers* this__, System_Object* obj)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Input_GamePadTriggers* stack0_2__;
    Microsoft_Xna_Framework_Input_GamePadTriggers stack0_3__;
    bool stack0_4__;
    int32_t stack0_5__;
    Microsoft_Xna_Framework_Input_GamePadTriggers stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Input_GamePadTriggers_Equals__System_Object_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    frame__.stack0_1__ = il2c_isinst(frame__.stack0_0__, Microsoft_Xna_Framework_Input_GamePadTriggers);
    if (frame__.stack0_1__ == NULL) goto IL_001a;
    stack0_2__ = this__;
    stack0_3__ = *stack0_2__;
    frame__.stack1_0__ = obj;
    stack1_1__ = *il2c_unbox(frame__.stack1_0__, Microsoft_Xna_Framework_Input_GamePadTriggers);
    stack0_4__ = Microsoft_Xna_Framework_Input_GamePadTriggers_op_Equality__Microsoft_Xna_Framework_Input_GamePadTriggers_Microsoft_Xna_Framework_Input_GamePadTriggers(stack0_3__, stack1_1__);
    il2c_return_unlink_with_value(&frame__, stack0_4__);
IL_001a:
    stack0_5__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_5__);
}

///////////////////////////////////////
// [3] Virtual: Microsoft.Xna.Framework.Input.GamePadTriggers.GetHashCode()

//-------------------
// [3-2] Function body:

int32_t Microsoft_Xna_Framework_Input_GamePadTriggers_GetHashCode(Microsoft_Xna_Framework_Input_GamePadTriggers* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    float local0__ = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Input_GamePadTriggers* stack0_0__;
    float stack0_1__;
    float* stack0_2__;
    int32_t stack0_3__;
    Microsoft_Xna_Framework_Input_GamePadTriggers* stack1_0__;
    float stack1_1__;
    float* stack1_2__;
    int32_t stack1_3__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack0_1__ = Microsoft_Xna_Framework_Input_GamePadTriggers_get_Left(stack0_0__);
    local0__ = stack0_1__;
    stack0_2__ = &local0__;
    stack0_3__ = System_Single_GetHashCode(stack0_2__);
    stack1_0__ = this__;
    stack1_1__ = Microsoft_Xna_Framework_Input_GamePadTriggers_get_Right(stack1_0__);
    local0__ = stack1_1__;
    stack1_2__ = &local0__;
    stack1_3__ = System_Single_GetHashCode(stack1_2__);
    stack0_3__ = stack0_3__ ^ stack1_3__;
    il2c_return_with_value(stack0_3__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Input.GamePadTriggers.get_Left()

//-------------------
// [3-2] Function body:

float Microsoft_Xna_Framework_Input_GamePadTriggers_get_Left(Microsoft_Xna_Framework_Input_GamePadTriggers* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Input_GamePadTriggers* stack0_0__;
    float stack0_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack0_1__ = stack0_0__->_Left_k__BackingField;
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Input.GamePadTriggers.get_Right()

//-------------------
// [3-2] Function body:

float Microsoft_Xna_Framework_Input_GamePadTriggers_get_Right(Microsoft_Xna_Framework_Input_GamePadTriggers* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Input_GamePadTriggers* stack0_0__;
    float stack0_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack0_1__ = stack0_0__->_Right_k__BackingField;
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Input.GamePadTriggers.op_Equality(Microsoft.Xna.Framework.Input.GamePadTriggers,Microsoft.Xna.Framework.Input.GamePadTriggers)

//-------------------
// [3-2] Function body:

bool Microsoft_Xna_Framework_Input_GamePadTriggers_op_Equality__Microsoft_Xna_Framework_Input_GamePadTriggers_Microsoft_Xna_Framework_Input_GamePadTriggers(Microsoft_Xna_Framework_Input_GamePadTriggers a, Microsoft_Xna_Framework_Input_GamePadTriggers b)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Input_GamePadTriggers* stack0_0__;
    float stack0_1__;
    int32_t stack0_2__;
    Microsoft_Xna_Framework_Input_GamePadTriggers* stack1_0__;
    float stack1_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = &a;
    stack0_1__ = Microsoft_Xna_Framework_Input_GamePadTriggers_get_Left(stack0_0__);
    stack1_0__ = &b;
    stack1_1__ = Microsoft_Xna_Framework_Input_GamePadTriggers_get_Left(stack1_0__);
    if (stack0_1__ != stack1_1__) goto IL_0021;
    stack0_0__ = &a;
    stack0_1__ = Microsoft_Xna_Framework_Input_GamePadTriggers_get_Right(stack0_0__);
    stack1_0__ = &b;
    stack1_1__ = Microsoft_Xna_Framework_Input_GamePadTriggers_get_Right(stack1_0__);
    stack0_2__ = ((float)stack0_1__ == (float)stack1_1__);
    il2c_return_with_value((bool)stack0_2__);
IL_0021:
    stack0_2__ = 0;
    il2c_return_with_value((bool)stack0_2__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Input.GamePadTriggers..ctor(System.Single,System.Single)

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Input_GamePadTriggers__ctor__System_Single_System_Single(Microsoft_Xna_Framework_Input_GamePadTriggers* this__, float leftTrigger, float rightTrigger)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Input_GamePadTriggers* stack0_0__;
    float stack1_0__;
    float stack2_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack1_0__ = leftTrigger;
    stack2_0__ = 0.0f;
    if (stack1_0__ < stack2_0__) goto IL_001b;
    stack1_0__ = leftTrigger;
    stack2_0__ = 1.0f;
    if (stack1_0__ > stack2_0__) goto IL_0014;
    stack1_0__ = leftTrigger;
    goto IL_0020;
IL_0014:
    stack1_0__ = 1.0f;
    goto IL_0020;
IL_001b:
    stack1_0__ = 0.0f;
IL_0020:
    Microsoft_Xna_Framework_Input_GamePadTriggers_set_Left__System_Single(stack0_0__, stack1_0__);
    stack0_0__ = this__;
    stack1_0__ = rightTrigger;
    stack2_0__ = 0.0f;
    if (stack1_0__ < stack2_0__) goto IL_0040;
    stack1_0__ = rightTrigger;
    stack2_0__ = 1.0f;
    if (stack1_0__ > stack2_0__) goto IL_0039;
    stack1_0__ = rightTrigger;
    goto IL_0045;
IL_0039:
    stack1_0__ = 1.0f;
    goto IL_0045;
IL_0040:
    stack1_0__ = 0.0f;
IL_0045:
    Microsoft_Xna_Framework_Input_GamePadTriggers_set_Right__System_Single(stack0_0__, stack1_0__);
    il2c_return();
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Input.GamePadTriggers.set_Left(System.Single)

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Input_GamePadTriggers_set_Left__System_Single(Microsoft_Xna_Framework_Input_GamePadTriggers* this__, float value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Input_GamePadTriggers* stack0_0__;
    float stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack1_0__ = value;
    stack0_0__->_Left_k__BackingField = stack1_0__;
    il2c_return();
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Input.GamePadTriggers.set_Right(System.Single)

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Input_GamePadTriggers_set_Right__System_Single(Microsoft_Xna_Framework_Input_GamePadTriggers* this__, float value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Input_GamePadTriggers* stack0_0__;
    float stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack1_0__ = value;
    stack0_0__->_Right_k__BackingField = stack1_0__;
    il2c_return();
}

//////////////////////
// [7] Runtime helpers:

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Input.GamePadTriggers.Equals(System.Object)
static bool Microsoft_Xna_Framework_Input_GamePadTriggers_Equals__System_Object__Trampoline_VFunc__(System_ValueType* this__, System_Object* obj)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Input_GamePadTriggers* pUnboxedValue__ =  // unbox without copy because it's truly objref
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Input_GamePadTriggers);
    return Microsoft_Xna_Framework_Input_GamePadTriggers_Equals__System_Object(pUnboxedValue__, obj);
}

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Input.GamePadTriggers.GetHashCode()
static int32_t Microsoft_Xna_Framework_Input_GamePadTriggers_GetHashCode__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Input_GamePadTriggers* pUnboxedValue__ =  // unbox without copy because it's truly objref
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Input_GamePadTriggers);
    return Microsoft_Xna_Framework_Input_GamePadTriggers_GetHashCode(pUnboxedValue__);
}

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Input.GamePadTriggers.get_Left()
static float Microsoft_Xna_Framework_Input_GamePadTriggers_get_Left__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Input_GamePadTriggers* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Input_GamePadTriggers);
    return Microsoft_Xna_Framework_Input_GamePadTriggers_get_Left(pUnboxedValue__);
}

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Input.GamePadTriggers.get_Right()
static float Microsoft_Xna_Framework_Input_GamePadTriggers_get_Right__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Input_GamePadTriggers* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Input_GamePadTriggers);
    return Microsoft_Xna_Framework_Input_GamePadTriggers_get_Right(pUnboxedValue__);
}

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Input.GamePadTriggers.set_Left(System.Single)
static void Microsoft_Xna_Framework_Input_GamePadTriggers_set_Left__System_Single__Trampoline_VFunc__(System_ValueType* this__, float value)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Input_GamePadTriggers* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Input_GamePadTriggers);
    return Microsoft_Xna_Framework_Input_GamePadTriggers_set_Left__System_Single(pUnboxedValue__, value);
}

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Input.GamePadTriggers.set_Right(System.Single)
static void Microsoft_Xna_Framework_Input_GamePadTriggers_set_Right__System_Single__Trampoline_VFunc__(System_ValueType* this__, float value)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Input_GamePadTriggers* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Input_GamePadTriggers);
    return Microsoft_Xna_Framework_Input_GamePadTriggers_set_Right__System_Single(pUnboxedValue__, value);
}

// [7-10-2] VTable
Microsoft_Xna_Framework_Input_GamePadTriggers_VTABLE_DECL__ Microsoft_Xna_Framework_Input_GamePadTriggers_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))Microsoft_Xna_Framework_Input_GamePadTriggers_Equals__System_Object__Trampoline_VFunc__,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))Microsoft_Xna_Framework_Input_GamePadTriggers_GetHashCode__Trampoline_VFunc__,
    (System_String* (*)(void*))System_ValueType_ToString,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Microsoft_Xna_Framework_Input_GamePadTriggers, "Microsoft.Xna.Framework.Input.GamePadTriggers", IL2C_TYPE_VALUE, sizeof(Microsoft_Xna_Framework_Input_GamePadTriggers), System_ValueType, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
