// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_BridgeTile Celeste_BridgeTile;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_Platform_VTABLE_DECL___ Celeste_BridgeTile_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.BridgeTile

// [1-1-2] Class layout
/* public class */ struct Celeste_BridgeTile
{
    Celeste_BridgeTile_VTABLE_DECL__* vptr0__;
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
    System_Collections_Generic_List_Image_* images;
    Microsoft_Xna_Framework_Vector2 shakeOffset;
    float shakeTimer;
    float speedY;
    float colorLerp;
    bool _Fallen_k__BackingField;
};

// [1-5-2] VTable (Derived from Celeste.JumpThru)
extern Celeste_BridgeTile_VTABLE_DECL__ Celeste_BridgeTile_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_BridgeTile);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BridgeTile

extern /* public */ bool Celeste_BridgeTile_get_Fallen(Celeste_BridgeTile* this__);
extern /* private */ void Celeste_BridgeTile_set_Fallen__System_Boolean(Celeste_BridgeTile* this__, bool value);
extern /* public */ void Celeste_BridgeTile__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Rectangle(Celeste_BridgeTile* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Rectangle tileSize);
extern /* public override */ void Celeste_BridgeTile_Update(Celeste_BridgeTile* this__);
extern /* public */ void Celeste_BridgeTile_Fall__System_Single(Celeste_BridgeTile* this__, float timer);

#endif

#ifdef __cplusplus
}
#endif
