// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.MagicGlow

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.MagicGlow

///////////////////////////////////////
// [3] Celeste.MagicGlow.Render(Microsoft.Xna.Framework.Graphics.Texture2D,System.Single,System.Single,Microsoft.Xna.Framework.Matrix)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MagicGlow_Render__Microsoft_Xna_Framework_Graphics_Texture2D_System_Single_System_Single_Microsoft_Xna_Framework_Matrix_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_Effect* stack0_0__;
    Microsoft_Xna_Framework_Graphics_EffectParameterCollection* stack0_1__;
    Microsoft_Xna_Framework_Graphics_EffectParameter* stack0_2__;
    Microsoft_Xna_Framework_GraphicsDeviceManager* stack0_3__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack0_4__;
    Microsoft_Xna_Framework_Graphics_TextureCollection* stack0_5__;
    Microsoft_Xna_Framework_Graphics_SamplerStateCollection* stack0_6__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_7__;
    System_String* stack1_0__;
    Microsoft_Xna_Framework_Graphics_EffectParameter* stack1_1__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack1_5__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack2_0__;
    Monocle_VirtualTexture* stack2_3__;
    Microsoft_Xna_Framework_Graphics_Texture* stack2_4__;
    Microsoft_Xna_Framework_Graphics_SamplerState* stack2_5__;
    Microsoft_Xna_Framework_Graphics_BlendState* stack2_6__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack3_0__;
    Microsoft_Xna_Framework_Graphics_SamplerState* stack3_3__;
    Microsoft_Xna_Framework_Graphics_Effect* stack6_0__;
} Celeste_MagicGlow_Render__Microsoft_Xna_Framework_Graphics_Texture2D_System_Single_System_Single_Microsoft_Xna_Framework_Matrix_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MagicGlow_Render__Microsoft_Xna_Framework_Graphics_Texture2D_System_Single_System_Single_Microsoft_Xna_Framework_Matrix(Microsoft_Xna_Framework_Graphics_Texture2D* texture, float noiseEase, float direction, Microsoft_Xna_Framework_Matrix matrix)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack1_3__;
    int32_t stack1_4__;
    int32_t stack2_1__;
    float stack2_2__;
    Microsoft_Xna_Framework_Vector2 stack2_7__;
    int32_t stack3_1__;
    float stack3_2__;
    Microsoft_Xna_Framework_Color stack3_4__;
    untyped_ptr stack4_0__;
    untyped_ptr stack5_0__;
    Microsoft_Xna_Framework_Matrix stack7_0__;
    System_Nullable_Matrix_ stack7_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MagicGlow_Render__Microsoft_Xna_Framework_Graphics_Texture2D_System_Single_System_Single_Microsoft_Xna_Framework_Matrix_EXECUTION_FRAME__ frame__ =
        { NULL, 19 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_GFX_FxMagicGlow_REF__;
    frame__.stack0_1__ = Microsoft_Xna_Framework_Graphics_Effect_get_Parameters(frame__.stack0_0__);
    frame__.stack1_0__ = Scan_string2105__;
    frame__.stack0_2__ = Microsoft_Xna_Framework_Graphics_EffectParameterCollection_get_Item__System_String(frame__.stack0_1__, frame__.stack1_0__);
    frame__.stack1_1__ = frame__.stack0_2__;
    if (frame__.stack1_1__ != NULL) goto IL_001a;
    goto IL_0024;
IL_001a:
    stack1_2__ = 0.5f;
    Microsoft_Xna_Framework_Graphics_EffectParameter_SetValue__System_Single(frame__.stack0_2__, stack1_2__);
IL_0024:
    frame__.stack0_0__ = *Celeste_GFX_FxMagicGlow_REF__;
    frame__.stack0_1__ = Microsoft_Xna_Framework_Graphics_Effect_get_Parameters(frame__.stack0_0__);
    frame__.stack1_0__ = Scan_string2573__;
    frame__.stack0_2__ = Microsoft_Xna_Framework_Graphics_EffectParameterCollection_get_Item__System_String(frame__.stack0_1__, frame__.stack1_0__);
    frame__.stack1_1__ = frame__.stack0_2__;
    if (frame__.stack1_1__ != NULL) goto IL_003e;
    goto IL_006c;
IL_003e:
    stack1_2__ = 1.0f;
    frame__.stack2_0__ = texture;
    stack2_1__ = Microsoft_Xna_Framework_Graphics_Texture2D_get_Width(frame__.stack2_0__);
    stack2_2__ = (float)stack2_1__;
    stack1_2__ = stack1_2__ / stack2_2__;
    stack2_2__ = 1.0f;
    frame__.stack3_0__ = texture;
    stack3_1__ = Microsoft_Xna_Framework_Graphics_Texture2D_get_Height(frame__.stack3_0__);
    stack3_2__ = (float)stack3_1__;
    stack2_2__ = stack2_2__ / stack3_2__;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_3__, stack1_2__, stack2_2__);
    stack2_2__ = 3.0f;
    stack1_3__ = Microsoft_Xna_Framework_Vector2_op_Multiply__Microsoft_Xna_Framework_Vector2_System_Single(stack1_3__, stack2_2__);
    Microsoft_Xna_Framework_Graphics_EffectParameter_SetValue__Microsoft_Xna_Framework_Vector2(frame__.stack0_2__, stack1_3__);
