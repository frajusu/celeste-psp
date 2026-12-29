// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_VertexLight Celeste_VertexLight;
/* private sealed class */ typedef struct Celeste_VertexLight___c__DisplayClass39_0 Celeste_VertexLight___c__DisplayClass39_0;
/* private sealed class */ typedef struct Celeste_VertexLight___c__DisplayClass40_0 Celeste_VertexLight___c__DisplayClass40_0;
/* private sealed class */ typedef struct Celeste_VertexLight___c__DisplayClass41_0 Celeste_VertexLight___c__DisplayClass41_0;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Component_VTABLE_DECL___ Celeste_VertexLight_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_VertexLight___c__DisplayClass39_0_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_VertexLight___c__DisplayClass40_0_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_VertexLight___c__DisplayClass41_0_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.VertexLight

// [1-1-2] Class layout
/* public class */ struct Celeste_VertexLight
{
    Celeste_VertexLight_VTABLE_DECL__* vptr0__;
    bool Active;
    bool Visible;
    Monocle_Entity* baseField2__;
    int32_t Index;
    bool Dirty;
    bool InSolid;
    Microsoft_Xna_Framework_Vector2 LastNonSolidPosition;
    Microsoft_Xna_Framework_Vector2 LastEntityPosition;
    Microsoft_Xna_Framework_Vector2 LastPosition;
    float InSolidAlphaMultiplier;
    bool Started;
    bool Spotlight;
    float SpotlightDirection;
    float SpotlightPush;
    Microsoft_Xna_Framework_Color Color;
    float Alpha;
    Microsoft_Xna_Framework_Vector2 position;
    float startRadius;
    float endRadius;
};

// [1-5-2] VTable (Derived from Monocle.Component)
extern Celeste_VertexLight_VTABLE_DECL__ Celeste_VertexLight_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_VertexLight);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.VertexLight

extern /* public */ Microsoft_Xna_Framework_Vector2 Celeste_VertexLight_get_Center(Celeste_VertexLight* this__);
extern /* public */ float Celeste_VertexLight_get_X(Celeste_VertexLight* this__);
extern /* public */ void Celeste_VertexLight_set_X__System_Single(Celeste_VertexLight* this__, float value);
extern /* public */ float Celeste_VertexLight_get_Y(Celeste_VertexLight* this__);
extern /* public */ void Celeste_VertexLight_set_Y__System_Single(Celeste_VertexLight* this__, float value);
extern /* public */ Microsoft_Xna_Framework_Vector2 Celeste_VertexLight_get_Position(Celeste_VertexLight* this__);
extern /* public */ void Celeste_VertexLight_set_Position__Microsoft_Xna_Framework_Vector2(Celeste_VertexLight* this__, Microsoft_Xna_Framework_Vector2 value);
extern /* public */ float Celeste_VertexLight_get_StartRadius(Celeste_VertexLight* this__);
extern /* public */ void Celeste_VertexLight_set_StartRadius__System_Single(Celeste_VertexLight* this__, float value);
extern /* public */ float Celeste_VertexLight_get_EndRadius(Celeste_VertexLight* this__);
extern /* public */ void Celeste_VertexLight_set_EndRadius__System_Single(Celeste_VertexLight* this__, float value);
extern /* public */ void Celeste_VertexLight__ctor(Celeste_VertexLight* this__);
extern /* public */ void Celeste_VertexLight__ctor__Microsoft_Xna_Framework_Color_System_Single_System_Int32_System_Int32(Celeste_VertexLight* this__, Microsoft_Xna_Framework_Color color, float alpha, int32_t startFade, int32_t endFade);
extern /* public */ void Celeste_VertexLight__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single_System_Int32_System_Int32(Celeste_VertexLight* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Color color, float alpha, int32_t startFade, int32_t endFade);
extern /* public override */ void Celeste_VertexLight_Added__Monocle_Entity(Celeste_VertexLight* this__, Monocle_Entity* entity);
extern /* public override */ void Celeste_VertexLight_Update(Celeste_VertexLight* this__);
extern /* public override */ void Celeste_VertexLight_HandleGraphicsReset(Celeste_VertexLight* this__);
extern /* public */ Monocle_Tween* Celeste_VertexLight_CreatePulseTween(Celeste_VertexLight* this__);
extern /* public */ Monocle_Tween* Celeste_VertexLight_CreateFadeInTween__System_Single(Celeste_VertexLight* this__, float time);
extern /* public */ Monocle_Tween* Celeste_VertexLight_CreateBurstTween__System_Single(Celeste_VertexLight* this__, float time);

////////////////////////////////////////////////////////////
// [1] Celeste.VertexLight.<>c__DisplayClass39_0

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_VertexLight___c__DisplayClass39_0
{
    Celeste_VertexLight___c__DisplayClass39_0_VTABLE_DECL__* vptr0__;
    Celeste_VertexLight* __4__this;
    float startB;
    float startA;
    float endB;
    float endA;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_VertexLight___c__DisplayClass39_0_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_VertexLight___c__DisplayClass39_0);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.VertexLight.<>c__DisplayClass39_0

extern /* public sealed */ void Celeste_VertexLight___c__DisplayClass39_0__ctor(Celeste_VertexLight___c__DisplayClass39_0* this__);
extern /* internal sealed */ void Celeste_VertexLight___c__DisplayClass39_0__CreatePulseTween_b__0__Monocle_Tween(Celeste_VertexLight___c__DisplayClass39_0* this__, Monocle_Tween* t);

////////////////////////////////////////////////////////////
// [1] Celeste.VertexLight.<>c__DisplayClass40_0

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_VertexLight___c__DisplayClass40_0
{
    Celeste_VertexLight___c__DisplayClass40_0_VTABLE_DECL__* vptr0__;
    Celeste_VertexLight* __4__this;
    float from;
    float to;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_VertexLight___c__DisplayClass40_0_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_VertexLight___c__DisplayClass40_0);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.VertexLight.<>c__DisplayClass40_0

extern /* public sealed */ void Celeste_VertexLight___c__DisplayClass40_0__ctor(Celeste_VertexLight___c__DisplayClass40_0* this__);
extern /* internal sealed */ void Celeste_VertexLight___c__DisplayClass40_0__CreateFadeInTween_b__0__Monocle_Tween(Celeste_VertexLight___c__DisplayClass40_0* this__, Monocle_Tween* t);

////////////////////////////////////////////////////////////
// [1] Celeste.VertexLight.<>c__DisplayClass41_0

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_VertexLight___c__DisplayClass41_0
{
    Celeste_VertexLight___c__DisplayClass41_0_VTABLE_DECL__* vptr0__;
    float delay;
    Celeste_VertexLight* __4__this;
    float startB;
    float startA;
    float endB;
    float endA;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_VertexLight___c__DisplayClass41_0_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_VertexLight___c__DisplayClass41_0);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.VertexLight.<>c__DisplayClass41_0

extern /* public sealed */ void Celeste_VertexLight___c__DisplayClass41_0__ctor(Celeste_VertexLight___c__DisplayClass41_0* this__);
extern /* internal sealed */ void Celeste_VertexLight___c__DisplayClass41_0__CreateBurstTween_b__0__Monocle_Tween(Celeste_VertexLight___c__DisplayClass41_0* this__, Monocle_Tween* t);

#endif

#ifdef __cplusplus
}
#endif
