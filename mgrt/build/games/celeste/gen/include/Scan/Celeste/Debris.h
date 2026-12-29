// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_Debris Celeste_Debris;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_Actor_VTABLE_DECL___ Celeste_Debris_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.Debris

// [1-1-2] Class layout
/* public class */ struct Celeste_Debris
{
    Celeste_Debris_VTABLE_DECL__* vptr0__;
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
    Monocle_Image* image;
    float lifeTimer;
    float alpha;
    Microsoft_Xna_Framework_Vector2 speed;
    Celeste_Collision* collideH;
    Celeste_Collision* collideV;
    int32_t rotateSign;
    float fadeLerp;
    bool playSound;
    bool dreaming;
    Monocle_SineWave* dreamSine;
    bool hasHitGround;
    wchar_t tileset;
};

// [1-5-2] VTable (Derived from Celeste.Actor)
extern Celeste_Debris_VTABLE_DECL__ Celeste_Debris_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Debris);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Debris

extern /* public */ void Celeste_Debris__ctor(Celeste_Debris* this__);
extern /* public override */ void Celeste_Debris_Added__Monocle_Scene(Celeste_Debris* this__, Monocle_Scene* scene);
extern /* public */ Celeste_Debris* Celeste_Debris_Init__Microsoft_Xna_Framework_Vector2_System_Char_System_Boolean(Celeste_Debris* this__, Microsoft_Xna_Framework_Vector2 pos, wchar_t tileset, bool playSound);
extern /* public */ Celeste_Debris* Celeste_Debris_BlastFrom__Microsoft_Xna_Framework_Vector2(Celeste_Debris* this__, Microsoft_Xna_Framework_Vector2 from);
extern /* private */ void Celeste_Debris_OnCollideH__Celeste_CollisionData(Celeste_Debris* this__, Celeste_CollisionData data);
extern /* private */ void Celeste_Debris_OnCollideV__Celeste_CollisionData(Celeste_Debris* this__, Celeste_CollisionData data);
extern /* private */ void Celeste_Debris_ImpactSfx__System_Single(Celeste_Debris* this__, float spd);
extern /* public override */ void Celeste_Debris_Update(Celeste_Debris* this__);

#endif

#ifdef __cplusplus
}
#endif
