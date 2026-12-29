// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.BloomRenderer

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BloomRenderer

static void Celeste_BloomRenderer__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_BloomRenderer_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_BloomRenderer_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_BlendState* BlurredScreenToMask;
    Microsoft_Xna_Framework_Graphics_BlendState* AdditiveMaskToScreen;
    Microsoft_Xna_Framework_Graphics_BlendState* CutoutBlendstate;
} Celeste_BloomRenderer_STATIC_FIELDS__ = { NULL, 3, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_BloomRenderer__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_BloomRenderer_TYPE_INITIALIZER_INFORMATION__, &Celeste_BloomRenderer_STATIC_FIELDS__, Celeste_BloomRenderer__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Microsoft_Xna_Framework_Graphics_BlendState** Celeste_BloomRenderer_BlurredScreenToMask_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_BloomRenderer_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_BloomRenderer__TryIntialize__();
    }
    return &Celeste_BloomRenderer_STATIC_FIELDS__.BlurredScreenToMask;
}

Microsoft_Xna_Framework_Graphics_BlendState** Celeste_BloomRenderer_AdditiveMaskToScreen_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_BloomRenderer_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_BloomRenderer__TryIntialize__();
    }
    return &Celeste_BloomRenderer_STATIC_FIELDS__.AdditiveMaskToScreen;
}

Microsoft_Xna_Framework_Graphics_BlendState** Celeste_BloomRenderer_CutoutBlendstate_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_BloomRenderer_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_BloomRenderer__TryIntialize__();
    }
    return &Celeste_BloomRenderer_STATIC_FIELDS__.CutoutBlendstate;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.BloomRenderer

