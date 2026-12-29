// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public static class */ typedef struct Monocle_Draw Monocle_Draw;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Monocle_Draw_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Monocle.Draw

// [1-1-2] Class layout
/* public static class */ struct Monocle_Draw
{
    Monocle_Draw_VTABLE_DECL__* vptr0__;
};

// [1-5-1] VTable (Same as System.Object)
#define Monocle_Draw_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_Draw);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Monocle.Draw

extern Monocle_MTexture** Monocle_Draw_Particle_HANDLER__(void);
/* public static */ #define Monocle_Draw_Particle_REF__ (Monocle_Draw_Particle_HANDLER__())

extern Monocle_MTexture** Monocle_Draw_Pixel_HANDLER__(void);
/* public static */ #define Monocle_Draw_Pixel_REF__ (Monocle_Draw_Pixel_HANDLER__())

extern Microsoft_Xna_Framework_Rectangle* Monocle_Draw_rect_HANDLER__(void);
/* private static */ #define Monocle_Draw_rect_REF__ (Monocle_Draw_rect_HANDLER__())

extern Monocle_Renderer** Monocle_Draw__Renderer_k__BackingField_HANDLER__(void);
/* private static */ #define Monocle_Draw__Renderer_k__BackingField_REF__ (Monocle_Draw__Renderer_k__BackingField_HANDLER__())

extern Microsoft_Xna_Framework_Graphics_SpriteBatch** Monocle_Draw__SpriteBatch_k__BackingField_HANDLER__(void);
/* private static */ #define Monocle_Draw__SpriteBatch_k__BackingField_REF__ (Monocle_Draw__SpriteBatch_k__BackingField_HANDLER__())

extern Microsoft_Xna_Framework_Graphics_SpriteFont** Monocle_Draw__DefaultFont_k__BackingField_HANDLER__(void);
/* private static */ #define Monocle_Draw__DefaultFont_k__BackingField_REF__ (Monocle_Draw__DefaultFont_k__BackingField_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.Draw

