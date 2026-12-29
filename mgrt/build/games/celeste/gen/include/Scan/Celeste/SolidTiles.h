// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_SolidTiles Celeste_SolidTiles;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_Platform_VTABLE_DECL___ Celeste_SolidTiles_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.SolidTiles

// [1-1-2] Class layout
/* public class */ struct Celeste_SolidTiles
{
    Celeste_SolidTiles_VTABLE_DECL__* vptr0__;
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
    Monocle_TileGrid* Tiles;
    Celeste_AnimatedTiles* AnimatedTiles;
    Monocle_Grid* Grid;
    Monocle_VirtualMap_Char_* tileTypes;
};

// [1-5-2] VTable (Derived from Celeste.Solid)
extern Celeste_SolidTiles_VTABLE_DECL__ Celeste_SolidTiles_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_SolidTiles);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.SolidTiles

extern /* public */ void Celeste_SolidTiles__ctor__Microsoft_Xna_Framework_Vector2_Monocle_VirtualMap_Char_(Celeste_SolidTiles* this__, Microsoft_Xna_Framework_Vector2 position, Monocle_VirtualMap_Char_* data);
extern /* public override */ void Celeste_SolidTiles_Added__Monocle_Scene(Celeste_SolidTiles* this__, Monocle_Scene* scene);
extern /* private */ int32_t Celeste_SolidTiles_CoreTileSurfaceIndex(Celeste_SolidTiles* this__);
extern /* private */ int32_t Celeste_SolidTiles_SurfaceSoundIndexAt__Microsoft_Xna_Framework_Vector2(Celeste_SolidTiles* this__, Microsoft_Xna_Framework_Vector2 readPosition);
extern /* public override */ int32_t Celeste_SolidTiles_GetWallSoundIndex__Celeste_Player_System_Int32(Celeste_SolidTiles* this__, Celeste_Player* player, int32_t side);
extern /* public override */ int32_t Celeste_SolidTiles_GetStepSoundIndex__Monocle_Entity(Celeste_SolidTiles* this__, Monocle_Entity* entity);
extern /* public override */ int32_t Celeste_SolidTiles_GetLandSoundIndex__Monocle_Entity(Celeste_SolidTiles* this__, Monocle_Entity* entity);

#endif

#ifdef __cplusplus
}
#endif
