// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_CS10_FinalLaunch Celeste_CS10_FinalLaunch;
/* private sealed class */ typedef struct Celeste_CS10_FinalLaunch___c__DisplayClass15_0 Celeste_CS10_FinalLaunch___c__DisplayClass15_0;
/* private sealed class */ typedef struct Celeste_CS10_FinalLaunch__BirdRoutine_d__17 Celeste_CS10_FinalLaunch__BirdRoutine_d__17;
/* private sealed class */ typedef struct Celeste_CS10_FinalLaunch__Cutscene_d__14 Celeste_CS10_FinalLaunch__Cutscene_d__14;
/* private sealed class */ typedef struct Celeste_CS10_FinalLaunch__WaveCamera_d__16 Celeste_CS10_FinalLaunch__WaveCamera_d__16;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_CutsceneEntity_VTABLE_DECL___ Celeste_CS10_FinalLaunch_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS10_FinalLaunch___c__DisplayClass15_0_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS10_FinalLaunch__BirdRoutine_d__17_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS10_FinalLaunch__Cutscene_d__14_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS10_FinalLaunch__WaveCamera_d__16_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.CS10_FinalLaunch

// [1-1-2] Class layout
/* public class */ struct Celeste_CS10_FinalLaunch
{
    Celeste_CS10_FinalLaunch_VTABLE_DECL__* vptr0__;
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
    Celeste_BadelineBoost* boost;
    Celeste_BirdNPC* bird;
    float fadeToWhite;
    Microsoft_Xna_Framework_Vector2 birdScreenPosition;
    Celeste_AscendManager_Streaks* streaks;
    Microsoft_Xna_Framework_Vector2 cameraWaveOffset;
    Microsoft_Xna_Framework_Vector2 cameraOffset;
    float timer;
    Monocle_Coroutine* wave;
    bool hasGolden;
    bool sayDialog;
};

// [1-5-2] VTable (Derived from Celeste.CutsceneEntity)
extern Celeste_CS10_FinalLaunch_VTABLE_DECL__ Celeste_CS10_FinalLaunch_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS10_FinalLaunch);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_FinalLaunch

