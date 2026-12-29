// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* private enum */ typedef int32_t Celeste_CS04_Gondola_GondolaStates;
/* public class */ typedef struct Celeste_CS04_Gondola Celeste_CS04_Gondola;
/* private sealed class */ typedef struct Celeste_CS04_Gondola___c Celeste_CS04_Gondola___c;
/* private sealed class */ typedef struct Celeste_CS04_Gondola___c__DisplayClass28_0 Celeste_CS04_Gondola___c__DisplayClass28_0;
/* private sealed class */ typedef struct Celeste_CS04_Gondola__Ascend_d__42 Celeste_CS04_Gondola__Ascend_d__42;
/* private sealed class */ typedef struct Celeste_CS04_Gondola__CantBreath_d__40 Celeste_CS04_Gondola__CantBreath_d__40;
/* private sealed class */ typedef struct Celeste_CS04_Gondola__CheckOnTheo_d__29 Celeste_CS04_Gondola__CheckOnTheo_d__29;
/* private sealed class */ typedef struct Celeste_CS04_Gondola__Cutscene_d__26 Celeste_CS04_Gondola__Cutscene_d__26;
/* private sealed class */ typedef struct Celeste_CS04_Gondola__DarknessAppears_d__38 Celeste_CS04_Gondola__DarknessAppears_d__38;
/* private sealed class */ typedef struct Celeste_CS04_Gondola__DarknessConsumes_d__39 Celeste_CS04_Gondola__DarknessConsumes_d__39;
/* private sealed class */ typedef struct Celeste_CS04_Gondola__EnterTheo_d__28 Celeste_CS04_Gondola__EnterTheo_d__28;
/* private sealed class */ typedef struct Celeste_CS04_Gondola__FaceTheo_d__44 Celeste_CS04_Gondola__FaceTheo_d__44;
/* private sealed class */ typedef struct Celeste_CS04_Gondola__GetUpTheo_d__30 Celeste_CS04_Gondola__GetUpTheo_d__30;
/* private sealed class */ typedef struct Celeste_CS04_Gondola__LookAtLever_d__31 Celeste_CS04_Gondola__LookAtLever_d__31;
/* private sealed class */ typedef struct Celeste_CS04_Gondola__MovePlayerLeft_d__36 Celeste_CS04_Gondola__MovePlayerLeft_d__36;
/* private sealed class */ typedef struct Celeste_CS04_Gondola__MovePlayerOnGondola_d__49 Celeste_CS04_Gondola__MovePlayerOnGondola_d__49;
/* private sealed class */ typedef struct Celeste_CS04_Gondola__MoveTheoOnGondola_d__50 Celeste_CS04_Gondola__MoveTheoOnGondola_d__50;
/* private sealed class */ typedef struct Celeste_CS04_Gondola__PanCamera_d__48 Celeste_CS04_Gondola__PanCamera_d__48;
/* private sealed class */ typedef struct Celeste_CS04_Gondola__PullLever_d__32 Celeste_CS04_Gondola__PullLever_d__32;
/* private sealed class */ typedef struct Celeste_CS04_Gondola__SelfieThenStallsOut_d__35 Celeste_CS04_Gondola__SelfieThenStallsOut_d__35;
/* private sealed class */ typedef struct Celeste_CS04_Gondola__ShowPhoto_d__45 Celeste_CS04_Gondola__ShowPhoto_d__45;
/* private sealed class */ typedef struct Celeste_CS04_Gondola__SnapLeverOff_d__37 Celeste_CS04_Gondola__SnapLeverOff_d__37;
/* private sealed class */ typedef struct Celeste_CS04_Gondola__StartBreathing_d__41 Celeste_CS04_Gondola__StartBreathing_d__41;
/* private sealed class */ typedef struct Celeste_CS04_Gondola__TheoTakesOutPhone_d__43 Celeste_CS04_Gondola__TheoTakesOutPhone_d__43;
/* private sealed class */ typedef struct Celeste_CS04_Gondola__WaitABit_d__33 Celeste_CS04_Gondola__WaitABit_d__33;
/* private sealed class */ typedef struct Celeste_CS04_Gondola__WaitForCenter_d__34 Celeste_CS04_Gondola__WaitForCenter_d__34;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Enum_VTABLE_DECL__ Celeste_CS04_Gondola_GondolaStates_VTABLE_DECL__;
typedef const struct Celeste_CutsceneEntity_VTABLE_DECL___ Celeste_CS04_Gondola_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS04_Gondola___c_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS04_Gondola___c__DisplayClass28_0_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS04_Gondola__Ascend_d__42_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS04_Gondola__CantBreath_d__40_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS04_Gondola__CheckOnTheo_d__29_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS04_Gondola__Cutscene_d__26_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS04_Gondola__DarknessAppears_d__38_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS04_Gondola__DarknessConsumes_d__39_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS04_Gondola__EnterTheo_d__28_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS04_Gondola__FaceTheo_d__44_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS04_Gondola__GetUpTheo_d__30_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS04_Gondola__LookAtLever_d__31_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS04_Gondola__MovePlayerLeft_d__36_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS04_Gondola__MovePlayerOnGondola_d__49_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS04_Gondola__MoveTheoOnGondola_d__50_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS04_Gondola__PanCamera_d__48_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS04_Gondola__PullLever_d__32_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS04_Gondola__SelfieThenStallsOut_d__35_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS04_Gondola__ShowPhoto_d__45_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS04_Gondola__SnapLeverOff_d__37_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS04_Gondola__StartBreathing_d__41_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS04_Gondola__TheoTakesOutPhone_d__43_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS04_Gondola__WaitABit_d__33_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS04_Gondola__WaitForCenter_d__34_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.CS04_Gondola.GondolaStates

