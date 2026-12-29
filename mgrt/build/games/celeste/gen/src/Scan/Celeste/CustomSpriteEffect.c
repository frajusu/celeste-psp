// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CustomSpriteEffect

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CustomSpriteEffect

///////////////////////////////////////
// [3] Celeste.CustomSpriteEffect..ctor(Microsoft.Xna.Framework.Graphics.Effect)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CustomSpriteEffect__ctor__Microsoft_Xna_Framework_Graphics_Effect_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_CustomSpriteEffect__ctor__Microsoft_Xna_Framework_Graphics_Effect_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CustomSpriteEffect__ctor__Microsoft_Xna_Framework_Graphics_Effect(Celeste_CustomSpriteEffect* this__, Microsoft_Xna_Framework_Graphics_Effect* effect)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CustomSpriteEffect__ctor__Microsoft_Xna_Framework_Graphics_Effect_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2316__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.CustomSpriteEffect.OnApply()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CustomSpriteEffect_OnApply_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CustomSpriteEffect* stack0_0__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack0_1__;
    Microsoft_Xna_Framework_Graphics_EffectParameter* stack0_5__;
} Celeste_CustomSpriteEffect_OnApply_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CustomSpriteEffect_OnApply(Celeste_CustomSpriteEffect* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Graphics_Viewport viewport;
    memset(&viewport, 0x00, sizeof viewport);
    Microsoft_Xna_Framework_Matrix val;
    memset(&val, 0x00, sizeof val);
    Microsoft_Xna_Framework_Matrix val2;
    memset(&val2, 0x00, sizeof val2);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Graphics_Viewport stack0_2__;
    float stack0_3__;
    Microsoft_Xna_Framework_Matrix stack0_4__;
    Microsoft_Xna_Framework_Graphics_Viewport* stack1_0__;
    int32_t stack1_1__;
    float stack1_2__;
    Microsoft_Xna_Framework_Matrix stack1_3__;
    Microsoft_Xna_Framework_Graphics_Viewport* stack2_0__;
    int32_t stack2_1__;
    float stack2_2__;
    Microsoft_Xna_Framework_Matrix stack2_3__;
    float stack3_0__;
    float stack4_0__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CustomSpriteEffect_OnApply_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Microsoft_Xna_Framework_Graphics_GraphicsResource_get_GraphicsDevice((Microsoft_Xna_Framework_Graphics_GraphicsResource*)frame__.stack0_0__);
    stack0_2__ = Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_Viewport(frame__.stack0_1__);
    viewport = stack0_2__;
    stack0_3__ = 0.0f;
    stack1_0__ = &viewport;
    stack1_1__ = Microsoft_Xna_Framework_Graphics_Viewport_get_Width(stack1_0__);
    stack1_2__ = (float)stack1_1__;
    stack2_0__ = &viewport;
    stack2_1__ = Microsoft_Xna_Framework_Graphics_Viewport_get_Height(stack2_0__);
    stack2_2__ = (float)stack2_1__;
    stack3_0__ = 0.0f;
    stack4_0__ = 0.0f;
    stack5_0__ = 1.0f;
    stack0_4__ = Microsoft_Xna_Framework_Matrix_CreateOrthographicOffCenter__System_Single_System_Single_System_Single_System_Single_System_Single_System_Single(stack0_3__, stack1_2__, stack2_2__, stack3_0__, stack4_0__, stack5_0__);
    val = stack0_4__;
    stack0_3__ = -0.5f;
    stack1_2__ = -0.5f;
    stack2_2__ = 0.0f;
    stack0_4__ = Microsoft_Xna_Framework_Matrix_CreateTranslation__System_Single_System_Single_System_Single(stack0_3__, stack1_2__, stack2_2__);
    val2 = stack0_4__;
    frame__.stack0_0__ = this__;
    frame__.stack0_5__ = frame__.stack0_0__->matrixParam;
    stack1_3__ = val2;
    stack2_3__ = val;
    stack1_3__ = Microsoft_Xna_Framework_Matrix_op_Multiply__Microsoft_Xna_Framework_Matrix_Microsoft_Xna_Framework_Matrix(stack1_3__, stack2_3__);
    Microsoft_Xna_Framework_Graphics_EffectParameter_SetValue__Microsoft_Xna_Framework_Matrix(frame__.stack0_5__, stack1_3__);
    frame__.stack0_0__ = this__;
    Microsoft_Xna_Framework_Graphics_Effect_OnApply((Microsoft_Xna_Framework_Graphics_Effect*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_CustomSpriteEffect_VTABLE_DECL__ Celeste_CustomSpriteEffect_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, bool))Microsoft_Xna_Framework_Graphics_GraphicsResource_Dispose__System_Boolean,
    (void (*)(void*))Microsoft_Xna_Framework_Graphics_Effect_MgrtApply,
    (void (*)(void*))Celeste_CustomSpriteEffect_OnApply,
};

// [7-13] VTable for System.IDisposable
System_IDisposable_VTABLE_DECL__ Celeste_CustomSpriteEffect_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_CustomSpriteEffect, System_IDisposable),
    .Dispose = (void (*)(void*))Microsoft_Xna_Framework_Graphics_GraphicsResource_Dispose,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CustomSpriteEffect, "Celeste.CustomSpriteEffect", IL2C_TYPE_REFERENCE, sizeof(Celeste_CustomSpriteEffect), Microsoft_Xna_Framework_Graphics_Effect, 1, 1)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CustomSpriteEffect, matrixParam)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_CustomSpriteEffect, System_IDisposable)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
