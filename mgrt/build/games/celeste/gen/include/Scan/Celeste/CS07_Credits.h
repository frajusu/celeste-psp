// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_CS07_Credits Celeste_CS07_Credits;
/* private class */ typedef struct Celeste_CS07_Credits_Fill Celeste_CS07_Credits_Fill;
/* private sealed class */ typedef struct Celeste_CS07_Credits___c__DisplayClass24_0 Celeste_CS07_Credits___c__DisplayClass24_0;
/* private sealed class */ typedef struct Celeste_CS07_Credits___c__DisplayClass27_0 Celeste_CS07_Credits___c__DisplayClass27_0;
/* private sealed class */ typedef struct Celeste_CS07_Credits__BadelineApproachWalking_d__29 Celeste_CS07_Credits__BadelineApproachWalking_d__29;
/* private sealed class */ typedef struct Celeste_CS07_Credits__BadelineAround_d__31 Celeste_CS07_Credits__BadelineAround_d__31;
/* private sealed class */ typedef struct Celeste_CS07_Credits__BadelineCombine_d__37 Celeste_CS07_Credits__BadelineCombine_d__37;
/* private sealed class */ typedef struct Celeste_CS07_Credits__DoEvent_d__32 Celeste_CS07_Credits__DoEvent_d__32;
/* private sealed class */ typedef struct Celeste_CS07_Credits__DustyRoutine_d__30 Celeste_CS07_Credits__DustyRoutine_d__30;
/* private sealed class */ typedef struct Celeste_CS07_Credits__EventClimbDown_d__35 Celeste_CS07_Credits__EventClimbDown_d__35;
/* private sealed class */ typedef struct Celeste_CS07_Credits__EventWait_d__36 Celeste_CS07_Credits__EventWait_d__36;
/* private sealed class */ typedef struct Celeste_CS07_Credits__EventWaitJumpDash_d__33 Celeste_CS07_Credits__EventWaitJumpDash_d__33;
/* private sealed class */ typedef struct Celeste_CS07_Credits__EventWaitJumpDoubleDash_d__34 Celeste_CS07_Credits__EventWaitJumpDoubleDash_d__34;
/* private sealed class */ typedef struct Celeste_CS07_Credits__FadeTo_d__28 Celeste_CS07_Credits__FadeTo_d__28;
/* private sealed class */ typedef struct Celeste_CS07_Credits__NextLevel_d__27 Celeste_CS07_Credits__NextLevel_d__27;
/* private sealed class */ typedef struct Celeste_CS07_Credits__Routine_d__24 Celeste_CS07_Credits__Routine_d__24;
/* private sealed class */ typedef struct Celeste_CS07_Credits__SetupLevel_d__25 Celeste_CS07_Credits__SetupLevel_d__25;
/* private sealed class */ typedef struct Celeste_CS07_Credits__WaitForPlayer_d__26 Celeste_CS07_Credits__WaitForPlayer_d__26;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_CutsceneEntity_VTABLE_DECL___ Celeste_CS07_Credits_VTABLE_DECL__;
typedef const struct Celeste_Backdrop_VTABLE_DECL___ Celeste_CS07_Credits_Fill_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS07_Credits___c__DisplayClass24_0_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS07_Credits___c__DisplayClass27_0_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS07_Credits__BadelineApproachWalking_d__29_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS07_Credits__BadelineAround_d__31_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS07_Credits__BadelineCombine_d__37_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS07_Credits__DoEvent_d__32_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS07_Credits__DustyRoutine_d__30_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS07_Credits__EventClimbDown_d__35_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS07_Credits__EventWait_d__36_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS07_Credits__EventWaitJumpDash_d__33_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS07_Credits__EventWaitJumpDoubleDash_d__34_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS07_Credits__FadeTo_d__28_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS07_Credits__NextLevel_d__27_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS07_Credits__Routine_d__24_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS07_Credits__SetupLevel_d__25_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CS07_Credits__WaitForPlayer_d__26_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.CS07_Credits

