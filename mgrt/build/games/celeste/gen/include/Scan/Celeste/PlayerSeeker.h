// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_PlayerSeeker Celeste_PlayerSeeker;
/* private sealed class */ typedef struct Celeste_PlayerSeeker___c__DisplayClass13_0 Celeste_PlayerSeeker___c__DisplayClass13_0;
/* private sealed class */ typedef struct Celeste_PlayerSeeker___c__DisplayClass16_0 Celeste_PlayerSeeker___c__DisplayClass16_0;
/* private sealed class */ typedef struct Celeste_PlayerSeeker__IntroSequence_d__13 Celeste_PlayerSeeker__IntroSequence_d__13;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_Actor_VTABLE_DECL___ Celeste_PlayerSeeker_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_PlayerSeeker___c__DisplayClass13_0_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_PlayerSeeker___c__DisplayClass16_0_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_PlayerSeeker__IntroSequence_d__13_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.PlayerSeeker

// [1-1-2] Class layout
/* public class */ struct Celeste_PlayerSeeker
{
    Celeste_PlayerSeeker_VTABLE_DECL__* vptr0__;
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
    Celeste_Facings facing;
    Monocle_Sprite* sprite;
    Microsoft_Xna_Framework_Vector2 speed;
    bool enabled;
    float dashTimer;
    Microsoft_Xna_Framework_Vector2 dashDirection;
    float trailTimerA;
    float trailTimerB;
    Monocle_Shaker* shaker;
};

// [1-5-2] VTable (Derived from Celeste.Actor)
extern Celeste_PlayerSeeker_VTABLE_DECL__ Celeste_PlayerSeeker_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_PlayerSeeker);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.PlayerSeeker

extern /* public */ Microsoft_Xna_Framework_Vector2 Celeste_PlayerSeeker_get_CameraTarget(Celeste_PlayerSeeker* this__);
extern /* public */ void Celeste_PlayerSeeker__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_PlayerSeeker* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset);
extern /* public override */ void Celeste_PlayerSeeker_Awake__Monocle_Scene(Celeste_PlayerSeeker* this__, Monocle_Scene* scene);
extern /* private */ System_Collections_IEnumerator* Celeste_PlayerSeeker_IntroSequence(Celeste_PlayerSeeker* this__);
extern /* private */ void Celeste_PlayerSeeker_BreakOutParticles(Celeste_PlayerSeeker* this__);
extern /* private */ void Celeste_PlayerSeeker_OnPlayer__Celeste_Player(Celeste_PlayerSeeker* this__, Celeste_Player* player);
extern /* private */ void Celeste_PlayerSeeker_End(Celeste_PlayerSeeker* this__);
extern /* public override */ void Celeste_PlayerSeeker_Update(Celeste_PlayerSeeker* this__);
extern /* private */ void Celeste_PlayerSeeker_CreateTrail(Celeste_PlayerSeeker* this__);
extern /* private */ void Celeste_PlayerSeeker_OnCollide__Celeste_CollisionData(Celeste_PlayerSeeker* this__, Celeste_CollisionData data);
extern /* private */ void Celeste_PlayerSeeker_Dash__Microsoft_Xna_Framework_Vector2(Celeste_PlayerSeeker* this__, Microsoft_Xna_Framework_Vector2 dir);
extern /* public override */ void Celeste_PlayerSeeker_Render(Celeste_PlayerSeeker* this__);
extern /* private */ void Celeste_PlayerSeeker___ctor_b__11_0__System_String(Celeste_PlayerSeeker* this__, System_String* a);

////////////////////////////////////////////////////////////
// [1] Celeste.PlayerSeeker.<>c__DisplayClass13_0

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_PlayerSeeker___c__DisplayClass13_0
{
    Celeste_PlayerSeeker___c__DisplayClass13_0_VTABLE_DECL__* vptr0__;
    Celeste_PlayerSeeker* __4__this;
    Celeste_Level* level;
    Microsoft_Xna_Framework_Vector2 from;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_PlayerSeeker___c__DisplayClass13_0_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_PlayerSeeker___c__DisplayClass13_0);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.PlayerSeeker.<>c__DisplayClass13_0

extern /* public sealed */ void Celeste_PlayerSeeker___c__DisplayClass13_0__ctor(Celeste_PlayerSeeker___c__DisplayClass13_0* this__);
extern /* internal sealed */ void Celeste_PlayerSeeker___c__DisplayClass13_0__IntroSequence_b__0__Monocle_Tween(Celeste_PlayerSeeker___c__DisplayClass13_0* this__, Monocle_Tween* f);

////////////////////////////////////////////////////////////
// [1] Celeste.PlayerSeeker.<>c__DisplayClass16_0

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_PlayerSeeker___c__DisplayClass16_0
{
    Celeste_PlayerSeeker___c__DisplayClass16_0_VTABLE_DECL__* vptr0__;
    Celeste_Level* level;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_PlayerSeeker___c__DisplayClass16_0_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_PlayerSeeker___c__DisplayClass16_0);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.PlayerSeeker.<>c__DisplayClass16_0

extern /* public sealed */ void Celeste_PlayerSeeker___c__DisplayClass16_0__ctor(Celeste_PlayerSeeker___c__DisplayClass16_0* this__);
extern /* internal sealed */ void Celeste_PlayerSeeker___c__DisplayClass16_0__End_b__0(Celeste_PlayerSeeker___c__DisplayClass16_0* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.PlayerSeeker.<IntroSequence>d__13

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_PlayerSeeker__IntroSequence_d__13
{
    Celeste_PlayerSeeker__IntroSequence_d__13_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_PlayerSeeker* __4__this;
    Celeste_PlayerSeeker___c__DisplayClass13_0* __8__1;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_PlayerSeeker__IntroSequence_d__13_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_PlayerSeeker__IntroSequence_d__13);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.PlayerSeeker.<IntroSequence>d__13

extern /* public sealed */ void Celeste_PlayerSeeker__IntroSequence_d__13__ctor__System_Int32(Celeste_PlayerSeeker__IntroSequence_d__13* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_PlayerSeeker__IntroSequence_d__13_System_IDisposable_Dispose(Celeste_PlayerSeeker__IntroSequence_d__13* this__);
extern /* private sealed */ bool Celeste_PlayerSeeker__IntroSequence_d__13_MoveNext(Celeste_PlayerSeeker__IntroSequence_d__13* this__);
extern /* private sealed */ System_Object* Celeste_PlayerSeeker__IntroSequence_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_PlayerSeeker__IntroSequence_d__13* this__);
extern /* private sealed */ void Celeste_PlayerSeeker__IntroSequence_d__13_System_Collections_IEnumerator_Reset(Celeste_PlayerSeeker__IntroSequence_d__13* this__);
extern /* private sealed */ System_Object* Celeste_PlayerSeeker__IntroSequence_d__13_System_Collections_IEnumerator_get_Current(Celeste_PlayerSeeker__IntroSequence_d__13* this__);

#endif

#ifdef __cplusplus
}
#endif
