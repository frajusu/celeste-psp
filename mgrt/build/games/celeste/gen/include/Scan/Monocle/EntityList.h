// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Monocle_EntityList Monocle_EntityList;
/* private sealed class */ typedef struct Monocle_EntityList___c Monocle_EntityList___c;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Monocle_EntityList_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Monocle_EntityList___c_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Monocle.EntityList

// [1-1-2] Class layout
/* public class */ struct Monocle_EntityList
{
    Monocle_EntityList_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerable_Entity__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_Entity___;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
    System_Collections_Generic_List_Entity_* entities;
    System_Collections_Generic_List_Entity_* toAdd;
    System_Collections_Generic_List_Entity_* toAwake;
    System_Collections_Generic_List_Entity_* toRemove;
    System_Collections_Generic_HashSet_Entity_* current;
    System_Collections_Generic_HashSet_Entity_* adding;
    System_Collections_Generic_HashSet_Entity_* removing;
    bool unsorted;
    int32_t unsortedFrom;
    Monocle_Scene* _Scene_k__BackingField;
};

// [1-5-1] VTable (Same as System.Object)
#define Monocle_EntityList_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_EntityList);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Monocle.EntityList

extern System_Comparison_Entity_** Monocle_EntityList_CompareDepth_HANDLER__(void);
/* public static */ #define Monocle_EntityList_CompareDepth_REF__ (Monocle_EntityList_CompareDepth_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.EntityList

