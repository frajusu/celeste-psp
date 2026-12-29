// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_OuiMainMenu Celeste_OuiMainMenu;
/* private sealed class */ typedef struct Celeste_OuiMainMenu___c Celeste_OuiMainMenu___c;
/* private sealed class */ typedef struct Celeste_OuiMainMenu__Enter_d__19 Celeste_OuiMainMenu__Enter_d__19;
/* private sealed class */ typedef struct Celeste_OuiMainMenu__Leave_d__20 Celeste_OuiMainMenu__Leave_d__20;
/* private sealed class */ typedef struct Celeste_OuiMainMenu__SlideClimbOutLate_d__21 Celeste_OuiMainMenu__SlideClimbOutLate_d__21;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_Oui_VTABLE_DECL___ Celeste_OuiMainMenu_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_OuiMainMenu___c_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_OuiMainMenu__Enter_d__19_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_OuiMainMenu__Leave_d__20_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_OuiMainMenu__SlideClimbOutLate_d__21_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.OuiMainMenu

// [1-1-2] Class layout
/* public class */ struct Celeste_OuiMainMenu
{
    Celeste_OuiMainMenu_VTABLE_DECL__* vptr0__;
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
    float ease;
    Celeste_MainMenuClimb* climbButton;
    System_Collections_Generic_List_MenuButton_* buttons;
    bool startOnOptions;
    bool mountainStartFront;
};

// [1-5-2] VTable (Derived from Celeste.Oui)
extern Celeste_OuiMainMenu_VTABLE_DECL__ Celeste_OuiMainMenu_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_OuiMainMenu);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.OuiMainMenu

extern Microsoft_Xna_Framework_Vector2* Celeste_OuiMainMenu_TargetPosition_HANDLER__(void);
/* private static readonly */ #define Celeste_OuiMainMenu_TargetPosition_REF__ (Celeste_OuiMainMenu_TargetPosition_HANDLER__())

extern Microsoft_Xna_Framework_Vector2* Celeste_OuiMainMenu_TweenFrom_HANDLER__(void);
/* private static readonly */ #define Celeste_OuiMainMenu_TweenFrom_REF__ (Celeste_OuiMainMenu_TweenFrom_HANDLER__())

extern Microsoft_Xna_Framework_Color* Celeste_OuiMainMenu_UnselectedColor_HANDLER__(void);
/* private static readonly */ #define Celeste_OuiMainMenu_UnselectedColor_REF__ (Celeste_OuiMainMenu_UnselectedColor_HANDLER__())

extern Microsoft_Xna_Framework_Color* Celeste_OuiMainMenu_SelectedColorA_HANDLER__(void);
/* private static readonly */ #define Celeste_OuiMainMenu_SelectedColorA_REF__ (Celeste_OuiMainMenu_SelectedColorA_HANDLER__())

extern Microsoft_Xna_Framework_Color* Celeste_OuiMainMenu_SelectedColorB_HANDLER__(void);
/* private static readonly */ #define Celeste_OuiMainMenu_SelectedColorB_REF__ (Celeste_OuiMainMenu_SelectedColorB_HANDLER__())

extern float* Celeste_OuiMainMenu_IconWidth_HANDLER__(void);
/* private const */ #define Celeste_OuiMainMenu_IconWidth_REF__ (Celeste_OuiMainMenu_IconWidth_HANDLER__())

extern float* Celeste_OuiMainMenu_IconSpacing_HANDLER__(void);
/* private const */ #define Celeste_OuiMainMenu_IconSpacing_REF__ (Celeste_OuiMainMenu_IconSpacing_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiMainMenu

