// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* private enum */ typedef int32_t Celeste_BounceBlock_States;
/* public class */ typedef struct Celeste_BounceBlock Celeste_BounceBlock;
/* private class */ typedef struct Celeste_BounceBlock_RespawnDebris Celeste_BounceBlock_RespawnDebris;
/* private class */ typedef struct Celeste_BounceBlock_BreakDebris Celeste_BounceBlock_BreakDebris;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Enum_VTABLE_DECL__ Celeste_BounceBlock_States_VTABLE_DECL__;
typedef const struct Celeste_Platform_VTABLE_DECL___ Celeste_BounceBlock_VTABLE_DECL__;
typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_BounceBlock_RespawnDebris_VTABLE_DECL__;
typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_BounceBlock_BreakDebris_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.BounceBlock.States

// [1-1-1] Enum layout
/* private enum */ static const Celeste_BounceBlock_States Celeste_BounceBlock_States_Waiting = 0;
/* private enum */ static const Celeste_BounceBlock_States Celeste_BounceBlock_States_WindingUp = 1;
/* private enum */ static const Celeste_BounceBlock_States Celeste_BounceBlock_States_Bouncing = 2;
/* private enum */ static const Celeste_BounceBlock_States Celeste_BounceBlock_States_BounceEnd = 3;
/* private enum */ static const Celeste_BounceBlock_States Celeste_BounceBlock_States_Broken = 4;

// [1-5-1] VTable (Same as System.Enum)
#define Celeste_BounceBlock_States_VTABLE__ System_Enum_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_BounceBlock_States);

////////////////////////////////////////////////////////////
// [1] Celeste.BounceBlock

// [1-1-2] Class layout
/* public class */ struct Celeste_BounceBlock
{
    Celeste_BounceBlock_VTABLE_DECL__* vptr0__;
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
    Microsoft_Xna_Framework_Vector2 bounceDir;
    Celeste_BounceBlock_States state;
    Microsoft_Xna_Framework_Vector2 startPos;
    float moveSpeed;
    float windUpStartTimer;
    float windUpProgress;
    bool iceMode;
    bool iceModeNext;
    float respawnTimer;
    float bounceEndTimer;
    Microsoft_Xna_Framework_Vector2 bounceLift;
    float reappearFlash;
    bool reformed;
    Microsoft_Xna_Framework_Vector2 debrisDirection;
    System_Collections_Generic_List_Image_* hotImages;
    System_Collections_Generic_List_Image_* coldImages;
    Monocle_Sprite* hotCenterSprite;
    Monocle_Sprite* coldCenterSprite;
};

// [1-5-2] VTable (Derived from Celeste.Solid)
extern Celeste_BounceBlock_VTABLE_DECL__ Celeste_BounceBlock_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_BounceBlock);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.BounceBlock

extern Monocle_ParticleType** Celeste_BounceBlock_P_Reform_HANDLER__(void);
/* public static */ #define Celeste_BounceBlock_P_Reform_REF__ (Celeste_BounceBlock_P_Reform_HANDLER__())

extern Monocle_ParticleType** Celeste_BounceBlock_P_FireBreak_HANDLER__(void);
/* public static */ #define Celeste_BounceBlock_P_FireBreak_REF__ (Celeste_BounceBlock_P_FireBreak_HANDLER__())

extern Monocle_ParticleType** Celeste_BounceBlock_P_IceBreak_HANDLER__(void);
/* public static */ #define Celeste_BounceBlock_P_IceBreak_REF__ (Celeste_BounceBlock_P_IceBreak_HANDLER__())

extern float* Celeste_BounceBlock_WindUpDelay_HANDLER__(void);
/* private const */ #define Celeste_BounceBlock_WindUpDelay_REF__ (Celeste_BounceBlock_WindUpDelay_HANDLER__())

extern float* Celeste_BounceBlock_WindUpDist_HANDLER__(void);
/* private const */ #define Celeste_BounceBlock_WindUpDist_REF__ (Celeste_BounceBlock_WindUpDist_HANDLER__())

extern float* Celeste_BounceBlock_IceWindUpDist_HANDLER__(void);
/* private const */ #define Celeste_BounceBlock_IceWindUpDist_REF__ (Celeste_BounceBlock_IceWindUpDist_HANDLER__())

extern float* Celeste_BounceBlock_BounceDist_HANDLER__(void);
/* private const */ #define Celeste_BounceBlock_BounceDist_REF__ (Celeste_BounceBlock_BounceDist_HANDLER__())

extern float* Celeste_BounceBlock_LiftSpeedXMult_HANDLER__(void);
/* private const */ #define Celeste_BounceBlock_LiftSpeedXMult_REF__ (Celeste_BounceBlock_LiftSpeedXMult_HANDLER__())

extern float* Celeste_BounceBlock_RespawnTime_HANDLER__(void);
/* private const */ #define Celeste_BounceBlock_RespawnTime_REF__ (Celeste_BounceBlock_RespawnTime_HANDLER__())

