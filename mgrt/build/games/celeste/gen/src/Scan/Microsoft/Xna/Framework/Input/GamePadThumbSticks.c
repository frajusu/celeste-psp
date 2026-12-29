// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Microsoft.Xna.Framework.Input.GamePadThumbSticks

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Input.GamePadThumbSticks

extern /* private sealed */ void Microsoft_Xna_Framework_Input_GamePadThumbSticks_set_Left__Microsoft_Xna_Framework_Vector2(Microsoft_Xna_Framework_Input_GamePadThumbSticks* this__, Microsoft_Xna_Framework_Vector2 value);
extern /* private sealed */ void Microsoft_Xna_Framework_Input_GamePadThumbSticks_set_Right__Microsoft_Xna_Framework_Vector2(Microsoft_Xna_Framework_Input_GamePadThumbSticks* this__, Microsoft_Xna_Framework_Vector2 value);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Microsoft.Xna.Framework.Input.GamePadThumbSticks

///////////////////////////////////////
// [3] Virtual: Microsoft.Xna.Framework.Input.GamePadThumbSticks.Equals(System.Object)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Input_GamePadThumbSticks_Equals__System_Object_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Object* stack0_0__;
    System_ValueType* stack0_1__;
    System_Object* stack1_0__;
} Microsoft_Xna_Framework_Input_GamePadThumbSticks_Equals__System_Object_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Microsoft_Xna_Framework_Input_GamePadThumbSticks_Equals__System_Object(Microsoft_Xna_Framework_Input_GamePadThumbSticks* this__, System_Object* obj)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Input_GamePadThumbSticks* stack0_2__;
    Microsoft_Xna_Framework_Input_GamePadThumbSticks stack0_3__;
    bool stack0_4__;
    int32_t stack0_5__;
    Microsoft_Xna_Framework_Input_GamePadThumbSticks stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Input_GamePadThumbSticks_Equals__System_Object_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = obj;
    frame__.stack0_1__ = il2c_isinst(frame__.stack0_0__, Microsoft_Xna_Framework_Input_GamePadThumbSticks);
    if (frame__.stack0_1__ == NULL) goto IL_001a;
    stack0_2__ = this__;
    stack0_3__ = *stack0_2__;
    frame__.stack1_0__ = obj;
    stack1_1__ = *il2c_unbox(frame__.stack1_0__, Microsoft_Xna_Framework_Input_GamePadThumbSticks);
    stack0_4__ = Microsoft_Xna_Framework_Input_GamePadThumbSticks_op_Equality__Microsoft_Xna_Framework_Input_GamePadThumbSticks_Microsoft_Xna_Framework_Input_GamePadThumbSticks(stack0_3__, stack1_1__);
    il2c_return_unlink_with_value(&frame__, stack0_4__);
IL_001a:
    stack0_5__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_5__);
}

///////////////////////////////////////
// [3] Virtual: Microsoft.Xna.Framework.Input.GamePadThumbSticks.GetHashCode()

//-------------------
// [3-2] Function body:

int32_t Microsoft_Xna_Framework_Input_GamePadThumbSticks_GetHashCode(Microsoft_Xna_Framework_Input_GamePadThumbSticks* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 local0__;
    memset(&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Input_GamePadThumbSticks* stack0_0__;
    Microsoft_Xna_Framework_Vector2 stack0_1__;
    Microsoft_Xna_Framework_Vector2* stack0_2__;
    float* stack0_3__;
    int32_t stack0_4__;
    Microsoft_Xna_Framework_Input_GamePadThumbSticks* stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    Microsoft_Xna_Framework_Vector2* stack1_2__;
    float* stack1_3__;
    int32_t stack1_4__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack0_1__ = Microsoft_Xna_Framework_Input_GamePadThumbSticks_get_Left(stack0_0__);
    local0__ = stack0_1__;
    stack0_2__ = &local0__;
    stack0_3__ = &stack0_2__->X;
    stack0_4__ = System_Single_GetHashCode(stack0_3__);
    stack1_0__ = this__;
    stack1_1__ = Microsoft_Xna_Framework_Input_GamePadThumbSticks_get_Right(stack1_0__);
    local0__ = stack1_1__;
    stack1_2__ = &local0__;
    stack1_3__ = &stack1_2__->X;
    stack1_4__ = System_Single_GetHashCode(stack1_3__);
    stack0_4__ = stack0_4__ ^ stack1_4__;
    il2c_return_with_value(stack0_4__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Input.GamePadThumbSticks.get_Left()

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Microsoft_Xna_Framework_Input_GamePadThumbSticks_get_Left(Microsoft_Xna_Framework_Input_GamePadThumbSticks* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Input_GamePadThumbSticks* stack0_0__;
    Microsoft_Xna_Framework_Vector2 stack0_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack0_1__ = stack0_0__->_Left_k__BackingField;
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Input.GamePadThumbSticks.get_Right()

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Microsoft_Xna_Framework_Input_GamePadThumbSticks_get_Right(Microsoft_Xna_Framework_Input_GamePadThumbSticks* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Input_GamePadThumbSticks* stack0_0__;
    Microsoft_Xna_Framework_Vector2 stack0_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack0_1__ = stack0_0__->_Right_k__BackingField;
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Input.GamePadThumbSticks.op_Equality(Microsoft.Xna.Framework.Input.GamePadThumbSticks,Microsoft.Xna.Framework.Input.GamePadThumbSticks)

//-------------------
// [3-2] Function body:

bool Microsoft_Xna_Framework_Input_GamePadThumbSticks_op_Equality__Microsoft_Xna_Framework_Input_GamePadThumbSticks_Microsoft_Xna_Framework_Input_GamePadThumbSticks(Microsoft_Xna_Framework_Input_GamePadThumbSticks a, Microsoft_Xna_Framework_Input_GamePadThumbSticks b)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Input_GamePadThumbSticks* stack0_0__;
    Microsoft_Xna_Framework_Vector2 stack0_1__;
    float stack0_2__;
    int32_t stack0_3__;
    Microsoft_Xna_Framework_Input_GamePadThumbSticks* stack1_0__;
    Microsoft_Xna_Framework_Vector2 stack1_1__;
    float stack1_2__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = &a;
    stack0_1__ = Microsoft_Xna_Framework_Input_GamePadThumbSticks_get_Left(stack0_0__);
    stack0_2__ = stack0_1__.X;
    stack1_0__ = &b;
    stack1_1__ = Microsoft_Xna_Framework_Input_GamePadThumbSticks_get_Left(stack1_0__);
    stack1_2__ = stack1_1__.X;
    if (stack0_2__ != stack1_2__) goto IL_0069;
    stack0_0__ = &a;
    stack0_1__ = Microsoft_Xna_Framework_Input_GamePadThumbSticks_get_Left(stack0_0__);
    stack0_2__ = stack0_1__.Y;
    stack1_0__ = &b;
    stack1_1__ = Microsoft_Xna_Framework_Input_GamePadThumbSticks_get_Left(stack1_0__);
    stack1_2__ = stack1_1__.Y;
    if (stack0_2__ != stack1_2__) goto IL_0069;
    stack0_0__ = &a;
    stack0_1__ = Microsoft_Xna_Framework_Input_GamePadThumbSticks_get_Right(stack0_0__);
    stack0_2__ = stack0_1__.X;
    stack1_0__ = &b;
    stack1_1__ = Microsoft_Xna_Framework_Input_GamePadThumbSticks_get_Right(stack1_0__);
    stack1_2__ = stack1_1__.X;
    if (stack0_2__ != stack1_2__) goto IL_0069;
    stack0_0__ = &a;
    stack0_1__ = Microsoft_Xna_Framework_Input_GamePadThumbSticks_get_Right(stack0_0__);
    stack0_2__ = stack0_1__.Y;
    stack1_0__ = &b;
    stack1_1__ = Microsoft_Xna_Framework_Input_GamePadThumbSticks_get_Right(stack1_0__);
    stack1_2__ = stack1_1__.Y;
    stack0_3__ = ((float)stack0_2__ == (float)stack1_2__);
    il2c_return_with_value((bool)stack0_3__);
IL_0069:
    stack0_3__ = 0;
    il2c_return_with_value((bool)stack0_3__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Input.GamePadThumbSticks..ctor(Microsoft.Xna.Framework.Vector2,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Input_GamePadThumbSticks__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Microsoft_Xna_Framework_Input_GamePadThumbSticks* this__, Microsoft_Xna_Framework_Vector2 leftPosition, Microsoft_Xna_Framework_Vector2 rightPosition)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Input_GamePadThumbSticks* stack0_0__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack1_0__ = leftPosition;
    Microsoft_Xna_Framework_Input_GamePadThumbSticks_set_Left__Microsoft_Xna_Framework_Vector2(stack0_0__, stack1_0__);
    stack0_0__ = this__;
    stack1_0__ = rightPosition;
    Microsoft_Xna_Framework_Input_GamePadThumbSticks_set_Right__Microsoft_Xna_Framework_Vector2(stack0_0__, stack1_0__);
    il2c_return();
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Input.GamePadThumbSticks.set_Left(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Input_GamePadThumbSticks_set_Left__Microsoft_Xna_Framework_Vector2(Microsoft_Xna_Framework_Input_GamePadThumbSticks* this__, Microsoft_Xna_Framework_Vector2 value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Input_GamePadThumbSticks* stack0_0__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack1_0__ = value;
    stack0_0__->_Left_k__BackingField = stack1_0__;
    il2c_return();
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Input.GamePadThumbSticks.set_Right(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Input_GamePadThumbSticks_set_Right__Microsoft_Xna_Framework_Vector2(Microsoft_Xna_Framework_Input_GamePadThumbSticks* this__, Microsoft_Xna_Framework_Vector2 value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Input_GamePadThumbSticks* stack0_0__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack1_0__ = value;
    stack0_0__->_Right_k__BackingField = stack1_0__;
    il2c_return();
}

//////////////////////
// [7] Runtime helpers:

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Input.GamePadThumbSticks.Equals(System.Object)
static bool Microsoft_Xna_Framework_Input_GamePadThumbSticks_Equals__System_Object__Trampoline_VFunc__(System_ValueType* this__, System_Object* obj)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Input_GamePadThumbSticks* pUnboxedValue__ =  // unbox without copy because it's truly objref
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Input_GamePadThumbSticks);
    return Microsoft_Xna_Framework_Input_GamePadThumbSticks_Equals__System_Object(pUnboxedValue__, obj);
}

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Input.GamePadThumbSticks.GetHashCode()
static int32_t Microsoft_Xna_Framework_Input_GamePadThumbSticks_GetHashCode__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Input_GamePadThumbSticks* pUnboxedValue__ =  // unbox without copy because it's truly objref
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Input_GamePadThumbSticks);
    return Microsoft_Xna_Framework_Input_GamePadThumbSticks_GetHashCode(pUnboxedValue__);
}

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Input.GamePadThumbSticks.get_Left()
static Microsoft_Xna_Framework_Vector2 Microsoft_Xna_Framework_Input_GamePadThumbSticks_get_Left__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Input_GamePadThumbSticks* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Input_GamePadThumbSticks);
    return Microsoft_Xna_Framework_Input_GamePadThumbSticks_get_Left(pUnboxedValue__);
}

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Input.GamePadThumbSticks.get_Right()
static Microsoft_Xna_Framework_Vector2 Microsoft_Xna_Framework_Input_GamePadThumbSticks_get_Right__Trampoline_VFunc__(System_ValueType* this__)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Input_GamePadThumbSticks* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Input_GamePadThumbSticks);
    return Microsoft_Xna_Framework_Input_GamePadThumbSticks_get_Right(pUnboxedValue__);
}

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Input.GamePadThumbSticks.set_Left(Microsoft.Xna.Framework.Vector2)
static void Microsoft_Xna_Framework_Input_GamePadThumbSticks_set_Left__Microsoft_Xna_Framework_Vector2__Trampoline_VFunc__(System_ValueType* this__, Microsoft_Xna_Framework_Vector2 value)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Input_GamePadThumbSticks* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Input_GamePadThumbSticks);
    return Microsoft_Xna_Framework_Input_GamePadThumbSticks_set_Left__Microsoft_Xna_Framework_Vector2(pUnboxedValue__, value);
}