extern /* public */ Microsoft_Xna_Framework_Color Celeste_OuiMainMenu_get_SelectionColor(Celeste_OuiMainMenu* this__);
extern /* public */ void Celeste_OuiMainMenu__ctor(Celeste_OuiMainMenu* this__);
extern /* public override */ void Celeste_OuiMainMenu_Added__Monocle_Scene(Celeste_OuiMainMenu* this__, Monocle_Scene* scene);
extern /* public */ void Celeste_OuiMainMenu_CreateButtons(Celeste_OuiMainMenu* this__);
extern /* public override */ void Celeste_OuiMainMenu_Removed__Monocle_Scene(Celeste_OuiMainMenu* this__, Monocle_Scene* scene);
extern /* public override */ bool Celeste_OuiMainMenu_IsStart__Celeste_Overworld_Celeste_Overworld_StartMode(Celeste_OuiMainMenu* this__, Celeste_Overworld* overworld, Celeste_Overworld_StartMode start);
extern /* public override */ System_Collections_IEnumerator* Celeste_OuiMainMenu_Enter__Celeste_Oui(Celeste_OuiMainMenu* this__, Celeste_Oui* from);
extern /* public override */ System_Collections_IEnumerator* Celeste_OuiMainMenu_Leave__Celeste_Oui(Celeste_OuiMainMenu* this__, Celeste_Oui* next);
extern /* private */ System_Collections_IEnumerator* Celeste_OuiMainMenu_SlideClimbOutLate(Celeste_OuiMainMenu* this__);
extern /* public override */ void Celeste_OuiMainMenu_Update(Celeste_OuiMainMenu* this__);
extern /* public override */ void Celeste_OuiMainMenu_Render(Celeste_OuiMainMenu* this__);
extern /* private */ void Celeste_OuiMainMenu_OnDebug(Celeste_OuiMainMenu* this__);
extern /* private */ void Celeste_OuiMainMenu_OnBegin(Celeste_OuiMainMenu* this__);
extern /* private */ void Celeste_OuiMainMenu_OnPico8(Celeste_OuiMainMenu* this__);
extern /* private */ void Celeste_OuiMainMenu_OnOptions(Celeste_OuiMainMenu* this__);
extern /* private */ void Celeste_OuiMainMenu_OnCredits(Celeste_OuiMainMenu* this__);
extern /* private */ void Celeste_OuiMainMenu_OnExit(Celeste_OuiMainMenu* this__);
extern /* private */ void Celeste_OuiMainMenu__Leave_b__20_0__Monocle_Tween(Celeste_OuiMainMenu* this__, Monocle_Tween* t);
extern /* private */ void Celeste_OuiMainMenu__OnPico8_b__26_0(Celeste_OuiMainMenu* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.OuiMainMenu.<>c

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_OuiMainMenu___c
{
    Celeste_OuiMainMenu___c_VTABLE_DECL__* vptr0__;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_OuiMainMenu___c_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_OuiMainMenu___c);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.OuiMainMenu.<>c

extern Celeste_OuiMainMenu___c** Celeste_OuiMainMenu___c___9_HANDLER__(void);
/* public static readonly */ #define Celeste_OuiMainMenu___c___9_REF__ (Celeste_OuiMainMenu___c___9_HANDLER__())

extern System_Action** Celeste_OuiMainMenu___c___9__29_0_HANDLER__(void);
/* public static */ #define Celeste_OuiMainMenu___c___9__29_0_REF__ (Celeste_OuiMainMenu___c___9__29_0_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiMainMenu.<>c

extern /* public sealed */ void Celeste_OuiMainMenu___c__ctor(Celeste_OuiMainMenu___c* this__);
extern /* internal sealed */ void Celeste_OuiMainMenu___c__OnExit_b__29_0(Celeste_OuiMainMenu___c* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.OuiMainMenu.<Enter>d__19

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_OuiMainMenu__Enter_d__19
{
    Celeste_OuiMainMenu__Enter_d__19_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_Oui* from;
    Celeste_OuiMainMenu* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_OuiMainMenu__Enter_d__19_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_OuiMainMenu__Enter_d__19);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiMainMenu.<Enter>d__19

extern /* public sealed */ void Celeste_OuiMainMenu__Enter_d__19__ctor__System_Int32(Celeste_OuiMainMenu__Enter_d__19* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_OuiMainMenu__Enter_d__19_System_IDisposable_Dispose(Celeste_OuiMainMenu__Enter_d__19* this__);
extern /* private sealed */ bool Celeste_OuiMainMenu__Enter_d__19_MoveNext(Celeste_OuiMainMenu__Enter_d__19* this__);
extern /* private sealed */ System_Object* Celeste_OuiMainMenu__Enter_d__19_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiMainMenu__Enter_d__19* this__);
extern /* private sealed */ void Celeste_OuiMainMenu__Enter_d__19_System_Collections_IEnumerator_Reset(Celeste_OuiMainMenu__Enter_d__19* this__);
extern /* private sealed */ System_Object* Celeste_OuiMainMenu__Enter_d__19_System_Collections_IEnumerator_get_Current(Celeste_OuiMainMenu__Enter_d__19* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.OuiMainMenu.<Leave>d__20

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_OuiMainMenu__Leave_d__20
{
    Celeste_OuiMainMenu__Leave_d__20_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_OuiMainMenu* __4__this;
    Celeste_Oui* next;
    bool _keepClimb_5__2;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_OuiMainMenu__Leave_d__20_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_OuiMainMenu__Leave_d__20);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiMainMenu.<Leave>d__20

extern /* public sealed */ void Celeste_OuiMainMenu__Leave_d__20__ctor__System_Int32(Celeste_OuiMainMenu__Leave_d__20* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_OuiMainMenu__Leave_d__20_System_IDisposable_Dispose(Celeste_OuiMainMenu__Leave_d__20* this__);
extern /* private sealed */ bool Celeste_OuiMainMenu__Leave_d__20_MoveNext(Celeste_OuiMainMenu__Leave_d__20* this__);
extern /* private sealed */ System_Object* Celeste_OuiMainMenu__Leave_d__20_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiMainMenu__Leave_d__20* this__);
extern /* private sealed */ void Celeste_OuiMainMenu__Leave_d__20_System_Collections_IEnumerator_Reset(Celeste_OuiMainMenu__Leave_d__20* this__);
extern /* private sealed */ System_Object* Celeste_OuiMainMenu__Leave_d__20_System_Collections_IEnumerator_get_Current(Celeste_OuiMainMenu__Leave_d__20* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.OuiMainMenu.<SlideClimbOutLate>d__21

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_OuiMainMenu__SlideClimbOutLate_d__21
{
    Celeste_OuiMainMenu__SlideClimbOutLate_d__21_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_OuiMainMenu* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_OuiMainMenu__SlideClimbOutLate_d__21_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_OuiMainMenu__SlideClimbOutLate_d__21);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiMainMenu.<SlideClimbOutLate>d__21

extern /* public sealed */ void Celeste_OuiMainMenu__SlideClimbOutLate_d__21__ctor__System_Int32(Celeste_OuiMainMenu__SlideClimbOutLate_d__21* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_OuiMainMenu__SlideClimbOutLate_d__21_System_IDisposable_Dispose(Celeste_OuiMainMenu__SlideClimbOutLate_d__21* this__);
extern /* private sealed */ bool Celeste_OuiMainMenu__SlideClimbOutLate_d__21_MoveNext(Celeste_OuiMainMenu__SlideClimbOutLate_d__21* this__);
extern /* private sealed */ System_Object* Celeste_OuiMainMenu__SlideClimbOutLate_d__21_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiMainMenu__SlideClimbOutLate_d__21* this__);
extern /* private sealed */ void Celeste_OuiMainMenu__SlideClimbOutLate_d__21_System_Collections_IEnumerator_Reset(Celeste_OuiMainMenu__SlideClimbOutLate_d__21* this__);
extern /* private sealed */ System_Object* Celeste_OuiMainMenu__SlideClimbOutLate_d__21_System_Collections_IEnumerator_get_Current(Celeste_OuiMainMenu__SlideClimbOutLate_d__21* this__);

#endif

#ifdef __cplusplus
}
#endif