// [1-1-2] Class layout
/* public class */ struct Celeste_CS07_Credits
{
    Celeste_CS07_Credits_VTABLE_DECL__* vptr0__;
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
    System_String* Event;
    Monocle_MTexture* gradient;
    Celeste_Credits* credits;
    Celeste_Player* player;
    bool autoWalk;
    bool autoUpdateCamera;
    Celeste_BadelineDummy* badeline;
    bool badelineAutoFloat;
    bool badelineAutoWalk;
    float badelineWalkApproach;
    Microsoft_Xna_Framework_Vector2 badelineWalkApproachFrom;
    float walkOffset;
    bool wasDashAssistOn;
    Celeste_CS07_Credits_Fill* fillbg;
    float fade;
    Celeste_HiresSnow* snow;
    bool gotoEpilogue;
};

// [1-5-2] VTable (Derived from Celeste.CutsceneEntity)
extern Celeste_CS07_Credits_VTABLE_DECL__ Celeste_CS07_Credits_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS07_Credits);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.CS07_Credits

extern float* Celeste_CS07_Credits_CameraXOffset_HANDLER__(void);
/* public const */ #define Celeste_CS07_Credits_CameraXOffset_REF__ (Celeste_CS07_Credits_CameraXOffset_HANDLER__())

extern float* Celeste_CS07_Credits_CameraYOffset_HANDLER__(void);
/* public const */ #define Celeste_CS07_Credits_CameraYOffset_REF__ (Celeste_CS07_Credits_CameraYOffset_HANDLER__())

extern Celeste_CS07_Credits** Celeste_CS07_Credits_Instance_HANDLER__(void);
/* public static */ #define Celeste_CS07_Credits_Instance_REF__ (Celeste_CS07_Credits_Instance_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS07_Credits

