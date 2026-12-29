// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public abstract class */ typedef struct Celeste_TextMenu_Item Celeste_TextMenu_Item;
/* public enum */ typedef int32_t Celeste_TextMenu_InnerContentMode;
/* public class */ typedef struct Celeste_TextMenu Celeste_TextMenu;
/* public class */ typedef struct Celeste_TextMenu_Header Celeste_TextMenu_Header;
/* public class */ typedef struct Celeste_TextMenu_SubHeader Celeste_TextMenu_SubHeader;
/* public class */ typedef struct Celeste_TextMenu_Slider Celeste_TextMenu_Slider;
/* public class */ typedef struct Celeste_TextMenu_OnOff Celeste_TextMenu_OnOff;
/* public class */ typedef struct Celeste_TextMenu_Setting Celeste_TextMenu_Setting;
/* public class */ typedef struct Celeste_TextMenu_Button Celeste_TextMenu_Button;
/* public class */ typedef struct Celeste_TextMenu_LanguageButton Celeste_TextMenu_LanguageButton;
/* private sealed class */ typedef struct Celeste_TextMenu__CloseAndRunRoutine_d__65 Celeste_TextMenu__CloseAndRunRoutine_d__65;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_TextMenu_Item_VTABLE_DECL___ Celeste_TextMenu_Item_VTABLE_DECL__;
typedef System_Enum_VTABLE_DECL__ Celeste_TextMenu_InnerContentMode_VTABLE_DECL__;
typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_TextMenu_VTABLE_DECL__;
typedef const struct Celeste_TextMenu_Item_VTABLE_DECL___ Celeste_TextMenu_Header_VTABLE_DECL__;
typedef const struct Celeste_TextMenu_Item_VTABLE_DECL___ Celeste_TextMenu_SubHeader_VTABLE_DECL__;
typedef const struct Celeste_TextMenu_Item_VTABLE_DECL___ Celeste_TextMenu_Slider_VTABLE_DECL__;
typedef const struct Celeste_TextMenu_Item_VTABLE_DECL___ Celeste_TextMenu_OnOff_VTABLE_DECL__;
typedef const struct Celeste_TextMenu_Item_VTABLE_DECL___ Celeste_TextMenu_Setting_VTABLE_DECL__;
typedef const struct Celeste_TextMenu_Item_VTABLE_DECL___ Celeste_TextMenu_Button_VTABLE_DECL__;
typedef const struct Celeste_TextMenu_Item_VTABLE_DECL___ Celeste_TextMenu_LanguageButton_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_TextMenu__CloseAndRunRoutine_d__65_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.TextMenu.Item

// [1-2-3] Class VTable layout (Derived from System.Object)
struct Celeste_TextMenu_Item_VTABLE_DECL___
{
    intptr_t offset__; // Adjustor offset
    bool (*Equals__System_Object)(void* this__, System_Object* obj);
    void (*Finalize)(void* this__);
    int32_t (*GetHashCode)(void* this__);
    System_String* (*ToString)(void* this__);
    void (*Added)(void* this__);
    void (*ConfirmPressed)(void* this__);
    float (*Height)(void* this__);
    void (*LeftPressed)(void* this__);
    float (*LeftWidth)(void* this__);
    void (*Render__Microsoft_Xna_Framework_Vector2_System_Boolean)(void* this__, Microsoft_Xna_Framework_Vector2 position, bool highlighted);
    void (*RightPressed)(void* this__);
    float (*RightWidth)(void* this__);
    void (*Update)(void* this__);
};

// [1-1-2] Class layout
/* public abstract class */ struct Celeste_TextMenu_Item
{
    Celeste_TextMenu_Item_VTABLE_DECL__* vptr0__;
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
};

// [1-5-2] VTable (Derived from System.Object)
extern Celeste_TextMenu_Item_VTABLE_DECL__ Celeste_TextMenu_Item_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_TextMenu_Item);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.TextMenu.Item

