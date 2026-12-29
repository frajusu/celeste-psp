// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.GaussianBlur

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.GaussianBlur

extern il2c_arraytype(System_String)** Celeste_GaussianBlur_techniques_HANDLER__(void);
/* private static */ #define Celeste_GaussianBlur_techniques_REF__ (Celeste_GaussianBlur_techniques_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.GaussianBlur

static void Celeste_GaussianBlur__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_GaussianBlur_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_GaussianBlur_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_String)* techniques;
} Celeste_GaussianBlur_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_GaussianBlur__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_GaussianBlur_TYPE_INITIALIZER_INFORMATION__, &Celeste_GaussianBlur_STATIC_FIELDS__, Celeste_GaussianBlur__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

il2c_arraytype(System_String)** Celeste_GaussianBlur_techniques_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_GaussianBlur_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_GaussianBlur__TryIntialize__();
    }
    return &Celeste_GaussianBlur_STATIC_FIELDS__.techniques;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.GaussianBlur

///////////////////////////////////////
// [3] Celeste.GaussianBlur.Blur(Microsoft.Xna.Framework.Graphics.Texture2D,Monocle.VirtualRenderTarget,Monocle.VirtualRenderTarget,System.Single,System.Boolean,Celeste.GaussianBlur.Samples,System.Single,Celeste.GaussianBlur.Direction,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_GaussianBlur_Blur__Microsoft_Xna_Framework_Graphics_Texture2D_Monocle_VirtualRenderTarget_Monocle_VirtualRenderTarget_System_Single_System_Boolean_Celeste_GaussianBlur_Samples_System_Single_Celeste_GaussianBlur_Direction_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_Effect* fxGaussianBlur;
    System_String* text;
    Microsoft_Xna_Framework_Graphics_Effect* stack0_0__;
    il2c_arraytype(System_String)* stack0_1__;
    System_String* stack0_2__;
    Microsoft_Xna_Framework_Graphics_EffectParameterCollection* stack0_3__;
    Microsoft_Xna_Framework_Graphics_EffectParameter* stack0_4__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack0_5__;
    Monocle_Engine* stack0_6__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack0_7__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_9__;
    Monocle_VirtualRenderTarget* stack0_10__;
    Microsoft_Xna_Framework_Graphics_RenderTarget2D* stack0_11__;
    Microsoft_Xna_Framework_Graphics_Effect* stack1_1__;
    Microsoft_Xna_Framework_Graphics_EffectTechniqueCollection* stack1_2__;
    Microsoft_Xna_Framework_Graphics_EffectTechnique* stack1_3__;
    System_String* stack1_4__;
    Microsoft_Xna_Framework_Graphics_EffectParameter* stack1_5__;
    Monocle_VirtualRenderTarget* stack1_8__;
    Microsoft_Xna_Framework_Graphics_RenderTarget2D* stack1_9__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack1_12__;
    System_String* stack2_0__;
    Monocle_VirtualRenderTarget* stack2_1__;
    Microsoft_Xna_Framework_Graphics_BlendState* stack2_4__;
    Microsoft_Xna_Framework_Graphics_SamplerState* stack3_0__;
    Monocle_VirtualRenderTarget* stack3_3__;
    Microsoft_Xna_Framework_Graphics_DepthStencilState* stack4_0__;
    Monocle_VirtualRenderTarget* stack4_1__;
    Microsoft_Xna_Framework_Graphics_RasterizerState* stack5_0__;
    Monocle_VirtualRenderTarget* stack5_1__;
    Microsoft_Xna_Framework_Graphics_Effect* stack6_2__;
} Celeste_GaussianBlur_Blur__Microsoft_Xna_Framework_Graphics_Texture2D_Monocle_VirtualRenderTarget_Monocle_VirtualRenderTarget_System_Single_System_Boolean_Celeste_GaussianBlur_Samples_System_Single_Celeste_GaussianBlur_Direction_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Graphics_Texture2D* Celeste_GaussianBlur_Blur__Microsoft_Xna_Framework_Graphics_Texture2D_Monocle_VirtualRenderTarget_Monocle_VirtualRenderTarget_System_Single_System_Boolean_Celeste_GaussianBlur_Samples_System_Single_Celeste_GaussianBlur_Direction_System_Single(Microsoft_Xna_Framework_Graphics_Texture2D* texture, Monocle_VirtualRenderTarget* temp, Monocle_VirtualRenderTarget* output, float fade, bool clear, Celeste_GaussianBlur_Samples samples, float sampleScale, Celeste_GaussianBlur_Direction direction, float alpha)
{
    //-------------------
    // [3-3] Local variables (!objref):

    System_Nullable_Matrix_ local2__;
    memset(&local2__, 0x00, sizeof local2__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_8__;
    Celeste_GaussianBlur_Samples stack1_0__;
    float stack1_6__;
    Microsoft_Xna_Framework_Vector2 stack1_7__;
    Microsoft_Xna_Framework_Color stack1_10__;
    int32_t stack1_11__;
    int32_t stack2_2__;
    float stack2_3__;
    Microsoft_Xna_Framework_Rectangle stack2_5__;
    int32_t stack3_1__;
    Microsoft_Xna_Framework_Color stack3_2__;
    float stack3_4__;
    int32_t stack4_2__;
    int32_t stack5_2__;
    Celeste_GaussianBlur_Direction stack6_0__;
    untyped_ptr stack6_1__;
    int32_t stack7_0__;
    System_Nullable_Matrix_* stack7_1__;
    System_Nullable_Matrix_ stack7_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_GaussianBlur_Blur__Microsoft_Xna_Framework_Graphics_Texture2D_Monocle_VirtualRenderTarget_Monocle_VirtualRenderTarget_System_Single_System_Boolean_Celeste_GaussianBlur_Samples_System_Single_Celeste_GaussianBlur_Direction_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 31 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_GFX_FxGaussianBlur_REF__;
    frame__.fxGaussianBlur = frame__.stack0_0__;
    frame__.stack0_1__ = *Celeste_GaussianBlur_techniques_REF__;
    stack1_0__ = samples;
    frame__.stack0_2__ = il2c_array_item(frame__.stack0_1__, System_String*, stack1_0__);
    frame__.text = frame__.stack0_2__;
    frame__.stack0_0__ = frame__.fxGaussianBlur;
    if (frame__.stack0_0__ == NULL) goto IL_01e1;
    frame__.stack0_0__ = frame__.fxGaussianBlur;
    frame__.stack1_1__ = frame__.fxGaussianBlur;
    frame__.stack1_2__ = Microsoft_Xna_Framework_Graphics_Effect_get_Techniques(frame__.stack1_1__);
    frame__.stack2_0__ = frame__.text;
    frame__.stack1_3__ = Microsoft_Xna_Framework_Graphics_EffectTechniqueCollection_get_Item__System_String(frame__.stack1_2__, frame__.stack2_0__);
    Microsoft_Xna_Framework_Graphics_Effect_set_CurrentTechnique__Microsoft_Xna_Framework_Graphics_EffectTechnique(frame__.stack0_0__, frame__.stack1_3__);
    frame__.stack0_0__ = frame__.fxGaussianBlur;
    frame__.stack0_3__ = Microsoft_Xna_Framework_Graphics_Effect_get_Parameters(frame__.stack0_0__);
    frame__.stack1_4__ = Scan_string1488__;
    frame__.stack0_4__ = Microsoft_Xna_Framework_Graphics_EffectParameterCollection_get_Item__System_String(frame__.stack0_3__, frame__.stack1_4__);
    frame__.stack1_5__ = frame__.stack0_4__;
    if (frame__.stack1_5__ != NULL) goto IL_003d;
    goto IL_0043;
IL_003d:
    stack1_6__ = fade;
    Microsoft_Xna_Framework_Graphics_EffectParameter_SetValue__System_Single(frame__.stack0_4__, stack1_6__);
IL_0043:
    frame__.stack0_0__ = frame__.fxGaussianBlur;
    frame__.stack0_3__ = Microsoft_Xna_Framework_Graphics_Effect_get_Parameters(frame__.stack0_0__);
    frame__.stack1_4__ = Scan_string2573__;
    frame__.stack0_4__ = Microsoft_Xna_Framework_Graphics_EffectParameterCollection_get_Item__System_String(frame__.stack0_3__, frame__.stack1_4__);
    frame__.stack1_5__ = frame__.stack0_4__;
    if (frame__.stack1_5__ != NULL) goto IL_0059;
    goto IL_007c;
IL_0059:
    stack1_6__ = 1.0f;
    frame__.stack2_1__ = temp;
    stack2_2__ = frame__.stack2_1__->Width;
    stack2_3__ = (float)stack2_2__;
    stack1_6__ = stack1_6__ / stack2_3__;
    stack2_3__ = 0.0f;
    memset(&stack1_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_7__, stack1_6__, stack2_3__);
    stack2_3__ = sampleScale;
    stack1_7__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_7__, stack2_3__);
    Microsoft_Xna_Framework_Graphics_EffectParameter_SetValue__Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, stack1_7__);
