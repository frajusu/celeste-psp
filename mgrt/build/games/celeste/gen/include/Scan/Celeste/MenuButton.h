// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public abstract class */ typedef struct Celeste_MenuButton Celeste_MenuButton;
/* private sealed class */ typedef struct Celeste_MenuButton___c__DisplayClass22_0 Celeste_MenuButton___c__DisplayClass22_0;
/* private sealed class */ typedef struct Celeste_MenuButton___c__DisplayClass23_0 Celeste_MenuButton___c__DisplayClass23_0;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_MenuButton_VTABLE_DECL___ Celeste_MenuButton_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_MenuButton___c__DisplayClass22_0_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_MenuButton___c__DisplayClass23_0_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.MenuButton

// [1-2-3] Class VTable layout (Derived from Monocle.Entity)
struct Celeste_MenuButton_VTABLE_DECL___
{
    intptr_t offset__; // Adjustor offset
    bool (*Equals__System_Object)(void* this__, System_Object* obj);
    void (*Finalize)(void* this__);
    int32_t (*GetHashCode)(void* this__);
    System_String* (*ToString)(void* this__);
    void (*Added__Monocle_Scene)(void* this__, Monocle_Scene* scene);
    void (*Awake__Monocle_Scene)(void* this__, Monocle_Scene* scene);
    void (*DebugRender__Monocle_Camera)(void* this__, Monocle_Camera* camera);
    void (*HandleGraphicsCreate)(void* this__);
    void (*HandleGraphicsReset)(void* this__);
    void (*Removed__Monocle_Scene)(void* this__, Monocle_Scene* scene);
    void (*Render)(void* this__);
    void (*SceneBegin__Monocle_Scene)(void* this__, Monocle_Scene* scene);
    void (*SceneEnd__Monocle_Scene)(void* this__, Monocle_Scene* scene);
    void (*Update)(void* this__);
    void (*Confirm)(void* this__);
    float (*get_ButtonHeight)(void* this__);
    void (*OnDeselect)(void* this__);
    void (*OnSelect)(void* this__);
    void (*StartSelected)(void* this__);
};

// [1-1-2] Class layout
/* public abstract class */ struct Celeste_MenuButton
{
    Celeste_MenuButton_VTABLE_DECL__* vptr0__;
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
    Microsoft_Xna_Framework_Vector2 TargetPosition;
    Microsoft_Xna_Framework_Vector2 TweenFrom;
    Celeste_MenuButton* LeftButton;
    Celeste_MenuButton* RightButton;
    Celeste_MenuButton* UpButton;
    Celeste_MenuButton* DownButton;
    System_Action* OnConfirm;
    bool canAcceptInput;
    Celeste_Oui* oui;
    bool selected;
    Monocle_Tween* tween;
};

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_MenuButton);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.MenuButton

extern /* public */ Microsoft_Xna_Framework_Color Celeste_MenuButton_get_SelectionColor(Celeste_MenuButton* this__);
extern /* public */ bool Celeste_MenuButton_get_Selected(Celeste_MenuButton* this__);
extern /* public */ void Celeste_MenuButton_set_Selected__System_Boolean(Celeste_MenuButton* this__, bool value);
extern /* public static */ Celeste_MenuButton* Celeste_MenuButton_GetSelection__Monocle_Scene(Monocle_Scene* scene);
extern /* public static */ void Celeste_MenuButton_ClearSelection__Monocle_Scene(Monocle_Scene* scene);
extern /* public */ void Celeste_MenuButton__ctor__Celeste_Oui_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Action(Celeste_MenuButton* this__, Celeste_Oui* oui, Microsoft_Xna_Framework_Vector2 targetPosition, Microsoft_Xna_Framework_Vector2 tweenFrom, System_Action* onConfirm);
extern /* public override */ void Celeste_MenuButton_Update(Celeste_MenuButton* this__);
extern /* public */ void Celeste_MenuButton_TweenIn__System_Single(Celeste_MenuButton* this__, float time);
extern /* public */ void Celeste_MenuButton_TweenOut__System_Single(Celeste_MenuButton* this__, float time);
extern /* public virtual */ void Celeste_MenuButton_OnSelect(Celeste_MenuButton* this__);
extern /* public virtual */ void Celeste_MenuButton_OnDeselect(Celeste_MenuButton* this__);
extern /* public virtual */ void Celeste_MenuButton_Confirm(Celeste_MenuButton* this__);
extern /* public virtual */ void Celeste_MenuButton_StartSelected(Celeste_MenuButton* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.MenuButton.<>c__DisplayClass22_0

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_MenuButton___c__DisplayClass22_0
{
    Celeste_MenuButton___c__DisplayClass22_0_VTABLE_DECL__* vptr0__;
    Celeste_MenuButton* __4__this;
    Microsoft_Xna_Framework_Vector2 from;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_MenuButton___c__DisplayClass22_0_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_MenuButton___c__DisplayClass22_0);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.MenuButton.<>c__DisplayClass22_0

extern /* public sealed */ void Celeste_MenuButton___c__DisplayClass22_0__ctor(Celeste_MenuButton___c__DisplayClass22_0* this__);
extern /* internal sealed */ void Celeste_MenuButton___c__DisplayClass22_0__TweenIn_b__0__Monocle_Tween(Celeste_MenuButton___c__DisplayClass22_0* this__, Monocle_Tween* t);

////////////////////////////////////////////////////////////
// [1] Celeste.MenuButton.<>c__DisplayClass23_0

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_MenuButton___c__DisplayClass23_0
{
    Celeste_MenuButton___c__DisplayClass23_0_VTABLE_DECL__* vptr0__;
    Celeste_MenuButton* __4__this;
    Microsoft_Xna_Framework_Vector2 from;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_MenuButton___c__DisplayClass23_0_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_MenuButton___c__DisplayClass23_0);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.MenuButton.<>c__DisplayClass23_0

extern /* public sealed */ void Celeste_MenuButton___c__DisplayClass23_0__ctor(Celeste_MenuButton___c__DisplayClass23_0* this__);
extern /* internal sealed */ void Celeste_MenuButton___c__DisplayClass23_0__TweenOut_b__0__Monocle_Tween(Celeste_MenuButton___c__DisplayClass23_0* this__, Monocle_Tween* t);

#endif

#ifdef __cplusplus
}
#endif
