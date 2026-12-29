// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_Switch Celeste_Switch;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Component_VTABLE_DECL___ Celeste_Switch_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.Switch

// [1-1-2] Class layout
/* public class */ struct Celeste_Switch
{
    Celeste_Switch_VTABLE_DECL__* vptr0__;
    bool Active;
    bool Visible;
    Monocle_Entity* baseField2__;
    bool GroundReset;
    System_Action* OnActivate;
    System_Action* OnDeactivate;
    System_Action* OnFinish;
    System_Action* OnStartFinished;
    bool _Activated_k__BackingField;
    bool _Finished_k__BackingField;
};

// [1-5-2] VTable (Derived from Monocle.Component)
extern Celeste_Switch_VTABLE_DECL__ Celeste_Switch_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Switch);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Switch

extern /* public */ bool Celeste_Switch_get_Activated(Celeste_Switch* this__);
extern /* private */ void Celeste_Switch_set_Activated__System_Boolean(Celeste_Switch* this__, bool value);
extern /* public */ bool Celeste_Switch_get_Finished(Celeste_Switch* this__);
extern /* private */ void Celeste_Switch_set_Finished__System_Boolean(Celeste_Switch* this__, bool value);
extern /* public */ void Celeste_Switch__ctor__System_Boolean(Celeste_Switch* this__, bool groundReset);
extern /* public override */ void Celeste_Switch_EntityAdded__Monocle_Scene(Celeste_Switch* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_Switch_Update(Celeste_Switch* this__);
extern /* public */ bool Celeste_Switch_Activate(Celeste_Switch* this__);
extern /* public */ void Celeste_Switch_Deactivate(Celeste_Switch* this__);
extern /* public */ void Celeste_Switch_Finish(Celeste_Switch* this__);
extern /* public */ void Celeste_Switch_StartFinished(Celeste_Switch* this__);
extern /* public static */ bool Celeste_Switch_Check__Monocle_Scene(Monocle_Scene* scene);
extern /* private static */ bool Celeste_Switch_FinishedCheck__Celeste_Level(Celeste_Level* level);
extern /* public static */ bool Celeste_Switch_CheckLevelFlag__Celeste_Level(Celeste_Level* level);
extern /* public static */ void Celeste_Switch_SetLevelFlag__Celeste_Level(Celeste_Level* level);

#endif

#ifdef __cplusplus
}
#endif
