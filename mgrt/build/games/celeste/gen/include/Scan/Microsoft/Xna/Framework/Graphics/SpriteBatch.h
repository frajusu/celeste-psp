// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Microsoft_Xna_Framework_Graphics_SpriteBatch Microsoft_Xna_Framework_Graphics_SpriteBatch;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Microsoft_Xna_Framework_Graphics_GraphicsResource_VTABLE_DECL___ Microsoft_Xna_Framework_Graphics_SpriteBatch_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Microsoft.Xna.Framework.Graphics.SpriteBatch

// [1-1-2] Class layout
/* public class */ struct Microsoft_Xna_Framework_Graphics_SpriteBatch
{
    Microsoft_Xna_Framework_Graphics_SpriteBatch_VTABLE_DECL__* vptr0__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    System_String* baseField1__;
    System_Object* baseField2__;
    bool baseField3__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* baseField4__;
    bool _beginCalled;
    Microsoft_Xna_Framework_Graphics_SpriteSortMode _sortMode;
    Microsoft_Xna_Framework_Graphics_BlendState* _blendState;
    Microsoft_Xna_Framework_Graphics_SamplerState* _samplerState;
    Microsoft_Xna_Framework_Matrix _matrix;
    Microsoft_Xna_Framework_Rectangle _tempRect;
    Microsoft_Xna_Framework_Vector2 _texCoordTL;
    Microsoft_Xna_Framework_Vector2 _texCoordBR;
    Microsoft_Xna_Framework_Graphics_DepthStencilState* _depthStencilState;
    Microsoft_Xna_Framework_Graphics_RasterizerState* _rasterizerState;
};

// [1-5-1] VTable (Same as Microsoft.Xna.Framework.Graphics.GraphicsResource)
#define Microsoft_Xna_Framework_Graphics_SpriteBatch_VTABLE__ Microsoft_Xna_Framework_Graphics_GraphicsResource_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Microsoft_Xna_Framework_Graphics_SpriteBatch);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Graphics.SpriteBatch

