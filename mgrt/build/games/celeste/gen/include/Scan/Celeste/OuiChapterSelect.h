// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_OuiChapterSelect Celeste_OuiChapterSelect;
/* private sealed class */ typedef struct Celeste_OuiChapterSelect___c__DisplayClass25_0 Celeste_OuiChapterSelect___c__DisplayClass25_0;
/* private sealed class */ typedef struct Celeste_OuiChapterSelect___c__DisplayClass27_0 Celeste_OuiChapterSelect___c__DisplayClass27_0;
/* private sealed class */ typedef struct Celeste_OuiChapterSelect__AutoAdvanceRoutine_d__21 Celeste_OuiChapterSelect__AutoAdvanceRoutine_d__21;
/* private sealed class */ typedef struct Celeste_OuiChapterSelect__EaseOut_d__19 Celeste_OuiChapterSelect__EaseOut_d__19;
/* private sealed class */ typedef struct Celeste_OuiChapterSelect__Enter_d__17 Celeste_OuiChapterSelect__Enter_d__17;
/* private sealed class */ typedef struct Celeste_OuiChapterSelect__Leave_d__18 Celeste_OuiChapterSelect__Leave_d__18;
/* private sealed class */ typedef struct Celeste_OuiChapterSelect__PerformCh8Unlock_d__25 Celeste_OuiChapterSelect__PerformCh8Unlock_d__25;
/* private sealed class */ typedef struct Celeste_OuiChapterSelect__PerformCh9Unlock_d__27 Celeste_OuiChapterSelect__PerformCh9Unlock_d__27;
/* private sealed class */ typedef struct Celeste_OuiChapterSelect__SetupCh9Unlock_d__26 Celeste_OuiChapterSelect__SetupCh9Unlock_d__26;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_Oui_VTABLE_DECL___ Celeste_OuiChapterSelect_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_OuiChapterSelect___c__DisplayClass25_0_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_OuiChapterSelect___c__DisplayClass27_0_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_OuiChapterSelect__AutoAdvanceRoutine_d__21_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_OuiChapterSelect__EaseOut_d__19_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_OuiChapterSelect__Enter_d__17_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_OuiChapterSelect__Leave_d__18_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_OuiChapterSelect__PerformCh8Unlock_d__25_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_OuiChapterSelect__PerformCh9Unlock_d__27_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_OuiChapterSelect__SetupCh9Unlock_d__26_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.OuiChapterSelect

// [1-1-2] Class layout
/* public class */ struct Celeste_OuiChapterSelect
{
    Celeste_OuiChapterSelect_VTABLE_DECL__* vptr0__;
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
    bool Focused;
    System_Collections_Generic_List_OuiChapterSelectIcon_* icons;
    int32_t indexToSnap;
    Monocle_MTexture* scarf;
    il2c_arraytype(Monocle_MTexture)* scarfSegments;
    float ease;
    float journalEase;
    bool journalEnabled;
    bool disableInput;
    bool display;
    float inputDelay;
    bool autoAdvancing;
};

// [1-5-2] VTable (Derived from Celeste.Oui)
extern Celeste_OuiChapterSelect_VTABLE_DECL__ Celeste_OuiChapterSelect_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_OuiChapterSelect);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.OuiChapterSelect

extern int32_t* Celeste_OuiChapterSelect_scarfSegmentSize_HANDLER__(void);
/* private const */ #define Celeste_OuiChapterSelect_scarfSegmentSize_REF__ (Celeste_OuiChapterSelect_scarfSegmentSize_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiChapterSelect

extern /* private */ int32_t Celeste_OuiChapterSelect_get_area(Celeste_OuiChapterSelect* this__);
extern /* private */ void Celeste_OuiChapterSelect_set_area__System_Int32(Celeste_OuiChapterSelect* this__, int32_t value);
extern /* public override */ bool Celeste_OuiChapterSelect_IsStart__Celeste_Overworld_Celeste_Overworld_StartMode(Celeste_OuiChapterSelect* this__, Celeste_Overworld* overworld, Celeste_Overworld_StartMode start);
extern /* public override */ void Celeste_OuiChapterSelect_Added__Monocle_Scene(Celeste_OuiChapterSelect* this__, Monocle_Scene* scene);
extern /* public override */ System_Collections_IEnumerator* Celeste_OuiChapterSelect_Enter__Celeste_Oui(Celeste_OuiChapterSelect* this__, Celeste_Oui* from);
extern /* public override */ System_Collections_IEnumerator* Celeste_OuiChapterSelect_Leave__Celeste_Oui(Celeste_OuiChapterSelect* this__, Celeste_Oui* next);
extern /* private */ System_Collections_IEnumerator* Celeste_OuiChapterSelect_EaseOut__Celeste_Oui(Celeste_OuiChapterSelect* this__, Celeste_Oui* next);
extern /* public */ void Celeste_OuiChapterSelect_AdvanceToNext(Celeste_OuiChapterSelect* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_OuiChapterSelect_AutoAdvanceRoutine(Celeste_OuiChapterSelect* this__);
extern /* public override */ void Celeste_OuiChapterSelect_Update(Celeste_OuiChapterSelect* this__);
extern /* public override */ void Celeste_OuiChapterSelect_Render(Celeste_OuiChapterSelect* this__);
extern /* private */ void Celeste_OuiChapterSelect_EaseCamera(Celeste_OuiChapterSelect* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_OuiChapterSelect_PerformCh8Unlock(Celeste_OuiChapterSelect* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_OuiChapterSelect_SetupCh9Unlock(Celeste_OuiChapterSelect* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_OuiChapterSelect_PerformCh9Unlock__System_Boolean(Celeste_OuiChapterSelect* this__, bool easeCamera);
extern /* public */ void Celeste_OuiChapterSelect__ctor(Celeste_OuiChapterSelect* this__);
extern /* private */ void Celeste_OuiChapterSelect__Update_b__22_0(Celeste_OuiChapterSelect* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.OuiChapterSelect.<>c__DisplayClass25_0

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_OuiChapterSelect___c__DisplayClass25_0
{
    Celeste_OuiChapterSelect___c__DisplayClass25_0_VTABLE_DECL__* vptr0__;
    bool ready;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_OuiChapterSelect___c__DisplayClass25_0_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_OuiChapterSelect___c__DisplayClass25_0);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiChapterSelect.<>c__DisplayClass25_0

extern /* public sealed */ void Celeste_OuiChapterSelect___c__DisplayClass25_0__ctor(Celeste_OuiChapterSelect___c__DisplayClass25_0* this__);
extern /* internal sealed */ void Celeste_OuiChapterSelect___c__DisplayClass25_0__PerformCh8Unlock_b__0(Celeste_OuiChapterSelect___c__DisplayClass25_0* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.OuiChapterSelect.<>c__DisplayClass27_0

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_OuiChapterSelect___c__DisplayClass27_0
{
    Celeste_OuiChapterSelect___c__DisplayClass27_0_VTABLE_DECL__* vptr0__;
    bool ready;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_OuiChapterSelect___c__DisplayClass27_0_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_OuiChapterSelect___c__DisplayClass27_0);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiChapterSelect.<>c__DisplayClass27_0

extern /* public sealed */ void Celeste_OuiChapterSelect___c__DisplayClass27_0__ctor(Celeste_OuiChapterSelect___c__DisplayClass27_0* this__);
extern /* internal sealed */ void Celeste_OuiChapterSelect___c__DisplayClass27_0__PerformCh9Unlock_b__0(Celeste_OuiChapterSelect___c__DisplayClass27_0* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.OuiChapterSelect.<AutoAdvanceRoutine>d__21

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_OuiChapterSelect__AutoAdvanceRoutine_d__21
{
    Celeste_OuiChapterSelect__AutoAdvanceRoutine_d__21_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_OuiChapterSelect* __4__this;
    int32_t _nextArea_5__2;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_OuiChapterSelect__AutoAdvanceRoutine_d__21_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_OuiChapterSelect__AutoAdvanceRoutine_d__21);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiChapterSelect.<AutoAdvanceRoutine>d__21

extern /* public sealed */ void Celeste_OuiChapterSelect__AutoAdvanceRoutine_d__21__ctor__System_Int32(Celeste_OuiChapterSelect__AutoAdvanceRoutine_d__21* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_OuiChapterSelect__AutoAdvanceRoutine_d__21_System_IDisposable_Dispose(Celeste_OuiChapterSelect__AutoAdvanceRoutine_d__21* this__);
extern /* private sealed */ bool Celeste_OuiChapterSelect__AutoAdvanceRoutine_d__21_MoveNext(Celeste_OuiChapterSelect__AutoAdvanceRoutine_d__21* this__);
extern /* private sealed */ System_Object* Celeste_OuiChapterSelect__AutoAdvanceRoutine_d__21_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiChapterSelect__AutoAdvanceRoutine_d__21* this__);
extern /* private sealed */ void Celeste_OuiChapterSelect__AutoAdvanceRoutine_d__21_System_Collections_IEnumerator_Reset(Celeste_OuiChapterSelect__AutoAdvanceRoutine_d__21* this__);
extern /* private sealed */ System_Object* Celeste_OuiChapterSelect__AutoAdvanceRoutine_d__21_System_Collections_IEnumerator_get_Current(Celeste_OuiChapterSelect__AutoAdvanceRoutine_d__21* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.OuiChapterSelect.<EaseOut>d__19

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_OuiChapterSelect__EaseOut_d__19
{
    Celeste_OuiChapterSelect__EaseOut_d__19_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_Oui* next;
    Celeste_OuiChapterSelect* __4__this;
    Celeste_OuiChapterSelectIcon* _selected_5__2;
    System_Collections_Generic_List_OuiChapterSelectIcon__Enumerator __7__wrap2;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_OuiChapterSelect__EaseOut_d__19_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_OuiChapterSelect__EaseOut_d__19);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiChapterSelect.<EaseOut>d__19

extern /* public sealed */ void Celeste_OuiChapterSelect__EaseOut_d__19__ctor__System_Int32(Celeste_OuiChapterSelect__EaseOut_d__19* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_OuiChapterSelect__EaseOut_d__19_System_IDisposable_Dispose(Celeste_OuiChapterSelect__EaseOut_d__19* this__);
extern /* private sealed */ bool Celeste_OuiChapterSelect__EaseOut_d__19_MoveNext(Celeste_OuiChapterSelect__EaseOut_d__19* this__);
extern /* private sealed */ void Celeste_OuiChapterSelect__EaseOut_d__19___m__Finally1(Celeste_OuiChapterSelect__EaseOut_d__19* this__);
extern /* private sealed */ System_Object* Celeste_OuiChapterSelect__EaseOut_d__19_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiChapterSelect__EaseOut_d__19* this__);
extern /* private sealed */ void Celeste_OuiChapterSelect__EaseOut_d__19_System_Collections_IEnumerator_Reset(Celeste_OuiChapterSelect__EaseOut_d__19* this__);
extern /* private sealed */ System_Object* Celeste_OuiChapterSelect__EaseOut_d__19_System_Collections_IEnumerator_get_Current(Celeste_OuiChapterSelect__EaseOut_d__19* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.OuiChapterSelect.<Enter>d__17

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_OuiChapterSelect__Enter_d__17
{
    Celeste_OuiChapterSelect__Enter_d__17_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_OuiChapterSelect* __4__this;
    Celeste_Oui* from;
    Celeste_OuiChapterSelectIcon* _unselected_5__2;
    System_Collections_Generic_List_OuiChapterSelectIcon__Enumerator __7__wrap2;
    int32_t _ch_5__4;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_OuiChapterSelect__Enter_d__17_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_OuiChapterSelect__Enter_d__17);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiChapterSelect.<Enter>d__17

extern /* public sealed */ void Celeste_OuiChapterSelect__Enter_d__17__ctor__System_Int32(Celeste_OuiChapterSelect__Enter_d__17* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_OuiChapterSelect__Enter_d__17_System_IDisposable_Dispose(Celeste_OuiChapterSelect__Enter_d__17* this__);
extern /* private sealed */ bool Celeste_OuiChapterSelect__Enter_d__17_MoveNext(Celeste_OuiChapterSelect__Enter_d__17* this__);
extern /* private sealed */ void Celeste_OuiChapterSelect__Enter_d__17___m__Finally1(Celeste_OuiChapterSelect__Enter_d__17* this__);
extern /* private sealed */ System_Object* Celeste_OuiChapterSelect__Enter_d__17_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiChapterSelect__Enter_d__17* this__);
extern /* private sealed */ void Celeste_OuiChapterSelect__Enter_d__17_System_Collections_IEnumerator_Reset(Celeste_OuiChapterSelect__Enter_d__17* this__);
extern /* private sealed */ System_Object* Celeste_OuiChapterSelect__Enter_d__17_System_Collections_IEnumerator_get_Current(Celeste_OuiChapterSelect__Enter_d__17* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.OuiChapterSelect.<Leave>d__18

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_OuiChapterSelect__Leave_d__18
{
    Celeste_OuiChapterSelect__Leave_d__18_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_OuiChapterSelect* __4__this;
    Celeste_Oui* next;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_OuiChapterSelect__Leave_d__18_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_OuiChapterSelect__Leave_d__18);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiChapterSelect.<Leave>d__18

extern /* public sealed */ void Celeste_OuiChapterSelect__Leave_d__18__ctor__System_Int32(Celeste_OuiChapterSelect__Leave_d__18* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_OuiChapterSelect__Leave_d__18_System_IDisposable_Dispose(Celeste_OuiChapterSelect__Leave_d__18* this__);
extern /* private sealed */ bool Celeste_OuiChapterSelect__Leave_d__18_MoveNext(Celeste_OuiChapterSelect__Leave_d__18* this__);
extern /* private sealed */ System_Object* Celeste_OuiChapterSelect__Leave_d__18_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiChapterSelect__Leave_d__18* this__);
extern /* private sealed */ void Celeste_OuiChapterSelect__Leave_d__18_System_Collections_IEnumerator_Reset(Celeste_OuiChapterSelect__Leave_d__18* this__);
extern /* private sealed */ System_Object* Celeste_OuiChapterSelect__Leave_d__18_System_Collections_IEnumerator_get_Current(Celeste_OuiChapterSelect__Leave_d__18* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.OuiChapterSelect.<PerformCh8Unlock>d__25

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_OuiChapterSelect__PerformCh8Unlock_d__25
{
    Celeste_OuiChapterSelect__PerformCh8Unlock_d__25_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_OuiChapterSelect* __4__this;
    Celeste_OuiChapterSelect___c__DisplayClass25_0* __8__1;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_OuiChapterSelect__PerformCh8Unlock_d__25_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_OuiChapterSelect__PerformCh8Unlock_d__25);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiChapterSelect.<PerformCh8Unlock>d__25

extern /* public sealed */ void Celeste_OuiChapterSelect__PerformCh8Unlock_d__25__ctor__System_Int32(Celeste_OuiChapterSelect__PerformCh8Unlock_d__25* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_OuiChapterSelect__PerformCh8Unlock_d__25_System_IDisposable_Dispose(Celeste_OuiChapterSelect__PerformCh8Unlock_d__25* this__);
extern /* private sealed */ bool Celeste_OuiChapterSelect__PerformCh8Unlock_d__25_MoveNext(Celeste_OuiChapterSelect__PerformCh8Unlock_d__25* this__);
extern /* private sealed */ System_Object* Celeste_OuiChapterSelect__PerformCh8Unlock_d__25_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiChapterSelect__PerformCh8Unlock_d__25* this__);
extern /* private sealed */ void Celeste_OuiChapterSelect__PerformCh8Unlock_d__25_System_Collections_IEnumerator_Reset(Celeste_OuiChapterSelect__PerformCh8Unlock_d__25* this__);
extern /* private sealed */ System_Object* Celeste_OuiChapterSelect__PerformCh8Unlock_d__25_System_Collections_IEnumerator_get_Current(Celeste_OuiChapterSelect__PerformCh8Unlock_d__25* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.OuiChapterSelect.<PerformCh9Unlock>d__27

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_OuiChapterSelect__PerformCh9Unlock_d__27
{
    Celeste_OuiChapterSelect__PerformCh9Unlock_d__27_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_OuiChapterSelect* __4__this;
    Celeste_OuiChapterSelect___c__DisplayClass27_0* __8__1;
    bool easeCamera;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_OuiChapterSelect__PerformCh9Unlock_d__27_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_OuiChapterSelect__PerformCh9Unlock_d__27);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiChapterSelect.<PerformCh9Unlock>d__27

extern /* public sealed */ void Celeste_OuiChapterSelect__PerformCh9Unlock_d__27__ctor__System_Int32(Celeste_OuiChapterSelect__PerformCh9Unlock_d__27* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_OuiChapterSelect__PerformCh9Unlock_d__27_System_IDisposable_Dispose(Celeste_OuiChapterSelect__PerformCh9Unlock_d__27* this__);
extern /* private sealed */ bool Celeste_OuiChapterSelect__PerformCh9Unlock_d__27_MoveNext(Celeste_OuiChapterSelect__PerformCh9Unlock_d__27* this__);
extern /* private sealed */ System_Object* Celeste_OuiChapterSelect__PerformCh9Unlock_d__27_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiChapterSelect__PerformCh9Unlock_d__27* this__);
extern /* private sealed */ void Celeste_OuiChapterSelect__PerformCh9Unlock_d__27_System_Collections_IEnumerator_Reset(Celeste_OuiChapterSelect__PerformCh9Unlock_d__27* this__);
extern /* private sealed */ System_Object* Celeste_OuiChapterSelect__PerformCh9Unlock_d__27_System_Collections_IEnumerator_get_Current(Celeste_OuiChapterSelect__PerformCh9Unlock_d__27* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.OuiChapterSelect.<SetupCh9Unlock>d__26

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_OuiChapterSelect__SetupCh9Unlock_d__26
{
    Celeste_OuiChapterSelect__SetupCh9Unlock_d__26_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_OuiChapterSelect* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_OuiChapterSelect__SetupCh9Unlock_d__26_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_OuiChapterSelect__SetupCh9Unlock_d__26);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiChapterSelect.<SetupCh9Unlock>d__26

extern /* public sealed */ void Celeste_OuiChapterSelect__SetupCh9Unlock_d__26__ctor__System_Int32(Celeste_OuiChapterSelect__SetupCh9Unlock_d__26* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_OuiChapterSelect__SetupCh9Unlock_d__26_System_IDisposable_Dispose(Celeste_OuiChapterSelect__SetupCh9Unlock_d__26* this__);
extern /* private sealed */ bool Celeste_OuiChapterSelect__SetupCh9Unlock_d__26_MoveNext(Celeste_OuiChapterSelect__SetupCh9Unlock_d__26* this__);
extern /* private sealed */ System_Object* Celeste_OuiChapterSelect__SetupCh9Unlock_d__26_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiChapterSelect__SetupCh9Unlock_d__26* this__);
extern /* private sealed */ void Celeste_OuiChapterSelect__SetupCh9Unlock_d__26_System_Collections_IEnumerator_Reset(Celeste_OuiChapterSelect__SetupCh9Unlock_d__26* this__);
extern /* private sealed */ System_Object* Celeste_OuiChapterSelect__SetupCh9Unlock_d__26_System_Collections_IEnumerator_get_Current(Celeste_OuiChapterSelect__SetupCh9Unlock_d__26* this__);

#endif

#ifdef __cplusplus
}
#endif
