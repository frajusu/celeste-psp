// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Microsoft_Xna_Framework_Graphics_GraphicsDevice Microsoft_Xna_Framework_Graphics_GraphicsDevice;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Microsoft_Xna_Framework_Graphics_GraphicsDevice_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Microsoft.Xna.Framework.Graphics.GraphicsDevice

// [1-1-2] Class layout
/* public class */ struct Microsoft_Xna_Framework_Graphics_GraphicsDevice
{
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_VTABLE_DECL__* vptr0__;
    Microsoft_Xna_Framework_Graphics_PresentationParameters* _presentationParameters;
    Microsoft_Xna_Framework_Graphics_Viewport _viewport;
    Microsoft_Xna_Framework_Graphics_RenderTarget2D* _renderTarget;
    Microsoft_Xna_Framework_Rectangle _ScissorRectangle_k__BackingField;
    Microsoft_Xna_Framework_Graphics_BlendState* _BlendState_k__BackingField;
    Microsoft_Xna_Framework_Graphics_DepthStencilState* _DepthStencilState_k__BackingField;
    Microsoft_Xna_Framework_Graphics_RasterizerState* _RasterizerState_k__BackingField;
    Microsoft_Xna_Framework_Graphics_SamplerStateCollection* _samplerStates;
    Microsoft_Xna_Framework_Graphics_TextureCollection* _textures;
    bool _IsDisposed_k__BackingField;
    Microsoft_Xna_Framework_Graphics_VertexBuffer* _vertexBuffer;
    int32_t _vertexBufferOffset;
    Microsoft_Xna_Framework_Graphics_IndexBuffer* _Indices_k__BackingField;
};

// [1-5-1] VTable (Same as System.Object)
#define Microsoft_Xna_Framework_Graphics_GraphicsDevice_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Microsoft_Xna_Framework_Graphics_GraphicsDevice);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Microsoft.Xna.Framework.Graphics.GraphicsDevice

extern Microsoft_Xna_Framework_Color* Microsoft_Xna_Framework_Graphics_GraphicsDevice_DiscardColor_HANDLER__(void);
/* private static readonly */ #define Microsoft_Xna_Framework_Graphics_GraphicsDevice_DiscardColor_REF__ (Microsoft_Xna_Framework_Graphics_GraphicsDevice_DiscardColor_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Graphics.GraphicsDevice