IL_007c:
    frame__.stack0_6__ = Monocle_Engine_get_Instance();
    frame__.stack0_7__ = Microsoft_Xna_Framework_Game_get_GraphicsDevice((Microsoft_Xna_Framework_Game*)frame__.stack0_6__);
    frame__.stack1_8__ = temp;
    frame__.stack1_9__ = Monocle_VirtualRenderTarget_op_Implicit__Monocle_VirtualRenderTarget(frame__.stack1_8__);
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_SetRenderTarget__Microsoft_Xna_Framework_Graphics_RenderTarget2D(frame__.stack0_7__, frame__.stack1_9__);
    stack0_8__ = clear;
    if (stack0_8__ == false) goto IL_00a9;
    frame__.stack0_6__ = Monocle_Engine_get_Instance();
    frame__.stack0_7__ = Microsoft_Xna_Framework_Game_get_GraphicsDevice((Microsoft_Xna_Framework_Game*)frame__.stack0_6__);
    stack1_10__ = Microsoft_Xna_Framework_Color_get_Transparent();
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_Clear__Microsoft_Xna_Framework_Color(frame__.stack0_7__, stack1_10__);
IL_00a9:
    frame__.stack0_9__ = Monocle_Draw_get_SpriteBatch();
    stack1_11__ = 0;
    frame__.stack2_4__ = *Microsoft_Xna_Framework_Graphics_BlendState_AlphaBlend_REF__;
    frame__.stack3_0__ = *Microsoft_Xna_Framework_Graphics_SamplerState_PointClamp_REF__;
    frame__.stack4_0__ = *Microsoft_Xna_Framework_Graphics_DepthStencilState_Default_REF__;
    frame__.stack5_0__ = *Microsoft_Xna_Framework_Graphics_RasterizerState_CullNone_REF__;
    stack6_0__ = direction;
    stack7_0__ = 2;
    if (stack6_0__ != stack7_0__) goto IL_00cb;
    stack6_1__ = NULL;
    { frame__.stack6_2__ = (Microsoft_Xna_Framework_Graphics_Effect*)stack6_1__; goto IL_00cc; };
