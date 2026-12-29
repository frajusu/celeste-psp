// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_LightOcclude Celeste_LightOcclude;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Component_VTABLE_DECL___ Celeste_LightOcclude_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.LightOcclude

// [1-1-2] Class layout
/* public class */ struct Celeste_LightOcclude
{
    Celeste_LightOcclude_VTABLE_DECL__* vptr0__;
    bool Active;
    bool Visible;
    Monocle_Entity* baseField2__;
    float Alpha;
    System_Nullable_Rectangle_ bounds;
    Microsoft_Xna_Framework_Rectangle RenderBounds;
    Microsoft_Xna_Framework_Rectangle lastSize;
    bool lastVisible;
    float lastAlpha;
};

// [1-5-2] VTable (Derived from Monocle.Component)
extern Celeste_LightOcclude_VTABLE_DECL__ Celeste_LightOcclude_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_LightOcclude);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.LightOcclude

extern /* public */ int32_t Celeste_LightOcclude_get_Left(Celeste_LightOcclude* this__);
extern /* public */ int32_t Celeste_LightOcclude_get_Width(Celeste_LightOcclude* this__);
extern /* public */ int32_t Celeste_LightOcclude_get_Top(Celeste_LightOcclude* this__);
extern /* public */ int32_t Celeste_LightOcclude_get_Height(Celeste_LightOcclude* this__);
extern /* public */ int32_t Celeste_LightOcclude_get_Right(Celeste_LightOcclude* this__);
extern /* public */ int32_t Celeste_LightOcclude_get_Bottom(Celeste_LightOcclude* this__);
extern /* public */ void Celeste_LightOcclude__ctor__System_Single(Celeste_LightOcclude* this__, float alpha);
extern /* public */ void Celeste_LightOcclude__ctor__Microsoft_Xna_Framework_Rectangle_System_Single(Celeste_LightOcclude* this__, Microsoft_Xna_Framework_Rectangle bounds, float alpha);
extern /* public override */ void Celeste_LightOcclude_Update(Celeste_LightOcclude* this__);
extern /* public override */ void Celeste_LightOcclude_Removed__Monocle_Entity(Celeste_LightOcclude* this__, Monocle_Entity* entity);
extern /* public override */ void Celeste_LightOcclude_EntityRemoved__Monocle_Scene(Celeste_LightOcclude* this__, Monocle_Scene* scene);
extern /* private */ void Celeste_LightOcclude_MakeLightsDirty(Celeste_LightOcclude* this__);

#endif

#ifdef __cplusplus
}
#endif