extern /* public */ bool Celeste_TextMenu_Item_get_Hoverable(Celeste_TextMenu_Item* this__);
extern /* public */ float Celeste_TextMenu_Item_get_Width(Celeste_TextMenu_Item* this__);
extern /* public */ Celeste_TextMenu_Item* Celeste_TextMenu_Item_Enter__System_Action(Celeste_TextMenu_Item* this__, System_Action* onEnter);
extern /* public */ Celeste_TextMenu_Item* Celeste_TextMenu_Item_Leave__System_Action(Celeste_TextMenu_Item* this__, System_Action* onLeave);
extern /* public */ Celeste_TextMenu_Item* Celeste_TextMenu_Item_Pressed__System_Action(Celeste_TextMenu_Item* this__, System_Action* onPressed);
extern /* public */ Celeste_TextMenu_Item* Celeste_TextMenu_Item_AltPressed__System_Action(Celeste_TextMenu_Item* this__, System_Action* onPressed);
extern /* public virtual */ void Celeste_TextMenu_Item_ConfirmPressed(Celeste_TextMenu_Item* this__);
extern /* public virtual */ void Celeste_TextMenu_Item_LeftPressed(Celeste_TextMenu_Item* this__);
extern /* public virtual */ void Celeste_TextMenu_Item_RightPressed(Celeste_TextMenu_Item* this__);
extern /* public virtual */ void Celeste_TextMenu_Item_Added(Celeste_TextMenu_Item* this__);
extern /* public virtual */ void Celeste_TextMenu_Item_Update(Celeste_TextMenu_Item* this__);
extern /* public virtual */ float Celeste_TextMenu_Item_LeftWidth(Celeste_TextMenu_Item* this__);
extern /* public virtual */ float Celeste_TextMenu_Item_RightWidth(Celeste_TextMenu_Item* this__);
extern /* public virtual */ float Celeste_TextMenu_Item_Height(Celeste_TextMenu_Item* this__);
extern /* public virtual */ void Celeste_TextMenu_Item_Render__Microsoft_Xna_Framework_Vector2_System_Boolean(Celeste_TextMenu_Item* this__, Microsoft_Xna_Framework_Vector2 position, bool highlighted);
extern /* protected */ void Celeste_TextMenu_Item__ctor(Celeste_TextMenu_Item* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.TextMenu.InnerContentMode

// [1-1-1] Enum layout
/* public enum */ static const Celeste_TextMenu_InnerContentMode Celeste_TextMenu_InnerContentMode_OneColumn = 0;
/* public enum */ static const Celeste_TextMenu_InnerContentMode Celeste_TextMenu_InnerContentMode_TwoColumn = 1;

// [1-5-1] VTable (Same as System.Enum)
#define Celeste_TextMenu_InnerContentMode_VTABLE__ System_Enum_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_TextMenu_InnerContentMode);

////////////////////////////////////////////////////////////
// [1] Celeste.TextMenu

// [1-1-2] Class layout
/* public class */ struct Celeste_TextMenu
{
    Celeste_TextMenu_VTABLE_DECL__* vptr0__;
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
    System_Collections_Generic_List_TextMenu_Item_* items;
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
    float _Width_k__BackingField;
    float _Height_k__BackingField;
    float _LeftColumnWidth_k__BackingField;
    float _RightColumnWidth_k__BackingField;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_TextMenu_VTABLE_DECL__ Celeste_TextMenu_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_TextMenu);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.TextMenu

extern Microsoft_Xna_Framework_Color* Celeste_TextMenu_HighlightColorA_HANDLER__(void);
/* public static readonly */ #define Celeste_TextMenu_HighlightColorA_REF__ (Celeste_TextMenu_HighlightColorA_HANDLER__())

extern Microsoft_Xna_Framework_Color* Celeste_TextMenu_HighlightColorB_HANDLER__(void);
/* public static readonly */ #define Celeste_TextMenu_HighlightColorB_REF__ (Celeste_TextMenu_HighlightColorB_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.TextMenu

extern /* public */ Celeste_TextMenu_Item* Celeste_TextMenu_get_Current(Celeste_TextMenu* this__);
extern /* public */ void Celeste_TextMenu_set_Current__Celeste_TextMenu_Item(Celeste_TextMenu* this__, Celeste_TextMenu_Item* value);
extern /* public */ float Celeste_TextMenu_get_Width(Celeste_TextMenu* this__);
extern /* private */ void Celeste_TextMenu_set_Width__System_Single(Celeste_TextMenu* this__, float value);
extern /* public */ float Celeste_TextMenu_get_Height(Celeste_TextMenu* this__);
extern /* private */ void Celeste_TextMenu_set_Height__System_Single(Celeste_TextMenu* this__, float value);
extern /* public */ float Celeste_TextMenu_get_LeftColumnWidth(Celeste_TextMenu* this__);
extern /* private */ void Celeste_TextMenu_set_LeftColumnWidth__System_Single(Celeste_TextMenu* this__, float value);
extern /* public */ float Celeste_TextMenu_get_RightColumnWidth(Celeste_TextMenu* this__);
extern /* private */ void Celeste_TextMenu_set_RightColumnWidth__System_Single(Celeste_TextMenu* this__, float value);
extern /* public */ float Celeste_TextMenu_get_ScrollableMinSize(Celeste_TextMenu* this__);
extern /* public */ int32_t Celeste_TextMenu_get_FirstPossibleSelection(Celeste_TextMenu* this__);
extern /* public */ int32_t Celeste_TextMenu_get_LastPossibleSelection(Celeste_TextMenu* this__);
extern /* public */ float Celeste_TextMenu_get_ScrollTargetY(Celeste_TextMenu* this__);
extern /* public */ void Celeste_TextMenu__ctor(Celeste_TextMenu* this__);
extern /* public override */ void Celeste_TextMenu_Added__Monocle_Scene(Celeste_TextMenu* this__, Monocle_Scene* scene);
extern /* public */ Celeste_TextMenu* Celeste_TextMenu_Add__Celeste_TextMenu_Item(Celeste_TextMenu* this__, Celeste_TextMenu_Item* item);
extern /* public */ void Celeste_TextMenu_Clear(Celeste_TextMenu* this__);
extern /* public */ int32_t Celeste_TextMenu_IndexOf__Celeste_TextMenu_Item(Celeste_TextMenu* this__, Celeste_TextMenu_Item* item);
extern /* public */ void Celeste_TextMenu_FirstSelection(Celeste_TextMenu* this__);
extern /* public */ void Celeste_TextMenu_MoveSelection__System_Int32_System_Boolean(Celeste_TextMenu* this__, int32_t direction, bool wiggle);
extern /* public */ void Celeste_TextMenu_RecalculateSize(Celeste_TextMenu* this__);
extern /* public */ float Celeste_TextMenu_GetYOffsetOf__Celeste_TextMenu_Item(Celeste_TextMenu* this__, Celeste_TextMenu_Item* item);
extern /* public */ void Celeste_TextMenu_Close(Celeste_TextMenu* this__);
extern /* public */ void Celeste_TextMenu_CloseAndRun__System_Collections_IEnumerator_System_Action(Celeste_TextMenu* this__, System_Collections_IEnumerator* routine, System_Action* onClose);
extern /* private */ System_Collections_IEnumerator* Celeste_TextMenu_CloseAndRunRoutine__System_Collections_IEnumerator_System_Action(Celeste_TextMenu* this__, System_Collections_IEnumerator* routine, System_Action* onClose);
extern /* public override */ void Celeste_TextMenu_Update(Celeste_TextMenu* this__);
extern /* public override */ void Celeste_TextMenu_Render(Celeste_TextMenu* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.TextMenu.Header

// [1-1-2] Class layout
/* public class */ struct Celeste_TextMenu_Header
{
    Celeste_TextMenu_Header_VTABLE_DECL__* vptr0__;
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
    System_String* Title;
};

// [1-5-2] VTable (Derived from Celeste.TextMenu.Item)
extern Celeste_TextMenu_Header_VTABLE_DECL__ Celeste_TextMenu_Header_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_TextMenu_Header);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.TextMenu.Header

extern float* Celeste_TextMenu_Header_Scale_HANDLER__(void);
/* public const */ #define Celeste_TextMenu_Header_Scale_REF__ (Celeste_TextMenu_Header_Scale_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.TextMenu.Header

extern /* public */ void Celeste_TextMenu_Header__ctor__System_String(Celeste_TextMenu_Header* this__, System_String* title);
extern /* public override */ float Celeste_TextMenu_Header_LeftWidth(Celeste_TextMenu_Header* this__);
extern /* public override */ float Celeste_TextMenu_Header_Height(Celeste_TextMenu_Header* this__);
extern /* public override */ void Celeste_TextMenu_Header_Render__Microsoft_Xna_Framework_Vector2_System_Boolean(Celeste_TextMenu_Header* this__, Microsoft_Xna_Framework_Vector2 position, bool highlighted);

////////////////////////////////////////////////////////////
// [1] Celeste.TextMenu.SubHeader

// [1-1-2] Class layout
/* public class */ struct Celeste_TextMenu_SubHeader
{
    Celeste_TextMenu_SubHeader_VTABLE_DECL__* vptr0__;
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
    System_String* Title;
    bool TopPadding;
};

// [1-5-2] VTable (Derived from Celeste.TextMenu.Item)
extern Celeste_TextMenu_SubHeader_VTABLE_DECL__ Celeste_TextMenu_SubHeader_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_TextMenu_SubHeader);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.TextMenu.SubHeader

