// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_EffectCutout Celeste_EffectCutout;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Component_VTABLE_DECL___ Celeste_EffectCutout_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.EffectCutout

// [1-1-2] Class layout
/* public class */ struct Celeste_EffectCutout
{
    Celeste_EffectCutout_VTABLE_DECL__* vptr0__;
    bool Active;
    bool Visible;
    Monocle_Entity* baseField2__;
    float Alpha;
    Microsoft_Xna_Framework_Rectangle lastSize;
    bool lastVisible;
    float lastAlpha;
};

// [1-5-2] VTable (Derived from Monocle.Component)
extern Celeste_EffectCutout_VTABLE_DECL__ Celeste_EffectCutout_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_EffectCutout);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.EffectCutout

extern /* public */ int32_t Celeste_EffectCutout_get_Left(Celeste_EffectCutout* this__);
extern /* public */ int32_t Celeste_EffectCutout_get_Right(Celeste_EffectCutout* this__);
extern /* public */ int32_t Celeste_EffectCutout_get_Top(Celeste_EffectCutout* this__);
extern /* public */ int32_t Celeste_EffectCutout_get_Bottom(Celeste_EffectCutout* this__);
extern /* public */ Microsoft_Xna_Framework_Rectangle Celeste_EffectCutout_get_Bounds(Celeste_EffectCutout* this__);
extern /* public */ void Celeste_EffectCutout__ctor(Celeste_EffectCutout* this__);
extern /* public override */ void Celeste_EffectCutout_Update(Celeste_EffectCutout* this__);
extern /* public override */ void Celeste_EffectCutout_Removed__Monocle_Entity(Celeste_EffectCutout* this__, Monocle_Entity* entity);
extern /* public override */ void Celeste_EffectCutout_EntityRemoved__Monocle_Scene(Celeste_EffectCutout* this__, Monocle_Scene* scene);
extern /* private */ void Celeste_EffectCutout_MakeLightsDirty(Celeste_EffectCutout* this__);

#endif

#ifdef __cplusplus
}
#endif
