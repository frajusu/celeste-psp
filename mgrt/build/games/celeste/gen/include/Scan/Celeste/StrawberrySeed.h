// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_StrawberrySeed Celeste_StrawberrySeed;
/* private sealed class */ typedef struct Celeste_StrawberrySeed___c__DisplayClass32_0 Celeste_StrawberrySeed___c__DisplayClass32_0;
/* private sealed class */ typedef struct Celeste_StrawberrySeed___c__DisplayClass33_0 Celeste_StrawberrySeed___c__DisplayClass33_0;
/* private sealed class */ typedef struct Celeste_StrawberrySeed__ReturnRoutine_d__30 Celeste_StrawberrySeed__ReturnRoutine_d__30;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_StrawberrySeed_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_StrawberrySeed___c__DisplayClass32_0_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_StrawberrySeed___c__DisplayClass33_0_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_StrawberrySeed__ReturnRoutine_d__30_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.StrawberrySeed

// [1-1-2] Class layout
/* public class */ struct Celeste_StrawberrySeed
{
    Celeste_StrawberrySeed_VTABLE_DECL__* vptr0__;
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
    Celeste_Strawberry* Strawberry;
    Monocle_Sprite* sprite;
    Celeste_Follower* follower;
    Monocle_Wiggler* wiggler;
    Celeste_Platform* attached;
    Monocle_SineWave* sine;
    Monocle_Tween* lightTween;
    Celeste_VertexLight* light;
    Celeste_BloomPoint* bloom;
    Monocle_Shaker* shaker;
    int32_t index;
    Microsoft_Xna_Framework_Vector2 start;
    Celeste_Player* player;
    Celeste_Level* level;
    float canLoseTimer;
    float loseTimer;
    bool finished;
    bool losing;
    bool ghost;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_StrawberrySeed_VTABLE_DECL__ Celeste_StrawberrySeed_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_StrawberrySeed);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.StrawberrySeed

extern Monocle_ParticleType** Celeste_StrawberrySeed_P_Burst_HANDLER__(void);
/* public static */ #define Celeste_StrawberrySeed_P_Burst_REF__ (Celeste_StrawberrySeed_P_Burst_HANDLER__())

extern float* Celeste_StrawberrySeed_LoseDelay_HANDLER__(void);
/* private const */ #define Celeste_StrawberrySeed_LoseDelay_REF__ (Celeste_StrawberrySeed_LoseDelay_HANDLER__())

extern float* Celeste_StrawberrySeed_LoseGraceTime_HANDLER__(void);
/* private const */ #define Celeste_StrawberrySeed_LoseGraceTime_REF__ (Celeste_StrawberrySeed_LoseGraceTime_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.StrawberrySeed

