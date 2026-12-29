// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_CS06_StarJumpEnd Celeste_CS06_StarJumpEnd;
/* private sealed class */ typedef struct Celeste_CS06_StarJumpEnd___c__DisplayClass28_0 Celeste_CS06_StarJumpEnd___c__DisplayClass28_0;
/* private sealed class */ typedef struct Celeste_CS06_StarJumpEnd___c__DisplayClass32_0 Celeste_CS06_StarJumpEnd___c__DisplayClass32_0;
/* private sealed class */ typedef struct Celeste_CS06_StarJumpEnd___c__DisplayClass40_0 Celeste_CS06_StarJumpEnd___c__DisplayClass40_0;
/* private sealed class */ typedef struct Celeste_CS06_StarJumpEnd__BadelineCirclePlayer_d__34 Celeste_CS06_StarJumpEnd__BadelineCirclePlayer_d__34;
/* private sealed class */ typedef struct Celeste_CS06_StarJumpEnd__BadelineFlyDown_d__37 Celeste_CS06_StarJumpEnd__BadelineFlyDown_d__37;
/* private sealed class */ typedef struct Celeste_CS06_StarJumpEnd__Cutscene_d__28 Celeste_CS06_StarJumpEnd__Cutscene_d__28;
/* private sealed class */ typedef struct Celeste_CS06_StarJumpEnd__EndCirclingPlayer_d__33 Celeste_CS06_StarJumpEnd__EndCirclingPlayer_d__33;
/* private sealed class */ typedef struct Celeste_CS06_StarJumpEnd__EndFeatherMinigame_d__36 Celeste_CS06_StarJumpEnd__EndFeatherMinigame_d__36;
/* private sealed class */ typedef struct Celeste_CS06_StarJumpEnd__FeatherMinigame_d__35 Celeste_CS06_StarJumpEnd__FeatherMinigame_d__35;
/* private sealed class */ typedef struct Celeste_CS06_StarJumpEnd__NothernLightsDown_d__38 Celeste_CS06_StarJumpEnd__NothernLightsDown_d__38;
/* private sealed class */ typedef struct Celeste_CS06_StarJumpEnd__SpinCharacters_d__39 Celeste_CS06_StarJumpEnd__SpinCharacters_d__39;
/* private sealed class */ typedef struct Celeste_CS06_StarJumpEnd__StartCirclingPlayer_d__32 Celeste_CS06_StarJumpEnd__StartCirclingPlayer_d__32;
/* private sealed class */ typedef struct Celeste_CS06_StarJumpEnd__TentaclesAppear_d__30 Celeste_CS06_StarJumpEnd__TentaclesAppear_d__30;
/* private sealed class */ typedef struct Celeste_CS06_StarJumpEnd__TentaclesGrab_d__31 Celeste_CS06_StarJumpEnd__TentaclesGrab_d__31;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_CutsceneEntity_VTABLE_DECL___ Celeste_CS06_StarJumpEnd_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS06_StarJumpEnd___c__DisplayClass28_0_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS06_StarJumpEnd___c__DisplayClass32_0_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS06_StarJumpEnd___c__DisplayClass40_0_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS06_StarJumpEnd__BadelineCirclePlayer_d__34_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS06_StarJumpEnd__BadelineFlyDown_d__37_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS06_StarJumpEnd__Cutscene_d__28_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS06_StarJumpEnd__EndCirclingPlayer_d__33_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS06_StarJumpEnd__EndFeatherMinigame_d__36_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS06_StarJumpEnd__FeatherMinigame_d__35_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS06_StarJumpEnd__NothernLightsDown_d__38_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS06_StarJumpEnd__SpinCharacters_d__39_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS06_StarJumpEnd__StartCirclingPlayer_d__32_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS06_StarJumpEnd__TentaclesAppear_d__30_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS06_StarJumpEnd__TentaclesGrab_d__31_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.CS06_StarJumpEnd

