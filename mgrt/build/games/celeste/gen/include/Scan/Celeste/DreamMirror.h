// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_DreamMirror Celeste_DreamMirror;
/* private sealed class */ typedef struct Celeste_DreamMirror___c__DisplayClass21_0 Celeste_DreamMirror___c__DisplayClass21_0;
/* private sealed class */ typedef struct Celeste_DreamMirror__BreakRoutine_d__26 Celeste_DreamMirror__BreakRoutine_d__26;
/* private sealed class */ typedef struct Celeste_DreamMirror__InteractRoutine_d__25 Celeste_DreamMirror__InteractRoutine_d__25;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_DreamMirror_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_DreamMirror___c__DisplayClass21_0_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_DreamMirror__BreakRoutine_d__26_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_DreamMirror__InteractRoutine_d__25_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.DreamMirror

// [1-1-2] Class layout
/* public class */ struct Celeste_DreamMirror
{
    Celeste_DreamMirror_VTABLE_DECL__* vptr0__;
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
    Monocle_Image* frame;
    Monocle_MTexture* glassbg;
    Monocle_MTexture* glassfg;
    Monocle_Sprite* breakingGlass;
    Monocle_Hitbox* hitbox;
    Monocle_VirtualRenderTarget* mirror;
    float shineAlpha;
    float shineOffset;
    Monocle_Entity* reflection;
    Celeste_PlayerSprite* reflectionSprite;
    Celeste_PlayerHair* reflectionHair;
    float reflectionAlpha;
    bool autoUpdateReflection;
    Celeste_BadelineDummy* badeline;
    bool smashed;
    bool smashEnded;
    bool updateShine;
    Monocle_Coroutine* smashCoroutine;
    Celeste_SoundSource* sfx;
    Celeste_SoundSource* sfxSting;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_DreamMirror_VTABLE_DECL__ Celeste_DreamMirror_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_DreamMirror);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.DreamMirror

extern Monocle_ParticleType** Celeste_DreamMirror_P_Shatter_HANDLER__(void);
/* public static */ #define Celeste_DreamMirror_P_Shatter_REF__ (Celeste_DreamMirror_P_Shatter_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.DreamMirror

extern /* public */ void Celeste_DreamMirror__ctor__Microsoft_Xna_Framework_Vector2(Celeste_DreamMirror* this__, Microsoft_Xna_Framework_Vector2 position);
extern /* public override */ void Celeste_DreamMirror_Added__Monocle_Scene(Celeste_DreamMirror* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_DreamMirror_Update(Celeste_DreamMirror* this__);
extern /* private */ void Celeste_DreamMirror_BeforeRender(Celeste_DreamMirror* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_DreamMirror_InteractRoutine(Celeste_DreamMirror* this__);
extern /* public */ System_Collections_IEnumerator* Celeste_DreamMirror_BreakRoutine__System_Int32(Celeste_DreamMirror* this__, int32_t direction);
extern /* public */ void Celeste_DreamMirror_Broken__System_Boolean(Celeste_DreamMirror* this__, bool wasSkipped);
extern /* public override */ void Celeste_DreamMirror_Render(Celeste_DreamMirror* this__);
extern /* public override */ void Celeste_DreamMirror_SceneEnd__Monocle_Scene(Celeste_DreamMirror* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_DreamMirror_Removed__Monocle_Scene(Celeste_DreamMirror* this__, Monocle_Scene* scene);
extern /* private */ void Celeste_DreamMirror_Dispose(Celeste_DreamMirror* this__);
extern /* private */ void Celeste_DreamMirror__Added_b__22_0__System_String(Celeste_DreamMirror* this__, System_String* anim);

////////////////////////////////////////////////////////////
// [1] Celeste.DreamMirror.<>c__DisplayClass21_0

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_DreamMirror___c__DisplayClass21_0
{
    Celeste_DreamMirror___c__DisplayClass21_0_VTABLE_DECL__* vptr0__;
    Monocle_MTexture* shard;
    Celeste_MirrorSurface* surface;
    Celeste_DreamMirror* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_DreamMirror___c__DisplayClass21_0_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_DreamMirror___c__DisplayClass21_0);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.DreamMirror.<>c__DisplayClass21_0

extern /* public sealed */ void Celeste_DreamMirror___c__DisplayClass21_0__ctor(Celeste_DreamMirror___c__DisplayClass21_0* this__);
extern /* internal sealed */ void Celeste_DreamMirror___c__DisplayClass21_0___ctor_b__0(Celeste_DreamMirror___c__DisplayClass21_0* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.DreamMirror.<BreakRoutine>d__26

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_DreamMirror__BreakRoutine_d__26
{
    Celeste_DreamMirror__BreakRoutine_d__26_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_DreamMirror* __4__this;
    int32_t direction;
    float _speed_5__2;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_DreamMirror__BreakRoutine_d__26_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_DreamMirror__BreakRoutine_d__26);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.DreamMirror.<BreakRoutine>d__26

extern /* public sealed */ void Celeste_DreamMirror__BreakRoutine_d__26__ctor__System_Int32(Celeste_DreamMirror__BreakRoutine_d__26* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_DreamMirror__BreakRoutine_d__26_System_IDisposable_Dispose(Celeste_DreamMirror__BreakRoutine_d__26* this__);
extern /* private sealed */ bool Celeste_DreamMirror__BreakRoutine_d__26_MoveNext(Celeste_DreamMirror__BreakRoutine_d__26* this__);
extern /* private sealed */ System_Object* Celeste_DreamMirror__BreakRoutine_d__26_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_DreamMirror__BreakRoutine_d__26* this__);
extern /* private sealed */ void Celeste_DreamMirror__BreakRoutine_d__26_System_Collections_IEnumerator_Reset(Celeste_DreamMirror__BreakRoutine_d__26* this__);
extern /* private sealed */ System_Object* Celeste_DreamMirror__BreakRoutine_d__26_System_Collections_IEnumerator_get_Current(Celeste_DreamMirror__BreakRoutine_d__26* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.DreamMirror.<InteractRoutine>d__25

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_DreamMirror__InteractRoutine_d__25
{
    Celeste_DreamMirror__InteractRoutine_d__25_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_DreamMirror* __4__this;
    Celeste_Player* _player_5__2;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_DreamMirror__InteractRoutine_d__25_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_DreamMirror__InteractRoutine_d__25);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.DreamMirror.<InteractRoutine>d__25

extern /* public sealed */ void Celeste_DreamMirror__InteractRoutine_d__25__ctor__System_Int32(Celeste_DreamMirror__InteractRoutine_d__25* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_DreamMirror__InteractRoutine_d__25_System_IDisposable_Dispose(Celeste_DreamMirror__InteractRoutine_d__25* this__);
extern /* private sealed */ bool Celeste_DreamMirror__InteractRoutine_d__25_MoveNext(Celeste_DreamMirror__InteractRoutine_d__25* this__);
extern /* private sealed */ System_Object* Celeste_DreamMirror__InteractRoutine_d__25_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_DreamMirror__InteractRoutine_d__25* this__);
extern /* private sealed */ void Celeste_DreamMirror__InteractRoutine_d__25_System_Collections_IEnumerator_Reset(Celeste_DreamMirror__InteractRoutine_d__25* this__);
extern /* private sealed */ System_Object* Celeste_DreamMirror__InteractRoutine_d__25_System_Collections_IEnumerator_get_Current(Celeste_DreamMirror__InteractRoutine_d__25* this__);

#endif

#ifdef __cplusplus
}
#endif
