// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Microsoft.Xna.Framework.Graphics.GraphicsDevice

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Microsoft.Xna.Framework.Graphics.GraphicsDevice

extern Microsoft_Xna_Framework_Color* Microsoft_Xna_Framework_Graphics_GraphicsDevice_DiscardColor_HANDLER__(void);
/* private static readonly */ #define Microsoft_Xna_Framework_Graphics_GraphicsDevice_DiscardColor_REF__ (Microsoft_Xna_Framework_Graphics_GraphicsDevice_DiscardColor_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Graphics.GraphicsDevice

static void Microsoft_Xna_Framework_Graphics_GraphicsDevice__cctor(void);
extern /* private static */ Microsoft_Xna_Framework_Graphics_VertexDeclaration* Microsoft_Xna_Framework_Graphics_GraphicsDevice_DeclarationOf_VertexPositionColorTexture_(void);
extern /* private static */ int32_t Microsoft_Xna_Framework_Graphics_GraphicsDevice_VertexCountOf__Microsoft_Xna_Framework_Graphics_PrimitiveType_System_Int32(Microsoft_Xna_Framework_Graphics_PrimitiveType primitiveType, int32_t primitiveCount);
extern /* private */ void Microsoft_Xna_Framework_Graphics_GraphicsDevice_Draw__Microsoft_Xna_Framework_Graphics_PrimitiveType_System_Array_System_Int32_System_Int32_System_Array_System_Int32_System_Int32_Microsoft_Xna_Framework_Graphics_VertexDeclaration_System_Boolean(Microsoft_Xna_Framework_Graphics_GraphicsDevice* this__, Microsoft_Xna_Framework_Graphics_PrimitiveType primitiveType, System_Array* vertices, int32_t vertexOffset, int32_t vertexCount, System_Array* indices, int32_t indexOffset, int32_t primitiveCount, Microsoft_Xna_Framework_Graphics_VertexDeclaration* declaration, bool bufferBacked);
extern /* private static */ Microsoft_Xna_Framework_Graphics_VertexDeclaration* Microsoft_Xna_Framework_Graphics_GraphicsDevice_DeclarationOf_VertexPositionColor_(void);
extern /* private */ void Microsoft_Xna_Framework_Graphics_GraphicsDevice_InitStates(Microsoft_Xna_Framework_Graphics_GraphicsDevice* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Microsoft_Xna_Framework_Graphics_GraphicsDevice_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static Microsoft_Xna_Framework_Color Microsoft_Xna_Framework_Graphics_GraphicsDevice_DiscardColor = { };

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Microsoft_Xna_Framework_Graphics_GraphicsDevice__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Microsoft_Xna_Framework_Graphics_GraphicsDevice_TYPE_INITIALIZER_INFORMATION__, NULL, Microsoft_Xna_Framework_Graphics_GraphicsDevice__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Microsoft_Xna_Framework_Color* Microsoft_Xna_Framework_Graphics_GraphicsDevice_DiscardColor_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_Graphics_GraphicsDevice_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_Graphics_GraphicsDevice__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_Graphics_GraphicsDevice_DiscardColor;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Microsoft.Xna.Framework.Graphics.GraphicsDevice

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.GraphicsDevice..cctor()

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_GraphicsDevice__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Color stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = Microsoft_Xna_Framework_Color_get_Black();
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_DiscardColor = stack0_0__;
    il2c_return();
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.GraphicsDevice.get_Textures()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_Textures_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack0_0__;
    Microsoft_Xna_Framework_Graphics_TextureCollection* stack0_1__;
} Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_Textures_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Graphics_TextureCollection* Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_Textures(Microsoft_Xna_Framework_Graphics_GraphicsDevice* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_Textures_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_textures;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.GraphicsDevice.SetRenderTarget(Microsoft.Xna.Framework.Graphics.RenderTarget2D)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_GraphicsDevice_SetRenderTarget__Microsoft_Xna_Framework_Graphics_RenderTarget2D_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_RenderTarget2D* stack0_0__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack0_1__;
    Microsoft_Xna_Framework_Graphics_PresentationParameters* stack0_3__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack1_0__;
    Microsoft_Xna_Framework_Graphics_RenderTarget2D* stack1_1__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack3_0__;
    Microsoft_Xna_Framework_Graphics_PresentationParameters* stack3_1__;
    Microsoft_Xna_Framework_Graphics_RenderTarget2D* stack3_3__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack4_0__;
    Microsoft_Xna_Framework_Graphics_PresentationParameters* stack4_1__;
    Microsoft_Xna_Framework_Graphics_RenderTarget2D* stack4_3__;
} Microsoft_Xna_Framework_Graphics_GraphicsDevice_SetRenderTarget__Microsoft_Xna_Framework_Graphics_RenderTarget2D_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_GraphicsDevice_SetRenderTarget__Microsoft_Xna_Framework_Graphics_RenderTarget2D(Microsoft_Xna_Framework_Graphics_GraphicsDevice* this__, Microsoft_Xna_Framework_Graphics_RenderTarget2D* renderTarget)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    bool local0__ = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    Microsoft_Xna_Framework_Graphics_RenderTargetUsage stack0_4__;
    bool stack0_5__;
    int32_t stack1_2__;
    Microsoft_Xna_Framework_Graphics_Viewport stack1_3__;
    Microsoft_Xna_Framework_Color stack1_4__;
    int32_t stack2_0__;
    int32_t stack3_2__;
    int32_t stack4_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_GraphicsDevice_SetRenderTarget__Microsoft_Xna_Framework_Graphics_RenderTarget2D_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = renderTarget;
    frame__.stack1_0__ = this__;
    frame__.stack1_1__ = frame__.stack1_0__->_renderTarget;
    if (frame__.stack0_0__ != frame__.stack1_1__) goto IL_000a;
    il2c_return_unlink(&frame__);
IL_000a:
    frame__.stack0_1__ = this__;
    frame__.stack1_1__ = renderTarget;
    frame__.stack0_1__->_renderTarget = frame__.stack1_1__;
    frame__.stack0_0__ = renderTarget;
    if (frame__.stack0_0__ != NULL) goto IL_0017;
    stack0_2__ = -1;
    goto IL_001d;
IL_0017:
    frame__.stack0_0__ = renderTarget;
    stack0_2__ = frame__.stack0_0__->handle;
IL_001d:
    Microsoft_Xna_Framework_Native_mgrt_core_set_target__System_Int32(stack0_2__);
    frame__.stack0_0__ = renderTarget;
    if (frame__.stack0_0__ != NULL) goto IL_0059;
    frame__.stack0_1__ = this__;
    stack1_2__ = 0;
    stack2_0__ = 0;
    frame__.stack3_0__ = this__;
    frame__.stack3_1__ = Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_PresentationParameters(frame__.stack3_0__);
    stack3_2__ = Microsoft_Xna_Framework_Graphics_PresentationParameters_get_BackBufferWidth(frame__.stack3_1__);
    frame__.stack4_0__ = this__;
    frame__.stack4_1__ = Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_PresentationParameters(frame__.stack4_0__);
    stack4_2__ = Microsoft_Xna_Framework_Graphics_PresentationParameters_get_BackBufferHeight(frame__.stack4_1__);
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Graphics_Viewport));
    Microsoft_Xna_Framework_Graphics_Viewport__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack1_3__, stack1_2__, stack2_0__, stack3_2__, stack4_2__);
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_set_Viewport__Microsoft_Xna_Framework_Graphics_Viewport(frame__.stack0_1__, stack1_3__);
    frame__.stack0_1__ = this__;
    frame__.stack0_3__ = Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_PresentationParameters(frame__.stack0_1__);
    stack0_4__ = Microsoft_Xna_Framework_Graphics_PresentationParameters_get_RenderTargetUsage(frame__.stack0_3__);
    stack1_2__ = 0;
    stack0_2__ = (int32_t)stack0_4__ == (int32_t)stack1_2__;
    local0__ = (bool)stack0_2__;
    goto IL_007c;
IL_0059:
    frame__.stack0_1__ = this__;
    stack1_2__ = 0;
    stack2_0__ = 0;
    frame__.stack3_3__ = renderTarget;
    stack3_2__ = Microsoft_Xna_Framework_Graphics_Texture2D_get_Width((Microsoft_Xna_Framework_Graphics_Texture2D*)frame__.stack3_3__);
    frame__.stack4_3__ = renderTarget;
    stack4_2__ = Microsoft_Xna_Framework_Graphics_Texture2D_get_Height((Microsoft_Xna_Framework_Graphics_Texture2D*)frame__.stack4_3__);
    memset(&stack1_3__, 0x00, sizeof(Microsoft_Xna_Framework_Graphics_Viewport));
    Microsoft_Xna_Framework_Graphics_Viewport__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack1_3__, stack1_2__, stack2_0__, stack3_2__, stack4_2__);
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_set_Viewport__Microsoft_Xna_Framework_Graphics_Viewport(frame__.stack0_1__, stack1_3__);
    frame__.stack0_0__ = renderTarget;
    stack0_4__ = Microsoft_Xna_Framework_Graphics_RenderTarget2D_get_RenderTargetUsage(frame__.stack0_0__);
    stack1_2__ = 0;
    stack0_2__ = (int32_t)stack0_4__ == (int32_t)stack1_2__;
    local0__ = (bool)stack0_2__;
