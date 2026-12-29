// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public enum */ typedef int32_t Monocle_TimerText_TimerModes;
/* public enum */ typedef int32_t Monocle_TimerText_CountModes;
/* public class */ typedef struct Monocle_TimerText Monocle_TimerText;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Enum_VTABLE_DECL__ Monocle_TimerText_TimerModes_VTABLE_DECL__;
typedef System_Enum_VTABLE_DECL__ Monocle_TimerText_CountModes_VTABLE_DECL__;
typedef const struct Monocle_Component_VTABLE_DECL___ Monocle_TimerText_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Monocle.TimerText.TimerModes

// [1-1-1] Enum layout
/* public enum */ static const Monocle_TimerText_TimerModes Monocle_TimerText_TimerModes_SecondsMilliseconds = 0;

// [1-5-1] VTable (Same as System.Enum)
#define Monocle_TimerText_TimerModes_VTABLE__ System_Enum_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_TimerText_TimerModes);

////////////////////////////////////////////////////////////
// [1] Monocle.TimerText.CountModes

// [1-1-1] Enum layout
/* public enum */ static const Monocle_TimerText_CountModes Monocle_TimerText_CountModes_Down = 0;
/* public enum */ static const Monocle_TimerText_CountModes Monocle_TimerText_CountModes_Up = 1;

// [1-5-1] VTable (Same as System.Enum)
#define Monocle_TimerText_CountModes_VTABLE__ System_Enum_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_TimerText_CountModes);

////////////////////////////////////////////////////////////
// [1] Monocle.TimerText

// [1-1-2] Class layout
/* public class */ struct Monocle_TimerText
{
    Monocle_TimerText_VTABLE_DECL__* vptr0__;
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
    int32_t frames;
    Monocle_TimerText_TimerModes timerMode;
    Microsoft_Xna_Framework_Vector2 justify;
    System_Action* OnComplete;
    Monocle_TimerText_CountModes CountMode;
    System_String* _Text_k__BackingField;
};

// [1-5-2] VTable (Derived from Monocle.GraphicsComponent)
extern Monocle_TimerText_VTABLE_DECL__ Monocle_TimerText_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_TimerText);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Monocle.TimerText

extern float* Monocle_TimerText_DELTA_TIME_HANDLER__(void);
/* private const */ #define Monocle_TimerText_DELTA_TIME_REF__ (Monocle_TimerText_DELTA_TIME_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.TimerText

extern /* public */ System_String* Monocle_TimerText_get_Text(Monocle_TimerText* this__);
extern /* private */ void Monocle_TimerText_set_Text__System_String(Monocle_TimerText* this__, System_String* value);
extern /* public */ Microsoft_Xna_Framework_Graphics_SpriteFont* Monocle_TimerText_get_Font(Monocle_TimerText* this__);
extern /* public */ void Monocle_TimerText_set_Font__Microsoft_Xna_Framework_Graphics_SpriteFont(Monocle_TimerText* this__, Microsoft_Xna_Framework_Graphics_SpriteFont* value);
extern /* public */ int32_t Monocle_TimerText_get_Frames(Monocle_TimerText* this__);
extern /* public */ void Monocle_TimerText_set_Frames__System_Int32(Monocle_TimerText* this__, int32_t value);
extern /* public */ Microsoft_Xna_Framework_Vector2 Monocle_TimerText_get_Justify(Monocle_TimerText* this__);
extern /* public */ void Monocle_TimerText_set_Justify__Microsoft_Xna_Framework_Vector2(Monocle_TimerText* this__, Microsoft_Xna_Framework_Vector2 value);
extern /* public */ float Monocle_TimerText_get_Width(Monocle_TimerText* this__);
extern /* public */ float Monocle_TimerText_get_Height(Monocle_TimerText* this__);
extern /* public */ void Monocle_TimerText__ctor__Microsoft_Xna_Framework_Graphics_SpriteFont_Monocle_TimerText_TimerModes_Monocle_TimerText_CountModes_System_Int32_Microsoft_Xna_Framework_Vector2_System_Action(Monocle_TimerText* this__, Microsoft_Xna_Framework_Graphics_SpriteFont* font, Monocle_TimerText_TimerModes mode, Monocle_TimerText_CountModes countMode, int32_t frames, Microsoft_Xna_Framework_Vector2 justify, System_Action* onComplete);
extern /* private */ void Monocle_TimerText_UpdateText(Monocle_TimerText* this__);
extern /* private */ void Monocle_TimerText_CalculateOrigin(Monocle_TimerText* this__);
extern /* public override */ void Monocle_TimerText_Update(Monocle_TimerText* this__);
extern /* public override */ void Monocle_TimerText_Render(Monocle_TimerText* this__);

#endif

#ifdef __cplusplus
}
#endif
