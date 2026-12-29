// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_WaveDashPage04 Celeste_WaveDashPage04;
/* private sealed class */ typedef struct Celeste_WaveDashPage04___c__DisplayClass5_0 Celeste_WaveDashPage04___c__DisplayClass5_0;
/* private sealed class */ typedef struct Celeste_WaveDashPage04__Routine_d__6 Celeste_WaveDashPage04__Routine_d__6;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_WaveDashPage_VTABLE_DECL___ Celeste_WaveDashPage04_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_WaveDashPage04___c__DisplayClass5_0_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_WaveDashPage04__Routine_d__6_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.WaveDashPage04

// [1-1-2] Class layout
/* public class */ struct Celeste_WaveDashPage04
{
    Celeste_WaveDashPage04_VTABLE_DECL__* vptr0__;
    Celeste_WaveDashPresentation* Presentation;
    Microsoft_Xna_Framework_Color ClearColor;
    Celeste_WaveDashPage_Transitions Transition;
    bool AutoProgress;
    bool WaitingForInput;
    Celeste_WaveDashPlaybackTutorial* tutorial;
    Celeste_FancyText_Text* list;
    int32_t listIndex;
    float time;
};

// [1-5-2] VTable (Derived from Celeste.WaveDashPage)
extern Celeste_WaveDashPage04_VTABLE_DECL__ Celeste_WaveDashPage04_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_WaveDashPage04);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.WaveDashPage04

extern /* public */ void Celeste_WaveDashPage04__ctor(Celeste_WaveDashPage04* this__);
extern /* public override */ void Celeste_WaveDashPage04_Added__Celeste_WaveDashPresentation(Celeste_WaveDashPage04* this__, Celeste_WaveDashPresentation* presentation);
extern /* public override */ System_Collections_IEnumerator* Celeste_WaveDashPage04_Routine(Celeste_WaveDashPage04* this__);
extern /* public override */ void Celeste_WaveDashPage04_Update(Celeste_WaveDashPage04* this__);
extern /* public override */ void Celeste_WaveDashPage04_Render(Celeste_WaveDashPage04* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.WaveDashPage04.<>c__DisplayClass5_0

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_WaveDashPage04___c__DisplayClass5_0
{
    Celeste_WaveDashPage04___c__DisplayClass5_0_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_List_MTexture_* textures;
    Celeste_WaveDashPage04* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_WaveDashPage04___c__DisplayClass5_0_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_WaveDashPage04___c__DisplayClass5_0);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.WaveDashPage04.<>c__DisplayClass5_0

extern /* public sealed */ void Celeste_WaveDashPage04___c__DisplayClass5_0__ctor(Celeste_WaveDashPage04___c__DisplayClass5_0* this__);
extern /* internal sealed */ void Celeste_WaveDashPage04___c__DisplayClass5_0__Added_b__0(Celeste_WaveDashPage04___c__DisplayClass5_0* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.WaveDashPage04.<Routine>d__6

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_WaveDashPage04__Routine_d__6
{
    Celeste_WaveDashPage04__Routine_d__6_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_WaveDashPage04* __4__this;
    float _delay_5__2;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_WaveDashPage04__Routine_d__6_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_WaveDashPage04__Routine_d__6);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.WaveDashPage04.<Routine>d__6

extern /* public sealed */ void Celeste_WaveDashPage04__Routine_d__6__ctor__System_Int32(Celeste_WaveDashPage04__Routine_d__6* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_WaveDashPage04__Routine_d__6_System_IDisposable_Dispose(Celeste_WaveDashPage04__Routine_d__6* this__);
extern /* private sealed */ bool Celeste_WaveDashPage04__Routine_d__6_MoveNext(Celeste_WaveDashPage04__Routine_d__6* this__);
extern /* private sealed */ System_Object* Celeste_WaveDashPage04__Routine_d__6_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_WaveDashPage04__Routine_d__6* this__);
extern /* private sealed */ void Celeste_WaveDashPage04__Routine_d__6_System_Collections_IEnumerator_Reset(Celeste_WaveDashPage04__Routine_d__6* this__);
extern /* private sealed */ System_Object* Celeste_WaveDashPage04__Routine_d__6_System_Collections_IEnumerator_get_Current(Celeste_WaveDashPage04__Routine_d__6* this__);

#endif

#ifdef __cplusplus
}
#endif
