// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_FlyFeather Celeste_FlyFeather;
/* private sealed class */ typedef struct Celeste_FlyFeather__CollectRoutine_d__26 Celeste_FlyFeather__CollectRoutine_d__26;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_FlyFeather_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_FlyFeather__CollectRoutine_d__26_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.FlyFeather

// [1-1-2] Class layout
/* public class */ struct Celeste_FlyFeather
{
    Celeste_FlyFeather_VTABLE_DECL__* vptr0__;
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
    Monocle_Image* outline;
    Monocle_Wiggler* wiggler;
    Celeste_BloomPoint* bloom;
    Celeste_VertexLight* light;
    Celeste_Level* level;
    Monocle_SineWave* sine;
    bool shielded;
    bool singleUse;
    Monocle_Wiggler* shieldRadiusWiggle;
    Monocle_Wiggler* moveWiggle;
    Microsoft_Xna_Framework_Vector2 moveWiggleDir;
    float respawnTimer;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_FlyFeather_VTABLE_DECL__ Celeste_FlyFeather_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_FlyFeather);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.FlyFeather

extern Monocle_ParticleType** Celeste_FlyFeather_P_Collect_HANDLER__(void);
/* public static */ #define Celeste_FlyFeather_P_Collect_REF__ (Celeste_FlyFeather_P_Collect_HANDLER__())

extern Monocle_ParticleType** Celeste_FlyFeather_P_Boost_HANDLER__(void);
/* public static */ #define Celeste_FlyFeather_P_Boost_REF__ (Celeste_FlyFeather_P_Boost_HANDLER__())

extern Monocle_ParticleType** Celeste_FlyFeather_P_Flying_HANDLER__(void);
/* public static */ #define Celeste_FlyFeather_P_Flying_REF__ (Celeste_FlyFeather_P_Flying_HANDLER__())

extern Monocle_ParticleType** Celeste_FlyFeather_P_Respawn_HANDLER__(void);
/* public static */ #define Celeste_FlyFeather_P_Respawn_REF__ (Celeste_FlyFeather_P_Respawn_HANDLER__())

extern float* Celeste_FlyFeather_RespawnTime_HANDLER__(void);
/* private const */ #define Celeste_FlyFeather_RespawnTime_REF__ (Celeste_FlyFeather_RespawnTime_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FlyFeather

extern /* public */ void Celeste_FlyFeather__ctor__Microsoft_Xna_Framework_Vector2_System_Boolean_System_Boolean(Celeste_FlyFeather* this__, Microsoft_Xna_Framework_Vector2 position, bool shielded, bool singleUse);
extern /* public */ void Celeste_FlyFeather__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_FlyFeather* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset);
extern /* public override */ void Celeste_FlyFeather_Added__Monocle_Scene(Celeste_FlyFeather* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_FlyFeather_Update(Celeste_FlyFeather* this__);
extern /* public override */ void Celeste_FlyFeather_Render(Celeste_FlyFeather* this__);
extern /* private */ void Celeste_FlyFeather_Respawn(Celeste_FlyFeather* this__);
extern /* private */ void Celeste_FlyFeather_UpdateY(Celeste_FlyFeather* this__);
extern /* private */ void Celeste_FlyFeather_OnPlayer__Celeste_Player(Celeste_FlyFeather* this__, Celeste_Player* player);
extern /* private */ System_Collections_IEnumerator* Celeste_FlyFeather_CollectRoutine__Celeste_Player_Microsoft_Xna_Framework_Vector2(Celeste_FlyFeather* this__, Celeste_Player* player, Microsoft_Xna_Framework_Vector2 playerSpeed);
extern /* private */ void Celeste_FlyFeather___ctor_b__18_0__System_Single(Celeste_FlyFeather* this__, float v);

////////////////////////////////////////////////////////////
// [1] Celeste.FlyFeather.<CollectRoutine>d__26

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_FlyFeather__CollectRoutine_d__26
{
    Celeste_FlyFeather__CollectRoutine_d__26_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_FlyFeather* __4__this;
    Microsoft_Xna_Framework_Vector2 playerSpeed;
    Celeste_Player* player;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_FlyFeather__CollectRoutine_d__26_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_FlyFeather__CollectRoutine_d__26);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FlyFeather.<CollectRoutine>d__26

extern /* public sealed */ void Celeste_FlyFeather__CollectRoutine_d__26__ctor__System_Int32(Celeste_FlyFeather__CollectRoutine_d__26* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_FlyFeather__CollectRoutine_d__26_System_IDisposable_Dispose(Celeste_FlyFeather__CollectRoutine_d__26* this__);
extern /* private sealed */ bool Celeste_FlyFeather__CollectRoutine_d__26_MoveNext(Celeste_FlyFeather__CollectRoutine_d__26* this__);
extern /* private sealed */ System_Object* Celeste_FlyFeather__CollectRoutine_d__26_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_FlyFeather__CollectRoutine_d__26* this__);
extern /* private sealed */ void Celeste_FlyFeather__CollectRoutine_d__26_System_Collections_IEnumerator_Reset(Celeste_FlyFeather__CollectRoutine_d__26* this__);
extern /* private sealed */ System_Object* Celeste_FlyFeather__CollectRoutine_d__26_System_Collections_IEnumerator_get_Current(Celeste_FlyFeather__CollectRoutine_d__26* this__);

#endif

#ifdef __cplusplus
}
#endif
