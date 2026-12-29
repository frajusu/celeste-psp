// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public static class */ typedef struct Celeste_ActiveFont Celeste_ActiveFont;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Celeste_ActiveFont_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.ActiveFont

// [1-1-2] Class layout
/* public static class */ struct Celeste_ActiveFont
{
    Celeste_ActiveFont_VTABLE_DECL__* vptr0__;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_ActiveFont_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_ActiveFont);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ActiveFont

extern /* public static sealed */ Monocle_PixelFont* Celeste_ActiveFont_get_Font(void);
extern /* public static sealed */ Monocle_PixelFontSize* Celeste_ActiveFont_get_FontSize(void);
extern /* public static sealed */ float Celeste_ActiveFont_get_BaseSize(void);
extern /* public static sealed */ float Celeste_ActiveFont_get_LineHeight(void);
extern /* public static sealed */ Microsoft_Xna_Framework_Vector2 Celeste_ActiveFont_Measure__System_Char(wchar_t text);
extern /* public static sealed */ Microsoft_Xna_Framework_Vector2 Celeste_ActiveFont_Measure__System_String(System_String* text);
extern /* public static sealed */ float Celeste_ActiveFont_WidthToNextLine__System_String_System_Int32(System_String* text, int32_t start);
extern /* public static sealed */ float Celeste_ActiveFont_HeightOf__System_String(System_String* text);
extern /* public static sealed */ void Celeste_ActiveFont_Draw__System_Char_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(wchar_t character, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 justify, Microsoft_Xna_Framework_Vector2 scale, Microsoft_Xna_Framework_Color color);
extern /* private static sealed */ void Celeste_ActiveFont_Draw__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color(System_String* text, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 justify, Microsoft_Xna_Framework_Vector2 scale, Microsoft_Xna_Framework_Color color, float edgeDepth, Microsoft_Xna_Framework_Color edgeColor, float stroke, Microsoft_Xna_Framework_Color strokeColor);
extern /* public static sealed */ void Celeste_ActiveFont_Draw__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(System_String* text, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Color color);
extern /* public static sealed */ void Celeste_ActiveFont_Draw__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(System_String* text, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 justify, Microsoft_Xna_Framework_Vector2 scale, Microsoft_Xna_Framework_Color color);
extern /* public static sealed */ void Celeste_ActiveFont_DrawOutline__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color(System_String* text, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 justify, Microsoft_Xna_Framework_Vector2 scale, Microsoft_Xna_Framework_Color color, float stroke, Microsoft_Xna_Framework_Color strokeColor);
extern /* public static sealed */ void Celeste_ActiveFont_DrawEdgeOutline__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color(System_String* text, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 justify, Microsoft_Xna_Framework_Vector2 scale, Microsoft_Xna_Framework_Color color, float edgeDepth, Microsoft_Xna_Framework_Color edgeColor, float stroke, Microsoft_Xna_Framework_Color strokeColor);

#endif

#ifdef __cplusplus
}
#endif