extern /* public */ Monocle_Scene* Monocle_EntityList_get_Scene(Monocle_EntityList* this__);
extern /* private */ void Monocle_EntityList_set_Scene__Monocle_Scene(Monocle_EntityList* this__, Monocle_Scene* value);
extern /* public */ int32_t Monocle_EntityList_get_Count(Monocle_EntityList* this__);
extern /* public */ Monocle_Entity* Monocle_EntityList_get_Item__System_Int32(Monocle_EntityList* this__, int32_t index);
extern /* internal */ void Monocle_EntityList__ctor__Monocle_Scene(Monocle_EntityList* this__, Monocle_Scene* scene);
extern /* internal */ void Monocle_EntityList_MarkUnsorted(Monocle_EntityList* this__);
extern /* public */ void Monocle_EntityList_UpdateLists(Monocle_EntityList* this__);
extern /* public */ void Monocle_EntityList_Add__Monocle_Entity(Monocle_EntityList* this__, Monocle_Entity* entity);
extern /* public */ void Monocle_EntityList_Remove__Monocle_Entity(Monocle_EntityList* this__, Monocle_Entity* entity);
extern /* public */ void Monocle_EntityList_Add__System_Collections_Generic_IEnumerable_Entity_(Monocle_EntityList* this__, System_Collections_Generic_IEnumerable_Entity_* entities);
extern /* public */ void Monocle_EntityList_Remove__System_Collections_Generic_IEnumerable_Entity_(Monocle_EntityList* this__, System_Collections_Generic_IEnumerable_Entity_* entities);
extern /* public */ void Monocle_EntityList_Add__System_Array__Monocle_Entity(Monocle_EntityList* this__, il2c_arraytype(Monocle_Entity)* entities);
extern /* public */ void Monocle_EntityList_Remove__System_Array__Monocle_Entity(Monocle_EntityList* this__, il2c_arraytype(Monocle_Entity)* entities);
extern /* public sealed */ System_Collections_Generic_IEnumerator_Entity_* Monocle_EntityList_GetEnumerator(Monocle_EntityList* this__);
extern /* private sealed */ System_Collections_IEnumerator* Monocle_EntityList_System_Collections_IEnumerable_GetEnumerator(Monocle_EntityList* this__);
extern /* public */ il2c_arraytype(Monocle_Entity)* Monocle_EntityList_ToArray(Monocle_EntityList* this__);
extern /* public */ bool Monocle_EntityList_HasVisibleEntities__System_Int32(Monocle_EntityList* this__, int32_t matchTags);
extern /* internal */ void Monocle_EntityList_Update(Monocle_EntityList* this__);
extern /* public */ void Monocle_EntityList_Render(Monocle_EntityList* this__);
extern /* public */ void Monocle_EntityList_RenderOnly__System_Int32(Monocle_EntityList* this__, int32_t matchTags);
extern /* public */ void Monocle_EntityList_RenderOnlyFullMatch__System_Int32(Monocle_EntityList* this__, int32_t matchTags);
extern /* public */ void Monocle_EntityList_RenderExcept__System_Int32(Monocle_EntityList* this__, int32_t excludeTags);
extern /* public */ void Monocle_EntityList_DebugRender__Monocle_Camera(Monocle_EntityList* this__, Monocle_Camera* camera);
extern /* internal */ void Monocle_EntityList_HandleGraphicsReset(Monocle_EntityList* this__);
extern /* internal */ void Monocle_EntityList_HandleGraphicsCreate(Monocle_EntityList* this__);
extern /* public */ Celeste_WindController* Monocle_EntityList_FindFirst_WindController_(Monocle_EntityList* this__);
extern /* public */ Celeste_Snowball* Monocle_EntityList_FindFirst_Snowball_(Monocle_EntityList* this__);
extern /* public */ Celeste_TotalStrawberriesDisplay* Monocle_EntityList_FindFirst_TotalStrawberriesDisplay_(Monocle_EntityList* this__);
extern /* public */ Celeste_TheoCrystal* Monocle_EntityList_FindFirst_TheoCrystal_(Monocle_EntityList* this__);
extern /* public */ System_Collections_Generic_List_TempleEye_* Monocle_EntityList_FindAll_TempleEye_(Monocle_EntityList* this__);
extern /* public */ Celeste_HeartGem* Monocle_EntityList_FindFirst_HeartGem_(Monocle_EntityList* this__);
extern /* public */ System_Collections_Generic_List_SandwichLava_* Monocle_EntityList_FindAll_SandwichLava_(Monocle_EntityList* this__);
extern /* public */ System_Collections_Generic_List_Decal_* Monocle_EntityList_FindAll_Decal_(Monocle_EntityList* this__);
extern /* public */ System_Collections_Generic_List_RumbleTrigger_* Monocle_EntityList_FindAll_RumbleTrigger_(Monocle_EntityList* this__);
extern /* public */ Celeste_NPC* Monocle_EntityList_FindFirst_NPC_(Monocle_EntityList* this__);
extern /* public */ Celeste_NPC03_Oshiro_Lobby* Monocle_EntityList_FindFirst_NPC03_Oshiro_Lobby_(Monocle_EntityList* this__);
extern /* public */ Celeste_Gondola* Monocle_EntityList_FindFirst_Gondola_(Monocle_EntityList* this__);
extern /* public */ Celeste_Player* Monocle_EntityList_FindFirst_Player_(Monocle_EntityList* this__);
extern /* public */ Celeste_SandwichLava* Monocle_EntityList_FindFirst_SandwichLava_(Monocle_EntityList* this__);
extern /* public */ System_Collections_Generic_List_Lightning_* Monocle_EntityList_FindAll_Lightning_(Monocle_EntityList* this__);
extern /* public */ Celeste_FlingBird* Monocle_EntityList_FindFirst_FlingBird_(Monocle_EntityList* this__);
extern /* public */ Celeste_LightningRenderer* Monocle_EntityList_FindFirst_LightningRenderer_(Monocle_EntityList* this__);
extern /* public */ Celeste_GameplayStats* Monocle_EntityList_FindFirst_GameplayStats_(Monocle_EntityList* this__);
extern /* public */ System_Collections_Generic_List_CameraOffsetTrigger_* Monocle_EntityList_FindAll_CameraOffsetTrigger_(Monocle_EntityList* this__);
extern /* public */ System_Collections_Generic_List_AbsorbOrb_* Monocle_EntityList_FindAll_AbsorbOrb_(Monocle_EntityList* this__);
extern /* public */ System_Collections_Generic_List_Strawberry_* Monocle_EntityList_FindAll_Strawberry_(Monocle_EntityList* this__);
extern /* public */ System_Collections_Generic_List_FlingBird_* Monocle_EntityList_FindAll_FlingBird_(Monocle_EntityList* this__);
extern /* public */ Celeste_Lightning* Monocle_EntityList_FindFirst_Lightning_(Monocle_EntityList* this__);
extern /* public */ Celeste_FinalBoss* Monocle_EntityList_FindFirst_FinalBoss_(Monocle_EntityList* this__);
extern /* public */ Celeste_BirdNPC* Monocle_EntityList_FindFirst_BirdNPC_(Monocle_EntityList* this__);
extern /* public */ Celeste_TempleMirrorPortal* Monocle_EntityList_FindFirst_TempleMirrorPortal_(Monocle_EntityList* this__);
extern /* public */ System_Collections_Generic_List_ClutterBlock_* Monocle_EntityList_FindAll_ClutterBlock_(Monocle_EntityList* this__);
extern /* public */ System_Collections_Generic_List_ClutterBlockBase_* Monocle_EntityList_FindAll_ClutterBlockBase_(Monocle_EntityList* this__);
extern /* public */ Celeste_MoonGlitchBackgroundTrigger* Monocle_EntityList_FindFirst_MoonGlitchBackgroundTrigger_(Monocle_EntityList* this__);
extern /* public */ System_Collections_Generic_List_LockBlock_* Monocle_EntityList_FindAll_LockBlock_(Monocle_EntityList* this__);
extern /* public */ Celeste_Booster* Monocle_EntityList_FindFirst_Booster_(Monocle_EntityList* this__);
extern /* public */ Celeste_Textbox* Monocle_EntityList_FindFirst_Textbox_(Monocle_EntityList* this__);
extern /* public */ Celeste_BadelineBoost* Monocle_EntityList_FindFirst_BadelineBoost_(Monocle_EntityList* this__);
extern /* public */ Celeste_NPC08_Granny* Monocle_EntityList_FindFirst_NPC08_Granny_(Monocle_EntityList* this__);
extern /* public */ Celeste_NPC08_Theo* Monocle_EntityList_FindFirst_NPC08_Theo_(Monocle_EntityList* this__);
extern /* public */ Celeste_SpeedrunTimerDisplay* Monocle_EntityList_FindFirst_SpeedrunTimerDisplay_(Monocle_EntityList* this__);
extern /* public */ System_Collections_Generic_List_CreditsTrigger_* Monocle_EntityList_FindAll_CreditsTrigger_(Monocle_EntityList* this__);
extern /* public */ Celeste_Bonfire* Monocle_EntityList_FindFirst_Bonfire_(Monocle_EntityList* this__);
extern /* public */ Celeste_Plateau* Monocle_EntityList_FindFirst_Plateau_(Monocle_EntityList* this__);
extern /* public */ Celeste_StarJumpController* Monocle_EntityList_FindFirst_StarJumpController_(Monocle_EntityList* this__);
extern /* public */ System_Collections_Generic_List_StarJumpBlock_* Monocle_EntityList_FindAll_StarJumpBlock_(Monocle_EntityList* this__);
extern /* public */ System_Collections_Generic_List_FlyFeather_* Monocle_EntityList_FindAll_FlyFeather_(Monocle_EntityList* this__);
extern /* public */ System_Collections_Generic_List_JumpThru_* Monocle_EntityList_FindAll_JumpThru_(Monocle_EntityList* this__);
extern /* public */ Celeste_NPC06_Theo_Ending* Monocle_EntityList_FindFirst_NPC06_Theo_Ending_(Monocle_EntityList* this__);
extern /* public */ Celeste_TheoPhone* Monocle_EntityList_FindFirst_TheoPhone_(Monocle_EntityList* this__);
extern /* public */ Celeste_TheoCrystalPedestal* Monocle_EntityList_FindFirst_TheoCrystalPedestal_(Monocle_EntityList* this__);
extern /* public */ Celeste_TempleMirror* Monocle_EntityList_FindFirst_TempleMirror_(Monocle_EntityList* this__);
extern /* public */ Celeste_ResortMirror* Monocle_EntityList_FindFirst_ResortMirror_(Monocle_EntityList* this__);
extern /* public */ Celeste_DashBlock* Monocle_EntityList_FindFirst_DashBlock_(Monocle_EntityList* this__);
extern /* public */ System_Collections_Generic_List_MrOshiroDoor_* Monocle_EntityList_FindAll_MrOshiroDoor_(Monocle_EntityList* this__);
extern /* public */ System_Collections_Generic_List_ClutterDoor_* Monocle_EntityList_FindAll_ClutterDoor_(Monocle_EntityList* this__);
extern /* public */ System_Collections_Generic_List_DustStaticSpinner_* Monocle_EntityList_FindAll_DustStaticSpinner_(Monocle_EntityList* this__);
extern /* public */ Celeste_AngryOshiro* Monocle_EntityList_FindFirst_AngryOshiro_(Monocle_EntityList* this__);
extern /* public */ Celeste_Wire* Monocle_EntityList_FindFirst_Wire_(Monocle_EntityList* this__);
extern /* public */ Celeste_BirdPath* Monocle_EntityList_FindFirst_BirdPath_(Monocle_EntityList* this__);
extern /* public */ Celeste_Bridge* Monocle_EntityList_FindFirst_Bridge_(Monocle_EntityList* this__);

////////////////////////////////////////////////////////////
// [1] Monocle.EntityList.<>c

// [1-1-2] Class layout
/* private sealed class */ struct Monocle_EntityList___c
{
    Monocle_EntityList___c_VTABLE_DECL__* vptr0__;
};

// [1-5-1] VTable (Same as System.Object)
#define Monocle_EntityList___c_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_EntityList___c);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Monocle.EntityList.<>c

extern Monocle_EntityList___c** Monocle_EntityList___c___9_HANDLER__(void);
/* public static readonly */ #define Monocle_EntityList___c___9_REF__ (Monocle_EntityList___c___9_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.EntityList.<>c

extern /* public sealed */ void Monocle_EntityList___c__ctor(Monocle_EntityList___c* this__);
extern /* internal sealed */ int32_t Monocle_EntityList___c___cctor_b__43_0__Monocle_Entity_Monocle_Entity(Monocle_EntityList___c* this__, Monocle_Entity* a, Monocle_Entity* b);

#endif

#ifdef __cplusplus
}
#endif
