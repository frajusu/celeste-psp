// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_WaveDashPage05 Celeste_WaveDashPage05;
////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* private sealed class */ typedef struct Celeste_WaveDashPage05_Display___c Celeste_WaveDashPage05_Display___c;
/* private sealed class */ typedef struct Celeste_WaveDashPage05_Display__Routine_d__7 Celeste_WaveDashPage05_Display__Routine_d__7;

/* private class */ typedef struct Celeste_WaveDashPage05_Display Celeste_WaveDashPage05_Display;
/* private sealed class */ typedef struct Celeste_WaveDashPage05__Routine_d__4 Celeste_WaveDashPage05__Routine_d__4;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_WaveDashPage_VTABLE_DECL___ Celeste_WaveDashPage05_VTABLE_DECL__;
////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Celeste_WaveDashPage05_Display___c_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_WaveDashPage05_Display__Routine_d__7_VTABLE_DECL__;

typedef System_Object_VTABLE_DECL__ Celeste_WaveDashPage05_Display_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_WaveDashPage05__Routine_d__4_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.WaveDashPage05

// [1-1-2] Class layout
/* public class */ struct Celeste_WaveDashPage05
{
    Celeste_WaveDashPage05_VTABLE_DECL__* vptr0__;
    Celeste_WaveDashPresentation* Presentation;
    Microsoft_Xna_Framework_Color ClearColor;
    Celeste_WaveDashPage_Transitions Transition;
    bool AutoProgress;
    bool WaitingForInput;
    System_Collections_Generic_List_WaveDashPage05_Display_* displays;
};

// [1-5-2] VTable (Derived from Celeste.WaveDashPage)
extern Celeste_WaveDashPage05_VTABLE_DECL__ Celeste_WaveDashPage05_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_WaveDashPage05);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.WaveDashPage05

