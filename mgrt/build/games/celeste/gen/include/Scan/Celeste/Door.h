// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_Door Celeste_Door;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_Actor_VTABLE_DECL___ Celeste_Door_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.Door

// [1-1-2] Class layout
/* public class */ struct Celeste_Door
{
    Celeste_Door_VTABLE_DECL__* vptr0__;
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
    Celeste_Collision* SquishCallback;
    bool TreatNaive;
    Microsoft_Xna_Framework_Vector2 baseField17__;
    bool IgnoreJumpThrus;
    bool AllowPushing;
    float LiftSpeedGraceTime;
    Microsoft_Xna_Framework_Vector2 baseField21__;
    Microsoft_Xna_Framework_Vector2 baseField22__;
    float baseField23__;
    Monocle_Sprite* sprite;
    System_String* openSfx;
    System_String* closeSfx;
    Celeste_LightOcclude* occlude;
    bool disabled;
};

// [1-5-2] VTable (Derived from Celeste.Actor)
extern Celeste_Door_VTABLE_DECL__ Celeste_Door_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Door);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Door

extern /* public */ void Celeste_Door__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_Door* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset);
extern /* public override */ bool Celeste_Door_IsRiding__Celeste_Solid(Celeste_Door* this__, Celeste_Solid* solid);
extern /* protected override */ void Celeste_Door_OnSquish__Celeste_CollisionData(Celeste_Door* this__, Celeste_CollisionData data);
extern /* private */ void Celeste_Door_HitPlayer__Celeste_Player(Celeste_Door* this__, Celeste_Player* player);
extern /* public */ void Celeste_Door_Open__System_Single(Celeste_Door* this__, float x);
extern /* public override */ void Celeste_Door_Update(Celeste_Door* this__);

#endif

#ifdef __cplusplus
}
#endif
