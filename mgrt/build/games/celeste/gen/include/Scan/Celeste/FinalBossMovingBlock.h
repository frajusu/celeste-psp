// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_FinalBossMovingBlock Celeste_FinalBossMovingBlock;
/* private sealed class */ typedef struct Celeste_FinalBossMovingBlock___c__DisplayClass14_0 Celeste_FinalBossMovingBlock___c__DisplayClass14_0;
/* private sealed class */ typedef struct Celeste_FinalBossMovingBlock__MoveSequence_d__14 Celeste_FinalBossMovingBlock__MoveSequence_d__14;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_Platform_VTABLE_DECL___ Celeste_FinalBossMovingBlock_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_FinalBossMovingBlock___c__DisplayClass14_0_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_FinalBossMovingBlock__MoveSequence_d__14_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.FinalBossMovingBlock

// [1-1-2] Class layout
/* public class */ struct Celeste_FinalBossMovingBlock
{
    Celeste_FinalBossMovingBlock_VTABLE_DECL__* vptr0__;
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
    int32_t BossNodeIndex;
    float startDelay;
    int32_t nodeIndex;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* nodes;
    Monocle_TileGrid* sprite;
    Monocle_TileGrid* highlight;
    Monocle_Coroutine* moveCoroutine;
    bool isHighlighted;
};

// [1-5-2] VTable (Derived from Celeste.Solid)
extern Celeste_FinalBossMovingBlock_VTABLE_DECL__ Celeste_FinalBossMovingBlock_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_FinalBossMovingBlock);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.FinalBossMovingBlock

extern Monocle_ParticleType** Celeste_FinalBossMovingBlock_P_Stop_HANDLER__(void);
/* public static */ #define Celeste_FinalBossMovingBlock_P_Stop_REF__ (Celeste_FinalBossMovingBlock_P_Stop_HANDLER__())

extern Monocle_ParticleType** Celeste_FinalBossMovingBlock_P_Break_HANDLER__(void);
/* public static */ #define Celeste_FinalBossMovingBlock_P_Break_REF__ (Celeste_FinalBossMovingBlock_P_Break_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FinalBossMovingBlock

extern /* public */ void Celeste_FinalBossMovingBlock__ctor__System_Array__Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Int32(Celeste_FinalBossMovingBlock* this__, il2c_arraytype(Microsoft_Xna_Framework_Vector2)* nodes, float width, float height, int32_t bossNodeIndex);
extern /* public */ void Celeste_FinalBossMovingBlock__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_FinalBossMovingBlock* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset);
extern /* public override */ void Celeste_FinalBossMovingBlock_OnShake__Microsoft_Xna_Framework_Vector2(Celeste_FinalBossMovingBlock* this__, Microsoft_Xna_Framework_Vector2 amount);
extern /* public */ void Celeste_FinalBossMovingBlock_StartMoving__System_Single(Celeste_FinalBossMovingBlock* this__, float delay);
extern /* private */ System_Collections_IEnumerator* Celeste_FinalBossMovingBlock_MoveSequence(Celeste_FinalBossMovingBlock* this__);
extern /* private */ void Celeste_FinalBossMovingBlock_StopParticles__Microsoft_Xna_Framework_Vector2(Celeste_FinalBossMovingBlock* this__, Microsoft_Xna_Framework_Vector2 moved);
extern /* private */ void Celeste_FinalBossMovingBlock_BreakParticles(Celeste_FinalBossMovingBlock* this__);
extern /* private */ void Celeste_FinalBossMovingBlock_ImpactParticles__Microsoft_Xna_Framework_Vector2(Celeste_FinalBossMovingBlock* this__, Microsoft_Xna_Framework_Vector2 moved);
extern /* public override */ void Celeste_FinalBossMovingBlock_Render(Celeste_FinalBossMovingBlock* this__);
extern /* private */ void Celeste_FinalBossMovingBlock_Finish(Celeste_FinalBossMovingBlock* this__);
extern /* public */ void Celeste_FinalBossMovingBlock_Destroy__System_Single(Celeste_FinalBossMovingBlock* this__, float delay);

////////////////////////////////////////////////////////////
// [1] Celeste.FinalBossMovingBlock.<>c__DisplayClass14_0

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_FinalBossMovingBlock___c__DisplayClass14_0
{
    Celeste_FinalBossMovingBlock___c__DisplayClass14_0_VTABLE_DECL__* vptr0__;
    Microsoft_Xna_Framework_Vector2 from;
    Microsoft_Xna_Framework_Vector2 to;
    Celeste_FinalBossMovingBlock* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_FinalBossMovingBlock___c__DisplayClass14_0_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_FinalBossMovingBlock___c__DisplayClass14_0);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FinalBossMovingBlock.<>c__DisplayClass14_0

extern /* public sealed */ void Celeste_FinalBossMovingBlock___c__DisplayClass14_0__ctor(Celeste_FinalBossMovingBlock___c__DisplayClass14_0* this__);
extern /* internal sealed */ void Celeste_FinalBossMovingBlock___c__DisplayClass14_0__MoveSequence_b__0__Monocle_Tween(Celeste_FinalBossMovingBlock___c__DisplayClass14_0* this__, Monocle_Tween* t);
extern /* internal sealed */ void Celeste_FinalBossMovingBlock___c__DisplayClass14_0__MoveSequence_b__1__Monocle_Tween(Celeste_FinalBossMovingBlock___c__DisplayClass14_0* this__, Monocle_Tween* _p0_);

////////////////////////////////////////////////////////////
// [1] Celeste.FinalBossMovingBlock.<MoveSequence>d__14

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_FinalBossMovingBlock__MoveSequence_d__14
{
    Celeste_FinalBossMovingBlock__MoveSequence_d__14_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_FinalBossMovingBlock* __4__this;
    Celeste_FinalBossMovingBlock___c__DisplayClass14_0* __8__1;
    float _p_5__2;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_FinalBossMovingBlock__MoveSequence_d__14_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_FinalBossMovingBlock__MoveSequence_d__14);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FinalBossMovingBlock.<MoveSequence>d__14

extern /* public sealed */ void Celeste_FinalBossMovingBlock__MoveSequence_d__14__ctor__System_Int32(Celeste_FinalBossMovingBlock__MoveSequence_d__14* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_FinalBossMovingBlock__MoveSequence_d__14_System_IDisposable_Dispose(Celeste_FinalBossMovingBlock__MoveSequence_d__14* this__);
extern /* private sealed */ bool Celeste_FinalBossMovingBlock__MoveSequence_d__14_MoveNext(Celeste_FinalBossMovingBlock__MoveSequence_d__14* this__);
extern /* private sealed */ System_Object* Celeste_FinalBossMovingBlock__MoveSequence_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_FinalBossMovingBlock__MoveSequence_d__14* this__);
extern /* private sealed */ void Celeste_FinalBossMovingBlock__MoveSequence_d__14_System_Collections_IEnumerator_Reset(Celeste_FinalBossMovingBlock__MoveSequence_d__14* this__);
extern /* private sealed */ System_Object* Celeste_FinalBossMovingBlock__MoveSequence_d__14_System_Collections_IEnumerator_get_Current(Celeste_FinalBossMovingBlock__MoveSequence_d__14* this__);

#endif

#ifdef __cplusplus
}
#endif
