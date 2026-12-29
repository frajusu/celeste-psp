// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_OuiFileSelectSlot Celeste_OuiFileSelectSlot;
/* private class */ typedef struct Celeste_OuiFileSelectSlot_Button Celeste_OuiFileSelectSlot_Button;
/* private sealed class */ typedef struct Celeste_OuiFileSelectSlot___c Celeste_OuiFileSelectSlot___c;
/* private sealed class */ typedef struct Celeste_OuiFileSelectSlot___c__DisplayClass73_0 Celeste_OuiFileSelectSlot___c__DisplayClass73_0;
/* private sealed class */ typedef struct Celeste_OuiFileSelectSlot___c__DisplayClass74_0 Celeste_OuiFileSelectSlot___c__DisplayClass74_0;
/* private sealed class */ typedef struct Celeste_OuiFileSelectSlot___c__DisplayClass75_0 Celeste_OuiFileSelectSlot___c__DisplayClass75_0;
/* private sealed class */ typedef struct Celeste_OuiFileSelectSlot___c__DisplayClass76_0 Celeste_OuiFileSelectSlot___c__DisplayClass76_0;
/* private sealed class */ typedef struct Celeste_OuiFileSelectSlot___c__DisplayClass77_0 Celeste_OuiFileSelectSlot___c__DisplayClass77_0;
/* private sealed class */ typedef struct Celeste_OuiFileSelectSlot___c__DisplayClass78_0 Celeste_OuiFileSelectSlot___c__DisplayClass78_0;
/* private sealed class */ typedef struct Celeste_OuiFileSelectSlot__EnterFirstAreaRoutine_d__68 Celeste_OuiFileSelectSlot__EnterFirstAreaRoutine_d__68;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_OuiFileSelectSlot_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_OuiFileSelectSlot_Button_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_OuiFileSelectSlot___c_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_OuiFileSelectSlot___c__DisplayClass73_0_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_OuiFileSelectSlot___c__DisplayClass74_0_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_OuiFileSelectSlot___c__DisplayClass75_0_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_OuiFileSelectSlot___c__DisplayClass76_0_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_OuiFileSelectSlot___c__DisplayClass77_0_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_OuiFileSelectSlot___c__DisplayClass78_0_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_OuiFileSelectSlot__EnterFirstAreaRoutine_d__68_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.OuiFileSelectSlot

// [1-1-2] Class layout
/* public class */ struct Celeste_OuiFileSelectSlot
{
    Celeste_OuiFileSelectSlot_VTABLE_DECL__* vptr0__;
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
    Celeste_SaveData* SaveData;
    int32_t FileSlot;
    System_String* Name;
    bool AssistModeEnabled;
    bool VariantModeEnabled;
    bool Exists;
    bool Corrupted;
    System_String* Time;
    int32_t FurthestArea;
    Monocle_Sprite* Portrait;
    bool HasBlackgems;
    Celeste_StrawberriesCounter* Strawberries;
    Celeste_DeathsCounter* Deaths;
    System_Collections_Generic_List_Boolean_* Cassettes;
    System_Collections_Generic_List_Boolean___* HeartGems;
    bool StartingGame;
    bool Renaming;
    bool Assisting;
    Celeste_OuiFileSelect* fileSelect;
    bool deleting;
    float highlightEase;
    float highlightEaseDelay;
    float selectedEase;
    float deletingEase;
    Monocle_Tween* tween;
    int32_t buttonIndex;
    int32_t deleteIndex;
    Monocle_Wiggler* wiggler;
    float failedToDeleteEase;
    float failedToDeleteTimer;
    float screenFlash;
    float inputDelay;
    float newgameFade;
    float timeScale;
    Celeste_OuiFileSelectSlot_Button* assistButton;
    Celeste_OuiFileSelectSlot_Button* variantButton;
    Monocle_Sprite* normalCard;
    Monocle_Sprite* goldCard;
    Monocle_Sprite* normalTicket;
    Monocle_Sprite* goldTicket;
    System_Collections_Generic_List_OuiFileSelectSlot_Button_* buttons;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_OuiFileSelectSlot_VTABLE_DECL__ Celeste_OuiFileSelectSlot_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_OuiFileSelectSlot);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.OuiFileSelectSlot