extern float* Celeste_TextMenu_SubHeader_Scale_HANDLER__(void);
/* public const */ #define Celeste_TextMenu_SubHeader_Scale_REF__ (Celeste_TextMenu_SubHeader_Scale_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.TextMenu.SubHeader

extern /* public */ void Celeste_TextMenu_SubHeader__ctor__System_String_System_Boolean(Celeste_TextMenu_SubHeader* this__, System_String* title, bool topPadding);
extern /* public override */ float Celeste_TextMenu_SubHeader_LeftWidth(Celeste_TextMenu_SubHeader* this__);
extern /* public override */ float Celeste_TextMenu_SubHeader_Height(Celeste_TextMenu_SubHeader* this__);
extern /* public override */ void Celeste_TextMenu_SubHeader_Render__Microsoft_Xna_Framework_Vector2_System_Boolean(Celeste_TextMenu_SubHeader* this__, Microsoft_Xna_Framework_Vector2 position, bool highlighted);

////////////////////////////////////////////////////////////
// [1] Celeste.TextMenu.Slider

// [1-1-2] Class layout
/* public class */ struct Celeste_TextMenu_Slider
{
    Celeste_TextMenu_Slider_VTABLE_DECL__* vptr0__;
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
    System_String* Label;
    int32_t Index;
    System_Action_Int32_* OnValueChange;
    int32_t PreviousIndex;
    System_Collections_Generic_List_Tuple_String_Int32__* Values;
    float baseField18__;
    int32_t baseField19__;
};

