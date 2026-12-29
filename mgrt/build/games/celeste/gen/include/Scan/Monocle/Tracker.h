// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Monocle_Tracker Monocle_Tracker;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Monocle_Tracker_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Monocle.Tracker

// [1-1-2] Class layout
/* public class */ struct Monocle_Tracker
{
    Monocle_Tracker_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_Dictionary_Type_List_Entity__* _Entities_k__BackingField;
    System_Collections_Generic_Dictionary_Type_List_Component__* _Components_k__BackingField;
    System_Collections_Generic_List_Entity_* allEntities;
    System_Collections_Generic_List_Component_* allComponents;
};

// [1-5-1] VTable (Same as System.Object)
#define Monocle_Tracker_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_Tracker);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Monocle.Tracker

extern System_Collections_Generic_Dictionary_Type_List_Type__** Monocle_Tracker__TrackedEntityTypes_k__BackingField_HANDLER__(void);
/* private static */ #define Monocle_Tracker__TrackedEntityTypes_k__BackingField_REF__ (Monocle_Tracker__TrackedEntityTypes_k__BackingField_HANDLER__())

extern System_Collections_Generic_Dictionary_Type_List_Type__** Monocle_Tracker__TrackedComponentTypes_k__BackingField_HANDLER__(void);
/* private static */ #define Monocle_Tracker__TrackedComponentTypes_k__BackingField_REF__ (Monocle_Tracker__TrackedComponentTypes_k__BackingField_HANDLER__())

extern System_Collections_Generic_HashSet_Type_** Monocle_Tracker__StoredEntityTypes_k__BackingField_HANDLER__(void);
/* private static */ #define Monocle_Tracker__StoredEntityTypes_k__BackingField_REF__ (Monocle_Tracker__StoredEntityTypes_k__BackingField_HANDLER__())

extern System_Collections_Generic_HashSet_Type_** Monocle_Tracker__StoredComponentTypes_k__BackingField_HANDLER__(void);
/* private static */ #define Monocle_Tracker__StoredComponentTypes_k__BackingField_REF__ (Monocle_Tracker__StoredComponentTypes_k__BackingField_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.Tracker

