// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_CrystalDebris Celeste_CrystalDebris;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_Actor_VTABLE_DECL___ Celeste_CrystalDebris_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.CrystalDebris

// [1-1-2] Class layout
/* public class */ struct Celeste_CrystalDebris
{
    Celeste_CrystalDebris_VTABLE_DECL__* vptr0__;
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
    float percent;
    float duration;
    Microsoft_Xna_Framework_Vector2 speed;
    Celeste_Collision* collideH;
    Celeste_Collision* collideV;
    Microsoft_Xna_Framework_Color color;
    bool bossShatter;
};

// [1-5-2] VTable (Derived from Celeste.Actor)
extern Celeste_CrystalDebris_VTABLE_DECL__ Celeste_CrystalDebris_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CrystalDebris);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.CrystalDebris

extern Monocle_ParticleType** Celeste_CrystalDebris_P_Dust_HANDLER__(void);
/* public static */ #define Celeste_CrystalDebris_P_Dust_REF__ (Celeste_CrystalDebris_P_Dust_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CrystalDebris

extern /* public */ void Celeste_CrystalDebris__ctor(Celeste_CrystalDebris* this__);
extern /* private */ void Celeste_CrystalDebris_Init__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Boolean(Celeste_CrystalDebris* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Color color, bool boss);
extern /* public override */ void Celeste_CrystalDebris_Update(Celeste_CrystalDebris* this__);
extern /* public override */ void Celeste_CrystalDebris_Render(Celeste_CrystalDebris* this__);
extern /* private */ void Celeste_CrystalDebris_OnCollideH__Celeste_CollisionData(Celeste_CrystalDebris* this__, Celeste_CollisionData hit);
extern /* private */ void Celeste_CrystalDebris_OnCollideV__Celeste_CollisionData(Celeste_CrystalDebris* this__, Celeste_CollisionData hit);
extern /* public static */ void Celeste_CrystalDebris_Burst__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Boolean_System_Int32(Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Color color, bool boss, int32_t count);

#endif

#ifdef __cplusplus
}
#endif
