// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_CS10_CatchTheBird Celeste_CS10_CatchTheBird;
/* private sealed class */ typedef struct Celeste_CS10_CatchTheBird__ApproachBird_d__12 Celeste_CS10_CatchTheBird__ApproachBird_d__12;
/* private sealed class */ typedef struct Celeste_CS10_CatchTheBird__ApproachBirdAgain_d__13 Celeste_CS10_CatchTheBird__ApproachBirdAgain_d__13;
/* private sealed class */ typedef struct Celeste_CS10_CatchTheBird__BadelineAppears_d__14 Celeste_CS10_CatchTheBird__BadelineAppears_d__14;
/* private sealed class */ typedef struct Celeste_CS10_CatchTheBird__BadelineHugs_d__17 Celeste_CS10_CatchTheBird__BadelineHugs_d__17;
/* private sealed class */ typedef struct Celeste_CS10_CatchTheBird__BirdLooksHurt_d__10 Celeste_CS10_CatchTheBird__BirdLooksHurt_d__10;
/* private sealed class */ typedef struct Celeste_CS10_CatchTheBird__BirdSquakOnGround_d__11 Celeste_CS10_CatchTheBird__BirdSquakOnGround_d__11;
/* private sealed class */ typedef struct Celeste_CS10_CatchTheBird__BirdTwitches_d__9 Celeste_CS10_CatchTheBird__BirdTwitches_d__9;
/* private sealed class */ typedef struct Celeste_CS10_CatchTheBird__Cutscene_d__8 Celeste_CS10_CatchTheBird__Cutscene_d__8;
/* private sealed class */ typedef struct Celeste_CS10_CatchTheBird__MadelineSits_d__16 Celeste_CS10_CatchTheBird__MadelineSits_d__16;
/* private sealed class */ typedef struct Celeste_CS10_CatchTheBird__ShiftCameraToBird_d__19 Celeste_CS10_CatchTheBird__ShiftCameraToBird_d__19;
/* private sealed class */ typedef struct Celeste_CS10_CatchTheBird__StandUp_d__18 Celeste_CS10_CatchTheBird__StandUp_d__18;
/* private sealed class */ typedef struct Celeste_CS10_CatchTheBird__WaitABeat_d__15 Celeste_CS10_CatchTheBird__WaitABeat_d__15;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_CutsceneEntity_VTABLE_DECL___ Celeste_CS10_CatchTheBird_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS10_CatchTheBird__ApproachBird_d__12_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS10_CatchTheBird__ApproachBirdAgain_d__13_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS10_CatchTheBird__BadelineAppears_d__14_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS10_CatchTheBird__BadelineHugs_d__17_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS10_CatchTheBird__BirdLooksHurt_d__10_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS10_CatchTheBird__BirdSquakOnGround_d__11_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS10_CatchTheBird__BirdTwitches_d__9_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS10_CatchTheBird__Cutscene_d__8_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS10_CatchTheBird__MadelineSits_d__16_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS10_CatchTheBird__ShiftCameraToBird_d__19_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS10_CatchTheBird__StandUp_d__18_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS10_CatchTheBird__WaitABeat_d__15_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.CS10_CatchTheBird

// [1-1-2] Class layout
/* public class */ struct Celeste_CS10_CatchTheBird
{
    Celeste_CS10_CatchTheBird_VTABLE_DECL__* vptr0__;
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
    Celeste_Player* player;
    Celeste_FlingBirdIntro* flingBird;
    Celeste_BadelineDummy* badeline;
    Celeste_BirdNPC* bird;
    Microsoft_Xna_Framework_Vector2 birdWaitPosition;
    FMOD_Studio_EventInstance* snapshot;
};

// [1-5-2] VTable (Derived from Celeste.CutsceneEntity)
extern Celeste_CS10_CatchTheBird_VTABLE_DECL__ Celeste_CS10_CatchTheBird_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS10_CatchTheBird);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_CatchTheBird