extern /* public */ void Microsoft_Xna_Framework_Graphics_SpriteBatch_Begin__Microsoft_Xna_Framework_Graphics_SpriteSortMode_Microsoft_Xna_Framework_Graphics_BlendState_Microsoft_Xna_Framework_Graphics_SamplerState_Microsoft_Xna_Framework_Graphics_DepthStencilState_Microsoft_Xna_Framework_Graphics_RasterizerState_Microsoft_Xna_Framework_Graphics_Effect_System_Nullable_Matrix_(Microsoft_Xna_Framework_Graphics_SpriteBatch* this__, Microsoft_Xna_Framework_Graphics_SpriteSortMode sortMode, Microsoft_Xna_Framework_Graphics_BlendState* blendState, Microsoft_Xna_Framework_Graphics_SamplerState* samplerState, Microsoft_Xna_Framework_Graphics_DepthStencilState* depthStencilState, Microsoft_Xna_Framework_Graphics_RasterizerState* rasterizerState, Microsoft_Xna_Framework_Graphics_Effect* effect, System_Nullable_Matrix_ transformMatrix);
extern /* public */ void Microsoft_Xna_Framework_Graphics_SpriteBatch_End(Microsoft_Xna_Framework_Graphics_SpriteBatch* this__);
extern /* public */ void Microsoft_Xna_Framework_Graphics_SpriteBatch_Draw__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Vector2_System_Nullable_Rectangle__Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Graphics_SpriteEffects_System_Single(Microsoft_Xna_Framework_Graphics_SpriteBatch* this__, Microsoft_Xna_Framework_Graphics_Texture2D* texture, Microsoft_Xna_Framework_Vector2 position, System_Nullable_Rectangle_ sourceRectangle, Microsoft_Xna_Framework_Color color, float rotation, Microsoft_Xna_Framework_Vector2 origin, float scale, Microsoft_Xna_Framework_Graphics_SpriteEffects effects, float layerDepth);
extern /* public */ void Microsoft_Xna_Framework_Graphics_SpriteBatch_MgrtDrawLine__Microsoft_Xna_Framework_Graphics_Texture2D_System_Single_System_Single_System_Single_System_Single_System_Single_System_Boolean_System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(Microsoft_Xna_Framework_Graphics_SpriteBatch* this__, Microsoft_Xna_Framework_Graphics_Texture2D* texture, float x0, float y0, float x1, float y1, float thickness, bool centered, float u0, float v0, float u1, float v1, Microsoft_Xna_Framework_Color color);
extern /* public */ void Microsoft_Xna_Framework_Graphics_SpriteBatch_Draw__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(Microsoft_Xna_Framework_Graphics_SpriteBatch* this__, Microsoft_Xna_Framework_Graphics_Texture2D* texture, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Color color);
extern /* public */ void Microsoft_Xna_Framework_Graphics_SpriteBatch_Draw__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Vector2_System_Nullable_Rectangle__Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Graphics_SpriteEffects_System_Single(Microsoft_Xna_Framework_Graphics_SpriteBatch* this__, Microsoft_Xna_Framework_Graphics_Texture2D* texture, Microsoft_Xna_Framework_Vector2 position, System_Nullable_Rectangle_ sourceRectangle, Microsoft_Xna_Framework_Color color, float rotation, Microsoft_Xna_Framework_Vector2 origin, Microsoft_Xna_Framework_Vector2 scale, Microsoft_Xna_Framework_Graphics_SpriteEffects effects, float layerDepth);
extern /* public */ void Microsoft_Xna_Framework_Graphics_SpriteBatch_Draw__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Rectangle_System_Nullable_Rectangle__Microsoft_Xna_Framework_Color(Microsoft_Xna_Framework_Graphics_SpriteBatch* this__, Microsoft_Xna_Framework_Graphics_Texture2D* texture, Microsoft_Xna_Framework_Rectangle destinationRectangle, System_Nullable_Rectangle_ sourceRectangle, Microsoft_Xna_Framework_Color color);
extern /* public */ void Microsoft_Xna_Framework_Graphics_SpriteBatch_Draw__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Color(Microsoft_Xna_Framework_Graphics_SpriteBatch* this__, Microsoft_Xna_Framework_Graphics_Texture2D* texture, Microsoft_Xna_Framework_Rectangle destinationRectangle, Microsoft_Xna_Framework_Color color);
extern /* public */ void Microsoft_Xna_Framework_Graphics_SpriteBatch_Draw__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Vector2_System_Nullable_Rectangle__Microsoft_Xna_Framework_Color(Microsoft_Xna_Framework_Graphics_SpriteBatch* this__, Microsoft_Xna_Framework_Graphics_Texture2D* texture, Microsoft_Xna_Framework_Vector2 position, System_Nullable_Rectangle_ sourceRectangle, Microsoft_Xna_Framework_Color color);
extern /* public */ void Microsoft_Xna_Framework_Graphics_SpriteBatch_DrawString__Microsoft_Xna_Framework_Graphics_SpriteFont_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Graphics_SpriteEffects_System_Single(Microsoft_Xna_Framework_Graphics_SpriteBatch* this__, Microsoft_Xna_Framework_Graphics_SpriteFont* spriteFont, System_String* text, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Color color, float rotation, Microsoft_Xna_Framework_Vector2 origin, Microsoft_Xna_Framework_Vector2 scale, Microsoft_Xna_Framework_Graphics_SpriteEffects effects, float layerDepth);
extern /* public */ void Microsoft_Xna_Framework_Graphics_SpriteBatch_MgrtDrawTiles__Microsoft_Xna_Framework_Graphics_Texture2D_System_Array__System_UInt16_System_Array__System_Single_System_Int32_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(Microsoft_Xna_Framework_Graphics_SpriteBatch* this__, Microsoft_Xna_Framework_Graphics_Texture2D* texture, il2c_arraytype(System_UInt16)* tiles, il2c_arraytype(System_Single)* uvs, int32_t count, float ox, float oy, float tw, float th, float cx0, float cy0, float cx1, float cy1, Microsoft_Xna_Framework_Color color);
extern /* public */ void Microsoft_Xna_Framework_Graphics_SpriteBatch_MgrtDrawRot__Microsoft_Xna_Framework_Graphics_Texture2D_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(Microsoft_Xna_Framework_Graphics_SpriteBatch* this__, Microsoft_Xna_Framework_Graphics_Texture2D* texture, float x, float y, float w, float h, float ox, float oy, float rotation, float u0, float v0, float u1, float v1, Microsoft_Xna_Framework_Color color);
extern /* public */ void Microsoft_Xna_Framework_Graphics_SpriteBatch_MgrtDraw__Microsoft_Xna_Framework_Graphics_Texture2D_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(Microsoft_Xna_Framework_Graphics_SpriteBatch* this__, Microsoft_Xna_Framework_Graphics_Texture2D* texture, float x, float y, float w, float h, float ox, float oy, float u0, float v0, float u1, float v1, Microsoft_Xna_Framework_Color color);
extern /* public */ void Microsoft_Xna_Framework_Graphics_SpriteBatch_MgrtDrawOutlines__Microsoft_Xna_Framework_Graphics_Texture2D_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color_System_Single_System_Int32(Microsoft_Xna_Framework_Graphics_SpriteBatch* this__, Microsoft_Xna_Framework_Graphics_Texture2D* texture, float x, float y, float w, float h, float ox, float oy, float rotation, float u0, float v0, float u1, float v1, Microsoft_Xna_Framework_Color color, float offset, int32_t mode);
extern /* public */ void Microsoft_Xna_Framework_Graphics_SpriteBatch_MgrtDrawGlyph__Microsoft_Xna_Framework_Graphics_Texture2D_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_Single_System_UInt32_System_Single_System_UInt32_System_UInt32(Microsoft_Xna_Framework_Graphics_SpriteBatch* this__, Microsoft_Xna_Framework_Graphics_Texture2D* texture, float x, float y, float gw, float gh, float ox, float oy, float u0, float v0, float u1, float v1, float sx, float sy, float stroke, uint32_t strokeColor, float edgeDepth, uint32_t edgeColor, uint32_t fillColor);
extern /* public */ void Microsoft_Xna_Framework_Graphics_SpriteBatch__ctor__Microsoft_Xna_Framework_Graphics_GraphicsDevice(Microsoft_Xna_Framework_Graphics_SpriteBatch* this__, Microsoft_Xna_Framework_Graphics_GraphicsDevice* graphicsDevice);
extern /* public */ void Microsoft_Xna_Framework_Graphics_SpriteBatch_DrawString__Microsoft_Xna_Framework_Graphics_SpriteFont_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(Microsoft_Xna_Framework_Graphics_SpriteBatch* this__, Microsoft_Xna_Framework_Graphics_SpriteFont* spriteFont, System_String* text, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Color color);
extern /* private */ void Microsoft_Xna_Framework_Graphics_SpriteBatch_CheckValid__Microsoft_Xna_Framework_Graphics_Texture2D(Microsoft_Xna_Framework_Graphics_SpriteBatch* this__, Microsoft_Xna_Framework_Graphics_Texture2D* texture);
extern /* internal */ void Microsoft_Xna_Framework_Graphics_SpriteBatch_DrawInternal__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Vector4_System_Nullable_Rectangle__Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Graphics_SpriteEffects_System_Single_System_Boolean(Microsoft_Xna_Framework_Graphics_SpriteBatch* this__, Microsoft_Xna_Framework_Graphics_Texture2D* texture, Microsoft_Xna_Framework_Vector4 destinationRectangle, System_Nullable_Rectangle_ sourceRectangle, Microsoft_Xna_Framework_Color color, float rotation, Microsoft_Xna_Framework_Vector2 origin, Microsoft_Xna_Framework_Graphics_SpriteEffects effect, float depth, bool autoFlush);
extern /* public */ void Microsoft_Xna_Framework_Graphics_SpriteBatch_Draw__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Rectangle_System_Nullable_Rectangle__Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Graphics_SpriteEffects_System_Single(Microsoft_Xna_Framework_Graphics_SpriteBatch* this__, Microsoft_Xna_Framework_Graphics_Texture2D* texture, Microsoft_Xna_Framework_Rectangle destinationRectangle, System_Nullable_Rectangle_ sourceRectangle, Microsoft_Xna_Framework_Color color, float rotation, Microsoft_Xna_Framework_Vector2 origin, Microsoft_Xna_Framework_Graphics_SpriteEffects effects, float layerDepth);
extern /* private */ void Microsoft_Xna_Framework_Graphics_SpriteBatch_CheckValid__Microsoft_Xna_Framework_Graphics_SpriteFont_System_String(Microsoft_Xna_Framework_Graphics_SpriteBatch* this__, Microsoft_Xna_Framework_Graphics_SpriteFont* spriteFont, System_String* text);
extern /* internal */ void Microsoft_Xna_Framework_Graphics_SpriteBatch_FlushIfNeeded(Microsoft_Xna_Framework_Graphics_SpriteBatch* this__);

#endif

#ifdef __cplusplus
}
#endif
