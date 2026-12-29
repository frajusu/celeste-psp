// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_LanguageSelectUI Celeste_LanguageSelectUI;
/* private class */ typedef struct Celeste_LanguageSelectUI_LanguageOption Celeste_LanguageSelectUI_LanguageOption;
/* private sealed class */ typedef struct Celeste_LanguageSelectUI___c__DisplayClass2_0 Celeste_LanguageSelectUI___c__DisplayClass2_0;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_LanguageSelectUI_VTABLE_DECL__;
typedef const struct Celeste_TextMenu_Item_VTABLE_DECL___ Celeste_LanguageSelectUI_LanguageOption_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_LanguageSelectUI___c__DisplayClass2_0_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.LanguageSelectUI

// [1-1-2] Class layout
/* public class */ struct Celeste_LanguageSelectUI
{
    Celeste_LanguageSelectUI_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_Component___;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
    bool Active;
    bool Visible;
    bool Collidable;
    Microsoft_Xna_Framework_Vector2 Position;
    int32_t baseField6__;
    Monocle_Collider* baseField7__;
    int32_t depth;
    double actualDepth;
    System_String* ProfKeyUpdate;
    System_String* ProfKeyRender;
    System_String* ProfKeyHud;
    Monocle_Scene* baseField13__;
    Monocle_ComponentList* baseField14__;
    bool Focused;
    Celeste_TextMenu_InnerContentMode InnerContent;
    System_Collections_Generic_List_TextMenu_Item_* baseField17__;
    int32_t Selection;
    Microsoft_Xna_Framework_Vector2 Justify;
    float ItemSpacing;
    float MinWidth;
    float Alpha;
    Microsoft_Xna_Framework_Color HighlightColor;
    System_Action* OnESC;
    System_Action* OnCancel;
    System_Action* OnUpdate;
    System_Action* OnPause;
    System_Action* OnClose;
    bool AutoScroll;
    float baseField30__;
    float baseField31__;
    float baseField32__;
    float baseField33__;
    bool open;
};

// [1-5-2] VTable (Derived from Celeste.TextMenu)
extern Celeste_LanguageSelectUI_VTABLE_DECL__ Celeste_LanguageSelectUI_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_LanguageSelectUI);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.LanguageSelectUI

extern /* public */ void Celeste_LanguageSelectUI__ctor(Celeste_LanguageSelectUI* this__);
extern /* private */ void Celeste_LanguageSelectUI_SetNextLanguage__Celeste_Language(Celeste_LanguageSelectUI* this__, Celeste_Language* next);
extern /* public override */ void Celeste_LanguageSelectUI_Update(Celeste_LanguageSelectUI* this__);
extern /* public override */ void Celeste_LanguageSelectUI_Render(Celeste_LanguageSelectUI* this__);
extern /* private */ void Celeste_LanguageSelectUI___ctor_b__2_0(Celeste_LanguageSelectUI* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.LanguageSelectUI.LanguageOption

// [1-1-2] Class layout
/* private class */ struct Celeste_LanguageSelectUI_LanguageOption
{
    Celeste_LanguageSelectUI_LanguageOption_VTABLE_DECL__* vptr0__;
    bool Selectable;
    bool Visible;
    bool Disabled;
    bool IncludeWidthInMeasurement;
    bool AboveAll;
    Celeste_TextMenu* Container;
    Monocle_Wiggler* SelectWiggler;
    Monocle_Wiggler* ValueWiggler;
    System_Action* OnEnter;
    System_Action* OnLeave;
    System_Action* OnPressed;
    System_Action* OnAltPressed;
    System_Action* OnUpdate;
    Celeste_Language* Language;
    float selectedEase;
};

// [1-5-2] VTable (Derived from Celeste.TextMenu.Item)
extern Celeste_LanguageSelectUI_LanguageOption_VTABLE_DECL__ Celeste_LanguageSelectUI_LanguageOption_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_LanguageSelectUI_LanguageOption);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.LanguageSelectUI.LanguageOption

extern /* public */ bool Celeste_LanguageSelectUI_LanguageOption_get_Selected(Celeste_LanguageSelectUI_LanguageOption* this__);
extern /* public */ void Celeste_LanguageSelectUI_LanguageOption__ctor__Celeste_Language(Celeste_LanguageSelectUI_LanguageOption* this__, Celeste_Language* language);
extern /* public override */ void Celeste_LanguageSelectUI_LanguageOption_Added(Celeste_LanguageSelectUI_LanguageOption* this__);
extern /* public override */ float Celeste_LanguageSelectUI_LanguageOption_LeftWidth(Celeste_LanguageSelectUI_LanguageOption* this__);
extern /* public override */ float Celeste_LanguageSelectUI_LanguageOption_Height(Celeste_LanguageSelectUI_LanguageOption* this__);
extern /* public override */ void Celeste_LanguageSelectUI_LanguageOption_Update(Celeste_LanguageSelectUI_LanguageOption* this__);
extern /* public override */ void Celeste_LanguageSelectUI_LanguageOption_Render__Microsoft_Xna_Framework_Vector2_System_Boolean(Celeste_LanguageSelectUI_LanguageOption* this__, Microsoft_Xna_Framework_Vector2 position, bool highlighted);

////////////////////////////////////////////////////////////
// [1] Celeste.LanguageSelectUI.<>c__DisplayClass2_0

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_LanguageSelectUI___c__DisplayClass2_0
{
    Celeste_LanguageSelectUI___c__DisplayClass2_0_VTABLE_DECL__* vptr0__;
    Celeste_Language* language;
    Celeste_LanguageSelectUI* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_LanguageSelectUI___c__DisplayClass2_0_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_LanguageSelectUI___c__DisplayClass2_0);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.LanguageSelectUI.<>c__DisplayClass2_0

extern /* public sealed */ void Celeste_LanguageSelectUI___c__DisplayClass2_0__ctor(Celeste_LanguageSelectUI___c__DisplayClass2_0* this__);
extern /* internal sealed */ void Celeste_LanguageSelectUI___c__DisplayClass2_0___ctor_b__1(Celeste_LanguageSelectUI___c__DisplayClass2_0* this__);

#endif

#ifdef __cplusplus
}
#endif
