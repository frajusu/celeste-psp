// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.HiresRenderer

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.HiresRenderer

///////////////////////////////////////
// [3] Celeste.HiresRenderer.get_Buffer()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HiresRenderer_get_Buffer_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_VirtualRenderTarget* stack0_0__;
} Celeste_HiresRenderer_get_Buffer_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_VirtualRenderTarget* Celeste_HiresRenderer_get_Buffer(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HiresRenderer_get_Buffer_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_Celeste_HudTarget_REF__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.HiresRenderer.get_DrawToBuffer()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HiresRenderer_get_DrawToBuffer_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_VirtualRenderTarget* stack0_0__;
} Celeste_HiresRenderer_get_DrawToBuffer_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_HiresRenderer_get_DrawToBuffer(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HiresRenderer_get_DrawToBuffer_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Celeste_HiresRenderer_get_Buffer();
    if (frame__.stack0_0__ == NULL) goto IL_0022;
    stack0_1__ = Monocle_Engine_get_ViewWidth();
    stack1_0__ = 1920;
    if (stack0_1__ < stack1_0__) goto IL_0020;
    stack0_1__ = Monocle_Engine_get_ViewHeight();
    stack1_0__ = 1080;
    stack0_1__ = (int32_t)stack0_1__ < (int32_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0020:
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0022:
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.HiresRenderer.BeginRender(Microsoft.Xna.Framework.Graphics.BlendState,Microsoft.Xna.Framework.Graphics.SamplerState)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HiresRenderer_BeginRender__Microsoft_Xna_Framework_Graphics_BlendState_Microsoft_Xna_Framework_Graphics_SamplerState_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_BlendState* local1__;
    Microsoft_Xna_Framework_Graphics_SamplerState* local2__;
    Microsoft_Xna_Framework_Graphics_BlendState* stack0_0__;
    Microsoft_Xna_Framework_Graphics_SamplerState* stack0_1__;
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_4__;
    Microsoft_Xna_Framework_Graphics_BlendState* stack2_0__;
    Microsoft_Xna_Framework_Graphics_SamplerState* stack3_0__;
    Microsoft_Xna_Framework_Graphics_DepthStencilState* stack4_0__;
    Microsoft_Xna_Framework_Graphics_RasterizerState* stack5_0__;
} Celeste_HiresRenderer_BeginRender__Microsoft_Xna_Framework_Graphics_BlendState_Microsoft_Xna_Framework_Graphics_SamplerState_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_HiresRenderer_BeginRender__Microsoft_Xna_Framework_Graphics_BlendState_Microsoft_Xna_Framework_Graphics_SamplerState(Microsoft_Xna_Framework_Graphics_BlendState* blend, Microsoft_Xna_Framework_Graphics_SamplerState* sampler)
{
    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Matrix val;
    memset(&val, 0x00, sizeof val);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    Microsoft_Xna_Framework_Matrix stack0_3__;
    int32_t stack1_0__;
    untyped_ptr stack6_0__;
    Microsoft_Xna_Framework_Matrix stack7_0__;
    System_Nullable_Matrix_ stack7_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HiresRenderer_BeginRender__Microsoft_Xna_Framework_Graphics_BlendState_Microsoft_Xna_Framework_Graphics_SamplerState_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = blend;
    frame__.local1__ = frame__.stack0_0__;
    frame__.stack0_1__ = sampler;
    frame__.local2__ = frame__.stack0_1__;
    frame__.stack0_0__ = frame__.local1__;
    if (frame__.stack0_0__ != NULL) goto IL_000d;
    frame__.stack0_0__ = *Microsoft_Xna_Framework_Graphics_BlendState_AlphaBlend_REF__;
    frame__.local1__ = frame__.stack0_0__;
IL_000d:
    frame__.stack0_1__ = frame__.local2__;
    if (frame__.stack0_1__ != NULL) goto IL_0016;
    frame__.stack0_1__ = *Microsoft_Xna_Framework_Graphics_SamplerState_LinearClamp_REF__;
    frame__.local2__ = frame__.stack0_1__;
IL_0016:
    stack0_2__ = Celeste_HiresRenderer_get_DrawToBuffer();
    if (stack0_2__ != false) goto IL_0024;
    stack0_3__ = *Monocle_Engine_ScreenMatrix_REF__;
    goto IL_0029;
IL_0024:
    stack0_3__ = Microsoft_Xna_Framework_Matrix_get_Identity();
IL_0029:
    val = stack0_3__;
    frame__.stack0_4__ = Monocle_Draw_get_SpriteBatch();
    stack1_0__ = 0;
    frame__.stack2_0__ = frame__.local1__;
    frame__.stack3_0__ = frame__.local2__;
    frame__.stack4_0__ = *Microsoft_Xna_Framework_Graphics_DepthStencilState_Default_REF__;
    frame__.stack5_0__ = *Microsoft_Xna_Framework_Graphics_RasterizerState_CullNone_REF__;
    stack6_0__ = NULL;
    stack7_0__ = val;
    memset(&stack7_1__, 0x00, sizeof(System_Nullable_Matrix_));
    System_Nullable_Matrix___ctor__Microsoft_Xna_Framework_Matrix(&stack7_1__, stack7_0__);
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Begin__Microsoft_Xna_Framework_Graphics_SpriteSortMode_Microsoft_Xna_Framework_Graphics_BlendState_Microsoft_Xna_Framework_Graphics_SamplerState_Microsoft_Xna_Framework_Graphics_DepthStencilState_Microsoft_Xna_Framework_Graphics_RasterizerState_Microsoft_Xna_Framework_Graphics_Effect_System_Nullable_Matrix_(frame__.stack0_4__, (Microsoft_Xna_Framework_Graphics_SpriteSortMode)stack1_0__, frame__.stack2_0__, frame__.stack3_0__, frame__.stack4_0__, frame__.stack5_0__, (Microsoft_Xna_Framework_Graphics_Effect*)stack6_0__, stack7_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.HiresRenderer.EndRender()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HiresRenderer_EndRender_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_0__;
} Celeste_HiresRenderer_EndRender_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_HiresRenderer_EndRender(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HiresRenderer_EndRender_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Monocle_Draw_get_SpriteBatch();
    Microsoft_Xna_Framework_Graphics_SpriteBatch_End(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.HiresRenderer.BeforeRender(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HiresRenderer_BeforeRender__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_GraphicsDeviceManager* stack0_1__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack0_2__;
    Celeste_HiresRenderer* stack0_3__;
    Monocle_VirtualRenderTarget* stack1_0__;
    Microsoft_Xna_Framework_Graphics_RenderTarget2D* stack1_1__;
    Monocle_Scene* stack1_3__;
} Celeste_HiresRenderer_BeforeRender__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_HiresRenderer_BeforeRender__Monocle_Scene(Celeste_HiresRenderer* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_0__;
    Microsoft_Xna_Framework_Color stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HiresRenderer_BeforeRender__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = Celeste_HiresRenderer_get_DrawToBuffer();
    if (stack0_0__ == false) goto IL_003b;
    frame__.stack0_1__ = Monocle_Engine_get_Graphics();
    frame__.stack0_2__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_1__);
    frame__.stack1_0__ = Celeste_HiresRenderer_get_Buffer();
    frame__.stack1_1__ = Monocle_VirtualRenderTarget_op_Implicit__Monocle_VirtualRenderTarget(frame__.stack1_0__);
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_SetRenderTarget__Microsoft_Xna_Framework_Graphics_RenderTarget2D(frame__.stack0_2__, frame__.stack1_1__);
    frame__.stack0_1__ = Monocle_Engine_get_Graphics();
    frame__.stack0_2__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_1__);
    stack1_2__ = Microsoft_Xna_Framework_Color_get_Transparent();
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_Clear__Microsoft_Xna_Framework_Color(frame__.stack0_2__, stack1_2__);
    frame__.stack0_3__ = this__;
    frame__.stack1_3__ = scene;
    frame__.stack0_3__->vptr0__->RenderContent__Monocle_Scene(frame__.stack0_3__, frame__.stack1_3__);
IL_003b:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.HiresRenderer.Render(Monocle.Scene)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HiresRenderer_Render__Monocle_Scene_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_SpriteBatch* stack0_1__;
    Celeste_HiresRenderer* stack0_2__;
    Monocle_VirtualRenderTarget* stack1_1__;
    Microsoft_Xna_Framework_Graphics_RenderTarget2D* stack1_2__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack1_3__;
    Monocle_Scene* stack1_4__;
    Microsoft_Xna_Framework_Graphics_BlendState* stack2_0__;
    Microsoft_Xna_Framework_Graphics_SamplerState* stack3_0__;
    Microsoft_Xna_Framework_Graphics_DepthStencilState* stack4_0__;
    Microsoft_Xna_Framework_Graphics_RasterizerState* stack5_0__;
} Celeste_HiresRenderer_Render__Monocle_Scene_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_HiresRenderer_Render__Monocle_Scene(Celeste_HiresRenderer* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_0__;
    int32_t stack1_0__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector2 stack2_2__;
    float stack3_1__;
    Microsoft_Xna_Framework_Color stack3_2__;
    untyped_ptr stack6_0__;
    Microsoft_Xna_Framework_Matrix stack7_0__;
    System_Nullable_Matrix_ stack7_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HiresRenderer_Render__Monocle_Scene_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = Celeste_HiresRenderer_get_DrawToBuffer();
    if (stack0_0__ == false) goto IL_0069;
    frame__.stack0_1__ = Monocle_Draw_get_SpriteBatch();
    stack1_0__ = 0;
    frame__.stack2_0__ = *Microsoft_Xna_Framework_Graphics_BlendState_AlphaBlend_REF__;
    frame__.stack3_0__ = *Microsoft_Xna_Framework_Graphics_SamplerState_LinearClamp_REF__;
    frame__.stack4_0__ = *Microsoft_Xna_Framework_Graphics_DepthStencilState_Default_REF__;
    frame__.stack5_0__ = *Microsoft_Xna_Framework_Graphics_RasterizerState_CullNone_REF__;
    stack6_0__ = NULL;
    stack7_0__ = *Monocle_Engine_ScreenMatrix_REF__;
    memset(&stack7_1__, 0x00, sizeof(System_Nullable_Matrix_));
    System_Nullable_Matrix___ctor__Microsoft_Xna_Framework_Matrix(&stack7_1__, stack7_0__);
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Begin__Microsoft_Xna_Framework_Graphics_SpriteSortMode_Microsoft_Xna_Framework_Graphics_BlendState_Microsoft_Xna_Framework_Graphics_SamplerState_Microsoft_Xna_Framework_Graphics_DepthStencilState_Microsoft_Xna_Framework_Graphics_RasterizerState_Microsoft_Xna_Framework_Graphics_Effect_System_Nullable_Matrix_(frame__.stack0_1__, (Microsoft_Xna_Framework_Graphics_SpriteSortMode)stack1_0__, frame__.stack2_0__, frame__.stack3_0__, frame__.stack4_0__, frame__.stack5_0__, (Microsoft_Xna_Framework_Graphics_Effect*)stack6_0__, stack7_1__);
    frame__.stack0_1__ = Monocle_Draw_get_SpriteBatch();
    frame__.stack1_1__ = Celeste_HiresRenderer_get_Buffer();
    frame__.stack1_2__ = Monocle_VirtualRenderTarget_op_Implicit__Monocle_VirtualRenderTarget(frame__.stack1_1__);
    frame__.stack1_3__ = (Microsoft_Xna_Framework_Graphics_Texture2D*)frame__.stack1_2__;
    stack2_1__ = -1.0f;
    stack3_1__ = -1.0f;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack2_2__, stack2_1__, stack3_1__);
    stack3_2__ = Microsoft_Xna_Framework_Color_get_White();
    Microsoft_Xna_Framework_Graphics_SpriteBatch_Draw__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(frame__.stack0_1__, frame__.stack1_3__, stack2_2__, stack3_2__);
    frame__.stack0_1__ = Monocle_Draw_get_SpriteBatch();
    Microsoft_Xna_Framework_Graphics_SpriteBatch_End(frame__.stack0_1__);
    il2c_return_unlink(&frame__);
IL_0069:
    frame__.stack0_2__ = this__;
    frame__.stack1_4__ = scene;
    frame__.stack0_2__->vptr0__->RenderContent__Monocle_Scene(frame__.stack0_2__, frame__.stack1_4__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Virtual: Celeste.HiresRenderer.RenderContent(Monocle.Scene)

//-------------------
// [3-2] Function body:

void Celeste_HiresRenderer_RenderContent__Monocle_Scene(Celeste_HiresRenderer* this__, Monocle_Scene* scene)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.HiresRenderer..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_HiresRenderer__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_HiresRenderer* stack0_0__;
} Celeste_HiresRenderer__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_HiresRenderer__ctor(Celeste_HiresRenderer* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_HiresRenderer__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    Monocle_Renderer__ctor((Monocle_Renderer*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
Celeste_HiresRenderer_VTABLE_DECL__ Celeste_HiresRenderer_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_Object_ToString,
    (void (*)(void*, Monocle_Scene*))Monocle_Renderer_AfterRender__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_HiresRenderer_BeforeRender__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_HiresRenderer_Render__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Monocle_Renderer_Update__Monocle_Scene,
    (void (*)(void*, Monocle_Scene*))Celeste_HiresRenderer_RenderContent__Monocle_Scene,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_HiresRenderer, "Celeste.HiresRenderer", IL2C_TYPE_REFERENCE, sizeof(Celeste_HiresRenderer), Monocle_Renderer, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
