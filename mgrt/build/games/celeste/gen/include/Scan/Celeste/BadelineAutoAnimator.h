// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_BadelineAutoAnimator Celeste_BadelineAutoAnimator;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Component_VTABLE_DECL___ Celeste_BadelineAutoAnimator_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.BadelineAutoAnimator

// [1-1-2] Class layout
/* public class */ struct Celeste_BadelineAutoAnimator
{
    Celeste_BadelineAutoAnimator_VTABLE_DECL__* vptr0__;
    bool Active;
    bool Visible;
    Monocle_Entity* baseField2__;
    bool Enabled;
    System_String* lastAnimation;
    bool wasSyncingSprite;
    Monocle_Wiggler* pop;
};

// [1-5-2] VTable (Derived from Monocle.Component)
extern Celeste_BadelineAutoAnimator_VTABLE_DECL__ Celeste_BadelineAutoAnimator_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_BadelineAutoAnimator);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BadelineAutoAnimator

extern /* public */ void Celeste_BadelineAutoAnimator__ctor(Celeste_BadelineAutoAnimator* this__);
extern /* public override */ void Celeste_BadelineAutoAnimator_Added__Monocle_Entity(Celeste_BadelineAutoAnimator* this__, Monocle_Entity* entity);
extern /* public override */ void Celeste_BadelineAutoAnimator_Removed__Monocle_Entity(Celeste_BadelineAutoAnimator* this__, Monocle_Entity* entity);
extern /* public */ void Celeste_BadelineAutoAnimator_SetReturnToAnimation__System_String(Celeste_BadelineAutoAnimator* this__, System_String* anim);
extern /* public override */ void Celeste_BadelineAutoAnimator_Update(Celeste_BadelineAutoAnimator* this__);
extern /* private */ void Celeste_BadelineAutoAnimator__Added_b__5_0__System_Single(Celeste_BadelineAutoAnimator* this__, float f);

#endif

#ifdef __cplusplus
}
#endif
