// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_WaterInteraction Celeste_WaterInteraction;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Component_VTABLE_DECL___ Celeste_WaterInteraction_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.WaterInteraction

// [1-1-2] Class layout
/* public class */ struct Celeste_WaterInteraction
{
    Celeste_WaterInteraction_VTABLE_DECL__* vptr0__;
    bool Active;
    bool Visible;
    Monocle_Entity* baseField2__;
    System_Func_Boolean_* IsDashing;
    float DrippingTimer;
    float DrippingOffset;
};

// [1-5-2] VTable (Derived from Monocle.Component)
extern Celeste_WaterInteraction_VTABLE_DECL__ Celeste_WaterInteraction_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_WaterInteraction);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.WaterInteraction

extern Monocle_ParticleType** Celeste_WaterInteraction_P_Drip_HANDLER__(void);
/* public static */ #define Celeste_WaterInteraction_P_Drip_REF__ (Celeste_WaterInteraction_P_Drip_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.WaterInteraction

extern /* public */ void Celeste_WaterInteraction__ctor__System_Func_Boolean_(Celeste_WaterInteraction* this__, System_Func_Boolean_* isDashing);
extern /* public override */ void Celeste_WaterInteraction_Update(Celeste_WaterInteraction* this__);

#endif

#ifdef __cplusplus
}
#endif
