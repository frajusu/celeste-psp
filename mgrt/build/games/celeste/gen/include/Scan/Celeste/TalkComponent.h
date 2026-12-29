// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_TalkComponent Celeste_TalkComponent;
/* public class */ typedef struct Celeste_TalkComponent_HoverDisplay Celeste_TalkComponent_HoverDisplay;
/* public class */ typedef struct Celeste_TalkComponent_TalkComponentUI Celeste_TalkComponent_TalkComponentUI;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Component_VTABLE_DECL___ Celeste_TalkComponent_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_TalkComponent_HoverDisplay_VTABLE_DECL__;
typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_TalkComponent_TalkComponentUI_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.TalkComponent

// [1-1-2] Class layout
/* public class */ struct Celeste_TalkComponent
{
    Celeste_TalkComponent_VTABLE_DECL__* vptr0__;
    bool Active;
    bool Visible;
    Monocle_Entity* baseField2__;
    bool Enabled;
    Microsoft_Xna_Framework_Rectangle Bounds;
    Microsoft_Xna_Framework_Vector2 DrawAt;
    System_Action_Player_* OnTalk;
    bool PlayerMustBeFacing;
    Celeste_TalkComponent_TalkComponentUI* UI;
    Celeste_TalkComponent_HoverDisplay* HoverUI;
    float cooldown;
    float hoverTimer;
    float disableDelay;
};

// [1-5-2] VTable (Derived from Monocle.Component)
extern Celeste_TalkComponent_VTABLE_DECL__ Celeste_TalkComponent_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_TalkComponent);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.TalkComponent

extern Celeste_TalkComponent** Celeste_TalkComponent_PlayerOver_HANDLER__(void);
/* public static */ #define Celeste_TalkComponent_PlayerOver_REF__ (Celeste_TalkComponent_PlayerOver_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.TalkComponent

extern /* public */ void Celeste_TalkComponent__ctor__Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Vector2_System_Action_Player__Celeste_TalkComponent_HoverDisplay(Celeste_TalkComponent* this__, Microsoft_Xna_Framework_Rectangle bounds, Microsoft_Xna_Framework_Vector2 drawAt, System_Action_Player_* onTalk, Celeste_TalkComponent_HoverDisplay* hoverDisplay);
extern /* public override */ void Celeste_TalkComponent_Update(Celeste_TalkComponent* this__);
extern /* public override */ void Celeste_TalkComponent_Removed__Monocle_Entity(Celeste_TalkComponent* this__, Monocle_Entity* entity);
extern /* public override */ void Celeste_TalkComponent_EntityRemoved__Monocle_Scene(Celeste_TalkComponent* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_TalkComponent_SceneEnd__Monocle_Scene(Celeste_TalkComponent* this__, Monocle_Scene* scene);
extern /* private */ void Celeste_TalkComponent_Dispose(Celeste_TalkComponent* this__);
extern /* public override */ void Celeste_TalkComponent_DebugRender__Monocle_Camera(Celeste_TalkComponent* this__, Monocle_Camera* camera);

////////////////////////////////////////////////////////////
// [1] Celeste.TalkComponent.HoverDisplay

// [1-1-2] Class layout
/* public class */ struct Celeste_TalkComponent_HoverDisplay
{
    Celeste_TalkComponent_HoverDisplay_VTABLE_DECL__* vptr0__;
    Monocle_MTexture* Texture;
    Microsoft_Xna_Framework_Vector2 InputPosition;
    System_String* SfxIn;
    System_String* SfxOut;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_TalkComponent_HoverDisplay_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_TalkComponent_HoverDisplay);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.TalkComponent.HoverDisplay

extern /* public */ void Celeste_TalkComponent_HoverDisplay__ctor(Celeste_TalkComponent_HoverDisplay* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.TalkComponent.TalkComponentUI

// [1-1-2] Class layout
/* public class */ struct Celeste_TalkComponent_TalkComponentUI
{
    Celeste_TalkComponent_TalkComponentUI_VTABLE_DECL__* vptr0__;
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
    Celeste_TalkComponent* Handler;
    bool highlighted;
    float slide;
    float timer;
    Monocle_Wiggler* wiggler;
    float alpha;
    Microsoft_Xna_Framework_Color lineColor;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_TalkComponent_TalkComponentUI_VTABLE_DECL__ Celeste_TalkComponent_TalkComponentUI_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_TalkComponent_TalkComponentUI);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.TalkComponent.TalkComponentUI

extern /* public */ bool Celeste_TalkComponent_TalkComponentUI_get_Highlighted(Celeste_TalkComponent_TalkComponentUI* this__);
extern /* public */ void Celeste_TalkComponent_TalkComponentUI_set_Highlighted__System_Boolean(Celeste_TalkComponent_TalkComponentUI* this__, bool value);
extern /* public */ bool Celeste_TalkComponent_TalkComponentUI_get_Display(Celeste_TalkComponent_TalkComponentUI* this__);
extern /* public */ void Celeste_TalkComponent_TalkComponentUI__ctor__Celeste_TalkComponent(Celeste_TalkComponent_TalkComponentUI* this__, Celeste_TalkComponent* handler);
extern /* public override */ void Celeste_TalkComponent_TalkComponentUI_Awake__Monocle_Scene(Celeste_TalkComponent_TalkComponentUI* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_TalkComponent_TalkComponentUI_Update(Celeste_TalkComponent_TalkComponentUI* this__);
extern /* public override */ void Celeste_TalkComponent_TalkComponentUI_Render(Celeste_TalkComponent_TalkComponentUI* this__);

#endif

#ifdef __cplusplus
}
#endif
