// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_TextMenu_Option_Boolean_ Celeste_TextMenu_Option_Boolean_;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_TextMenu_Item_VTABLE_DECL___ Celeste_TextMenu_Option_Boolean__VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.TextMenu+Option(Boolean)

// [1-1-2] Class layout
/* public class */ struct Celeste_TextMenu_Option_Boolean_
{
    Celeste_TextMenu_Option_Boolean__VTABLE_DECL__* vptr0__;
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
    float sine;
    int32_t lastDir;
};

// [1-5-2] VTable (Derived from Celeste.TextMenu.Item)
extern Celeste_TextMenu_Option_Boolean__VTABLE_DECL__ Celeste_TextMenu_Option_Boolean__VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_TextMenu_Option_Boolean_);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.TextMenu+Option(Boolean)

extern /* public override */ void Celeste_TextMenu_Option_Boolean__Added(Celeste_TextMenu_Option_Boolean_* this__);
extern /* public override */ void Celeste_TextMenu_Option_Boolean__LeftPressed(Celeste_TextMenu_Option_Boolean_* this__);
extern /* public override */ void Celeste_TextMenu_Option_Boolean__RightPressed(Celeste_TextMenu_Option_Boolean_* this__);
extern /* public override */ void Celeste_TextMenu_Option_Boolean__ConfirmPressed(Celeste_TextMenu_Option_Boolean_* this__);
extern /* public override */ void Celeste_TextMenu_Option_Boolean__Update(Celeste_TextMenu_Option_Boolean_* this__);
extern /* public override */ float Celeste_TextMenu_Option_Boolean__LeftWidth(Celeste_TextMenu_Option_Boolean_* this__);
extern /* public override */ float Celeste_TextMenu_Option_Boolean__RightWidth(Celeste_TextMenu_Option_Boolean_* this__);
extern /* public override */ float Celeste_TextMenu_Option_Boolean__Height(Celeste_TextMenu_Option_Boolean_* this__);
extern /* public override */ void Celeste_TextMenu_Option_Boolean__Render__Microsoft_Xna_Framework_Vector2_System_Boolean(Celeste_TextMenu_Option_Boolean_* this__, Microsoft_Xna_Framework_Vector2 position, bool highlighted);
extern /* public */ void Celeste_TextMenu_Option_Boolean___ctor__System_String(Celeste_TextMenu_Option_Boolean_* this__, System_String* label);
extern /* public */ Celeste_TextMenu_Option_Boolean_* Celeste_TextMenu_Option_Boolean__Add__System_String_System_Boolean_System_Boolean(Celeste_TextMenu_Option_Boolean_* this__, System_String* label, bool value, bool selected);
extern /* public */ Celeste_TextMenu_Option_Boolean_* Celeste_TextMenu_Option_Boolean__Change__System_Action_Boolean_(Celeste_TextMenu_Option_Boolean_* this__, System_Action_Boolean_* action);

#endif

#ifdef __cplusplus
}
#endif
