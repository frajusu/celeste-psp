// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_FlingBirdIntro Celeste_FlingBirdIntro;
/* private sealed class */ typedef struct Celeste_FlingBirdIntro__DoGrabbingRoutine_d__18 Celeste_FlingBirdIntro__DoGrabbingRoutine_d__18;
/* private sealed class */ typedef struct Celeste_FlingBirdIntro__FlyTo_d__14 Celeste_FlingBirdIntro__FlyTo_d__14;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_FlingBirdIntro_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_FlingBirdIntro__DoGrabbingRoutine_d__18_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_FlingBirdIntro__FlyTo_d__14_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.FlingBirdIntro

// [1-1-2] Class layout
/* public class */ struct Celeste_FlingBirdIntro
{
    Celeste_FlingBirdIntro_VTABLE_DECL__* vptr0__;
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
    Microsoft_Xna_Framework_Vector2 BirdEndPosition;
    Monocle_Sprite* Sprite;
    Celeste_SoundEmitter* CrashSfxEmitter;
    il2c_arraytype(Microsoft_Xna_Framework_Vector2)* nodes;
    bool startedRoutine;
    Microsoft_Xna_Framework_Vector2 start;
    Celeste_InvisibleBarrier* fakeRightWall;
    bool crashes;
    Monocle_Coroutine* flyToRoutine;
    bool emitParticles;
    bool inCutscene;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_FlingBirdIntro_VTABLE_DECL__ Celeste_FlingBirdIntro_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_FlingBirdIntro);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FlingBirdIntro

extern /* public */ void Celeste_FlingBirdIntro__ctor__Microsoft_Xna_Framework_Vector2_System_Array__Microsoft_Xna_Framework_Vector2_System_Boolean(Celeste_FlingBirdIntro* this__, Microsoft_Xna_Framework_Vector2 position, il2c_arraytype(Microsoft_Xna_Framework_Vector2)* nodes, bool crashes);
extern /* public */ void Celeste_FlingBirdIntro__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_FlingBirdIntro* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 levelOffset);
extern /* public override */ void Celeste_FlingBirdIntro_Awake__Monocle_Scene(Celeste_FlingBirdIntro* this__, Monocle_Scene* scene);
extern /* private */ System_Collections_IEnumerator* Celeste_FlingBirdIntro_FlyTo__Microsoft_Xna_Framework_Vector2(Celeste_FlingBirdIntro* this__, Microsoft_Xna_Framework_Vector2 to);
extern /* public override */ void Celeste_FlingBirdIntro_Removed__Monocle_Scene(Celeste_FlingBirdIntro* this__, Monocle_Scene* scene);
extern /* private */ void Celeste_FlingBirdIntro_OnPlayer__Celeste_Player(Celeste_FlingBirdIntro* this__, Celeste_Player* player);
extern /* public override */ void Celeste_FlingBirdIntro_Update(Celeste_FlingBirdIntro* this__);
extern /* public */ System_Collections_IEnumerator* Celeste_FlingBirdIntro_DoGrabbingRoutine__Celeste_Player(Celeste_FlingBirdIntro* this__, Celeste_Player* player);
extern /* private */ void Celeste_FlingBirdIntro___ctor_b__11_0__System_String(Celeste_FlingBirdIntro* this__, System_String* _p0_);

////////////////////////////////////////////////////////////
// [1] Celeste.FlingBirdIntro.<DoGrabbingRoutine>d__18

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_FlingBirdIntro__DoGrabbingRoutine_d__18
{
    Celeste_FlingBirdIntro__DoGrabbingRoutine_d__18_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_FlingBirdIntro* __4__this;
    Celeste_Player* player;
    Celeste_Level* _level_5__2;
    float _sin_5__3;
    int32_t _index_5__4;
    Monocle_SimpleCurve _curve_5__5;
    float _duration2_5__6;
    float _p_5__7;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_FlingBirdIntro__DoGrabbingRoutine_d__18_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_FlingBirdIntro__DoGrabbingRoutine_d__18);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FlingBirdIntro.<DoGrabbingRoutine>d__18

extern /* public sealed */ void Celeste_FlingBirdIntro__DoGrabbingRoutine_d__18__ctor__System_Int32(Celeste_FlingBirdIntro__DoGrabbingRoutine_d__18* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_FlingBirdIntro__DoGrabbingRoutine_d__18_System_IDisposable_Dispose(Celeste_FlingBirdIntro__DoGrabbingRoutine_d__18* this__);
extern /* private sealed */ bool Celeste_FlingBirdIntro__DoGrabbingRoutine_d__18_MoveNext(Celeste_FlingBirdIntro__DoGrabbingRoutine_d__18* this__);
extern /* private sealed */ System_Object* Celeste_FlingBirdIntro__DoGrabbingRoutine_d__18_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_FlingBirdIntro__DoGrabbingRoutine_d__18* this__);
extern /* private sealed */ void Celeste_FlingBirdIntro__DoGrabbingRoutine_d__18_System_Collections_IEnumerator_Reset(Celeste_FlingBirdIntro__DoGrabbingRoutine_d__18* this__);
extern /* private sealed */ System_Object* Celeste_FlingBirdIntro__DoGrabbingRoutine_d__18_System_Collections_IEnumerator_get_Current(Celeste_FlingBirdIntro__DoGrabbingRoutine_d__18* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.FlingBirdIntro.<FlyTo>d__14

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_FlingBirdIntro__FlyTo_d__14
{
    Celeste_FlingBirdIntro__FlyTo_d__14_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_FlingBirdIntro* __4__this;
    Microsoft_Xna_Framework_Vector2 to;
    Microsoft_Xna_Framework_Vector2 _from_5__2;
    float _sine_5__3;
    float _p_5__4;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_FlingBirdIntro__FlyTo_d__14_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_FlingBirdIntro__FlyTo_d__14);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.FlingBirdIntro.<FlyTo>d__14

extern /* public sealed */ void Celeste_FlingBirdIntro__FlyTo_d__14__ctor__System_Int32(Celeste_FlingBirdIntro__FlyTo_d__14* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_FlingBirdIntro__FlyTo_d__14_System_IDisposable_Dispose(Celeste_FlingBirdIntro__FlyTo_d__14* this__);
extern /* private sealed */ bool Celeste_FlingBirdIntro__FlyTo_d__14_MoveNext(Celeste_FlingBirdIntro__FlyTo_d__14* this__);
extern /* private sealed */ System_Object* Celeste_FlingBirdIntro__FlyTo_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_FlingBirdIntro__FlyTo_d__14* this__);
extern /* private sealed */ void Celeste_FlingBirdIntro__FlyTo_d__14_System_Collections_IEnumerator_Reset(Celeste_FlingBirdIntro__FlyTo_d__14* this__);
extern /* private sealed */ System_Object* Celeste_FlingBirdIntro__FlyTo_d__14_System_Collections_IEnumerator_get_Current(Celeste_FlingBirdIntro__FlyTo_d__14* this__);

#endif

#ifdef __cplusplus
}
#endif
