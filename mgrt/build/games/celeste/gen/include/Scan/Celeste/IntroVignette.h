// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_IntroVignette Celeste_IntroVignette;
/* private sealed class */ typedef struct Celeste_IntroVignette___c__DisplayClass24_0 Celeste_IntroVignette___c__DisplayClass24_0;
/* private sealed class */ typedef struct Celeste_IntroVignette__TextSequence_d__19 Celeste_IntroVignette__TextSequence_d__19;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Scene_VTABLE_DECL___ Celeste_IntroVignette_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_IntroVignette___c__DisplayClass24_0_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_IntroVignette__TextSequence_d__19_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.IntroVignette

// [1-1-2] Class layout
/* public class */ struct Celeste_IntroVignette
{
    Celeste_IntroVignette_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerable_Entity__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerable_Entity___;
    System_Collections_IEnumerable_VTABLE_DECL__* vptr_System_Collections_IEnumerable__;
    bool Paused;
    float TimeActive;
    float RawTimeActive;
    System_Collections_Generic_Dictionary_Int32_Double_* baseField5__;
    bool baseField6__;
    Monocle_EntityList* baseField7__;
    Monocle_TagLists* baseField8__;
    Monocle_RendererList* baseField9__;
    Monocle_Entity* baseField10__;
    Monocle_Tracker* baseField11__;
    System_Action* baseField12__;
    Celeste_Session* session;
    bool started;
    float timer;
    System_String* areaMusic;
    float fade;
    FMOD_Studio_EventInstance* sfx;
    Celeste_TextMenu* menu;
    float pauseFade;
    Celeste_HudRenderer* hud;
    bool exiting;
    Monocle_Coroutine* textCoroutine;
    Celeste_FancyText_Text* text;
    int32_t textStart;
    float textAlpha;
    Celeste_HiresSnow* snow;
};

// [1-5-2] VTable (Derived from Monocle.Scene)
extern Celeste_IntroVignette_VTABLE_DECL__ Celeste_IntroVignette_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_IntroVignette);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.IntroVignette

extern float* Celeste_IntroVignette_SFXDuration_HANDLER__(void);
/* private const */ #define Celeste_IntroVignette_SFXDuration_REF__ (Celeste_IntroVignette_SFXDuration_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.IntroVignette

extern /* public */ bool Celeste_IntroVignette_get_CanPause(Celeste_IntroVignette* this__);
extern /* public */ void Celeste_IntroVignette__ctor__Celeste_Session_Celeste_HiresSnow(Celeste_IntroVignette* this__, Celeste_Session* session, Celeste_HiresSnow* snow);
extern /* private */ System_Collections_IEnumerator* Celeste_IntroVignette_TextSequence(Celeste_IntroVignette* this__);
extern /* public override */ void Celeste_IntroVignette_Update(Celeste_IntroVignette* this__);
extern /* public */ void Celeste_IntroVignette_OpenMenu(Celeste_IntroVignette* this__);
extern /* private */ void Celeste_IntroVignette_CloseMenu(Celeste_IntroVignette* this__);
extern /* private */ void Celeste_IntroVignette_StartGame(Celeste_IntroVignette* this__);
extern /* private */ void Celeste_IntroVignette_ReturnToMap(Celeste_IntroVignette* this__);
extern /* private */ void Celeste_IntroVignette_StopSfx(Celeste_IntroVignette* this__);
extern /* public override */ void Celeste_IntroVignette_End(Celeste_IntroVignette* this__);
extern /* public override */ void Celeste_IntroVignette_Render(Celeste_IntroVignette* this__);
extern /* private */ void Celeste_IntroVignette__StartGame_b__23_0(Celeste_IntroVignette* this__);
extern /* private */ void Celeste_IntroVignette__StartGame_b__23_1__System_Single(Celeste_IntroVignette* this__, float f);

////////////////////////////////////////////////////////////
// [1] Celeste.IntroVignette.<>c__DisplayClass24_0

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_IntroVignette___c__DisplayClass24_0
{
    Celeste_IntroVignette___c__DisplayClass24_0_VTABLE_DECL__* vptr0__;
    bool toAreaQuit;
    Celeste_IntroVignette* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_IntroVignette___c__DisplayClass24_0_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_IntroVignette___c__DisplayClass24_0);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.IntroVignette.<>c__DisplayClass24_0

extern /* public sealed */ void Celeste_IntroVignette___c__DisplayClass24_0__ctor(Celeste_IntroVignette___c__DisplayClass24_0* this__);
extern /* internal sealed */ void Celeste_IntroVignette___c__DisplayClass24_0__ReturnToMap_b__0(Celeste_IntroVignette___c__DisplayClass24_0* this__);
extern /* internal sealed */ void Celeste_IntroVignette___c__DisplayClass24_0__ReturnToMap_b__1__System_Single(Celeste_IntroVignette___c__DisplayClass24_0* this__, float f);

////////////////////////////////////////////////////////////
// [1] Celeste.IntroVignette.<TextSequence>d__19

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_IntroVignette__TextSequence_d__19
{
    Celeste_IntroVignette__TextSequence_d__19_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_IntroVignette* __4__this;
    float _fadeTimePerCharacter_5__2;
    int32_t _i_5__3;
    Celeste_FancyText_Char* _c_5__4;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_IntroVignette__TextSequence_d__19_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_IntroVignette__TextSequence_d__19);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.IntroVignette.<TextSequence>d__19

extern /* public sealed */ void Celeste_IntroVignette__TextSequence_d__19__ctor__System_Int32(Celeste_IntroVignette__TextSequence_d__19* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_IntroVignette__TextSequence_d__19_System_IDisposable_Dispose(Celeste_IntroVignette__TextSequence_d__19* this__);
extern /* private sealed */ bool Celeste_IntroVignette__TextSequence_d__19_MoveNext(Celeste_IntroVignette__TextSequence_d__19* this__);
extern /* private sealed */ System_Object* Celeste_IntroVignette__TextSequence_d__19_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_IntroVignette__TextSequence_d__19* this__);
extern /* private sealed */ void Celeste_IntroVignette__TextSequence_d__19_System_Collections_IEnumerator_Reset(Celeste_IntroVignette__TextSequence_d__19* this__);
extern /* private sealed */ System_Object* Celeste_IntroVignette__TextSequence_d__19_System_Collections_IEnumerator_get_Current(Celeste_IntroVignette__TextSequence_d__19* this__);

#endif

#ifdef __cplusplus
}
#endif
