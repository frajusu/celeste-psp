// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_ResortMirror Celeste_ResortMirror;
/* private sealed class */ typedef struct Celeste_ResortMirror___c__DisplayClass11_0 Celeste_ResortMirror___c__DisplayClass11_0;
/* private sealed class */ typedef struct Celeste_ResortMirror___c__DisplayClass11_1 Celeste_ResortMirror___c__DisplayClass11_1;
/* private sealed class */ typedef struct Celeste_ResortMirror__EvilAppearRoutine_d__13 Celeste_ResortMirror__EvilAppearRoutine_d__13;
/* private sealed class */ typedef struct Celeste_ResortMirror__FadeLights_d__14 Celeste_ResortMirror__FadeLights_d__14;
/* private sealed class */ typedef struct Celeste_ResortMirror__SmashRoutine_d__15 Celeste_ResortMirror__SmashRoutine_d__15;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_ResortMirror_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_ResortMirror___c__DisplayClass11_0_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_ResortMirror___c__DisplayClass11_1_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_ResortMirror__EvilAppearRoutine_d__13_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_ResortMirror__FadeLights_d__14_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_ResortMirror__SmashRoutine_d__15_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.ResortMirror

// [1-1-2] Class layout
/* public class */ struct Celeste_ResortMirror
{
    Celeste_ResortMirror_VTABLE_DECL__* vptr0__;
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
    bool smashed;
    Monocle_Image* bg;
    Monocle_Image* frame;
    Monocle_MTexture* glassfg;
    Monocle_Sprite* breakingGlass;
    Monocle_VirtualRenderTarget* mirror;
    float shineAlpha;
    float mirrorAlpha;
    Celeste_BadelineDummy* evil;
    bool shardReflection;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_ResortMirror_VTABLE_DECL__ Celeste_ResortMirror_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_ResortMirror);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ResortMirror

