// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_StaticMover Celeste_StaticMover;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Component_VTABLE_DECL___ Celeste_StaticMover_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.StaticMover

// [1-1-2] Class layout
/* public class */ struct Celeste_StaticMover
{
    Celeste_StaticMover_VTABLE_DECL__* vptr0__;
    bool Active;
    bool Visible;
    Monocle_Entity* baseField2__;
    System_Func_Solid_Boolean_* SolidChecker;
    System_Func_JumpThru_Boolean_* JumpThruChecker;
    System_Action_Vector2_* OnMove;
    System_Action_Vector2_* OnShake;
    System_Action_Platform_* OnAttach;
    System_Action* OnDestroy;
    System_Action* OnDisable;
    System_Action* OnEnable;
    Celeste_Platform* Platform;
};

// [1-5-1] VTable (Same as Monocle.Component)
#define Celeste_StaticMover_VTABLE__ Monocle_Component_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_StaticMover);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.StaticMover

extern /* public */ void Celeste_StaticMover__ctor(Celeste_StaticMover* this__);
extern /* public */ void Celeste_StaticMover_Destroy(Celeste_StaticMover* this__);
extern /* public */ void Celeste_StaticMover_Shake__Microsoft_Xna_Framework_Vector2(Celeste_StaticMover* this__, Microsoft_Xna_Framework_Vector2 amount);
extern /* public */ void Celeste_StaticMover_Move__Microsoft_Xna_Framework_Vector2(Celeste_StaticMover* this__, Microsoft_Xna_Framework_Vector2 amount);
extern /* public */ bool Celeste_StaticMover_IsRiding__Celeste_Solid(Celeste_StaticMover* this__, Celeste_Solid* solid);
extern /* public */ bool Celeste_StaticMover_IsRiding__Celeste_JumpThru(Celeste_StaticMover* this__, Celeste_JumpThru* jumpThru);
extern /* public */ void Celeste_StaticMover_TriggerPlatform(Celeste_StaticMover* this__);
extern /* public */ void Celeste_StaticMover_Disable(Celeste_StaticMover* this__);
extern /* public */ void Celeste_StaticMover_Enable(Celeste_StaticMover* this__);

#endif

#ifdef __cplusplus
}
#endif