// [1-1-2] Class layout
/* public class */ struct Celeste_CS06_StarJumpEnd
{
    Celeste_CS06_StarJumpEnd_VTABLE_DECL__* vptr0__;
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
    bool waiting;
    bool shaking;
    Celeste_NPC* theo;
    Celeste_Player* player;
    Celeste_Bonfire* bonfire;
    Celeste_BadelineDummy* badeline;
    Celeste_Plateau* plateau;
    Celeste_BreathingMinigame* breathing;
    System_Collections_Generic_List_ReflectionTentacles_* tentacles;
    Microsoft_Xna_Framework_Vector2 playerStart;
    Microsoft_Xna_Framework_Vector2 cameraStart;
    float anxietyFade;
    Monocle_SineWave* anxietySine;
    float anxietyJitter;
    bool hidingNorthingLights;
    bool charactersSpinning;
    float maddySine;
    float maddySineTarget;
    float maddySineAnchorY;
    Celeste_SoundSource* shakingLoopSfx;
    bool baddyCircling;
    Celeste_BreathingRumbler* rumbler;
    int32_t tentacleIndex;
};

// [1-5-2] VTable (Derived from Celeste.CutsceneEntity)
extern Celeste_CS06_StarJumpEnd_VTABLE_DECL__ Celeste_CS06_StarJumpEnd_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS06_StarJumpEnd);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.CS06_StarJumpEnd

extern System_String** Celeste_CS06_StarJumpEnd_Flag_HANDLER__(void);
/* public const */ #define Celeste_CS06_StarJumpEnd_Flag_REF__ (Celeste_CS06_StarJumpEnd_Flag_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS06_StarJumpEnd

