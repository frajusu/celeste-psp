// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_FancyText_Node Celeste_FancyText_Node;
/* public enum */ typedef int32_t Celeste_FancyText_Anchors;
/* public class */ typedef struct Celeste_FancyText Celeste_FancyText;
/* public class */ typedef struct Celeste_FancyText_Char Celeste_FancyText_Char;
/* public class */ typedef struct Celeste_FancyText_Portrait Celeste_FancyText_Portrait;
/* public class */ typedef struct Celeste_FancyText_Wait Celeste_FancyText_Wait;
/* public class */ typedef struct Celeste_FancyText_Trigger Celeste_FancyText_Trigger;
/* public class */ typedef struct Celeste_FancyText_NewLine Celeste_FancyText_NewLine;
/* public class */ typedef struct Celeste_FancyText_NewPage Celeste_FancyText_NewPage;
/* public class */ typedef struct Celeste_FancyText_Anchor Celeste_FancyText_Anchor;
/* public class */ typedef struct Celeste_FancyText_Text Celeste_FancyText_Text;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Celeste_FancyText_Node_VTABLE_DECL__;
typedef System_Enum_VTABLE_DECL__ Celeste_FancyText_Anchors_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_FancyText_VTABLE_DECL__;
typedef Celeste_FancyText_Node_VTABLE_DECL__ Celeste_FancyText_Char_VTABLE_DECL__;
typedef Celeste_FancyText_Node_VTABLE_DECL__ Celeste_FancyText_Portrait_VTABLE_DECL__;
typedef Celeste_FancyText_Node_VTABLE_DECL__ Celeste_FancyText_Wait_VTABLE_DECL__;
typedef Celeste_FancyText_Node_VTABLE_DECL__ Celeste_FancyText_Trigger_VTABLE_DECL__;
typedef Celeste_FancyText_Node_VTABLE_DECL__ Celeste_FancyText_NewLine_VTABLE_DECL__;
typedef Celeste_FancyText_Node_VTABLE_DECL__ Celeste_FancyText_NewPage_VTABLE_DECL__;
typedef Celeste_FancyText_Node_VTABLE_DECL__ Celeste_FancyText_Anchor_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_FancyText_Text_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.FancyText.Node

// [1-1-2] Class layout
/* public class */ struct Celeste_FancyText_Node
{
    Celeste_FancyText_Node_VTABLE_DECL__* vptr0__;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_FancyText_Node_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_FancyText_Node);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FancyText.Node

