// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_Follower Celeste_Follower;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Component_VTABLE_DECL___ Celeste_Follower_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.Follower

// [1-1-2] Class layout
/* public class */ struct Celeste_Follower
{
    Celeste_Follower_VTABLE_DECL__* vptr0__;
    bool Active;
    bool Visible;
    Monocle_Entity* baseField2__;
    Celeste_EntityID ParentEntityID;
    Celeste_Leader* Leader;
    System_Action* OnGainLeader;
    System_Action* OnLoseLeader;
    bool PersistentFollow;
    float FollowDelay;
    float DelayTimer;
    bool MoveTowardsLeader;
};

// [1-5-2] VTable (Derived from Monocle.Component)
extern Celeste_Follower_VTABLE_DECL__ Celeste_Follower_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Follower);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Follower

extern /* public */ bool Celeste_Follower_get_HasLeader(Celeste_Follower* this__);
extern /* public */ int32_t Celeste_Follower_get_FollowIndex(Celeste_Follower* this__);
extern /* public */ void Celeste_Follower__ctor__System_Action_System_Action(Celeste_Follower* this__, System_Action* onGainLeader, System_Action* onLoseLeader);
extern /* public */ void Celeste_Follower__ctor__Celeste_EntityID_System_Action_System_Action(Celeste_Follower* this__, Celeste_EntityID entityID, System_Action* onGainLeader, System_Action* onLoseLeader);
extern /* public override */ void Celeste_Follower_Update(Celeste_Follower* this__);
extern /* public */ void Celeste_Follower_OnLoseLeaderUtil(Celeste_Follower* this__);
extern /* public */ void Celeste_Follower_OnGainLeaderUtil__Celeste_Leader(Celeste_Follower* this__, Celeste_Leader* leader);

#endif

#ifdef __cplusplus
}
#endif
