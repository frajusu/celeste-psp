// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Monocle_OutlineText Monocle_OutlineText;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Component_VTABLE_DECL___ Monocle_OutlineText_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Monocle.OutlineText

// [1-1-2] Class layout
/* public class */ struct Monocle_OutlineText
{
    Monocle_OutlineText_VTABLE_DECL__* vptr0__;
    bool Active;
    bool Visible;
    Monocle_Entity* baseField2__;
    Microsoft_Xna_Framework_Vector2 Position;
    Microsoft_Xna_Framework_Vector2 Origin;
    Microsoft_Xna_Framework_Vector2 Scale;
    float Rotation;
    Microsoft_Xna_Framework_Color Color;
    Microsoft_Xna_Framework_Graphics_SpriteEffects Effects;
    Microsoft_Xna_Framework_Graphics_SpriteFont* baseField9__;
    System_String* baseField10__;
    Monocle_Text_HorizontalAlign baseField11__;
    Monocle_Text_VerticalAlign baseField12__;
    Microsoft_Xna_Framework_Vector2 baseField13__;
    Microsoft_Xna_Framework_Color OutlineColor;
    int32_t OutlineOffset;
};

// [1-5-2] VTable (Derived from Monocle.Text)
extern Monocle_OutlineText_VTABLE_DECL__ Monocle_OutlineText_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_OutlineText);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.OutlineText

extern /* public */ void Monocle_OutlineText__ctor__Microsoft_Xna_Framework_Graphics_SpriteFont_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Monocle_Text_HorizontalAlign_Monocle_Text_VerticalAlign(Monocle_OutlineText* this__, Microsoft_Xna_Framework_Graphics_SpriteFont* font, System_String* text, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Color color, Monocle_Text_HorizontalAlign horizontalAlign, Monocle_Text_VerticalAlign verticalAlign);
extern /* public */ void Monocle_OutlineText__ctor__Microsoft_Xna_Framework_Graphics_SpriteFont_System_String_Microsoft_Xna_Framework_Vector2_Monocle_Text_HorizontalAlign_Monocle_Text_VerticalAlign(Monocle_OutlineText* this__, Microsoft_Xna_Framework_Graphics_SpriteFont* font, System_String* text, Microsoft_Xna_Framework_Vector2 position, Monocle_Text_HorizontalAlign horizontalAlign, Monocle_Text_VerticalAlign verticalAlign);
extern /* public */ void Monocle_OutlineText__ctor__Microsoft_Xna_Framework_Graphics_SpriteFont_System_String(Monocle_OutlineText* this__, Microsoft_Xna_Framework_Graphics_SpriteFont* font, System_String* text);
extern /* public override */ void Monocle_OutlineText_Render(Monocle_OutlineText* this__);

#endif

#ifdef __cplusplus
}
#endif
