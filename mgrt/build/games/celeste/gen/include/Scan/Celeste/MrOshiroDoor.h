// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_MrOshiroDoor Celeste_MrOshiroDoor;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_Platform_VTABLE_DECL___ Celeste_MrOshiroDoor_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.MrOshiroDoor

// [1-1-2] Class layout
/* public class */ struct Celeste_MrOshiroDoor
{
    Celeste_MrOshiroDoor_VTABLE_DECL__* vptr0__;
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
    Monocle_Sprite* sprite;
    Monocle_Wiggler* wiggler;
};

// [1-5-2] VTable (Derived from Celeste.Solid)
extern Celeste_MrOshiroDoor_VTABLE_DECL__ Celeste_MrOshiroDoor_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_MrOshiroDoor);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.MrOshiroDoor

extern /* public */ void Celeste_MrOshiroDoor__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_MrOshiroDoor* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset);
extern /* public override */ void Celeste_MrOshiroDoor_Added__Monocle_Scene(Celeste_MrOshiroDoor* this__, Monocle_Scene* scene);
extern /* public */ void Celeste_MrOshiroDoor_Open(Celeste_MrOshiroDoor* this__);
extern /* public */ void Celeste_MrOshiroDoor_InstantOpen(Celeste_MrOshiroDoor* this__);
extern /* private */ Celeste_DashCollisionResults Celeste_MrOshiroDoor_OnDashed__Celeste_Player_Microsoft_Xna_Framework_Vector2(Celeste_MrOshiroDoor* this__, Celeste_Player* player, Microsoft_Xna_Framework_Vector2 direction);
extern /* private */ void Celeste_MrOshiroDoor___ctor_b__2_0__System_Single(Celeste_MrOshiroDoor* this__, float f);

#endif

#ifdef __cplusplus
}
#endif
