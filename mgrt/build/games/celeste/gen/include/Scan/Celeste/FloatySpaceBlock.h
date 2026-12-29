// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_FloatySpaceBlock Celeste_FloatySpaceBlock;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_Platform_VTABLE_DECL___ Celeste_FloatySpaceBlock_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.FloatySpaceBlock

// [1-1-2] Class layout
/* public class */ struct Celeste_FloatySpaceBlock
{
    Celeste_FloatySpaceBlock_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerable_Component__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_Component___;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
    bool Active;
    bool Visible;
    bool Collidable;
    Microsoft_Xna_Framework_Vector2 Position;
    int32_t baseField6__;
    Monocle_Collider* baseField7__;
    int32_t depth;
    double actualDepth;
    System_String* ProfKeyUpdate;
    System_String* ProfKeyRender;
    System_String* ProfKeyHud;
    Monocle_Scene* baseField13__;
    Monocle_ComponentList* baseField14__;
    Microsoft_Xna_Framework_Vector2 baseField15__;
    Microsoft_Xna_Framework_Vector2 baseField16__;
    bool baseField17__;
    float baseField18__;
    System_Collections_Generic_List_StaticMover_* staticMovers;
    Microsoft_Xna_Framework_Vector2 LiftSpeed;
    bool Safe;
    bool BlockWaterfalls;
    int32_t SurfaceSoundIndex;
    int32_t SurfaceSoundPriority;
    Celeste_DashCollision* OnDashCollide;
    System_Action_Vector2_* OnCollide;
    Microsoft_Xna_Framework_Vector2 Speed;
    bool AllowStaticMovers;
    bool EnableAssistModeChecks;
    bool DisableLightsInside;
    bool StopPlayerRunIntoAnimation;
    bool SquishEvenInAssistMode;
    Monocle_TileGrid* tiles;
    wchar_t tileType;
    float yLerp;
    float sinkTimer;
    float sineWave;
    float dashEase;
    Microsoft_Xna_Framework_Vector2 dashDirection;
    Celeste_FloatySpaceBlock* master;
    bool awake;
    System_Collections_Generic_List_FloatySpaceBlock_* Group;
    System_Collections_Generic_List_JumpThru_* Jumpthrus;
    System_Collections_Generic_Dictionary_Platform_Vector2_* Moves;
    Microsoft_Xna_Framework_Point GroupBoundsMin;
    Microsoft_Xna_Framework_Point GroupBoundsMax;
    bool _HasGroup_k__BackingField;
    bool _MasterOfGroup_k__BackingField;
};

// [1-5-2] VTable (Derived from Celeste.Solid)
extern Celeste_FloatySpaceBlock_VTABLE_DECL__ Celeste_FloatySpaceBlock_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_FloatySpaceBlock);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FloatySpaceBlock

extern /* public */ bool Celeste_FloatySpaceBlock_get_HasGroup(Celeste_FloatySpaceBlock* this__);
extern /* private */ void Celeste_FloatySpaceBlock_set_HasGroup__System_Boolean(Celeste_FloatySpaceBlock* this__, bool value);
extern /* public */ bool Celeste_FloatySpaceBlock_get_MasterOfGroup(Celeste_FloatySpaceBlock* this__);
extern /* private */ void Celeste_FloatySpaceBlock_set_MasterOfGroup__System_Boolean(Celeste_FloatySpaceBlock* this__, bool value);
extern /* public */ void Celeste_FloatySpaceBlock__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Char_System_Boolean(Celeste_FloatySpaceBlock* this__, Microsoft_Xna_Framework_Vector2 position, float width, float height, wchar_t tileType, bool disableSpawnOffset);
extern /* public */ void Celeste_FloatySpaceBlock__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_FloatySpaceBlock* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset);
extern /* public override */ void Celeste_FloatySpaceBlock_Awake__Monocle_Scene(Celeste_FloatySpaceBlock* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_FloatySpaceBlock_OnStaticMoverTrigger__Celeste_StaticMover(Celeste_FloatySpaceBlock* this__, Celeste_StaticMover* sm);
extern /* private */ void Celeste_FloatySpaceBlock_TryToInitPosition(Celeste_FloatySpaceBlock* this__);
extern /* private */ void Celeste_FloatySpaceBlock_AddToGroupAndFindChildren__Celeste_FloatySpaceBlock(Celeste_FloatySpaceBlock* this__, Celeste_FloatySpaceBlock* from);
extern /* private */ void Celeste_FloatySpaceBlock_AddJumpThru__Celeste_JumpThru(Celeste_FloatySpaceBlock* this__, Celeste_JumpThru* jp);
extern /* private */ Celeste_DashCollisionResults Celeste_FloatySpaceBlock_OnDash__Celeste_Player_Microsoft_Xna_Framework_Vector2(Celeste_FloatySpaceBlock* this__, Celeste_Player* player, Microsoft_Xna_Framework_Vector2 direction);
extern /* public override */ void Celeste_FloatySpaceBlock_Update(Celeste_FloatySpaceBlock* this__);
extern /* private */ void Celeste_FloatySpaceBlock_MoveToTarget(Celeste_FloatySpaceBlock* this__);
extern /* public override */ void Celeste_FloatySpaceBlock_OnShake__Microsoft_Xna_Framework_Vector2(Celeste_FloatySpaceBlock* this__, Microsoft_Xna_Framework_Vector2 amount);

#endif

#ifdef __cplusplus
}
#endif
