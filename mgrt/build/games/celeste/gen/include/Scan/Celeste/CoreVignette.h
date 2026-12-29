// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_CoreVignette Celeste_CoreVignette;
/* private sealed class */ typedef struct Celeste_CoreVignette___c__DisplayClass20_0 Celeste_CoreVignette___c__DisplayClass20_0;
/* private sealed class */ typedef struct Celeste_CoreVignette__TextSequence_d__15 Celeste_CoreVignette__TextSequence_d__15;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Scene_VTABLE_DECL___ Celeste_CoreVignette_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CoreVignette___c__DisplayClass20_0_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_CoreVignette__TextSequence_d__15_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.CoreVignette

// [1-1-2] Class layout
/* public class */ struct Celeste_CoreVignette
{
    Celeste_CoreVignette_VTABLE_DECL__* vptr0__;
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
    Monocle_Coroutine* textCoroutine;
    Celeste_FancyText_Text* text;
    int32_t textStart;
    float textAlpha;
    Celeste_HiresSnow* snow;
    Celeste_HudRenderer* hud;
    Celeste_TextMenu* menu;
    float fade;
    float pauseFade;
    bool started;
    bool exiting;
};

// [1-5-2] VTable (Derived from Monocle.Scene)
extern Celeste_CoreVignette_VTABLE_DECL__ Celeste_CoreVignette_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CoreVignette);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CoreVignette

extern /* public */ bool Celeste_CoreVignette_get_CanPause(Celeste_CoreVignette* this__);
extern /* public */ void Celeste_CoreVignette__ctor__Celeste_Session_Celeste_HiresSnow(Celeste_CoreVignette* this__, Celeste_Session* session, Celeste_HiresSnow* snow);
extern /* private */ System_Collections_IEnumerator* Celeste_CoreVignette_TextSequence(Celeste_CoreVignette* this__);
extern /* public override */ void Celeste_CoreVignette_Update(Celeste_CoreVignette* this__);
extern /* public */ void Celeste_CoreVignette_OpenMenu(Celeste_CoreVignette* this__);
extern /* private */ void Celeste_CoreVignette_CloseMenu(Celeste_CoreVignette* this__);
extern /* private */ void Celeste_CoreVignette_StartGame(Celeste_CoreVignette* this__);
extern /* private */ void Celeste_CoreVignette_ReturnToMap(Celeste_CoreVignette* this__);
extern /* public override */ void Celeste_CoreVignette_Render(Celeste_CoreVignette* this__);
extern /* private */ void Celeste_CoreVignette__StartGame_b__19_0(Celeste_CoreVignette* this__);
extern /* private */ void Celeste_CoreVignette__StartGame_b__19_1__System_Single(Celeste_CoreVignette* this__, float f);

////////////////////////////////////////////////////////////
// [1] Celeste.CoreVignette.<>c__DisplayClass20_0

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CoreVignette___c__DisplayClass20_0
{
    Celeste_CoreVignette___c__DisplayClass20_0_VTABLE_DECL__* vptr0__;
    bool toAreaQuit;
    Celeste_CoreVignette* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CoreVignette___c__DisplayClass20_0_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CoreVignette___c__DisplayClass20_0);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CoreVignette.<>c__DisplayClass20_0

extern /* public sealed */ void Celeste_CoreVignette___c__DisplayClass20_0__ctor(Celeste_CoreVignette___c__DisplayClass20_0* this__);
extern /* internal sealed */ void Celeste_CoreVignette___c__DisplayClass20_0__ReturnToMap_b__0(Celeste_CoreVignette___c__DisplayClass20_0* this__);
extern /* internal sealed */ void Celeste_CoreVignette___c__DisplayClass20_0__ReturnToMap_b__1__System_Single(Celeste_CoreVignette___c__DisplayClass20_0* this__, float f);

////////////////////////////////////////////////////////////
// [1] Celeste.CoreVignette.<TextSequence>d__15

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_CoreVignette__TextSequence_d__15
{
    Celeste_CoreVignette__TextSequence_d__15_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_CoreVignette* __4__this;
    float _fadeTimePerCharacter_5__2;
    int32_t _i_5__3;
    Celeste_FancyText_Char* _c_5__4;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CoreVignette__TextSequence_d__15_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CoreVignette__TextSequence_d__15);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CoreVignette.<TextSequence>d__15

extern /* public sealed */ void Celeste_CoreVignette__TextSequence_d__15__ctor__System_Int32(Celeste_CoreVignette__TextSequence_d__15* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_CoreVignette__TextSequence_d__15_System_IDisposable_Dispose(Celeste_CoreVignette__TextSequence_d__15* this__);
extern /* private sealed */ bool Celeste_CoreVignette__TextSequence_d__15_MoveNext(Celeste_CoreVignette__TextSequence_d__15* this__);
extern /* private sealed */ System_Object* Celeste_CoreVignette__TextSequence_d__15_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_CoreVignette__TextSequence_d__15* this__);
extern /* private sealed */ void Celeste_CoreVignette__TextSequence_d__15_System_Collections_IEnumerator_Reset(Celeste_CoreVignette__TextSequence_d__15* this__);
extern /* private sealed */ System_Object* Celeste_CoreVignette__TextSequence_d__15_System_Collections_IEnumerator_get_Current(Celeste_CoreVignette__TextSequence_d__15* this__);

#endif

#ifdef __cplusplus
}
#endif