IL_00cb:
    frame__.stack6_2__ = frame__.fxGaussianBlur;
IL_00cc:
    stack7_1__ = &local2__;
    memset(stack7_1__, 0x00, sizeof(System_Nullable_Matrix_));
    stack7_2__ = local2__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Begin__Microsoft_Xna_Framework_Graphics_SpriteSortMode_Microsoft_Xna_Framework_Graphics_BlendState_Microsoft_Xna_Framework_Graphics_SamplerState_Microsoft_Xna_Framework_Graphics_DepthStencilState_Microsoft_Xna_Framework_Graphics_RasterizerState_Microsoft_Xna_Framework_Graphics_Effect_System_Nullable_Matrix_(frame__.stack0_9__, (Microsoft_Xna_Framework_Graphics_SpriteSortMode)stack1_11__, frame__.stack2_4__, frame__.stack3_0__, frame__.stack4_0__, frame__.stack5_0__, frame__.stack6_2__, stack7_2__);
    frame__.stack0_9__ = Monocle_Draw_get_SpriteBatch();
    frame__.stack1_12__ = texture;
    stack2_2__ = 0;
    stack3_1__ = 0;
    frame__.stack4_1__ = temp;
    stack4_2__ = frame__.stack4_1__->Width;
    frame__.stack5_1__ = temp;
    stack5_2__ = frame__.stack5_1__->Height;
    memset(&stack2_5__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack2_5__, stack2_2__, stack3_1__, stack4_2__, stack5_2__);
    stack3_2__ = Microsoft_Xna_Framework_Color_get_White();
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Draw__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Color(frame__.stack0_9__, frame__.stack1_12__, stack2_5__, stack3_2__);
    frame__.stack0_9__ = Monocle_Draw_get_SpriteBatch();
    Microsoft_Xna_Framework_Graphics_SpriteBatch_End(frame__.stack0_9__);
    frame__.stack0_0__ = frame__.fxGaussianBlur;
    frame__.stack0_3__ = Microsoft_Xna_Framework_Graphics_Effect_get_Parameters(frame__.stack0_0__);
    frame__.stack1_4__ = Scan_string2573__;
    frame__.stack0_4__ = Microsoft_Xna_Framework_Graphics_EffectParameterCollection_get_Item__System_String(frame__.stack0_3__, frame__.stack1_4__);
    frame__.stack1_5__ = frame__.stack0_4__;
    if (frame__.stack1_5__ != NULL) goto IL_011d;
    goto IL_0140;
