// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_KeyboardConfigUI Celeste_KeyboardConfigUI;
/* private sealed class */ typedef struct Celeste_KeyboardConfigUI___c__DisplayClass12_0 Celeste_KeyboardConfigUI___c__DisplayClass12_0;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_KeyboardConfigUI_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_KeyboardConfigUI___c__DisplayClass12_0_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.KeyboardConfigUI

// [1-1-2] Class layout
/* public class */ struct Celeste_KeyboardConfigUI
{
    Celeste_KeyboardConfigUI_VTABLE_DECL__* vptr0__;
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
    bool resetHeld;
    float resetTime;
    float resetDelay;
};

// [1-5-2] VTable (Derived from Celeste.TextMenu)
extern Celeste_KeyboardConfigUI_VTABLE_DECL__ Celeste_KeyboardConfigUI_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_KeyboardConfigUI);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.KeyboardConfigUI

extern /* public */ void Celeste_KeyboardConfigUI__ctor(Celeste_KeyboardConfigUI* this__);
extern /* private */ void Celeste_KeyboardConfigUI_AddMap__System_String_Monocle_Binding(Celeste_KeyboardConfigUI* this__, System_String* label, Monocle_Binding* binding);
extern /* private */ void Celeste_KeyboardConfigUI_Remap__Monocle_Binding(Celeste_KeyboardConfigUI* this__, Monocle_Binding* binding);
extern /* private */ void Celeste_KeyboardConfigUI_AddRemap__Microsoft_Xna_Framework_Input_Keys(Celeste_KeyboardConfigUI* this__, Microsoft_Xna_Framework_Input_Keys key);
extern /* private */ void Celeste_KeyboardConfigUI_Clear__Monocle_Binding(Celeste_KeyboardConfigUI* this__, Monocle_Binding* binding);
extern /* public override */ void Celeste_KeyboardConfigUI_Update(Celeste_KeyboardConfigUI* this__);
extern /* public override */ void Celeste_KeyboardConfigUI_Render(Celeste_KeyboardConfigUI* this__);
extern /* private */ void Celeste_KeyboardConfigUI___ctor_b__11_1(Celeste_KeyboardConfigUI* this__);
extern /* private */ void Celeste_KeyboardConfigUI___ctor_b__11_0(Celeste_KeyboardConfigUI* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.KeyboardConfigUI.<>c__DisplayClass12_0

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_KeyboardConfigUI___c__DisplayClass12_0
{
    Celeste_KeyboardConfigUI___c__DisplayClass12_0_VTABLE_DECL__* vptr0__;
    Celeste_KeyboardConfigUI* __4__this;
    System_String* txt;
    Monocle_Binding* binding;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_KeyboardConfigUI___c__DisplayClass12_0_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_KeyboardConfigUI___c__DisplayClass12_0);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.KeyboardConfigUI.<>c__DisplayClass12_0

extern /* public sealed */ void Celeste_KeyboardConfigUI___c__DisplayClass12_0__ctor(Celeste_KeyboardConfigUI___c__DisplayClass12_0* this__);
extern /* internal sealed */ void Celeste_KeyboardConfigUI___c__DisplayClass12_0__AddMap_b__0(Celeste_KeyboardConfigUI___c__DisplayClass12_0* this__);
extern /* internal sealed */ void Celeste_KeyboardConfigUI___c__DisplayClass12_0__AddMap_b__1(Celeste_KeyboardConfigUI___c__DisplayClass12_0* this__);

#endif

#ifdef __cplusplus
}
#endif
