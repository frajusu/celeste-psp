// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_WhiteBlock Celeste_WhiteBlock;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_Platform_VTABLE_DECL___ Celeste_WhiteBlock_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.WhiteBlock

// [1-1-2] Class layout
/* public class */ struct Celeste_WhiteBlock
{
    Celeste_WhiteBlock_VTABLE_DECL__* vptr0__;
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
    float playerDuckTimer;
    bool enabled;
    bool activated;
    Monocle_Image* sprite;
    Monocle_Entity* bgSolidTiles;
};

// [1-5-2] VTable (Derived from Celeste.JumpThru)
extern Celeste_WhiteBlock_VTABLE_DECL__ Celeste_WhiteBlock_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_WhiteBlock);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.WhiteBlock

extern float* Celeste_WhiteBlock_duckDuration_HANDLER__(void);
/* private const */ #define Celeste_WhiteBlock_duckDuration_REF__ (Celeste_WhiteBlock_duckDuration_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.WhiteBlock

extern /* public */ void Celeste_WhiteBlock__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_WhiteBlock* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset);
extern /* public override */ void Celeste_WhiteBlock_Awake__Monocle_Scene(Celeste_WhiteBlock* this__, Monocle_Scene* scene);
extern /* private */ void Celeste_WhiteBlock_Disable(Celeste_WhiteBlock* this__);
extern /* private */ void Celeste_WhiteBlock_Activate__Celeste_Player(Celeste_WhiteBlock* this__, Celeste_Player* player);
extern /* private static */ wchar_t Celeste_WhiteBlock_BgTileAt__Celeste_MapData_System_Int32_System_Int32(Celeste_MapData* mapData, int32_t tileX, int32_t tileY);
extern /* public override */ void Celeste_WhiteBlock_Update(Celeste_WhiteBlock* this__);

#endif

#ifdef __cplusplus
}
#endif