// [1-1-1] Enum layout
/* private enum */ static const Celeste_CS04_Gondola_GondolaStates Celeste_CS04_Gondola_GondolaStates_Stopped = 0;
/* private enum */ static const Celeste_CS04_Gondola_GondolaStates Celeste_CS04_Gondola_GondolaStates_MovingToCenter = 1;
/* private enum */ static const Celeste_CS04_Gondola_GondolaStates Celeste_CS04_Gondola_GondolaStates_InCenter = 2;
/* private enum */ static const Celeste_CS04_Gondola_GondolaStates Celeste_CS04_Gondola_GondolaStates_Shaking = 3;
/* private enum */ static const Celeste_CS04_Gondola_GondolaStates Celeste_CS04_Gondola_GondolaStates_MovingToEnd = 4;

// [1-5-1] VTable (Same as System.Enum)
#define Celeste_CS04_Gondola_GondolaStates_VTABLE__ System_Enum_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS04_Gondola_GondolaStates);

////////////////////////////////////////////////////////////
// [1] Celeste.CS04_Gondola

// [1-1-2] Class layout
/* public class */ struct Celeste_CS04_Gondola
{
    Celeste_CS04_Gondola_VTABLE_DECL__* vptr0__;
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
    Celeste_NPC* theo;
    Celeste_Gondola* gondola;
    Celeste_Player* player;
    Celeste_BadelineDummy* evil;
    Celeste_Parallax* loopingCloud;
    Celeste_Parallax* bottomCloud;
    Celeste_WindSnowFG* windSnowFg;
    float LoopCloudsAt;
    System_Collections_Generic_List_ReflectionTentacles_* tentacles;
    Celeste_SoundSource* moveLoopSfx;
    Celeste_SoundSource* haltLoopSfx;
    float gondolaPercent;
    bool AutoSnapCharacters;
    float theoXOffset;
    float playerXOffset;
    float gondolaSpeed;
    float shakeTimer;
    float anxiety;
    float anxietyStutter;
    float anxietyRumble;
    Celeste_BreathingRumbler* rumbler;
    Celeste_CS04_Gondola_GondolaStates gondolaState;
};

// [1-5-2] VTable (Derived from Celeste.CutsceneEntity)
extern Celeste_CS04_Gondola_VTABLE_DECL__ Celeste_CS04_Gondola_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS04_Gondola);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.CS04_Gondola

extern float* Celeste_CS04_Gondola_gondolaMaxSpeed_HANDLER__(void);
/* private const */ #define Celeste_CS04_Gondola_gondolaMaxSpeed_REF__ (Celeste_CS04_Gondola_gondolaMaxSpeed_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS04_Gondola

