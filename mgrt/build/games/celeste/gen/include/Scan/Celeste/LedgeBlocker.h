// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_LedgeBlocker Celeste_LedgeBlocker;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Component_VTABLE_DECL___ Celeste_LedgeBlocker_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.LedgeBlocker

// [1-1-2] Class layout
/* public class */ struct Celeste_LedgeBlocker
{
    Celeste_LedgeBlocker_VTABLE_DECL__* vptr0__;
    bool Active;
    bool Visible;
    Monocle_Entity* baseField2__;
    bool Blocking;
    System_Func_Player_Boolean_* BlockChecker;
};

// [1-5-1] VTable (Same as Monocle.Component)
#define Celeste_LedgeBlocker_VTABLE__ Monocle_Component_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_LedgeBlocker);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.LedgeBlocker

extern /* public */ void Celeste_LedgeBlocker__ctor__System_Func_Player_Boolean_(Celeste_LedgeBlocker* this__, System_Func_Player_Boolean_* blockChecker);
extern /* public */ bool Celeste_LedgeBlocker_HopBlockCheck__Celeste_Player(Celeste_LedgeBlocker* this__, Celeste_Player* player);
extern /* public */ bool Celeste_LedgeBlocker_JumpThruBoostCheck__Celeste_Player(Celeste_LedgeBlocker* this__, Celeste_Player* player);
extern /* public */ bool Celeste_LedgeBlocker_DashCorrectCheck__Celeste_Player(Celeste_LedgeBlocker* this__, Celeste_Player* player);

#endif

#ifdef __cplusplus
}
#endif
