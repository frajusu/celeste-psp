// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public enum */ typedef int32_t Monocle_Text_HorizontalAlign;
/* public enum */ typedef int32_t Monocle_Text_VerticalAlign;
/* public class */ typedef struct Monocle_Text Monocle_Text;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Enum_VTABLE_DECL__ Monocle_Text_HorizontalAlign_VTABLE_DECL__;
typedef System_Enum_VTABLE_DECL__ Monocle_Text_VerticalAlign_VTABLE_DECL__;
typedef const struct Monocle_Component_VTABLE_DECL___ Monocle_Text_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Monocle.Text.HorizontalAlign

// [1-1-1] Enum layout
/* public enum */ static const Monocle_Text_HorizontalAlign Monocle_Text_HorizontalAlign_Left = 0;
/* public enum */ static const Monocle_Text_HorizontalAlign Monocle_Text_HorizontalAlign_Center = 1;
/* public enum */ static const Monocle_Text_HorizontalAlign Monocle_Text_HorizontalAlign_Right = 2;

// [1-5-1] VTable (Same as System.Enum)
#define Monocle_Text_HorizontalAlign_VTABLE__ System_Enum_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_Text_HorizontalAlign);

////////////////////////////////////////////////////////////
// [1] Monocle.Text.VerticalAlign

// [1-1-1] Enum layout
/* public enum */ static const Monocle_Text_VerticalAlign Monocle_Text_VerticalAlign_Top = 0;
/* public enum */ static const Monocle_Text_VerticalAlign Monocle_Text_VerticalAlign_Center = 1;
/* public enum */ static const Monocle_Text_VerticalAlign Monocle_Text_VerticalAlign_Bottom = 2;

// [1-5-1] VTable (Same as System.Enum)
#define Monocle_Text_VerticalAlign_VTABLE__ System_Enum_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_Text_VerticalAlign);

////////////////////////////////////////////////////////////
// [1] Monocle.Text

// [1-1-2] Class layout
/* public class */ struct Monocle_Text
{
    Monocle_Text_VTABLE_DECL__* vptr0__;
    bool Active;
    bool Visible;
    Monocle_Entity* baseField2__;
    Microsoft_Xna_Framework_Vector2 Position;
    Microsoft_Xna_Framework_Vector2 Origin;
    Microsoft_Xna_Framework_Vector2 Scale;
    float Rotation;
    Microsoft_Xna_Framework_Color Color;
    Microsoft_Xna_Framework_Graphics_SpriteEffects Effects;
    Microsoft_Xna_Framework_Graphics_SpriteFont* font;
    System_String* text;
    Monocle_Text_HorizontalAlign horizontalOrigin;
    Monocle_Text_VerticalAlign verticalOrigin;
    Microsoft_Xna_Framework_Vector2 size;
};

// [1-5-2] VTable (Derived from Monocle.GraphicsComponent)
extern Monocle_Text_VTABLE_DECL__ Monocle_Text_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_Text);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.Text

extern /* public */ Microsoft_Xna_Framework_Graphics_SpriteFont* Monocle_Text_get_Font(Monocle_Text* this__);
extern /* public */ void Monocle_Text_set_Font__Microsoft_Xna_Framework_Graphics_SpriteFont(Monocle_Text* this__, Microsoft_Xna_Framework_Graphics_SpriteFont* value);
extern /* public */ System_String* Monocle_Text_get_DrawText(Monocle_Text* this__);
extern /* public */ void Monocle_Text_set_DrawText__System_String(Monocle_Text* this__, System_String* value);
extern /* public */ Monocle_Text_HorizontalAlign Monocle_Text_get_HorizontalOrigin(Monocle_Text* this__);
extern /* public */ void Monocle_Text_set_HorizontalOrigin__Monocle_Text_HorizontalAlign(Monocle_Text* this__, Monocle_Text_HorizontalAlign value);
extern /* public */ Monocle_Text_VerticalAlign Monocle_Text_get_VerticalOrigin(Monocle_Text* this__);
extern /* public */ void Monocle_Text_set_VerticalOrigin__Monocle_Text_VerticalAlign(Monocle_Text* this__, Monocle_Text_VerticalAlign value);
extern /* public */ float Monocle_Text_get_Width(Monocle_Text* this__);
extern /* public */ float Monocle_Text_get_Height(Monocle_Text* this__);
extern /* public */ void Monocle_Text__ctor__Microsoft_Xna_Framework_Graphics_SpriteFont_System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Monocle_Text_HorizontalAlign_Monocle_Text_VerticalAlign(Monocle_Text* this__, Microsoft_Xna_Framework_Graphics_SpriteFont* font, System_String* text, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Color color, Monocle_Text_HorizontalAlign horizontalAlign, Monocle_Text_VerticalAlign verticalAlign);
extern /* public */ void Monocle_Text__ctor__Microsoft_Xna_Framework_Graphics_SpriteFont_System_String_Microsoft_Xna_Framework_Vector2_Monocle_Text_HorizontalAlign_Monocle_Text_VerticalAlign(Monocle_Text* this__, Microsoft_Xna_Framework_Graphics_SpriteFont* font, System_String* text, Microsoft_Xna_Framework_Vector2 position, Monocle_Text_HorizontalAlign horizontalAlign, Monocle_Text_VerticalAlign verticalAlign);
extern /* private */ void Monocle_Text_UpdateSize(Monocle_Text* this__);
extern /* private */ void Monocle_Text_UpdateCentering(Monocle_Text* this__);
extern /* public override */ void Monocle_Text_Render(Monocle_Text* this__);

#endif

#ifdef __cplusplus
}
#endif