extern /* public */ bool Celeste_StrawberrySeed_get_Collected(Celeste_StrawberrySeed* this__);
extern /* public */ void Celeste_StrawberrySeed__ctor__Celeste_Strawberry_Microsoft_Xna_Framework_Vector2_System_Int32_System_Boolean(Celeste_StrawberrySeed* this__, Celeste_Strawberry* strawberry, Microsoft_Xna_Framework_Vector2 position, int32_t index, bool ghost);
extern /* public override */ void Celeste_StrawberrySeed_Awake__Monocle_Scene(Celeste_StrawberrySeed* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_StrawberrySeed_Update(Celeste_StrawberrySeed* this__);
extern /* private */ void Celeste_StrawberrySeed_OnPlayer__Celeste_Player(Celeste_StrawberrySeed* this__, Celeste_Player* player);
extern /* private */ void Celeste_StrawberrySeed_OnGainLeader(Celeste_StrawberrySeed* this__);
extern /* private */ void Celeste_StrawberrySeed_OnLoseLeader(Celeste_StrawberrySeed* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_StrawberrySeed_ReturnRoutine(Celeste_StrawberrySeed* this__);
extern /* public */ void Celeste_StrawberrySeed_OnAllCollected(Celeste_StrawberrySeed* this__);
extern /* public */ void Celeste_StrawberrySeed_StartSpinAnimation__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Single_System_Single(Celeste_StrawberrySeed* this__, Microsoft_Xna_Framework_Vector2 averagePos, Microsoft_Xna_Framework_Vector2 centerPos, float angleOffset, float time);
extern /* public */ void Celeste_StrawberrySeed_StartCombineAnimation__Microsoft_Xna_Framework_Vector2_System_Single_Monocle_ParticleSystem(Celeste_StrawberrySeed* this__, Microsoft_Xna_Framework_Vector2 centerPos, float time, Monocle_ParticleSystem* particleSystem);
extern /* private */ bool Celeste_StrawberrySeed___ctor_b__24_1__Celeste_Solid(Celeste_StrawberrySeed* this__, Celeste_Solid* s);
extern /* private */ void Celeste_StrawberrySeed___ctor_b__24_2__Celeste_Platform(Celeste_StrawberrySeed* this__, Celeste_Platform* p);
extern /* private */ void Celeste_StrawberrySeed___ctor_b__24_0__System_Single(Celeste_StrawberrySeed* this__, float v);
extern /* private */ void Celeste_StrawberrySeed__Awake_b__25_0__System_String(Celeste_StrawberrySeed* this__, System_String* _p0_);

////////////////////////////////////////////////////////////
// [1] Celeste.StrawberrySeed.<>c__DisplayClass32_0

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_StrawberrySeed___c__DisplayClass32_0
{
    Celeste_StrawberrySeed___c__DisplayClass32_0_VTABLE_DECL__* vptr0__;
    float spinLerp;
    float angleOffset;
    Microsoft_Xna_Framework_Vector2 averagePos;
    Microsoft_Xna_Framework_Vector2 centerPos;
    Celeste_StrawberrySeed* __4__this;
    Microsoft_Xna_Framework_Vector2 start;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_StrawberrySeed___c__DisplayClass32_0_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_StrawberrySeed___c__DisplayClass32_0);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.StrawberrySeed.<>c__DisplayClass32_0

extern /* public sealed */ void Celeste_StrawberrySeed___c__DisplayClass32_0__ctor(Celeste_StrawberrySeed___c__DisplayClass32_0* this__);
extern /* internal sealed */ void Celeste_StrawberrySeed___c__DisplayClass32_0__StartSpinAnimation_b__0__Monocle_Tween(Celeste_StrawberrySeed___c__DisplayClass32_0* this__, Monocle_Tween* t);
extern /* internal sealed */ void Celeste_StrawberrySeed___c__DisplayClass32_0__StartSpinAnimation_b__1__Monocle_Tween(Celeste_StrawberrySeed___c__DisplayClass32_0* this__, Monocle_Tween* t);

////////////////////////////////////////////////////////////
// [1] Celeste.StrawberrySeed.<>c__DisplayClass33_0

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_StrawberrySeed___c__DisplayClass33_0
{
    Celeste_StrawberrySeed___c__DisplayClass33_0_VTABLE_DECL__* vptr0__;
    float startAngle;
    Celeste_StrawberrySeed* __4__this;
    Microsoft_Xna_Framework_Vector2 centerPos;
    Monocle_ParticleSystem* particleSystem;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_StrawberrySeed___c__DisplayClass33_0_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_StrawberrySeed___c__DisplayClass33_0);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.StrawberrySeed.<>c__DisplayClass33_0

extern /* public sealed */ void Celeste_StrawberrySeed___c__DisplayClass33_0__ctor(Celeste_StrawberrySeed___c__DisplayClass33_0* this__);
extern /* internal sealed */ void Celeste_StrawberrySeed___c__DisplayClass33_0__StartCombineAnimation_b__0__Monocle_Tween(Celeste_StrawberrySeed___c__DisplayClass33_0* this__, Monocle_Tween* t);
extern /* internal sealed */ void Celeste_StrawberrySeed___c__DisplayClass33_0__StartCombineAnimation_b__1__Monocle_Tween(Celeste_StrawberrySeed___c__DisplayClass33_0* this__, Monocle_Tween* _p0_);

////////////////////////////////////////////////////////////
// [1] Celeste.StrawberrySeed.<ReturnRoutine>d__30

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_StrawberrySeed__ReturnRoutine_d__30
{
    Celeste_StrawberrySeed__ReturnRoutine_d__30_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_StrawberrySeed* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_StrawberrySeed__ReturnRoutine_d__30_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_StrawberrySeed__ReturnRoutine_d__30);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.StrawberrySeed.<ReturnRoutine>d__30

extern /* public sealed */ void Celeste_StrawberrySeed__ReturnRoutine_d__30__ctor__System_Int32(Celeste_StrawberrySeed__ReturnRoutine_d__30* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_StrawberrySeed__ReturnRoutine_d__30_System_IDisposable_Dispose(Celeste_StrawberrySeed__ReturnRoutine_d__30* this__);
extern /* private sealed */ bool Celeste_StrawberrySeed__ReturnRoutine_d__30_MoveNext(Celeste_StrawberrySeed__ReturnRoutine_d__30* this__);
extern /* private sealed */ System_Object* Celeste_StrawberrySeed__ReturnRoutine_d__30_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_StrawberrySeed__ReturnRoutine_d__30* this__);
extern /* private sealed */ void Celeste_StrawberrySeed__ReturnRoutine_d__30_System_Collections_IEnumerator_Reset(Celeste_StrawberrySeed__ReturnRoutine_d__30* this__);
extern /* private sealed */ System_Object* Celeste_StrawberrySeed__ReturnRoutine_d__30_System_Collections_IEnumerator_get_Current(Celeste_StrawberrySeed__ReturnRoutine_d__30* this__);

#endif

#ifdef __cplusplus
}
#endif
