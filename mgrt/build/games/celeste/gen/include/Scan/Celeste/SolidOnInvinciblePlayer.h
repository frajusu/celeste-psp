// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_SolidOnInvinciblePlayer Celeste_SolidOnInvinciblePlayer;
/* private class */ typedef struct Celeste_SolidOnInvinciblePlayer_Outline Celeste_SolidOnInvinciblePlayer_Outline;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Component_VTABLE_DECL___ Celeste_SolidOnInvinciblePlayer_VTABLE_DECL__;
typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_SolidOnInvinciblePlayer_Outline_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.SolidOnInvinciblePlayer

// [1-1-2] Class layout
/* public class */ struct Celeste_SolidOnInvinciblePlayer
{
    Celeste_SolidOnInvinciblePlayer_VTABLE_DECL__* vptr0__;
    bool Active;
    bool Visible;
    Monocle_Entity* baseField2__;
    bool wasCollidable;
    bool wasVisible;
    Celeste_SolidOnInvinciblePlayer_Outline* outline;
};

// [1-5-2] VTable (Derived from Monocle.Component)
extern Celeste_SolidOnInvinciblePlayer_VTABLE_DECL__ Celeste_SolidOnInvinciblePlayer_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_SolidOnInvinciblePlayer);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.SolidOnInvinciblePlayer

extern /* public */ void Celeste_SolidOnInvinciblePlayer__ctor(Celeste_SolidOnInvinciblePlayer* this__);
extern /* public override */ void Celeste_SolidOnInvinciblePlayer_Added__Monocle_Entity(Celeste_SolidOnInvinciblePlayer* this__, Monocle_Entity* entity);
extern /* public override */ void Celeste_SolidOnInvinciblePlayer_Update(Celeste_SolidOnInvinciblePlayer* this__);
extern /* public override */ void Celeste_SolidOnInvinciblePlayer_Removed__Monocle_Entity(Celeste_SolidOnInvinciblePlayer* this__, Monocle_Entity* entity);

////////////////////////////////////////////////////////////
// [1] Celeste.SolidOnInvinciblePlayer.Outline

// [1-1-2] Class layout
/* private class */ struct Celeste_SolidOnInvinciblePlayer_Outline
{
    Celeste_SolidOnInvinciblePlayer_Outline_VTABLE_DECL__* vptr0__;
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
    Celeste_SolidOnInvinciblePlayer* Parent;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_SolidOnInvinciblePlayer_Outline_VTABLE_DECL__ Celeste_SolidOnInvinciblePlayer_Outline_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_SolidOnInvinciblePlayer_Outline);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.SolidOnInvinciblePlayer.Outline

extern /* public */ void Celeste_SolidOnInvinciblePlayer_Outline__ctor__Celeste_SolidOnInvinciblePlayer(Celeste_SolidOnInvinciblePlayer_Outline* this__, Celeste_SolidOnInvinciblePlayer* parent);
extern /* public override */ void Celeste_SolidOnInvinciblePlayer_Outline_Render(Celeste_SolidOnInvinciblePlayer_Outline* this__);

#endif

#ifdef __cplusplus
}
#endif