extern /* public */ void Celeste_CS07_Credits__ctor(Celeste_CS07_Credits* this__);
extern /* public override */ void Celeste_CS07_Credits_OnBegin__Celeste_Level(Celeste_CS07_Credits* this__, Celeste_Level* level);
extern /* public override */ void Celeste_CS07_Credits_Added__Monocle_Scene(Celeste_CS07_Credits* this__, Monocle_Scene* scene);
extern /* private */ System_Collections_IEnumerator* Celeste_CS07_Credits_Routine(Celeste_CS07_Credits* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS07_Credits_SetupLevel(Celeste_CS07_Credits* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS07_Credits_WaitForPlayer(Celeste_CS07_Credits* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS07_Credits_NextLevel__System_String(Celeste_CS07_Credits* this__, System_String* name);
extern /* private */ System_Collections_IEnumerator* Celeste_CS07_Credits_FadeTo__System_Single(Celeste_CS07_Credits* this__, float value);
extern /* private */ System_Collections_IEnumerator* Celeste_CS07_Credits_BadelineApproachWalking(Celeste_CS07_Credits* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS07_Credits_DustyRoutine__Monocle_Entity(Celeste_CS07_Credits* this__, Monocle_Entity* oshiro);
extern /* private */ System_Collections_IEnumerator* Celeste_CS07_Credits_BadelineAround__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Celeste_BadelineDummy(Celeste_CS07_Credits* this__, Microsoft_Xna_Framework_Vector2 start, Microsoft_Xna_Framework_Vector2 around, Celeste_BadelineDummy* badeline);
extern /* private */ System_Collections_IEnumerator* Celeste_CS07_Credits_DoEvent__System_String(Celeste_CS07_Credits* this__, System_String* e);
extern /* private */ System_Collections_IEnumerator* Celeste_CS07_Credits_EventWaitJumpDash(Celeste_CS07_Credits* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS07_Credits_EventWaitJumpDoubleDash(Celeste_CS07_Credits* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS07_Credits_EventClimbDown(Celeste_CS07_Credits* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS07_Credits_EventWait(Celeste_CS07_Credits* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_CS07_Credits_BadelineCombine(Celeste_CS07_Credits* this__);
extern /* private */ void Celeste_CS07_Credits_PlayerJump__System_Int32(Celeste_CS07_Credits* this__, int32_t direction);
extern /* private */ void Celeste_CS07_Credits_SetBgFade__System_Single(Celeste_CS07_Credits* this__, float alpha);
extern /* public override */ void Celeste_CS07_Credits_Update(Celeste_CS07_Credits* this__);
extern /* public */ void Celeste_CS07_Credits_PostUpdate(Celeste_CS07_Credits* this__);
extern /* public override */ void Celeste_CS07_Credits_Render(Celeste_CS07_Credits* this__);
extern /* public override */ void Celeste_CS07_Credits_OnEnd__Celeste_Level(Celeste_CS07_Credits* this__, Celeste_Level* level);

////////////////////////////////////////////////////////////
// [1] Celeste.CS07_Credits.Fill

// [1-1-2] Class layout
/* private class */ struct Celeste_CS07_Credits_Fill
{
    Celeste_CS07_Credits_Fill_VTABLE_DECL__* vptr0__;
    bool UseSpritebatch;
    System_String* Name;
    System_Collections_Generic_HashSet_String_* Tags;
    Microsoft_Xna_Framework_Vector2 Position;
    Microsoft_Xna_Framework_Vector2 Scroll;
    Microsoft_Xna_Framework_Vector2 Speed;
    Microsoft_Xna_Framework_Color Color;
    bool LoopX;
    bool LoopY;
    bool FlipX;
    bool FlipY;
    Celeste_Backdrop_Fader* FadeX;
    Celeste_Backdrop_Fader* FadeY;
    float FadeAlphaMultiplier;
    float WindMultiplier;
    System_Collections_Generic_HashSet_String_* ExcludeFrom;
    System_Collections_Generic_HashSet_String_* OnlyIn;
    System_String* OnlyIfFlag;
    System_String* OnlyIfNotFlag;
    System_String* AlsoIfFlag;
    System_Nullable_Boolean_ Dreaming;
    bool Visible;
    bool InstantIn;
    bool InstantOut;
    bool ForceVisible;
    Celeste_BackdropRenderer* Renderer;
};

// [1-5-2] VTable (Derived from Celeste.Backdrop)
extern Celeste_CS07_Credits_Fill_VTABLE_DECL__ Celeste_CS07_Credits_Fill_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS07_Credits_Fill);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS07_Credits.Fill

extern /* public override */ void Celeste_CS07_Credits_Fill_Render__Monocle_Scene(Celeste_CS07_Credits_Fill* this__, Monocle_Scene* scene);
extern /* public */ void Celeste_CS07_Credits_Fill__ctor(Celeste_CS07_Credits_Fill* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS07_Credits.<>c__DisplayClass24_0

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS07_Credits___c__DisplayClass24_0
{
    Celeste_CS07_Credits___c__DisplayClass24_0_VTABLE_DECL__* vptr0__;
    Celeste_NPC* oshiro;
    Celeste_CS07_Credits* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS07_Credits___c__DisplayClass24_0_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS07_Credits___c__DisplayClass24_0);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS07_Credits.<>c__DisplayClass24_0

extern /* public sealed */ void Celeste_CS07_Credits___c__DisplayClass24_0__ctor(Celeste_CS07_Credits___c__DisplayClass24_0* this__);
extern /* internal sealed */ void Celeste_CS07_Credits___c__DisplayClass24_0__Routine_b__0__System_String(Celeste_CS07_Credits___c__DisplayClass24_0* this__, System_String* _p0_);
extern /* internal sealed */ void Celeste_CS07_Credits___c__DisplayClass24_0__Routine_b__1(Celeste_CS07_Credits___c__DisplayClass24_0* this__);
extern /* internal sealed */ void Celeste_CS07_Credits___c__DisplayClass24_0__Routine_b__2(Celeste_CS07_Credits___c__DisplayClass24_0* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS07_Credits.<>c__DisplayClass27_0

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS07_Credits___c__DisplayClass27_0
{
    Celeste_CS07_Credits___c__DisplayClass27_0_VTABLE_DECL__* vptr0__;
    Celeste_CS07_Credits* __4__this;
    System_String* name;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS07_Credits___c__DisplayClass27_0_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS07_Credits___c__DisplayClass27_0);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS07_Credits.<>c__DisplayClass27_0

extern /* public sealed */ void Celeste_CS07_Credits___c__DisplayClass27_0__ctor(Celeste_CS07_Credits___c__DisplayClass27_0* this__);
extern /* internal sealed */ void Celeste_CS07_Credits___c__DisplayClass27_0__NextLevel_b__0(Celeste_CS07_Credits___c__DisplayClass27_0* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS07_Credits.<BadelineApproachWalking>d__29

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS07_Credits__BadelineApproachWalking_d__29
{
    Celeste_CS07_Credits__BadelineApproachWalking_d__29_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS07_Credits* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS07_Credits__BadelineApproachWalking_d__29_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS07_Credits__BadelineApproachWalking_d__29);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS07_Credits.<BadelineApproachWalking>d__29

extern /* public sealed */ void Celeste_CS07_Credits__BadelineApproachWalking_d__29__ctor__System_Int32(Celeste_CS07_Credits__BadelineApproachWalking_d__29* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS07_Credits__BadelineApproachWalking_d__29_System_IDisposable_Dispose(Celeste_CS07_Credits__BadelineApproachWalking_d__29* this__);
extern /* private sealed */ bool Celeste_CS07_Credits__BadelineApproachWalking_d__29_MoveNext(Celeste_CS07_Credits__BadelineApproachWalking_d__29* this__);
extern /* private sealed */ System_Object* Celeste_CS07_Credits__BadelineApproachWalking_d__29_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS07_Credits__BadelineApproachWalking_d__29* this__);
extern /* private sealed */ void Celeste_CS07_Credits__BadelineApproachWalking_d__29_System_Collections_IEnumerator_Reset(Celeste_CS07_Credits__BadelineApproachWalking_d__29* this__);
extern /* private sealed */ System_Object* Celeste_CS07_Credits__BadelineApproachWalking_d__29_System_Collections_IEnumerator_get_Current(Celeste_CS07_Credits__BadelineApproachWalking_d__29* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS07_Credits.<BadelineAround>d__31

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS07_Credits__BadelineAround_d__31
{
    Celeste_CS07_Credits__BadelineAround_d__31_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_BadelineDummy* badeline;
    Celeste_CS07_Credits* __4__this;
    Microsoft_Xna_Framework_Vector2 start;
    Microsoft_Xna_Framework_Vector2 around;
    bool _removeAtEnd_5__2;
    float _angle_5__3;
    float _dist_5__4;
    float _duration_5__5;
    float _p_5__6;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS07_Credits__BadelineAround_d__31_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS07_Credits__BadelineAround_d__31);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS07_Credits.<BadelineAround>d__31

extern /* public sealed */ void Celeste_CS07_Credits__BadelineAround_d__31__ctor__System_Int32(Celeste_CS07_Credits__BadelineAround_d__31* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS07_Credits__BadelineAround_d__31_System_IDisposable_Dispose(Celeste_CS07_Credits__BadelineAround_d__31* this__);
extern /* private sealed */ bool Celeste_CS07_Credits__BadelineAround_d__31_MoveNext(Celeste_CS07_Credits__BadelineAround_d__31* this__);
extern /* private sealed */ System_Object* Celeste_CS07_Credits__BadelineAround_d__31_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS07_Credits__BadelineAround_d__31* this__);
extern /* private sealed */ void Celeste_CS07_Credits__BadelineAround_d__31_System_Collections_IEnumerator_Reset(Celeste_CS07_Credits__BadelineAround_d__31* this__);
extern /* private sealed */ System_Object* Celeste_CS07_Credits__BadelineAround_d__31_System_Collections_IEnumerator_get_Current(Celeste_CS07_Credits__BadelineAround_d__31* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS07_Credits.<BadelineCombine>d__37

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS07_Credits__BadelineCombine_d__37
{
    Celeste_CS07_Credits__BadelineCombine_d__37_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS07_Credits* __4__this;
    Microsoft_Xna_Framework_Vector2 _from_5__2;
    float _p_5__3;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS07_Credits__BadelineCombine_d__37_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS07_Credits__BadelineCombine_d__37);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS07_Credits.<BadelineCombine>d__37

extern /* public sealed */ void Celeste_CS07_Credits__BadelineCombine_d__37__ctor__System_Int32(Celeste_CS07_Credits__BadelineCombine_d__37* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS07_Credits__BadelineCombine_d__37_System_IDisposable_Dispose(Celeste_CS07_Credits__BadelineCombine_d__37* this__);
extern /* private sealed */ bool Celeste_CS07_Credits__BadelineCombine_d__37_MoveNext(Celeste_CS07_Credits__BadelineCombine_d__37* this__);
extern /* private sealed */ System_Object* Celeste_CS07_Credits__BadelineCombine_d__37_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS07_Credits__BadelineCombine_d__37* this__);
extern /* private sealed */ void Celeste_CS07_Credits__BadelineCombine_d__37_System_Collections_IEnumerator_Reset(Celeste_CS07_Credits__BadelineCombine_d__37* this__);
extern /* private sealed */ System_Object* Celeste_CS07_Credits__BadelineCombine_d__37_System_Collections_IEnumerator_get_Current(Celeste_CS07_Credits__BadelineCombine_d__37* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS07_Credits.<DoEvent>d__32

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS07_Credits__DoEvent_d__32
{
    Celeste_CS07_Credits__DoEvent_d__32_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    System_String* e;
    Celeste_CS07_Credits* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS07_Credits__DoEvent_d__32_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS07_Credits__DoEvent_d__32);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS07_Credits.<DoEvent>d__32

extern /* public sealed */ void Celeste_CS07_Credits__DoEvent_d__32__ctor__System_Int32(Celeste_CS07_Credits__DoEvent_d__32* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS07_Credits__DoEvent_d__32_System_IDisposable_Dispose(Celeste_CS07_Credits__DoEvent_d__32* this__);
extern /* private sealed */ bool Celeste_CS07_Credits__DoEvent_d__32_MoveNext(Celeste_CS07_Credits__DoEvent_d__32* this__);
extern /* private sealed */ System_Object* Celeste_CS07_Credits__DoEvent_d__32_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS07_Credits__DoEvent_d__32* this__);
extern /* private sealed */ void Celeste_CS07_Credits__DoEvent_d__32_System_Collections_IEnumerator_Reset(Celeste_CS07_Credits__DoEvent_d__32* this__);
extern /* private sealed */ System_Object* Celeste_CS07_Credits__DoEvent_d__32_System_Collections_IEnumerator_get_Current(Celeste_CS07_Credits__DoEvent_d__32* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS07_Credits.<DustyRoutine>d__30

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS07_Credits__DustyRoutine_d__30
{
    Celeste_CS07_Credits__DustyRoutine_d__30_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Monocle_Entity* oshiro;
    Celeste_CS07_Credits* __4__this;
    System_Collections_Generic_List_Entity_* _dusty_5__2;
    float _timer_5__3;
    Microsoft_Xna_Framework_Vector2 _offset_5__4;
    Microsoft_Xna_Framework_Vector2 _start_5__5;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS07_Credits__DustyRoutine_d__30_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS07_Credits__DustyRoutine_d__30);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS07_Credits.<DustyRoutine>d__30

extern /* public sealed */ void Celeste_CS07_Credits__DustyRoutine_d__30__ctor__System_Int32(Celeste_CS07_Credits__DustyRoutine_d__30* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS07_Credits__DustyRoutine_d__30_System_IDisposable_Dispose(Celeste_CS07_Credits__DustyRoutine_d__30* this__);
extern /* private sealed */ bool Celeste_CS07_Credits__DustyRoutine_d__30_MoveNext(Celeste_CS07_Credits__DustyRoutine_d__30* this__);
extern /* private sealed */ System_Object* Celeste_CS07_Credits__DustyRoutine_d__30_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS07_Credits__DustyRoutine_d__30* this__);
extern /* private sealed */ void Celeste_CS07_Credits__DustyRoutine_d__30_System_Collections_IEnumerator_Reset(Celeste_CS07_Credits__DustyRoutine_d__30* this__);
extern /* private sealed */ System_Object* Celeste_CS07_Credits__DustyRoutine_d__30_System_Collections_IEnumerator_get_Current(Celeste_CS07_Credits__DustyRoutine_d__30* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS07_Credits.<EventClimbDown>d__35

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS07_Credits__EventClimbDown_d__35
{
    Celeste_CS07_Credits__EventClimbDown_d__35_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS07_Credits* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS07_Credits__EventClimbDown_d__35_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS07_Credits__EventClimbDown_d__35);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS07_Credits.<EventClimbDown>d__35

extern /* public sealed */ void Celeste_CS07_Credits__EventClimbDown_d__35__ctor__System_Int32(Celeste_CS07_Credits__EventClimbDown_d__35* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS07_Credits__EventClimbDown_d__35_System_IDisposable_Dispose(Celeste_CS07_Credits__EventClimbDown_d__35* this__);
extern /* private sealed */ bool Celeste_CS07_Credits__EventClimbDown_d__35_MoveNext(Celeste_CS07_Credits__EventClimbDown_d__35* this__);
extern /* private sealed */ System_Object* Celeste_CS07_Credits__EventClimbDown_d__35_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS07_Credits__EventClimbDown_d__35* this__);
extern /* private sealed */ void Celeste_CS07_Credits__EventClimbDown_d__35_System_Collections_IEnumerator_Reset(Celeste_CS07_Credits__EventClimbDown_d__35* this__);
extern /* private sealed */ System_Object* Celeste_CS07_Credits__EventClimbDown_d__35_System_Collections_IEnumerator_get_Current(Celeste_CS07_Credits__EventClimbDown_d__35* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS07_Credits.<EventWait>d__36

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS07_Credits__EventWait_d__36
{
    Celeste_CS07_Credits__EventWait_d__36_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS07_Credits* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS07_Credits__EventWait_d__36_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS07_Credits__EventWait_d__36);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS07_Credits.<EventWait>d__36

extern /* public sealed */ void Celeste_CS07_Credits__EventWait_d__36__ctor__System_Int32(Celeste_CS07_Credits__EventWait_d__36* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS07_Credits__EventWait_d__36_System_IDisposable_Dispose(Celeste_CS07_Credits__EventWait_d__36* this__);
extern /* private sealed */ bool Celeste_CS07_Credits__EventWait_d__36_MoveNext(Celeste_CS07_Credits__EventWait_d__36* this__);
extern /* private sealed */ System_Object* Celeste_CS07_Credits__EventWait_d__36_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS07_Credits__EventWait_d__36* this__);
extern /* private sealed */ void Celeste_CS07_Credits__EventWait_d__36_System_Collections_IEnumerator_Reset(Celeste_CS07_Credits__EventWait_d__36* this__);
extern /* private sealed */ System_Object* Celeste_CS07_Credits__EventWait_d__36_System_Collections_IEnumerator_get_Current(Celeste_CS07_Credits__EventWait_d__36* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS07_Credits.<EventWaitJumpDash>d__33

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS07_Credits__EventWaitJumpDash_d__33
{
    Celeste_CS07_Credits__EventWaitJumpDash_d__33_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS07_Credits* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS07_Credits__EventWaitJumpDash_d__33_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS07_Credits__EventWaitJumpDash_d__33);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS07_Credits.<EventWaitJumpDash>d__33

extern /* public sealed */ void Celeste_CS07_Credits__EventWaitJumpDash_d__33__ctor__System_Int32(Celeste_CS07_Credits__EventWaitJumpDash_d__33* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS07_Credits__EventWaitJumpDash_d__33_System_IDisposable_Dispose(Celeste_CS07_Credits__EventWaitJumpDash_d__33* this__);
extern /* private sealed */ bool Celeste_CS07_Credits__EventWaitJumpDash_d__33_MoveNext(Celeste_CS07_Credits__EventWaitJumpDash_d__33* this__);
extern /* private sealed */ System_Object* Celeste_CS07_Credits__EventWaitJumpDash_d__33_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS07_Credits__EventWaitJumpDash_d__33* this__);
extern /* private sealed */ void Celeste_CS07_Credits__EventWaitJumpDash_d__33_System_Collections_IEnumerator_Reset(Celeste_CS07_Credits__EventWaitJumpDash_d__33* this__);
extern /* private sealed */ System_Object* Celeste_CS07_Credits__EventWaitJumpDash_d__33_System_Collections_IEnumerator_get_Current(Celeste_CS07_Credits__EventWaitJumpDash_d__33* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS07_Credits.<EventWaitJumpDoubleDash>d__34

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS07_Credits__EventWaitJumpDoubleDash_d__34
{
    Celeste_CS07_Credits__EventWaitJumpDoubleDash_d__34_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS07_Credits* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS07_Credits__EventWaitJumpDoubleDash_d__34_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS07_Credits__EventWaitJumpDoubleDash_d__34);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS07_Credits.<EventWaitJumpDoubleDash>d__34

extern /* public sealed */ void Celeste_CS07_Credits__EventWaitJumpDoubleDash_d__34__ctor__System_Int32(Celeste_CS07_Credits__EventWaitJumpDoubleDash_d__34* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS07_Credits__EventWaitJumpDoubleDash_d__34_System_IDisposable_Dispose(Celeste_CS07_Credits__EventWaitJumpDoubleDash_d__34* this__);
extern /* private sealed */ bool Celeste_CS07_Credits__EventWaitJumpDoubleDash_d__34_MoveNext(Celeste_CS07_Credits__EventWaitJumpDoubleDash_d__34* this__);
extern /* private sealed */ System_Object* Celeste_CS07_Credits__EventWaitJumpDoubleDash_d__34_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS07_Credits__EventWaitJumpDoubleDash_d__34* this__);
extern /* private sealed */ void Celeste_CS07_Credits__EventWaitJumpDoubleDash_d__34_System_Collections_IEnumerator_Reset(Celeste_CS07_Credits__EventWaitJumpDoubleDash_d__34* this__);
extern /* private sealed */ System_Object* Celeste_CS07_Credits__EventWaitJumpDoubleDash_d__34_System_Collections_IEnumerator_get_Current(Celeste_CS07_Credits__EventWaitJumpDoubleDash_d__34* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS07_Credits.<FadeTo>d__28

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS07_Credits__FadeTo_d__28
{
    Celeste_CS07_Credits__FadeTo_d__28_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS07_Credits* __4__this;
    float value;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS07_Credits__FadeTo_d__28_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS07_Credits__FadeTo_d__28);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS07_Credits.<FadeTo>d__28

extern /* public sealed */ void Celeste_CS07_Credits__FadeTo_d__28__ctor__System_Int32(Celeste_CS07_Credits__FadeTo_d__28* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS07_Credits__FadeTo_d__28_System_IDisposable_Dispose(Celeste_CS07_Credits__FadeTo_d__28* this__);
extern /* private sealed */ bool Celeste_CS07_Credits__FadeTo_d__28_MoveNext(Celeste_CS07_Credits__FadeTo_d__28* this__);
extern /* private sealed */ System_Object* Celeste_CS07_Credits__FadeTo_d__28_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS07_Credits__FadeTo_d__28* this__);
extern /* private sealed */ void Celeste_CS07_Credits__FadeTo_d__28_System_Collections_IEnumerator_Reset(Celeste_CS07_Credits__FadeTo_d__28* this__);
extern /* private sealed */ System_Object* Celeste_CS07_Credits__FadeTo_d__28_System_Collections_IEnumerator_get_Current(Celeste_CS07_Credits__FadeTo_d__28* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS07_Credits.<NextLevel>d__27

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS07_Credits__NextLevel_d__27
{
    Celeste_CS07_Credits__NextLevel_d__27_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS07_Credits* __4__this;
    System_String* name;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS07_Credits__NextLevel_d__27_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS07_Credits__NextLevel_d__27);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS07_Credits.<NextLevel>d__27

extern /* public sealed */ void Celeste_CS07_Credits__NextLevel_d__27__ctor__System_Int32(Celeste_CS07_Credits__NextLevel_d__27* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS07_Credits__NextLevel_d__27_System_IDisposable_Dispose(Celeste_CS07_Credits__NextLevel_d__27* this__);
extern /* private sealed */ bool Celeste_CS07_Credits__NextLevel_d__27_MoveNext(Celeste_CS07_Credits__NextLevel_d__27* this__);
extern /* private sealed */ System_Object* Celeste_CS07_Credits__NextLevel_d__27_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS07_Credits__NextLevel_d__27* this__);
extern /* private sealed */ void Celeste_CS07_Credits__NextLevel_d__27_System_Collections_IEnumerator_Reset(Celeste_CS07_Credits__NextLevel_d__27* this__);
extern /* private sealed */ System_Object* Celeste_CS07_Credits__NextLevel_d__27_System_Collections_IEnumerator_get_Current(Celeste_CS07_Credits__NextLevel_d__27* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS07_Credits.<Routine>d__24

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS07_Credits__Routine_d__24
{
    Celeste_CS07_Credits__Routine_d__24_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS07_Credits* __4__this;
    Celeste_CS07_Credits___c__DisplayClass24_0* __8__1;
    Celeste_Petals* _petals_5__2;
    Celeste_Player* _other_5__3;
    float _playerHighJump_5__4;
    float _baddyHighJump2_5__5;
    Microsoft_Xna_Framework_Vector2 _oshiroTarget2_5__6;
    Monocle_Coroutine* _oshiroRoutine_5__7;
    Celeste_BirdNPC* _bird_5__8;
    Microsoft_Xna_Framework_Vector2 _from_5__9;
    Microsoft_Xna_Framework_Vector2 _to2_5__10;
    System_Collections_Generic_List_Entity__Enumerator __7__wrap10;
    float _p_5__12;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS07_Credits__Routine_d__24_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS07_Credits__Routine_d__24);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS07_Credits.<Routine>d__24

extern /* public sealed */ void Celeste_CS07_Credits__Routine_d__24__ctor__System_Int32(Celeste_CS07_Credits__Routine_d__24* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS07_Credits__Routine_d__24_System_IDisposable_Dispose(Celeste_CS07_Credits__Routine_d__24* this__);
extern /* private sealed */ bool Celeste_CS07_Credits__Routine_d__24_MoveNext(Celeste_CS07_Credits__Routine_d__24* this__);
extern /* private sealed */ void Celeste_CS07_Credits__Routine_d__24___m__Finally1(Celeste_CS07_Credits__Routine_d__24* this__);
extern /* private sealed */ System_Object* Celeste_CS07_Credits__Routine_d__24_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS07_Credits__Routine_d__24* this__);
extern /* private sealed */ void Celeste_CS07_Credits__Routine_d__24_System_Collections_IEnumerator_Reset(Celeste_CS07_Credits__Routine_d__24* this__);
extern /* private sealed */ System_Object* Celeste_CS07_Credits__Routine_d__24_System_Collections_IEnumerator_get_Current(Celeste_CS07_Credits__Routine_d__24* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS07_Credits.<SetupLevel>d__25

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS07_Credits__SetupLevel_d__25
{
    Celeste_CS07_Credits__SetupLevel_d__25_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS07_Credits* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS07_Credits__SetupLevel_d__25_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS07_Credits__SetupLevel_d__25);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS07_Credits.<SetupLevel>d__25

extern /* public sealed */ void Celeste_CS07_Credits__SetupLevel_d__25__ctor__System_Int32(Celeste_CS07_Credits__SetupLevel_d__25* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS07_Credits__SetupLevel_d__25_System_IDisposable_Dispose(Celeste_CS07_Credits__SetupLevel_d__25* this__);
extern /* private sealed */ bool Celeste_CS07_Credits__SetupLevel_d__25_MoveNext(Celeste_CS07_Credits__SetupLevel_d__25* this__);
extern /* private sealed */ System_Object* Celeste_CS07_Credits__SetupLevel_d__25_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS07_Credits__SetupLevel_d__25* this__);
extern /* private sealed */ void Celeste_CS07_Credits__SetupLevel_d__25_System_Collections_IEnumerator_Reset(Celeste_CS07_Credits__SetupLevel_d__25* this__);
extern /* private sealed */ System_Object* Celeste_CS07_Credits__SetupLevel_d__25_System_Collections_IEnumerator_get_Current(Celeste_CS07_Credits__SetupLevel_d__25* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.CS07_Credits.<WaitForPlayer>d__26

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CS07_Credits__WaitForPlayer_d__26
{
    Celeste_CS07_Credits__WaitForPlayer_d__26_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CS07_Credits* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CS07_Credits__WaitForPlayer_d__26_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CS07_Credits__WaitForPlayer_d__26);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CS07_Credits.<WaitForPlayer>d__26

extern /* public sealed */ void Celeste_CS07_Credits__WaitForPlayer_d__26__ctor__System_Int32(Celeste_CS07_Credits__WaitForPlayer_d__26* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CS07_Credits__WaitForPlayer_d__26_System_IDisposable_Dispose(Celeste_CS07_Credits__WaitForPlayer_d__26* this__);
extern /* private sealed */ bool Celeste_CS07_Credits__WaitForPlayer_d__26_MoveNext(Celeste_CS07_Credits__WaitForPlayer_d__26* this__);
extern /* private sealed */ System_Object* Celeste_CS07_Credits__WaitForPlayer_d__26_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CS07_Credits__WaitForPlayer_d__26* this__);
extern /* private sealed */ void Celeste_CS07_Credits__WaitForPlayer_d__26_System_Collections_IEnumerator_Reset(Celeste_CS07_Credits__WaitForPlayer_d__26* this__);
extern /* private sealed */ System_Object* Celeste_CS07_Credits__WaitForPlayer_d__26_System_Collections_IEnumerator_get_Current(Celeste_CS07_Credits__WaitForPlayer_d__26* this__);

#endif

#ifdef __cplusplus
}
#endif