extern /* public */ void Celeste_WaveDashPage05__ctor(Celeste_WaveDashPage05* this__);
extern /* public override */ void Celeste_WaveDashPage05_Added__Celeste_WaveDashPresentation(Celeste_WaveDashPage05* this__, Celeste_WaveDashPresentation* presentation);
extern /* public override */ System_Collections_IEnumerator* Celeste_WaveDashPage05_Routine(Celeste_WaveDashPage05* this__);
extern /* public override */ void Celeste_WaveDashPage05_Update(Celeste_WaveDashPage05* this__);
extern /* public override */ void Celeste_WaveDashPage05_Render(Celeste_WaveDashPage05* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.WaveDashPage05.Display.<>c

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_WaveDashPage05_Display___c
{
    Celeste_WaveDashPage05_Display___c_VTABLE_DECL__* vptr0__;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_WaveDashPage05_Display___c_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_WaveDashPage05_Display___c);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.WaveDashPage05.Display.<>c

extern Celeste_WaveDashPage05_Display___c** Celeste_WaveDashPage05_Display___c___9_HANDLER__(void);
/* public static readonly */ #define Celeste_WaveDashPage05_Display___c___9_REF__ (Celeste_WaveDashPage05_Display___c___9_HANDLER__())

extern System_Action** Celeste_WaveDashPage05_Display___c___9__6_0_HANDLER__(void);
/* public static */ #define Celeste_WaveDashPage05_Display___c___9__6_0_REF__ (Celeste_WaveDashPage05_Display___c___9__6_0_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.WaveDashPage05.Display.<>c

extern /* public sealed */ void Celeste_WaveDashPage05_Display___c__ctor(Celeste_WaveDashPage05_Display___c* this__);
extern /* internal sealed */ void Celeste_WaveDashPage05_Display___c___ctor_b__6_0(Celeste_WaveDashPage05_Display___c* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.WaveDashPage05.Display.<Routine>d__7

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_WaveDashPage05_Display__Routine_d__7
{
    Celeste_WaveDashPage05_Display__Routine_d__7_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_WaveDashPage05_Display* __4__this;
    Celeste_PlayerPlayback* _playback_5__2;
    int32_t _step_5__3;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_WaveDashPage05_Display__Routine_d__7_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_WaveDashPage05_Display__Routine_d__7);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.WaveDashPage05.Display.<Routine>d__7

extern /* public sealed */ void Celeste_WaveDashPage05_Display__Routine_d__7__ctor__System_Int32(Celeste_WaveDashPage05_Display__Routine_d__7* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_WaveDashPage05_Display__Routine_d__7_System_IDisposable_Dispose(Celeste_WaveDashPage05_Display__Routine_d__7* this__);
extern /* private sealed */ bool Celeste_WaveDashPage05_Display__Routine_d__7_MoveNext(Celeste_WaveDashPage05_Display__Routine_d__7* this__);
extern /* private sealed */ System_Object* Celeste_WaveDashPage05_Display__Routine_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_WaveDashPage05_Display__Routine_d__7* this__);
extern /* private sealed */ void Celeste_WaveDashPage05_Display__Routine_d__7_System_Collections_IEnumerator_Reset(Celeste_WaveDashPage05_Display__Routine_d__7* this__);
extern /* private sealed */ System_Object* Celeste_WaveDashPage05_Display__Routine_d__7_System_Collections_IEnumerator_get_Current(Celeste_WaveDashPage05_Display__Routine_d__7* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.WaveDashPage05.Display

// [1-1-2] Class layout
/* private class */ struct Celeste_WaveDashPage05_Display
{
    Celeste_WaveDashPage05_Display_VTABLE_DECL__* vptr0__;
    Microsoft_Xna_Framework_Vector2 Position;
    Celeste_FancyText_Text* Info;
    Celeste_WaveDashPlaybackTutorial* Tutorial;
    Monocle_Coroutine* routine;
    float xEase;
    float time;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_WaveDashPage05_Display_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_WaveDashPage05_Display);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.WaveDashPage05.Display

extern /* public */ void Celeste_WaveDashPage05_Display__ctor__Microsoft_Xna_Framework_Vector2_System_String_System_String_Microsoft_Xna_Framework_Vector2(Celeste_WaveDashPage05_Display* this__, Microsoft_Xna_Framework_Vector2 position, System_String* text, System_String* tutorial, Microsoft_Xna_Framework_Vector2 tutorialOffset);
extern /* private */ System_Collections_IEnumerator* Celeste_WaveDashPage05_Display_Routine(Celeste_WaveDashPage05_Display* this__);
extern /* public */ void Celeste_WaveDashPage05_Display_Update(Celeste_WaveDashPage05_Display* this__);
extern /* public */ void Celeste_WaveDashPage05_Display_Render(Celeste_WaveDashPage05_Display* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.WaveDashPage05.<Routine>d__4

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_WaveDashPage05__Routine_d__4
{
    Celeste_WaveDashPage05__Routine_d__4_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_WaveDashPage05__Routine_d__4_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_WaveDashPage05__Routine_d__4);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.WaveDashPage05.<Routine>d__4

extern /* public sealed */ void Celeste_WaveDashPage05__Routine_d__4__ctor__System_Int32(Celeste_WaveDashPage05__Routine_d__4* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_WaveDashPage05__Routine_d__4_System_IDisposable_Dispose(Celeste_WaveDashPage05__Routine_d__4* this__);
extern /* private sealed */ bool Celeste_WaveDashPage05__Routine_d__4_MoveNext(Celeste_WaveDashPage05__Routine_d__4* this__);
extern /* private sealed */ System_Object* Celeste_WaveDashPage05__Routine_d__4_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_WaveDashPage05__Routine_d__4* this__);
extern /* private sealed */ void Celeste_WaveDashPage05__Routine_d__4_System_Collections_IEnumerator_Reset(Celeste_WaveDashPage05__Routine_d__4* this__);
extern /* private sealed */ System_Object* Celeste_WaveDashPage05__Routine_d__4_System_Collections_IEnumerator_get_Current(Celeste_WaveDashPage05__Routine_d__4* this__);

#endif

#ifdef __cplusplus
}
#endif
