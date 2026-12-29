// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_CSGEN_StrawberrySeeds Celeste_CSGEN_StrawberrySeeds;
/* private sealed class */ typedef struct Celeste_CSGEN_StrawberrySeeds___c__DisplayClass8_0 Celeste_CSGEN_StrawberrySeeds___c__DisplayClass8_0;
/* private sealed class */ typedef struct Celeste_CSGEN_StrawberrySeeds__Cutscene_d__7 Celeste_CSGEN_StrawberrySeeds__Cutscene_d__7;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_CutsceneEntity_VTABLE_DECL___ Celeste_CSGEN_StrawberrySeeds_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CSGEN_StrawberrySeeds___c__DisplayClass8_0_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CSGEN_StrawberrySeeds__Cutscene_d__7_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.CSGEN_StrawberrySeeds

// [1-1-2] Class layout
/* public class */ struct Celeste_CSGEN_StrawberrySeeds
{
    Celeste_CSGEN_StrawberrySeeds_VTABLE_DECL__* vptr0__;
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
    bool WasSkipped;
    bool RemoveOnSkipped;
    bool EndingChapterAfter;
    Celeste_Level* Level;
    bool baseField19__;
    bool baseField20__;
    Celeste_Strawberry* strawberry;
    Microsoft_Xna_Framework_Vector2 cameraStart;
    Monocle_ParticleSystem* system;
    FMOD_Studio_EventInstance* snapshot;
    FMOD_Studio_EventInstance* sfx;
};

// [1-5-2] VTable (Derived from Celeste.CutsceneEntity)
extern Celeste_CSGEN_StrawberrySeeds_VTABLE_DECL__ Celeste_CSGEN_StrawberrySeeds_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CSGEN_StrawberrySeeds);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CSGEN_StrawberrySeeds

extern /* public */ void Celeste_CSGEN_StrawberrySeeds__ctor__Celeste_Strawberry(Celeste_CSGEN_StrawberrySeeds* this__, Celeste_Strawberry* strawberry);
extern /* public override */ void Celeste_CSGEN_StrawberrySeeds_OnBegin__Celeste_Level(Celeste_CSGEN_StrawberrySeeds* this__, Celeste_Level* level);
extern /* private */ System_Collections_IEnumerator* Celeste_CSGEN_StrawberrySeeds_Cutscene__Celeste_Level(Celeste_CSGEN_StrawberrySeeds* this__, Celeste_Level* level);
extern /* public override */ void Celeste_CSGEN_StrawberrySeeds_OnEnd__Celeste_Level(Celeste_CSGEN_StrawberrySeeds* this__, Celeste_Level* level);
extern /* private */ void Celeste_CSGEN_StrawberrySeeds_EndSfx(Celeste_CSGEN_StrawberrySeeds* this__);
extern /* public override */ void Celeste_CSGEN_StrawberrySeeds_Removed__Monocle_Scene(Celeste_CSGEN_StrawberrySeeds* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_CSGEN_StrawberrySeeds_SceneEnd__Monocle_Scene(Celeste_CSGEN_StrawberrySeeds* this__, Monocle_Scene* scene);

////////////////////////////////////////////////////////////
// [1] Celeste.CSGEN_StrawberrySeeds.<>c__DisplayClass8_0

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CSGEN_StrawberrySeeds___c__DisplayClass8_0
{
    Celeste_CSGEN_StrawberrySeeds___c__DisplayClass8_0_VTABLE_DECL__* vptr0__;
    Celeste_CSGEN_StrawberrySeeds* __4__this;
    Celeste_Level* level;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CSGEN_StrawberrySeeds___c__DisplayClass8_0_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CSGEN_StrawberrySeeds___c__DisplayClass8_0);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CSGEN_StrawberrySeeds.<>c__DisplayClass8_0

extern /* public sealed */ void Celeste_CSGEN_StrawberrySeeds___c__DisplayClass8_0__ctor(Celeste_CSGEN_StrawberrySeeds___c__DisplayClass8_0* this__);
extern /* internal sealed */ void Celeste_CSGEN_StrawberrySeeds___c__DisplayClass8_0__OnEnd_b__0(Celeste_CSGEN_StrawberrySeeds___c__DisplayClass8_0* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CSGEN_StrawberrySeeds.<Cutscene>d__7

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CSGEN_StrawberrySeeds__Cutscene_d__7
{
    Celeste_CSGEN_StrawberrySeeds__Cutscene_d__7_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CSGEN_StrawberrySeeds* __4__this;
    Celeste_Level* level;
    float _dist_5__2;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CSGEN_StrawberrySeeds__Cutscene_d__7_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CSGEN_StrawberrySeeds__Cutscene_d__7);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CSGEN_StrawberrySeeds.<Cutscene>d__7

extern /* public sealed */ void Celeste_CSGEN_StrawberrySeeds__Cutscene_d__7__ctor__System_Int32(Celeste_CSGEN_StrawberrySeeds__Cutscene_d__7* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CSGEN_StrawberrySeeds__Cutscene_d__7_System_IDisposable_Dispose(Celeste_CSGEN_StrawberrySeeds__Cutscene_d__7* this__);
extern /* private sealed */ bool Celeste_CSGEN_StrawberrySeeds__Cutscene_d__7_MoveNext(Celeste_CSGEN_StrawberrySeeds__Cutscene_d__7* this__);
extern /* private sealed */ System_Object* Celeste_CSGEN_StrawberrySeeds__Cutscene_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CSGEN_StrawberrySeeds__Cutscene_d__7* this__);
extern /* private sealed */ void Celeste_CSGEN_StrawberrySeeds__Cutscene_d__7_System_Collections_IEnumerator_Reset(Celeste_CSGEN_StrawberrySeeds__Cutscene_d__7* this__);
extern /* private sealed */ System_Object* Celeste_CSGEN_StrawberrySeeds__Cutscene_d__7_System_Collections_IEnumerator_get_Current(Celeste_CSGEN_StrawberrySeeds__Cutscene_d__7* this__);

#endif

#ifdef __cplusplus
}
#endif