extern /* public */ void Celeste_CS10_CatchTheBird__ctor__Celeste_Player_Celeste_FlingBirdIntro(Celeste_CS10_CatchTheBird* this__, Celeste_Player* player, Celeste_FlingBirdIntro* flingBird);
extern /* public override */ void Celeste_CS10_CatchTheBird_OnBegin__Celeste_Level(Celeste_CS10_CatchTheBird* this__, Celeste_Level* level);
extern /* private */ System_Collections_IEnumerator* Celeste_CS10_CatchTheBird_Cutscene__Celeste_Level(Celeste_CS10_CatchTheBird* this__, Celeste_Level* level);
extern /* private */ System_Collections_IEnumerator* Celeste_CS10_CatchTheBird_BirdTwitches__System_String(Celeste_CS10_CatchTheBird* this__, System_String* sfx);
extern /* private */ System_Collections_IEnumerator* Celeste_CS10_CatchTheBird_BirdLooksHurt(Celeste_CS10_CatchTheBird* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS10_CatchTheBird_BirdSquakOnGround(Celeste_CS10_CatchTheBird* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS10_CatchTheBird_ApproachBird(Celeste_CS10_CatchTheBird* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS10_CatchTheBird_ApproachBirdAgain(Celeste_CS10_CatchTheBird* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS10_CatchTheBird_BadelineAppears(Celeste_CS10_CatchTheBird* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS10_CatchTheBird_WaitABeat(Celeste_CS10_CatchTheBird* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS10_CatchTheBird_MadelineSits(Celeste_CS10_CatchTheBird* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS10_CatchTheBird_BadelineHugs(Celeste_CS10_CatchTheBird* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS10_CatchTheBird_StandUp(Celeste_CS10_CatchTheBird* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS10_CatchTheBird_ShiftCameraToBird(Celeste_CS10_CatchTheBird* this__);
extern /* public override */ void Celeste_CS10_CatchTheBird_OnEnd__Celeste_Level(Celeste_CS10_CatchTheBird* this__, Celeste_Level* level);
extern /* public override */ void Celeste_CS10_CatchTheBird_Removed__Monocle_Scene(Celeste_CS10_CatchTheBird* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_CS10_CatchTheBird_SceneEnd__Monocle_Scene(Celeste_CS10_CatchTheBird* this__, Monocle_Scene* scene);
extern /* public static */ void Celeste_CS10_CatchTheBird_HandlePostCutsceneSpawn__Celeste_FlingBirdIntro_Celeste_Level(Celeste_FlingBirdIntro* flingBird, Celeste_Level* level);

////////////////////////////////////////////////////////////
// [1] Celeste.CS10_CatchTheBird.<ApproachBird>d__12

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS10_CatchTheBird__ApproachBird_d__12
{
    Celeste_CS10_CatchTheBird__ApproachBird_d__12_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS10_CatchTheBird* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS10_CatchTheBird__ApproachBird_d__12_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS10_CatchTheBird__ApproachBird_d__12);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_CatchTheBird.<ApproachBird>d__12

extern /* public sealed */ void Celeste_CS10_CatchTheBird__ApproachBird_d__12__ctor__System_Int32(Celeste_CS10_CatchTheBird__ApproachBird_d__12* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS10_CatchTheBird__ApproachBird_d__12_System_IDisposable_Dispose(Celeste_CS10_CatchTheBird__ApproachBird_d__12* this__);
extern /* private sealed */ bool Celeste_CS10_CatchTheBird__ApproachBird_d__12_MoveNext(Celeste_CS10_CatchTheBird__ApproachBird_d__12* this__);
extern /* private sealed */ System_Object* Celeste_CS10_CatchTheBird__ApproachBird_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_CatchTheBird__ApproachBird_d__12* this__);
extern /* private sealed */ void Celeste_CS10_CatchTheBird__ApproachBird_d__12_System_Collections_IEnumerator_Reset(Celeste_CS10_CatchTheBird__ApproachBird_d__12* this__);
extern /* private sealed */ System_Object* Celeste_CS10_CatchTheBird__ApproachBird_d__12_System_Collections_IEnumerator_get_Current(Celeste_CS10_CatchTheBird__ApproachBird_d__12* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS10_CatchTheBird.<ApproachBirdAgain>d__13

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS10_CatchTheBird__ApproachBirdAgain_d__13
{
    Celeste_CS10_CatchTheBird__ApproachBirdAgain_d__13_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS10_CatchTheBird* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS10_CatchTheBird__ApproachBirdAgain_d__13_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS10_CatchTheBird__ApproachBirdAgain_d__13);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_CatchTheBird.<ApproachBirdAgain>d__13

extern /* public sealed */ void Celeste_CS10_CatchTheBird__ApproachBirdAgain_d__13__ctor__System_Int32(Celeste_CS10_CatchTheBird__ApproachBirdAgain_d__13* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS10_CatchTheBird__ApproachBirdAgain_d__13_System_IDisposable_Dispose(Celeste_CS10_CatchTheBird__ApproachBirdAgain_d__13* this__);
extern /* private sealed */ bool Celeste_CS10_CatchTheBird__ApproachBirdAgain_d__13_MoveNext(Celeste_CS10_CatchTheBird__ApproachBirdAgain_d__13* this__);
extern /* private sealed */ System_Object* Celeste_CS10_CatchTheBird__ApproachBirdAgain_d__13_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_CatchTheBird__ApproachBirdAgain_d__13* this__);
extern /* private sealed */ void Celeste_CS10_CatchTheBird__ApproachBirdAgain_d__13_System_Collections_IEnumerator_Reset(Celeste_CS10_CatchTheBird__ApproachBirdAgain_d__13* this__);
extern /* private sealed */ System_Object* Celeste_CS10_CatchTheBird__ApproachBirdAgain_d__13_System_Collections_IEnumerator_get_Current(Celeste_CS10_CatchTheBird__ApproachBirdAgain_d__13* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS10_CatchTheBird.<BadelineAppears>d__14

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS10_CatchTheBird__BadelineAppears_d__14
{
    Celeste_CS10_CatchTheBird__BadelineAppears_d__14_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS10_CatchTheBird* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS10_CatchTheBird__BadelineAppears_d__14_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS10_CatchTheBird__BadelineAppears_d__14);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_CatchTheBird.<BadelineAppears>d__14

extern /* public sealed */ void Celeste_CS10_CatchTheBird__BadelineAppears_d__14__ctor__System_Int32(Celeste_CS10_CatchTheBird__BadelineAppears_d__14* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS10_CatchTheBird__BadelineAppears_d__14_System_IDisposable_Dispose(Celeste_CS10_CatchTheBird__BadelineAppears_d__14* this__);
extern /* private sealed */ bool Celeste_CS10_CatchTheBird__BadelineAppears_d__14_MoveNext(Celeste_CS10_CatchTheBird__BadelineAppears_d__14* this__);
extern /* private sealed */ System_Object* Celeste_CS10_CatchTheBird__BadelineAppears_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_CatchTheBird__BadelineAppears_d__14* this__);
extern /* private sealed */ void Celeste_CS10_CatchTheBird__BadelineAppears_d__14_System_Collections_IEnumerator_Reset(Celeste_CS10_CatchTheBird__BadelineAppears_d__14* this__);
extern /* private sealed */ System_Object* Celeste_CS10_CatchTheBird__BadelineAppears_d__14_System_Collections_IEnumerator_get_Current(Celeste_CS10_CatchTheBird__BadelineAppears_d__14* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS10_CatchTheBird.<BadelineHugs>d__17

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS10_CatchTheBird__BadelineHugs_d__17
{
    Celeste_CS10_CatchTheBird__BadelineHugs_d__17_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS10_CatchTheBird* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS10_CatchTheBird__BadelineHugs_d__17_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS10_CatchTheBird__BadelineHugs_d__17);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_CatchTheBird.<BadelineHugs>d__17

extern /* public sealed */ void Celeste_CS10_CatchTheBird__BadelineHugs_d__17__ctor__System_Int32(Celeste_CS10_CatchTheBird__BadelineHugs_d__17* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS10_CatchTheBird__BadelineHugs_d__17_System_IDisposable_Dispose(Celeste_CS10_CatchTheBird__BadelineHugs_d__17* this__);
extern /* private sealed */ bool Celeste_CS10_CatchTheBird__BadelineHugs_d__17_MoveNext(Celeste_CS10_CatchTheBird__BadelineHugs_d__17* this__);
extern /* private sealed */ System_Object* Celeste_CS10_CatchTheBird__BadelineHugs_d__17_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_CatchTheBird__BadelineHugs_d__17* this__);
extern /* private sealed */ void Celeste_CS10_CatchTheBird__BadelineHugs_d__17_System_Collections_IEnumerator_Reset(Celeste_CS10_CatchTheBird__BadelineHugs_d__17* this__);
extern /* private sealed */ System_Object* Celeste_CS10_CatchTheBird__BadelineHugs_d__17_System_Collections_IEnumerator_get_Current(Celeste_CS10_CatchTheBird__BadelineHugs_d__17* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS10_CatchTheBird.<BirdLooksHurt>d__10

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS10_CatchTheBird__BirdLooksHurt_d__10
{
    Celeste_CS10_CatchTheBird__BirdLooksHurt_d__10_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS10_CatchTheBird* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS10_CatchTheBird__BirdLooksHurt_d__10_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS10_CatchTheBird__BirdLooksHurt_d__10);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_CatchTheBird.<BirdLooksHurt>d__10

extern /* public sealed */ void Celeste_CS10_CatchTheBird__BirdLooksHurt_d__10__ctor__System_Int32(Celeste_CS10_CatchTheBird__BirdLooksHurt_d__10* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS10_CatchTheBird__BirdLooksHurt_d__10_System_IDisposable_Dispose(Celeste_CS10_CatchTheBird__BirdLooksHurt_d__10* this__);
extern /* private sealed */ bool Celeste_CS10_CatchTheBird__BirdLooksHurt_d__10_MoveNext(Celeste_CS10_CatchTheBird__BirdLooksHurt_d__10* this__);
extern /* private sealed */ System_Object* Celeste_CS10_CatchTheBird__BirdLooksHurt_d__10_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_CatchTheBird__BirdLooksHurt_d__10* this__);
extern /* private sealed */ void Celeste_CS10_CatchTheBird__BirdLooksHurt_d__10_System_Collections_IEnumerator_Reset(Celeste_CS10_CatchTheBird__BirdLooksHurt_d__10* this__);
extern /* private sealed */ System_Object* Celeste_CS10_CatchTheBird__BirdLooksHurt_d__10_System_Collections_IEnumerator_get_Current(Celeste_CS10_CatchTheBird__BirdLooksHurt_d__10* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS10_CatchTheBird.<BirdSquakOnGround>d__11

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS10_CatchTheBird__BirdSquakOnGround_d__11
{
    Celeste_CS10_CatchTheBird__BirdSquakOnGround_d__11_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS10_CatchTheBird* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS10_CatchTheBird__BirdSquakOnGround_d__11_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS10_CatchTheBird__BirdSquakOnGround_d__11);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_CatchTheBird.<BirdSquakOnGround>d__11

extern /* public sealed */ void Celeste_CS10_CatchTheBird__BirdSquakOnGround_d__11__ctor__System_Int32(Celeste_CS10_CatchTheBird__BirdSquakOnGround_d__11* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS10_CatchTheBird__BirdSquakOnGround_d__11_System_IDisposable_Dispose(Celeste_CS10_CatchTheBird__BirdSquakOnGround_d__11* this__);
extern /* private sealed */ bool Celeste_CS10_CatchTheBird__BirdSquakOnGround_d__11_MoveNext(Celeste_CS10_CatchTheBird__BirdSquakOnGround_d__11* this__);
extern /* private sealed */ System_Object* Celeste_CS10_CatchTheBird__BirdSquakOnGround_d__11_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_CatchTheBird__BirdSquakOnGround_d__11* this__);
extern /* private sealed */ void Celeste_CS10_CatchTheBird__BirdSquakOnGround_d__11_System_Collections_IEnumerator_Reset(Celeste_CS10_CatchTheBird__BirdSquakOnGround_d__11* this__);
extern /* private sealed */ System_Object* Celeste_CS10_CatchTheBird__BirdSquakOnGround_d__11_System_Collections_IEnumerator_get_Current(Celeste_CS10_CatchTheBird__BirdSquakOnGround_d__11* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS10_CatchTheBird.<BirdTwitches>d__9

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS10_CatchTheBird__BirdTwitches_d__9
{
    Celeste_CS10_CatchTheBird__BirdTwitches_d__9_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS10_CatchTheBird* __4__this;
    System_String* sfx;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS10_CatchTheBird__BirdTwitches_d__9_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS10_CatchTheBird__BirdTwitches_d__9);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_CatchTheBird.<BirdTwitches>d__9

extern /* public sealed */ void Celeste_CS10_CatchTheBird__BirdTwitches_d__9__ctor__System_Int32(Celeste_CS10_CatchTheBird__BirdTwitches_d__9* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS10_CatchTheBird__BirdTwitches_d__9_System_IDisposable_Dispose(Celeste_CS10_CatchTheBird__BirdTwitches_d__9* this__);
extern /* private sealed */ bool Celeste_CS10_CatchTheBird__BirdTwitches_d__9_MoveNext(Celeste_CS10_CatchTheBird__BirdTwitches_d__9* this__);
extern /* private sealed */ System_Object* Celeste_CS10_CatchTheBird__BirdTwitches_d__9_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_CatchTheBird__BirdTwitches_d__9* this__);
extern /* private sealed */ void Celeste_CS10_CatchTheBird__BirdTwitches_d__9_System_Collections_IEnumerator_Reset(Celeste_CS10_CatchTheBird__BirdTwitches_d__9* this__);
extern /* private sealed */ System_Object* Celeste_CS10_CatchTheBird__BirdTwitches_d__9_System_Collections_IEnumerator_get_Current(Celeste_CS10_CatchTheBird__BirdTwitches_d__9* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS10_CatchTheBird.<Cutscene>d__8

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS10_CatchTheBird__Cutscene_d__8
{
    Celeste_CS10_CatchTheBird__Cutscene_d__8_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS10_CatchTheBird* __4__this;
    Celeste_Level* level;
    Celeste_BadelineBoost* _boost_5__2;
    float _ground_5__3;
    float _p_5__4;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS10_CatchTheBird__Cutscene_d__8_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS10_CatchTheBird__Cutscene_d__8);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_CatchTheBird.<Cutscene>d__8

extern /* public sealed */ void Celeste_CS10_CatchTheBird__Cutscene_d__8__ctor__System_Int32(Celeste_CS10_CatchTheBird__Cutscene_d__8* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS10_CatchTheBird__Cutscene_d__8_System_IDisposable_Dispose(Celeste_CS10_CatchTheBird__Cutscene_d__8* this__);
extern /* private sealed */ bool Celeste_CS10_CatchTheBird__Cutscene_d__8_MoveNext(Celeste_CS10_CatchTheBird__Cutscene_d__8* this__);
extern /* private sealed */ System_Object* Celeste_CS10_CatchTheBird__Cutscene_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_CatchTheBird__Cutscene_d__8* this__);
extern /* private sealed */ void Celeste_CS10_CatchTheBird__Cutscene_d__8_System_Collections_IEnumerator_Reset(Celeste_CS10_CatchTheBird__Cutscene_d__8* this__);
extern /* private sealed */ System_Object* Celeste_CS10_CatchTheBird__Cutscene_d__8_System_Collections_IEnumerator_get_Current(Celeste_CS10_CatchTheBird__Cutscene_d__8* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS10_CatchTheBird.<MadelineSits>d__16

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS10_CatchTheBird__MadelineSits_d__16
{
    Celeste_CS10_CatchTheBird__MadelineSits_d__16_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS10_CatchTheBird* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS10_CatchTheBird__MadelineSits_d__16_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS10_CatchTheBird__MadelineSits_d__16);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_CatchTheBird.<MadelineSits>d__16

extern /* public sealed */ void Celeste_CS10_CatchTheBird__MadelineSits_d__16__ctor__System_Int32(Celeste_CS10_CatchTheBird__MadelineSits_d__16* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS10_CatchTheBird__MadelineSits_d__16_System_IDisposable_Dispose(Celeste_CS10_CatchTheBird__MadelineSits_d__16* this__);
extern /* private sealed */ bool Celeste_CS10_CatchTheBird__MadelineSits_d__16_MoveNext(Celeste_CS10_CatchTheBird__MadelineSits_d__16* this__);
extern /* private sealed */ System_Object* Celeste_CS10_CatchTheBird__MadelineSits_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_CatchTheBird__MadelineSits_d__16* this__);
extern /* private sealed */ void Celeste_CS10_CatchTheBird__MadelineSits_d__16_System_Collections_IEnumerator_Reset(Celeste_CS10_CatchTheBird__MadelineSits_d__16* this__);
extern /* private sealed */ System_Object* Celeste_CS10_CatchTheBird__MadelineSits_d__16_System_Collections_IEnumerator_get_Current(Celeste_CS10_CatchTheBird__MadelineSits_d__16* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS10_CatchTheBird.<ShiftCameraToBird>d__19

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS10_CatchTheBird__ShiftCameraToBird_d__19
{
    Celeste_CS10_CatchTheBird__ShiftCameraToBird_d__19_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS10_CatchTheBird* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS10_CatchTheBird__ShiftCameraToBird_d__19_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS10_CatchTheBird__ShiftCameraToBird_d__19);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_CatchTheBird.<ShiftCameraToBird>d__19

extern /* public sealed */ void Celeste_CS10_CatchTheBird__ShiftCameraToBird_d__19__ctor__System_Int32(Celeste_CS10_CatchTheBird__ShiftCameraToBird_d__19* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS10_CatchTheBird__ShiftCameraToBird_d__19_System_IDisposable_Dispose(Celeste_CS10_CatchTheBird__ShiftCameraToBird_d__19* this__);
extern /* private sealed */ bool Celeste_CS10_CatchTheBird__ShiftCameraToBird_d__19_MoveNext(Celeste_CS10_CatchTheBird__ShiftCameraToBird_d__19* this__);
extern /* private sealed */ System_Object* Celeste_CS10_CatchTheBird__ShiftCameraToBird_d__19_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_CatchTheBird__ShiftCameraToBird_d__19* this__);
extern /* private sealed */ void Celeste_CS10_CatchTheBird__ShiftCameraToBird_d__19_System_Collections_IEnumerator_Reset(Celeste_CS10_CatchTheBird__ShiftCameraToBird_d__19* this__);
extern /* private sealed */ System_Object* Celeste_CS10_CatchTheBird__ShiftCameraToBird_d__19_System_Collections_IEnumerator_get_Current(Celeste_CS10_CatchTheBird__ShiftCameraToBird_d__19* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS10_CatchTheBird.<StandUp>d__18

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS10_CatchTheBird__StandUp_d__18
{
    Celeste_CS10_CatchTheBird__StandUp_d__18_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS10_CatchTheBird* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS10_CatchTheBird__StandUp_d__18_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS10_CatchTheBird__StandUp_d__18);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_CatchTheBird.<StandUp>d__18

extern /* public sealed */ void Celeste_CS10_CatchTheBird__StandUp_d__18__ctor__System_Int32(Celeste_CS10_CatchTheBird__StandUp_d__18* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS10_CatchTheBird__StandUp_d__18_System_IDisposable_Dispose(Celeste_CS10_CatchTheBird__StandUp_d__18* this__);
extern /* private sealed */ bool Celeste_CS10_CatchTheBird__StandUp_d__18_MoveNext(Celeste_CS10_CatchTheBird__StandUp_d__18* this__);
extern /* private sealed */ System_Object* Celeste_CS10_CatchTheBird__StandUp_d__18_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_CatchTheBird__StandUp_d__18* this__);
extern /* private sealed */ void Celeste_CS10_CatchTheBird__StandUp_d__18_System_Collections_IEnumerator_Reset(Celeste_CS10_CatchTheBird__StandUp_d__18* this__);
extern /* private sealed */ System_Object* Celeste_CS10_CatchTheBird__StandUp_d__18_System_Collections_IEnumerator_get_Current(Celeste_CS10_CatchTheBird__StandUp_d__18* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS10_CatchTheBird.<WaitABeat>d__15

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS10_CatchTheBird__WaitABeat_d__15
{
    Celeste_CS10_CatchTheBird__WaitABeat_d__15_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS10_CatchTheBird* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS10_CatchTheBird__WaitABeat_d__15_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS10_CatchTheBird__WaitABeat_d__15);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_CatchTheBird.<WaitABeat>d__15

extern /* public sealed */ void Celeste_CS10_CatchTheBird__WaitABeat_d__15__ctor__System_Int32(Celeste_CS10_CatchTheBird__WaitABeat_d__15* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS10_CatchTheBird__WaitABeat_d__15_System_IDisposable_Dispose(Celeste_CS10_CatchTheBird__WaitABeat_d__15* this__);
extern /* private sealed */ bool Celeste_CS10_CatchTheBird__WaitABeat_d__15_MoveNext(Celeste_CS10_CatchTheBird__WaitABeat_d__15* this__);
extern /* private sealed */ System_Object* Celeste_CS10_CatchTheBird__WaitABeat_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_CatchTheBird__WaitABeat_d__15* this__);
extern /* private sealed */ void Celeste_CS10_CatchTheBird__WaitABeat_d__15_System_Collections_IEnumerator_Reset(Celeste_CS10_CatchTheBird__WaitABeat_d__15* this__);
extern /* private sealed */ System_Object* Celeste_CS10_CatchTheBird__WaitABeat_d__15_System_Collections_IEnumerator_get_Current(Celeste_CS10_CatchTheBird__WaitABeat_d__15* this__);

#endif

#ifdef __cplusplus
}
#endif