extern /* public */ void Celeste_ResortMirror__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_ResortMirror* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 offset);
extern /* public override */ void Celeste_ResortMirror_Added__Monocle_Scene(Celeste_ResortMirror* this__, Monocle_Scene* scene);
extern /* public */ void Celeste_ResortMirror_EvilAppear(Celeste_ResortMirror* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_ResortMirror_EvilAppearRoutine(Celeste_ResortMirror* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_ResortMirror_FadeLights(Celeste_ResortMirror* this__);
extern /* public */ System_Collections_IEnumerator* Celeste_ResortMirror_SmashRoutine(Celeste_ResortMirror* this__);
extern /* public */ void Celeste_ResortMirror_Broken(Celeste_ResortMirror* this__);
extern /* private */ void Celeste_ResortMirror_BeforeRender(Celeste_ResortMirror* this__);
extern /* public override */ void Celeste_ResortMirror_Render(Celeste_ResortMirror* this__);
extern /* public override */ void Celeste_ResortMirror_SceneEnd__Monocle_Scene(Celeste_ResortMirror* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_ResortMirror_Removed__Monocle_Scene(Celeste_ResortMirror* this__, Monocle_Scene* scene);
extern /* private */ void Celeste_ResortMirror_Dispose(Celeste_ResortMirror* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.ResortMirror.<>c__DisplayClass11_0

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_ResortMirror___c__DisplayClass11_0
{
    Celeste_ResortMirror___c__DisplayClass11_0_VTABLE_DECL__* vptr0__;
    Monocle_MTexture* glassbg;
    int32_t w;
    int32_t h;
    Monocle_MTexture* temp;
    Celeste_ResortMirror* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_ResortMirror___c__DisplayClass11_0_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_ResortMirror___c__DisplayClass11_0);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ResortMirror.<>c__DisplayClass11_0

extern /* public sealed */ void Celeste_ResortMirror___c__DisplayClass11_0__ctor(Celeste_ResortMirror___c__DisplayClass11_0* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.ResortMirror.<>c__DisplayClass11_1

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_ResortMirror___c__DisplayClass11_1
{
    Celeste_ResortMirror___c__DisplayClass11_1_VTABLE_DECL__* vptr0__;
    Monocle_MTexture* shard;
    Celeste_MirrorSurface* surface;
    Celeste_ResortMirror___c__DisplayClass11_0* CS___8__locals1;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_ResortMirror___c__DisplayClass11_1_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_ResortMirror___c__DisplayClass11_1);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ResortMirror.<>c__DisplayClass11_1

extern /* public sealed */ void Celeste_ResortMirror___c__DisplayClass11_1__ctor(Celeste_ResortMirror___c__DisplayClass11_1* this__);
extern /* internal sealed */ void Celeste_ResortMirror___c__DisplayClass11_1__Added_b__0(Celeste_ResortMirror___c__DisplayClass11_1* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.ResortMirror.<EvilAppearRoutine>d__13

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_ResortMirror__EvilAppearRoutine_d__13
{
    Celeste_ResortMirror__EvilAppearRoutine_d__13_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_ResortMirror* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_ResortMirror__EvilAppearRoutine_d__13_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_ResortMirror__EvilAppearRoutine_d__13);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ResortMirror.<EvilAppearRoutine>d__13

extern /* public sealed */ void Celeste_ResortMirror__EvilAppearRoutine_d__13__ctor__System_Int32(Celeste_ResortMirror__EvilAppearRoutine_d__13* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_ResortMirror__EvilAppearRoutine_d__13_System_IDisposable_Dispose(Celeste_ResortMirror__EvilAppearRoutine_d__13* this__);
extern /* private sealed */ bool Celeste_ResortMirror__EvilAppearRoutine_d__13_MoveNext(Celeste_ResortMirror__EvilAppearRoutine_d__13* this__);
extern /* private sealed */ System_Object* Celeste_ResortMirror__EvilAppearRoutine_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_ResortMirror__EvilAppearRoutine_d__13* this__);
extern /* private sealed */ void Celeste_ResortMirror__EvilAppearRoutine_d__13_System_Collections_IEnumerator_Reset(Celeste_ResortMirror__EvilAppearRoutine_d__13* this__);
extern /* private sealed */ System_Object* Celeste_ResortMirror__EvilAppearRoutine_d__13_System_Collections_IEnumerator_get_Current(Celeste_ResortMirror__EvilAppearRoutine_d__13* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.ResortMirror.<FadeLights>d__14

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_ResortMirror__FadeLights_d__14
{
    Celeste_ResortMirror__FadeLights_d__14_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_ResortMirror* __4__this;
    Celeste_Level* _level_5__2;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_ResortMirror__FadeLights_d__14_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_ResortMirror__FadeLights_d__14);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ResortMirror.<FadeLights>d__14

extern /* public sealed */ void Celeste_ResortMirror__FadeLights_d__14__ctor__System_Int32(Celeste_ResortMirror__FadeLights_d__14* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_ResortMirror__FadeLights_d__14_System_IDisposable_Dispose(Celeste_ResortMirror__FadeLights_d__14* this__);
extern /* private sealed */ bool Celeste_ResortMirror__FadeLights_d__14_MoveNext(Celeste_ResortMirror__FadeLights_d__14* this__);
extern /* private sealed */ System_Object* Celeste_ResortMirror__FadeLights_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_ResortMirror__FadeLights_d__14* this__);
extern /* private sealed */ void Celeste_ResortMirror__FadeLights_d__14_System_Collections_IEnumerator_Reset(Celeste_ResortMirror__FadeLights_d__14* this__);
extern /* private sealed */ System_Object* Celeste_ResortMirror__FadeLights_d__14_System_Collections_IEnumerator_get_Current(Celeste_ResortMirror__FadeLights_d__14* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.ResortMirror.<SmashRoutine>d__15

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_ResortMirror__SmashRoutine_d__15
{
    Celeste_ResortMirror__SmashRoutine_d__15_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_ResortMirror* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_ResortMirror__SmashRoutine_d__15_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_ResortMirror__SmashRoutine_d__15);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ResortMirror.<SmashRoutine>d__15

extern /* public sealed */ void Celeste_ResortMirror__SmashRoutine_d__15__ctor__System_Int32(Celeste_ResortMirror__SmashRoutine_d__15* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_ResortMirror__SmashRoutine_d__15_System_IDisposable_Dispose(Celeste_ResortMirror__SmashRoutine_d__15* this__);
extern /* private sealed */ bool Celeste_ResortMirror__SmashRoutine_d__15_MoveNext(Celeste_ResortMirror__SmashRoutine_d__15* this__);
extern /* private sealed */ System_Object* Celeste_ResortMirror__SmashRoutine_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_ResortMirror__SmashRoutine_d__15* this__);
extern /* private sealed */ void Celeste_ResortMirror__SmashRoutine_d__15_System_Collections_IEnumerator_Reset(Celeste_ResortMirror__SmashRoutine_d__15* this__);
extern /* private sealed */ System_Object* Celeste_ResortMirror__SmashRoutine_d__15_System_Collections_IEnumerator_get_Current(Celeste_ResortMirror__SmashRoutine_d__15* this__);

#endif

#ifdef __cplusplus
}
#endif
