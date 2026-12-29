// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_FallingBlock Celeste_FallingBlock;
/* private sealed class */ typedef struct Celeste_FallingBlock__HighlightFade_d__22 Celeste_FallingBlock__HighlightFade_d__22;
/* private sealed class */ typedef struct Celeste_FallingBlock__Sequence_d__21 Celeste_FallingBlock__Sequence_d__21;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_Platform_VTABLE_DECL___ Celeste_FallingBlock_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_FallingBlock__HighlightFade_d__22_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_FallingBlock__Sequence_d__21_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.FallingBlock

// [1-1-2] Class layout
/* public class */ struct Celeste_FallingBlock
{
    Celeste_FallingBlock_VTABLE_DECL__* vptr0__;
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
    bool Triggered;
    float FallDelay;
    wchar_t TileType;
    Monocle_TileGrid* tiles;
    Monocle_TileGrid* highlight;
    bool finalBoss;
    bool climbFall;
    bool _HasStartedFalling_k__BackingField;
};

// [1-5-2] VTable (Derived from Celeste.Solid)
extern Celeste_FallingBlock_VTABLE_DECL__ Celeste_FallingBlock_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_FallingBlock);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.FallingBlock

extern Monocle_ParticleType** Celeste_FallingBlock_P_FallDustA_HANDLER__(void);
/* public static */ #define Celeste_FallingBlock_P_FallDustA_REF__ (Celeste_FallingBlock_P_FallDustA_HANDLER__())

extern Monocle_ParticleType** Celeste_FallingBlock_P_FallDustB_HANDLER__(void);
/* public static */ #define Celeste_FallingBlock_P_FallDustB_REF__ (Celeste_FallingBlock_P_FallDustB_HANDLER__())

extern Monocle_ParticleType** Celeste_FallingBlock_P_LandDust_HANDLER__(void);
/* public static */ #define Celeste_FallingBlock_P_LandDust_REF__ (Celeste_FallingBlock_P_LandDust_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FallingBlock

extern /* public */ bool Celeste_FallingBlock_get_HasStartedFalling(Celeste_FallingBlock* this__);
extern /* private */ void Celeste_FallingBlock_set_HasStartedFalling__System_Boolean(Celeste_FallingBlock* this__, bool value);
extern /* public */ void Celeste_FallingBlock__ctor__Microsoft_Xna_Framework_Vector2_System_Char_System_Int32_System_Int32_System_Boolean_System_Boolean_System_Boolean(Celeste_FallingBlock* this__, Microsoft_Xna_Framework_Vector2 position, wchar_t tile, int32_t width, int32_t height, bool finalBoss, bool behind, bool climbFall);
extern /* public */ void Celeste_FallingBlock__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_FallingBlock* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset);
extern /* public static */ Celeste_FallingBlock* Celeste_FallingBlock_CreateFinalBossBlock__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset);
extern /* public override */ void Celeste_FallingBlock_OnShake__Microsoft_Xna_Framework_Vector2(Celeste_FallingBlock* this__, Microsoft_Xna_Framework_Vector2 amount);
extern /* public override */ void Celeste_FallingBlock_OnStaticMoverTrigger__Celeste_StaticMover(Celeste_FallingBlock* this__, Celeste_StaticMover* sm);
extern /* private */ bool Celeste_FallingBlock_PlayerFallCheck(Celeste_FallingBlock* this__);
extern /* private */ bool Celeste_FallingBlock_PlayerWaitCheck(Celeste_FallingBlock* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_FallingBlock_Sequence(Celeste_FallingBlock* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_FallingBlock_HighlightFade__System_Single(Celeste_FallingBlock* this__, float to);
extern /* private */ void Celeste_FallingBlock_LandParticles(Celeste_FallingBlock* this__);
extern /* private */ void Celeste_FallingBlock_ShakeSfx(Celeste_FallingBlock* this__);
extern /* private */ void Celeste_FallingBlock_ImpactSfx(Celeste_FallingBlock* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.FallingBlock.<HighlightFade>d__22

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_FallingBlock__HighlightFade_d__22
{
    Celeste_FallingBlock__HighlightFade_d__22_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_FallingBlock* __4__this;
    float to;
    float _from_5__2;
    float _p_5__3;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_FallingBlock__HighlightFade_d__22_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_FallingBlock__HighlightFade_d__22);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FallingBlock.<HighlightFade>d__22

extern /* public sealed */ void Celeste_FallingBlock__HighlightFade_d__22__ctor__System_Int32(Celeste_FallingBlock__HighlightFade_d__22* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_FallingBlock__HighlightFade_d__22_System_IDisposable_Dispose(Celeste_FallingBlock__HighlightFade_d__22* this__);
extern /* private sealed */ bool Celeste_FallingBlock__HighlightFade_d__22_MoveNext(Celeste_FallingBlock__HighlightFade_d__22* this__);
extern /* private sealed */ System_Object* Celeste_FallingBlock__HighlightFade_d__22_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_FallingBlock__HighlightFade_d__22* this__);
extern /* private sealed */ void Celeste_FallingBlock__HighlightFade_d__22_System_Collections_IEnumerator_Reset(Celeste_FallingBlock__HighlightFade_d__22* this__);
extern /* private sealed */ System_Object* Celeste_FallingBlock__HighlightFade_d__22_System_Collections_IEnumerator_get_Current(Celeste_FallingBlock__HighlightFade_d__22* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.FallingBlock.<Sequence>d__21

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_FallingBlock__Sequence_d__21
{
    Celeste_FallingBlock__Sequence_d__21_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_FallingBlock* __4__this;
    float _timer_5__2;
    float _speed_5__3;
    float _maxSpeed_5__4;
    Celeste_Level* _level_5__5;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_FallingBlock__Sequence_d__21_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_FallingBlock__Sequence_d__21);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FallingBlock.<Sequence>d__21

extern /* public sealed */ void Celeste_FallingBlock__Sequence_d__21__ctor__System_Int32(Celeste_FallingBlock__Sequence_d__21* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_FallingBlock__Sequence_d__21_System_IDisposable_Dispose(Celeste_FallingBlock__Sequence_d__21* this__);
extern /* private sealed */ bool Celeste_FallingBlock__Sequence_d__21_MoveNext(Celeste_FallingBlock__Sequence_d__21* this__);
extern /* private sealed */ System_Object* Celeste_FallingBlock__Sequence_d__21_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_FallingBlock__Sequence_d__21* this__);
extern /* private sealed */ void Celeste_FallingBlock__Sequence_d__21_System_Collections_IEnumerator_Reset(Celeste_FallingBlock__Sequence_d__21* this__);
extern /* private sealed */ System_Object* Celeste_FallingBlock__Sequence_d__21_System_Collections_IEnumerator_get_Current(Celeste_FallingBlock__Sequence_d__21* this__);

#endif

#ifdef __cplusplus
}
#endif