extern /* public */ void Celeste_CS04_Gondola__ctor__Celeste_NPC_Celeste_Gondola_Celeste_Player(Celeste_CS04_Gondola* this__, Celeste_NPC* theo, Celeste_Gondola* gondola, Celeste_Player* player);
extern /* public override */ void Celeste_CS04_Gondola_OnBegin__Celeste_Level(Celeste_CS04_Gondola* this__, Celeste_Level* level);
extern /* private */ System_Collections_IEnumerator* Celeste_CS04_Gondola_Cutscene(Celeste_CS04_Gondola* this__);
extern /* public override */ void Celeste_CS04_Gondola_OnEnd__Celeste_Level(Celeste_CS04_Gondola* this__, Celeste_Level* level);
extern /* private */ System_Collections_IEnumerator* Celeste_CS04_Gondola_EnterTheo(Celeste_CS04_Gondola* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS04_Gondola_CheckOnTheo(Celeste_CS04_Gondola* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS04_Gondola_GetUpTheo(Celeste_CS04_Gondola* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS04_Gondola_LookAtLever(Celeste_CS04_Gondola* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS04_Gondola_PullLever(Celeste_CS04_Gondola* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS04_Gondola_WaitABit(Celeste_CS04_Gondola* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS04_Gondola_WaitForCenter(Celeste_CS04_Gondola* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS04_Gondola_SelfieThenStallsOut(Celeste_CS04_Gondola* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS04_Gondola_MovePlayerLeft(Celeste_CS04_Gondola* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS04_Gondola_SnapLeverOff(Celeste_CS04_Gondola* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS04_Gondola_DarknessAppears(Celeste_CS04_Gondola* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS04_Gondola_DarknessConsumes(Celeste_CS04_Gondola* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS04_Gondola_CantBreath(Celeste_CS04_Gondola* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS04_Gondola_StartBreathing(Celeste_CS04_Gondola* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS04_Gondola_Ascend(Celeste_CS04_Gondola* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS04_Gondola_TheoTakesOutPhone(Celeste_CS04_Gondola* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS04_Gondola_FaceTheo(Celeste_CS04_Gondola* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS04_Gondola_ShowPhoto(Celeste_CS04_Gondola* this__);
extern /* public override */ void Celeste_CS04_Gondola_Update(Celeste_CS04_Gondola* this__);
extern /* private */ void Celeste_CS04_Gondola_MoveGondolaTowards__System_Single(Celeste_CS04_Gondola* this__, float percent);
extern /* private */ System_Collections_IEnumerator* Celeste_CS04_Gondola_PanCamera__Microsoft_Xna_Framework_Vector2_System_Single_Monocle_Ease_Easer(Celeste_CS04_Gondola* this__, Microsoft_Xna_Framework_Vector2 to, float duration, Monocle_Ease_Easer* ease);
extern /* private */ System_Collections_IEnumerator* Celeste_CS04_Gondola_MovePlayerOnGondola__System_Single(Celeste_CS04_Gondola* this__, float x);
extern /* private */ System_Collections_IEnumerator* Celeste_CS04_Gondola_MoveTheoOnGondola__System_Single_System_Boolean(Celeste_CS04_Gondola* this__, float x, bool changeFacing);
extern /* private */ void Celeste_CS04_Gondola_BurstTentacles__System_Int32_System_Single_System_Single(Celeste_CS04_Gondola* this__, int32_t layer, float dist, float from);

////////////////////////////////////////////////////////////
// [1] Celeste.CS04_Gondola.<>c

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS04_Gondola___c
{
    Celeste_CS04_Gondola___c_VTABLE_DECL__* vptr0__;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS04_Gondola___c_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS04_Gondola___c);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.CS04_Gondola.<>c

extern Celeste_CS04_Gondola___c** Celeste_CS04_Gondola___c___9_HANDLER__(void);
/* public static readonly */ #define Celeste_CS04_Gondola___c___9_REF__ (Celeste_CS04_Gondola___c___9_HANDLER__())

extern System_Action_Tween_** Celeste_CS04_Gondola___c___9__32_0_HANDLER__(void);
/* public static */ #define Celeste_CS04_Gondola___c___9__32_0_REF__ (Celeste_CS04_Gondola___c___9__32_0_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS04_Gondola.<>c

extern /* public sealed */ void Celeste_CS04_Gondola___c__ctor(Celeste_CS04_Gondola___c* this__);
extern /* internal sealed */ void Celeste_CS04_Gondola___c__PullLever_b__32_0__Monocle_Tween(Celeste_CS04_Gondola___c* this__, Monocle_Tween* t);

////////////////////////////////////////////////////////////
// [1] Celeste.CS04_Gondola.<>c__DisplayClass28_0

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS04_Gondola___c__DisplayClass28_0
{
    Celeste_CS04_Gondola___c__DisplayClass28_0_VTABLE_DECL__* vptr0__;
    Celeste_CS04_Gondola* __4__this;
    Microsoft_Xna_Framework_Vector2 start;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS04_Gondola___c__DisplayClass28_0_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS04_Gondola___c__DisplayClass28_0);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS04_Gondola.<>c__DisplayClass28_0

extern /* public sealed */ void Celeste_CS04_Gondola___c__DisplayClass28_0__ctor(Celeste_CS04_Gondola___c__DisplayClass28_0* this__);
extern /* internal sealed */ void Celeste_CS04_Gondola___c__DisplayClass28_0__EnterTheo_b__0__Monocle_Tween(Celeste_CS04_Gondola___c__DisplayClass28_0* this__, Monocle_Tween* t);

////////////////////////////////////////////////////////////
// [1] Celeste.CS04_Gondola.<Ascend>d__42

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS04_Gondola__Ascend_d__42
{
    Celeste_CS04_Gondola__Ascend_d__42_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS04_Gondola* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS04_Gondola__Ascend_d__42_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS04_Gondola__Ascend_d__42);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS04_Gondola.<Ascend>d__42

extern /* public sealed */ void Celeste_CS04_Gondola__Ascend_d__42__ctor__System_Int32(Celeste_CS04_Gondola__Ascend_d__42* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS04_Gondola__Ascend_d__42_System_IDisposable_Dispose(Celeste_CS04_Gondola__Ascend_d__42* this__);
extern /* private sealed */ bool Celeste_CS04_Gondola__Ascend_d__42_MoveNext(Celeste_CS04_Gondola__Ascend_d__42* this__);
extern /* private sealed */ System_Object* Celeste_CS04_Gondola__Ascend_d__42_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS04_Gondola__Ascend_d__42* this__);
extern /* private sealed */ void Celeste_CS04_Gondola__Ascend_d__42_System_Collections_IEnumerator_Reset(Celeste_CS04_Gondola__Ascend_d__42* this__);
extern /* private sealed */ System_Object* Celeste_CS04_Gondola__Ascend_d__42_System_Collections_IEnumerator_get_Current(Celeste_CS04_Gondola__Ascend_d__42* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS04_Gondola.<CantBreath>d__40

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS04_Gondola__CantBreath_d__40
{
    Celeste_CS04_Gondola__CantBreath_d__40_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS04_Gondola* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS04_Gondola__CantBreath_d__40_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS04_Gondola__CantBreath_d__40);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS04_Gondola.<CantBreath>d__40

extern /* public sealed */ void Celeste_CS04_Gondola__CantBreath_d__40__ctor__System_Int32(Celeste_CS04_Gondola__CantBreath_d__40* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS04_Gondola__CantBreath_d__40_System_IDisposable_Dispose(Celeste_CS04_Gondola__CantBreath_d__40* this__);
extern /* private sealed */ bool Celeste_CS04_Gondola__CantBreath_d__40_MoveNext(Celeste_CS04_Gondola__CantBreath_d__40* this__);
extern /* private sealed */ System_Object* Celeste_CS04_Gondola__CantBreath_d__40_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS04_Gondola__CantBreath_d__40* this__);
extern /* private sealed */ void Celeste_CS04_Gondola__CantBreath_d__40_System_Collections_IEnumerator_Reset(Celeste_CS04_Gondola__CantBreath_d__40* this__);
extern /* private sealed */ System_Object* Celeste_CS04_Gondola__CantBreath_d__40_System_Collections_IEnumerator_get_Current(Celeste_CS04_Gondola__CantBreath_d__40* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS04_Gondola.<CheckOnTheo>d__29

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS04_Gondola__CheckOnTheo_d__29
{
    Celeste_CS04_Gondola__CheckOnTheo_d__29_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS04_Gondola* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS04_Gondola__CheckOnTheo_d__29_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS04_Gondola__CheckOnTheo_d__29);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS04_Gondola.<CheckOnTheo>d__29

extern /* public sealed */ void Celeste_CS04_Gondola__CheckOnTheo_d__29__ctor__System_Int32(Celeste_CS04_Gondola__CheckOnTheo_d__29* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS04_Gondola__CheckOnTheo_d__29_System_IDisposable_Dispose(Celeste_CS04_Gondola__CheckOnTheo_d__29* this__);
extern /* private sealed */ bool Celeste_CS04_Gondola__CheckOnTheo_d__29_MoveNext(Celeste_CS04_Gondola__CheckOnTheo_d__29* this__);
extern /* private sealed */ System_Object* Celeste_CS04_Gondola__CheckOnTheo_d__29_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS04_Gondola__CheckOnTheo_d__29* this__);
extern /* private sealed */ void Celeste_CS04_Gondola__CheckOnTheo_d__29_System_Collections_IEnumerator_Reset(Celeste_CS04_Gondola__CheckOnTheo_d__29* this__);
extern /* private sealed */ System_Object* Celeste_CS04_Gondola__CheckOnTheo_d__29_System_Collections_IEnumerator_get_Current(Celeste_CS04_Gondola__CheckOnTheo_d__29* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS04_Gondola.<Cutscene>d__26

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS04_Gondola__Cutscene_d__26
{
    Celeste_CS04_Gondola__Cutscene_d__26_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS04_Gondola* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS04_Gondola__Cutscene_d__26_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS04_Gondola__Cutscene_d__26);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS04_Gondola.<Cutscene>d__26

extern /* public sealed */ void Celeste_CS04_Gondola__Cutscene_d__26__ctor__System_Int32(Celeste_CS04_Gondola__Cutscene_d__26* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS04_Gondola__Cutscene_d__26_System_IDisposable_Dispose(Celeste_CS04_Gondola__Cutscene_d__26* this__);
extern /* private sealed */ bool Celeste_CS04_Gondola__Cutscene_d__26_MoveNext(Celeste_CS04_Gondola__Cutscene_d__26* this__);
extern /* private sealed */ System_Object* Celeste_CS04_Gondola__Cutscene_d__26_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS04_Gondola__Cutscene_d__26* this__);
extern /* private sealed */ void Celeste_CS04_Gondola__Cutscene_d__26_System_Collections_IEnumerator_Reset(Celeste_CS04_Gondola__Cutscene_d__26* this__);
extern /* private sealed */ System_Object* Celeste_CS04_Gondola__Cutscene_d__26_System_Collections_IEnumerator_get_Current(Celeste_CS04_Gondola__Cutscene_d__26* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS04_Gondola.<DarknessAppears>d__38

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS04_Gondola__DarknessAppears_d__38
{
    Celeste_CS04_Gondola__DarknessAppears_d__38_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS04_Gondola* __4__this;
    float _p_5__2;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS04_Gondola__DarknessAppears_d__38_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS04_Gondola__DarknessAppears_d__38);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS04_Gondola.<DarknessAppears>d__38

extern /* public sealed */ void Celeste_CS04_Gondola__DarknessAppears_d__38__ctor__System_Int32(Celeste_CS04_Gondola__DarknessAppears_d__38* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS04_Gondola__DarknessAppears_d__38_System_IDisposable_Dispose(Celeste_CS04_Gondola__DarknessAppears_d__38* this__);
extern /* private sealed */ bool Celeste_CS04_Gondola__DarknessAppears_d__38_MoveNext(Celeste_CS04_Gondola__DarknessAppears_d__38* this__);
extern /* private sealed */ System_Object* Celeste_CS04_Gondola__DarknessAppears_d__38_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS04_Gondola__DarknessAppears_d__38* this__);
extern /* private sealed */ void Celeste_CS04_Gondola__DarknessAppears_d__38_System_Collections_IEnumerator_Reset(Celeste_CS04_Gondola__DarknessAppears_d__38* this__);
extern /* private sealed */ System_Object* Celeste_CS04_Gondola__DarknessAppears_d__38_System_Collections_IEnumerator_get_Current(Celeste_CS04_Gondola__DarknessAppears_d__38* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS04_Gondola.<DarknessConsumes>d__39

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS04_Gondola__DarknessConsumes_d__39
{
    Celeste_CS04_Gondola__DarknessConsumes_d__39_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS04_Gondola* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS04_Gondola__DarknessConsumes_d__39_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS04_Gondola__DarknessConsumes_d__39);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS04_Gondola.<DarknessConsumes>d__39

extern /* public sealed */ void Celeste_CS04_Gondola__DarknessConsumes_d__39__ctor__System_Int32(Celeste_CS04_Gondola__DarknessConsumes_d__39* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS04_Gondola__DarknessConsumes_d__39_System_IDisposable_Dispose(Celeste_CS04_Gondola__DarknessConsumes_d__39* this__);
extern /* private sealed */ bool Celeste_CS04_Gondola__DarknessConsumes_d__39_MoveNext(Celeste_CS04_Gondola__DarknessConsumes_d__39* this__);
extern /* private sealed */ System_Object* Celeste_CS04_Gondola__DarknessConsumes_d__39_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS04_Gondola__DarknessConsumes_d__39* this__);
extern /* private sealed */ void Celeste_CS04_Gondola__DarknessConsumes_d__39_System_Collections_IEnumerator_Reset(Celeste_CS04_Gondola__DarknessConsumes_d__39* this__);
extern /* private sealed */ System_Object* Celeste_CS04_Gondola__DarknessConsumes_d__39_System_Collections_IEnumerator_get_Current(Celeste_CS04_Gondola__DarknessConsumes_d__39* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS04_Gondola.<EnterTheo>d__28

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS04_Gondola__EnterTheo_d__28
{
    Celeste_CS04_Gondola__EnterTheo_d__28_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS04_Gondola* __4__this;
    Celeste_CS04_Gondola___c__DisplayClass28_0* __8__1;
    float _theoStartX_5__2;
    float _speed_5__3;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS04_Gondola__EnterTheo_d__28_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS04_Gondola__EnterTheo_d__28);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS04_Gondola.<EnterTheo>d__28

extern /* public sealed */ void Celeste_CS04_Gondola__EnterTheo_d__28__ctor__System_Int32(Celeste_CS04_Gondola__EnterTheo_d__28* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS04_Gondola__EnterTheo_d__28_System_IDisposable_Dispose(Celeste_CS04_Gondola__EnterTheo_d__28* this__);
extern /* private sealed */ bool Celeste_CS04_Gondola__EnterTheo_d__28_MoveNext(Celeste_CS04_Gondola__EnterTheo_d__28* this__);
extern /* private sealed */ System_Object* Celeste_CS04_Gondola__EnterTheo_d__28_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS04_Gondola__EnterTheo_d__28* this__);
extern /* private sealed */ void Celeste_CS04_Gondola__EnterTheo_d__28_System_Collections_IEnumerator_Reset(Celeste_CS04_Gondola__EnterTheo_d__28* this__);
extern /* private sealed */ System_Object* Celeste_CS04_Gondola__EnterTheo_d__28_System_Collections_IEnumerator_get_Current(Celeste_CS04_Gondola__EnterTheo_d__28* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS04_Gondola.<FaceTheo>d__44

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS04_Gondola__FaceTheo_d__44
{
    Celeste_CS04_Gondola__FaceTheo_d__44_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS04_Gondola* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS04_Gondola__FaceTheo_d__44_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS04_Gondola__FaceTheo_d__44);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS04_Gondola.<FaceTheo>d__44

extern /* public sealed */ void Celeste_CS04_Gondola__FaceTheo_d__44__ctor__System_Int32(Celeste_CS04_Gondola__FaceTheo_d__44* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS04_Gondola__FaceTheo_d__44_System_IDisposable_Dispose(Celeste_CS04_Gondola__FaceTheo_d__44* this__);
extern /* private sealed */ bool Celeste_CS04_Gondola__FaceTheo_d__44_MoveNext(Celeste_CS04_Gondola__FaceTheo_d__44* this__);
extern /* private sealed */ System_Object* Celeste_CS04_Gondola__FaceTheo_d__44_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS04_Gondola__FaceTheo_d__44* this__);
extern /* private sealed */ void Celeste_CS04_Gondola__FaceTheo_d__44_System_Collections_IEnumerator_Reset(Celeste_CS04_Gondola__FaceTheo_d__44* this__);
extern /* private sealed */ System_Object* Celeste_CS04_Gondola__FaceTheo_d__44_System_Collections_IEnumerator_get_Current(Celeste_CS04_Gondola__FaceTheo_d__44* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS04_Gondola.<GetUpTheo>d__30

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS04_Gondola__GetUpTheo_d__30
{
    Celeste_CS04_Gondola__GetUpTheo_d__30_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS04_Gondola* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS04_Gondola__GetUpTheo_d__30_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS04_Gondola__GetUpTheo_d__30);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS04_Gondola.<GetUpTheo>d__30

extern /* public sealed */ void Celeste_CS04_Gondola__GetUpTheo_d__30__ctor__System_Int32(Celeste_CS04_Gondola__GetUpTheo_d__30* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS04_Gondola__GetUpTheo_d__30_System_IDisposable_Dispose(Celeste_CS04_Gondola__GetUpTheo_d__30* this__);
extern /* private sealed */ bool Celeste_CS04_Gondola__GetUpTheo_d__30_MoveNext(Celeste_CS04_Gondola__GetUpTheo_d__30* this__);
extern /* private sealed */ System_Object* Celeste_CS04_Gondola__GetUpTheo_d__30_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS04_Gondola__GetUpTheo_d__30* this__);
extern /* private sealed */ void Celeste_CS04_Gondola__GetUpTheo_d__30_System_Collections_IEnumerator_Reset(Celeste_CS04_Gondola__GetUpTheo_d__30* this__);
extern /* private sealed */ System_Object* Celeste_CS04_Gondola__GetUpTheo_d__30_System_Collections_IEnumerator_get_Current(Celeste_CS04_Gondola__GetUpTheo_d__30* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS04_Gondola.<LookAtLever>d__31

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS04_Gondola__LookAtLever_d__31
{
    Celeste_CS04_Gondola__LookAtLever_d__31_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS04_Gondola* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS04_Gondola__LookAtLever_d__31_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS04_Gondola__LookAtLever_d__31);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS04_Gondola.<LookAtLever>d__31

extern /* public sealed */ void Celeste_CS04_Gondola__LookAtLever_d__31__ctor__System_Int32(Celeste_CS04_Gondola__LookAtLever_d__31* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS04_Gondola__LookAtLever_d__31_System_IDisposable_Dispose(Celeste_CS04_Gondola__LookAtLever_d__31* this__);
extern /* private sealed */ bool Celeste_CS04_Gondola__LookAtLever_d__31_MoveNext(Celeste_CS04_Gondola__LookAtLever_d__31* this__);
extern /* private sealed */ System_Object* Celeste_CS04_Gondola__LookAtLever_d__31_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS04_Gondola__LookAtLever_d__31* this__);
extern /* private sealed */ void Celeste_CS04_Gondola__LookAtLever_d__31_System_Collections_IEnumerator_Reset(Celeste_CS04_Gondola__LookAtLever_d__31* this__);
extern /* private sealed */ System_Object* Celeste_CS04_Gondola__LookAtLever_d__31_System_Collections_IEnumerator_get_Current(Celeste_CS04_Gondola__LookAtLever_d__31* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS04_Gondola.<MovePlayerLeft>d__36

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS04_Gondola__MovePlayerLeft_d__36
{
    Celeste_CS04_Gondola__MovePlayerLeft_d__36_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS04_Gondola* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS04_Gondola__MovePlayerLeft_d__36_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS04_Gondola__MovePlayerLeft_d__36);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS04_Gondola.<MovePlayerLeft>d__36

extern /* public sealed */ void Celeste_CS04_Gondola__MovePlayerLeft_d__36__ctor__System_Int32(Celeste_CS04_Gondola__MovePlayerLeft_d__36* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS04_Gondola__MovePlayerLeft_d__36_System_IDisposable_Dispose(Celeste_CS04_Gondola__MovePlayerLeft_d__36* this__);
extern /* private sealed */ bool Celeste_CS04_Gondola__MovePlayerLeft_d__36_MoveNext(Celeste_CS04_Gondola__MovePlayerLeft_d__36* this__);
extern /* private sealed */ System_Object* Celeste_CS04_Gondola__MovePlayerLeft_d__36_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS04_Gondola__MovePlayerLeft_d__36* this__);
extern /* private sealed */ void Celeste_CS04_Gondola__MovePlayerLeft_d__36_System_Collections_IEnumerator_Reset(Celeste_CS04_Gondola__MovePlayerLeft_d__36* this__);
extern /* private sealed */ System_Object* Celeste_CS04_Gondola__MovePlayerLeft_d__36_System_Collections_IEnumerator_get_Current(Celeste_CS04_Gondola__MovePlayerLeft_d__36* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS04_Gondola.<MovePlayerOnGondola>d__49

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS04_Gondola__MovePlayerOnGondola_d__49
{
    Celeste_CS04_Gondola__MovePlayerOnGondola_d__49_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS04_Gondola* __4__this;
    float x;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS04_Gondola__MovePlayerOnGondola_d__49_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS04_Gondola__MovePlayerOnGondola_d__49);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS04_Gondola.<MovePlayerOnGondola>d__49

extern /* public sealed */ void Celeste_CS04_Gondola__MovePlayerOnGondola_d__49__ctor__System_Int32(Celeste_CS04_Gondola__MovePlayerOnGondola_d__49* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS04_Gondola__MovePlayerOnGondola_d__49_System_IDisposable_Dispose(Celeste_CS04_Gondola__MovePlayerOnGondola_d__49* this__);
extern /* private sealed */ bool Celeste_CS04_Gondola__MovePlayerOnGondola_d__49_MoveNext(Celeste_CS04_Gondola__MovePlayerOnGondola_d__49* this__);
extern /* private sealed */ System_Object* Celeste_CS04_Gondola__MovePlayerOnGondola_d__49_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS04_Gondola__MovePlayerOnGondola_d__49* this__);
extern /* private sealed */ void Celeste_CS04_Gondola__MovePlayerOnGondola_d__49_System_Collections_IEnumerator_Reset(Celeste_CS04_Gondola__MovePlayerOnGondola_d__49* this__);
extern /* private sealed */ System_Object* Celeste_CS04_Gondola__MovePlayerOnGondola_d__49_System_Collections_IEnumerator_get_Current(Celeste_CS04_Gondola__MovePlayerOnGondola_d__49* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS04_Gondola.<MoveTheoOnGondola>d__50

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS04_Gondola__MoveTheoOnGondola_d__50
{
    Celeste_CS04_Gondola__MoveTheoOnGondola_d__50_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS04_Gondola* __4__this;
    bool changeFacing;
    float x;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS04_Gondola__MoveTheoOnGondola_d__50_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS04_Gondola__MoveTheoOnGondola_d__50);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS04_Gondola.<MoveTheoOnGondola>d__50

extern /* public sealed */ void Celeste_CS04_Gondola__MoveTheoOnGondola_d__50__ctor__System_Int32(Celeste_CS04_Gondola__MoveTheoOnGondola_d__50* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS04_Gondola__MoveTheoOnGondola_d__50_System_IDisposable_Dispose(Celeste_CS04_Gondola__MoveTheoOnGondola_d__50* this__);
extern /* private sealed */ bool Celeste_CS04_Gondola__MoveTheoOnGondola_d__50_MoveNext(Celeste_CS04_Gondola__MoveTheoOnGondola_d__50* this__);
extern /* private sealed */ System_Object* Celeste_CS04_Gondola__MoveTheoOnGondola_d__50_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS04_Gondola__MoveTheoOnGondola_d__50* this__);
extern /* private sealed */ void Celeste_CS04_Gondola__MoveTheoOnGondola_d__50_System_Collections_IEnumerator_Reset(Celeste_CS04_Gondola__MoveTheoOnGondola_d__50* this__);
extern /* private sealed */ System_Object* Celeste_CS04_Gondola__MoveTheoOnGondola_d__50_System_Collections_IEnumerator_get_Current(Celeste_CS04_Gondola__MoveTheoOnGondola_d__50* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS04_Gondola.<PanCamera>d__48

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS04_Gondola__PanCamera_d__48
{
    Celeste_CS04_Gondola__PanCamera_d__48_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Monocle_Ease_Easer* ease;
    Celeste_CS04_Gondola* __4__this;
    Microsoft_Xna_Framework_Vector2 to;
    float duration;
    Microsoft_Xna_Framework_Vector2 _from_5__2;
    float _t_5__3;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS04_Gondola__PanCamera_d__48_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS04_Gondola__PanCamera_d__48);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS04_Gondola.<PanCamera>d__48

extern /* public sealed */ void Celeste_CS04_Gondola__PanCamera_d__48__ctor__System_Int32(Celeste_CS04_Gondola__PanCamera_d__48* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS04_Gondola__PanCamera_d__48_System_IDisposable_Dispose(Celeste_CS04_Gondola__PanCamera_d__48* this__);
extern /* private sealed */ bool Celeste_CS04_Gondola__PanCamera_d__48_MoveNext(Celeste_CS04_Gondola__PanCamera_d__48* this__);
extern /* private sealed */ System_Object* Celeste_CS04_Gondola__PanCamera_d__48_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS04_Gondola__PanCamera_d__48* this__);
extern /* private sealed */ void Celeste_CS04_Gondola__PanCamera_d__48_System_Collections_IEnumerator_Reset(Celeste_CS04_Gondola__PanCamera_d__48* this__);
extern /* private sealed */ System_Object* Celeste_CS04_Gondola__PanCamera_d__48_System_Collections_IEnumerator_get_Current(Celeste_CS04_Gondola__PanCamera_d__48* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS04_Gondola.<PullLever>d__32

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS04_Gondola__PullLever_d__32
{
    Celeste_CS04_Gondola__PullLever_d__32_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS04_Gondola* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS04_Gondola__PullLever_d__32_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS04_Gondola__PullLever_d__32);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS04_Gondola.<PullLever>d__32

extern /* public sealed */ void Celeste_CS04_Gondola__PullLever_d__32__ctor__System_Int32(Celeste_CS04_Gondola__PullLever_d__32* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS04_Gondola__PullLever_d__32_System_IDisposable_Dispose(Celeste_CS04_Gondola__PullLever_d__32* this__);
extern /* private sealed */ bool Celeste_CS04_Gondola__PullLever_d__32_MoveNext(Celeste_CS04_Gondola__PullLever_d__32* this__);
extern /* private sealed */ System_Object* Celeste_CS04_Gondola__PullLever_d__32_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS04_Gondola__PullLever_d__32* this__);
extern /* private sealed */ void Celeste_CS04_Gondola__PullLever_d__32_System_Collections_IEnumerator_Reset(Celeste_CS04_Gondola__PullLever_d__32* this__);
extern /* private sealed */ System_Object* Celeste_CS04_Gondola__PullLever_d__32_System_Collections_IEnumerator_get_Current(Celeste_CS04_Gondola__PullLever_d__32* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS04_Gondola.<SelfieThenStallsOut>d__35

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS04_Gondola__SelfieThenStallsOut_d__35
{
    Celeste_CS04_Gondola__SelfieThenStallsOut_d__35_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS04_Gondola* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS04_Gondola__SelfieThenStallsOut_d__35_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS04_Gondola__SelfieThenStallsOut_d__35);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS04_Gondola.<SelfieThenStallsOut>d__35

extern /* public sealed */ void Celeste_CS04_Gondola__SelfieThenStallsOut_d__35__ctor__System_Int32(Celeste_CS04_Gondola__SelfieThenStallsOut_d__35* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS04_Gondola__SelfieThenStallsOut_d__35_System_IDisposable_Dispose(Celeste_CS04_Gondola__SelfieThenStallsOut_d__35* this__);
extern /* private sealed */ bool Celeste_CS04_Gondola__SelfieThenStallsOut_d__35_MoveNext(Celeste_CS04_Gondola__SelfieThenStallsOut_d__35* this__);
extern /* private sealed */ System_Object* Celeste_CS04_Gondola__SelfieThenStallsOut_d__35_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS04_Gondola__SelfieThenStallsOut_d__35* this__);
extern /* private sealed */ void Celeste_CS04_Gondola__SelfieThenStallsOut_d__35_System_Collections_IEnumerator_Reset(Celeste_CS04_Gondola__SelfieThenStallsOut_d__35* this__);
extern /* private sealed */ System_Object* Celeste_CS04_Gondola__SelfieThenStallsOut_d__35_System_Collections_IEnumerator_get_Current(Celeste_CS04_Gondola__SelfieThenStallsOut_d__35* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS04_Gondola.<ShowPhoto>d__45

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS04_Gondola__ShowPhoto_d__45
{
    Celeste_CS04_Gondola__ShowPhoto_d__45_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS04_Gondola* __4__this;
    Celeste_Selfie* _selfie_5__2;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS04_Gondola__ShowPhoto_d__45_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS04_Gondola__ShowPhoto_d__45);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS04_Gondola.<ShowPhoto>d__45

extern /* public sealed */ void Celeste_CS04_Gondola__ShowPhoto_d__45__ctor__System_Int32(Celeste_CS04_Gondola__ShowPhoto_d__45* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS04_Gondola__ShowPhoto_d__45_System_IDisposable_Dispose(Celeste_CS04_Gondola__ShowPhoto_d__45* this__);
extern /* private sealed */ bool Celeste_CS04_Gondola__ShowPhoto_d__45_MoveNext(Celeste_CS04_Gondola__ShowPhoto_d__45* this__);
extern /* private sealed */ System_Object* Celeste_CS04_Gondola__ShowPhoto_d__45_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS04_Gondola__ShowPhoto_d__45* this__);
extern /* private sealed */ void Celeste_CS04_Gondola__ShowPhoto_d__45_System_Collections_IEnumerator_Reset(Celeste_CS04_Gondola__ShowPhoto_d__45* this__);
extern /* private sealed */ System_Object* Celeste_CS04_Gondola__ShowPhoto_d__45_System_Collections_IEnumerator_get_Current(Celeste_CS04_Gondola__ShowPhoto_d__45* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS04_Gondola.<SnapLeverOff>d__37

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS04_Gondola__SnapLeverOff_d__37
{
    Celeste_CS04_Gondola__SnapLeverOff_d__37_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS04_Gondola* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS04_Gondola__SnapLeverOff_d__37_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS04_Gondola__SnapLeverOff_d__37);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS04_Gondola.<SnapLeverOff>d__37

extern /* public sealed */ void Celeste_CS04_Gondola__SnapLeverOff_d__37__ctor__System_Int32(Celeste_CS04_Gondola__SnapLeverOff_d__37* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS04_Gondola__SnapLeverOff_d__37_System_IDisposable_Dispose(Celeste_CS04_Gondola__SnapLeverOff_d__37* this__);
extern /* private sealed */ bool Celeste_CS04_Gondola__SnapLeverOff_d__37_MoveNext(Celeste_CS04_Gondola__SnapLeverOff_d__37* this__);
extern /* private sealed */ System_Object* Celeste_CS04_Gondola__SnapLeverOff_d__37_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS04_Gondola__SnapLeverOff_d__37* this__);
extern /* private sealed */ void Celeste_CS04_Gondola__SnapLeverOff_d__37_System_Collections_IEnumerator_Reset(Celeste_CS04_Gondola__SnapLeverOff_d__37* this__);
extern /* private sealed */ System_Object* Celeste_CS04_Gondola__SnapLeverOff_d__37_System_Collections_IEnumerator_get_Current(Celeste_CS04_Gondola__SnapLeverOff_d__37* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS04_Gondola.<StartBreathing>d__41

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS04_Gondola__StartBreathing_d__41
{
    Celeste_CS04_Gondola__StartBreathing_d__41_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS04_Gondola* __4__this;
    Celeste_BreathingMinigame* _breathing_5__2;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS04_Gondola__StartBreathing_d__41_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS04_Gondola__StartBreathing_d__41);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS04_Gondola.<StartBreathing>d__41

extern /* public sealed */ void Celeste_CS04_Gondola__StartBreathing_d__41__ctor__System_Int32(Celeste_CS04_Gondola__StartBreathing_d__41* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS04_Gondola__StartBreathing_d__41_System_IDisposable_Dispose(Celeste_CS04_Gondola__StartBreathing_d__41* this__);
extern /* private sealed */ bool Celeste_CS04_Gondola__StartBreathing_d__41_MoveNext(Celeste_CS04_Gondola__StartBreathing_d__41* this__);
extern /* private sealed */ System_Object* Celeste_CS04_Gondola__StartBreathing_d__41_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS04_Gondola__StartBreathing_d__41* this__);
extern /* private sealed */ void Celeste_CS04_Gondola__StartBreathing_d__41_System_Collections_IEnumerator_Reset(Celeste_CS04_Gondola__StartBreathing_d__41* this__);
extern /* private sealed */ System_Object* Celeste_CS04_Gondola__StartBreathing_d__41_System_Collections_IEnumerator_get_Current(Celeste_CS04_Gondola__StartBreathing_d__41* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS04_Gondola.<TheoTakesOutPhone>d__43

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS04_Gondola__TheoTakesOutPhone_d__43
{
    Celeste_CS04_Gondola__TheoTakesOutPhone_d__43_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS04_Gondola* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS04_Gondola__TheoTakesOutPhone_d__43_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS04_Gondola__TheoTakesOutPhone_d__43);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS04_Gondola.<TheoTakesOutPhone>d__43

extern /* public sealed */ void Celeste_CS04_Gondola__TheoTakesOutPhone_d__43__ctor__System_Int32(Celeste_CS04_Gondola__TheoTakesOutPhone_d__43* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS04_Gondola__TheoTakesOutPhone_d__43_System_IDisposable_Dispose(Celeste_CS04_Gondola__TheoTakesOutPhone_d__43* this__);
extern /* private sealed */ bool Celeste_CS04_Gondola__TheoTakesOutPhone_d__43_MoveNext(Celeste_CS04_Gondola__TheoTakesOutPhone_d__43* this__);
extern /* private sealed */ System_Object* Celeste_CS04_Gondola__TheoTakesOutPhone_d__43_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS04_Gondola__TheoTakesOutPhone_d__43* this__);
extern /* private sealed */ void Celeste_CS04_Gondola__TheoTakesOutPhone_d__43_System_Collections_IEnumerator_Reset(Celeste_CS04_Gondola__TheoTakesOutPhone_d__43* this__);
extern /* private sealed */ System_Object* Celeste_CS04_Gondola__TheoTakesOutPhone_d__43_System_Collections_IEnumerator_get_Current(Celeste_CS04_Gondola__TheoTakesOutPhone_d__43* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS04_Gondola.<WaitABit>d__33

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS04_Gondola__WaitABit_d__33
{
    Celeste_CS04_Gondola__WaitABit_d__33_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS04_Gondola__WaitABit_d__33_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS04_Gondola__WaitABit_d__33);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS04_Gondola.<WaitABit>d__33

extern /* public sealed */ void Celeste_CS04_Gondola__WaitABit_d__33__ctor__System_Int32(Celeste_CS04_Gondola__WaitABit_d__33* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS04_Gondola__WaitABit_d__33_System_IDisposable_Dispose(Celeste_CS04_Gondola__WaitABit_d__33* this__);
extern /* private sealed */ bool Celeste_CS04_Gondola__WaitABit_d__33_MoveNext(Celeste_CS04_Gondola__WaitABit_d__33* this__);
extern /* private sealed */ System_Object* Celeste_CS04_Gondola__WaitABit_d__33_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS04_Gondola__WaitABit_d__33* this__);
extern /* private sealed */ void Celeste_CS04_Gondola__WaitABit_d__33_System_Collections_IEnumerator_Reset(Celeste_CS04_Gondola__WaitABit_d__33* this__);
extern /* private sealed */ System_Object* Celeste_CS04_Gondola__WaitABit_d__33_System_Collections_IEnumerator_get_Current(Celeste_CS04_Gondola__WaitABit_d__33* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS04_Gondola.<WaitForCenter>d__34

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS04_Gondola__WaitForCenter_d__34
{
    Celeste_CS04_Gondola__WaitForCenter_d__34_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS04_Gondola* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS04_Gondola__WaitForCenter_d__34_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS04_Gondola__WaitForCenter_d__34);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS04_Gondola.<WaitForCenter>d__34

extern /* public sealed */ void Celeste_CS04_Gondola__WaitForCenter_d__34__ctor__System_Int32(Celeste_CS04_Gondola__WaitForCenter_d__34* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS04_Gondola__WaitForCenter_d__34_System_IDisposable_Dispose(Celeste_CS04_Gondola__WaitForCenter_d__34* this__);
extern /* private sealed */ bool Celeste_CS04_Gondola__WaitForCenter_d__34_MoveNext(Celeste_CS04_Gondola__WaitForCenter_d__34* this__);
extern /* private sealed */ System_Object* Celeste_CS04_Gondola__WaitForCenter_d__34_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS04_Gondola__WaitForCenter_d__34* this__);
extern /* private sealed */ void Celeste_CS04_Gondola__WaitForCenter_d__34_System_Collections_IEnumerator_Reset(Celeste_CS04_Gondola__WaitForCenter_d__34* this__);
extern /* private sealed */ System_Object* Celeste_CS04_Gondola__WaitForCenter_d__34_System_Collections_IEnumerator_get_Current(Celeste_CS04_Gondola__WaitForCenter_d__34* this__);

#endif

#ifdef __cplusplus
}
#endif
