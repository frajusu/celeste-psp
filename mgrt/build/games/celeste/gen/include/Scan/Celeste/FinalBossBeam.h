// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_FinalBossBeam Celeste_FinalBossBeam;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_FinalBossBeam_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.FinalBossBeam

// [1-1-2] Class layout
/* public class */ struct Celeste_FinalBossBeam
{
    Celeste_FinalBossBeam_VTABLE_DECL__* vptr0__;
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
    Celeste_FinalBoss* boss;
    Celeste_Player* player;
    Monocle_Sprite* beamSprite;
    Monocle_Sprite* beamStartSprite;
    float chargeTimer;
    float followTimer;
    float activeTimer;
    float angle;
    float beamAlpha;
    float sideFadeAlpha;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* fade;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_FinalBossBeam_VTABLE_DECL__ Celeste_FinalBossBeam_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_FinalBossBeam);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.FinalBossBeam

extern Monocle_ParticleType** Celeste_FinalBossBeam_P_Dissipate_HANDLER__(void);
/* public static */ #define Celeste_FinalBossBeam_P_Dissipate_REF__ (Celeste_FinalBossBeam_P_Dissipate_HANDLER__())

extern float* Celeste_FinalBossBeam_ChargeTime_HANDLER__(void);
/* public const */ #define Celeste_FinalBossBeam_ChargeTime_REF__ (Celeste_FinalBossBeam_ChargeTime_HANDLER__())

extern float* Celeste_FinalBossBeam_FollowTime_HANDLER__(void);
/* public const */ #define Celeste_FinalBossBeam_FollowTime_REF__ (Celeste_FinalBossBeam_FollowTime_HANDLER__())

extern float* Celeste_FinalBossBeam_ActiveTime_HANDLER__(void);
/* public const */ #define Celeste_FinalBossBeam_ActiveTime_REF__ (Celeste_FinalBossBeam_ActiveTime_HANDLER__())

extern float* Celeste_FinalBossBeam_AngleStartOffset_HANDLER__(void);
/* private const */ #define Celeste_FinalBossBeam_AngleStartOffset_REF__ (Celeste_FinalBossBeam_AngleStartOffset_HANDLER__())

extern float* Celeste_FinalBossBeam_RotationSpeed_HANDLER__(void);
/* private const */ #define Celeste_FinalBossBeam_RotationSpeed_REF__ (Celeste_FinalBossBeam_RotationSpeed_HANDLER__())

extern float* Celeste_FinalBossBeam_CollideCheckSep_HANDLER__(void);
/* private const */ #define Celeste_FinalBossBeam_CollideCheckSep_REF__ (Celeste_FinalBossBeam_CollideCheckSep_HANDLER__())

extern float* Celeste_FinalBossBeam_BeamLength_HANDLER__(void);
/* private const */ #define Celeste_FinalBossBeam_BeamLength_REF__ (Celeste_FinalBossBeam_BeamLength_HANDLER__())

extern float* Celeste_FinalBossBeam_BeamStartDist_HANDLER__(void);
/* private const */ #define Celeste_FinalBossBeam_BeamStartDist_REF__ (Celeste_FinalBossBeam_BeamStartDist_HANDLER__())

extern int32_t* Celeste_FinalBossBeam_BeamsDrawn_HANDLER__(void);
/* private const */ #define Celeste_FinalBossBeam_BeamsDrawn_REF__ (Celeste_FinalBossBeam_BeamsDrawn_HANDLER__())

extern float* Celeste_FinalBossBeam_SideDarknessAlpha_HANDLER__(void);
/* private const */ #define Celeste_FinalBossBeam_SideDarknessAlpha_REF__ (Celeste_FinalBossBeam_SideDarknessAlpha_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FinalBossBeam

extern /* public */ void Celeste_FinalBossBeam__ctor(Celeste_FinalBossBeam* this__);
extern /* public */ Celeste_FinalBossBeam* Celeste_FinalBossBeam_Init__Celeste_FinalBoss_Celeste_Player(Celeste_FinalBossBeam* this__, Celeste_FinalBoss* boss, Celeste_Player* target);
extern /* public override */ void Celeste_FinalBossBeam_Added__Monocle_Scene(Celeste_FinalBossBeam* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_FinalBossBeam_Update(Celeste_FinalBossBeam* this__);
extern /* private */ void Celeste_FinalBossBeam_DissipateParticles(Celeste_FinalBossBeam* this__);
extern /* private */ void Celeste_FinalBossBeam_PlayerCollideCheck(Celeste_FinalBossBeam* this__);
extern /* public override */ void Celeste_FinalBossBeam_Render(Celeste_FinalBossBeam* this__);
extern /* private */ void Celeste_FinalBossBeam_Quad__System_Int32_REF_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Color(Celeste_FinalBossBeam* this__, int32_t* v, Microsoft_Xna_Framework_Vector2 offset, Microsoft_Xna_Framework_Vector2 a, Microsoft_Xna_Framework_Vector2 b, Microsoft_Xna_Framework_Vector2 c, Microsoft_Xna_Framework_Vector2 d, Microsoft_Xna_Framework_Color ab, Microsoft_Xna_Framework_Color cd);
extern /* public */ void Celeste_FinalBossBeam_Destroy(Celeste_FinalBossBeam* this__);
extern /* private */ void Celeste_FinalBossBeam___ctor_b__22_0__System_String(Celeste_FinalBossBeam* this__, System_String* anim);

#endif

#ifdef __cplusplus
}
#endif