extern /* public */ Microsoft_Xna_Framework_Graphics_TextureCollection* Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_Textures(Microsoft_Xna_Framework_Graphics_GraphicsDevice* this__);
extern /* public */ void Microsoft_Xna_Framework_Graphics_GraphicsDevice_SetRenderTarget__Microsoft_Xna_Framework_Graphics_RenderTarget2D(Microsoft_Xna_Framework_Graphics_GraphicsDevice* this__, Microsoft_Xna_Framework_Graphics_RenderTarget2D* renderTarget);
extern /* public */ void Microsoft_Xna_Framework_Graphics_GraphicsDevice_Clear__Microsoft_Xna_Framework_Color(Microsoft_Xna_Framework_Graphics_GraphicsDevice* this__, Microsoft_Xna_Framework_Color color);
extern /* public */ void Microsoft_Xna_Framework_Graphics_GraphicsDevice_set_RasterizerState__Microsoft_Xna_Framework_Graphics_RasterizerState(Microsoft_Xna_Framework_Graphics_GraphicsDevice* this__, Microsoft_Xna_Framework_Graphics_RasterizerState* value);
extern /* public */ void Microsoft_Xna_Framework_Graphics_GraphicsDevice_set_BlendState__Microsoft_Xna_Framework_Graphics_BlendState(Microsoft_Xna_Framework_Graphics_GraphicsDevice* this__, Microsoft_Xna_Framework_Graphics_BlendState* value);
extern /* public */ void Microsoft_Xna_Framework_Graphics_GraphicsDevice_set_DepthStencilState__Microsoft_Xna_Framework_Graphics_DepthStencilState(Microsoft_Xna_Framework_Graphics_GraphicsDevice* this__, Microsoft_Xna_Framework_Graphics_DepthStencilState* value);
extern /* public */ void Microsoft_Xna_Framework_Graphics_GraphicsDevice_DrawUserPrimitives_VertexPositionColorTexture___Microsoft_Xna_Framework_Graphics_PrimitiveType_System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture_System_Int32_System_Int32(Microsoft_Xna_Framework_Graphics_GraphicsDevice* this__, Microsoft_Xna_Framework_Graphics_PrimitiveType primitiveType, il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture)* vertexData, int32_t vertexOffset, int32_t primitiveCount);
extern /* public */ Microsoft_Xna_Framework_Graphics_SamplerStateCollection* Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_SamplerStates(Microsoft_Xna_Framework_Graphics_GraphicsDevice* this__);
extern /* public */ Microsoft_Xna_Framework_Graphics_GraphicsAdapter* Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_Adapter(Microsoft_Xna_Framework_Graphics_GraphicsDevice* this__);
extern /* public */ Microsoft_Xna_Framework_Graphics_Viewport Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_Viewport(Microsoft_Xna_Framework_Graphics_GraphicsDevice* this__);
extern /* public */ bool Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_IsDisposed(Microsoft_Xna_Framework_Graphics_GraphicsDevice* this__);
extern /* public */ void Microsoft_Xna_Framework_Graphics_GraphicsDevice_SetVertexBuffer__Microsoft_Xna_Framework_Graphics_VertexBuffer(Microsoft_Xna_Framework_Graphics_GraphicsDevice* this__, Microsoft_Xna_Framework_Graphics_VertexBuffer* vertexBuffer);
extern /* public */ void Microsoft_Xna_Framework_Graphics_GraphicsDevice_DrawPrimitives__Microsoft_Xna_Framework_Graphics_PrimitiveType_System_Int32_System_Int32(Microsoft_Xna_Framework_Graphics_GraphicsDevice* this__, Microsoft_Xna_Framework_Graphics_PrimitiveType primitiveType, int32_t vertexStart, int32_t primitiveCount);
extern /* public */ void Microsoft_Xna_Framework_Graphics_GraphicsDevice_set_Indices__Microsoft_Xna_Framework_Graphics_IndexBuffer(Microsoft_Xna_Framework_Graphics_GraphicsDevice* this__, Microsoft_Xna_Framework_Graphics_IndexBuffer* value);
extern /* public */ void Microsoft_Xna_Framework_Graphics_GraphicsDevice_DrawIndexedPrimitives__Microsoft_Xna_Framework_Graphics_PrimitiveType_System_Int32_System_Int32_System_Int32_System_Int32_System_Int32(Microsoft_Xna_Framework_Graphics_GraphicsDevice* this__, Microsoft_Xna_Framework_Graphics_PrimitiveType primitiveType, int32_t baseVertex, int32_t minVertexIndex, int32_t numVertices, int32_t startIndex, int32_t primitiveCount);
extern /* public */ void Microsoft_Xna_Framework_Graphics_GraphicsDevice_DrawUserPrimitives_VertexPositionColor___Microsoft_Xna_Framework_Graphics_PrimitiveType_System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColor_System_Int32_System_Int32(Microsoft_Xna_Framework_Graphics_GraphicsDevice* this__, Microsoft_Xna_Framework_Graphics_PrimitiveType primitiveType, il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* vertexData, int32_t vertexOffset, int32_t primitiveCount);
extern /* public */ void Microsoft_Xna_Framework_Graphics_GraphicsDevice_set_Viewport__Microsoft_Xna_Framework_Graphics_Viewport(Microsoft_Xna_Framework_Graphics_GraphicsDevice* this__, Microsoft_Xna_Framework_Graphics_Viewport value);
extern /* public */ Microsoft_Xna_Framework_Graphics_PresentationParameters* Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_PresentationParameters(Microsoft_Xna_Framework_Graphics_GraphicsDevice* this__);
extern /* internal */ void Microsoft_Xna_Framework_Graphics_GraphicsDevice_MgrtApplyScissor__Microsoft_Xna_Framework_Graphics_RasterizerState(Microsoft_Xna_Framework_Graphics_GraphicsDevice* this__, Microsoft_Xna_Framework_Graphics_RasterizerState* state);
extern /* private static */ Microsoft_Xna_Framework_Graphics_VertexDeclaration* Microsoft_Xna_Framework_Graphics_GraphicsDevice_DeclarationOf_VertexPositionColorTexture_(void);
extern /* public */ void Microsoft_Xna_Framework_Graphics_GraphicsDevice_DrawUserPrimitives_VertexPositionColorTexture___Microsoft_Xna_Framework_Graphics_PrimitiveType_System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture_System_Int32_System_Int32_Microsoft_Xna_Framework_Graphics_VertexDeclaration(Microsoft_Xna_Framework_Graphics_GraphicsDevice* this__, Microsoft_Xna_Framework_Graphics_PrimitiveType primitiveType, il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture)* vertexData, int32_t vertexOffset, int32_t primitiveCount, Microsoft_Xna_Framework_Graphics_VertexDeclaration* vertexDeclaration);
extern /* public */ void Microsoft_Xna_Framework_Graphics_GraphicsDevice_SetVertexBuffer__Microsoft_Xna_Framework_Graphics_VertexBuffer_System_Int32(Microsoft_Xna_Framework_Graphics_GraphicsDevice* this__, Microsoft_Xna_Framework_Graphics_VertexBuffer* vertexBuffer, int32_t vertexOffset);
extern /* private static */ int32_t Microsoft_Xna_Framework_Graphics_GraphicsDevice_VertexCountOf__Microsoft_Xna_Framework_Graphics_PrimitiveType_System_Int32(Microsoft_Xna_Framework_Graphics_PrimitiveType primitiveType, int32_t primitiveCount);
extern /* private */ void Microsoft_Xna_Framework_Graphics_GraphicsDevice_Draw__Microsoft_Xna_Framework_Graphics_PrimitiveType_System_Array_System_Int32_System_Int32_System_Array_System_Int32_System_Int32_Microsoft_Xna_Framework_Graphics_VertexDeclaration_System_Boolean(Microsoft_Xna_Framework_Graphics_GraphicsDevice* this__, Microsoft_Xna_Framework_Graphics_PrimitiveType primitiveType, System_Array* vertices, int32_t vertexOffset, int32_t vertexCount, System_Array* indices, int32_t indexOffset, int32_t primitiveCount, Microsoft_Xna_Framework_Graphics_VertexDeclaration* declaration, bool bufferBacked);
extern /* public */ void Microsoft_Xna_Framework_Graphics_GraphicsDevice_DrawIndexedPrimitives__Microsoft_Xna_Framework_Graphics_PrimitiveType_System_Int32_System_Int32_System_Int32(Microsoft_Xna_Framework_Graphics_GraphicsDevice* this__, Microsoft_Xna_Framework_Graphics_PrimitiveType primitiveType, int32_t baseVertex, int32_t startIndex, int32_t primitiveCount);
extern /* private static */ Microsoft_Xna_Framework_Graphics_VertexDeclaration* Microsoft_Xna_Framework_Graphics_GraphicsDevice_DeclarationOf_VertexPositionColor_(void);
extern /* public */ void Microsoft_Xna_Framework_Graphics_GraphicsDevice_DrawUserPrimitives_VertexPositionColor___Microsoft_Xna_Framework_Graphics_PrimitiveType_System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColor_System_Int32_System_Int32_Microsoft_Xna_Framework_Graphics_VertexDeclaration(Microsoft_Xna_Framework_Graphics_GraphicsDevice* this__, Microsoft_Xna_Framework_Graphics_PrimitiveType primitiveType, il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* vertexData, int32_t vertexOffset, int32_t primitiveCount, Microsoft_Xna_Framework_Graphics_VertexDeclaration* vertexDeclaration);
extern /* internal */ void Microsoft_Xna_Framework_Graphics_GraphicsDevice_MgrtBackBuffer__System_Int32_System_Int32(Microsoft_Xna_Framework_Graphics_GraphicsDevice* this__, int32_t width, int32_t height);
extern /* public */ Microsoft_Xna_Framework_Rectangle Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_ScissorRectangle(Microsoft_Xna_Framework_Graphics_GraphicsDevice* this__);
extern /* internal */ void Microsoft_Xna_Framework_Graphics_GraphicsDevice__ctor__System_Int32_System_Int32(Microsoft_Xna_Framework_Graphics_GraphicsDevice* this__, int32_t backBufferWidth, int32_t backBufferHeight);
extern /* public */ Microsoft_Xna_Framework_Graphics_BlendState* Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_BlendState(Microsoft_Xna_Framework_Graphics_GraphicsDevice* this__);
extern /* public */ Microsoft_Xna_Framework_Graphics_DepthStencilState* Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_DepthStencilState(Microsoft_Xna_Framework_Graphics_GraphicsDevice* this__);
extern /* public */ Microsoft_Xna_Framework_Graphics_RasterizerState* Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_RasterizerState(Microsoft_Xna_Framework_Graphics_GraphicsDevice* this__);
extern /* public */ Microsoft_Xna_Framework_Graphics_IndexBuffer* Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_Indices(Microsoft_Xna_Framework_Graphics_GraphicsDevice* this__);
extern /* public */ void Microsoft_Xna_Framework_Graphics_GraphicsDevice_set_ScissorRectangle__Microsoft_Xna_Framework_Rectangle(Microsoft_Xna_Framework_Graphics_GraphicsDevice* this__, Microsoft_Xna_Framework_Rectangle value);
extern /* private */ void Microsoft_Xna_Framework_Graphics_GraphicsDevice_InitStates(Microsoft_Xna_Framework_Graphics_GraphicsDevice* this__);
extern /* public */ void Microsoft_Xna_Framework_Graphics_GraphicsDevice_Present(Microsoft_Xna_Framework_Graphics_GraphicsDevice* this__);

#endif

#ifdef __cplusplus
}
#endif
