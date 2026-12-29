// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_WaveDashPage00 Celeste_WaveDashPage00;
/* private sealed class */ typedef struct Celeste_WaveDashPage00__MoveCursor_d__7 Celeste_WaveDashPage00__MoveCursor_d__7;
/* private sealed class */ typedef struct Celeste_WaveDashPage00__Routine_d__6 Celeste_WaveDashPage00__Routine_d__6;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_WaveDashPage_VTABLE_DECL___ Celeste_WaveDashPage00_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_WaveDashPage00__MoveCursor_d__7_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_WaveDashPage00__Routine_d__6_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.WaveDashPage00

// [1-1-2] Class layout
/* public class */ struct Celeste_WaveDashPage00
{
    Celeste_WaveDashPage00_VTABLE_DECL__* vptr0__;
    Celeste_WaveDashPresentation* Presentation;
    Microsoft_Xna_Framework_Color ClearColor;
    Celeste_WaveDashPage_Transitions Transition;
    bool AutoProgress;
    bool WaitingForInput;
    Microsoft_Xna_Framework_Color taskbarColor;
    System_String* time;
    Microsoft_Xna_Framework_Vector2 pptIcon;
    Microsoft_Xna_Framework_Vector2 cursor;
    bool selected;
};

// [1-5-2] VTable (Derived from Celeste.WaveDashPage)
extern Celeste_WaveDashPage00_VTABLE_DECL__ Celeste_WaveDashPage00_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_WaveDashPage00);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.WaveDashPage00

extern /* public */ void Celeste_WaveDashPage00__ctor(Celeste_WaveDashPage00* this__);
extern /* public override */ System_Collections_IEnumerator* Celeste_WaveDashPage00_Routine(Celeste_WaveDashPage00* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_WaveDashPage00_MoveCursor__Microsoft_Xna_Framework_Vector2_System_Single(Celeste_WaveDashPage00* this__, Microsoft_Xna_Framework_Vector2 to, float time);
extern /* public override */ void Celeste_WaveDashPage00_Update(Celeste_WaveDashPage00* this__);
extern /* public override */ void Celeste_WaveDashPage00_Render(Celeste_WaveDashPage00* this__);
extern /* public */ void Celeste_WaveDashPage00_DrawTaskbar(Celeste_WaveDashPage00* this__);
extern /* private */ void Celeste_WaveDashPage00_DrawIcon__Microsoft_Xna_Framework_Vector2_System_String_System_String(Celeste_WaveDashPage00* this__, Microsoft_Xna_Framework_Vector2 position, System_String* icon, System_String* text);
extern /* private */ void Celeste_WaveDashPage00_DrawDottedRect__System_Single_System_Single_System_Single_System_Single(Celeste_WaveDashPage00* this__, float x, float y, float w, float h);

////////////////////////////////////////////////////////////
// [1] Celeste.WaveDashPage00.<MoveCursor>d__7

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_WaveDashPage00__MoveCursor_d__7
{
    Celeste_WaveDashPage00__MoveCursor_d__7_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_WaveDashPage00* __4__this;
    Microsoft_Xna_Framework_Vector2 to;
    float time;
    Microsoft_Xna_Framework_Vector2 _from_5__2;
    float _t_5__3;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_WaveDashPage00__MoveCursor_d__7_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_WaveDashPage00__MoveCursor_d__7);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.WaveDashPage00.<MoveCursor>d__7

extern /* public sealed */ void Celeste_WaveDashPage00__MoveCursor_d__7__ctor__System_Int32(Celeste_WaveDashPage00__MoveCursor_d__7* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_WaveDashPage00__MoveCursor_d__7_System_IDisposable_Dispose(Celeste_WaveDashPage00__MoveCursor_d__7* this__);
extern /* private sealed */ bool Celeste_WaveDashPage00__MoveCursor_d__7_MoveNext(Celeste_WaveDashPage00__MoveCursor_d__7* this__);
extern /* private sealed */ System_Object* Celeste_WaveDashPage00__MoveCursor_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_WaveDashPage00__MoveCursor_d__7* this__);
extern /* private sealed */ void Celeste_WaveDashPage00__MoveCursor_d__7_System_Collections_IEnumerator_Reset(Celeste_WaveDashPage00__MoveCursor_d__7* this__);
extern /* private sealed */ System_Object* Celeste_WaveDashPage00__MoveCursor_d__7_System_Collections_IEnumerator_get_Current(Celeste_WaveDashPage00__MoveCursor_d__7* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.WaveDashPage00.<Routine>d__6

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_WaveDashPage00__Routine_d__6
{
    Celeste_WaveDashPage00__Routine_d__6_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_WaveDashPage00* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_WaveDashPage00__Routine_d__6_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_WaveDashPage00__Routine_d__6);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.WaveDashPage00.<Routine>d__6

extern /* public sealed */ void Celeste_WaveDashPage00__Routine_d__6__ctor__System_Int32(Celeste_WaveDashPage00__Routine_d__6* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_WaveDashPage00__Routine_d__6_System_IDisposable_Dispose(Celeste_WaveDashPage00__Routine_d__6* this__);
extern /* private sealed */ bool Celeste_WaveDashPage00__Routine_d__6_MoveNext(Celeste_WaveDashPage00__Routine_d__6* this__);
extern /* private sealed */ System_Object* Celeste_WaveDashPage00__Routine_d__6_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_WaveDashPage00__Routine_d__6* this__);
extern /* private sealed */ void Celeste_WaveDashPage00__Routine_d__6_System_Collections_IEnumerator_Reset(Celeste_WaveDashPage00__Routine_d__6* this__);
extern /* private sealed */ System_Object* Celeste_WaveDashPage00__Routine_d__6_System_Collections_IEnumerator_get_Current(Celeste_WaveDashPage00__Routine_d__6* this__);

#endif

#ifdef __cplusplus
}
#endif
