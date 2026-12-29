// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_WaveDashPage06 Celeste_WaveDashPage06;
/* private sealed class */ typedef struct Celeste_WaveDashPage06__Routine_d__2 Celeste_WaveDashPage06__Routine_d__2;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_WaveDashPage_VTABLE_DECL___ Celeste_WaveDashPage06_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_WaveDashPage06__Routine_d__2_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.WaveDashPage06

// [1-1-2] Class layout
/* public class */ struct Celeste_WaveDashPage06
{
    Celeste_WaveDashPage06_VTABLE_DECL__* vptr0__;
    Celeste_WaveDashPresentation* Presentation;
    Microsoft_Xna_Framework_Color ClearColor;
    Celeste_WaveDashPage_Transitions Transition;
    bool AutoProgress;
    bool WaitingForInput;
    Celeste_AreaCompleteTitle* title;
};

// [1-5-2] VTable (Derived from Celeste.WaveDashPage)
extern Celeste_WaveDashPage06_VTABLE_DECL__ Celeste_WaveDashPage06_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_WaveDashPage06);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.WaveDashPage06

extern /* public */ void Celeste_WaveDashPage06__ctor(Celeste_WaveDashPage06* this__);
extern /* public override */ System_Collections_IEnumerator* Celeste_WaveDashPage06_Routine(Celeste_WaveDashPage06* this__);
extern /* public override */ void Celeste_WaveDashPage06_Update(Celeste_WaveDashPage06* this__);
extern /* public override */ void Celeste_WaveDashPage06_Render(Celeste_WaveDashPage06* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.WaveDashPage06.<Routine>d__2

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_WaveDashPage06__Routine_d__2
{
    Celeste_WaveDashPage06__Routine_d__2_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_WaveDashPage06* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_WaveDashPage06__Routine_d__2_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_WaveDashPage06__Routine_d__2);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.WaveDashPage06.<Routine>d__2

extern /* public sealed */ void Celeste_WaveDashPage06__Routine_d__2__ctor__System_Int32(Celeste_WaveDashPage06__Routine_d__2* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_WaveDashPage06__Routine_d__2_System_IDisposable_Dispose(Celeste_WaveDashPage06__Routine_d__2* this__);
extern /* private sealed */ bool Celeste_WaveDashPage06__Routine_d__2_MoveNext(Celeste_WaveDashPage06__Routine_d__2* this__);
extern /* private sealed */ System_Object* Celeste_WaveDashPage06__Routine_d__2_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_WaveDashPage06__Routine_d__2* this__);
extern /* private sealed */ void Celeste_WaveDashPage06__Routine_d__2_System_Collections_IEnumerator_Reset(Celeste_WaveDashPage06__Routine_d__2* this__);
extern /* private sealed */ System_Object* Celeste_WaveDashPage06__Routine_d__2_System_Collections_IEnumerator_get_Current(Celeste_WaveDashPage06__Routine_d__2* this__);

#endif

#ifdef __cplusplus
}
#endif
