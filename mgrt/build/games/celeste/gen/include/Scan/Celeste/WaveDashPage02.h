// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_WaveDashPage02 Celeste_WaveDashPage02;
////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* private sealed class */ typedef struct Celeste_WaveDashPage02_TitleText__Stamp_d__6 Celeste_WaveDashPage02_TitleText__Stamp_d__6;

/* private class */ typedef struct Celeste_WaveDashPage02_TitleText Celeste_WaveDashPage02_TitleText;
/* private sealed class */ typedef struct Celeste_WaveDashPage02__Routine_d__7 Celeste_WaveDashPage02__Routine_d__7;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_WaveDashPage_VTABLE_DECL___ Celeste_WaveDashPage02_VTABLE_DECL__;
////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Celeste_WaveDashPage02_TitleText__Stamp_d__6_VTABLE_DECL__;

typedef System_Object_VTABLE_DECL__ Celeste_WaveDashPage02_TitleText_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_WaveDashPage02__Routine_d__7_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.WaveDashPage02

// [1-1-2] Class layout
/* public class */ struct Celeste_WaveDashPage02
{
    Celeste_WaveDashPage02_VTABLE_DECL__* vptr0__;
    Celeste_WaveDashPresentation* Presentation;
    Microsoft_Xna_Framework_Color ClearColor;
    Celeste_WaveDashPage_Transitions Transition;
    bool AutoProgress;
    bool WaitingForInput;
    System_Collections_Generic_List_WaveDashPage02_TitleText_* title;
    Celeste_FancyText_Text* list;
    int32_t listIndex;
    float impossibleEase;
};

// [1-5-2] VTable (Derived from Celeste.WaveDashPage)
extern Celeste_WaveDashPage02_VTABLE_DECL__ Celeste_WaveDashPage02_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_WaveDashPage02);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.WaveDashPage02

extern /* public */ void Celeste_WaveDashPage02__ctor(Celeste_WaveDashPage02* this__);
extern /* public override */ void Celeste_WaveDashPage02_Added__Celeste_WaveDashPresentation(Celeste_WaveDashPage02* this__, Celeste_WaveDashPresentation* presentation);
extern /* public override */ System_Collections_IEnumerator* Celeste_WaveDashPage02_Routine(Celeste_WaveDashPage02* this__);
extern /* public override */ void Celeste_WaveDashPage02_Update(Celeste_WaveDashPage02* this__);
extern /* public override */ void Celeste_WaveDashPage02_Render(Celeste_WaveDashPage02* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.WaveDashPage02.TitleText.<Stamp>d__6

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_WaveDashPage02_TitleText__Stamp_d__6
{
    Celeste_WaveDashPage02_TitleText__Stamp_d__6_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_WaveDashPage02_TitleText* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_WaveDashPage02_TitleText__Stamp_d__6_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_WaveDashPage02_TitleText__Stamp_d__6);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.WaveDashPage02.TitleText.<Stamp>d__6

extern /* public sealed */ void Celeste_WaveDashPage02_TitleText__Stamp_d__6__ctor__System_Int32(Celeste_WaveDashPage02_TitleText__Stamp_d__6* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_WaveDashPage02_TitleText__Stamp_d__6_System_IDisposable_Dispose(Celeste_WaveDashPage02_TitleText__Stamp_d__6* this__);
extern /* private sealed */ bool Celeste_WaveDashPage02_TitleText__Stamp_d__6_MoveNext(Celeste_WaveDashPage02_TitleText__Stamp_d__6* this__);
extern /* private sealed */ System_Object* Celeste_WaveDashPage02_TitleText__Stamp_d__6_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_WaveDashPage02_TitleText__Stamp_d__6* this__);
extern /* private sealed */ void Celeste_WaveDashPage02_TitleText__Stamp_d__6_System_Collections_IEnumerator_Reset(Celeste_WaveDashPage02_TitleText__Stamp_d__6* this__);
extern /* private sealed */ System_Object* Celeste_WaveDashPage02_TitleText__Stamp_d__6_System_Collections_IEnumerator_get_Current(Celeste_WaveDashPage02_TitleText__Stamp_d__6* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.WaveDashPage02.TitleText

// [1-1-2] Class layout
/* private class */ struct Celeste_WaveDashPage02_TitleText
{
    Celeste_WaveDashPage02_TitleText_VTABLE_DECL__* vptr0__;
    System_String* Text;
    Microsoft_Xna_Framework_Vector2 Position;
    float Width;
    float ease;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_WaveDashPage02_TitleText_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_WaveDashPage02_TitleText);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.WaveDashPage02.TitleText

extern float* Celeste_WaveDashPage02_TitleText_Scale_HANDLER__(void);
/* public const */ #define Celeste_WaveDashPage02_TitleText_Scale_REF__ (Celeste_WaveDashPage02_TitleText_Scale_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.WaveDashPage02.TitleText

extern /* public */ void Celeste_WaveDashPage02_TitleText__ctor__Microsoft_Xna_Framework_Vector2_System_String(Celeste_WaveDashPage02_TitleText* this__, Microsoft_Xna_Framework_Vector2 pos, System_String* text);
extern /* public */ System_Collections_IEnumerator* Celeste_WaveDashPage02_TitleText_Stamp(Celeste_WaveDashPage02_TitleText* this__);
extern /* public */ void Celeste_WaveDashPage02_TitleText_Render(Celeste_WaveDashPage02_TitleText* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.WaveDashPage02.<Routine>d__7

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_WaveDashPage02__Routine_d__7
{
    Celeste_WaveDashPage02__Routine_d__7_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_WaveDashPage02* __4__this;
    il2c_arraytype(System_String)* _text_5__2;
    Microsoft_Xna_Framework_Vector2 _pos_5__3;
    float _delay_5__4;
    int32_t _i_5__5;
    Celeste_WaveDashPage02_TitleText* _item_5__6;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_WaveDashPage02__Routine_d__7_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_WaveDashPage02__Routine_d__7);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.WaveDashPage02.<Routine>d__7

extern /* public sealed */ void Celeste_WaveDashPage02__Routine_d__7__ctor__System_Int32(Celeste_WaveDashPage02__Routine_d__7* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_WaveDashPage02__Routine_d__7_System_IDisposable_Dispose(Celeste_WaveDashPage02__Routine_d__7* this__);
extern /* private sealed */ bool Celeste_WaveDashPage02__Routine_d__7_MoveNext(Celeste_WaveDashPage02__Routine_d__7* this__);
extern /* private sealed */ System_Object* Celeste_WaveDashPage02__Routine_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_WaveDashPage02__Routine_d__7* this__);
extern /* private sealed */ void Celeste_WaveDashPage02__Routine_d__7_System_Collections_IEnumerator_Reset(Celeste_WaveDashPage02__Routine_d__7* this__);
extern /* private sealed */ System_Object* Celeste_WaveDashPage02__Routine_d__7_System_Collections_IEnumerator_get_Current(Celeste_WaveDashPage02__Routine_d__7* this__);

#endif

#ifdef __cplusplus
}
#endif
