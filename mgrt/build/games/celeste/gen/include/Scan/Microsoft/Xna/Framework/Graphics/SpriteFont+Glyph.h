// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public struct */ typedef struct Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_ValueType_VTABLE_DECL__ Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Microsoft.Xna.Framework.Graphics.SpriteFont+Glyph

// [1-1-2] Struct layout
/* public struct */ struct Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph
{
    wchar_t Character;
    Microsoft_Xna_Framework_Rectangle BoundsInTexture;
    Microsoft_Xna_Framework_Rectangle Cropping;
    float LeftSideBearing;
    float RightSideBearing;
    float Width;
    float WidthIncludingBearings;
};

// [1-5-2] VTable (Derived from System.ValueType)
extern Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph_VTABLE_DECL__ Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Microsoft.Xna.Framework.Graphics.SpriteFont+Glyph

extern Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph* Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph_Empty_HANDLER__(void);
/* public static readonly */ #define Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph_Empty_REF__ (Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph_Empty_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Graphics.SpriteFont+Glyph

extern /* public override sealed */ System_String* Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph_ToString(Microsoft_Xna_Framework_Graphics_SpriteFont_Glyph* this__);

#endif

#ifdef __cplusplus
}
#endif
