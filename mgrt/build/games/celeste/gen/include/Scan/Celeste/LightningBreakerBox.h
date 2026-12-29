// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_LightningBreakerBox Celeste_LightningBreakerBox;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_Platform_VTABLE_DECL___ Celeste_LightningBreakerBox_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.LightningBreakerBox

// [1-1-2] Class layout
/* public class */ struct Celeste_LightningBreakerBox
{
    Celeste_LightningBreakerBox_VTABLE_DECL__* vptr0__;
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
    Monocle_SineWave* sine;
    Microsoft_Xna_Framework_Vector2 start;
    float sink;
    int32_t health;
    bool flag;
    float shakeCounter;
    System_String* music;
    int32_t musicProgress;
    bool musicStoreInSession;
    Microsoft_Xna_Framework_Vector2 bounceDir;
    Monocle_Wiggler* bounce;
    Monocle_Shaker* shaker;
    bool makeSparks;
    bool smashParticles;
    Monocle_Coroutine* pulseRoutine;
    Celeste_SoundSource* firstHitSfx;
    bool spikesLeft;
    bool spikesRight;
    bool spikesUp;
    bool spikesDown;
};

// [1-5-2] VTable (Derived from Celeste.Solid)
extern Celeste_LightningBreakerBox_VTABLE_DECL__ Celeste_LightningBreakerBox_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_LightningBreakerBox);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.LightningBreakerBox

extern Monocle_ParticleType** Celeste_LightningBreakerBox_P_Smash_HANDLER__(void);
/* public static */ #define Celeste_LightningBreakerBox_P_Smash_REF__ (Celeste_LightningBreakerBox_P_Smash_HANDLER__())

extern Monocle_ParticleType** Celeste_LightningBreakerBox_P_Sparks_HANDLER__(void);
/* public static */ #define Celeste_LightningBreakerBox_P_Sparks_REF__ (Celeste_LightningBreakerBox_P_Sparks_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.LightningBreakerBox

extern /* public */ void Celeste_LightningBreakerBox__ctor__Microsoft_Xna_Framework_Vector2_System_Boolean(Celeste_LightningBreakerBox* this__, Microsoft_Xna_Framework_Vector2 position, bool flipX);
extern /* public */ void Celeste_LightningBreakerBox__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_LightningBreakerBox* this__, Celeste_EntityData* e, Microsoft_Xna_Framework_Vector2 levelOffset);
extern /* public override */ void Celeste_LightningBreakerBox_Awake__Monocle_Scene(Celeste_LightningBreakerBox* this__, Monocle_Scene* scene);
extern /* public */ Celeste_DashCollisionResults Celeste_LightningBreakerBox_Dashed__Celeste_Player_Microsoft_Xna_Framework_Vector2(Celeste_LightningBreakerBox* this__, Celeste_Player* player, Microsoft_Xna_Framework_Vector2 dir);
extern /* private */ void Celeste_LightningBreakerBox_SmashParticles__Microsoft_Xna_Framework_Vector2(Celeste_LightningBreakerBox* this__, Microsoft_Xna_Framework_Vector2 dir);
extern /* public override */ void Celeste_LightningBreakerBox_Added__Monocle_Scene(Celeste_LightningBreakerBox* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_LightningBreakerBox_Update(Celeste_LightningBreakerBox* this__);
extern /* public override */ void Celeste_LightningBreakerBox_Render(Celeste_LightningBreakerBox* this__);
extern /* private */ void Celeste_LightningBreakerBox_Pulse(Celeste_LightningBreakerBox* this__);
extern /* private */ void Celeste_LightningBreakerBox_Break(Celeste_LightningBreakerBox* this__);
extern /* private */ void Celeste_LightningBreakerBox___ctor_b__23_0__System_String(Celeste_LightningBreakerBox* this__, System_String* anim);

#endif

#ifdef __cplusplus
}
#endif