IL_006c:
    frame__.stack0_0__ = *Celeste_GFX_FxMagicGlow_REF__;
    frame__.stack0_1__ = Microsoft_Xna_Framework_Graphics_Effect_get_Parameters(frame__.stack0_0__);
    frame__.stack1_0__ = Scan_string3463__;
    frame__.stack0_2__ = Microsoft_Xna_Framework_Graphics_EffectParameterCollection_get_Item__System_String(frame__.stack0_1__, frame__.stack1_0__);
    frame__.stack1_1__ = frame__.stack0_2__;
    if (frame__.stack1_1__ != NULL) goto IL_0086;
    goto IL_009a;
IL_0086:
    stack1_2__ = 1.0f;
    stack2_2__ = 0.5f;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_3__, stack1_2__, stack2_2__);
    Microsoft_Xna_Framework_Graphics_EffectParameter_SetValue__Microsoft_Xna_Framework_Vector2(frame__.stack0_2__, stack1_3__);
IL_009a:
    frame__.stack0_0__ = *Celeste_GFX_FxMagicGlow_REF__;
    frame__.stack0_1__ = Microsoft_Xna_Framework_Graphics_Effect_get_Parameters(frame__.stack0_0__);
    frame__.stack1_0__ = Scan_string3464__;
    frame__.stack0_2__ = Microsoft_Xna_Framework_Graphics_EffectParameterCollection_get_Item__System_String(frame__.stack0_1__, frame__.stack1_0__);
    frame__.stack1_1__ = frame__.stack0_2__;
    if (frame__.stack1_1__ != NULL) goto IL_00b4;
    goto IL_00c8;
IL_00b4:
    stack1_2__ = 1.0f;
    stack2_2__ = 1.0f;
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_3__, stack1_2__, stack2_2__);
    Microsoft_Xna_Framework_Graphics_EffectParameter_SetValue__Microsoft_Xna_Framework_Vector2(frame__.stack0_2__, stack1_3__);
IL_00c8:
    frame__.stack0_0__ = *Celeste_GFX_FxMagicGlow_REF__;
    frame__.stack0_1__ = Microsoft_Xna_Framework_Graphics_Effect_get_Parameters(frame__.stack0_0__);
    frame__.stack1_0__ = Scan_string2570__;
    frame__.stack0_2__ = Microsoft_Xna_Framework_Graphics_EffectParameterCollection_get_Item__System_String(frame__.stack0_1__, frame__.stack1_0__);
    frame__.stack1_1__ = frame__.stack0_2__;
    if (frame__.stack1_1__ != NULL) goto IL_00e2;
    goto IL_00ee;
IL_00e2:
    stack1_2__ = noiseEase;
    stack2_2__ = 0.05f;
    stack1_2__ = stack1_2__ * stack2_2__;
    Microsoft_Xna_Framework_Graphics_EffectParameter_SetValue__System_Single(frame__.stack0_2__, stack1_2__);