// [1-5-1] VTable (Same as Celeste.TextMenu+Option(Int32))
#define Celeste_TextMenu_Slider_VTABLE__ Celeste_TextMenu_Option_Int32__VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_TextMenu_Slider);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.TextMenu.Slider

extern /* public */ void Celeste_TextMenu_Slider__ctor__System_String_System_Func_Int32_String__System_Int32_System_Int32_System_Int32(Celeste_TextMenu_Slider* this__, System_String* label, System_Func_Int32_String_* values, int32_t min, int32_t max, int32_t value);

////////////////////////////////////////////////////////////
// [1] Celeste.TextMenu.OnOff

// [1-1-2] Class layout
/* public class */ struct Celeste_TextMenu_OnOff
{
    Celeste_TextMenu_OnOff_VTABLE_DECL__* vptr0__;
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
    System_String* Label;
    int32_t Index;
    System_Action_Boolean_* OnValueChange;
    int32_t PreviousIndex;
    System_Collections_Generic_List_Tuple_String_Boolean__* Values;
    float baseField18__;
    int32_t baseField19__;
};

// [1-5-1] VTable (Same as Celeste.TextMenu+Option(Boolean))
#define Celeste_TextMenu_OnOff_VTABLE__ Celeste_TextMenu_Option_Boolean__VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_TextMenu_OnOff);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.TextMenu.OnOff