///////////////////////////////////////
// [3] Celeste.BloomRenderer..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BloomRenderer__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_BloomRenderer* stack0_0__;
    Monocle_Atlas* stack1_1__;
    Monocle_MTexture* stack1_2__;
    System_String* stack2_0__;
} Celeste_BloomRenderer__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BloomRenderer__ctor(Celeste_BloomRenderer* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BloomRenderer__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = 1.0f;
    frame__.stack0_0__->Strength = stack1_0__;
    frame__.stack0_0__ = this__;
    Monocle_Renderer__ctor((Monocle_Renderer*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = *Celeste_GFX_Game_REF__;
    frame__.stack2_0__ = Scan_string1272__;
    frame__.stack1_2__ = Monocle_Atlas_get_Item__System_String(frame__.stack1_1__, frame__.stack2_0__);
    frame__.stack0_0__->gradient = frame__.stack1_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.BloomRenderer.Apply(Monocle.VirtualRenderTarget,Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BloomRenderer_Apply__Monocle_VirtualRenderTarget_Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_BloomRenderer_Apply__Monocle_VirtualRenderTarget_Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BloomRenderer_Apply__Monocle_VirtualRenderTarget_Monocle_Scene(Celeste_BloomRenderer* this__, Monocle_VirtualRenderTarget* target, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BloomRenderer_Apply__Monocle_VirtualRenderTarget_Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string1273__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.BloomRenderer..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_BloomRenderer__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_BlendState* stack0_0__;
    Microsoft_Xna_Framework_Graphics_BlendState* stack1_0__;
} Celeste_BloomRenderer__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_BloomRenderer__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_BloomRenderer__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_Graphics_BlendState);
    Microsoft_Xna_Framework_Graphics_BlendState__ctor(frame__.stack0_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    stack2_0__ = 0;
    Microsoft_Xna_Framework_Graphics_BlendState_set_ColorSourceBlend__Microsoft_Xna_Framework_Graphics_Blend(frame__.stack1_0__, (Microsoft_Xna_Framework_Graphics_Blend)stack2_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    stack2_0__ = 1;
    Microsoft_Xna_Framework_Graphics_BlendState_set_ColorDestinationBlend__Microsoft_Xna_Framework_Graphics_Blend(frame__.stack1_0__, (Microsoft_Xna_Framework_Graphics_Blend)stack2_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    stack2_0__ = 0;
    Microsoft_Xna_Framework_Graphics_BlendState_set_ColorBlendFunction__Microsoft_Xna_Framework_Graphics_BlendFunction(frame__.stack1_0__, (Microsoft_Xna_Framework_Graphics_BlendFunction)stack2_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    stack2_0__ = 1;
    Microsoft_Xna_Framework_Graphics_BlendState_set_AlphaSourceBlend__Microsoft_Xna_Framework_Graphics_Blend(frame__.stack1_0__, (Microsoft_Xna_Framework_Graphics_Blend)stack2_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    stack2_0__ = 0;
    Microsoft_Xna_Framework_Graphics_BlendState_set_AlphaDestinationBlend__Microsoft_Xna_Framework_Graphics_Blend(frame__.stack1_0__, (Microsoft_Xna_Framework_Graphics_Blend)stack2_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    stack2_0__ = 0;
    Microsoft_Xna_Framework_Graphics_BlendState_set_AlphaBlendFunction__Microsoft_Xna_Framework_Graphics_BlendFunction(frame__.stack1_0__, (Microsoft_Xna_Framework_Graphics_BlendFunction)stack2_0__);
    Celeste_BloomRenderer_STATIC_FIELDS__.BlurredScreenToMask = frame__.stack0_0__;
    frame__.stack0_0__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_Graphics_BlendState);
    Microsoft_Xna_Framework_Graphics_BlendState__ctor(frame__.stack0_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    stack2_0__ = 4;
    Microsoft_Xna_Framework_Graphics_BlendState_set_ColorSourceBlend__Microsoft_Xna_Framework_Graphics_Blend(frame__.stack1_0__, (Microsoft_Xna_Framework_Graphics_Blend)stack2_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    stack2_0__ = 0;
    Microsoft_Xna_Framework_Graphics_BlendState_set_ColorDestinationBlend__Microsoft_Xna_Framework_Graphics_Blend(frame__.stack1_0__, (Microsoft_Xna_Framework_Graphics_Blend)stack2_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    stack2_0__ = 0;
    Microsoft_Xna_Framework_Graphics_BlendState_set_ColorBlendFunction__Microsoft_Xna_Framework_Graphics_BlendFunction(frame__.stack1_0__, (Microsoft_Xna_Framework_Graphics_BlendFunction)stack2_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    stack2_0__ = 1;
    Microsoft_Xna_Framework_Graphics_BlendState_set_AlphaSourceBlend__Microsoft_Xna_Framework_Graphics_Blend(frame__.stack1_0__, (Microsoft_Xna_Framework_Graphics_Blend)stack2_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    stack2_0__ = 0;
    Microsoft_Xna_Framework_Graphics_BlendState_set_AlphaDestinationBlend__Microsoft_Xna_Framework_Graphics_Blend(frame__.stack1_0__, (Microsoft_Xna_Framework_Graphics_Blend)stack2_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    stack2_0__ = 0;
    Microsoft_Xna_Framework_Graphics_BlendState_set_AlphaBlendFunction__Microsoft_Xna_Framework_Graphics_BlendFunction(frame__.stack1_0__, (Microsoft_Xna_Framework_Graphics_BlendFunction)stack2_0__);
    Celeste_BloomRenderer_STATIC_FIELDS__.AdditiveMaskToScreen = frame__.stack0_0__;
    frame__.stack0_0__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_Graphics_BlendState);
    Microsoft_Xna_Framework_Graphics_BlendState__ctor(frame__.stack0_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    stack2_0__ = 0;
    Microsoft_Xna_Framework_Graphics_BlendState_set_ColorSourceBlend__Microsoft_Xna_Framework_Graphics_Blend(frame__.stack1_0__, (Microsoft_Xna_Framework_Graphics_Blend)stack2_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    stack2_0__ = 0;
    Microsoft_Xna_Framework_Graphics_BlendState_set_ColorDestinationBlend__Microsoft_Xna_Framework_Graphics_Blend(frame__.stack1_0__, (Microsoft_Xna_Framework_Graphics_Blend)stack2_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    stack2_0__ = 0;
    Microsoft_Xna_Framework_Graphics_BlendState_set_AlphaSourceBlend__Microsoft_Xna_Framework_Graphics_Blend(frame__.stack1_0__, (Microsoft_Xna_Framework_Graphics_Blend)stack2_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    stack2_0__ = 0;
    Microsoft_Xna_Framework_Graphics_BlendState_set_AlphaDestinationBlend__Microsoft_Xna_Framework_Graphics_Blend(frame__.stack1_0__, (Microsoft_Xna_Framework_Graphics_Blend)stack2_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    stack2_0__ = 3;
    Microsoft_Xna_Framework_Graphics_BlendState_set_ColorBlendFunction__Microsoft_Xna_Framework_Graphics_BlendFunction(frame__.stack1_0__, (Microsoft_Xna_Framework_Graphics_BlendFunction)stack2_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    stack2_0__ = 3;
    Microsoft_Xna_Framework_Graphics_BlendState_set_AlphaBlendFunction__Microsoft_Xna_Framework_Graphics_BlendFunction(frame__.stack1_0__, (Microsoft_Xna_Framework_Graphics_BlendFunction)stack2_0__);
    Celeste_BloomRenderer_STATIC_FIELDS__.CutoutBlendstate = frame__.stack0_0__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as Monocle.Renderer)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_BloomRenderer, "Celeste.BloomRenderer", IL2C_TYPE_REFERENCE, sizeof(Celeste_BloomRenderer), Monocle_Renderer, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_BloomRenderer, gradient)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
