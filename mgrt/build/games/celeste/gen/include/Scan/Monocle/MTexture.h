// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Monocle_MTexture Monocle_MTexture;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Monocle_MTexture_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Monocle.MTexture

// [1-1-2] Class layout
/* public class */ struct Monocle_MTexture
{
    Monocle_MTexture_VTABLE_DECL__* vptr0__;
    System_String* AtlasPath;
    Monocle_VirtualTexture* Texture;
    int16_t clipX;
    int16_t clipY;
    int16_t clipW;
    int16_t clipH;
    int16_t width;
    int16_t height;
    float offX;
    float offY;
};

// [1-5-2] VTable (Derived from System.Object)
extern Monocle_MTexture_VTABLE_DECL__ Monocle_MTexture_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_MTexture);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Monocle.MTexture

extern Microsoft_Xna_Framework_Graphics_SpriteBatch** Monocle_MTexture_fastBatch_HANDLER__(void);
/* private static */ #define Monocle_MTexture_fastBatch_REF__ (Monocle_MTexture_fastBatch_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.MTexture

extern /* public */ Microsoft_Xna_Framework_Rectangle Monocle_MTexture_get_ClipRect(Monocle_MTexture* this__);
extern /* public */ Microsoft_Xna_Framework_Vector2 Monocle_MTexture_get_DrawOffset(Monocle_MTexture* this__);
extern /* public */ int32_t Monocle_MTexture_get_Width(Monocle_MTexture* this__);
extern /* public */ int32_t Monocle_MTexture_get_Height(Monocle_MTexture* this__);
extern /* public */ Microsoft_Xna_Framework_Vector2 Monocle_MTexture_get_Center(Monocle_MTexture* this__);
extern /* public */ float Monocle_MTexture_get_LeftUV(Monocle_MTexture* this__);
extern /* public */ float Monocle_MTexture_get_RightUV(Monocle_MTexture* this__);
extern /* public */ float Monocle_MTexture_get_TopUV(Monocle_MTexture* this__);
extern /* public */ float Monocle_MTexture_get_BottomUV(Monocle_MTexture* this__);
extern /* public */ int32_t Monocle_MTexture_get_TotalPixels(Monocle_MTexture* this__);
extern /* private */ void Monocle_MTexture_SetClip__Microsoft_Xna_Framework_Rectangle(Monocle_MTexture* this__, Microsoft_Xna_Framework_Rectangle r);
extern /* public */ void Monocle_MTexture__ctor(Monocle_MTexture* this__);
extern /* public */ void Monocle_MTexture__ctor__Monocle_VirtualTexture(Monocle_MTexture* this__, Monocle_VirtualTexture* texture);
extern /* public */ void Monocle_MTexture__ctor__Monocle_MTexture_System_Int32_System_Int32_System_Int32_System_Int32(Monocle_MTexture* this__, Monocle_MTexture* parent, int32_t x, int32_t y, int32_t width, int32_t height);
extern /* public */ void Monocle_MTexture__ctor__Monocle_MTexture_Microsoft_Xna_Framework_Rectangle(Monocle_MTexture* this__, Monocle_MTexture* parent, Microsoft_Xna_Framework_Rectangle clipRect);
extern /* public */ void Monocle_MTexture__ctor__Monocle_MTexture_System_String_Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Vector2_System_Int32_System_Int32(Monocle_MTexture* this__, Monocle_MTexture* parent, System_String* atlasPath, Microsoft_Xna_Framework_Rectangle clipRect, Microsoft_Xna_Framework_Vector2 drawOffset, int32_t width, int32_t height);
extern /* public */ void Monocle_MTexture__ctor__Monocle_MTexture_System_String_Microsoft_Xna_Framework_Rectangle(Monocle_MTexture* this__, Monocle_MTexture* parent, System_String* atlasPath, Microsoft_Xna_Framework_Rectangle clipRect);
extern /* public */ void Monocle_MTexture__ctor__Monocle_VirtualTexture_Microsoft_Xna_Framework_Vector2_System_Int32_System_Int32(Monocle_MTexture* this__, Monocle_VirtualTexture* texture, Microsoft_Xna_Framework_Vector2 drawOffset, int32_t frameWidth, int32_t frameHeight);
extern /* public */ void Monocle_MTexture_Unload(Monocle_MTexture* this__);
extern /* public */ Monocle_MTexture* Monocle_MTexture_GetSubtexture__System_Int32_System_Int32_System_Int32_System_Int32_Monocle_MTexture(Monocle_MTexture* this__, int32_t x, int32_t y, int32_t width, int32_t height, Monocle_MTexture* applyTo);
extern /* public */ Monocle_MTexture* Monocle_MTexture_GetSubtexture__Microsoft_Xna_Framework_Rectangle(Monocle_MTexture* this__, Microsoft_Xna_Framework_Rectangle rect);
extern /* public override */ System_String* Monocle_MTexture_ToString(Monocle_MTexture* this__);
extern /* public */ Microsoft_Xna_Framework_Rectangle Monocle_MTexture_GetRelativeRect__Microsoft_Xna_Framework_Rectangle(Monocle_MTexture* this__, Microsoft_Xna_Framework_Rectangle rect);
extern /* public */ Microsoft_Xna_Framework_Rectangle Monocle_MTexture_GetRelativeRect__System_Int32_System_Int32_System_Int32_System_Int32(Monocle_MTexture* this__, int32_t x, int32_t y, int32_t width, int32_t height);
extern /* private */ Microsoft_Xna_Framework_Graphics_Texture2D* Monocle_MTexture_FastTexture(Monocle_MTexture* this__);
extern /* private */ void Monocle_MTexture_FastDraw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 origin, Microsoft_Xna_Framework_Color color, float sx, float sy);
extern /* public */ void Monocle_MTexture_DrawOutline8__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Graphics_SpriteEffects_System_Single(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 origin, Microsoft_Xna_Framework_Color color, Microsoft_Xna_Framework_Vector2 scale, float rotation, Microsoft_Xna_Framework_Graphics_SpriteEffects flip, float offset);
extern /* public */ void Monocle_MTexture_DrawOutline4__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 origin, Microsoft_Xna_Framework_Color color, Microsoft_Xna_Framework_Vector2 scale);
extern /* private */ void Monocle_MTexture_FastDrawRot__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single_System_Single(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 origin, Microsoft_Xna_Framework_Color color, float sx, float sy, float rotation);
extern /* private */ void Monocle_MTexture_FastDrawRotFlip__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Graphics_SpriteEffects(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 origin, Microsoft_Xna_Framework_Color color, float sx, float sy, float rotation, Microsoft_Xna_Framework_Graphics_SpriteEffects flip);
extern /* private */ void Monocle_MTexture_FastDrawRotClip__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Rectangle(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 origin, Microsoft_Xna_Framework_Color color, float sx, float sy, float rotation, Microsoft_Xna_Framework_Rectangle clip);
extern /* public */ void Monocle_MTexture_DrawFast__System_Single_System_Single_Microsoft_Xna_Framework_Color(Monocle_MTexture* this__, float x, float y, Microsoft_Xna_Framework_Color color);
extern /* public */ void Monocle_MTexture_DrawGlyphOutlined__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, float sx, float sy, Microsoft_Xna_Framework_Color color, float stroke, Microsoft_Xna_Framework_Color strokeColor, float edgeDepth, Microsoft_Xna_Framework_Color edgeColor);
extern /* public */ void Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position);
extern /* public */ void Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 origin);
extern /* public */ void Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 origin, Microsoft_Xna_Framework_Color color);
extern /* public */ void Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 origin, Microsoft_Xna_Framework_Color color, float scale);
extern /* public */ void Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 origin, Microsoft_Xna_Framework_Color color, float scale, float rotation);
extern /* public */ void Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single_Microsoft_Xna_Framework_Graphics_SpriteEffects(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 origin, Microsoft_Xna_Framework_Color color, float scale, float rotation, Microsoft_Xna_Framework_Graphics_SpriteEffects flip);
extern /* public */ void Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 origin, Microsoft_Xna_Framework_Color color, Microsoft_Xna_Framework_Vector2 scale);
extern /* public */ void Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_System_Single(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 origin, Microsoft_Xna_Framework_Color color, Microsoft_Xna_Framework_Vector2 scale, float rotation);
extern /* public */ void Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Graphics_SpriteEffects(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 origin, Microsoft_Xna_Framework_Color color, Microsoft_Xna_Framework_Vector2 scale, float rotation, Microsoft_Xna_Framework_Graphics_SpriteEffects flip);
extern /* public */ void Monocle_MTexture_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Rectangle(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 origin, Microsoft_Xna_Framework_Color color, Microsoft_Xna_Framework_Vector2 scale, float rotation, Microsoft_Xna_Framework_Rectangle clip);
extern /* public */ void Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position);
extern /* public */ void Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Color color);
extern /* public */ void Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Color color, float scale);
extern /* public */ void Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Color color, float scale, float rotation);
extern /* public */ void Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single_Microsoft_Xna_Framework_Graphics_SpriteEffects(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Color color, float scale, float rotation, Microsoft_Xna_Framework_Graphics_SpriteEffects flip);
extern /* public */ void Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Color color, Microsoft_Xna_Framework_Vector2 scale);
extern /* public */ void Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_System_Single(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Color color, Microsoft_Xna_Framework_Vector2 scale, float rotation);
extern /* public */ void Monocle_MTexture_DrawCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Graphics_SpriteEffects(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Color color, Microsoft_Xna_Framework_Vector2 scale, float rotation, Microsoft_Xna_Framework_Graphics_SpriteEffects flip);
extern /* public */ void Monocle_MTexture_DrawJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 justify);
extern /* public */ void Monocle_MTexture_DrawJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 justify, Microsoft_Xna_Framework_Color color);
extern /* public */ void Monocle_MTexture_DrawJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 justify, Microsoft_Xna_Framework_Color color, float scale);
extern /* public */ void Monocle_MTexture_DrawJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 justify, Microsoft_Xna_Framework_Color color, float scale, float rotation);
extern /* public */ void Monocle_MTexture_DrawJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single_Microsoft_Xna_Framework_Graphics_SpriteEffects(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 justify, Microsoft_Xna_Framework_Color color, float scale, float rotation, Microsoft_Xna_Framework_Graphics_SpriteEffects flip);
extern /* public */ void Monocle_MTexture_DrawJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 justify, Microsoft_Xna_Framework_Color color, Microsoft_Xna_Framework_Vector2 scale);
extern /* public */ void Monocle_MTexture_DrawJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_System_Single(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 justify, Microsoft_Xna_Framework_Color color, Microsoft_Xna_Framework_Vector2 scale, float rotation);
extern /* public */ void Monocle_MTexture_DrawJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Graphics_SpriteEffects(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 justify, Microsoft_Xna_Framework_Color color, Microsoft_Xna_Framework_Vector2 scale, float rotation, Microsoft_Xna_Framework_Graphics_SpriteEffects flip);
extern /* public */ void Monocle_MTexture_DrawOutline__Microsoft_Xna_Framework_Vector2(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position);
extern /* public */ void Monocle_MTexture_DrawOutline__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 origin);
extern /* public */ void Monocle_MTexture_DrawOutline__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 origin, Microsoft_Xna_Framework_Color color);
extern /* public */ void Monocle_MTexture_DrawOutline__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 origin, Microsoft_Xna_Framework_Color color, float scale);
extern /* public */ void Monocle_MTexture_DrawOutline__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 origin, Microsoft_Xna_Framework_Color color, float scale, float rotation);
extern /* public */ void Monocle_MTexture_DrawOutline__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single_Microsoft_Xna_Framework_Graphics_SpriteEffects(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 origin, Microsoft_Xna_Framework_Color color, float scale, float rotation, Microsoft_Xna_Framework_Graphics_SpriteEffects flip);
extern /* public */ void Monocle_MTexture_DrawOutline__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 origin, Microsoft_Xna_Framework_Color color, Microsoft_Xna_Framework_Vector2 scale);
extern /* public */ void Monocle_MTexture_DrawOutline__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_System_Single(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 origin, Microsoft_Xna_Framework_Color color, Microsoft_Xna_Framework_Vector2 scale, float rotation);
extern /* public */ void Monocle_MTexture_DrawOutline__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Graphics_SpriteEffects(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 origin, Microsoft_Xna_Framework_Color color, Microsoft_Xna_Framework_Vector2 scale, float rotation, Microsoft_Xna_Framework_Graphics_SpriteEffects flip);
extern /* public */ void Monocle_MTexture_DrawOutlineCentered__Microsoft_Xna_Framework_Vector2(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position);
extern /* public */ void Monocle_MTexture_DrawOutlineCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Color color);
extern /* public */ void Monocle_MTexture_DrawOutlineCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Color color, float scale);
extern /* public */ void Monocle_MTexture_DrawOutlineCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Color color, float scale, float rotation);
extern /* public */ void Monocle_MTexture_DrawOutlineCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single_Microsoft_Xna_Framework_Graphics_SpriteEffects(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Color color, float scale, float rotation, Microsoft_Xna_Framework_Graphics_SpriteEffects flip);
extern /* public */ void Monocle_MTexture_DrawOutlineCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Color color, Microsoft_Xna_Framework_Vector2 scale);
extern /* public */ void Monocle_MTexture_DrawOutlineCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_System_Single(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Color color, Microsoft_Xna_Framework_Vector2 scale, float rotation);
extern /* public */ void Monocle_MTexture_DrawOutlineCentered__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Graphics_SpriteEffects(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Color color, Microsoft_Xna_Framework_Vector2 scale, float rotation, Microsoft_Xna_Framework_Graphics_SpriteEffects flip);
extern /* public */ void Monocle_MTexture_DrawOutlineJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 justify);
extern /* public */ void Monocle_MTexture_DrawOutlineJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 justify, Microsoft_Xna_Framework_Color color);
extern /* public */ void Monocle_MTexture_DrawOutlineJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 justify, Microsoft_Xna_Framework_Color color, float scale);
extern /* public */ void Monocle_MTexture_DrawOutlineJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 justify, Microsoft_Xna_Framework_Color color, float scale, float rotation);
extern /* public */ void Monocle_MTexture_DrawOutlineJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single_Microsoft_Xna_Framework_Graphics_SpriteEffects(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 justify, Microsoft_Xna_Framework_Color color, float scale, float rotation, Microsoft_Xna_Framework_Graphics_SpriteEffects flip);
extern /* public */ void Monocle_MTexture_DrawOutlineJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 justify, Microsoft_Xna_Framework_Color color, Microsoft_Xna_Framework_Vector2 scale);
extern /* public */ void Monocle_MTexture_DrawOutlineJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_System_Single(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 justify, Microsoft_Xna_Framework_Color color, Microsoft_Xna_Framework_Vector2 scale, float rotation);
extern /* public */ void Monocle_MTexture_DrawOutlineJustified__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Graphics_SpriteEffects(Monocle_MTexture* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 justify, Microsoft_Xna_Framework_Color color, Microsoft_Xna_Framework_Vector2 scale, float rotation, Microsoft_Xna_Framework_Graphics_SpriteEffects flip);

#endif

#ifdef __cplusplus
}
#endif
