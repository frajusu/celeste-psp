// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_HeartGem Celeste_HeartGem;
/* private sealed class */ typedef struct Celeste_HeartGem__CollectRoutine_d__35 Celeste_HeartGem__CollectRoutine_d__35;
/* private sealed class */ typedef struct Celeste_HeartGem__DoFakeRoutineWithBird_d__38 Celeste_HeartGem__DoFakeRoutineWithBird_d__38;
/* private sealed class */ typedef struct Celeste_HeartGem__PlayerStepForward_d__39 Celeste_HeartGem__PlayerStepForward_d__39;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_HeartGem_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_HeartGem__CollectRoutine_d__35_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_HeartGem__DoFakeRoutineWithBird_d__38_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_HeartGem__PlayerStepForward_d__39_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.HeartGem

// [1-1-2] Class layout
/* public class */ struct Celeste_HeartGem
{
    Celeste_HeartGem_VTABLE_DECL__* vptr0__;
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
    bool IsGhost;
    bool IsFake;
    Monocle_Sprite* sprite;
    Monocle_Sprite* white;
    Monocle_ParticleType* shineParticle;
    Monocle_Wiggler* ScaleWiggler;
    Monocle_Wiggler* moveWiggler;
    Microsoft_Xna_Framework_Vector2 moveWiggleDir;
    Celeste_BloomPoint* bloom;
    Celeste_VertexLight* light;
    Celeste_Poem* poem;
    Celeste_BirdNPC* bird;
    float timer;
    bool collected;
    bool autoPulse;
    float bounceSfxDelay;
    bool removeCameraTriggers;
    Celeste_SoundEmitter* sfx;
    System_Collections_Generic_List_InvisibleBarrier_* walls;
    Celeste_HoldableCollider* holdableCollider;
    Celeste_EntityID entityID;
    Celeste_InvisibleBarrier* fakeRightWall;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_HeartGem_VTABLE_DECL__ Celeste_HeartGem_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_HeartGem);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.HeartGem

extern System_String** Celeste_HeartGem_FAKE_HEART_FLAG_HANDLER__(void);
/* private const */ #define Celeste_HeartGem_FAKE_HEART_FLAG_REF__ (Celeste_HeartGem_FAKE_HEART_FLAG_HANDLER__())

extern Monocle_ParticleType** Celeste_HeartGem_P_BlueShine_HANDLER__(void);
/* public static */ #define Celeste_HeartGem_P_BlueShine_REF__ (Celeste_HeartGem_P_BlueShine_HANDLER__())

extern Monocle_ParticleType** Celeste_HeartGem_P_RedShine_HANDLER__(void);
/* public static */ #define Celeste_HeartGem_P_RedShine_REF__ (Celeste_HeartGem_P_RedShine_HANDLER__())

extern Monocle_ParticleType** Celeste_HeartGem_P_GoldShine_HANDLER__(void);
/* public static */ #define Celeste_HeartGem_P_GoldShine_REF__ (Celeste_HeartGem_P_GoldShine_HANDLER__())

extern Monocle_ParticleType** Celeste_HeartGem_P_FakeShine_HANDLER__(void);
/* public static */ #define Celeste_HeartGem_P_FakeShine_REF__ (Celeste_HeartGem_P_FakeShine_HANDLER__())

extern float* Celeste_HeartGem_GhostAlpha_HANDLER__(void);
/* public const */ #define Celeste_HeartGem_GhostAlpha_REF__ (Celeste_HeartGem_GhostAlpha_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.HeartGem