extern float* Celeste_BounceBlock_WallPushTime_HANDLER__(void);
/* private const */ #define Celeste_BounceBlock_WallPushTime_REF__ (Celeste_BounceBlock_WallPushTime_HANDLER__())

extern float* Celeste_BounceBlock_BounceEndTime_HANDLER__(void);
/* private const */ #define Celeste_BounceBlock_BounceEndTime_REF__ (Celeste_BounceBlock_BounceEndTime_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BounceBlock

extern /* public */ void Celeste_BounceBlock__ctor__Microsoft_Xna_Framework_Vector2_System_Single_System_Single(Celeste_BounceBlock* this__, Microsoft_Xna_Framework_Vector2 position, float width, float height);
extern /* public */ void Celeste_BounceBlock__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_BounceBlock* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset);
extern /* private */ System_Collections_Generic_List_Image_* Celeste_BounceBlock_BuildSprite__Monocle_MTexture(Celeste_BounceBlock* this__, Monocle_MTexture* source);
extern /* private */ void Celeste_BounceBlock_ToggleSprite(Celeste_BounceBlock* this__);
extern /* public override */ void Celeste_BounceBlock_Added__Monocle_Scene(Celeste_BounceBlock* this__, Monocle_Scene* scene);
extern /* private */ void Celeste_BounceBlock_OnChangeMode__Celeste_Session_CoreModes(Celeste_BounceBlock* this__, Celeste_Session_CoreModes coreMode);
extern /* private */ void Celeste_BounceBlock_CheckModeChange(Celeste_BounceBlock* this__);
extern /* public override */ void Celeste_BounceBlock_Render(Celeste_BounceBlock* this__);
extern /* public override */ void Celeste_BounceBlock_Update(Celeste_BounceBlock* this__);
extern /* private */ void Celeste_BounceBlock_ReformParticles(Celeste_BounceBlock* this__);
extern /* private */ Celeste_Player* Celeste_BounceBlock_WindUpPlayerCheck(Celeste_BounceBlock* this__);
extern /* private */ void Celeste_BounceBlock_ShakeOffPlayer__Microsoft_Xna_Framework_Vector2(Celeste_BounceBlock* this__, Microsoft_Xna_Framework_Vector2 liftSpeed);
extern /* private */ void Celeste_BounceBlock_Break(Celeste_BounceBlock* this__);
extern /* private */ void Celeste_BounceBlock__Update_b__40_0(Celeste_BounceBlock* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.BounceBlock.RespawnDebris

// [1-1-2] Class layout
/* private class */ struct Celeste_BounceBlock_RespawnDebris
{
    Celeste_BounceBlock_RespawnDebris_VTABLE_DECL__* vptr0__;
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
    Monocle_Image* sprite;
    Microsoft_Xna_Framework_Vector2 from;
    Microsoft_Xna_Framework_Vector2 to;
    float percent;
    float duration;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_BounceBlock_RespawnDebris_VTABLE_DECL__ Celeste_BounceBlock_RespawnDebris_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_BounceBlock_RespawnDebris);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BounceBlock.RespawnDebris

extern /* public */ Celeste_BounceBlock_RespawnDebris* Celeste_BounceBlock_RespawnDebris_Init__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Boolean_System_Single(Celeste_BounceBlock_RespawnDebris* this__, Microsoft_Xna_Framework_Vector2 from, Microsoft_Xna_Framework_Vector2 to, bool ice, float duration);
extern /* public override */ void Celeste_BounceBlock_RespawnDebris_Update(Celeste_BounceBlock_RespawnDebris* this__);
extern /* public override */ void Celeste_BounceBlock_RespawnDebris_Render(Celeste_BounceBlock_RespawnDebris* this__);
extern /* public */ void Celeste_BounceBlock_RespawnDebris__ctor(Celeste_BounceBlock_RespawnDebris* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.BounceBlock.BreakDebris

// [1-1-2] Class layout
/* private class */ struct Celeste_BounceBlock_BreakDebris
{
    Celeste_BounceBlock_BreakDebris_VTABLE_DECL__* vptr0__;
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
    Monocle_Image* sprite;
    Microsoft_Xna_Framework_Vector2 speed;
    float percent;
    float duration;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_BounceBlock_BreakDebris_VTABLE_DECL__ Celeste_BounceBlock_BreakDebris_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_BounceBlock_BreakDebris);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.BounceBlock.BreakDebris

extern /* public */ Celeste_BounceBlock_BreakDebris* Celeste_BounceBlock_BreakDebris_Init__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Boolean(Celeste_BounceBlock_BreakDebris* this__, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Vector2 direction, bool ice);
extern /* public override */ void Celeste_BounceBlock_BreakDebris_Update(Celeste_BounceBlock_BreakDebris* this__);
extern /* public override */ void Celeste_BounceBlock_BreakDebris_Render(Celeste_BounceBlock_BreakDebris* this__);
extern /* public */ void Celeste_BounceBlock_BreakDebris__ctor(Celeste_BounceBlock_BreakDebris* this__);

#endif

#ifdef __cplusplus
}
#endif