IL_011d:
    stack1_6__ = 0.0f;
    stack2_3__ = 1.0f;
    frame__.stack3_3__ = output;
    stack3_1__ = frame__.stack3_3__->Height;
    stack3_4__ = (float)stack3_1__;
    stack2_3__ = stack2_3__ / stack3_4__;
    memset(&stack1_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_7__, stack1_6__, stack2_3__);
    stack2_3__ = sampleScale;
    stack1_7__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_7__, stack2_3__);
    Microsoft_Xna_Framework_Graphics_EffectParameter_SetValue__Microsoft_Xna_Framework_Vector2(frame__.stack0_4__, stack1_7__);
IL_0140:
    frame__.stack0_6__ = Monocle_Engine_get_Instance();
    frame__.stack0_7__ = Microsoft_Xna_Framework_Game_get_GraphicsDevice((Microsoft_Xna_Framework_Game*)frame__.stack0_6__);
    frame__.stack1_8__ = output;
    frame__.stack1_9__ = Monocle_VirtualRenderTarget_op_Implicit__Monocle_VirtualRenderTarget(frame__.stack1_8__);
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_SetRenderTarget__Microsoft_Xna_Framework_Graphics_RenderTarget2D(frame__.stack0_7__, frame__.stack1_9__);
    stack0_8__ = clear;
    if (stack0_8__ == false) goto IL_016d;
    frame__.stack0_6__ = Monocle_Engine_get_Instance();
    frame__.stack0_7__ = Microsoft_Xna_Framework_Game_get_GraphicsDevice((Microsoft_Xna_Framework_Game*)frame__.stack0_6__);
    stack1_10__ = Microsoft_Xna_Framework_Color_get_Transparent();
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_Clear__Microsoft_Xna_Framework_Color(frame__.stack0_7__, stack1_10__);
IL_016d:
    frame__.stack0_9__ = Monocle_Draw_get_SpriteBatch();
    stack1_11__ = 0;
    frame__.stack2_4__ = *Microsoft_Xna_Framework_Graphics_BlendState_AlphaBlend_REF__;
    frame__.stack3_0__ = *Microsoft_Xna_Framework_Graphics_SamplerState_PointClamp_REF__;
    frame__.stack4_0__ = *Microsoft_Xna_Framework_Graphics_DepthStencilState_Default_REF__;
    frame__.stack5_0__ = *Microsoft_Xna_Framework_Graphics_RasterizerState_CullNone_REF__;
    stack6_0__ = direction;
    stack7_0__ = 1;
    if (stack6_0__ != stack7_0__) goto IL_018f;
    stack6_1__ = NULL;
    { frame__.stack6_2__ = (Microsoft_Xna_Framework_Graphics_Effect*)stack6_1__; goto IL_0190; };
IL_018f:
    frame__.stack6_2__ = frame__.fxGaussianBlur;
