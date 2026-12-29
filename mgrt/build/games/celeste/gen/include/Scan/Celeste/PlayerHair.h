// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_PlayerHair Celeste_PlayerHair;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Component_VTABLE_DECL___ Celeste_PlayerHair_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.PlayerHair

// [1-1-2] Class layout
/* public class */ struct Celeste_PlayerHair
{
    Celeste_PlayerHair_VTABLE_DECL__* vptr0__;
    bool Active;
    bool Visible;
    Monocle_Entity* baseField2__;
    Microsoft_Xna_Framework_Color Color;
    Microsoft_Xna_Framework_Color Border;
    float Alpha;
    Celeste_Facings Facing;
    bool DrawPlayerSpriteOutline;
    bool SimulateMotion;
    Microsoft_Xna_Framework_Vector2 StepPerSegment;
    float StepInFacingPerSegment;
    float StepApproach;
    float StepYSinePerSegment;
    Celeste_PlayerSprite* Sprite;
    System_Collections_Generic_List_Vector2_* Nodes;
    System_Collections_Generic_List_MTexture_* bangs;
    Monocle_MTexture* hairTexture;
    float wave;
};

// [1-5-2] VTable (Derived from Monocle.Component)
extern Celeste_PlayerHair_VTABLE_DECL__ Celeste_PlayerHair_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_PlayerHair);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.PlayerHair

extern System_String** Celeste_PlayerHair_Hair_HANDLER__(void);
/* public const */ #define Celeste_PlayerHair_Hair_REF__ (Celeste_PlayerHair_Hair_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.PlayerHair

extern /* public */ void Celeste_PlayerHair__ctor__Celeste_PlayerSprite(Celeste_PlayerHair* this__, Celeste_PlayerSprite* sprite);
extern /* public */ void Celeste_PlayerHair_Start(Celeste_PlayerHair* this__);
extern /* public */ void Celeste_PlayerHair_AfterUpdate(Celeste_PlayerHair* this__);
extern /* public override */ void Celeste_PlayerHair_Update(Celeste_PlayerHair* this__);
extern /* public */ void Celeste_PlayerHair_MoveHairBy__Microsoft_Xna_Framework_Vector2(Celeste_PlayerHair* this__, Microsoft_Xna_Framework_Vector2 amount);
extern /* public override */ void Celeste_PlayerHair_Render(Celeste_PlayerHair* this__);
extern /* public */ Monocle_MTexture* Celeste_PlayerHair_GetTrailHair(Celeste_PlayerHair* this__);
extern /* public */ Monocle_MTexture* Celeste_PlayerHair_GetTrailBangs(Celeste_PlayerHair* this__);
extern /* private */ Microsoft_Xna_Framework_Vector2 Celeste_PlayerHair_GetHairScale__System_Int32(Celeste_PlayerHair* this__, int32_t index);

#endif

#ifdef __cplusplus
}
#endif