extern /* public */ void Celeste_CS10_FinalLaunch__ctor__Celeste_Player_Celeste_BadelineBoost_System_Boolean(Celeste_CS10_FinalLaunch* this__, Celeste_Player* player, Celeste_BadelineBoost* boost, bool sayDialog);
extern /* public override */ void Celeste_CS10_FinalLaunch_OnBegin__Celeste_Level(Celeste_CS10_FinalLaunch* this__, Celeste_Level* level);
extern /* private */ System_Collections_IEnumerator* Celeste_CS10_FinalLaunch_Cutscene(Celeste_CS10_FinalLaunch* this__);
extern /* public override */ void Celeste_CS10_FinalLaunch_OnEnd__Celeste_Level(Celeste_CS10_FinalLaunch* this__, Celeste_Level* level);
extern /* private */ System_Collections_IEnumerator* Celeste_CS10_FinalLaunch_WaveCamera(Celeste_CS10_FinalLaunch* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS10_FinalLaunch_BirdRoutine__System_Single(Celeste_CS10_FinalLaunch* this__, float delay);
extern /* public override */ void Celeste_CS10_FinalLaunch_Update(Celeste_CS10_FinalLaunch* this__);
extern /* public override */ void Celeste_CS10_FinalLaunch_Render(Celeste_CS10_FinalLaunch* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS10_FinalLaunch.<>c__DisplayClass15_0

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS10_FinalLaunch___c__DisplayClass15_0
{
    Celeste_CS10_FinalLaunch___c__DisplayClass15_0_VTABLE_DECL__* vptr0__;
    Celeste_CS10_FinalLaunch* __4__this;
    System_String* nextLevelName;
    Celeste_Player_IntroTypes nextLevelIntro;
    Celeste_Level* level;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS10_FinalLaunch___c__DisplayClass15_0_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS10_FinalLaunch___c__DisplayClass15_0);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_FinalLaunch.<>c__DisplayClass15_0

extern /* public sealed */ void Celeste_CS10_FinalLaunch___c__DisplayClass15_0__ctor(Celeste_CS10_FinalLaunch___c__DisplayClass15_0* this__);
extern /* internal sealed */ void Celeste_CS10_FinalLaunch___c__DisplayClass15_0__OnEnd_b__0(Celeste_CS10_FinalLaunch___c__DisplayClass15_0* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS10_FinalLaunch.<BirdRoutine>d__17

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS10_FinalLaunch__BirdRoutine_d__17
{
    Celeste_CS10_FinalLaunch__BirdRoutine_d__17_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    float delay;
    Celeste_CS10_FinalLaunch* __4__this;
    Microsoft_Xna_Framework_Vector2 _topCenter_5__2;
    Microsoft_Xna_Framework_Vector2 _from_5__3;
    Microsoft_Xna_Framework_Vector2 _to2_5__4;
    bool _playedAnim_5__5;
    float _t3_5__6;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS10_FinalLaunch__BirdRoutine_d__17_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS10_FinalLaunch__BirdRoutine_d__17);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_FinalLaunch.<BirdRoutine>d__17

extern /* public sealed */ void Celeste_CS10_FinalLaunch__BirdRoutine_d__17__ctor__System_Int32(Celeste_CS10_FinalLaunch__BirdRoutine_d__17* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS10_FinalLaunch__BirdRoutine_d__17_System_IDisposable_Dispose(Celeste_CS10_FinalLaunch__BirdRoutine_d__17* this__);
extern /* private sealed */ bool Celeste_CS10_FinalLaunch__BirdRoutine_d__17_MoveNext(Celeste_CS10_FinalLaunch__BirdRoutine_d__17* this__);
extern /* private sealed */ System_Object* Celeste_CS10_FinalLaunch__BirdRoutine_d__17_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_FinalLaunch__BirdRoutine_d__17* this__);
extern /* private sealed */ void Celeste_CS10_FinalLaunch__BirdRoutine_d__17_System_Collections_IEnumerator_Reset(Celeste_CS10_FinalLaunch__BirdRoutine_d__17* this__);
extern /* private sealed */ System_Object* Celeste_CS10_FinalLaunch__BirdRoutine_d__17_System_Collections_IEnumerator_get_Current(Celeste_CS10_FinalLaunch__BirdRoutine_d__17* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS10_FinalLaunch.<Cutscene>d__14

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS10_FinalLaunch__Cutscene_d__14
{
    Celeste_CS10_FinalLaunch__Cutscene_d__14_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS10_FinalLaunch* __4__this;
    float _p2_5__2;
    Celeste_FadeWipe* _wipe_5__3;
    int32_t _to_5__4;
    float _p_5__5;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS10_FinalLaunch__Cutscene_d__14_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS10_FinalLaunch__Cutscene_d__14);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_FinalLaunch.<Cutscene>d__14

extern /* public sealed */ void Celeste_CS10_FinalLaunch__Cutscene_d__14__ctor__System_Int32(Celeste_CS10_FinalLaunch__Cutscene_d__14* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS10_FinalLaunch__Cutscene_d__14_System_IDisposable_Dispose(Celeste_CS10_FinalLaunch__Cutscene_d__14* this__);
extern /* private sealed */ bool Celeste_CS10_FinalLaunch__Cutscene_d__14_MoveNext(Celeste_CS10_FinalLaunch__Cutscene_d__14* this__);
extern /* private sealed */ System_Object* Celeste_CS10_FinalLaunch__Cutscene_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_FinalLaunch__Cutscene_d__14* this__);
extern /* private sealed */ void Celeste_CS10_FinalLaunch__Cutscene_d__14_System_Collections_IEnumerator_Reset(Celeste_CS10_FinalLaunch__Cutscene_d__14* this__);
extern /* private sealed */ System_Object* Celeste_CS10_FinalLaunch__Cutscene_d__14_System_Collections_IEnumerator_get_Current(Celeste_CS10_FinalLaunch__Cutscene_d__14* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS10_FinalLaunch.<WaveCamera>d__16

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS10_FinalLaunch__WaveCamera_d__16
{
    Celeste_CS10_FinalLaunch__WaveCamera_d__16_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS10_FinalLaunch* __4__this;
    float _timer_5__2;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS10_FinalLaunch__WaveCamera_d__16_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS10_FinalLaunch__WaveCamera_d__16);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS10_FinalLaunch.<WaveCamera>d__16

extern /* public sealed */ void Celeste_CS10_FinalLaunch__WaveCamera_d__16__ctor__System_Int32(Celeste_CS10_FinalLaunch__WaveCamera_d__16* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS10_FinalLaunch__WaveCamera_d__16_System_IDisposable_Dispose(Celeste_CS10_FinalLaunch__WaveCamera_d__16* this__);
extern /* private sealed */ bool Celeste_CS10_FinalLaunch__WaveCamera_d__16_MoveNext(Celeste_CS10_FinalLaunch__WaveCamera_d__16* this__);
extern /* private sealed */ System_Object* Celeste_CS10_FinalLaunch__WaveCamera_d__16_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS10_FinalLaunch__WaveCamera_d__16* this__);
extern /* private sealed */ void Celeste_CS10_FinalLaunch__WaveCamera_d__16_System_Collections_IEnumerator_Reset(Celeste_CS10_FinalLaunch__WaveCamera_d__16* this__);
extern /* private sealed */ System_Object* Celeste_CS10_FinalLaunch__WaveCamera_d__16_System_Collections_IEnumerator_get_Current(Celeste_CS10_FinalLaunch__WaveCamera_d__16* this__);

#endif

#ifdef __cplusplus
}
#endif
