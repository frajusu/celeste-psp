// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_StaminaDisplay Celeste_StaminaDisplay;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Component_VTABLE_DECL___ Celeste_StaminaDisplay_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.StaminaDisplay

// [1-1-2] Class layout
/* public class */ struct Celeste_StaminaDisplay
{
    Celeste_StaminaDisplay_VTABLE_DECL__* vptr0__;
    bool Active;
    bool Visible;
    Monocle_Entity* baseField2__;
    Celeste_Player* player;
    float drawStamina;
    float displayTimer;
    Celeste_Level* level;
};

// [1-5-2] VTable (Derived from Monocle.Component)
extern Celeste_StaminaDisplay_VTABLE_DECL__ Celeste_StaminaDisplay_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_StaminaDisplay);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.StaminaDisplay

extern /* public */ void Celeste_StaminaDisplay__ctor(Celeste_StaminaDisplay* this__);
extern /* public override */ void Celeste_StaminaDisplay_Added__Monocle_Entity(Celeste_StaminaDisplay* this__, Monocle_Entity* entity);
extern /* public override */ void Celeste_StaminaDisplay_Update(Celeste_StaminaDisplay* this__);
extern /* public */ void Celeste_StaminaDisplay_RenderHUD(Celeste_StaminaDisplay* this__);

#endif

#ifdef __cplusplus
}
#endif