extern /* public static */ System_Collections_Generic_Dictionary_Type_List_Type__* Monocle_Tracker_get_TrackedEntityTypes(void);
extern /* private static */ void Monocle_Tracker_set_TrackedEntityTypes__System_Collections_Generic_Dictionary_Type_List_Type__(System_Collections_Generic_Dictionary_Type_List_Type__* value);
extern /* public static */ System_Collections_Generic_Dictionary_Type_List_Type__* Monocle_Tracker_get_TrackedComponentTypes(void);
extern /* private static */ void Monocle_Tracker_set_TrackedComponentTypes__System_Collections_Generic_Dictionary_Type_List_Type__(System_Collections_Generic_Dictionary_Type_List_Type__* value);
extern /* public static */ System_Collections_Generic_HashSet_Type_* Monocle_Tracker_get_StoredEntityTypes(void);
extern /* private static */ void Monocle_Tracker_set_StoredEntityTypes__System_Collections_Generic_HashSet_Type_(System_Collections_Generic_HashSet_Type_* value);
extern /* public static */ System_Collections_Generic_HashSet_Type_* Monocle_Tracker_get_StoredComponentTypes(void);
extern /* private static */ void Monocle_Tracker_set_StoredComponentTypes__System_Collections_Generic_HashSet_Type_(System_Collections_Generic_HashSet_Type_* value);
extern /* public */ System_Collections_Generic_Dictionary_Type_List_Entity__* Monocle_Tracker_get_Entities(Monocle_Tracker* this__);
extern /* private */ void Monocle_Tracker_set_Entities__System_Collections_Generic_Dictionary_Type_List_Entity__(Monocle_Tracker* this__, System_Collections_Generic_Dictionary_Type_List_Entity__* value);
extern /* public */ System_Collections_Generic_Dictionary_Type_List_Component__* Monocle_Tracker_get_Components(Monocle_Tracker* this__);
extern /* private */ void Monocle_Tracker_set_Components__System_Collections_Generic_Dictionary_Type_List_Component__(Monocle_Tracker* this__, System_Collections_Generic_Dictionary_Type_List_Component__* value);
extern /* public static */ void Monocle_Tracker_Initialize(void);
extern /* public */ void Monocle_Tracker__ctor(Monocle_Tracker* this__);
extern /* public */ System_Collections_Generic_List_Entity_* Monocle_Tracker_GetEntityList__System_Type(Monocle_Tracker* this__, System_Type* type);
extern /* public */ System_Collections_Generic_List_Component_* Monocle_Tracker_GetComponentList__System_Type(Monocle_Tracker* this__, System_Type* type);
extern /* internal */ void Monocle_Tracker_EntityAdded__Monocle_Entity(Monocle_Tracker* this__, Monocle_Entity* entity);
extern /* internal */ void Monocle_Tracker_EntityRemoved__Monocle_Entity(Monocle_Tracker* this__, Monocle_Entity* entity);
extern /* internal */ void Monocle_Tracker_ComponentAdded__Monocle_Component(Monocle_Tracker* this__, Monocle_Component* component);
extern /* internal */ void Monocle_Tracker_ComponentRemoved__Monocle_Component(Monocle_Tracker* this__, Monocle_Component* component);
extern /* public */ void Monocle_Tracker_LogEntities(Monocle_Tracker* this__);
extern /* public */ void Monocle_Tracker_LogComponents(Monocle_Tracker* this__);
extern /* public */ System_Collections_Generic_List_Entity_* Monocle_Tracker_GetEntities_StrawberrySeed_(Monocle_Tracker* this__);
extern /* public */ System_Collections_Generic_List_Component_* Monocle_Tracker_GetComponents_WindMover_(Monocle_Tracker* this__);
extern /* public */ Celeste_Player* Monocle_Tracker_GetEntity_Player_(Monocle_Tracker* this__);
extern /* public */ Celeste_HeartGem* Monocle_Tracker_GetEntity_HeartGem_(Monocle_Tracker* this__);
extern /* public */ System_Collections_Generic_List_Entity_* Monocle_Tracker_GetEntities_TrailManager_Snapshot_(Monocle_Tracker* this__);
extern /* public */ System_Collections_Generic_List_Entity_* Monocle_Tracker_GetEntities_SlashFx_(Monocle_Tracker* this__);
extern /* public */ System_Collections_Generic_List_Entity_* Monocle_Tracker_GetEntities_SpeedRing_(Monocle_Tracker* this__);
extern /* public */ System_Collections_Generic_List_Component_* Monocle_Tracker_GetComponents_WaterInteraction_(Monocle_Tracker* this__);
extern /* public */ Celeste_TrailManager* Monocle_Tracker_GetEntity_TrailManager_(Monocle_Tracker* this__);
extern /* public */ System_Collections_Generic_List_Component_* Monocle_Tracker_GetComponents_TileInterceptor_(Monocle_Tracker* this__);
extern /* public */ Celeste_TheoCrystal* Monocle_Tracker_GetEntity_TheoCrystal_(Monocle_Tracker* this__);
extern /* public */ System_Collections_Generic_List_Entity_* Monocle_Tracker_GetEntities_TheoCrystal_(Monocle_Tracker* this__);
extern /* public */ Celeste_Textbox* Monocle_Tracker_GetEntity_Textbox_(Monocle_Tracker* this__);
extern /* public */ Celeste_Switch* Monocle_Tracker_GetComponent_Switch_(Monocle_Tracker* this__);
extern /* public */ System_Collections_Generic_List_Component_* Monocle_Tracker_GetComponents_Switch_(Monocle_Tracker* this__);
extern /* public */ int32_t Monocle_Tracker_CountEntities_StrawberrySeed_(Monocle_Tracker* this__);
extern /* public */ System_Collections_Generic_List_Entity_* Monocle_Tracker_GetEntities_StrawberryPoints_(Monocle_Tracker* this__);
extern /* public */ Celeste_StarJumpController* Monocle_Tracker_GetEntity_StarJumpController_(Monocle_Tracker* this__);
extern /* public */ System_Collections_Generic_List_Component_* Monocle_Tracker_GetComponents_StaticMover_(Monocle_Tracker* this__);
extern /* public */ System_Collections_Generic_List_Entity_* Monocle_Tracker_GetEntities_Actor_(Monocle_Tracker* this__);
extern /* public */ System_Collections_Generic_List_Entity_* Monocle_Tracker_GetEntities_Player_(Monocle_Tracker* this__);
extern /* public */ System_Collections_Generic_List_Entity_* Monocle_Tracker_GetEntities_Seeker_(Monocle_Tracker* this__);
extern /* public */ int32_t Monocle_Tracker_CountEntities_Seeker_(Monocle_Tracker* this__);
extern /* public */ Celeste_SeekerBarrierRenderer* Monocle_Tracker_GetEntity_SeekerBarrierRenderer_(Monocle_Tracker* this__);
extern /* public */ System_Collections_Generic_List_Entity_* Monocle_Tracker_GetEntities_SeekerBarrier_(Monocle_Tracker* this__);
extern /* public */ System_Collections_Generic_List_Component_* Monocle_Tracker_GetComponents_SeekerCollider_(Monocle_Tracker* this__);
extern /* public */ System_Collections_Generic_List_Entity_* Monocle_Tracker_GetEntities_TempleCrackedBlock_(Monocle_Tracker* this__);
extern /* public */ System_Collections_Generic_List_Entity_* Monocle_Tracker_GetEntities_TouchSwitch_(Monocle_Tracker* this__);
extern /* public */ System_Collections_Generic_List_Entity_* Monocle_Tracker_GetEntities_CrumbleWallOnRumble_(Monocle_Tracker* this__);
extern /* public */ Celeste_FinalBoss* Monocle_Tracker_GetEntity_FinalBoss_(Monocle_Tracker* this__);
extern /* public */ System_Collections_Generic_List_Entity_* Monocle_Tracker_GetEntities_FloatingDebris_(Monocle_Tracker* this__);
extern /* public */ System_Collections_Generic_List_Component_* Monocle_Tracker_GetComponents_PufferCollider_(Monocle_Tracker* this__);
extern /* public */ Celeste_CameraLocker* Monocle_Tracker_GetComponent_CameraLocker_(Monocle_Tracker* this__);
extern /* public */ System_Collections_Generic_List_Entity_* Monocle_Tracker_GetEntities_Killbox_(Monocle_Tracker* this__);
extern /* public */ System_Collections_Generic_List_Component_* Monocle_Tracker_GetComponents_SafeGroundBlocker_(Monocle_Tracker* this__);
extern /* public */ System_Collections_Generic_List_Entity_* Monocle_Tracker_GetEntities_Trigger_(Monocle_Tracker* this__);
extern /* public */ System_Collections_Generic_List_Component_* Monocle_Tracker_GetComponents_PlayerCollider_(Monocle_Tracker* this__);
extern /* public */ System_Collections_Generic_List_Entity_* Monocle_Tracker_GetEntities_Platform_(Monocle_Tracker* this__);
extern /* public */ System_Collections_Generic_List_Entity_* Monocle_Tracker_GetEntities_Spikes_(Monocle_Tracker* this__);
extern /* public */ Celeste_Lookout* Monocle_Tracker_GetEntity_Lookout_(Monocle_Tracker* this__);
extern /* public */ System_Collections_Generic_List_Component_* Monocle_Tracker_GetComponents_Holdable_(Monocle_Tracker* this__);
extern /* public */ System_Collections_Generic_List_Entity_* Monocle_Tracker_GetEntities_WallBooster_(Monocle_Tracker* this__);
extern /* public */ System_Collections_Generic_List_Component_* Monocle_Tracker_GetComponents_LedgeBlocker_(Monocle_Tracker* this__);
extern /* public */ System_Collections_Generic_List_Component_* Monocle_Tracker_GetComponents_DashListener_(Monocle_Tracker* this__);
extern /* public */ Celeste_PlayerDashAssist* Monocle_Tracker_GetEntity_PlayerDashAssist_(Monocle_Tracker* this__);
extern /* public */ System_Collections_Generic_List_Entity_* Monocle_Tracker_GetEntities_JumpThru_(Monocle_Tracker* this__);
extern /* public */ System_Collections_Generic_List_Entity_* Monocle_Tracker_GetEntities_FlyFeather_(Monocle_Tracker* this__);
extern /* public */ System_Collections_Generic_List_Entity_* Monocle_Tracker_GetEntities_SwapBlock_(Monocle_Tracker* this__);
extern /* public */ System_Collections_Generic_List_Entity_* Monocle_Tracker_GetEntities_DashBlock_(Monocle_Tracker* this__);
extern /* public */ System_Collections_Generic_List_Entity_* Monocle_Tracker_GetEntities_Solid_(Monocle_Tracker* this__);
extern /* public */ Celeste_AngryOshiro* Monocle_Tracker_GetEntity_AngryOshiro_(Monocle_Tracker* this__);
extern /* public */ System_Collections_Generic_List_Entity_* Monocle_Tracker_GetEntities_ReflectionTentacles_(Monocle_Tracker* this__);
extern /* public */ System_Collections_Generic_List_Component_* Monocle_Tracker_GetComponents_Billboard_(Monocle_Tracker* this__);
extern /* public */ System_Collections_Generic_List_Component_* Monocle_Tracker_GetComponents_MirrorReflection_(Monocle_Tracker* this__);
extern /* public */ System_Collections_Generic_List_Component_* Monocle_Tracker_GetComponents_MirrorSurface_(Monocle_Tracker* this__);
extern /* public */ System_Collections_Generic_List_Entity_* Monocle_Tracker_GetEntities_MiniTextbox_(Monocle_Tracker* this__);
extern /* public */ System_Collections_Generic_List_Entity_* Monocle_Tracker_GetEntities_MenuButton_(Monocle_Tracker* this__);
extern /* public */ System_Collections_Generic_List_Entity_* Monocle_Tracker_GetEntities_LookoutBlocker_(Monocle_Tracker* this__);
extern /* public */ Celeste_LightningRenderer* Monocle_Tracker_GetEntity_LightningRenderer_(Monocle_Tracker* this__);
extern /* public */ System_Collections_Generic_List_Component_* Monocle_Tracker_GetComponents_VertexLight_(Monocle_Tracker* this__);
extern /* public */ System_Collections_Generic_List_Component_* Monocle_Tracker_GetComponents_CoreModeListener_(Monocle_Tracker* this__);
extern /* public */ Celeste_CassetteBlockManager* Monocle_Tracker_GetEntity_CassetteBlockManager_(Monocle_Tracker* this__);
extern /* public */ System_Collections_Generic_List_Entity_* Monocle_Tracker_GetEntities_Textbox_(Monocle_Tracker* this__);
extern /* public */ System_Collections_Generic_List_Component_* Monocle_Tracker_GetComponents_PostUpdateHook_(Monocle_Tracker* this__);
extern /* public */ System_Collections_Generic_List_Component_* Monocle_Tracker_GetComponents_PlayerHair_(Monocle_Tracker* this__);
extern /* public */ Celeste_KeyboardConfigUI* Monocle_Tracker_GetEntity_KeyboardConfigUI_(Monocle_Tracker* this__);
extern /* public */ Celeste_ButtonConfigUI* Monocle_Tracker_GetEntity_ButtonConfigUI_(Monocle_Tracker* this__);
extern /* public */ System_Collections_Generic_List_Component_* Monocle_Tracker_GetComponents_BeforeRenderHook_(Monocle_Tracker* this__);
extern /* public */ System_Collections_Generic_List_Component_* Monocle_Tracker_GetComponentsCopy_TransitionListener_(Monocle_Tracker* this__);
extern /* public */ System_Collections_Generic_List_Component_* Monocle_Tracker_GetComponents_SoundSource_(Monocle_Tracker* this__);
extern /* public */ System_Collections_Generic_List_Component_* Monocle_Tracker_GetComponents_LevelEndingHook_(Monocle_Tracker* this__);
extern /* public */ System_Collections_Generic_List_Component_* Monocle_Tracker_GetComponents_HoldableCollider_(Monocle_Tracker* this__);
extern /* public */ System_Collections_Generic_List_Entity_* Monocle_Tracker_GetEntities_GlassBlock_(Monocle_Tracker* this__);
extern /* public */ System_Collections_Generic_List_Entity_* Monocle_Tracker_GetEntities_FlutterBird_(Monocle_Tracker* this__);
extern /* public */ System_Collections_Generic_List_Entity_* Monocle_Tracker_GetEntities_FloatySpaceBlock_(Monocle_Tracker* this__);
extern /* public */ System_Collections_Generic_List_Entity_* Monocle_Tracker_GetEntitiesCopy_FallingBlock_(Monocle_Tracker* this__);
extern /* public */ System_Collections_Generic_List_Entity_* Monocle_Tracker_GetEntitiesCopy_FinalBossMovingBlock_(Monocle_Tracker* this__);
extern /* public */ System_Collections_Generic_List_Entity_* Monocle_Tracker_GetEntities_FinalBossShot_(Monocle_Tracker* this__);
extern /* public */ System_Collections_Generic_List_Entity_* Monocle_Tracker_GetEntities_FinalBossBeam_(Monocle_Tracker* this__);
extern /* public */ System_Collections_Generic_List_Entity_* Monocle_Tracker_GetEntities_CrystalStaticSpinner_(Monocle_Tracker* this__);
extern /* public */ Celeste_FallEffects* Monocle_Tracker_GetEntity_FallEffects_(Monocle_Tracker* this__);
extern /* public */ System_Collections_Generic_List_Component_* Monocle_Tracker_GetComponents_DustEdge_(Monocle_Tracker* this__);
extern /* public */ System_Collections_Generic_List_Entity_* Monocle_Tracker_GetEntities_TempleGate_(Monocle_Tracker* this__);
extern /* public */ System_Collections_Generic_List_Entity_* Monocle_Tracker_GetEntities_CutsceneNode_(Monocle_Tracker* this__);
extern /* public */ System_Collections_Generic_List_Entity_* Monocle_Tracker_GetEntities_ClutterCabinet_(Monocle_Tracker* this__);
extern /* public */ System_Collections_Generic_List_Component_* Monocle_Tracker_GetComponents_ClimbBlocker_(Monocle_Tracker* this__);
extern /* public */ System_Collections_Generic_List_Entity_* Monocle_Tracker_GetEntities_CassetteBlock_(Monocle_Tracker* this__);
extern /* public */ System_Collections_Generic_List_Entity_* Monocle_Tracker_GetEntities_CameraTargetTrigger_(Monocle_Tracker* this__);
extern /* public */ System_Collections_Generic_List_Entity_* Monocle_Tracker_GetEntities_CameraAdvanceTargetTrigger_(Monocle_Tracker* this__);
extern /* public */ System_Collections_Generic_List_Entity_* Monocle_Tracker_GetEntities_CreditsTrigger_(Monocle_Tracker* this__);
extern /* public */ Celeste_Bonfire* Monocle_Tracker_GetEntity_Bonfire_(Monocle_Tracker* this__);
extern /* public */ System_Collections_Generic_List_Entity_* Monocle_Tracker_GetEntities_DreamBlock_(Monocle_Tracker* this__);
extern /* public */ Celeste_Payphone* Monocle_Tracker_GetEntity_Payphone_(Monocle_Tracker* this__);
extern /* public */ System_Collections_Generic_List_Component_* Monocle_Tracker_GetComponents_TransitionListener_(Monocle_Tracker* this__);
extern /* public */ System_Collections_Generic_List_Entity_* Monocle_Tracker_GetEntities_FallingBlock_(Monocle_Tracker* this__);
extern /* public */ System_Collections_Generic_List_Entity_* Monocle_Tracker_GetEntities_FinalBossMovingBlock_(Monocle_Tracker* this__);

#endif

#ifdef __cplusplus
}
#endif