extern int32_t* Celeste_OuiFileSelectSlot_height_HANDLER__(void);
/* private const */ #define Celeste_OuiFileSelectSlot_height_REF__ (Celeste_OuiFileSelectSlot_height_HANDLER__())

extern int32_t* Celeste_OuiFileSelectSlot_spacing_HANDLER__(void);
/* private const */ #define Celeste_OuiFileSelectSlot_spacing_REF__ (Celeste_OuiFileSelectSlot_spacing_HANDLER__())

extern float* Celeste_OuiFileSelectSlot_portraitSize_HANDLER__(void);
/* private const */ #define Celeste_OuiFileSelectSlot_portraitSize_REF__ (Celeste_OuiFileSelectSlot_portraitSize_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiFileSelectSlot

extern /* public */ Microsoft_Xna_Framework_Vector2 Celeste_OuiFileSelectSlot_get_IdlePosition(Celeste_OuiFileSelectSlot* this__);
extern /* public */ Microsoft_Xna_Framework_Vector2 Celeste_OuiFileSelectSlot_get_SelectedPosition(Celeste_OuiFileSelectSlot* this__);
extern /* private */ bool Celeste_OuiFileSelectSlot_get_highlighted(Celeste_OuiFileSelectSlot* this__);
extern /* private */ bool Celeste_OuiFileSelectSlot_get_selected(Celeste_OuiFileSelectSlot* this__);
extern /* private */ bool Celeste_OuiFileSelectSlot_get_Golden(Celeste_OuiFileSelectSlot* this__);
extern /* private */ Monocle_Sprite* Celeste_OuiFileSelectSlot_get_Card(Celeste_OuiFileSelectSlot* this__);
extern /* private */ Monocle_Sprite* Celeste_OuiFileSelectSlot_get_Ticket(Celeste_OuiFileSelectSlot* this__);
extern /* private */ void Celeste_OuiFileSelectSlot__ctor__System_Int32_Celeste_OuiFileSelect(Celeste_OuiFileSelectSlot* this__, int32_t index, Celeste_OuiFileSelect* fileSelect);
extern /* public */ void Celeste_OuiFileSelectSlot__ctor__System_Int32_Celeste_OuiFileSelect_System_Boolean(Celeste_OuiFileSelectSlot* this__, int32_t index, Celeste_OuiFileSelect* fileSelect, bool corrupted);
extern /* public */ void Celeste_OuiFileSelectSlot__ctor__System_Int32_Celeste_OuiFileSelect_Celeste_SaveData(Celeste_OuiFileSelectSlot* this__, int32_t index, Celeste_OuiFileSelect* fileSelect, Celeste_SaveData* data);
extern /* private */ void Celeste_OuiFileSelectSlot_Setup(Celeste_OuiFileSelectSlot* this__);
extern /* public */ void Celeste_OuiFileSelectSlot_CreateButtons(Celeste_OuiFileSelectSlot* this__);
extern /* private */ void Celeste_OuiFileSelectSlot_OnContinueSelected(Celeste_OuiFileSelectSlot* this__);
extern /* private */ void Celeste_OuiFileSelectSlot_OnDeleteSelected(Celeste_OuiFileSelectSlot* this__);
extern /* private */ void Celeste_OuiFileSelectSlot_OnNewGameSelected(Celeste_OuiFileSelectSlot* this__);
extern /* private */ void Celeste_OuiFileSelectSlot_EnterFirstArea(Celeste_OuiFileSelectSlot* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_OuiFileSelectSlot_EnterFirstAreaRoutine(Celeste_OuiFileSelectSlot* this__);
extern /* private */ void Celeste_OuiFileSelectSlot_OnRenameSelected(Celeste_OuiFileSelectSlot* this__);
extern /* private */ void Celeste_OuiFileSelectSlot_OnAssistSelected(Celeste_OuiFileSelectSlot* this__);
extern /* private */ void Celeste_OuiFileSelectSlot_OnVariantSelected(Celeste_OuiFileSelectSlot* this__);
extern /* public */ Microsoft_Xna_Framework_Vector2 Celeste_OuiFileSelectSlot_HiddenPosition__System_Int32_System_Int32(Celeste_OuiFileSelectSlot* this__, int32_t x, int32_t y);
extern /* public */ void Celeste_OuiFileSelectSlot_Show(Celeste_OuiFileSelectSlot* this__);
extern /* public */ void Celeste_OuiFileSelectSlot_Select__System_Boolean(Celeste_OuiFileSelectSlot* this__, bool resetButtonIndex);
extern /* public */ void Celeste_OuiFileSelectSlot_Unselect(Celeste_OuiFileSelectSlot* this__);
extern /* public */ void Celeste_OuiFileSelectSlot_MoveTo__System_Single_System_Single(Celeste_OuiFileSelectSlot* this__, float x, float y);
extern /* public */ void Celeste_OuiFileSelectSlot_Hide__System_Int32_System_Int32(Celeste_OuiFileSelectSlot* this__, int32_t x, int32_t y);
extern /* private */ void Celeste_OuiFileSelectSlot_StartTween__System_Single_System_Action_Tween__System_Boolean(Celeste_OuiFileSelectSlot* this__, float duration, System_Action_Tween_* callback, bool hide);
extern /* public override */ void Celeste_OuiFileSelectSlot_Update(Celeste_OuiFileSelectSlot* this__);
extern /* public override */ void Celeste_OuiFileSelectSlot_Render(Celeste_OuiFileSelectSlot* this__);
extern /* public */ Microsoft_Xna_Framework_Color Celeste_OuiFileSelectSlot_SelectionColor__System_Boolean(Celeste_OuiFileSelectSlot* this__, bool selected);

////////////////////////////////////////////////////////////
// [1] Celeste.OuiFileSelectSlot.Button

// [1-1-2] Class layout
/* private class */ struct Celeste_OuiFileSelectSlot_Button
{
    Celeste_OuiFileSelectSlot_Button_VTABLE_DECL__* vptr0__;
    System_String* Label;
    System_Action* Action;
    float Scale;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_OuiFileSelectSlot_Button_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_OuiFileSelectSlot_Button);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiFileSelectSlot.Button

extern /* public */ void Celeste_OuiFileSelectSlot_Button__ctor(Celeste_OuiFileSelectSlot_Button* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.OuiFileSelectSlot.<>c

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_OuiFileSelectSlot___c
{
    Celeste_OuiFileSelectSlot___c_VTABLE_DECL__* vptr0__;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_OuiFileSelectSlot___c_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_OuiFileSelectSlot___c);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.OuiFileSelectSlot.<>c

extern Celeste_OuiFileSelectSlot___c** Celeste_OuiFileSelectSlot___c___9_HANDLER__(void);
/* public static readonly */ #define Celeste_OuiFileSelectSlot___c___9_REF__ (Celeste_OuiFileSelectSlot___c___9_HANDLER__())

extern System_Action** Celeste_OuiFileSelectSlot___c___9__64_0_HANDLER__(void);
/* public static */ #define Celeste_OuiFileSelectSlot___c___9__64_0_REF__ (Celeste_OuiFileSelectSlot___c___9__64_0_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiFileSelectSlot.<>c

extern /* public sealed */ void Celeste_OuiFileSelectSlot___c__ctor(Celeste_OuiFileSelectSlot___c* this__);
extern /* internal sealed */ void Celeste_OuiFileSelectSlot___c__OnContinueSelected_b__64_0(Celeste_OuiFileSelectSlot___c* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.OuiFileSelectSlot.<>c__DisplayClass73_0

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_OuiFileSelectSlot___c__DisplayClass73_0
{
    Celeste_OuiFileSelectSlot___c__DisplayClass73_0_VTABLE_DECL__* vptr0__;
    Celeste_OuiFileSelectSlot* __4__this;
    Microsoft_Xna_Framework_Vector2 from;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_OuiFileSelectSlot___c__DisplayClass73_0_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_OuiFileSelectSlot___c__DisplayClass73_0);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiFileSelectSlot.<>c__DisplayClass73_0

extern /* public sealed */ void Celeste_OuiFileSelectSlot___c__DisplayClass73_0__ctor(Celeste_OuiFileSelectSlot___c__DisplayClass73_0* this__);
extern /* internal sealed */ void Celeste_OuiFileSelectSlot___c__DisplayClass73_0__Show_b__0__Monocle_Tween(Celeste_OuiFileSelectSlot___c__DisplayClass73_0* this__, Monocle_Tween* f);

////////////////////////////////////////////////////////////
// [1] Celeste.OuiFileSelectSlot.<>c__DisplayClass74_0

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_OuiFileSelectSlot___c__DisplayClass74_0
{
    Celeste_OuiFileSelectSlot___c__DisplayClass74_0_VTABLE_DECL__* vptr0__;
    Celeste_OuiFileSelectSlot* __4__this;
    Microsoft_Xna_Framework_Vector2 from;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_OuiFileSelectSlot___c__DisplayClass74_0_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_OuiFileSelectSlot___c__DisplayClass74_0);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiFileSelectSlot.<>c__DisplayClass74_0

extern /* public sealed */ void Celeste_OuiFileSelectSlot___c__DisplayClass74_0__ctor(Celeste_OuiFileSelectSlot___c__DisplayClass74_0* this__);
extern /* internal sealed */ void Celeste_OuiFileSelectSlot___c__DisplayClass74_0__Select_b__0__Monocle_Tween(Celeste_OuiFileSelectSlot___c__DisplayClass74_0* this__, Monocle_Tween* f);

////////////////////////////////////////////////////////////
// [1] Celeste.OuiFileSelectSlot.<>c__DisplayClass75_0

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_OuiFileSelectSlot___c__DisplayClass75_0
{
    Celeste_OuiFileSelectSlot___c__DisplayClass75_0_VTABLE_DECL__* vptr0__;
    Celeste_OuiFileSelectSlot* __4__this;
    Microsoft_Xna_Framework_Vector2 from;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_OuiFileSelectSlot___c__DisplayClass75_0_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_OuiFileSelectSlot___c__DisplayClass75_0);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiFileSelectSlot.<>c__DisplayClass75_0

extern /* public sealed */ void Celeste_OuiFileSelectSlot___c__DisplayClass75_0__ctor(Celeste_OuiFileSelectSlot___c__DisplayClass75_0* this__);
extern /* internal sealed */ void Celeste_OuiFileSelectSlot___c__DisplayClass75_0__Unselect_b__0__Monocle_Tween(Celeste_OuiFileSelectSlot___c__DisplayClass75_0* this__, Monocle_Tween* f);

////////////////////////////////////////////////////////////
// [1] Celeste.OuiFileSelectSlot.<>c__DisplayClass76_0

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_OuiFileSelectSlot___c__DisplayClass76_0
{
    Celeste_OuiFileSelectSlot___c__DisplayClass76_0_VTABLE_DECL__* vptr0__;
    Celeste_OuiFileSelectSlot* __4__this;
    Microsoft_Xna_Framework_Vector2 from;
    Microsoft_Xna_Framework_Vector2 to;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_OuiFileSelectSlot___c__DisplayClass76_0_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_OuiFileSelectSlot___c__DisplayClass76_0);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiFileSelectSlot.<>c__DisplayClass76_0

extern /* public sealed */ void Celeste_OuiFileSelectSlot___c__DisplayClass76_0__ctor(Celeste_OuiFileSelectSlot___c__DisplayClass76_0* this__);
extern /* internal sealed */ void Celeste_OuiFileSelectSlot___c__DisplayClass76_0__MoveTo_b__0__Monocle_Tween(Celeste_OuiFileSelectSlot___c__DisplayClass76_0* this__, Monocle_Tween* f);

////////////////////////////////////////////////////////////
// [1] Celeste.OuiFileSelectSlot.<>c__DisplayClass77_0

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_OuiFileSelectSlot___c__DisplayClass77_0
{
    Celeste_OuiFileSelectSlot___c__DisplayClass77_0_VTABLE_DECL__* vptr0__;
    Celeste_OuiFileSelectSlot* __4__this;
    Microsoft_Xna_Framework_Vector2 from;
    Microsoft_Xna_Framework_Vector2 to;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_OuiFileSelectSlot___c__DisplayClass77_0_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_OuiFileSelectSlot___c__DisplayClass77_0);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiFileSelectSlot.<>c__DisplayClass77_0

extern /* public sealed */ void Celeste_OuiFileSelectSlot___c__DisplayClass77_0__ctor(Celeste_OuiFileSelectSlot___c__DisplayClass77_0* this__);
extern /* internal sealed */ void Celeste_OuiFileSelectSlot___c__DisplayClass77_0__Hide_b__0__Monocle_Tween(Celeste_OuiFileSelectSlot___c__DisplayClass77_0* this__, Monocle_Tween* f);

////////////////////////////////////////////////////////////
// [1] Celeste.OuiFileSelectSlot.<>c__DisplayClass78_0

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_OuiFileSelectSlot___c__DisplayClass78_0
{
    Celeste_OuiFileSelectSlot___c__DisplayClass78_0_VTABLE_DECL__* vptr0__;
    bool hide;
    Celeste_OuiFileSelectSlot* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_OuiFileSelectSlot___c__DisplayClass78_0_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_OuiFileSelectSlot___c__DisplayClass78_0);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiFileSelectSlot.<>c__DisplayClass78_0

extern /* public sealed */ void Celeste_OuiFileSelectSlot___c__DisplayClass78_0__ctor(Celeste_OuiFileSelectSlot___c__DisplayClass78_0* this__);
extern /* internal sealed */ void Celeste_OuiFileSelectSlot___c__DisplayClass78_0__StartTween_b__0__Monocle_Tween(Celeste_OuiFileSelectSlot___c__DisplayClass78_0* this__, Monocle_Tween* _p0_);

////////////////////////////////////////////////////////////
// [1] Celeste.OuiFileSelectSlot.<EnterFirstAreaRoutine>d__68

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_OuiFileSelectSlot__EnterFirstAreaRoutine_d__68
{
    Celeste_OuiFileSelectSlot__EnterFirstAreaRoutine_d__68_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_OuiFileSelectSlot* __4__this;
    Celeste_Overworld* _overworld_5__2;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_OuiFileSelectSlot__EnterFirstAreaRoutine_d__68_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_OuiFileSelectSlot__EnterFirstAreaRoutine_d__68);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiFileSelectSlot.<EnterFirstAreaRoutine>d__68

extern /* public sealed */ void Celeste_OuiFileSelectSlot__EnterFirstAreaRoutine_d__68__ctor__System_Int32(Celeste_OuiFileSelectSlot__EnterFirstAreaRoutine_d__68* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_OuiFileSelectSlot__EnterFirstAreaRoutine_d__68_System_IDisposable_Dispose(Celeste_OuiFileSelectSlot__EnterFirstAreaRoutine_d__68* this__);
extern /* private sealed */ bool Celeste_OuiFileSelectSlot__EnterFirstAreaRoutine_d__68_MoveNext(Celeste_OuiFileSelectSlot__EnterFirstAreaRoutine_d__68* this__);
extern /* private sealed */ System_Object* Celeste_OuiFileSelectSlot__EnterFirstAreaRoutine_d__68_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiFileSelectSlot__EnterFirstAreaRoutine_d__68* this__);
extern /* private sealed */ void Celeste_OuiFileSelectSlot__EnterFirstAreaRoutine_d__68_System_Collections_IEnumerator_Reset(Celeste_OuiFileSelectSlot__EnterFirstAreaRoutine_d__68* this__);
extern /* private sealed */ System_Object* Celeste_OuiFileSelectSlot__EnterFirstAreaRoutine_d__68_System_Collections_IEnumerator_get_Current(Celeste_OuiFileSelectSlot__EnterFirstAreaRoutine_d__68* this__);

#endif

#ifdef __cplusplus
}
#endif
