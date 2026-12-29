// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Monocle_PixelText Monocle_PixelText;
/* private struct */ typedef struct Monocle_PixelText_Char Monocle_PixelText_Char;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Component_VTABLE_DECL___ Monocle_PixelText_VTABLE_DECL__;
typedef System_ValueType_VTABLE_DECL__ Monocle_PixelText_Char_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Monocle.PixelText

// [1-1-2] Class layout
/* public class */ struct Monocle_PixelText
{
    Monocle_PixelText_VTABLE_DECL__* vptr0__;
    bool Active;
    bool Visible;
    Monocle_Entity* baseField2__;
    System_Collections_Generic_List_PixelText_Char_* characters;
    Monocle_PixelFont* font;
    Monocle_PixelFontSize* size;
    System_String* text;
    bool dirty;
    Microsoft_Xna_Framework_Vector2 Position;
    Microsoft_Xna_Framework_Color Color;
    Microsoft_Xna_Framework_Vector2 Scale;
    int32_t _Width_k__BackingField;
    int32_t _Height_k__BackingField;
};

// [1-5-2] VTable (Derived from Monocle.Component)
extern Monocle_PixelText_VTABLE_DECL__ Monocle_PixelText_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_PixelText);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.PixelText

extern /* public */ Monocle_PixelFont* Monocle_PixelText_get_Font(Monocle_PixelText* this__);
extern /* public */ void Monocle_PixelText_set_Font__Monocle_PixelFont(Monocle_PixelText* this__, Monocle_PixelFont* value);
extern /* public */ float Monocle_PixelText_get_Size(Monocle_PixelText* this__);
extern /* public */ void Monocle_PixelText_set_Size__System_Single(Monocle_PixelText* this__, float value);
extern /* public */ System_String* Monocle_PixelText_get_Text(Monocle_PixelText* this__);
extern /* public */ void Monocle_PixelText_set_Text__System_String(Monocle_PixelText* this__, System_String* value);
extern /* public */ int32_t Monocle_PixelText_get_Width(Monocle_PixelText* this__);
extern /* private */ void Monocle_PixelText_set_Width__System_Int32(Monocle_PixelText* this__, int32_t value);
extern /* public */ int32_t Monocle_PixelText_get_Height(Monocle_PixelText* this__);
extern /* private */ void Monocle_PixelText_set_Height__System_Int32(Monocle_PixelText* this__, int32_t value);
extern /* public */ void Monocle_PixelText__ctor__Monocle_PixelFont_System_String_Microsoft_Xna_Framework_Color(Monocle_PixelText* this__, Monocle_PixelFont* font, System_String* text, Microsoft_Xna_Framework_Color color);
extern /* public */ void Monocle_PixelText_Refresh(Monocle_PixelText* this__);
extern /* public override */ void Monocle_PixelText_Render(Monocle_PixelText* this__);

////////////////////////////////////////////////////////////
// [1] Monocle.PixelText.Char

// [1-1-2] Struct layout
/* private struct */ struct Monocle_PixelText_Char
{
    Microsoft_Xna_Framework_Vector2 Offset;
    Monocle_PixelFontCharacter* CharData;
    Microsoft_Xna_Framework_Rectangle Bounds;
};

// [1-5-1] VTable (Same as System.ValueType)
#define Monocle_PixelText_Char_VTABLE__ System_ValueType_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_PixelText_Char);

#endif

#ifdef __cplusplus
}
#endif