extern /* public */ void Celeste_TextMenu_OnOff__ctor__System_String_System_Boolean(Celeste_TextMenu_OnOff* this__, System_String* label, bool on);

////////////////////////////////////////////////////////////
// [1] Celeste.TextMenu.Setting

// [1-1-2] Class layout
/* public class */ struct Celeste_TextMenu_Setting
{
    Celeste_TextMenu_Setting_VTABLE_DECL__* vptr0__;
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
    System_String* ConfirmSfx;
    System_String* Label;
    System_Collections_Generic_List_Object_* Values;
    Monocle_Binding* Binding;
    bool BindingController;
    int32_t bindingHash;
};

// [1-5-2] VTable (Derived from Celeste.TextMenu.Item)
extern Celeste_TextMenu_Setting_VTABLE_DECL__ Celeste_TextMenu_Setting_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_TextMenu_Setting);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.TextMenu.Setting

extern /* public */ void Celeste_TextMenu_Setting__ctor__System_String_System_String(Celeste_TextMenu_Setting* this__, System_String* label, System_String* value);
extern /* public */ void Celeste_TextMenu_Setting__ctor__System_String_Monocle_Binding_System_Boolean(Celeste_TextMenu_Setting* this__, System_String* label, Monocle_Binding* binding, bool controllerMode);
extern /* public */ void Celeste_TextMenu_Setting_Set__System_Collections_Generic_List_Keys_(Celeste_TextMenu_Setting* this__, System_Collections_Generic_List_Keys_* keys);
extern /* public */ void Celeste_TextMenu_Setting_Set__System_Collections_Generic_List_Buttons_(Celeste_TextMenu_Setting* this__, System_Collections_Generic_List_Buttons_* buttons);
extern /* public override */ void Celeste_TextMenu_Setting_Added(Celeste_TextMenu_Setting* this__);
extern /* public override */ void Celeste_TextMenu_Setting_ConfirmPressed(Celeste_TextMenu_Setting* this__);
extern /* public override */ float Celeste_TextMenu_Setting_LeftWidth(Celeste_TextMenu_Setting* this__);
extern /* public override */ float Celeste_TextMenu_Setting_RightWidth(Celeste_TextMenu_Setting* this__);
extern /* public override */ float Celeste_TextMenu_Setting_Height(Celeste_TextMenu_Setting* this__);
extern /* public override */ void Celeste_TextMenu_Setting_Update(Celeste_TextMenu_Setting* this__);
extern /* public override */ void Celeste_TextMenu_Setting_Render__Microsoft_Xna_Framework_Vector2_System_Boolean(Celeste_TextMenu_Setting* this__, Microsoft_Xna_Framework_Vector2 position, bool highlighted);

////////////////////////////////////////////////////////////
// [1] Celeste.TextMenu.Button

// [1-1-2] Class layout
/* public class */ struct Celeste_TextMenu_Button
{
    Celeste_TextMenu_Button_VTABLE_DECL__* vptr0__;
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
    System_String* ConfirmSfx;
    System_String* Label;
    bool AlwaysCenter;
};

// [1-5-2] VTable (Derived from Celeste.TextMenu.Item)
extern Celeste_TextMenu_Button_VTABLE_DECL__ Celeste_TextMenu_Button_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_TextMenu_Button);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.TextMenu.Button

