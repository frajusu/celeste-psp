// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_FinalBossShot Celeste_FinalBossShot;
/* public enum */ typedef int32_t Celeste_FinalBossShot_ShotPatterns;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_FinalBossShot_VTABLE_DECL__;
typedef System_Enum_VTABLE_DECL__ Celeste_FinalBossShot_ShotPatterns_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.FinalBossShot

// [1-1-2] Class layout
/* public class */ struct Celeste_FinalBossShot
{
    Celeste_FinalBossShot_VTABLE_DECL__* vptr0__;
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
    Celeste_Level* level;
    Microsoft_Xna_Framework_Vector2 speed;
    float particleDir;
    Microsoft_Xna_Framework_Vector2 anchor;
    Microsoft_Xna_Framework_Vector2 perp;
    Celeste_Player* target;
    Microsoft_Xna_Framework_Vector2 targetPt;
    float angleOffset;
    bool dead;
    float cantKillTimer;
    float appearTimer;
    bool hasBeenInCamera;
    Monocle_SineWave* sine;
    float sineMult;
    Monocle_Sprite* sprite;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_FinalBossShot_VTABLE_DECL__ Celeste_FinalBossShot_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_FinalBossShot);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.FinalBossShot

extern Monocle_ParticleType** Celeste_FinalBossShot_P_Trail_HANDLER__(void);
/* public static */ #define Celeste_FinalBossShot_P_Trail_REF__ (Celeste_FinalBossShot_P_Trail_HANDLER__())

extern float* Celeste_FinalBossShot_MoveSpeed_HANDLER__(void);
/* private const */ #define Celeste_FinalBossShot_MoveSpeed_REF__ (Celeste_FinalBossShot_MoveSpeed_HANDLER__())

extern float* Celeste_FinalBossShot_CantKillTime_HANDLER__(void);
/* private const */ #define Celeste_FinalBossShot_CantKillTime_REF__ (Celeste_FinalBossShot_CantKillTime_HANDLER__())

extern float* Celeste_FinalBossShot_AppearTime_HANDLER__(void);
/* private const */ #define Celeste_FinalBossShot_AppearTime_REF__ (Celeste_FinalBossShot_AppearTime_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FinalBossShot

extern /* public */ void Celeste_FinalBossShot__ctor(Celeste_FinalBossShot* this__);
extern /* public */ Celeste_FinalBossShot* Celeste_FinalBossShot_Init__Celeste_FinalBoss_Celeste_Player_System_Single(Celeste_FinalBossShot* this__, Celeste_FinalBoss* boss, Celeste_Player* target, float angleOffset);
extern /* public */ Celeste_FinalBossShot* Celeste_FinalBossShot_Init__Celeste_FinalBoss_Microsoft_Xna_Framework_Vector2(Celeste_FinalBossShot* this__, Celeste_FinalBoss* boss, Microsoft_Xna_Framework_Vector2 target);
extern /* private */ void Celeste_FinalBossShot_InitSpeed(Celeste_FinalBossShot* this__);
extern /* public override */ void Celeste_FinalBossShot_Added__Monocle_Scene(Celeste_FinalBossShot* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_FinalBossShot_Removed__Monocle_Scene(Celeste_FinalBossShot* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_FinalBossShot_Update(Celeste_FinalBossShot* this__);
extern /* public override */ void Celeste_FinalBossShot_Render(Celeste_FinalBossShot* this__);
extern /* public */ void Celeste_FinalBossShot_Destroy(Celeste_FinalBossShot* this__);
extern /* private */ void Celeste_FinalBossShot_OnPlayer__Celeste_Player(Celeste_FinalBossShot* this__, Celeste_Player* player);

////////////////////////////////////////////////////////////
// [1] Celeste.FinalBossShot.ShotPatterns

// [1-1-1] Enum layout
/* public enum */ static const Celeste_FinalBossShot_ShotPatterns Celeste_FinalBossShot_ShotPatterns_Single = 0;
/* public enum */ static const Celeste_FinalBossShot_ShotPatterns Celeste_FinalBossShot_ShotPatterns_Double = 1;
/* public enum */ static const Celeste_FinalBossShot_ShotPatterns Celeste_FinalBossShot_ShotPatterns_Triple = 2;

// [1-5-1] VTable (Same as System.Enum)
#define Celeste_FinalBossShot_ShotPatterns_VTABLE__ System_Enum_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_FinalBossShot_ShotPatterns);

#endif

#ifdef __cplusplus
}
#endif
