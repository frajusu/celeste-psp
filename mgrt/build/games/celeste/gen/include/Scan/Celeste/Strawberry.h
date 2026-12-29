// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_Strawberry Celeste_Strawberry;
/* private sealed class */ typedef struct Celeste_Strawberry___c__DisplayClass44_0 Celeste_Strawberry___c__DisplayClass44_0;
/* private sealed class */ typedef struct Celeste_Strawberry___c__DisplayClass48_0 Celeste_Strawberry___c__DisplayClass48_0;
/* private sealed class */ typedef struct Celeste_Strawberry__CollectRoutine_d__47 Celeste_Strawberry__CollectRoutine_d__47;
/* private sealed class */ typedef struct Celeste_Strawberry__FlyAwayRoutine_d__46 Celeste_Strawberry__FlyAwayRoutine_d__46;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_Strawberry_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Strawberry___c__DisplayClass44_0_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Strawberry___c__DisplayClass48_0_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Strawberry__CollectRoutine_d__47_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Strawberry__FlyAwayRoutine_d__46_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.Strawberry

// [1-1-2] Class layout
/* public class */ struct Celeste_Strawberry
{
    Celeste_Strawberry_VTABLE_DECL__* vptr0__;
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
    Celeste_EntityID ID;
    Monocle_Sprite* sprite;
    Celeste_Follower* Follower;
    Monocle_Wiggler* wiggler;
    Monocle_Wiggler* rotateWiggler;
    Celeste_BloomPoint* bloom;
    Celeste_VertexLight* light;
    Monocle_Tween* lightTween;
    float wobble;
    Microsoft_Xna_Framework_Vector2 start;
    float collectTimer;
    bool collected;
    bool isGhostBerry;
    bool flyingAway;
    float flapSpeed;
    bool ReturnHomeWhenLost;
    bool WaitingOnSeeds;
    System_Collections_Generic_List_StrawberrySeed_* Seeds;
    bool _Winged_k__BackingField;
    bool _Golden_k__BackingField;
    bool _Moon_k__BackingField;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_Strawberry_VTABLE_DECL__ Celeste_Strawberry_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Strawberry);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.Strawberry

extern Monocle_ParticleType** Celeste_Strawberry_P_Glow_HANDLER__(void);
/* public static */ #define Celeste_Strawberry_P_Glow_REF__ (Celeste_Strawberry_P_Glow_HANDLER__())

extern Monocle_ParticleType** Celeste_Strawberry_P_GhostGlow_HANDLER__(void);
/* public static */ #define Celeste_Strawberry_P_GhostGlow_REF__ (Celeste_Strawberry_P_GhostGlow_HANDLER__())

extern Monocle_ParticleType** Celeste_Strawberry_P_GoldGlow_HANDLER__(void);
/* public static */ #define Celeste_Strawberry_P_GoldGlow_REF__ (Celeste_Strawberry_P_GoldGlow_HANDLER__())

extern Monocle_ParticleType** Celeste_Strawberry_P_MoonGlow_HANDLER__(void);
/* public static */ #define Celeste_Strawberry_P_MoonGlow_REF__ (Celeste_Strawberry_P_MoonGlow_HANDLER__())

extern Monocle_ParticleType** Celeste_Strawberry_P_WingsBurst_HANDLER__(void);
/* public static */ #define Celeste_Strawberry_P_WingsBurst_REF__ (Celeste_Strawberry_P_WingsBurst_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Strawberry

