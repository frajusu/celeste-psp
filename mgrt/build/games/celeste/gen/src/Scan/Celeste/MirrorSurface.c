// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.MirrorSurface

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.MirrorSurface

extern /* private */ void Celeste_MirrorSurface_set_ReflectionColor__Microsoft_Xna_Framework_Color(Celeste_MirrorSurface* this__, Microsoft_Xna_Framework_Color value);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.MirrorSurface

///////////////////////////////////////
// [3] Celeste.MirrorSurface.get_ReflectionOffset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MirrorSurface_get_ReflectionOffset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_MirrorSurface_get_ReflectionOffset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Celeste_MirrorSurface_get_ReflectionOffset(Celeste_MirrorSurface* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MirrorSurface_get_ReflectionOffset_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string3575__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.MirrorSurface.set_ReflectionOffset(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MirrorSurface_set_ReflectionOffset__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MirrorSurface* stack0_0__;
    Celeste_MirrorSurface* stack2_0__;
    Celeste_MirrorSurface* stack3_1__;
} Celeste_MirrorSurface_set_ReflectionOffset__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MirrorSurface_set_ReflectionOffset__Microsoft_Xna_Framework_Vector2(Celeste_MirrorSurface* this__, Microsoft_Xna_Framework_Vector2 value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Color stack1_2__;
    Microsoft_Xna_Framework_Vector2* stack2_1__;
    float stack2_2__;
    float stack3_0__;
    Microsoft_Xna_Framework_Vector2* stack3_2__;
    float stack4_0__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MirrorSurface_set_ReflectionOffset__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->reflectionOffset = stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = 0.5f;
    frame__.stack2_0__ = this__;
    stack2_1__ = &frame__.stack2_0__->reflectionOffset;
    stack2_2__ = stack2_1__->X;
    stack3_0__ = 32.0f;
    stack2_2__ = stack2_2__ / stack3_0__;
    stack3_0__ = -1.0f;
    stack4_0__ = 1.0f;
    stack2_2__ = Monocle_Calc_Clamp__System_Single_System_Single_System_Single(stack2_2__, stack3_0__, stack4_0__);
    stack3_0__ = 0.5f;
    stack2_2__ = stack2_2__ * stack3_0__;
    stack1_1__ = stack1_1__ + stack2_2__;
    stack2_2__ = 0.5f;
    frame__.stack3_1__ = this__;
    stack3_2__ = &frame__.stack3_1__->reflectionOffset;
    stack3_0__ = stack3_2__->Y;
    stack4_0__ = 32.0f;
    stack3_0__ = stack3_0__ / stack4_0__;
    stack4_0__ = -1.0f;
    stack5_0__ = 1.0f;
    stack3_0__ = Monocle_Calc_Clamp__System_Single_System_Single_System_Single(stack3_0__, stack4_0__, stack5_0__);
    stack4_0__ = 0.5f;
    stack3_0__ = stack3_0__ * stack4_0__;
    stack2_2__ = stack2_2__ + stack3_0__;
    stack3_0__ = 0.0f;
    stack4_0__ = 1.0f;
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Color));
    Microsoft_Xna_Framework_Color__ctor__System_Single_System_Single_System_Single_System_Single(&stack1_2__, stack1_1__, stack2_2__, stack3_0__, stack4_0__);
    Celeste_MirrorSurface_set_ReflectionColor__Microsoft_Xna_Framework_Color(frame__.stack0_0__, stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.MirrorSurface.get_ReflectionColor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MirrorSurface_get_ReflectionColor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MirrorSurface* stack0_0__;
} Celeste_MirrorSurface_get_ReflectionColor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Color Celeste_MirrorSurface_get_ReflectionColor(Celeste_MirrorSurface* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Color stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MirrorSurface_get_ReflectionColor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_ReflectionColor_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.MirrorSurface.set_ReflectionColor(Microsoft.Xna.Framework.Color)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MirrorSurface_set_ReflectionColor__Microsoft_Xna_Framework_Color_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MirrorSurface* stack0_0__;
} Celeste_MirrorSurface_set_ReflectionColor__Microsoft_Xna_Framework_Color_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MirrorSurface_set_ReflectionColor__Microsoft_Xna_Framework_Color(Celeste_MirrorSurface* this__, Microsoft_Xna_Framework_Color value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Color stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MirrorSurface_set_ReflectionColor__Microsoft_Xna_Framework_Color_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_ReflectionColor_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.MirrorSurface..ctor(System.Action)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MirrorSurface__ctor__System_Action_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MirrorSurface* stack0_0__;
    System_Action* stack1_1__;
} Celeste_MirrorSurface__ctor__System_Action_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MirrorSurface__ctor__System_Action(Celeste_MirrorSurface* this__, System_Action* onRender)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MirrorSurface__ctor__System_Action_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    stack2_0__ = 1;
    Monocle_Component__ctor__System_Boolean_System_Boolean((Monocle_Component*)frame__.stack0_0__, (bool)stack1_0__, (bool)stack2_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = onRender;
    frame__.stack0_0__->OnRender = frame__.stack1_1__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as Monocle.Component)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_MirrorSurface, "Celeste.MirrorSurface", IL2C_TYPE_REFERENCE, sizeof(Celeste_MirrorSurface), Monocle_Component, 3, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_MirrorSurface, OnRender)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_MirrorSurface, Microsoft_Xna_Framework_Vector2, reflectionOffset)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_MirrorSurface, Microsoft_Xna_Framework_Color, _ReflectionColor_k__BackingField)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
