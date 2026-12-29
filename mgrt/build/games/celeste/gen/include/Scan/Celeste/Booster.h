// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_Booster Celeste_Booster;
/* private sealed class */ typedef struct Celeste_Booster__BoostRoutine_d__31 Celeste_Booster__BoostRoutine_d__31;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_Booster_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Booster__BoostRoutine_d__31_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.Booster

// [1-1-2] Class layout
/* public class */ struct Celeste_Booster
{
    Celeste_Booster_VTABLE_DECL__* vptr0__;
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
    Monocle_Entity* outline;
    Monocle_Wiggler* wiggler;
    Celeste_BloomPoint* bloom;
    Celeste_VertexLight* light;
    Monocle_Coroutine* dashRoutine;
    Celeste_DashListener* dashListener;
    Monocle_ParticleType* particleType;
    float respawnTimer;
    float cannotUseTimer;
    bool red;
    Celeste_SoundSource* loopingSfx;
    bool Ch9HubBooster;
    bool Ch9HubTransition;
    bool _BoostingPlayer_k__BackingField;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_Booster_VTABLE_DECL__ Celeste_Booster_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Booster);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.Booster

extern float* Celeste_Booster_RespawnTime_HANDLER__(void);
/* private const */ #define Celeste_Booster_RespawnTime_REF__ (Celeste_Booster_RespawnTime_HANDLER__())

extern Monocle_ParticleType** Celeste_Booster_P_Burst_HANDLER__(void);
/* public static */ #define Celeste_Booster_P_Burst_REF__ (Celeste_Booster_P_Burst_HANDLER__())

extern Monocle_ParticleType** Celeste_Booster_P_BurstRed_HANDLER__(void);
/* public static */ #define Celeste_Booster_P_BurstRed_REF__ (Celeste_Booster_P_BurstRed_HANDLER__())

extern Monocle_ParticleType** Celeste_Booster_P_Appear_HANDLER__(void);
/* public static */ #define Celeste_Booster_P_Appear_REF__ (Celeste_Booster_P_Appear_HANDLER__())

extern Monocle_ParticleType** Celeste_Booster_P_RedAppear_HANDLER__(void);
/* public static */ #define Celeste_Booster_P_RedAppear_REF__ (Celeste_Booster_P_RedAppear_HANDLER__())

extern Microsoft_Xna_Framework_Vector2* Celeste_Booster_playerOffset_HANDLER__(void);
/* public static readonly */ #define Celeste_Booster_playerOffset_REF__ (Celeste_Booster_playerOffset_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Booster

extern /* public */ bool Celeste_Booster_get_BoostingPlayer(Celeste_Booster* this__);
extern /* private */ void Celeste_Booster_set_BoostingPlayer__System_Boolean(Celeste_Booster* this__, bool value);
extern /* public */ void Celeste_Booster__ctor__Microsoft_Xna_Framework_Vector2_System_Boolean(Celeste_Booster* this__, Microsoft_Xna_Framework_Vector2 position, bool red);
extern /* public */ void Celeste_Booster__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_Booster* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset);
extern /* public override */ void Celeste_Booster_Added__Monocle_Scene(Celeste_Booster* this__, Monocle_Scene* scene);
extern /* public */ void Celeste_Booster_Appear(Celeste_Booster* this__);
extern /* private */ void Celeste_Booster_AppearParticles(Celeste_Booster* this__);
extern /* private */ void Celeste_Booster_OnPlayer__Celeste_Player(Celeste_Booster* this__, Celeste_Player* player);
extern /* public */ void Celeste_Booster_PlayerBoosted__Celeste_Player_Microsoft_Xna_Framework_Vector2(Celeste_Booster* this__, Celeste_Player* player, Microsoft_Xna_Framework_Vector2 direction);
extern /* private */ System_Collections_IEnumerator* Celeste_Booster_BoostRoutine__Celeste_Player_Microsoft_Xna_Framework_Vector2(Celeste_Booster* this__, Celeste_Player* player, Microsoft_Xna_Framework_Vector2 dir);
extern /* public */ void Celeste_Booster_OnPlayerDashed__Microsoft_Xna_Framework_Vector2(Celeste_Booster* this__, Microsoft_Xna_Framework_Vector2 direction);
extern /* public */ void Celeste_Booster_PlayerReleased(Celeste_Booster* this__);
extern /* public */ void Celeste_Booster_PlayerDied(Celeste_Booster* this__);
extern /* public */ void Celeste_Booster_Respawn(Celeste_Booster* this__);
extern /* public override */ void Celeste_Booster_Update(Celeste_Booster* this__);
extern /* public override */ void Celeste_Booster_Render(Celeste_Booster* this__);
extern /* public override */ void Celeste_Booster_Removed__Monocle_Scene(Celeste_Booster* this__, Monocle_Scene* scene);
extern /* private */ void Celeste_Booster___ctor_b__24_0__System_Single(Celeste_Booster* this__, float f);
extern /* private */ void Celeste_Booster__PlayerBoosted_b__30_0(Celeste_Booster* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Booster.<BoostRoutine>d__31

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_Booster__BoostRoutine_d__31
{
    Celeste_Booster__BoostRoutine_d__31_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Microsoft_Xna_Framework_Vector2 dir;
    Celeste_Booster* __4__this;
    Celeste_Player* player;
    float _angle_5__2;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Booster__BoostRoutine_d__31_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Booster__BoostRoutine_d__31);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Booster.<BoostRoutine>d__31

extern /* public sealed */ void Celeste_Booster__BoostRoutine_d__31__ctor__System_Int32(Celeste_Booster__BoostRoutine_d__31* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Booster__BoostRoutine_d__31_System_IDisposable_Dispose(Celeste_Booster__BoostRoutine_d__31* this__);
extern /* private sealed */ bool Celeste_Booster__BoostRoutine_d__31_MoveNext(Celeste_Booster__BoostRoutine_d__31* this__);
extern /* private sealed */ System_Object* Celeste_Booster__BoostRoutine_d__31_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Booster__BoostRoutine_d__31* this__);
extern /* private sealed */ void Celeste_Booster__BoostRoutine_d__31_System_Collections_IEnumerator_Reset(Celeste_Booster__BoostRoutine_d__31* this__);
extern /* private sealed */ System_Object* Celeste_Booster__BoostRoutine_d__31_System_Collections_IEnumerator_get_Current(Celeste_Booster__BoostRoutine_d__31* this__);

#endif

#ifdef __cplusplus
}
#endif
