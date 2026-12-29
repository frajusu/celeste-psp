// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Monocle_PixelFont Monocle_PixelFont;
/* private sealed class */ typedef struct Monocle_PixelFont___c Monocle_PixelFont___c;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Monocle_PixelFont_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Monocle_PixelFont___c_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Monocle.PixelFont

// [1-1-2] Class layout
/* public class */ struct Monocle_PixelFont
{
    Monocle_PixelFont_VTABLE_DECL__* vptr0__;
    System_String* Face;
    System_Collections_Generic_List_PixelFontSize_* Sizes;
    System_Collections_Generic_List_VirtualTexture_* managedTextures;
};

// [1-5-1] VTable (Same as System.Object)
#define Monocle_PixelFont_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_PixelFont);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.PixelFont

extern /* public */ void Monocle_PixelFont__ctor__System_String(Monocle_PixelFont* this__, System_String* face);
extern /* public */ Monocle_PixelFontSize* Monocle_PixelFont_AddFontSize__System_String_Monocle_Atlas_System_Boolean(Monocle_PixelFont* this__, System_String* path, Monocle_Atlas* atlas, bool outline);
extern /* private static */ bool Monocle_PixelFont_FntAttrIs__System_String_System_Int32_System_Int32_System_String(System_String* s, int32_t start, int32_t len, System_String* name);
extern /* private static */ bool Monocle_PixelFont_FntSpace__System_Char(wchar_t c);
extern /* private static */ int32_t Monocle_PixelFont_FntInt__System_String_System_Int32_System_Int32(System_String* s, int32_t start, int32_t len);
extern /* private static */ float Monocle_PixelFont_FntFloat__System_String_System_Int32_System_Int32(System_String* s, int32_t start, int32_t len);
extern /* private */ Monocle_PixelFontSize* Monocle_PixelFont_MakeFontSize__System_String_Monocle_Atlas_System_Boolean_System_Single_System_Int32_System_Collections_Generic_List_String_(Monocle_PixelFont* this__, System_String* path, Monocle_Atlas* atlas, bool outline, float size, int32_t lineHeight, System_Collections_Generic_List_String_* pageFiles);
extern /* private */ Monocle_PixelFontSize* Monocle_PixelFont_AddFontSizeFromFnt__System_String_Monocle_Atlas_System_Boolean(Monocle_PixelFont* this__, System_String* path, Monocle_Atlas* atlas, bool outline);
extern /* public */ Monocle_PixelFontSize* Monocle_PixelFont_AddFontSize__System_String_System_Xml_XmlElement_Monocle_Atlas_System_Boolean(Monocle_PixelFont* this__, System_String* path, System_Xml_XmlElement* data, Monocle_Atlas* atlas, bool outline);
extern /* public */ Monocle_PixelFontSize* Monocle_PixelFont_Get__System_Single(Monocle_PixelFont* this__, float size);
extern /* public */ bool Monocle_PixelFont_Has__System_Single(Monocle_PixelFont* this__, float size);
extern /* public */ void Monocle_PixelFont_Draw__System_Single_System_Char_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(Monocle_PixelFont* this__, float baseSize, wchar_t character, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 justify, Microsoft_Xna_Framework_Vector2 scale, Microsoft_Xna_Framework_Color color);
extern /* public */ void Monocle_PixelFont_Draw__System_Single_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color(Monocle_PixelFont* this__, float baseSize, System_String* text, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 justify, Microsoft_Xna_Framework_Vector2 scale, Microsoft_Xna_Framework_Color color, float edgeDepth, Microsoft_Xna_Framework_Color edgeColor, float stroke, Microsoft_Xna_Framework_Color strokeColor);
extern /* public */ void Monocle_PixelFont_Draw__System_Single_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(Monocle_PixelFont* this__, float baseSize, System_String* text, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Color color);
extern /* public */ void Monocle_PixelFont_Draw__System_Single_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color(Monocle_PixelFont* this__, float baseSize, System_String* text, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 justify, Microsoft_Xna_Framework_Vector2 scale, Microsoft_Xna_Framework_Color color);
extern /* public */ void Monocle_PixelFont_DrawOutline__System_Single_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color(Monocle_PixelFont* this__, float baseSize, System_String* text, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 justify, Microsoft_Xna_Framework_Vector2 scale, Microsoft_Xna_Framework_Color color, float stroke, Microsoft_Xna_Framework_Color strokeColor);
extern /* public */ void Monocle_PixelFont_DrawEdgeOutline__System_Single_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Color(Monocle_PixelFont* this__, float baseSize, System_String* text, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 justify, Microsoft_Xna_Framework_Vector2 scale, Microsoft_Xna_Framework_Color color, float edgeDepth, Microsoft_Xna_Framework_Color edgeColor, float stroke, Microsoft_Xna_Framework_Color strokeColor);
extern /* public */ void Monocle_PixelFont_Dispose(Monocle_PixelFont* this__);

////////////////////////////////////////////////////////////
// [1] Monocle.PixelFont.<>c

// [1-1-2] Class layout
/* private sealed class */ struct Monocle_PixelFont___c
{
    Monocle_PixelFont___c_VTABLE_DECL__* vptr0__;
};

// [1-5-1] VTable (Same as System.Object)
#define Monocle_PixelFont___c_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_PixelFont___c);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Monocle.PixelFont.<>c

extern Monocle_PixelFont___c** Monocle_PixelFont___c___9_HANDLER__(void);
/* public static readonly */ #define Monocle_PixelFont___c___9_REF__ (Monocle_PixelFont___c___9_HANDLER__())

extern System_Comparison_PixelFontSize_** Monocle_PixelFont___c___9__10_0_HANDLER__(void);
/* public static */ #define Monocle_PixelFont___c___9__10_0_REF__ (Monocle_PixelFont___c___9__10_0_HANDLER__())

extern System_Comparison_PixelFontSize_** Monocle_PixelFont___c___9__11_0_HANDLER__(void);
/* public static */ #define Monocle_PixelFont___c___9__11_0_REF__ (Monocle_PixelFont___c___9__11_0_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.PixelFont.<>c

extern /* public sealed */ void Monocle_PixelFont___c__ctor(Monocle_PixelFont___c* this__);
extern /* internal sealed */ int32_t Monocle_PixelFont___c__AddFontSizeFromFnt_b__10_0__Monocle_PixelFontSize_Monocle_PixelFontSize(Monocle_PixelFont___c* this__, Monocle_PixelFontSize* a, Monocle_PixelFontSize* b);
extern /* internal sealed */ int32_t Monocle_PixelFont___c__AddFontSize_b__11_0__Monocle_PixelFontSize_Monocle_PixelFontSize(Monocle_PixelFont___c* this__, Monocle_PixelFontSize* a, Monocle_PixelFontSize* b);

#endif

#ifdef __cplusplus
}
#endif
