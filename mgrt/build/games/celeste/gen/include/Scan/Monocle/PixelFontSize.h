// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Monocle_PixelFontSize Monocle_PixelFontSize;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Monocle_PixelFontSize_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Monocle.PixelFontSize

// [1-1-2] Class layout
/* public class */ struct Monocle_PixelFontSize
{
    Monocle_PixelFontSize_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_List_MTexture_* Textures;
    System_Collections_Generic_Dictionary_Int32_PixelFontCharacter_* Characters;
    int32_t LineHeight;
    float Size;
    bool Outline;
    System_Text_StringBuilder* temp;
};

// [1-5-1] VTable (Same as System.Object)
#define Monocle_PixelFontSize_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_PixelFontSize);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.PixelFontSize

extern /* private static */ il2c_arraytype(System_String)* Monocle_PixelFontSize_SplitWhitespace__System_String(System_String* text);
extern /* public */ System_String* Monocle_PixelFontSize_AutoNewline__System_String_System_Int32(Monocle_PixelFontSize* this__, System_String* text, int32_t width);
extern /* public */ Monocle_PixelFontCharacter* Monocle_PixelFontSize_Get__System_Int32(Monocle_PixelFontSize* this__, int32_t id);
extern /* public */ Microsoft_Xna_Framework_Vector2 Monocle_PixelFontSize_Measure__System_Char(Monocle_PixelFontSize* this__, wchar_t text);
extern /* public */ Microsoft_Xna_Framework_Vector2 Monocle_PixelFontSize_Measure__System_String(Monocle_PixelFontSize* this__, System_String* text);
extern /* public */ float Monocle_PixelFontSize_WidthToNextLine__System_String_System_Int32(Monocle_PixelFontSize* this__, System_String* text, int32_t start);
extern /* public */ float Monocle_PixelFontSize_HeightOf__System_String(Monocle_PixelFontSize* this__, System_String* text);
extern /* public */ void Monocle_PixelFontSize_Draw__System_Char_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(Monocle_PixelFontSize* this__, wchar_t character, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 justify, Microsoft_Xna_Framework_Vector2 scale, Microsoft_Xna_Framework_Color color);
extern /* public */ void Monocle_PixelFontSize_Draw__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color(Monocle_PixelFontSize* this__, System_String* text, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 justify, Microsoft_Xna_Framework_Vector2 scale, Microsoft_Xna_Framework_Color color, float edgeDepth, Microsoft_Xna_Framework_Color edgeColor, float stroke, Microsoft_Xna_Framework_Color strokeColor);
extern /* public */ void Monocle_PixelFontSize_Draw__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(Monocle_PixelFontSize* this__, System_String* text, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Color color);
extern /* public */ void Monocle_PixelFontSize_Draw__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(Monocle_PixelFontSize* this__, System_String* text, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 justify, Microsoft_Xna_Framework_Vector2 scale, Microsoft_Xna_Framework_Color color);
extern /* public */ void Monocle_PixelFontSize_DrawOutline__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color(Monocle_PixelFontSize* this__, System_String* text, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 justify, Microsoft_Xna_Framework_Vector2 scale, Microsoft_Xna_Framework_Color color, float stroke, Microsoft_Xna_Framework_Color strokeColor);
extern /* public */ void Monocle_PixelFontSize_DrawEdgeOutline__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color(Monocle_PixelFontSize* this__, System_String* text, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 justify, Microsoft_Xna_Framework_Vector2 scale, Microsoft_Xna_Framework_Color color, float edgeDepth, Microsoft_Xna_Framework_Color edgeColor, float stroke, Microsoft_Xna_Framework_Color strokeColor);
extern /* public */ void Monocle_PixelFontSize__ctor(Monocle_PixelFontSize* this__);

#endif

#ifdef __cplusplus
}
#endif