IL_00ee:
    frame__.stack0_0__ = *Celeste_GFX_FxMagicGlow_REF__;
    frame__.stack0_1__ = Microsoft_Xna_Framework_Graphics_Effect_get_Parameters(frame__.stack0_0__);
    frame__.stack1_0__ = Scan_string773__;
    frame__.stack0_2__ = Microsoft_Xna_Framework_Graphics_EffectParameterCollection_get_Item__System_String(frame__.stack0_1__, frame__.stack1_0__);
    frame__.stack1_1__ = frame__.stack0_2__;
    if (frame__.stack1_1__ != NULL) goto IL_0108;
    goto IL_0114;
IL_0108:
    stack1_2__ = 0.0f;
    stack2_2__ = direction;
    stack1_2__ = stack1_2__ - stack2_2__;
    Microsoft_Xna_Framework_Graphics_EffectParameter_SetValue__System_Single(frame__.stack0_2__, stack1_2__);
IL_0114:
    frame__.stack0_3__ = Monocle_Engine_get_Graphics();
    frame__.stack0_4__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_3__);
    frame__.stack0_5__ = Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_Textures(frame__.stack0_4__);
    stack1_4__ = 1;
    frame__.stack2_3__ = Celeste_GFX_get_MagicGlowNoise();
    frame__.stack2_0__ = Monocle_VirtualTexture_get_Texture(frame__.stack2_3__);
    frame__.stack2_4__ = (Microsoft_Xna_Framework_Graphics_Texture*)frame__.stack2_0__;
    Microsoft_Xna_Framework_Graphics_TextureCollection_set_Item__System_Int32_Microsoft_Xna_Framework_Graphics_Texture(frame__.stack0_5__, stack1_4__, frame__.stack2_4__);
    frame__.stack0_3__ = Monocle_Engine_get_Graphics();
    frame__.stack0_4__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_3__);
    frame__.stack0_6__ = Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_SamplerStates(frame__.stack0_4__);
    stack1_4__ = 1;
    frame__.stack2_5__ = *Microsoft_Xna_Framework_Graphics_SamplerState_LinearWrap_REF__;
    Microsoft_Xna_Framework_Graphics_SamplerStateCollection_set_Item__System_Int32_Microsoft_Xna_Framework_Graphics_SamplerState(frame__.stack0_6__, stack1_4__, frame__.stack2_5__);
    frame__.stack0_7__ = Monocle_Draw_get_SpriteBatch();
    stack1_4__ = 0;
    frame__.stack2_6__ = *Microsoft_Xna_Framework_Graphics_BlendState_AlphaBlend_REF__;
    frame__.stack3_3__ = *Microsoft_Xna_Framework_Graphics_SamplerState_LinearClamp_REF__;
    stack4_0__ = NULL;
    stack5_0__ = NULL;
    frame__.stack6_0__ = *Celeste_GFX_FxMagicGlow_REF__;
    stack7_0__ = matrix;
    memset(&stack7_1__, 0x00, sizeof(System_Nullable_Matrix_));
    System_Nullable_Matrix___ctor__Microsoft_Xna_Framework_Matrix(&stack7_1__, stack7_0__);
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Begin__Microsoft_Xna_Framework_Graphics_SpriteSortMode_Microsoft_Xna_Framework_Graphics_BlendState_Microsoft_Xna_Framework_Graphics_SamplerState_Microsoft_Xna_Framework_Graphics_DepthStencilState_Microsoft_Xna_Framework_Graphics_RasterizerState_Microsoft_Xna_Framework_Graphics_Effect_System_Nullable_Matrix_(frame__.stack0_7__, (Microsoft_Xna_Framework_Graphics_SpriteSortMode)stack1_4__, frame__.stack2_6__, frame__.stack3_3__, (Microsoft_Xna_Framework_Graphics_DepthStencilState*)stack4_0__, (Microsoft_Xna_Framework_Graphics_RasterizerState*)stack5_0__, frame__.stack6_0__, stack7_1__);
    frame__.stack0_7__ = Monocle_Draw_get_SpriteBatch();
    frame__.stack1_5__ = texture;
    stack2_7__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    stack3_4__ = Microsoft_Xna_Framework_Color_get_White();
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Draw__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_7__, frame__.stack1_5__, stack2_7__, stack3_4__);
    frame__.stack0_7__ = Monocle_Draw_get_SpriteBatch();
    Microsoft_Xna_Framework_Graphics_SpriteBatch_End(frame__.stack0_7__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_MagicGlow, "Celeste.MagicGlow", IL2C_TYPE_REFERENCE, sizeof(Celeste_MagicGlow), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