extern /* public */ void Celeste_CS06_StarJumpEnd__ctor__Celeste_NPC_Celeste_Player_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Celeste_CS06_StarJumpEnd* this__, Celeste_NPC* theo, Celeste_Player* player, Microsoft_Xna_Framework_Vector2 playerStart, Microsoft_Xna_Framework_Vector2 cameraStart);
extern /* public override */ void Celeste_CS06_StarJumpEnd_Added__Monocle_Scene(Celeste_CS06_StarJumpEnd* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_CS06_StarJumpEnd_Update(Celeste_CS06_StarJumpEnd* this__);
extern /* public override */ void Celeste_CS06_StarJumpEnd_OnBegin__Celeste_Level(Celeste_CS06_StarJumpEnd* this__, Celeste_Level* level);
extern /* private */ System_Collections_IEnumerator* Celeste_CS06_StarJumpEnd_Cutscene__Celeste_Level(Celeste_CS06_StarJumpEnd* this__, Celeste_Level* level);
extern /* private */ void Celeste_CS06_StarJumpEnd_SetMusicLayer__System_Int32(Celeste_CS06_StarJumpEnd* this__, int32_t index);
extern /* private */ System_Collections_IEnumerator* Celeste_CS06_StarJumpEnd_TentaclesAppear(Celeste_CS06_StarJumpEnd* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS06_StarJumpEnd_TentaclesGrab(Celeste_CS06_StarJumpEnd* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS06_StarJumpEnd_StartCirclingPlayer(Celeste_CS06_StarJumpEnd* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS06_StarJumpEnd_EndCirclingPlayer(Celeste_CS06_StarJumpEnd* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS06_StarJumpEnd_BadelineCirclePlayer(Celeste_CS06_StarJumpEnd* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS06_StarJumpEnd_FeatherMinigame(Celeste_CS06_StarJumpEnd* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS06_StarJumpEnd_EndFeatherMinigame(Celeste_CS06_StarJumpEnd* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS06_StarJumpEnd_BadelineFlyDown(Celeste_CS06_StarJumpEnd* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS06_StarJumpEnd_NothernLightsDown(Celeste_CS06_StarJumpEnd* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS06_StarJumpEnd_SpinCharacters(Celeste_CS06_StarJumpEnd* this__);
extern /* public override */ void Celeste_CS06_StarJumpEnd_OnEnd__Celeste_Level(Celeste_CS06_StarJumpEnd* this__, Celeste_Level* level);
extern /* private */ void Celeste_CS06_StarJumpEnd_SetBloom__System_Single(Celeste_CS06_StarJumpEnd* this__, float add);

////////////////////////////////////////////////////////////
// [1] Celeste.CS06_StarJumpEnd.<>c__DisplayClass28_0

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS06_StarJumpEnd___c__DisplayClass28_0
{
    Celeste_CS06_StarJumpEnd___c__DisplayClass28_0_VTABLE_DECL__* vptr0__;
    Celeste_NorthernLights* bg;
    Celeste_CS06_StarJumpEnd* __4__this;
    Celeste_Level* level;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS06_StarJumpEnd___c__DisplayClass28_0_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS06_StarJumpEnd___c__DisplayClass28_0);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS06_StarJumpEnd.<>c__DisplayClass28_0

extern /* public sealed */ void Celeste_CS06_StarJumpEnd___c__DisplayClass28_0__ctor(Celeste_CS06_StarJumpEnd___c__DisplayClass28_0* this__);
extern /* internal sealed */ void Celeste_CS06_StarJumpEnd___c__DisplayClass28_0__Cutscene_b__0__Monocle_Tween(Celeste_CS06_StarJumpEnd___c__DisplayClass28_0* this__, Monocle_Tween* t);
extern /* internal sealed */ void Celeste_CS06_StarJumpEnd___c__DisplayClass28_0__Cutscene_b__1(Celeste_CS06_StarJumpEnd___c__DisplayClass28_0* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS06_StarJumpEnd.<>c__DisplayClass32_0

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS06_StarJumpEnd___c__DisplayClass32_0
{
    Celeste_CS06_StarJumpEnd___c__DisplayClass32_0_VTABLE_DECL__* vptr0__;
    Celeste_CS06_StarJumpEnd* __4__this;
    Microsoft_Xna_Framework_Vector2 from;
    Microsoft_Xna_Framework_Vector2 to;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS06_StarJumpEnd___c__DisplayClass32_0_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS06_StarJumpEnd___c__DisplayClass32_0);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS06_StarJumpEnd.<>c__DisplayClass32_0

extern /* public sealed */ void Celeste_CS06_StarJumpEnd___c__DisplayClass32_0__ctor(Celeste_CS06_StarJumpEnd___c__DisplayClass32_0* this__);
extern /* internal sealed */ void Celeste_CS06_StarJumpEnd___c__DisplayClass32_0__StartCirclingPlayer_b__0__Monocle_Tween(Celeste_CS06_StarJumpEnd___c__DisplayClass32_0* this__, Monocle_Tween* t);

////////////////////////////////////////////////////////////
// [1] Celeste.CS06_StarJumpEnd.<>c__DisplayClass40_0

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS06_StarJumpEnd___c__DisplayClass40_0
{
    Celeste_CS06_StarJumpEnd___c__DisplayClass40_0_VTABLE_DECL__* vptr0__;
    Celeste_Level* level;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS06_StarJumpEnd___c__DisplayClass40_0_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS06_StarJumpEnd___c__DisplayClass40_0);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS06_StarJumpEnd.<>c__DisplayClass40_0

extern /* public sealed */ void Celeste_CS06_StarJumpEnd___c__DisplayClass40_0__ctor(Celeste_CS06_StarJumpEnd___c__DisplayClass40_0* this__);
extern /* internal sealed */ void Celeste_CS06_StarJumpEnd___c__DisplayClass40_0__OnEnd_b__0(Celeste_CS06_StarJumpEnd___c__DisplayClass40_0* this__);
extern /* internal sealed */ void Celeste_CS06_StarJumpEnd___c__DisplayClass40_0__OnEnd_b__1(Celeste_CS06_StarJumpEnd___c__DisplayClass40_0* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS06_StarJumpEnd.<BadelineCirclePlayer>d__34

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS06_StarJumpEnd__BadelineCirclePlayer_d__34
{
    Celeste_CS06_StarJumpEnd__BadelineCirclePlayer_d__34_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS06_StarJumpEnd* __4__this;
    float _offset_5__2;
    float _dist_5__3;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS06_StarJumpEnd__BadelineCirclePlayer_d__34_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS06_StarJumpEnd__BadelineCirclePlayer_d__34);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS06_StarJumpEnd.<BadelineCirclePlayer>d__34

extern /* public sealed */ void Celeste_CS06_StarJumpEnd__BadelineCirclePlayer_d__34__ctor__System_Int32(Celeste_CS06_StarJumpEnd__BadelineCirclePlayer_d__34* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS06_StarJumpEnd__BadelineCirclePlayer_d__34_System_IDisposable_Dispose(Celeste_CS06_StarJumpEnd__BadelineCirclePlayer_d__34* this__);
extern /* private sealed */ bool Celeste_CS06_StarJumpEnd__BadelineCirclePlayer_d__34_MoveNext(Celeste_CS06_StarJumpEnd__BadelineCirclePlayer_d__34* this__);
extern /* private sealed */ System_Object* Celeste_CS06_StarJumpEnd__BadelineCirclePlayer_d__34_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS06_StarJumpEnd__BadelineCirclePlayer_d__34* this__);
extern /* private sealed */ void Celeste_CS06_StarJumpEnd__BadelineCirclePlayer_d__34_System_Collections_IEnumerator_Reset(Celeste_CS06_StarJumpEnd__BadelineCirclePlayer_d__34* this__);
extern /* private sealed */ System_Object* Celeste_CS06_StarJumpEnd__BadelineCirclePlayer_d__34_System_Collections_IEnumerator_get_Current(Celeste_CS06_StarJumpEnd__BadelineCirclePlayer_d__34* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS06_StarJumpEnd.<BadelineFlyDown>d__37

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS06_StarJumpEnd__BadelineFlyDown_d__37
{
    Celeste_CS06_StarJumpEnd__BadelineFlyDown_d__37_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS06_StarJumpEnd* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS06_StarJumpEnd__BadelineFlyDown_d__37_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS06_StarJumpEnd__BadelineFlyDown_d__37);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS06_StarJumpEnd.<BadelineFlyDown>d__37

extern /* public sealed */ void Celeste_CS06_StarJumpEnd__BadelineFlyDown_d__37__ctor__System_Int32(Celeste_CS06_StarJumpEnd__BadelineFlyDown_d__37* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS06_StarJumpEnd__BadelineFlyDown_d__37_System_IDisposable_Dispose(Celeste_CS06_StarJumpEnd__BadelineFlyDown_d__37* this__);
extern /* private sealed */ bool Celeste_CS06_StarJumpEnd__BadelineFlyDown_d__37_MoveNext(Celeste_CS06_StarJumpEnd__BadelineFlyDown_d__37* this__);
extern /* private sealed */ System_Object* Celeste_CS06_StarJumpEnd__BadelineFlyDown_d__37_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS06_StarJumpEnd__BadelineFlyDown_d__37* this__);
extern /* private sealed */ void Celeste_CS06_StarJumpEnd__BadelineFlyDown_d__37_System_Collections_IEnumerator_Reset(Celeste_CS06_StarJumpEnd__BadelineFlyDown_d__37* this__);
extern /* private sealed */ System_Object* Celeste_CS06_StarJumpEnd__BadelineFlyDown_d__37_System_Collections_IEnumerator_get_Current(Celeste_CS06_StarJumpEnd__BadelineFlyDown_d__37* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS06_StarJumpEnd.<Cutscene>d__28

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS06_StarJumpEnd__Cutscene_d__28
{
    Celeste_CS06_StarJumpEnd__Cutscene_d__28_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS06_StarJumpEnd* __4__this;
    Celeste_Level* level;
    Celeste_CS06_StarJumpEnd___c__DisplayClass28_0* __8__1;
    int32_t _center_5__2;
    Microsoft_Xna_Framework_Vector2 _cutsceneCenter_5__3;
    Microsoft_Xna_Framework_Vector2 _start2_5__4;
    Microsoft_Xna_Framework_Vector2 _target2_5__5;
    Celeste_FadeWipe* _wipe_5__6;
    float _p2_5__7;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS06_StarJumpEnd__Cutscene_d__28_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS06_StarJumpEnd__Cutscene_d__28);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS06_StarJumpEnd.<Cutscene>d__28

extern /* public sealed */ void Celeste_CS06_StarJumpEnd__Cutscene_d__28__ctor__System_Int32(Celeste_CS06_StarJumpEnd__Cutscene_d__28* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS06_StarJumpEnd__Cutscene_d__28_System_IDisposable_Dispose(Celeste_CS06_StarJumpEnd__Cutscene_d__28* this__);
extern /* private sealed */ bool Celeste_CS06_StarJumpEnd__Cutscene_d__28_MoveNext(Celeste_CS06_StarJumpEnd__Cutscene_d__28* this__);
extern /* private sealed */ System_Object* Celeste_CS06_StarJumpEnd__Cutscene_d__28_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS06_StarJumpEnd__Cutscene_d__28* this__);
extern /* private sealed */ void Celeste_CS06_StarJumpEnd__Cutscene_d__28_System_Collections_IEnumerator_Reset(Celeste_CS06_StarJumpEnd__Cutscene_d__28* this__);
extern /* private sealed */ System_Object* Celeste_CS06_StarJumpEnd__Cutscene_d__28_System_Collections_IEnumerator_get_Current(Celeste_CS06_StarJumpEnd__Cutscene_d__28* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS06_StarJumpEnd.<EndCirclingPlayer>d__33

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS06_StarJumpEnd__EndCirclingPlayer_d__33
{
    Celeste_CS06_StarJumpEnd__EndCirclingPlayer_d__33_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS06_StarJumpEnd* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS06_StarJumpEnd__EndCirclingPlayer_d__33_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS06_StarJumpEnd__EndCirclingPlayer_d__33);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS06_StarJumpEnd.<EndCirclingPlayer>d__33

extern /* public sealed */ void Celeste_CS06_StarJumpEnd__EndCirclingPlayer_d__33__ctor__System_Int32(Celeste_CS06_StarJumpEnd__EndCirclingPlayer_d__33* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS06_StarJumpEnd__EndCirclingPlayer_d__33_System_IDisposable_Dispose(Celeste_CS06_StarJumpEnd__EndCirclingPlayer_d__33* this__);
extern /* private sealed */ bool Celeste_CS06_StarJumpEnd__EndCirclingPlayer_d__33_MoveNext(Celeste_CS06_StarJumpEnd__EndCirclingPlayer_d__33* this__);
extern /* private sealed */ System_Object* Celeste_CS06_StarJumpEnd__EndCirclingPlayer_d__33_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS06_StarJumpEnd__EndCirclingPlayer_d__33* this__);
extern /* private sealed */ void Celeste_CS06_StarJumpEnd__EndCirclingPlayer_d__33_System_Collections_IEnumerator_Reset(Celeste_CS06_StarJumpEnd__EndCirclingPlayer_d__33* this__);
extern /* private sealed */ System_Object* Celeste_CS06_StarJumpEnd__EndCirclingPlayer_d__33_System_Collections_IEnumerator_get_Current(Celeste_CS06_StarJumpEnd__EndCirclingPlayer_d__33* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS06_StarJumpEnd.<EndFeatherMinigame>d__36

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS06_StarJumpEnd__EndFeatherMinigame_d__36
{
    Celeste_CS06_StarJumpEnd__EndFeatherMinigame_d__36_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS06_StarJumpEnd* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS06_StarJumpEnd__EndFeatherMinigame_d__36_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS06_StarJumpEnd__EndFeatherMinigame_d__36);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS06_StarJumpEnd.<EndFeatherMinigame>d__36

extern /* public sealed */ void Celeste_CS06_StarJumpEnd__EndFeatherMinigame_d__36__ctor__System_Int32(Celeste_CS06_StarJumpEnd__EndFeatherMinigame_d__36* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS06_StarJumpEnd__EndFeatherMinigame_d__36_System_IDisposable_Dispose(Celeste_CS06_StarJumpEnd__EndFeatherMinigame_d__36* this__);
extern /* private sealed */ bool Celeste_CS06_StarJumpEnd__EndFeatherMinigame_d__36_MoveNext(Celeste_CS06_StarJumpEnd__EndFeatherMinigame_d__36* this__);
extern /* private sealed */ System_Object* Celeste_CS06_StarJumpEnd__EndFeatherMinigame_d__36_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS06_StarJumpEnd__EndFeatherMinigame_d__36* this__);
extern /* private sealed */ void Celeste_CS06_StarJumpEnd__EndFeatherMinigame_d__36_System_Collections_IEnumerator_Reset(Celeste_CS06_StarJumpEnd__EndFeatherMinigame_d__36* this__);
extern /* private sealed */ System_Object* Celeste_CS06_StarJumpEnd__EndFeatherMinigame_d__36_System_Collections_IEnumerator_get_Current(Celeste_CS06_StarJumpEnd__EndFeatherMinigame_d__36* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS06_StarJumpEnd.<FeatherMinigame>d__35

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS06_StarJumpEnd__FeatherMinigame_d__35
{
    Celeste_CS06_StarJumpEnd__FeatherMinigame_d__35_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS06_StarJumpEnd* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS06_StarJumpEnd__FeatherMinigame_d__35_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS06_StarJumpEnd__FeatherMinigame_d__35);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS06_StarJumpEnd.<FeatherMinigame>d__35

extern /* public sealed */ void Celeste_CS06_StarJumpEnd__FeatherMinigame_d__35__ctor__System_Int32(Celeste_CS06_StarJumpEnd__FeatherMinigame_d__35* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS06_StarJumpEnd__FeatherMinigame_d__35_System_IDisposable_Dispose(Celeste_CS06_StarJumpEnd__FeatherMinigame_d__35* this__);
extern /* private sealed */ bool Celeste_CS06_StarJumpEnd__FeatherMinigame_d__35_MoveNext(Celeste_CS06_StarJumpEnd__FeatherMinigame_d__35* this__);
extern /* private sealed */ System_Object* Celeste_CS06_StarJumpEnd__FeatherMinigame_d__35_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS06_StarJumpEnd__FeatherMinigame_d__35* this__);
extern /* private sealed */ void Celeste_CS06_StarJumpEnd__FeatherMinigame_d__35_System_Collections_IEnumerator_Reset(Celeste_CS06_StarJumpEnd__FeatherMinigame_d__35* this__);
extern /* private sealed */ System_Object* Celeste_CS06_StarJumpEnd__FeatherMinigame_d__35_System_Collections_IEnumerator_get_Current(Celeste_CS06_StarJumpEnd__FeatherMinigame_d__35* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS06_StarJumpEnd.<NothernLightsDown>d__38

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS06_StarJumpEnd__NothernLightsDown_d__38
{
    Celeste_CS06_StarJumpEnd__NothernLightsDown_d__38_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS06_StarJumpEnd* __4__this;
    Celeste_NorthernLights* _bg_5__2;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS06_StarJumpEnd__NothernLightsDown_d__38_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS06_StarJumpEnd__NothernLightsDown_d__38);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS06_StarJumpEnd.<NothernLightsDown>d__38

extern /* public sealed */ void Celeste_CS06_StarJumpEnd__NothernLightsDown_d__38__ctor__System_Int32(Celeste_CS06_StarJumpEnd__NothernLightsDown_d__38* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS06_StarJumpEnd__NothernLightsDown_d__38_System_IDisposable_Dispose(Celeste_CS06_StarJumpEnd__NothernLightsDown_d__38* this__);
extern /* private sealed */ bool Celeste_CS06_StarJumpEnd__NothernLightsDown_d__38_MoveNext(Celeste_CS06_StarJumpEnd__NothernLightsDown_d__38* this__);
extern /* private sealed */ System_Object* Celeste_CS06_StarJumpEnd__NothernLightsDown_d__38_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS06_StarJumpEnd__NothernLightsDown_d__38* this__);
extern /* private sealed */ void Celeste_CS06_StarJumpEnd__NothernLightsDown_d__38_System_Collections_IEnumerator_Reset(Celeste_CS06_StarJumpEnd__NothernLightsDown_d__38* this__);
extern /* private sealed */ System_Object* Celeste_CS06_StarJumpEnd__NothernLightsDown_d__38_System_Collections_IEnumerator_get_Current(Celeste_CS06_StarJumpEnd__NothernLightsDown_d__38* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS06_StarJumpEnd.<SpinCharacters>d__39

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS06_StarJumpEnd__SpinCharacters_d__39
{
    Celeste_CS06_StarJumpEnd__SpinCharacters_d__39_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS06_StarJumpEnd* __4__this;
    Microsoft_Xna_Framework_Vector2 _maddyStart_5__2;
    Microsoft_Xna_Framework_Vector2 _baddyStart_5__3;
    Microsoft_Xna_Framework_Vector2 _center_5__4;
    float _dist_5__5;
    float _timer_5__6;
    Microsoft_Xna_Framework_Vector2 _maddyFrom_5__7;
    Microsoft_Xna_Framework_Vector2 _baddyFrom_5__8;
    float _p_5__9;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS06_StarJumpEnd__SpinCharacters_d__39_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS06_StarJumpEnd__SpinCharacters_d__39);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS06_StarJumpEnd.<SpinCharacters>d__39

extern /* public sealed */ void Celeste_CS06_StarJumpEnd__SpinCharacters_d__39__ctor__System_Int32(Celeste_CS06_StarJumpEnd__SpinCharacters_d__39* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS06_StarJumpEnd__SpinCharacters_d__39_System_IDisposable_Dispose(Celeste_CS06_StarJumpEnd__SpinCharacters_d__39* this__);
extern /* private sealed */ bool Celeste_CS06_StarJumpEnd__SpinCharacters_d__39_MoveNext(Celeste_CS06_StarJumpEnd__SpinCharacters_d__39* this__);
extern /* private sealed */ System_Object* Celeste_CS06_StarJumpEnd__SpinCharacters_d__39_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS06_StarJumpEnd__SpinCharacters_d__39* this__);
extern /* private sealed */ void Celeste_CS06_StarJumpEnd__SpinCharacters_d__39_System_Collections_IEnumerator_Reset(Celeste_CS06_StarJumpEnd__SpinCharacters_d__39* this__);
extern /* private sealed */ System_Object* Celeste_CS06_StarJumpEnd__SpinCharacters_d__39_System_Collections_IEnumerator_get_Current(Celeste_CS06_StarJumpEnd__SpinCharacters_d__39* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS06_StarJumpEnd.<StartCirclingPlayer>d__32

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS06_StarJumpEnd__StartCirclingPlayer_d__32
{
    Celeste_CS06_StarJumpEnd__StartCirclingPlayer_d__32_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS06_StarJumpEnd* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS06_StarJumpEnd__StartCirclingPlayer_d__32_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS06_StarJumpEnd__StartCirclingPlayer_d__32);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS06_StarJumpEnd.<StartCirclingPlayer>d__32

extern /* public sealed */ void Celeste_CS06_StarJumpEnd__StartCirclingPlayer_d__32__ctor__System_Int32(Celeste_CS06_StarJumpEnd__StartCirclingPlayer_d__32* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS06_StarJumpEnd__StartCirclingPlayer_d__32_System_IDisposable_Dispose(Celeste_CS06_StarJumpEnd__StartCirclingPlayer_d__32* this__);
extern /* private sealed */ bool Celeste_CS06_StarJumpEnd__StartCirclingPlayer_d__32_MoveNext(Celeste_CS06_StarJumpEnd__StartCirclingPlayer_d__32* this__);
extern /* private sealed */ System_Object* Celeste_CS06_StarJumpEnd__StartCirclingPlayer_d__32_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS06_StarJumpEnd__StartCirclingPlayer_d__32* this__);
extern /* private sealed */ void Celeste_CS06_StarJumpEnd__StartCirclingPlayer_d__32_System_Collections_IEnumerator_Reset(Celeste_CS06_StarJumpEnd__StartCirclingPlayer_d__32* this__);
extern /* private sealed */ System_Object* Celeste_CS06_StarJumpEnd__StartCirclingPlayer_d__32_System_Collections_IEnumerator_get_Current(Celeste_CS06_StarJumpEnd__StartCirclingPlayer_d__32* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS06_StarJumpEnd.<TentaclesAppear>d__30

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS06_StarJumpEnd__TentaclesAppear_d__30
{
    Celeste_CS06_StarJumpEnd__TentaclesAppear_d__30_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS06_StarJumpEnd* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS06_StarJumpEnd__TentaclesAppear_d__30_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS06_StarJumpEnd__TentaclesAppear_d__30);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS06_StarJumpEnd.<TentaclesAppear>d__30

extern /* public sealed */ void Celeste_CS06_StarJumpEnd__TentaclesAppear_d__30__ctor__System_Int32(Celeste_CS06_StarJumpEnd__TentaclesAppear_d__30* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS06_StarJumpEnd__TentaclesAppear_d__30_System_IDisposable_Dispose(Celeste_CS06_StarJumpEnd__TentaclesAppear_d__30* this__);
extern /* private sealed */ bool Celeste_CS06_StarJumpEnd__TentaclesAppear_d__30_MoveNext(Celeste_CS06_StarJumpEnd__TentaclesAppear_d__30* this__);
extern /* private sealed */ System_Object* Celeste_CS06_StarJumpEnd__TentaclesAppear_d__30_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS06_StarJumpEnd__TentaclesAppear_d__30* this__);
extern /* private sealed */ void Celeste_CS06_StarJumpEnd__TentaclesAppear_d__30_System_Collections_IEnumerator_Reset(Celeste_CS06_StarJumpEnd__TentaclesAppear_d__30* this__);
extern /* private sealed */ System_Object* Celeste_CS06_StarJumpEnd__TentaclesAppear_d__30_System_Collections_IEnumerator_get_Current(Celeste_CS06_StarJumpEnd__TentaclesAppear_d__30* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS06_StarJumpEnd.<TentaclesGrab>d__31

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS06_StarJumpEnd__TentaclesGrab_d__31
{
    Celeste_CS06_StarJumpEnd__TentaclesGrab_d__31_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS06_StarJumpEnd* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS06_StarJumpEnd__TentaclesGrab_d__31_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS06_StarJumpEnd__TentaclesGrab_d__31);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS06_StarJumpEnd.<TentaclesGrab>d__31

extern /* public sealed */ void Celeste_CS06_StarJumpEnd__TentaclesGrab_d__31__ctor__System_Int32(Celeste_CS06_StarJumpEnd__TentaclesGrab_d__31* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS06_StarJumpEnd__TentaclesGrab_d__31_System_IDisposable_Dispose(Celeste_CS06_StarJumpEnd__TentaclesGrab_d__31* this__);
extern /* private sealed */ bool Celeste_CS06_StarJumpEnd__TentaclesGrab_d__31_MoveNext(Celeste_CS06_StarJumpEnd__TentaclesGrab_d__31* this__);
extern /* private sealed */ System_Object* Celeste_CS06_StarJumpEnd__TentaclesGrab_d__31_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS06_StarJumpEnd__TentaclesGrab_d__31* this__);
extern /* private sealed */ void Celeste_CS06_StarJumpEnd__TentaclesGrab_d__31_System_Collections_IEnumerator_Reset(Celeste_CS06_StarJumpEnd__TentaclesGrab_d__31* this__);
extern /* private sealed */ System_Object* Celeste_CS06_StarJumpEnd__TentaclesGrab_d__31_System_Collections_IEnumerator_get_Current(Celeste_CS06_StarJumpEnd__TentaclesGrab_d__31* this__);

#endif

#ifdef __cplusplus
}
#endif