IL_007c:
    stack0_5__ = local0__;
    if (stack0_5__ == false) goto IL_008a;
    frame__.stack0_1__ = this__;
    stack1_4__ = *Microsoft_Xna_Framework_Graphics_GraphicsDevice_DiscardColor_REF__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_Clear__Microsoft_Xna_Framework_Color(frame__.stack0_1__, stack1_4__);
IL_008a:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.GraphicsDevice.Clear(Microsoft.Xna.Framework.Color)

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_GraphicsDevice_Clear__Microsoft_Xna_Framework_Color(Microsoft_Xna_Framework_Graphics_GraphicsDevice* this__, Microsoft_Xna_Framework_Color color)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Color* stack0_0__;
    uint32_t stack0_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = &color;
    stack0_1__ = Microsoft_Xna_Framework_Color_get_PackedValue(stack0_0__);
    Microsoft_Xna_Framework_Native_mgrt_core_clear__System_UInt32(stack0_1__);
    il2c_return();
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.GraphicsDevice.set_RasterizerState(Microsoft.Xna.Framework.Graphics.RasterizerState)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_GraphicsDevice_set_RasterizerState__Microsoft_Xna_Framework_Graphics_RasterizerState_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack0_0__;
    Microsoft_Xna_Framework_Graphics_RasterizerState* stack1_0__;
} Microsoft_Xna_Framework_Graphics_GraphicsDevice_set_RasterizerState__Microsoft_Xna_Framework_Graphics_RasterizerState_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_GraphicsDevice_set_RasterizerState__Microsoft_Xna_Framework_Graphics_RasterizerState(Microsoft_Xna_Framework_Graphics_GraphicsDevice* this__, Microsoft_Xna_Framework_Graphics_RasterizerState* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_GraphicsDevice_set_RasterizerState__Microsoft_Xna_Framework_Graphics_RasterizerState_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = value;
    frame__.stack0_0__->_RasterizerState_k__BackingField = frame__.stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.GraphicsDevice.set_BlendState(Microsoft.Xna.Framework.Graphics.BlendState)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_GraphicsDevice_set_BlendState__Microsoft_Xna_Framework_Graphics_BlendState_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack0_0__;
    Microsoft_Xna_Framework_Graphics_BlendState* stack1_0__;
} Microsoft_Xna_Framework_Graphics_GraphicsDevice_set_BlendState__Microsoft_Xna_Framework_Graphics_BlendState_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_GraphicsDevice_set_BlendState__Microsoft_Xna_Framework_Graphics_BlendState(Microsoft_Xna_Framework_Graphics_GraphicsDevice* this__, Microsoft_Xna_Framework_Graphics_BlendState* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_GraphicsDevice_set_BlendState__Microsoft_Xna_Framework_Graphics_BlendState_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = value;
    frame__.stack0_0__->_BlendState_k__BackingField = frame__.stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.GraphicsDevice.set_DepthStencilState(Microsoft.Xna.Framework.Graphics.DepthStencilState)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_GraphicsDevice_set_DepthStencilState__Microsoft_Xna_Framework_Graphics_DepthStencilState_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack0_0__;
    Microsoft_Xna_Framework_Graphics_DepthStencilState* stack1_0__;
} Microsoft_Xna_Framework_Graphics_GraphicsDevice_set_DepthStencilState__Microsoft_Xna_Framework_Graphics_DepthStencilState_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_GraphicsDevice_set_DepthStencilState__Microsoft_Xna_Framework_Graphics_DepthStencilState(Microsoft_Xna_Framework_Graphics_GraphicsDevice* this__, Microsoft_Xna_Framework_Graphics_DepthStencilState* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_GraphicsDevice_set_DepthStencilState__Microsoft_Xna_Framework_Graphics_DepthStencilState_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = value;
    frame__.stack0_0__->_DepthStencilState_k__BackingField = frame__.stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.GraphicsDevice.DrawUserPrimitives(VertexPositionColorTexture)(Microsoft.Xna.Framework.Graphics.PrimitiveType,System.Array<Microsoft.Xna.Framework.Graphics.VertexPositionColorTexture>,System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_GraphicsDevice_DrawUserPrimitives_VertexPositionColorTexture___Microsoft_Xna_Framework_Graphics_PrimitiveType_System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture_System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack0_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture)* stack2_0__;
    Microsoft_Xna_Framework_Graphics_VertexDeclaration* stack5_0__;
} Microsoft_Xna_Framework_Graphics_GraphicsDevice_DrawUserPrimitives_VertexPositionColorTexture___Microsoft_Xna_Framework_Graphics_PrimitiveType_System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture_System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_GraphicsDevice_DrawUserPrimitives_VertexPositionColorTexture___Microsoft_Xna_Framework_Graphics_PrimitiveType_System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture_System_Int32_System_Int32(Microsoft_Xna_Framework_Graphics_GraphicsDevice* this__, Microsoft_Xna_Framework_Graphics_PrimitiveType primitiveType, il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture)* vertexData, int32_t vertexOffset, int32_t primitiveCount)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Graphics_PrimitiveType stack1_0__;
    int32_t stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_GraphicsDevice_DrawUserPrimitives_VertexPositionColorTexture___Microsoft_Xna_Framework_Graphics_PrimitiveType_System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture_System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = primitiveType;
    frame__.stack2_0__ = vertexData;
    stack3_0__ = vertexOffset;
    stack4_0__ = primitiveCount;
    frame__.stack5_0__ = Microsoft_Xna_Framework_Graphics_GraphicsDevice_DeclarationOf_VertexPositionColorTexture_();
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_DrawUserPrimitives_VertexPositionColorTexture___Microsoft_Xna_Framework_Graphics_PrimitiveType_System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture_System_Int32_System_Int32_Microsoft_Xna_Framework_Graphics_VertexDeclaration(frame__.stack0_0__, stack1_0__, frame__.stack2_0__, stack3_0__, stack4_0__, frame__.stack5_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.GraphicsDevice.get_SamplerStates()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_SamplerStates_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack0_0__;
    Microsoft_Xna_Framework_Graphics_SamplerStateCollection* stack0_1__;
} Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_SamplerStates_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Graphics_SamplerStateCollection* Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_SamplerStates(Microsoft_Xna_Framework_Graphics_GraphicsDevice* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_SamplerStates_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_samplerStates;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.GraphicsDevice.get_Adapter()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_Adapter_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_GraphicsAdapter* stack0_0__;
} Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_Adapter_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Graphics_GraphicsAdapter* Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_Adapter(Microsoft_Xna_Framework_Graphics_GraphicsDevice* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_Adapter_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Microsoft_Xna_Framework_Graphics_GraphicsAdapter_get_DefaultAdapter();
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.GraphicsDevice.get_Viewport()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_Viewport_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack0_0__;
} Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_Viewport_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Graphics_Viewport Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_Viewport(Microsoft_Xna_Framework_Graphics_GraphicsDevice* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Graphics_Viewport stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_Viewport_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_viewport;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.GraphicsDevice.get_IsDisposed()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_IsDisposed_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack0_0__;
} Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_IsDisposed_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_IsDisposed(Microsoft_Xna_Framework_Graphics_GraphicsDevice* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_IsDisposed_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_IsDisposed_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.GraphicsDevice.SetVertexBuffer(Microsoft.Xna.Framework.Graphics.VertexBuffer)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_GraphicsDevice_SetVertexBuffer__Microsoft_Xna_Framework_Graphics_VertexBuffer_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack0_0__;
    Microsoft_Xna_Framework_Graphics_VertexBuffer* stack1_0__;
} Microsoft_Xna_Framework_Graphics_GraphicsDevice_SetVertexBuffer__Microsoft_Xna_Framework_Graphics_VertexBuffer_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_GraphicsDevice_SetVertexBuffer__Microsoft_Xna_Framework_Graphics_VertexBuffer(Microsoft_Xna_Framework_Graphics_GraphicsDevice* this__, Microsoft_Xna_Framework_Graphics_VertexBuffer* vertexBuffer)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_GraphicsDevice_SetVertexBuffer__Microsoft_Xna_Framework_Graphics_VertexBuffer_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = vertexBuffer;
    stack2_0__ = 0;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_SetVertexBuffer__Microsoft_Xna_Framework_Graphics_VertexBuffer_System_Int32(frame__.stack0_0__, frame__.stack1_0__, stack2_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.GraphicsDevice.DrawPrimitives(Microsoft.Xna.Framework.Graphics.PrimitiveType,System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_GraphicsDevice_DrawPrimitives__Microsoft_Xna_Framework_Graphics_PrimitiveType_System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack0_0__;
    Microsoft_Xna_Framework_Graphics_VertexBuffer* stack0_1__;
    System_String* stack0_2__;
    System_InvalidOperationException* stack0_3__;
    il2c_arraytype(System_Byte)* stack0_4__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack2_0__;
    Microsoft_Xna_Framework_Graphics_VertexBuffer* stack2_1__;
    il2c_arraytype(System_Byte)* stack2_2__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack3_0__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack8_0__;
    Microsoft_Xna_Framework_Graphics_VertexBuffer* stack8_1__;
    Microsoft_Xna_Framework_Graphics_VertexDeclaration* stack8_2__;
} Microsoft_Xna_Framework_Graphics_GraphicsDevice_DrawPrimitives__Microsoft_Xna_Framework_Graphics_PrimitiveType_System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_GraphicsDevice_DrawPrimitives__Microsoft_Xna_Framework_Graphics_PrimitiveType_System_Int32_System_Int32(Microsoft_Xna_Framework_Graphics_GraphicsDevice* this__, Microsoft_Xna_Framework_Graphics_PrimitiveType primitiveType, int32_t vertexStart, int32_t primitiveCount)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Graphics_PrimitiveType stack1_0__;
    int32_t stack3_1__;
    int32_t stack4_0__;
    Microsoft_Xna_Framework_Graphics_PrimitiveType stack4_1__;
    int32_t stack5_0__;
    untyped_ptr stack5_1__;
    int32_t stack6_0__;
    int32_t stack7_0__;
    int32_t stack9_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_GraphicsDevice_DrawPrimitives__Microsoft_Xna_Framework_Graphics_PrimitiveType_System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 12 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_vertexBuffer;
    if (frame__.stack0_1__ != NULL) goto IL_0013;
    frame__.stack0_2__ = Scan_string5749__;
    frame__.stack0_3__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_3__, frame__.stack0_2__);
    il2c_throw(frame__.stack0_3__);
