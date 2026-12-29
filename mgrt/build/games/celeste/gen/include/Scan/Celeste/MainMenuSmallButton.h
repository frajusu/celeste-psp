// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_MainMenuSmallButton Celeste_MainMenuSmallButton;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_MenuButton_VTABLE_DECL___ Celeste_MainMenuSmallButton_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.MainMenuSmallButton

// [1-1-2] Class layout
/* public class */ struct Celeste_MainMenuSmallButton
{
    Celeste_MainMenuSmallButton_VTABLE_DECL__* vptr0__;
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
    bool baseField22__;
    Celeste_Oui* baseField23__;
    bool baseField24__;
    Monocle_Tween* baseField25__;
    Monocle_MTexture* icon;
    System_String* label;
    float labelScale;
    Monocle_Wiggler* wiggler;
    float ease;
};

// [1-5-2] VTable (Derived from Celeste.MenuButton)
extern Celeste_MainMenuSmallButton_VTABLE_DECL__ Celeste_MainMenuSmallButton_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_MainMenuSmallButton);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.MainMenuSmallButton

extern float* Celeste_MainMenuSmallButton_IconWidth_HANDLER__(void);
/* private const */ #define Celeste_MainMenuSmallButton_IconWidth_REF__ (Celeste_MainMenuSmallButton_IconWidth_HANDLER__())

extern float* Celeste_MainMenuSmallButton_IconSpacing_HANDLER__(void);
/* private const */ #define Celeste_MainMenuSmallButton_IconSpacing_REF__ (Celeste_MainMenuSmallButton_IconSpacing_HANDLER__())

extern float* Celeste_MainMenuSmallButton_MaxLabelWidth_HANDLER__(void);
/* private const */ #define Celeste_MainMenuSmallButton_MaxLabelWidth_REF__ (Celeste_MainMenuSmallButton_MaxLabelWidth_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.MainMenuSmallButton

extern /* public override */ float Celeste_MainMenuSmallButton_get_ButtonHeight(Celeste_MainMenuSmallButton* this__);
extern /* public */ void Celeste_MainMenuSmallButton__ctor__System_String_System_String_Celeste_Oui_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Action(Celeste_MainMenuSmallButton* this__, System_String* labelName, System_String* iconName, Celeste_Oui* oui, Microsoft_Xna_Framework_Vector2 targetPosition, Microsoft_Xna_Framework_Vector2 tweenFrom, System_Action* onConfirm);
extern /* public override */ void Celeste_MainMenuSmallButton_Update(Celeste_MainMenuSmallButton* this__);
extern /* public override */ void Celeste_MainMenuSmallButton_Render(Celeste_MainMenuSmallButton* this__);
extern /* public override */ void Celeste_MainMenuSmallButton_OnSelect(Celeste_MainMenuSmallButton* this__);

#endif

#ifdef __cplusplus
}
#endif