extern /* public static sealed */ Monocle_Renderer* Monocle_Draw_get_Renderer(void);
extern /* internal static sealed */ void Monocle_Draw_set_Renderer__Monocle_Renderer(Monocle_Renderer* value);
extern /* public static sealed */ Microsoft_Xna_Framework_Graphics_SpriteBatch* Monocle_Draw_get_SpriteBatch(void);
extern /* private static sealed */ void Monocle_Draw_set_SpriteBatch__Microsoft_Xna_Framework_Graphics_SpriteBatch(Microsoft_Xna_Framework_Graphics_SpriteBatch* value);
extern /* public static sealed */ Microsoft_Xna_Framework_Graphics_SpriteFont* Monocle_Draw_get_DefaultFont(void);
extern /* private static sealed */ void Monocle_Draw_set_DefaultFont__Microsoft_Xna_Framework_Graphics_SpriteFont(Microsoft_Xna_Framework_Graphics_SpriteFont* value);
extern /* internal static sealed */ void Monocle_Draw_Initialize__Microsoft_Xna_Framework_Graphics_GraphicsDevice(Microsoft_Xna_Framework_Graphics_GraphicsDevice* graphicsDevice);
extern /* public static sealed */ void Monocle_Draw_UseDebugPixelTexture(void);
extern /* public static sealed */ void Monocle_Draw_Point__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(Microsoft_Xna_Framework_Vector2 at, Microsoft_Xna_Framework_Color color);
extern /* public static sealed */ void Monocle_Draw_Line__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(Microsoft_Xna_Framework_Vector2 start, Microsoft_Xna_Framework_Vector2 end, Microsoft_Xna_Framework_Color color);
extern /* public static sealed */ void Monocle_Draw_Line__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single(Microsoft_Xna_Framework_Vector2 start, Microsoft_Xna_Framework_Vector2 end, Microsoft_Xna_Framework_Color color, float thickness);
extern /* public static sealed */ void Monocle_Draw_Line__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(float x1, float y1, float x2, float y2, Microsoft_Xna_Framework_Color color);
extern /* public static sealed */ void Monocle_Draw_Line__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color_System_Single(float x1, float y1, float x2, float y2, Microsoft_Xna_Framework_Color color, float thickness);
extern /* public static sealed */ void Monocle_Draw_LineAngle__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_Microsoft_Xna_Framework_Color(Microsoft_Xna_Framework_Vector2 start, float angle, float length, Microsoft_Xna_Framework_Color color);
extern /* public static sealed */ void Monocle_Draw_LineAngle__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_Microsoft_Xna_Framework_Color_System_Single(Microsoft_Xna_Framework_Vector2 start, float angle, float length, Microsoft_Xna_Framework_Color color, float thickness);
extern /* public static sealed */ void Monocle_Draw_LineAngle__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(float startX, float startY, float angle, float length, Microsoft_Xna_Framework_Color color);
extern /* public static sealed */ void Monocle_Draw_Circle__Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Color_System_Int32(Microsoft_Xna_Framework_Vector2 position, float radius, Microsoft_Xna_Framework_Color color, int32_t resolution);
extern /* public static sealed */ void Monocle_Draw_Circle__System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color_System_Int32(float x, float y, float radius, Microsoft_Xna_Framework_Color color, int32_t resolution);
extern /* public static sealed */ void Monocle_Draw_Circle__Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Color_System_Single_System_Int32(Microsoft_Xna_Framework_Vector2 position, float radius, Microsoft_Xna_Framework_Color color, float thickness, int32_t resolution);
extern /* public static sealed */ void Monocle_Draw_Circle__System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color_System_Single_System_Int32(float x, float y, float radius, Microsoft_Xna_Framework_Color color, float thickness, int32_t resolution);
extern /* public static sealed */ void Monocle_Draw_Rect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(float x, float y, float width, float height, Microsoft_Xna_Framework_Color color);
extern /* public static sealed */ void Monocle_Draw_Rect__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_Microsoft_Xna_Framework_Color(Microsoft_Xna_Framework_Vector2 position, float width, float height, Microsoft_Xna_Framework_Color color);
extern /* public static sealed */ void Monocle_Draw_Rect__Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Color(Microsoft_Xna_Framework_Rectangle rect, Microsoft_Xna_Framework_Color color);
extern /* public static sealed */ void Monocle_Draw_Rect__Monocle_Collider_Microsoft_Xna_Framework_Color(Monocle_Collider* collider, Microsoft_Xna_Framework_Color color);
extern /* public static sealed */ void Monocle_Draw_HollowRect__System_Single_System_Single_System_Single_System_Single_Microsoft_Xna_Framework_Color(float x, float y, float width, float height, Microsoft_Xna_Framework_Color color);
extern /* public static sealed */ void Monocle_Draw_HollowRect__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_Microsoft_Xna_Framework_Color(Microsoft_Xna_Framework_Vector2 position, float width, float height, Microsoft_Xna_Framework_Color color);
extern /* public static sealed */ void Monocle_Draw_HollowRect__Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Color(Microsoft_Xna_Framework_Rectangle rect, Microsoft_Xna_Framework_Color color);
extern /* public static sealed */ void Monocle_Draw_HollowRect__Monocle_Collider_Microsoft_Xna_Framework_Color(Monocle_Collider* collider, Microsoft_Xna_Framework_Color color);
extern /* public static sealed */ void Monocle_Draw_Text__Microsoft_Xna_Framework_Graphics_SpriteFont_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(Microsoft_Xna_Framework_Graphics_SpriteFont* font, System_String* text, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Color color);
extern /* public static sealed */ void Monocle_Draw_Text__Microsoft_Xna_Framework_Graphics_SpriteFont_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(Microsoft_Xna_Framework_Graphics_SpriteFont* font, System_String* text, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Color color, Microsoft_Xna_Framework_Vector2 origin, Microsoft_Xna_Framework_Vector2 scale, float rotation);
extern /* public static sealed */ void Monocle_Draw_TextJustified__Microsoft_Xna_Framework_Graphics_SpriteFont_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2(Microsoft_Xna_Framework_Graphics_SpriteFont* font, System_String* text, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Color color, Microsoft_Xna_Framework_Vector2 justify);
extern /* public static sealed */ void Monocle_Draw_TextJustified__Microsoft_Xna_Framework_Graphics_SpriteFont_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Vector2(Microsoft_Xna_Framework_Graphics_SpriteFont* font, System_String* text, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Color color, float scale, Microsoft_Xna_Framework_Vector2 justify);
extern /* public static sealed */ void Monocle_Draw_TextCentered__Microsoft_Xna_Framework_Graphics_SpriteFont_System_String_Microsoft_Xna_Framework_Vector2(Microsoft_Xna_Framework_Graphics_SpriteFont* font, System_String* text, Microsoft_Xna_Framework_Vector2 position);
extern /* public static sealed */ void Monocle_Draw_TextCentered__Microsoft_Xna_Framework_Graphics_SpriteFont_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(Microsoft_Xna_Framework_Graphics_SpriteFont* font, System_String* text, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Color color);
extern /* public static sealed */ void Monocle_Draw_TextCentered__Microsoft_Xna_Framework_Graphics_SpriteFont_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single(Microsoft_Xna_Framework_Graphics_SpriteFont* font, System_String* text, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Color color, float scale);
extern /* public static sealed */ void Monocle_Draw_TextCentered__Microsoft_Xna_Framework_Graphics_SpriteFont_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Single(Microsoft_Xna_Framework_Graphics_SpriteFont* font, System_String* text, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Color color, float scale, float rotation);
extern /* public static sealed */ void Monocle_Draw_OutlineTextCentered__Microsoft_Xna_Framework_Graphics_SpriteFont_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single(Microsoft_Xna_Framework_Graphics_SpriteFont* font, System_String* text, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Color color, float scale);
extern /* public static sealed */ void Monocle_Draw_OutlineTextCentered__Microsoft_Xna_Framework_Graphics_SpriteFont_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color(Microsoft_Xna_Framework_Graphics_SpriteFont* font, System_String* text, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Color color, Microsoft_Xna_Framework_Color outlineColor);
extern /* public static sealed */ void Monocle_Draw_OutlineTextCentered__Microsoft_Xna_Framework_Graphics_SpriteFont_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_System_Single(Microsoft_Xna_Framework_Graphics_SpriteFont* font, System_String* text, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Color color, Microsoft_Xna_Framework_Color outlineColor, float scale);
extern /* public static sealed */ void Monocle_Draw_OutlineTextJustify__Microsoft_Xna_Framework_Graphics_SpriteFont_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2(Microsoft_Xna_Framework_Graphics_SpriteFont* font, System_String* text, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Color color, Microsoft_Xna_Framework_Color outlineColor, Microsoft_Xna_Framework_Vector2 justify);
extern /* public static sealed */ void Monocle_Draw_OutlineTextJustify__Microsoft_Xna_Framework_Graphics_SpriteFont_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_System_Single(Microsoft_Xna_Framework_Graphics_SpriteFont* font, System_String* text, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Color color, Microsoft_Xna_Framework_Color outlineColor, Microsoft_Xna_Framework_Vector2 justify, float scale);
extern /* public static sealed */ void Monocle_Draw_SineTextureH__Monocle_MTexture_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Graphics_SpriteEffects_System_Single_System_Single_System_Int32_System_Single(Monocle_MTexture* tex, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 origin, Microsoft_Xna_Framework_Vector2 scale, float rotation, Microsoft_Xna_Framework_Color color, Microsoft_Xna_Framework_Graphics_SpriteEffects effects, float sineCounter, float amplitude, int32_t sliceSize, float sliceAdd);
extern /* public static sealed */ void Monocle_Draw_SineTextureV__Monocle_MTexture_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Graphics_SpriteEffects_System_Single_System_Single_System_Int32_System_Single(Monocle_MTexture* tex, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 origin, Microsoft_Xna_Framework_Vector2 scale, float rotation, Microsoft_Xna_Framework_Color color, Microsoft_Xna_Framework_Graphics_SpriteEffects effects, float sineCounter, float amplitude, int32_t sliceSize, float sliceAdd);
extern /* public static sealed */ void Monocle_Draw_TextureBannerV__Monocle_MTexture_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Graphics_SpriteEffects_System_Single_System_Single_System_Int32_System_Single(Monocle_MTexture* tex, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 origin, Microsoft_Xna_Framework_Vector2 scale, float rotation, Microsoft_Xna_Framework_Color color, Microsoft_Xna_Framework_Graphics_SpriteEffects effects, float sineCounter, float amplitude, int32_t sliceSize, float sliceAdd);

#endif

#ifdef __cplusplus
}
#endif
