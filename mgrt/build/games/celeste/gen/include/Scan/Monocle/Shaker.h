// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Monocle_Shaker Monocle_Shaker;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Component_VTABLE_DECL___ Monocle_Shaker_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Monocle.Shaker

// [1-1-2] Class layout
/* public class */ struct Monocle_Shaker
{
    Monocle_Shaker_VTABLE_DECL__* vptr0__;
    bool Active;
    bool Visible;
    Monocle_Entity* baseField2__;
    Microsoft_Xna_Framework_Vector2 Value;
    float Interval;
    float Timer;
    bool RemoveOnFinish;
    System_Action_Vector2_* OnShake;
    bool on;
};

// [1-5-2] VTable (Derived from Monocle.Component)
extern Monocle_Shaker_VTABLE_DECL__ Monocle_Shaker_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_Shaker);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.Shaker

extern /* public */ bool Monocle_Shaker_get_On(Monocle_Shaker* this__);
extern /* public */ void Monocle_Shaker_set_On__System_Boolean(Monocle_Shaker* this__, bool value);
extern /* public */ void Monocle_Shaker__ctor__System_Boolean_System_Action_Vector2_(Monocle_Shaker* this__, bool on, System_Action_Vector2_* onShake);
extern /* public */ void Monocle_Shaker__ctor__System_Single_System_Boolean_System_Action_Vector2_(Monocle_Shaker* this__, float time, bool removeOnFinish, System_Action_Vector2_* onShake);
extern /* public */ Monocle_Shaker* Monocle_Shaker_ShakeFor__System_Single_System_Boolean(Monocle_Shaker* this__, float seconds, bool removeOnFinish);
extern /* public override */ void Monocle_Shaker_Update(Monocle_Shaker* this__);

#endif

#ifdef __cplusplus
}
#endif
