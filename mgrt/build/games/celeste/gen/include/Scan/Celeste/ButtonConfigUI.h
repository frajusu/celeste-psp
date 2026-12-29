// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_ButtonConfigUI Celeste_ButtonConfigUI;
/* private sealed class */ typedef struct Celeste_ButtonConfigUI___c__DisplayClass15_0 Celeste_ButtonConfigUI___c__DisplayClass15_0;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_ButtonConfigUI_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_ButtonConfigUI___c__DisplayClass15_0_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.ButtonConfigUI

// [1-1-2] Class layout
/* public class */ struct Celeste_ButtonConfigUI
{
    Celeste_ButtonConfigUI_VTABLE_DECL__* vptr0__;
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
    bool remapping;
    float remappingEase;
    Monocle_Binding* remappingBinding;
    System_String* remappingText;
    float inputDelay;
    float timeout;
    bool closing;
    float closingDelay;
    bool waitingForController;
    bool resetHeld;
    float resetTime;
    float resetDelay;
    System_Collections_Generic_List_Buttons_* all;
};

// [1-5-2] VTable (Derived from Celeste.TextMenu)
extern Celeste_ButtonConfigUI_VTABLE_DECL__ Celeste_ButtonConfigUI_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_ButtonConfigUI);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.ButtonConfigUI

extern System_String** Celeste_ButtonConfigUI_StadiaControllerDisclaimer_HANDLER__(void);
/* public static readonly */ #define Celeste_ButtonConfigUI_StadiaControllerDisclaimer_REF__ (Celeste_ButtonConfigUI_StadiaControllerDisclaimer_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ButtonConfigUI

extern /* public */ void Celeste_ButtonConfigUI__ctor(Celeste_ButtonConfigUI* this__);
extern /* private */ void Celeste_ButtonConfigUI_AddMap__System_String_Monocle_Binding(Celeste_ButtonConfigUI* this__, System_String* label, Monocle_Binding* binding);
extern /* private */ void Celeste_ButtonConfigUI_Remap__Monocle_Binding(Celeste_ButtonConfigUI* this__, Monocle_Binding* binding);
extern /* private */ void Celeste_ButtonConfigUI_AddRemap__Microsoft_Xna_Framework_Input_Buttons(Celeste_ButtonConfigUI* this__, Microsoft_Xna_Framework_Input_Buttons btn);
extern /* private */ void Celeste_ButtonConfigUI_Clear__Monocle_Binding(Celeste_ButtonConfigUI* this__, Monocle_Binding* binding);
extern /* public override */ void Celeste_ButtonConfigUI_Update(Celeste_ButtonConfigUI* this__);
extern /* public override */ void Celeste_ButtonConfigUI_Render(Celeste_ButtonConfigUI* this__);
extern /* private */ void Celeste_ButtonConfigUI___ctor_b__14_1(Celeste_ButtonConfigUI* this__);
extern /* private */ void Celeste_ButtonConfigUI___ctor_b__14_0(Celeste_ButtonConfigUI* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.ButtonConfigUI.<>c__DisplayClass15_0

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_ButtonConfigUI___c__DisplayClass15_0
{
    Celeste_ButtonConfigUI___c__DisplayClass15_0_VTABLE_DECL__* vptr0__;
    Celeste_ButtonConfigUI* __4__this;
    System_String* txt;
    Monocle_Binding* binding;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_ButtonConfigUI___c__DisplayClass15_0_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_ButtonConfigUI___c__DisplayClass15_0);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ButtonConfigUI.<>c__DisplayClass15_0

extern /* public sealed */ void Celeste_ButtonConfigUI___c__DisplayClass15_0__ctor(Celeste_ButtonConfigUI___c__DisplayClass15_0* this__);
extern /* internal sealed */ void Celeste_ButtonConfigUI___c__DisplayClass15_0__AddMap_b__0(Celeste_ButtonConfigUI___c__DisplayClass15_0* this__);
extern /* internal sealed */ void Celeste_ButtonConfigUI___c__DisplayClass15_0__AddMap_b__1(Celeste_ButtonConfigUI___c__DisplayClass15_0* this__);

#endif

#ifdef __cplusplus
}
#endif
