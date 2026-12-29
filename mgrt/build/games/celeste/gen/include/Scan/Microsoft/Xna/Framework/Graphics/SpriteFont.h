// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public sealed class */ typedef struct Microsoft_Xna_Framework_Graphics_SpriteFont Microsoft_Xna_Framework_Graphics_SpriteFont;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Microsoft_Xna_Framework_Graphics_SpriteFont_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Microsoft.Xna.Framework.Graphics.SpriteFont

// [1-1-2] Class layout
/* public sealed class */ struct Microsoft_Xna_Framework_Graphics_SpriteFont
{
    Microsoft_Xna_Framework_Graphics_SpriteFont_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_Dictionary_Char_SpriteFont_Glyph_* _glyphs;
    Microsoft_Xna_Framework_Graphics_Texture2D* _texture;
    System_Collections_ObjectModel_ReadOnlyCollection_Char_* _Characters_k__BackingField;
    System_Nullable_Char_ _DefaultCharacter_k__BackingField;
    int32_t _LineSpacing_k__BackingField;
    float _Spacing_k__BackingField;
};

// [1-5-1] VTable (Same as System.Object)
#define Microsoft_Xna_Framework_Graphics_SpriteFont_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Microsoft_Xna_Framework_Graphics_SpriteFont);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Graphics.SpriteFont

extern /* public sealed */ Microsoft_Xna_Framework_Vector2 Microsoft_Xna_Framework_Graphics_SpriteFont_MeasureString__System_String(Microsoft_Xna_Framework_Graphics_SpriteFont* this__, System_String* text);
extern /* private sealed */ void Microsoft_Xna_Framework_Graphics_SpriteFont_MeasureString__Microsoft_Xna_Framework_Graphics_SpriteFont_CharacterSource_REF_Microsoft_Xna_Framework_Vector2_REF(Microsoft_Xna_Framework_Graphics_SpriteFont* this__, Microsoft_Xna_Framework_Graphics_SpriteFont_CharacterSource* text, Microsoft_Xna_Framework_Vector2* size);
extern /* internal sealed */ void Microsoft_Xna_Framework_Graphics_SpriteFont_DrawInto__Microsoft_Xna_Framework_Graphics_SpriteBatch_Microsoft_Xna_Framework_Graphics_SpriteFont_CharacterSource_REF_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Graphics_SpriteEffects_System_Single(Microsoft_Xna_Framework_Graphics_SpriteFont* this__, Microsoft_Xna_Framework_Graphics_SpriteBatch* spriteBatch, Microsoft_Xna_Framework_Graphics_SpriteFont_CharacterSource* text, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Color color, float rotation, Microsoft_Xna_Framework_Vector2 origin, Microsoft_Xna_Framework_Vector2 scale, Microsoft_Xna_Framework_Graphics_SpriteEffects effect, float depth);
extern /* public sealed */ System_Nullable_Char_ Microsoft_Xna_Framework_Graphics_SpriteFont_get_DefaultCharacter(Microsoft_Xna_Framework_Graphics_SpriteFont* this__);
extern /* public sealed */ int32_t Microsoft_Xna_Framework_Graphics_SpriteFont_get_LineSpacing(Microsoft_Xna_Framework_Graphics_SpriteFont* this__);
extern /* public sealed */ float Microsoft_Xna_Framework_Graphics_SpriteFont_get_Spacing(Microsoft_Xna_Framework_Graphics_SpriteFont* this__);
extern /* internal sealed */ void Microsoft_Xna_Framework_Graphics_SpriteFont__ctor__Microsoft_Xna_Framework_Graphics_Texture2D_System_Collections_Generic_List_Rectangle__System_Collections_Generic_List_Rectangle__System_Collections_Generic_List_Char__System_Int32_System_Single_System_Collections_Generic_List_Vector3__System_Nullable_Char_(Microsoft_Xna_Framework_Graphics_SpriteFont* this__, Microsoft_Xna_Framework_Graphics_Texture2D* texture, System_Collections_Generic_List_Rectangle_* glyphBounds, System_Collections_Generic_List_Rectangle_* cropping, System_Collections_Generic_List_Char_* characters, int32_t lineSpacing, float spacing, System_Collections_Generic_List_Vector3_* kerning, System_Nullable_Char_ defaultCharacter);
extern /* private sealed */ void Microsoft_Xna_Framework_Graphics_SpriteFont_set_Characters__System_Collections_ObjectModel_ReadOnlyCollection_Char_(Microsoft_Xna_Framework_Graphics_SpriteFont* this__, System_Collections_ObjectModel_ReadOnlyCollection_Char_* value);
extern /* public sealed */ void Microsoft_Xna_Framework_Graphics_SpriteFont_set_LineSpacing__System_Int32(Microsoft_Xna_Framework_Graphics_SpriteFont* this__, int32_t value);
extern /* public sealed */ void Microsoft_Xna_Framework_Graphics_SpriteFont_set_Spacing__System_Single(Microsoft_Xna_Framework_Graphics_SpriteFont* this__, float value);
extern /* public sealed */ void Microsoft_Xna_Framework_Graphics_SpriteFont_set_DefaultCharacter__System_Nullable_Char_(Microsoft_Xna_Framework_Graphics_SpriteFont* this__, System_Nullable_Char_ value);

#endif

#ifdef __cplusplus
}
#endif
