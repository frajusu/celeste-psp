// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Monocle_Pooler Monocle_Pooler;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Monocle_Pooler_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Monocle.Pooler

// [1-1-2] Class layout
/* public class */ struct Monocle_Pooler
{
    Monocle_Pooler_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_Dictionary_Type_Queue_Entity__* _Pools_k__BackingField;
};

// [1-5-1] VTable (Same as System.Object)
#define Monocle_Pooler_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_Pooler);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.Pooler

extern /* internal */ System_Collections_Generic_Dictionary_Type_Queue_Entity__* Monocle_Pooler_get_Pools(Monocle_Pooler* this__);
extern /* private */ void Monocle_Pooler_set_Pools__System_Collections_Generic_Dictionary_Type_Queue_Entity__(Monocle_Pooler* this__, System_Collections_Generic_Dictionary_Type_Queue_Entity__* value);
extern /* public */ void Monocle_Pooler__ctor(Monocle_Pooler* this__);
extern /* internal */ void Monocle_Pooler_EntityRemoved__Monocle_Entity(Monocle_Pooler* this__, Monocle_Entity* entity);
extern /* public */ void Monocle_Pooler_Clear(Monocle_Pooler* this__);
extern /* public */ void Monocle_Pooler_Log(Monocle_Pooler* this__);
extern /* public */ Celeste_SpeedRing* Monocle_Pooler_Create_SpeedRing_(Monocle_Pooler* this__);
extern /* public */ Celeste_TrailManager_Snapshot* Monocle_Pooler_Create_TrailManager_Snapshot_(Monocle_Pooler* this__);
extern /* public */ Celeste_Debris* Monocle_Pooler_Create_Debris_(Monocle_Pooler* this__);
extern /* public */ Celeste_TempleBigEyeballShockwave* Monocle_Pooler_Create_TempleBigEyeballShockwave_(Monocle_Pooler* this__);
extern /* public */ Celeste_SlashFx* Monocle_Pooler_Create_SlashFx_(Monocle_Pooler* this__);
extern /* public */ Celeste_Seeker_RecoverBlast* Monocle_Pooler_Create_Seeker_RecoverBlast_(Monocle_Pooler* this__);
extern /* public */ Celeste_MoveBlock_Debris* Monocle_Pooler_Create_MoveBlock_Debris_(Monocle_Pooler* this__);
extern /* public */ Celeste_FinalBossShot* Monocle_Pooler_Create_FinalBossShot_(Monocle_Pooler* this__);
extern /* public */ Celeste_FinalBossBeam* Monocle_Pooler_Create_FinalBossBeam_(Monocle_Pooler* this__);
extern /* public */ Celeste_CrystalDebris* Monocle_Pooler_Create_CrystalDebris_(Monocle_Pooler* this__);
extern /* public */ Celeste_BounceBlock_RespawnDebris* Monocle_Pooler_Create_BounceBlock_RespawnDebris_(Monocle_Pooler* this__);
extern /* public */ Celeste_BounceBlock_BreakDebris* Monocle_Pooler_Create_BounceBlock_BreakDebris_(Monocle_Pooler* this__);

#endif

#ifdef __cplusplus
}
#endif