extern /* public */ void Celeste_HeartGem__ctor__Microsoft_Xna_Framework_Vector2(Celeste_HeartGem* this__, Microsoft_Xna_Framework_Vector2 position);
extern /* public */ void Celeste_HeartGem__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_HeartGem* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset);
extern /* public override */ void Celeste_HeartGem_Awake__Monocle_Scene(Celeste_HeartGem* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_HeartGem_Update(Celeste_HeartGem* this__);
extern /* public */ void Celeste_HeartGem_OnHoldable__Celeste_Holdable(Celeste_HeartGem* this__, Celeste_Holdable* h);
extern /* public */ void Celeste_HeartGem_OnPlayer__Celeste_Player(Celeste_HeartGem* this__, Celeste_Player* player);
extern /* private */ void Celeste_HeartGem_Collect__Celeste_Player(Celeste_HeartGem* this__, Celeste_Player* player);
extern /* private */ System_Collections_IEnumerator* Celeste_HeartGem_CollectRoutine__Celeste_Player(Celeste_HeartGem* this__, Celeste_Player* player);
extern /* private */ void Celeste_HeartGem_EndCutscene(Celeste_HeartGem* this__);
extern /* private */ void Celeste_HeartGem_RegisterAsCollected__Celeste_Level_System_String(Celeste_HeartGem* this__, Celeste_Level* level, System_String* poemID);
extern /* private */ System_Collections_IEnumerator* Celeste_HeartGem_DoFakeRoutineWithBird__Celeste_Player(Celeste_HeartGem* this__, Celeste_Player* player);
extern /* private */ System_Collections_IEnumerator* Celeste_HeartGem_PlayerStepForward(Celeste_HeartGem* this__);
extern /* private */ void Celeste_HeartGem_SkipFakeHeartCutscene__Celeste_Level(Celeste_HeartGem* this__, Celeste_Level* level);
extern /* private */ void Celeste_HeartGem_FakeRemoveCameraTrigger(Celeste_HeartGem* this__);
extern /* private */ void Celeste_HeartGem__Awake_b__30_0__System_String(Celeste_HeartGem* this__, System_String* anim);
extern /* private */ void Celeste_HeartGem__Awake_b__30_1__System_Single(Celeste_HeartGem* this__, float f);
extern /* private */ void Celeste_HeartGem__Awake_b__30_2(Celeste_HeartGem* this__);
extern /* private */ void Celeste_HeartGem__CollectRoutine_b__35_0(Celeste_HeartGem* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.HeartGem.<CollectRoutine>d__35

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_HeartGem__CollectRoutine_d__35
{
    Celeste_HeartGem__CollectRoutine_d__35_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_HeartGem* __4__this;
    Celeste_Player* player;
    Celeste_Level* _level_5__2;
    Celeste_AreaKey _area_5__3;
    System_String* _poemID_5__4;
    bool _completeArea_5__5;
    float _t3_5__6;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_HeartGem__CollectRoutine_d__35_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_HeartGem__CollectRoutine_d__35);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.HeartGem.<CollectRoutine>d__35

extern /* public sealed */ void Celeste_HeartGem__CollectRoutine_d__35__ctor__System_Int32(Celeste_HeartGem__CollectRoutine_d__35* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_HeartGem__CollectRoutine_d__35_System_IDisposable_Dispose(Celeste_HeartGem__CollectRoutine_d__35* this__);
extern /* private sealed */ bool Celeste_HeartGem__CollectRoutine_d__35_MoveNext(Celeste_HeartGem__CollectRoutine_d__35* this__);
extern /* private sealed */ System_Object* Celeste_HeartGem__CollectRoutine_d__35_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_HeartGem__CollectRoutine_d__35* this__);
extern /* private sealed */ void Celeste_HeartGem__CollectRoutine_d__35_System_Collections_IEnumerator_Reset(Celeste_HeartGem__CollectRoutine_d__35* this__);
extern /* private sealed */ System_Object* Celeste_HeartGem__CollectRoutine_d__35_System_Collections_IEnumerator_get_Current(Celeste_HeartGem__CollectRoutine_d__35* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.HeartGem.<DoFakeRoutineWithBird>d__38

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_HeartGem__DoFakeRoutineWithBird_d__38
{
    Celeste_HeartGem__DoFakeRoutineWithBird_d__38_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_HeartGem* __4__this;
    Celeste_Player* player;
    Celeste_Level* _level_5__2;
    int32_t _panAmount_5__3;
    Microsoft_Xna_Framework_Vector2 _panFrom_5__4;
    Microsoft_Xna_Framework_Vector2 _panTo_5__5;
    Microsoft_Xna_Framework_Vector2 _birdFrom_5__6;
    Microsoft_Xna_Framework_Vector2 _birdTo_5__7;
    float _p3_5__8;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_HeartGem__DoFakeRoutineWithBird_d__38_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_HeartGem__DoFakeRoutineWithBird_d__38);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.HeartGem.<DoFakeRoutineWithBird>d__38

extern /* public sealed */ void Celeste_HeartGem__DoFakeRoutineWithBird_d__38__ctor__System_Int32(Celeste_HeartGem__DoFakeRoutineWithBird_d__38* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_HeartGem__DoFakeRoutineWithBird_d__38_System_IDisposable_Dispose(Celeste_HeartGem__DoFakeRoutineWithBird_d__38* this__);
extern /* private sealed */ bool Celeste_HeartGem__DoFakeRoutineWithBird_d__38_MoveNext(Celeste_HeartGem__DoFakeRoutineWithBird_d__38* this__);
extern /* private sealed */ System_Object* Celeste_HeartGem__DoFakeRoutineWithBird_d__38_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_HeartGem__DoFakeRoutineWithBird_d__38* this__);
extern /* private sealed */ void Celeste_HeartGem__DoFakeRoutineWithBird_d__38_System_Collections_IEnumerator_Reset(Celeste_HeartGem__DoFakeRoutineWithBird_d__38* this__);
extern /* private sealed */ System_Object* Celeste_HeartGem__DoFakeRoutineWithBird_d__38_System_Collections_IEnumerator_get_Current(Celeste_HeartGem__DoFakeRoutineWithBird_d__38* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.HeartGem.<PlayerStepForward>d__39

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_HeartGem__PlayerStepForward_d__39
{
    Celeste_HeartGem__PlayerStepForward_d__39_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_HeartGem* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_HeartGem__PlayerStepForward_d__39_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_HeartGem__PlayerStepForward_d__39);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.HeartGem.<PlayerStepForward>d__39

extern /* public sealed */ void Celeste_HeartGem__PlayerStepForward_d__39__ctor__System_Int32(Celeste_HeartGem__PlayerStepForward_d__39* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_HeartGem__PlayerStepForward_d__39_System_IDisposable_Dispose(Celeste_HeartGem__PlayerStepForward_d__39* this__);
extern /* private sealed */ bool Celeste_HeartGem__PlayerStepForward_d__39_MoveNext(Celeste_HeartGem__PlayerStepForward_d__39* this__);
extern /* private sealed */ System_Object* Celeste_HeartGem__PlayerStepForward_d__39_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_HeartGem__PlayerStepForward_d__39* this__);
extern /* private sealed */ void Celeste_HeartGem__PlayerStepForward_d__39_System_Collections_IEnumerator_Reset(Celeste_HeartGem__PlayerStepForward_d__39* this__);
extern /* private sealed */ System_Object* Celeste_HeartGem__PlayerStepForward_d__39_System_Collections_IEnumerator_get_Current(Celeste_HeartGem__PlayerStepForward_d__39* this__);

#endif

#ifdef __cplusplus
}
#endif