IL_0013:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_vertexBuffer;
    frame__.stack0_4__ = frame__.stack0_1__->MgrtData;
    if (frame__.stack0_4__ != NULL) goto IL_0021;
    il2c_return_unlink(&frame__);
IL_0021:
    frame__.stack0_0__ = this__;
    stack1_0__ = primitiveType;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->_vertexBuffer;
    frame__.stack2_2__ = frame__.stack2_1__->MgrtData;
    frame__.stack3_0__ = this__;
    stack3_1__ = frame__.stack3_0__->_vertexBufferOffset;
    stack4_0__ = vertexStart;
    stack3_1__ = stack3_1__ + stack4_0__;
    stack4_1__ = primitiveType;
    stack5_0__ = primitiveCount;
    stack4_0__ = Microsoft_Xna_Framework_Graphics_GraphicsDevice_VertexCountOf__Microsoft_Xna_Framework_Graphics_PrimitiveType_System_Int32(stack4_1__, stack5_0__);
    stack5_1__ = NULL;
    stack6_0__ = 0;
    stack7_0__ = primitiveCount;
    frame__.stack8_0__ = this__;
    frame__.stack8_1__ = frame__.stack8_0__->_vertexBuffer;
    frame__.stack8_2__ = Microsoft_Xna_Framework_Graphics_VertexBuffer_get_VertexDeclaration(frame__.stack8_1__);
    stack9_0__ = 1;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_Draw__Microsoft_Xna_Framework_Graphics_PrimitiveType_System_Array_System_Int32_System_Int32_System_Array_System_Int32_System_Int32_Microsoft_Xna_Framework_Graphics_VertexDeclaration_System_Boolean(frame__.stack0_0__, stack1_0__, (System_Array*)frame__.stack2_2__, stack3_1__, stack4_0__, (System_Array*)stack5_1__, stack6_0__, stack7_0__, frame__.stack8_2__, (bool)stack9_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.GraphicsDevice.set_Indices(Microsoft.Xna.Framework.Graphics.IndexBuffer)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_GraphicsDevice_set_Indices__Microsoft_Xna_Framework_Graphics_IndexBuffer_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack0_0__;
    Microsoft_Xna_Framework_Graphics_IndexBuffer* stack1_0__;
} Microsoft_Xna_Framework_Graphics_GraphicsDevice_set_Indices__Microsoft_Xna_Framework_Graphics_IndexBuffer_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_GraphicsDevice_set_Indices__Microsoft_Xna_Framework_Graphics_IndexBuffer(Microsoft_Xna_Framework_Graphics_GraphicsDevice* this__, Microsoft_Xna_Framework_Graphics_IndexBuffer* value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_GraphicsDevice_set_Indices__Microsoft_Xna_Framework_Graphics_IndexBuffer_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = value;
    frame__.stack0_0__->_Indices_k__BackingField = frame__.stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.GraphicsDevice.DrawIndexedPrimitives(Microsoft.Xna.Framework.Graphics.PrimitiveType,System.Int32,System.Int32,System.Int32,System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_GraphicsDevice_DrawIndexedPrimitives__Microsoft_Xna_Framework_Graphics_PrimitiveType_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack0_0__;
} Microsoft_Xna_Framework_Graphics_GraphicsDevice_DrawIndexedPrimitives__Microsoft_Xna_Framework_Graphics_PrimitiveType_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_GraphicsDevice_DrawIndexedPrimitives__Microsoft_Xna_Framework_Graphics_PrimitiveType_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32(Microsoft_Xna_Framework_Graphics_GraphicsDevice* this__, Microsoft_Xna_Framework_Graphics_PrimitiveType primitiveType, int32_t baseVertex, int32_t minVertexIndex, int32_t numVertices, int32_t startIndex, int32_t primitiveCount)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Graphics_PrimitiveType stack1_0__;
    int32_t stack2_0__;
    int32_t stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_GraphicsDevice_DrawIndexedPrimitives__Microsoft_Xna_Framework_Graphics_PrimitiveType_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = primitiveType;
    stack2_0__ = baseVertex;
    stack3_0__ = startIndex;
    stack4_0__ = primitiveCount;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_DrawIndexedPrimitives__Microsoft_Xna_Framework_Graphics_PrimitiveType_System_Int32_System_Int32_System_Int32(frame__.stack0_0__, stack1_0__, stack2_0__, stack3_0__, stack4_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.GraphicsDevice.DrawUserPrimitives(VertexPositionColor)(Microsoft.Xna.Framework.Graphics.PrimitiveType,System.Array<Microsoft.Xna.Framework.Graphics.VertexPositionColor>,System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_GraphicsDevice_DrawUserPrimitives_VertexPositionColor___Microsoft_Xna_Framework_Graphics_PrimitiveType_System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColor_System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack0_0__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* stack2_0__;
    Microsoft_Xna_Framework_Graphics_VertexDeclaration* stack5_0__;
} Microsoft_Xna_Framework_Graphics_GraphicsDevice_DrawUserPrimitives_VertexPositionColor___Microsoft_Xna_Framework_Graphics_PrimitiveType_System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColor_System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_GraphicsDevice_DrawUserPrimitives_VertexPositionColor___Microsoft_Xna_Framework_Graphics_PrimitiveType_System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColor_System_Int32_System_Int32(Microsoft_Xna_Framework_Graphics_GraphicsDevice* this__, Microsoft_Xna_Framework_Graphics_PrimitiveType primitiveType, il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* vertexData, int32_t vertexOffset, int32_t primitiveCount)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Graphics_PrimitiveType stack1_0__;
    int32_t stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_GraphicsDevice_DrawUserPrimitives_VertexPositionColor___Microsoft_Xna_Framework_Graphics_PrimitiveType_System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColor_System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = primitiveType;
    frame__.stack2_0__ = vertexData;
    stack3_0__ = vertexOffset;
    stack4_0__ = primitiveCount;
    frame__.stack5_0__ = Microsoft_Xna_Framework_Graphics_GraphicsDevice_DeclarationOf_VertexPositionColor_();
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_DrawUserPrimitives_VertexPositionColor___Microsoft_Xna_Framework_Graphics_PrimitiveType_System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColor_System_Int32_System_Int32_Microsoft_Xna_Framework_Graphics_VertexDeclaration(frame__.stack0_0__, stack1_0__, frame__.stack2_0__, stack3_0__, stack4_0__, frame__.stack5_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.GraphicsDevice.set_Viewport(Microsoft.Xna.Framework.Graphics.Viewport)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_GraphicsDevice_set_Viewport__Microsoft_Xna_Framework_Graphics_Viewport_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack0_0__;
} Microsoft_Xna_Framework_Graphics_GraphicsDevice_set_Viewport__Microsoft_Xna_Framework_Graphics_Viewport_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_GraphicsDevice_set_Viewport__Microsoft_Xna_Framework_Graphics_Viewport(Microsoft_Xna_Framework_Graphics_GraphicsDevice* this__, Microsoft_Xna_Framework_Graphics_Viewport value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Graphics_Viewport* stack0_1__;
    int32_t stack0_2__;
    Microsoft_Xna_Framework_Graphics_Viewport stack1_0__;
    Microsoft_Xna_Framework_Graphics_Viewport* stack1_1__;
    int32_t stack1_2__;
    Microsoft_Xna_Framework_Graphics_Viewport* stack2_0__;
    int32_t stack2_1__;
    Microsoft_Xna_Framework_Graphics_Viewport* stack3_0__;
    int32_t stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_GraphicsDevice_set_Viewport__Microsoft_Xna_Framework_Graphics_Viewport_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_viewport = stack1_0__;
    stack0_1__ = &value;
    stack0_2__ = Microsoft_Xna_Framework_Graphics_Viewport_get_X(stack0_1__);
    stack1_1__ = &value;
    stack1_2__ = Microsoft_Xna_Framework_Graphics_Viewport_get_Y(stack1_1__);
    stack2_0__ = &value;
    stack2_1__ = Microsoft_Xna_Framework_Graphics_Viewport_get_Width(stack2_0__);
    stack3_0__ = &value;
    stack3_1__ = Microsoft_Xna_Framework_Graphics_Viewport_get_Height(stack3_0__);
    Microsoft_Xna_Framework_Native_mgrt_core_viewport__System_Int32_System_Int32_System_Int32_System_Int32(stack0_2__, stack1_2__, stack2_1__, stack3_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.GraphicsDevice.get_PresentationParameters()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_PresentationParameters_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack0_0__;
    Microsoft_Xna_Framework_Graphics_PresentationParameters* stack0_1__;
} Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_PresentationParameters_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Graphics_PresentationParameters* Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_PresentationParameters(Microsoft_Xna_Framework_Graphics_GraphicsDevice* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_PresentationParameters_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_presentationParameters;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.GraphicsDevice.MgrtApplyScissor(Microsoft.Xna.Framework.Graphics.RasterizerState)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_GraphicsDevice_MgrtApplyScissor__Microsoft_Xna_Framework_Graphics_RasterizerState_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack0_0__;
    Microsoft_Xna_Framework_Graphics_RasterizerState* stack0_2__;
} Microsoft_Xna_Framework_Graphics_GraphicsDevice_MgrtApplyScissor__Microsoft_Xna_Framework_Graphics_RasterizerState_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_GraphicsDevice_MgrtApplyScissor__Microsoft_Xna_Framework_Graphics_RasterizerState(Microsoft_Xna_Framework_Graphics_GraphicsDevice* this__, Microsoft_Xna_Framework_Graphics_RasterizerState* state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Rectangle local0__;
    memset(&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Rectangle stack0_1__;
    bool stack0_3__;
    int32_t stack0_4__;
    Microsoft_Xna_Framework_Rectangle stack1_0__;
    int32_t stack1_1__;
    Microsoft_Xna_Framework_Rectangle stack2_0__;
    int32_t stack2_1__;
    Microsoft_Xna_Framework_Rectangle stack3_0__;
    int32_t stack3_1__;
    Microsoft_Xna_Framework_Rectangle stack4_0__;
    int32_t stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_GraphicsDevice_MgrtApplyScissor__Microsoft_Xna_Framework_Graphics_RasterizerState_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_ScissorRectangle(frame__.stack0_0__);
    local0__ = stack0_1__;
    frame__.stack0_2__ = state;
    if (frame__.stack0_2__ == NULL) goto IL_0012;
    frame__.stack0_2__ = state;
    stack0_3__ = Microsoft_Xna_Framework_Graphics_RasterizerState_get_ScissorTestEnable(frame__.stack0_2__);
    if (stack0_3__ != false) goto IL_0015;
IL_0012:
    stack0_4__ = 0;
    goto IL_0016;
IL_0015:
    stack0_4__ = 1;
IL_0016:
    stack1_0__ = local0__;
    stack1_1__ = stack1_0__.X;
    stack2_0__ = local0__;
    stack2_1__ = stack2_0__.Y;
    stack3_0__ = local0__;
    stack3_1__ = stack3_0__.Width;
    stack4_0__ = local0__;
    stack4_1__ = stack4_0__.Height;
    Microsoft_Xna_Framework_Native_mgrt_core_scissor__System_Int32_System_Int32_System_Int32_System_Int32_System_Int32(stack0_4__, stack1_1__, stack2_1__, stack3_1__, stack4_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.GraphicsDevice.DeclarationOf(VertexPositionColorTexture)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_GraphicsDevice_DeclarationOf_VertexPositionColorTexture__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_VertexDeclaration* stack0_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture* local0___value_ptr__;
} Microsoft_Xna_Framework_Graphics_GraphicsDevice_DeclarationOf_VertexPositionColorTexture__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Graphics_VertexDeclaration* Microsoft_Xna_Framework_Graphics_GraphicsDevice_DeclarationOf_VertexPositionColorTexture_(void)
{
    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture local0__;
    memset(&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture* stack0_0__;
    Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture* stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_GraphicsDevice_DeclarationOf_VertexPositionColorTexture__EXECUTION_FRAME__ frame__ =
        { NULL, 1, 1, NULL, il2c_typeof(Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture), NULL };
    frame__.local0___value_ptr__ = &local0__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = &local0__;
    stack1_0__ = stack0_0__;
    memset(stack1_0__, 0x00, sizeof(Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture));
    frame__.stack0_1__ = Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture_Microsoft_Xna_Framework_Graphics_IVertexType_get_VertexDeclaration(stack0_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.GraphicsDevice.DrawUserPrimitives(VertexPositionColorTexture)(Microsoft.Xna.Framework.Graphics.PrimitiveType,System.Array<Microsoft.Xna.Framework.Graphics.VertexPositionColorTexture>,System.Int32,System.Int32,Microsoft.Xna.Framework.Graphics.VertexDeclaration)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_GraphicsDevice_DrawUserPrimitives_VertexPositionColorTexture___Microsoft_Xna_Framework_Graphics_PrimitiveType_System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture_System_Int32_System_Int32_Microsoft_Xna_Framework_Graphics_VertexDeclaration_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture)* stack0_0__;
    System_String* stack0_1__;
    System_ArgumentNullException* stack0_2__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack0_3__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture)* stack2_0__;
    Microsoft_Xna_Framework_Graphics_VertexDeclaration* stack8_0__;
} Microsoft_Xna_Framework_Graphics_GraphicsDevice_DrawUserPrimitives_VertexPositionColorTexture___Microsoft_Xna_Framework_Graphics_PrimitiveType_System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture_System_Int32_System_Int32_Microsoft_Xna_Framework_Graphics_VertexDeclaration_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_GraphicsDevice_DrawUserPrimitives_VertexPositionColorTexture___Microsoft_Xna_Framework_Graphics_PrimitiveType_System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture_System_Int32_System_Int32_Microsoft_Xna_Framework_Graphics_VertexDeclaration(Microsoft_Xna_Framework_Graphics_GraphicsDevice* this__, Microsoft_Xna_Framework_Graphics_PrimitiveType primitiveType, il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture)* vertexData, int32_t vertexOffset, int32_t primitiveCount, Microsoft_Xna_Framework_Graphics_VertexDeclaration* vertexDeclaration)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Graphics_PrimitiveType stack1_0__;
    int32_t stack3_0__;
    Microsoft_Xna_Framework_Graphics_PrimitiveType stack4_0__;
    int32_t stack4_1__;
    int32_t stack5_0__;
    untyped_ptr stack5_1__;
    int32_t stack6_0__;
    int32_t stack7_0__;
    int32_t stack9_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_GraphicsDevice_DrawUserPrimitives_VertexPositionColorTexture___Microsoft_Xna_Framework_Graphics_PrimitiveType_System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture_System_Int32_System_Int32_Microsoft_Xna_Framework_Graphics_VertexDeclaration_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = vertexData;
    if (frame__.stack0_0__ != NULL) goto IL_000e;
    frame__.stack0_1__ = Scan_string5750__;
    frame__.stack0_2__ = il2c_get_uninitialized_object(System_ArgumentNullException);
    System_ArgumentNullException__ctor__System_String(frame__.stack0_2__, frame__.stack0_1__);
    il2c_throw(frame__.stack0_2__);
IL_000e:
    frame__.stack0_3__ = this__;
    stack1_0__ = primitiveType;
    frame__.stack2_0__ = vertexData;
    stack3_0__ = vertexOffset;
    stack4_0__ = primitiveType;
    stack5_0__ = primitiveCount;
    stack4_1__ = Microsoft_Xna_Framework_Graphics_GraphicsDevice_VertexCountOf__Microsoft_Xna_Framework_Graphics_PrimitiveType_System_Int32(stack4_0__, stack5_0__);
    stack5_1__ = NULL;
    stack6_0__ = 0;
    stack7_0__ = primitiveCount;
    frame__.stack8_0__ = vertexDeclaration;
    stack9_0__ = 0;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_Draw__Microsoft_Xna_Framework_Graphics_PrimitiveType_System_Array_System_Int32_System_Int32_System_Array_System_Int32_System_Int32_Microsoft_Xna_Framework_Graphics_VertexDeclaration_System_Boolean(frame__.stack0_3__, stack1_0__, (System_Array*)frame__.stack2_0__, stack3_0__, stack4_1__, (System_Array*)stack5_1__, stack6_0__, stack7_0__, frame__.stack8_0__, (bool)stack9_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.GraphicsDevice.SetVertexBuffer(Microsoft.Xna.Framework.Graphics.VertexBuffer,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_GraphicsDevice_SetVertexBuffer__Microsoft_Xna_Framework_Graphics_VertexBuffer_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack0_0__;
    Microsoft_Xna_Framework_Graphics_VertexBuffer* stack1_0__;
} Microsoft_Xna_Framework_Graphics_GraphicsDevice_SetVertexBuffer__Microsoft_Xna_Framework_Graphics_VertexBuffer_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_GraphicsDevice_SetVertexBuffer__Microsoft_Xna_Framework_Graphics_VertexBuffer_System_Int32(Microsoft_Xna_Framework_Graphics_GraphicsDevice* this__, Microsoft_Xna_Framework_Graphics_VertexBuffer* vertexBuffer, int32_t vertexOffset)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_GraphicsDevice_SetVertexBuffer__Microsoft_Xna_Framework_Graphics_VertexBuffer_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = vertexBuffer;
    frame__.stack0_0__->_vertexBuffer = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = vertexOffset;
    frame__.stack0_0__->_vertexBufferOffset = stack1_1__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.GraphicsDevice.VertexCountOf(Microsoft.Xna.Framework.Graphics.PrimitiveType,System.Int32)

//-------------------
// [3-2] Function body:

int32_t Microsoft_Xna_Framework_Graphics_GraphicsDevice_VertexCountOf__Microsoft_Xna_Framework_Graphics_PrimitiveType_System_Int32(Microsoft_Xna_Framework_Graphics_PrimitiveType primitiveType, int32_t primitiveCount)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Graphics_PrimitiveType stack0_0__;
    int32_t stack0_1__;
    int32_t stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = primitiveType;
    if ((uint32_t)stack0_0__ == 0u) goto IL_0020;
    if ((uint32_t)stack0_0__ == 1u) goto IL_0024;
    if ((uint32_t)stack0_0__ == 2u) goto IL_0018;
    if ((uint32_t)stack0_0__ == 3u) goto IL_001c;
    goto IL_0024;
IL_0018:
    stack0_1__ = primitiveCount;
    stack1_0__ = 2;
    stack0_1__ = stack0_1__ * stack1_0__;
    il2c_return_with_value(stack0_1__);
IL_001c:
    stack0_1__ = primitiveCount;
    stack1_0__ = 1;
    stack0_1__ = stack0_1__ + stack1_0__;
    il2c_return_with_value(stack0_1__);
IL_0020:
    stack0_1__ = primitiveCount;
    stack1_0__ = 3;
    stack0_1__ = stack0_1__ * stack1_0__;
    il2c_return_with_value(stack0_1__);
IL_0024:
    stack0_1__ = primitiveCount;
    stack1_0__ = 2;
    stack0_1__ = stack0_1__ + stack1_0__;
    il2c_return_with_value(stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.GraphicsDevice.Draw(Microsoft.Xna.Framework.Graphics.PrimitiveType,System.Array,System.Int32,System.Int32,System.Array,System.Int32,System.Int32,Microsoft.Xna.Framework.Graphics.VertexDeclaration,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_GraphicsDevice_Draw__Microsoft_Xna_Framework_Graphics_PrimitiveType_System_Array_System_Int32_System_Int32_System_Array_System_Int32_System_Int32_Microsoft_Xna_Framework_Graphics_VertexDeclaration_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_DepthStencilState* local0__;
    Microsoft_Xna_Framework_Graphics_RasterizerState* local1__;
    Microsoft_Xna_Framework_Graphics_SamplerState* local2__;
    Microsoft_Xna_Framework_Graphics_SamplerState* local3__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack0_1__;
    Microsoft_Xna_Framework_Graphics_BlendState* stack0_2__;
    Microsoft_Xna_Framework_Graphics_SamplerStateCollection* stack0_3__;
    Microsoft_Xna_Framework_Graphics_SamplerState* stack0_4__;
    System_String* stack0_7__;
    System_InvalidOperationException* stack0_8__;
    Microsoft_Xna_Framework_Graphics_BlendState* stack1_1__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack1_2__;
    Microsoft_Xna_Framework_Graphics_DepthStencilState* stack1_3__;
    Microsoft_Xna_Framework_Graphics_RasterizerState* stack1_4__;
    Microsoft_Xna_Framework_Graphics_SamplerStateCollection* stack1_5__;
    Microsoft_Xna_Framework_Graphics_SamplerState* stack1_6__;
    System_Array* stack1_8__;
    System_String* stack1_9__;
    System_ArgumentOutOfRangeException* stack1_10__;
    Microsoft_Xna_Framework_Graphics_DepthStencilState* stack2_0__;
    Microsoft_Xna_Framework_Graphics_RasterizerState* stack2_1__;
    Microsoft_Xna_Framework_Graphics_SamplerState* stack2_3__;
    System_String* stack2_5__;
    Microsoft_Xna_Framework_Graphics_DepthStencilState* stack3_1__;
    Microsoft_Xna_Framework_Graphics_RasterizerState* stack4_0__;
    System_Array* stack4_2__;
    Microsoft_Xna_Framework_Graphics_VertexDeclaration* stack7_1__;
    il2c_arraytype(System_Int32)* stack7_2__;
} Microsoft_Xna_Framework_Graphics_GraphicsDevice_Draw__Microsoft_Xna_Framework_Graphics_PrimitiveType_System_Array_System_Int32_System_Int32_System_Array_System_Int32_System_Int32_Microsoft_Xna_Framework_Graphics_VertexDeclaration_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_GraphicsDevice_Draw__Microsoft_Xna_Framework_Graphics_PrimitiveType_System_Array_System_Int32_System_Int32_System_Array_System_Int32_System_Int32_Microsoft_Xna_Framework_Graphics_VertexDeclaration_System_Boolean(Microsoft_Xna_Framework_Graphics_GraphicsDevice* this__, Microsoft_Xna_Framework_Graphics_PrimitiveType primitiveType, System_Array* vertices, int32_t vertexOffset, int32_t vertexCount, System_Array* indices, int32_t indexOffset, int32_t primitiveCount, Microsoft_Xna_Framework_Graphics_VertexDeclaration* declaration, bool bufferBacked)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    bool stack0_5__;
    Microsoft_Xna_Framework_Graphics_PrimitiveType stack0_6__;
    int32_t stack1_0__;
    bool stack1_7__;
    int32_t stack2_2__;
    bool stack2_4__;
    int32_t stack3_0__;
    Microsoft_Xna_Framework_Graphics_CullMode stack4_1__;
    int32_t stack5_0__;
    int32_t stack6_0__;
    bool stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_GraphicsDevice_Draw__Microsoft_Xna_Framework_Graphics_PrimitiveType_System_Array_System_Int32_System_Int32_System_Array_System_Int32_System_Int32_Microsoft_Xna_Framework_Graphics_VertexDeclaration_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 28 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = primitiveCount;
    stack1_0__ = 0;
    if (stack0_0__ > stack1_0__) goto IL_0006;
    il2c_return_unlink(&frame__);
IL_0006:
    frame__.stack0_1__ = this__;
    frame__.stack0_2__ = Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_BlendState(frame__.stack0_1__);
    frame__.stack1_1__ = frame__.stack0_2__;
    if (frame__.stack1_1__ != NULL) goto IL_0015;
    frame__.stack0_2__ = *Microsoft_Xna_Framework_Graphics_BlendState_Opaque_REF__;
IL_0015:
    frame__.stack1_2__ = this__;
    frame__.stack1_3__ = Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_DepthStencilState(frame__.stack1_2__);
    frame__.stack2_0__ = frame__.stack1_3__;
    if (frame__.stack2_0__ != NULL) goto IL_0024;
    frame__.stack1_3__ = *Microsoft_Xna_Framework_Graphics_DepthStencilState_Default_REF__;
IL_0024:
    frame__.local0__ = frame__.stack1_3__;
    frame__.stack1_2__ = this__;
    frame__.stack1_4__ = Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_RasterizerState(frame__.stack1_2__);
    frame__.stack2_1__ = frame__.stack1_4__;
    if (frame__.stack2_1__ != NULL) goto IL_0034;
    frame__.stack1_4__ = *Microsoft_Xna_Framework_Graphics_RasterizerState_CullCounterClockwise_REF__;
IL_0034:
    frame__.local1__ = frame__.stack1_4__;
    frame__.stack1_2__ = this__;
    frame__.stack1_5__ = frame__.stack1_2__->_samplerStates;
    stack2_2__ = 0;
    frame__.stack1_6__ = Microsoft_Xna_Framework_Graphics_SamplerStateCollection_get_Item__System_Int32(frame__.stack1_5__, stack2_2__);
    frame__.local2__ = frame__.stack1_6__;
    stack0_0__ = Microsoft_Xna_Framework_Graphics_BlendState_get_MgrtBlend(frame__.stack0_2__);
    frame__.stack1_6__ = frame__.local2__;
    stack1_7__ = Microsoft_Xna_Framework_Graphics_SamplerState_get_MgrtLinear(frame__.stack1_6__);
    stack2_2__ = 0;
    stack1_0__ = (uint32_t)stack1_7__ > (uint32_t)stack2_2__;
    frame__.stack2_3__ = frame__.local2__;
    stack2_4__ = Microsoft_Xna_Framework_Graphics_SamplerState_get_MgrtWrap(frame__.stack2_3__);
    stack3_0__ = 0;
    stack2_2__ = (uint32_t)stack2_4__ > (uint32_t)stack3_0__;
    frame__.stack3_1__ = frame__.local0__;
    stack3_0__ = Microsoft_Xna_Framework_Graphics_DepthStencilState_get_MgrtDepth(frame__.stack3_1__);
    frame__.stack4_0__ = frame__.local1__;
    stack4_1__ = Microsoft_Xna_Framework_Graphics_RasterizerState_get_CullMode(frame__.stack4_0__);
    Microsoft_Xna_Framework_Native_mgrt_3d_state__System_Int32_System_Int32_System_Int32_System_Int32_System_Int32(stack0_0__, stack1_0__, stack2_2__, stack3_0__, (int32_t)stack4_1__);
    frame__.stack0_1__ = this__;
    frame__.stack0_3__ = frame__.stack0_1__->_samplerStates;
    stack1_0__ = 1;
    frame__.stack0_4__ = Microsoft_Xna_Framework_Graphics_SamplerStateCollection_get_Item__System_Int32(frame__.stack0_3__, stack1_0__);
    frame__.local3__ = frame__.stack0_4__;
    frame__.stack0_4__ = frame__.local3__;
    stack0_5__ = Microsoft_Xna_Framework_Graphics_SamplerState_get_MgrtLinear(frame__.stack0_4__);
    stack1_0__ = 0;
    stack0_0__ = (uint32_t)stack0_5__ > (uint32_t)stack1_0__;
    frame__.stack1_6__ = frame__.local3__;
    stack1_7__ = Microsoft_Xna_Framework_Graphics_SamplerState_get_MgrtWrap(frame__.stack1_6__);
    stack2_2__ = 0;
    stack1_0__ = (uint32_t)stack1_7__ > (uint32_t)stack2_2__;
    Microsoft_Xna_Framework_Native_mgrt_3d_sampler2__System_Int32_System_Int32(stack0_0__, stack1_0__);
    frame__.stack0_1__ = this__;
    frame__.stack1_4__ = frame__.local1__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_MgrtApplyScissor__Microsoft_Xna_Framework_Graphics_RasterizerState(frame__.stack0_1__, frame__.stack1_4__);
    stack0_6__ = primitiveType;
    frame__.stack1_8__ = vertices;
    stack2_2__ = vertexOffset;
    stack3_0__ = vertexCount;
    frame__.stack4_2__ = indices;
    stack5_0__ = indexOffset;
    stack6_0__ = primitiveCount;
    stack7_0__ = bufferBacked;
    if (stack7_0__ != false) goto IL_00ad;
    frame__.stack7_1__ = declaration;
    frame__.stack7_2__ = frame__.stack7_1__->MgrtLayout;
    goto IL_00b4;
IL_00ad:
    frame__.stack7_1__ = declaration;
    frame__.stack7_2__ = frame__.stack7_1__->MgrtLayoutBuffer;
IL_00b4:
    stack0_0__ = Microsoft_Xna_Framework_Native_mgrt_3d_draw__System_Int32_System_Array_System_Int32_System_Int32_System_Array_System_Int32_System_Int32_System_Array__System_Int32((int32_t)stack0_6__, frame__.stack1_8__, stack2_2__, stack3_0__, frame__.stack4_2__, stack5_0__, stack6_0__, frame__.stack7_2__);
    stack1_0__ = stack0_0__;
    stack2_2__ = -1;
    if (stack1_0__ != stack2_2__) goto IL_00cd;
    frame__.stack1_9__ = Scan_string5751__;
    frame__.stack2_5__ = Scan_string5752__;
    frame__.stack1_10__ = il2c_get_uninitialized_object(System_ArgumentOutOfRangeException);
    System_ArgumentOutOfRangeException__ctor__System_String_System_String(frame__.stack1_10__, frame__.stack1_9__, frame__.stack2_5__);
    il2c_throw(frame__.stack1_10__);
IL_00cd:
    stack1_0__ = -2;
    if (stack0_0__ != stack1_0__) goto IL_00dc;
    frame__.stack0_7__ = Scan_string5753__;
    frame__.stack0_8__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_8__, frame__.stack0_7__);
    il2c_throw(frame__.stack0_8__);
IL_00dc:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.GraphicsDevice.DrawIndexedPrimitives(Microsoft.Xna.Framework.Graphics.PrimitiveType,System.Int32,System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_GraphicsDevice_DrawIndexedPrimitives__Microsoft_Xna_Framework_Graphics_PrimitiveType_System_Int32_System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack0_0__;
    Microsoft_Xna_Framework_Graphics_VertexBuffer* stack0_1__;
    System_String* stack0_2__;
    System_InvalidOperationException* stack0_3__;
    Microsoft_Xna_Framework_Graphics_IndexBuffer* stack0_4__;
    il2c_arraytype(System_Byte)* stack0_5__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack2_0__;
    Microsoft_Xna_Framework_Graphics_VertexBuffer* stack2_1__;
    il2c_arraytype(System_Byte)* stack2_2__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack4_0__;
    Microsoft_Xna_Framework_Graphics_VertexBuffer* stack4_1__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack5_1__;
    Microsoft_Xna_Framework_Graphics_IndexBuffer* stack5_2__;
    System_Array* stack5_3__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack8_0__;
    Microsoft_Xna_Framework_Graphics_VertexBuffer* stack8_1__;
    Microsoft_Xna_Framework_Graphics_VertexDeclaration* stack8_2__;
} Microsoft_Xna_Framework_Graphics_GraphicsDevice_DrawIndexedPrimitives__Microsoft_Xna_Framework_Graphics_PrimitiveType_System_Int32_System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_GraphicsDevice_DrawIndexedPrimitives__Microsoft_Xna_Framework_Graphics_PrimitiveType_System_Int32_System_Int32_System_Int32(Microsoft_Xna_Framework_Graphics_GraphicsDevice* this__, Microsoft_Xna_Framework_Graphics_PrimitiveType primitiveType, int32_t baseVertex, int32_t startIndex, int32_t primitiveCount)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_6__;
    int32_t stack1_0__;
    Microsoft_Xna_Framework_Graphics_PrimitiveType stack1_1__;
    int32_t stack3_0__;
    int32_t stack4_2__;
    int32_t stack5_0__;
    int32_t stack6_0__;
    int32_t stack7_0__;
    int32_t stack9_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_GraphicsDevice_DrawIndexedPrimitives__Microsoft_Xna_Framework_Graphics_PrimitiveType_System_Int32_System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 17 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_vertexBuffer;
    if (frame__.stack0_1__ != NULL) goto IL_0013;
    frame__.stack0_2__ = Scan_string5754__;
    frame__.stack0_3__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_3__, frame__.stack0_2__);
    il2c_throw(frame__.stack0_3__);
IL_0013:
    frame__.stack0_0__ = this__;
    frame__.stack0_4__ = Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_Indices(frame__.stack0_0__);
    if (frame__.stack0_4__ != NULL) goto IL_0026;
    frame__.stack0_2__ = Scan_string5755__;
    frame__.stack0_3__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_3__, frame__.stack0_2__);
    il2c_throw(frame__.stack0_3__);
IL_0026:
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_vertexBuffer;
    frame__.stack0_5__ = frame__.stack0_1__->MgrtData;
    if (frame__.stack0_5__ != NULL) goto IL_0034;
    il2c_return_unlink(&frame__);
IL_0034:
    frame__.stack0_0__ = this__;
    stack0_6__ = frame__.stack0_0__->_vertexBufferOffset;
    stack1_0__ = baseVertex;
    stack0_6__ = stack0_6__ + stack1_0__;
    local0__ = stack0_6__;
    frame__.stack0_0__ = this__;
    stack1_1__ = primitiveType;
    frame__.stack2_0__ = this__;
    frame__.stack2_1__ = frame__.stack2_0__->_vertexBuffer;
    frame__.stack2_2__ = frame__.stack2_1__->MgrtData;
    stack3_0__ = local0__;
    frame__.stack4_0__ = this__;
    frame__.stack4_1__ = frame__.stack4_0__->_vertexBuffer;
    stack4_2__ = Microsoft_Xna_Framework_Graphics_VertexBuffer_get_VertexCount(frame__.stack4_1__);
    stack5_0__ = local0__;
    stack4_2__ = stack4_2__ - stack5_0__;
    frame__.stack5_1__ = this__;
    frame__.stack5_2__ = Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_Indices(frame__.stack5_1__);
    frame__.stack5_3__ = frame__.stack5_2__->MgrtData;
    stack6_0__ = startIndex;
    stack7_0__ = primitiveCount;
    frame__.stack8_0__ = this__;
    frame__.stack8_1__ = frame__.stack8_0__->_vertexBuffer;
    frame__.stack8_2__ = Microsoft_Xna_Framework_Graphics_VertexBuffer_get_VertexDeclaration(frame__.stack8_1__);
    stack9_0__ = 1;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_Draw__Microsoft_Xna_Framework_Graphics_PrimitiveType_System_Array_System_Int32_System_Int32_System_Array_System_Int32_System_Int32_Microsoft_Xna_Framework_Graphics_VertexDeclaration_System_Boolean(frame__.stack0_0__, stack1_1__, (System_Array*)frame__.stack2_2__, stack3_0__, stack4_2__, frame__.stack5_3__, stack6_0__, stack7_0__, frame__.stack8_2__, (bool)stack9_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.GraphicsDevice.DeclarationOf(VertexPositionColor)()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_GraphicsDevice_DeclarationOf_VertexPositionColor__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_VertexDeclaration* stack0_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local0___type__;
    const Microsoft_Xna_Framework_Graphics_VertexPositionColor* local0___value_ptr__;
} Microsoft_Xna_Framework_Graphics_GraphicsDevice_DeclarationOf_VertexPositionColor__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Graphics_VertexDeclaration* Microsoft_Xna_Framework_Graphics_GraphicsDevice_DeclarationOf_VertexPositionColor_(void)
{
    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Graphics_VertexPositionColor local0__;
    memset(&local0__, 0x00, sizeof local0__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Graphics_VertexPositionColor* stack0_0__;
    Microsoft_Xna_Framework_Graphics_VertexPositionColor* stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_GraphicsDevice_DeclarationOf_VertexPositionColor__EXECUTION_FRAME__ frame__ =
        { NULL, 1, 1, NULL, il2c_typeof(Microsoft_Xna_Framework_Graphics_VertexPositionColor), NULL };
    frame__.local0___value_ptr__ = &local0__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = &local0__;
    stack1_0__ = stack0_0__;
    memset(stack1_0__, 0x00, sizeof(Microsoft_Xna_Framework_Graphics_VertexPositionColor));
    frame__.stack0_1__ = Microsoft_Xna_Framework_Graphics_VertexPositionColor_Microsoft_Xna_Framework_Graphics_IVertexType_get_VertexDeclaration(stack0_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.GraphicsDevice.DrawUserPrimitives(VertexPositionColor)(Microsoft.Xna.Framework.Graphics.PrimitiveType,System.Array<Microsoft.Xna.Framework.Graphics.VertexPositionColor>,System.Int32,System.Int32,Microsoft.Xna.Framework.Graphics.VertexDeclaration)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_GraphicsDevice_DrawUserPrimitives_VertexPositionColor___Microsoft_Xna_Framework_Graphics_PrimitiveType_System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColor_System_Int32_System_Int32_Microsoft_Xna_Framework_Graphics_VertexDeclaration_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* stack0_0__;
    System_String* stack0_1__;
    System_ArgumentNullException* stack0_2__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack0_3__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* stack2_0__;
    Microsoft_Xna_Framework_Graphics_VertexDeclaration* stack8_0__;
} Microsoft_Xna_Framework_Graphics_GraphicsDevice_DrawUserPrimitives_VertexPositionColor___Microsoft_Xna_Framework_Graphics_PrimitiveType_System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColor_System_Int32_System_Int32_Microsoft_Xna_Framework_Graphics_VertexDeclaration_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_GraphicsDevice_DrawUserPrimitives_VertexPositionColor___Microsoft_Xna_Framework_Graphics_PrimitiveType_System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColor_System_Int32_System_Int32_Microsoft_Xna_Framework_Graphics_VertexDeclaration(Microsoft_Xna_Framework_Graphics_GraphicsDevice* this__, Microsoft_Xna_Framework_Graphics_PrimitiveType primitiveType, il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* vertexData, int32_t vertexOffset, int32_t primitiveCount, Microsoft_Xna_Framework_Graphics_VertexDeclaration* vertexDeclaration)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Graphics_PrimitiveType stack1_0__;
    int32_t stack3_0__;
    Microsoft_Xna_Framework_Graphics_PrimitiveType stack4_0__;
    int32_t stack4_1__;
    int32_t stack5_0__;
    untyped_ptr stack5_1__;
    int32_t stack6_0__;
    int32_t stack7_0__;
    int32_t stack9_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_GraphicsDevice_DrawUserPrimitives_VertexPositionColor___Microsoft_Xna_Framework_Graphics_PrimitiveType_System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColor_System_Int32_System_Int32_Microsoft_Xna_Framework_Graphics_VertexDeclaration_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = vertexData;
    if (frame__.stack0_0__ != NULL) goto IL_000e;
    frame__.stack0_1__ = Scan_string5750__;
    frame__.stack0_2__ = il2c_get_uninitialized_object(System_ArgumentNullException);
    System_ArgumentNullException__ctor__System_String(frame__.stack0_2__, frame__.stack0_1__);
    il2c_throw(frame__.stack0_2__);
IL_000e:
    frame__.stack0_3__ = this__;
    stack1_0__ = primitiveType;
    frame__.stack2_0__ = vertexData;
    stack3_0__ = vertexOffset;
    stack4_0__ = primitiveType;
    stack5_0__ = primitiveCount;
    stack4_1__ = Microsoft_Xna_Framework_Graphics_GraphicsDevice_VertexCountOf__Microsoft_Xna_Framework_Graphics_PrimitiveType_System_Int32(stack4_0__, stack5_0__);
    stack5_1__ = NULL;
    stack6_0__ = 0;
    stack7_0__ = primitiveCount;
    frame__.stack8_0__ = vertexDeclaration;
    stack9_0__ = 0;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_Draw__Microsoft_Xna_Framework_Graphics_PrimitiveType_System_Array_System_Int32_System_Int32_System_Array_System_Int32_System_Int32_Microsoft_Xna_Framework_Graphics_VertexDeclaration_System_Boolean(frame__.stack0_3__, stack1_0__, (System_Array*)frame__.stack2_0__, stack3_0__, stack4_1__, (System_Array*)stack5_1__, stack6_0__, stack7_0__, frame__.stack8_0__, (bool)stack9_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.GraphicsDevice.MgrtBackBuffer(System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_GraphicsDevice_MgrtBackBuffer__System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack0_0__;
    Microsoft_Xna_Framework_Graphics_PresentationParameters* stack0_1__;
} Microsoft_Xna_Framework_Graphics_GraphicsDevice_MgrtBackBuffer__System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_GraphicsDevice_MgrtBackBuffer__System_Int32_System_Int32(Microsoft_Xna_Framework_Graphics_GraphicsDevice* this__, int32_t width, int32_t height)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    Microsoft_Xna_Framework_Graphics_Viewport stack1_1__;
    int32_t stack2_0__;
    int32_t stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_GraphicsDevice_MgrtBackBuffer__System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_PresentationParameters(frame__.stack0_0__);
    stack1_0__ = width;
    Microsoft_Xna_Framework_Graphics_PresentationParameters_set_BackBufferWidth__System_Int32(frame__.stack0_1__, stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_PresentationParameters(frame__.stack0_0__);
    stack1_0__ = height;
    Microsoft_Xna_Framework_Graphics_PresentationParameters_set_BackBufferHeight__System_Int32(frame__.stack0_1__, stack1_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = 0;
    stack2_0__ = 0;
    stack3_0__ = width;
    stack4_0__ = height;
    memset(&stack1_1__, 0x00, sizeof(Microsoft_Xna_Framework_Graphics_Viewport));
    Microsoft_Xna_Framework_Graphics_Viewport__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack1_1__, stack1_0__, stack2_0__, stack3_0__, stack4_0__);
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_set_Viewport__Microsoft_Xna_Framework_Graphics_Viewport(frame__.stack0_0__, stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.GraphicsDevice.get_ScissorRectangle()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_ScissorRectangle_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack0_0__;
} Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_ScissorRectangle_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Rectangle Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_ScissorRectangle(Microsoft_Xna_Framework_Graphics_GraphicsDevice* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Rectangle stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_ScissorRectangle_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->_ScissorRectangle_k__BackingField;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.GraphicsDevice..ctor(System.Int32,System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_GraphicsDevice__ctor__System_Int32_System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack0_0__;
    Microsoft_Xna_Framework_Graphics_PresentationParameters* stack0_1__;
    Microsoft_Xna_Framework_Graphics_PresentationParameters* stack1_0__;
    Microsoft_Xna_Framework_Graphics_SamplerStateCollection* stack1_1__;
    Microsoft_Xna_Framework_Graphics_TextureCollection* stack1_2__;
} Microsoft_Xna_Framework_Graphics_GraphicsDevice__ctor__System_Int32_System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_GraphicsDevice__ctor__System_Int32_System_Int32(Microsoft_Xna_Framework_Graphics_GraphicsDevice* this__, int32_t backBufferWidth, int32_t backBufferHeight)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_3__;
    Microsoft_Xna_Framework_Graphics_Viewport stack1_4__;
    Microsoft_Xna_Framework_Rectangle stack1_5__;
    int32_t stack2_0__;
    int32_t stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_GraphicsDevice__ctor__System_Int32_System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_Graphics_PresentationParameters);
    Microsoft_Xna_Framework_Graphics_PresentationParameters__ctor(frame__.stack1_0__);
    frame__.stack0_0__->_presentationParameters = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_Graphics_SamplerStateCollection);
    Microsoft_Xna_Framework_Graphics_SamplerStateCollection__ctor(frame__.stack1_1__);
    frame__.stack0_0__->_samplerStates = frame__.stack1_1__;
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_Graphics_TextureCollection);
    Microsoft_Xna_Framework_Graphics_TextureCollection__ctor(frame__.stack1_2__);
    frame__.stack0_0__->_textures = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_3__ = 0;
    stack2_0__ = 0;
    stack3_0__ = backBufferWidth;
    stack4_0__ = backBufferHeight;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Graphics_Viewport));
    Microsoft_Xna_Framework_Graphics_Viewport__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack1_4__, stack1_3__, stack2_0__, stack3_0__, stack4_0__);
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_set_Viewport__Microsoft_Xna_Framework_Graphics_Viewport(frame__.stack0_0__, stack1_4__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_presentationParameters;
    stack1_3__ = backBufferWidth;
    Microsoft_Xna_Framework_Graphics_PresentationParameters_set_BackBufferWidth__System_Int32(frame__.stack0_1__, stack1_3__);
    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_presentationParameters;
    stack1_3__ = backBufferHeight;
    Microsoft_Xna_Framework_Graphics_PresentationParameters_set_BackBufferHeight__System_Int32(frame__.stack0_1__, stack1_3__);
    frame__.stack0_0__ = this__;
    stack1_3__ = 0;
    stack2_0__ = 0;
    stack3_0__ = backBufferWidth;
    stack4_0__ = backBufferHeight;
    memset(&stack1_5__, 0x00, sizeof(Microsoft_Xna_Framework_Rectangle));
    Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(&stack1_5__, stack1_3__, stack2_0__, stack3_0__, stack4_0__);
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_set_ScissorRectangle__Microsoft_Xna_Framework_Rectangle(frame__.stack0_0__, stack1_5__);
    frame__.stack0_0__ = this__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_InitStates(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.GraphicsDevice.get_BlendState()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_BlendState_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack0_0__;
    Microsoft_Xna_Framework_Graphics_BlendState* stack0_1__;
} Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_BlendState_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Graphics_BlendState* Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_BlendState(Microsoft_Xna_Framework_Graphics_GraphicsDevice* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_BlendState_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_BlendState_k__BackingField;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.GraphicsDevice.get_DepthStencilState()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_DepthStencilState_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack0_0__;
    Microsoft_Xna_Framework_Graphics_DepthStencilState* stack0_1__;
} Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_DepthStencilState_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Graphics_DepthStencilState* Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_DepthStencilState(Microsoft_Xna_Framework_Graphics_GraphicsDevice* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_DepthStencilState_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_DepthStencilState_k__BackingField;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.GraphicsDevice.get_RasterizerState()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_RasterizerState_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack0_0__;
    Microsoft_Xna_Framework_Graphics_RasterizerState* stack0_1__;
} Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_RasterizerState_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Graphics_RasterizerState* Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_RasterizerState(Microsoft_Xna_Framework_Graphics_GraphicsDevice* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_RasterizerState_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_RasterizerState_k__BackingField;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.GraphicsDevice.get_Indices()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_Indices_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack0_0__;
    Microsoft_Xna_Framework_Graphics_IndexBuffer* stack0_1__;
} Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_Indices_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Graphics_IndexBuffer* Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_Indices(Microsoft_Xna_Framework_Graphics_GraphicsDevice* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_Indices_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_Indices_k__BackingField;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.GraphicsDevice.set_ScissorRectangle(Microsoft.Xna.Framework.Rectangle)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_GraphicsDevice_set_ScissorRectangle__Microsoft_Xna_Framework_Rectangle_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack0_0__;
} Microsoft_Xna_Framework_Graphics_GraphicsDevice_set_ScissorRectangle__Microsoft_Xna_Framework_Rectangle_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_GraphicsDevice_set_ScissorRectangle__Microsoft_Xna_Framework_Rectangle(Microsoft_Xna_Framework_Graphics_GraphicsDevice* this__, Microsoft_Xna_Framework_Rectangle value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Rectangle stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_GraphicsDevice_set_ScissorRectangle__Microsoft_Xna_Framework_Rectangle_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack1_0__ = value;
    frame__.stack0_0__->_ScissorRectangle_k__BackingField = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.GraphicsDevice.InitStates()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Graphics_GraphicsDevice_InitStates_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack0_0__;
    Microsoft_Xna_Framework_Graphics_BlendState* stack1_0__;
    Microsoft_Xna_Framework_Graphics_DepthStencilState* stack1_1__;
    Microsoft_Xna_Framework_Graphics_RasterizerState* stack1_2__;
} Microsoft_Xna_Framework_Graphics_GraphicsDevice_InitStates_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_GraphicsDevice_InitStates(Microsoft_Xna_Framework_Graphics_GraphicsDevice* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Graphics_GraphicsDevice_InitStates_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = *Microsoft_Xna_Framework_Graphics_BlendState_Opaque_REF__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_set_BlendState__Microsoft_Xna_Framework_Graphics_BlendState(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = *Microsoft_Xna_Framework_Graphics_DepthStencilState_Default_REF__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_set_DepthStencilState__Microsoft_Xna_Framework_Graphics_DepthStencilState(frame__.stack0_0__, frame__.stack1_1__);
    frame__.stack0_0__ = this__;
    frame__.stack1_2__ = *Microsoft_Xna_Framework_Graphics_RasterizerState_CullCounterClockwise_REF__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_set_RasterizerState__Microsoft_Xna_Framework_Graphics_RasterizerState(frame__.stack0_0__, frame__.stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Graphics.GraphicsDevice.Present()

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Graphics_GraphicsDevice_Present(Microsoft_Xna_Framework_Graphics_GraphicsDevice* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    Microsoft_Xna_Framework_Native_mgrt_core_present();
    il2c_return();
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Microsoft_Xna_Framework_Graphics_GraphicsDevice, "Microsoft.Xna.Framework.Graphics.GraphicsDevice", IL2C_TYPE_REFERENCE, sizeof(Microsoft_Xna_Framework_Graphics_GraphicsDevice), System_Object, 11, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Graphics_GraphicsDevice, _presentationParameters)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Microsoft_Xna_Framework_Graphics_GraphicsDevice, Microsoft_Xna_Framework_Graphics_Viewport, _viewport)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Graphics_GraphicsDevice, _renderTarget)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Microsoft_Xna_Framework_Graphics_GraphicsDevice, Microsoft_Xna_Framework_Rectangle, _ScissorRectangle_k__BackingField)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Graphics_GraphicsDevice, _BlendState_k__BackingField)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Graphics_GraphicsDevice, _DepthStencilState_k__BackingField)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Graphics_GraphicsDevice, _RasterizerState_k__BackingField)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Graphics_GraphicsDevice, _samplerStates)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Graphics_GraphicsDevice, _textures)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Graphics_GraphicsDevice, _vertexBuffer)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Microsoft_Xna_Framework_Graphics_GraphicsDevice, _Indices_k__BackingField)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