extern /* public */ void Celeste_FancyText_Node__ctor(Celeste_FancyText_Node* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.FancyText.Anchors

// [1-1-1] Enum layout
/* public enum */ static const Celeste_FancyText_Anchors Celeste_FancyText_Anchors_Top = 0;
/* public enum */ static const Celeste_FancyText_Anchors Celeste_FancyText_Anchors_Middle = 1;
/* public enum */ static const Celeste_FancyText_Anchors Celeste_FancyText_Anchors_Bottom = 2;

// [1-5-1] VTable (Same as System.Enum)
#define Celeste_FancyText_Anchors_VTABLE__ System_Enum_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_FancyText_Anchors);

////////////////////////////////////////////////////////////
// [1] Celeste.FancyText

// [1-1-2] Class layout
/* public class */ struct Celeste_FancyText
{
    Celeste_FancyText_VTABLE_DECL__* vptr0__;
    Celeste_Language* language;
    System_String* text;
    Celeste_FancyText_Text* group;
    int32_t maxLineWidth;
    int32_t linesPerPage;
    Monocle_PixelFont* font;
    Monocle_PixelFontSize* size;
    Microsoft_Xna_Framework_Color defaultColor;
    float startFade;
    int32_t currentLine;
    int32_t currentPage;
    float currentPosition;
    Microsoft_Xna_Framework_Color currentColor;
    float currentScale;
    float currentDelay;
    bool currentShake;
    bool currentWave;
    bool currentImpact;
    bool currentMessedUp;
    int32_t currentCharIndex;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_FancyText_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_FancyText);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.FancyText

extern Microsoft_Xna_Framework_Color* Celeste_FancyText_DefaultColor_HANDLER__(void);
/* public static */ #define Celeste_FancyText_DefaultColor_REF__ (Celeste_FancyText_DefaultColor_HANDLER__())

extern float* Celeste_FancyText_CharacterDelay_HANDLER__(void);
/* public const */ #define Celeste_FancyText_CharacterDelay_REF__ (Celeste_FancyText_CharacterDelay_HANDLER__())

extern float* Celeste_FancyText_PeriodDelay_HANDLER__(void);
/* public const */ #define Celeste_FancyText_PeriodDelay_REF__ (Celeste_FancyText_PeriodDelay_HANDLER__())

extern float* Celeste_FancyText_CommaDelay_HANDLER__(void);
/* public const */ #define Celeste_FancyText_CommaDelay_REF__ (Celeste_FancyText_CommaDelay_HANDLER__())

extern float* Celeste_FancyText_ShakeDistance_HANDLER__(void);
/* public const */ #define Celeste_FancyText_ShakeDistance_REF__ (Celeste_FancyText_ShakeDistance_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FancyText

extern /* public static */ Celeste_FancyText_Text* Celeste_FancyText_Parse__System_String_System_Int32_System_Int32_System_Single_System_Nullable_Color__Celeste_Language(System_String* text, int32_t maxLineWidth, int32_t linesPerPage, float startFade, System_Nullable_Color_ defaultColor, Celeste_Language* language);
extern /* private */ void Celeste_FancyText__ctor__System_String_System_Int32_System_Int32_System_Single_Microsoft_Xna_Framework_Color_Celeste_Language(Celeste_FancyText* this__, System_String* text, int32_t maxLineWidth, int32_t linesPerPage, float startFade, Microsoft_Xna_Framework_Color defaultColor, Celeste_Language* language);
extern /* private static */ il2c_arraytype(System_String)* Celeste_FancyText_SplitText__System_String_System_String(System_String* text, System_String* splitRegex);
extern /* private */ Celeste_FancyText_Text* Celeste_FancyText_Parse(Celeste_FancyText* this__);
extern /* private */ void Celeste_FancyText_CalcLineWidth(Celeste_FancyText* this__);
extern /* private */ void Celeste_FancyText_AddNewLine(Celeste_FancyText* this__);
extern /* private */ void Celeste_FancyText_AddWord__System_String(Celeste_FancyText* this__, System_String* word);
extern /* private */ bool Celeste_FancyText_Contains__System_String_System_Char(Celeste_FancyText* this__, System_String* str, wchar_t character);

////////////////////////////////////////////////////////////
// [1] Celeste.FancyText.Char

// [1-1-2] Class layout
/* public class */ struct Celeste_FancyText_Char
{
    Celeste_FancyText_Char_VTABLE_DECL__* vptr0__;
    int32_t Index;
    int32_t Character;
    float Position;
    int32_t Line;
    int32_t Page;
    float Delay;
    float LineWidth;
    Microsoft_Xna_Framework_Color Color;
    float Scale;
    float Rotation;
    float YOffset;
    float Fade;
    bool Shake;
    bool Wave;
    bool Impact;
    bool IsPunctuation;
};

// [1-5-1] VTable (Same as Celeste.FancyText.Node)
#define Celeste_FancyText_Char_VTABLE__ Celeste_FancyText_Node_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_FancyText_Char);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FancyText.Char

extern /* public */ void Celeste_FancyText_Char_Draw__Monocle_PixelFont_System_Single_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single(Celeste_FancyText_Char* this__, Monocle_PixelFont* font, float baseSize, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 scale, float alpha);
extern /* public */ void Celeste_FancyText_Char__ctor(Celeste_FancyText_Char* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.FancyText.Portrait

// [1-1-2] Class layout
/* public class */ struct Celeste_FancyText_Portrait
{
    Celeste_FancyText_Portrait_VTABLE_DECL__* vptr0__;
    int32_t Side;
    System_String* Sprite;
    System_String* Animation;
    bool UpsideDown;
    bool Flipped;
    bool Pop;
    bool Glitchy;
    System_String* SfxEvent;
    int32_t SfxExpression;
};

// [1-5-1] VTable (Same as Celeste.FancyText.Node)
#define Celeste_FancyText_Portrait_VTABLE__ Celeste_FancyText_Node_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_FancyText_Portrait);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FancyText.Portrait

extern /* public */ System_String* Celeste_FancyText_Portrait_get_SpriteId(Celeste_FancyText_Portrait* this__);
extern /* public */ System_String* Celeste_FancyText_Portrait_get_BeginAnimation(Celeste_FancyText_Portrait* this__);
extern /* public */ System_String* Celeste_FancyText_Portrait_get_IdleAnimation(Celeste_FancyText_Portrait* this__);
extern /* public */ System_String* Celeste_FancyText_Portrait_get_TalkAnimation(Celeste_FancyText_Portrait* this__);
extern /* public */ void Celeste_FancyText_Portrait__ctor(Celeste_FancyText_Portrait* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.FancyText.Wait

// [1-1-2] Class layout
/* public class */ struct Celeste_FancyText_Wait
{
    Celeste_FancyText_Wait_VTABLE_DECL__* vptr0__;
    float Duration;
};

// [1-5-1] VTable (Same as Celeste.FancyText.Node)
#define Celeste_FancyText_Wait_VTABLE__ Celeste_FancyText_Node_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_FancyText_Wait);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FancyText.Wait

extern /* public */ void Celeste_FancyText_Wait__ctor(Celeste_FancyText_Wait* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.FancyText.Trigger

// [1-1-2] Class layout
/* public class */ struct Celeste_FancyText_Trigger
{
    Celeste_FancyText_Trigger_VTABLE_DECL__* vptr0__;
    int32_t Index;
    bool Silent;
    System_String* Label;
};

// [1-5-1] VTable (Same as Celeste.FancyText.Node)
#define Celeste_FancyText_Trigger_VTABLE__ Celeste_FancyText_Node_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_FancyText_Trigger);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FancyText.Trigger

extern /* public */ void Celeste_FancyText_Trigger__ctor(Celeste_FancyText_Trigger* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.FancyText.NewLine

// [1-1-2] Class layout
/* public class */ struct Celeste_FancyText_NewLine
{
    Celeste_FancyText_NewLine_VTABLE_DECL__* vptr0__;
};

// [1-5-1] VTable (Same as Celeste.FancyText.Node)
#define Celeste_FancyText_NewLine_VTABLE__ Celeste_FancyText_Node_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_FancyText_NewLine);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FancyText.NewLine

extern /* public */ void Celeste_FancyText_NewLine__ctor(Celeste_FancyText_NewLine* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.FancyText.NewPage

// [1-1-2] Class layout
/* public class */ struct Celeste_FancyText_NewPage
{
    Celeste_FancyText_NewPage_VTABLE_DECL__* vptr0__;
};

// [1-5-1] VTable (Same as Celeste.FancyText.Node)
#define Celeste_FancyText_NewPage_VTABLE__ Celeste_FancyText_Node_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_FancyText_NewPage);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FancyText.NewPage

extern /* public */ void Celeste_FancyText_NewPage__ctor(Celeste_FancyText_NewPage* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.FancyText.Anchor

// [1-1-2] Class layout
/* public class */ struct Celeste_FancyText_Anchor
{
    Celeste_FancyText_Anchor_VTABLE_DECL__* vptr0__;
    Celeste_FancyText_Anchors Position;
};

// [1-5-1] VTable (Same as Celeste.FancyText.Node)
#define Celeste_FancyText_Anchor_VTABLE__ Celeste_FancyText_Node_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_FancyText_Anchor);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FancyText.Anchor

extern /* public */ void Celeste_FancyText_Anchor__ctor(Celeste_FancyText_Anchor* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.FancyText.Text

// [1-1-2] Class layout
/* public class */ struct Celeste_FancyText_Text
{
    Celeste_FancyText_Text_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_List_FancyText_Node_* Nodes;
    int32_t Lines;
    int32_t Pages;
    Monocle_PixelFont* Font;
    float BaseSize;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_FancyText_Text_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_FancyText_Text);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FancyText.Text

extern /* public */ int32_t Celeste_FancyText_Text_get_Count(Celeste_FancyText_Text* this__);
extern /* public */ Celeste_FancyText_Node* Celeste_FancyText_Text_get_Item__System_Int32(Celeste_FancyText_Text* this__, int32_t index);
extern /* public */ int32_t Celeste_FancyText_Text_GetCharactersOnPage__System_Int32(Celeste_FancyText_Text* this__, int32_t start);
extern /* public */ int32_t Celeste_FancyText_Text_GetNextPageStart__System_Int32(Celeste_FancyText_Text* this__, int32_t start);
extern /* public */ float Celeste_FancyText_Text_WidestLine(Celeste_FancyText_Text* this__);
extern /* public */ void Celeste_FancyText_Text_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_System_Int32_System_Int32(Celeste_FancyText_Text* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 justify, Microsoft_Xna_Framework_Vector2 scale, float alpha, int32_t start, int32_t end);
extern /* public */ void Celeste_FancyText_Text_DrawJustifyPerLine__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_System_Int32_System_Int32(Celeste_FancyText_Text* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 justify, Microsoft_Xna_Framework_Vector2 scale, float alpha, int32_t start, int32_t end);
extern /* public */ void Celeste_FancyText_Text__ctor(Celeste_FancyText_Text* this__);

#endif

#ifdef __cplusplus
}
#endif
