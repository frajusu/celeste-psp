// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_DeathEffect Celeste_DeathEffect;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Component_VTABLE_DECL___ Celeste_DeathEffect_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.DeathEffect

// [1-1-2] Class layout
/* public class */ struct Celeste_DeathEffect
{
    Celeste_DeathEffect_VTABLE_DECL__* vptr0__;
    bool Active;
    bool Visible;
    Monocle_Entity* baseField2__;
    Microsoft_Xna_Framework_Vector2 Position;
    Microsoft_Xna_Framework_Color Color;
    float Percent;
    float Duration;
    System_Action_Single_* OnUpdate;
    System_Action* OnEnd;
};

// [1-5-2] VTable (Derived from Monocle.Component)
extern Celeste_DeathEffect_VTABLE_DECL__ Celeste_DeathEffect_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_DeathEffect);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.DeathEffect

extern /* public */ void Celeste_DeathEffect__ctor__Microsoft_Xna_Framework_Color_System_Nullable_Vector2_(Celeste_DeathEffect* this__, Microsoft_Xna_Framework_Color color, System_Nullable_Vector2_ offset);
extern /* public override */ void Celeste_DeathEffect_Update(Celeste_DeathEffect* this__);
extern /* public override */ void Celeste_DeathEffect_Render(Celeste_DeathEffect* this__);
extern /* public static */ void Celeste_DeathEffect_Draw__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single(Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Color color, float ease);

#endif

#ifdef __cplusplus
}
#endif