// [7-12] Trampoline virtual function: Microsoft.Xna.Framework.Input.GamePadThumbSticks.set_Right(Microsoft.Xna.Framework.Vector2)
static void Microsoft_Xna_Framework_Input_GamePadThumbSticks_set_Right__Microsoft_Xna_Framework_Vector2__Trampoline_VFunc__(System_ValueType* this__, Microsoft_Xna_Framework_Vector2 value)
{
    il2c_assert(this__ != NULL);

    Microsoft_Xna_Framework_Input_GamePadThumbSticks* pUnboxedValue__ =  // unbox without copy: interface calls mutate the box
        il2c_unsafe_unbox__(this__, Microsoft_Xna_Framework_Input_GamePadThumbSticks);
    return Microsoft_Xna_Framework_Input_GamePadThumbSticks_set_Right__Microsoft_Xna_Framework_Vector2(pUnboxedValue__, value);
}

// [7-10-2] VTable
Microsoft_Xna_Framework_Input_GamePadThumbSticks_VTABLE_DECL__ Microsoft_Xna_Framework_Input_GamePadThumbSticks_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))Microsoft_Xna_Framework_Input_GamePadThumbSticks_Equals__System_Object__Trampoline_VFunc__,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))Microsoft_Xna_Framework_Input_GamePadThumbSticks_GetHashCode__Trampoline_VFunc__,
    (System_String* (*)(void*))System_ValueType_ToString,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Microsoft_Xna_Framework_Input_GamePadThumbSticks, "Microsoft.Xna.Framework.Input.GamePadThumbSticks", IL2C_TYPE_VALUE, sizeof(Microsoft_Xna_Framework_Input_GamePadThumbSticks), System_ValueType, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Microsoft_Xna_Framework_Input_GamePadThumbSticks, Microsoft_Xna_Framework_Vector2, _Left_k__BackingField)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Microsoft_Xna_Framework_Input_GamePadThumbSticks, Microsoft_Xna_Framework_Vector2, _Right_k__BackingField)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