extern /* public */ void Celeste_TextMenu_Button__ctor__System_String(Celeste_TextMenu_Button* this__, System_String* label);
extern /* public override */ void Celeste_TextMenu_Button_ConfirmPressed(Celeste_TextMenu_Button* this__);
extern /* public override */ float Celeste_TextMenu_Button_LeftWidth(Celeste_TextMenu_Button* this__);
extern /* public override */ float Celeste_TextMenu_Button_Height(Celeste_TextMenu_Button* this__);
extern /* public override */ void Celeste_TextMenu_Button_Render__Microsoft_Xna_Framework_Vector2_System_Boolean(Celeste_TextMenu_Button* this__, Microsoft_Xna_Framework_Vector2 position, bool highlighted);

////////////////////////////////////////////////////////////
// [1] Celeste.TextMenu.LanguageButton

// [1-1-2] Class layout
/* public class */ struct Celeste_TextMenu_LanguageButton
{
    Celeste_TextMenu_LanguageButton_VTABLE_DECL__* vptr0__;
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
    System_String* ConfirmSfx;
    System_String* Label;
    Celeste_Language* Language;
    bool AlwaysCenter;
};

// [1-5-2] VTable (Derived from Celeste.TextMenu.Item)
extern Celeste_TextMenu_LanguageButton_VTABLE_DECL__ Celeste_TextMenu_LanguageButton_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_TextMenu_LanguageButton);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.TextMenu.LanguageButton

extern /* public */ void Celeste_TextMenu_LanguageButton__ctor__System_String_Celeste_Language(Celeste_TextMenu_LanguageButton* this__, System_String* label, Celeste_Language* language);
extern /* public override */ void Celeste_TextMenu_LanguageButton_ConfirmPressed(Celeste_TextMenu_LanguageButton* this__);
extern /* public override */ float Celeste_TextMenu_LanguageButton_LeftWidth(Celeste_TextMenu_LanguageButton* this__);
extern /* public override */ float Celeste_TextMenu_LanguageButton_RightWidth(Celeste_TextMenu_LanguageButton* this__);
extern /* public override */ float Celeste_TextMenu_LanguageButton_Height(Celeste_TextMenu_LanguageButton* this__);
extern /* public override */ void Celeste_TextMenu_LanguageButton_Render__Microsoft_Xna_Framework_Vector2_System_Boolean(Celeste_TextMenu_LanguageButton* this__, Microsoft_Xna_Framework_Vector2 position, bool highlighted);

////////////////////////////////////////////////////////////
// [1] Celeste.TextMenu.<CloseAndRunRoutine>d__65

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_TextMenu__CloseAndRunRoutine_d__65
{
    Celeste_TextMenu__CloseAndRunRoutine_d__65_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    System_Collections_IEnumerator* routine;
    System_Action* onClose;
    Celeste_TextMenu* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_TextMenu__CloseAndRunRoutine_d__65_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_TextMenu__CloseAndRunRoutine_d__65);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.TextMenu.<CloseAndRunRoutine>d__65

extern /* public sealed */ void Celeste_TextMenu__CloseAndRunRoutine_d__65__ctor__System_Int32(Celeste_TextMenu__CloseAndRunRoutine_d__65* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_TextMenu__CloseAndRunRoutine_d__65_System_IDisposable_Dispose(Celeste_TextMenu__CloseAndRunRoutine_d__65* this__);
extern /* private sealed */ bool Celeste_TextMenu__CloseAndRunRoutine_d__65_MoveNext(Celeste_TextMenu__CloseAndRunRoutine_d__65* this__);
extern /* private sealed */ System_Object* Celeste_TextMenu__CloseAndRunRoutine_d__65_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_TextMenu__CloseAndRunRoutine_d__65* this__);
extern /* private sealed */ void Celeste_TextMenu__CloseAndRunRoutine_d__65_System_Collections_IEnumerator_Reset(Celeste_TextMenu__CloseAndRunRoutine_d__65* this__);
extern /* private sealed */ System_Object* Celeste_TextMenu__CloseAndRunRoutine_d__65_System_Collections_IEnumerator_get_Current(Celeste_TextMenu__CloseAndRunRoutine_d__65* this__);

#endif

#ifdef __cplusplus
}
#endif
