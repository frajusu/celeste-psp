// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_Bumper Celeste_Bumper;
/* private sealed class */ typedef struct Celeste_Bumper___c__DisplayClass19_0 Celeste_Bumper___c__DisplayClass19_0;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_Bumper_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Bumper___c__DisplayClass19_0_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.Bumper

// [1-1-2] Class layout
/* public class */ struct Celeste_Bumper
{
    Celeste_Bumper_VTABLE_DECL__* vptr0__;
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
    Monocle_Sprite* sprite;
    Monocle_Sprite* spriteEvil;
    Celeste_VertexLight* light;
    Celeste_BloomPoint* bloom;
    System_Nullable_Vector2_ node;
    bool goBack;
    Microsoft_Xna_Framework_Vector2 anchor;
    Monocle_SineWave* sine;
    float respawnTimer;
    bool fireMode;
    Monocle_Wiggler* hitWiggler;
    Microsoft_Xna_Framework_Vector2 hitDir;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_Bumper_VTABLE_DECL__ Celeste_Bumper_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Bumper);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.Bumper

extern Monocle_ParticleType** Celeste_Bumper_P_Ambience_HANDLER__(void);
/* public static */ #define Celeste_Bumper_P_Ambience_REF__ (Celeste_Bumper_P_Ambience_HANDLER__())

extern Monocle_ParticleType** Celeste_Bumper_P_Launch_HANDLER__(void);
/* public static */ #define Celeste_Bumper_P_Launch_REF__ (Celeste_Bumper_P_Launch_HANDLER__())

extern Monocle_ParticleType** Celeste_Bumper_P_FireAmbience_HANDLER__(void);
/* public static */ #define Celeste_Bumper_P_FireAmbience_REF__ (Celeste_Bumper_P_FireAmbience_HANDLER__())

extern Monocle_ParticleType** Celeste_Bumper_P_FireHit_HANDLER__(void);
/* public static */ #define Celeste_Bumper_P_FireHit_REF__ (Celeste_Bumper_P_FireHit_HANDLER__())

extern float* Celeste_Bumper_RespawnTime_HANDLER__(void);
/* private const */ #define Celeste_Bumper_RespawnTime_REF__ (Celeste_Bumper_RespawnTime_HANDLER__())

extern float* Celeste_Bumper_MoveCycleTime_HANDLER__(void);
/* private const */ #define Celeste_Bumper_MoveCycleTime_REF__ (Celeste_Bumper_MoveCycleTime_HANDLER__())

extern float* Celeste_Bumper_SineCycleFreq_HANDLER__(void);
/* private const */ #define Celeste_Bumper_SineCycleFreq_REF__ (Celeste_Bumper_SineCycleFreq_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Bumper

extern /* public */ void Celeste_Bumper__ctor__Microsoft_Xna_Framework_Vector2_System_Nullable_Vector2_(Celeste_Bumper* this__, Microsoft_Xna_Framework_Vector2 position, System_Nullable_Vector2_ node);
extern /* public */ void Celeste_Bumper__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_Bumper* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset);
extern /* public override */ void Celeste_Bumper_Added__Monocle_Scene(Celeste_Bumper* this__, Monocle_Scene* scene);
extern /* private */ void Celeste_Bumper_OnChangeMode__Celeste_Session_CoreModes(Celeste_Bumper* this__, Celeste_Session_CoreModes coreMode);
extern /* private */ void Celeste_Bumper_UpdatePosition(Celeste_Bumper* this__);
extern /* public override */ void Celeste_Bumper_Update(Celeste_Bumper* this__);
extern /* private */ void Celeste_Bumper_OnPlayer__Celeste_Player(Celeste_Bumper* this__, Celeste_Player* player);
extern /* private */ void Celeste_Bumper___ctor_b__19_2__Monocle_Tween(Celeste_Bumper* this__, Monocle_Tween* _p0_);
extern /* private */ void Celeste_Bumper___ctor_b__19_0__System_Single(Celeste_Bumper* this__, float _p0_);

////////////////////////////////////////////////////////////
// [1] Celeste.Bumper.<>c__DisplayClass19_0

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_Bumper___c__DisplayClass19_0
{
    Celeste_Bumper___c__DisplayClass19_0_VTABLE_DECL__* vptr0__;
    Microsoft_Xna_Framework_Vector2 end;
    Microsoft_Xna_Framework_Vector2 start;
    Celeste_Bumper* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Bumper___c__DisplayClass19_0_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Bumper___c__DisplayClass19_0);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Bumper.<>c__DisplayClass19_0

extern /* public sealed */ void Celeste_Bumper___c__DisplayClass19_0__ctor(Celeste_Bumper___c__DisplayClass19_0* this__);
extern /* internal sealed */ void Celeste_Bumper___c__DisplayClass19_0___ctor_b__1__Monocle_Tween(Celeste_Bumper___c__DisplayClass19_0* this__, Monocle_Tween* t);

#endif

#ifdef __cplusplus
}
#endif