IL_0190:
    stack7_1__ = &local2__;
    memset(stack7_1__, 0x00, sizeof(System_Nullable_Matrix_));
    stack7_2__ = local2__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Begin__Microsoft_Xna_Framework_Graphics_SpriteSortMode_Microsoft_Xna_Framework_Graphics_BlendState_Microsoft_Xna_Framework_Graphics_SamplerState_Microsoft_Xna_Framework_Graphics_DepthStencilState_Microsoft_Xna_Framework_Graphics_RasterizerState_Microsoft_Xna_Framework_Graphics_Effect_System_Nullable_Matrix_(frame__.stack0_9__, (Microsoft_Xna_Framework_Graphics_SpriteSortMode)stack1_11__, frame__.stack2_4__, frame__.stack3_0__, frame__.stack4_0__, frame__.stack5_0__, frame__.stack6_2__, stack7_2__);
    frame__.stack0_9__ = Monocle_Draw_get_SpriteBatch();
    frame__.stack1_8__ = temp;
    frame__.stack1_9__ = Monocle_VirtualRenderTarget_op_Implicit__Monocle_VirtualRenderTarget(frame__.stack1_8__);
    frame__.stack1_12__ = (Microsoft_Xna_Framework_Graphics_Texture2D*)frame__.stack1_9__;
    stack2_2__ = 0;
    stack3_1__ = 0;
    frame__.stack4_1__ = output;
    stack4_2__ = frame__.stack4_1__->Width;
    frame__.stack5_1__ = output;
    stack5_2__ = frame__.stack5_1__->Height;
    memset(&stack2_5__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack2_5__, stack2_2__, stack3_1__, stack4_2__, stack5_2__);
    stack3_2__ = Microsoft_Xna_Framework_Color_get_White();
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Draw__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Color(frame__.stack0_9__, frame__.stack1_12__, stack2_5__, stack3_2__);
    frame__.stack0_9__ = Monocle_Draw_get_SpriteBatch();
    Microsoft_Xna_Framework_Graphics_SpriteBatch_End(frame__.stack0_9__);
    frame__.stack0_10__ = output;
    frame__.stack0_11__ = Monocle_VirtualRenderTarget_op_Implicit__Monocle_VirtualRenderTarget(frame__.stack0_10__);
    frame__.stack0_5__ = (Microsoft_Xna_Framework_Graphics_Texture2D*)frame__.stack0_11__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_5__);
IL_01e1:
    frame__.stack0_5__ = texture;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_5__);
}

///////////////////////////////////////
// [3] Celeste.GaussianBlur..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_GaussianBlur__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_String)* stack0_1__;
    il2c_arraytype(System_String)* stack1_0__;
    System_String* stack3_0__;
} Celeste_GaussianBlur__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_GaussianBlur__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_GaussianBlur__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 3;
    frame__.stack0_1__ = il2c_new_array(System_String, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 0;
    frame__.stack3_0__ = Scan_string2875__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 1;
    frame__.stack3_0__ = Scan_string2876__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = 2;
    frame__.stack3_0__ = Scan_string2877__;
    il2c_array_item(frame__.stack1_0__, System_String*, stack2_0__) = frame__.stack3_0__;
    Celeste_GaussianBlur_STATIC_FIELDS__.techniques = frame__.stack0_1__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_GaussianBlur, "Celeste.GaussianBlur", IL2C_TYPE_REFERENCE, sizeof(Celeste_GaussianBlur), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.GaussianBlur

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.GaussianBlur.Samples

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Enum)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_GaussianBlur_Samples, "Celeste.GaussianBlur+Samples", IL2C_TYPE_INTEGER, sizeof(Celeste_GaussianBlur_Samples), System_Enum, 0, 0)
    (uintptr_t)3,
    (uintptr_t)(intptr_t)(0), (uintptr_t)"Three",
    (uintptr_t)(intptr_t)(1), (uintptr_t)"Five",
    (uintptr_t)(intptr_t)(2), (uintptr_t)"Nine",
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.GaussianBlur

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.GaussianBlur.Direction

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Enum)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_GaussianBlur_Direction, "Celeste.GaussianBlur+Direction", IL2C_TYPE_INTEGER, sizeof(Celeste_GaussianBlur_Direction), System_Enum, 0, 0)
    (uintptr_t)3,
    (uintptr_t)(intptr_t)(0), (uintptr_t)"Both",
    (uintptr_t)(intptr_t)(1), (uintptr_t)"Horizontal",
    (uintptr_t)(intptr_t)(2), (uintptr_t)"Vertical",
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
