// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Monocle_NumberText Monocle_NumberText;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Component_VTABLE_DECL___ Monocle_NumberText_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Monocle.NumberText

// [1-1-2] Class layout
/* public class */ struct Monocle_NumberText
{
    Monocle_NumberText_VTABLE_DECL__* vptr0__;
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
    int32_t value;
    System_String* prefix;
    System_String* drawString;
    bool centered;
    System_Action_Int32_* OnValueUpdate;
};

// [1-5-2] VTable (Derived from Monocle.GraphicsComponent)
extern Monocle_NumberText_VTABLE_DECL__ Monocle_NumberText_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_NumberText);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.NumberText

extern /* public */ int32_t Monocle_NumberText_get_Value(Monocle_NumberText* this__);
extern /* public */ void Monocle_NumberText_set_Value__System_Int32(Monocle_NumberText* this__, int32_t value);
extern /* public */ float Monocle_NumberText_get_Width(Monocle_NumberText* this__);
extern /* public */ float Monocle_NumberText_get_Height(Monocle_NumberText* this__);
extern /* public */ void Monocle_NumberText__ctor__Microsoft_Xna_Framework_Graphics_SpriteFont_System_String_System_Int32_System_Boolean(Monocle_NumberText* this__, Microsoft_Xna_Framework_Graphics_SpriteFont* font, System_String* prefix, int32_t value, bool centered);
extern /* public */ void Monocle_NumberText_UpdateString(Monocle_NumberText* this__);
extern /* public override */ void Monocle_NumberText_Render(Monocle_NumberText* this__);

#endif

#ifdef __cplusplus
}
#endif
