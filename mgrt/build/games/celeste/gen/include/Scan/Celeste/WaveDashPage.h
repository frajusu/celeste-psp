// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public enum */ typedef int32_t Celeste_WaveDashPage_Transitions;
/* public abstract class */ typedef struct Celeste_WaveDashPage Celeste_WaveDashPage;
/* private sealed class */ typedef struct Celeste_WaveDashPage__PressButton_d__14 Celeste_WaveDashPage__PressButton_d__14;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Enum_VTABLE_DECL__ Celeste_WaveDashPage_Transitions_VTABLE_DECL__;
typedef const struct Celeste_WaveDashPage_VTABLE_DECL___ Celeste_WaveDashPage_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_WaveDashPage__PressButton_d__14_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.WaveDashPage.Transitions

// [1-1-1] Enum layout
/* public enum */ static const Celeste_WaveDashPage_Transitions Celeste_WaveDashPage_Transitions_ScaleIn = 0;
/* public enum */ static const Celeste_WaveDashPage_Transitions Celeste_WaveDashPage_Transitions_FadeIn = 1;
/* public enum */ static const Celeste_WaveDashPage_Transitions Celeste_WaveDashPage_Transitions_Rotate3D = 2;
/* public enum */ static const Celeste_WaveDashPage_Transitions Celeste_WaveDashPage_Transitions_Blocky = 3;
/* public enum */ static const Celeste_WaveDashPage_Transitions Celeste_WaveDashPage_Transitions_Spiral = 4;

// [1-5-1] VTable (Same as System.Enum)
#define Celeste_WaveDashPage_Transitions_VTABLE__ System_Enum_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_WaveDashPage_Transitions);

////////////////////////////////////////////////////////////
// [1] Celeste.WaveDashPage

// [1-2-3] Class VTable layout (Derived from System.Object)
struct Celeste_WaveDashPage_VTABLE_DECL___
{
    intptr_t offset__; // Adjustor offset
    bool (*Equals__System_Object)(void* this__, System_Object* obj);
    void (*Finalize)(void* this__);
    int32_t (*GetHashCode)(void* this__);
    System_String* (*ToString)(void* this__);
    void (*Added__Celeste_WaveDashPresentation)(void* this__, Celeste_WaveDashPresentation* presentation);
    void (*Render)(void* this__);
    System_Collections_IEnumerator* (*Routine)(void* this__);
    void (*Update)(void* this__);
};

// [1-1-2] Class layout
/* public abstract class */ struct Celeste_WaveDashPage
{
    Celeste_WaveDashPage_VTABLE_DECL__* vptr0__;
    Celeste_WaveDashPresentation* Presentation;
    Microsoft_Xna_Framework_Color ClearColor;
    Celeste_WaveDashPage_Transitions Transition;
    bool AutoProgress;
    bool WaitingForInput;
};

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_WaveDashPage);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.WaveDashPage

extern /* public */ int32_t Celeste_WaveDashPage_get_Width(Celeste_WaveDashPage* this__);
extern /* public */ int32_t Celeste_WaveDashPage_get_Height(Celeste_WaveDashPage* this__);
extern /* public virtual */ void Celeste_WaveDashPage_Added__Celeste_WaveDashPresentation(Celeste_WaveDashPage* this__, Celeste_WaveDashPresentation* presentation);
extern /* public virtual */ void Celeste_WaveDashPage_Update(Celeste_WaveDashPage* this__);
extern /* public virtual */ void Celeste_WaveDashPage_Render(Celeste_WaveDashPage* this__);
extern /* protected */ System_Collections_IEnumerator* Celeste_WaveDashPage_PressButton(Celeste_WaveDashPage* this__);
extern /* protected */ void Celeste_WaveDashPage__ctor(Celeste_WaveDashPage* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.WaveDashPage.<PressButton>d__14

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_WaveDashPage__PressButton_d__14
{
    Celeste_WaveDashPage__PressButton_d__14_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_WaveDashPage* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_WaveDashPage__PressButton_d__14_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_WaveDashPage__PressButton_d__14);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.WaveDashPage.<PressButton>d__14

extern /* public sealed */ void Celeste_WaveDashPage__PressButton_d__14__ctor__System_Int32(Celeste_WaveDashPage__PressButton_d__14* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_WaveDashPage__PressButton_d__14_System_IDisposable_Dispose(Celeste_WaveDashPage__PressButton_d__14* this__);
extern /* private sealed */ bool Celeste_WaveDashPage__PressButton_d__14_MoveNext(Celeste_WaveDashPage__PressButton_d__14* this__);
extern /* private sealed */ System_Object* Celeste_WaveDashPage__PressButton_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_WaveDashPage__PressButton_d__14* this__);
extern /* private sealed */ void Celeste_WaveDashPage__PressButton_d__14_System_Collections_IEnumerator_Reset(Celeste_WaveDashPage__PressButton_d__14* this__);
extern /* private sealed */ System_Object* Celeste_WaveDashPage__PressButton_d__14_System_Collections_IEnumerator_get_Current(Celeste_WaveDashPage__PressButton_d__14* this__);

#endif

#ifdef __cplusplus
}
#endif