extern /* public */ bool Celeste_Strawberry_get_Winged(Celeste_Strawberry* this__);
extern /* private */ void Celeste_Strawberry_set_Winged__System_Boolean(Celeste_Strawberry* this__, bool value);
extern /* public */ bool Celeste_Strawberry_get_Golden(Celeste_Strawberry* this__);
extern /* private */ void Celeste_Strawberry_set_Golden__System_Boolean(Celeste_Strawberry* this__, bool value);
extern /* public */ bool Celeste_Strawberry_get_Moon(Celeste_Strawberry* this__);
extern /* private */ void Celeste_Strawberry_set_Moon__System_Boolean(Celeste_Strawberry* this__, bool value);
extern /* private */ System_String* Celeste_Strawberry_get_gotSeedFlag(Celeste_Strawberry* this__);
extern /* private */ bool Celeste_Strawberry_get_IsFirstStrawberry(Celeste_Strawberry* this__);
extern /* public */ void Celeste_Strawberry__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2_Celeste_EntityID(Celeste_Strawberry* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset, Celeste_EntityID gid);
extern /* public override */ void Celeste_Strawberry_Added__Monocle_Scene(Celeste_Strawberry* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_Strawberry_Update(Celeste_Strawberry* this__);
extern /* private */ void Celeste_Strawberry_OnDash__Microsoft_Xna_Framework_Vector2(Celeste_Strawberry* this__, Microsoft_Xna_Framework_Vector2 dir);
extern /* private */ void Celeste_Strawberry_OnAnimate__System_String(Celeste_Strawberry* this__, System_String* id);
extern /* public */ void Celeste_Strawberry_OnPlayer__Celeste_Player(Celeste_Strawberry* this__, Celeste_Player* player);
extern /* public */ void Celeste_Strawberry_OnCollect(Celeste_Strawberry* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_Strawberry_FlyAwayRoutine(Celeste_Strawberry* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_Strawberry_CollectRoutine__System_Int32(Celeste_Strawberry* this__, int32_t collectIndex);
extern /* private */ void Celeste_Strawberry_OnLoseLeader(Celeste_Strawberry* this__);
extern /* public */ void Celeste_Strawberry_CollectedSeeds(Celeste_Strawberry* this__);
extern /* private */ void Celeste_Strawberry__Added_b__40_0__System_Single(Celeste_Strawberry* this__, float v);
extern /* private */ void Celeste_Strawberry__Added_b__40_1__System_Single(Celeste_Strawberry* this__, float v);
extern /* private */ void Celeste_Strawberry__FlyAwayRoutine_b__46_0__Monocle_Tween(Celeste_Strawberry* this__, Monocle_Tween* t);
extern /* private */ void Celeste_Strawberry__FlyAwayRoutine_b__46_1__Monocle_Tween(Celeste_Strawberry* this__, Monocle_Tween* t);
extern /* private */ void Celeste_Strawberry__OnLoseLeader_b__48_0(Celeste_Strawberry* this__);
extern /* private */ void Celeste_Strawberry__OnLoseLeader_b__48_2__Monocle_Tween(Celeste_Strawberry* this__, Monocle_Tween* _p0_);

////////////////////////////////////////////////////////////
// [1] Celeste.Strawberry.<>c__DisplayClass44_0

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_Strawberry___c__DisplayClass44_0
{
    Celeste_Strawberry___c__DisplayClass44_0_VTABLE_DECL__* vptr0__;
    Celeste_Strawberry* __4__this;
    Celeste_Level* level;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Strawberry___c__DisplayClass44_0_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Strawberry___c__DisplayClass44_0);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Strawberry.<>c__DisplayClass44_0

extern /* public sealed */ void Celeste_Strawberry___c__DisplayClass44_0__ctor(Celeste_Strawberry___c__DisplayClass44_0* this__);
extern /* internal sealed */ void Celeste_Strawberry___c__DisplayClass44_0__OnPlayer_b__0(Celeste_Strawberry___c__DisplayClass44_0* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Strawberry.<>c__DisplayClass48_0

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_Strawberry___c__DisplayClass48_0
{
    Celeste_Strawberry___c__DisplayClass48_0_VTABLE_DECL__* vptr0__;
    Monocle_SimpleCurve curve;
    Celeste_Strawberry* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Strawberry___c__DisplayClass48_0_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Strawberry___c__DisplayClass48_0);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Strawberry.<>c__DisplayClass48_0

extern /* public sealed */ void Celeste_Strawberry___c__DisplayClass48_0__ctor(Celeste_Strawberry___c__DisplayClass48_0* this__);
extern /* internal sealed */ void Celeste_Strawberry___c__DisplayClass48_0__OnLoseLeader_b__1__Monocle_Tween(Celeste_Strawberry___c__DisplayClass48_0* this__, Monocle_Tween* f);

////////////////////////////////////////////////////////////
// [1] Celeste.Strawberry.<CollectRoutine>d__47

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_Strawberry__CollectRoutine_d__47
{
    Celeste_Strawberry__CollectRoutine_d__47_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_Strawberry* __4__this;
    int32_t collectIndex;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Strawberry__CollectRoutine_d__47_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Strawberry__CollectRoutine_d__47);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Strawberry.<CollectRoutine>d__47

extern /* public sealed */ void Celeste_Strawberry__CollectRoutine_d__47__ctor__System_Int32(Celeste_Strawberry__CollectRoutine_d__47* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Strawberry__CollectRoutine_d__47_System_IDisposable_Dispose(Celeste_Strawberry__CollectRoutine_d__47* this__);
extern /* private sealed */ bool Celeste_Strawberry__CollectRoutine_d__47_MoveNext(Celeste_Strawberry__CollectRoutine_d__47* this__);
extern /* private sealed */ System_Object* Celeste_Strawberry__CollectRoutine_d__47_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Strawberry__CollectRoutine_d__47* this__);
extern /* private sealed */ void Celeste_Strawberry__CollectRoutine_d__47_System_Collections_IEnumerator_Reset(Celeste_Strawberry__CollectRoutine_d__47* this__);
extern /* private sealed */ System_Object* Celeste_Strawberry__CollectRoutine_d__47_System_Collections_IEnumerator_get_Current(Celeste_Strawberry__CollectRoutine_d__47* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Strawberry.<FlyAwayRoutine>d__46

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_Strawberry__FlyAwayRoutine_d__46
{
    Celeste_Strawberry__FlyAwayRoutine_d__46_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_Strawberry* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Strawberry__FlyAwayRoutine_d__46_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Strawberry__FlyAwayRoutine_d__46);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Strawberry.<FlyAwayRoutine>d__46

extern /* public sealed */ void Celeste_Strawberry__FlyAwayRoutine_d__46__ctor__System_Int32(Celeste_Strawberry__FlyAwayRoutine_d__46* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Strawberry__FlyAwayRoutine_d__46_System_IDisposable_Dispose(Celeste_Strawberry__FlyAwayRoutine_d__46* this__);
extern /* private sealed */ bool Celeste_Strawberry__FlyAwayRoutine_d__46_MoveNext(Celeste_Strawberry__FlyAwayRoutine_d__46* this__);
extern /* private sealed */ System_Object* Celeste_Strawberry__FlyAwayRoutine_d__46_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Strawberry__FlyAwayRoutine_d__46* this__);
extern /* private sealed */ void Celeste_Strawberry__FlyAwayRoutine_d__46_System_Collections_IEnumerator_Reset(Celeste_Strawberry__FlyAwayRoutine_d__46* this__);
extern /* private sealed */ System_Object* Celeste_Strawberry__FlyAwayRoutine_d__46_System_Collections_IEnumerator_get_Current(Celeste_Strawberry__FlyAwayRoutine_d__46* this__);

#endif

#ifdef __cplusplus
}
#endif
