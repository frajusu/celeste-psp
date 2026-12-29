// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_OuiJournal Celeste_OuiJournal;
/* private sealed class */ typedef struct Celeste_OuiJournal__EaseOut_d__30 Celeste_OuiJournal__EaseOut_d__30;
/* private sealed class */ typedef struct Celeste_OuiJournal__Enter_d__26 Celeste_OuiJournal__Enter_d__26;
/* private sealed class */ typedef struct Celeste_OuiJournal__Leave_d__29 Celeste_OuiJournal__Leave_d__29;
/* private sealed class */ typedef struct Celeste_OuiJournal__TurnPage_d__28 Celeste_OuiJournal__TurnPage_d__28;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_Oui_VTABLE_DECL___ Celeste_OuiJournal_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_OuiJournal__EaseOut_d__30_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_OuiJournal__Enter_d__26_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_OuiJournal__Leave_d__29_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_OuiJournal__TurnPage_d__28_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.OuiJournal

// [1-1-2] Class layout
/* public class */ struct Celeste_OuiJournal
{
    Celeste_OuiJournal_VTABLE_DECL__* vptr0__;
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
    bool PageTurningLocked;
    System_Collections_Generic_List_OuiJournalPage_* Pages;
    int32_t PageIndex;
    Monocle_VirtualRenderTarget* CurrentPageBuffer;
    Monocle_VirtualRenderTarget* NextPageBuffer;
    bool turningPage;
    float turningScale;
    Microsoft_Xna_Framework_Color backColor;
    bool fromAreaInspect;
    float rotation;
    Celeste_MountainCamera cameraStart;
    Celeste_MountainCamera cameraEnd;
    Monocle_MTexture* arrow;
    float dot;
    float dotTarget;
    float dotEase;
    float leftArrowEase;
    float rightArrowEase;
};

// [1-5-2] VTable (Derived from Celeste.Oui)
extern Celeste_OuiJournal_VTABLE_DECL__ Celeste_OuiJournal_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_OuiJournal);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.OuiJournal

extern float* Celeste_OuiJournal_onScreenX_HANDLER__(void);
/* private const */ #define Celeste_OuiJournal_onScreenX_REF__ (Celeste_OuiJournal_onScreenX_HANDLER__())

extern float* Celeste_OuiJournal_offScreenX_HANDLER__(void);
/* private const */ #define Celeste_OuiJournal_offScreenX_REF__ (Celeste_OuiJournal_offScreenX_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiJournal

extern /* public */ Celeste_OuiJournalPage* Celeste_OuiJournal_get_Page(Celeste_OuiJournal* this__);
extern /* public */ Celeste_OuiJournalPage* Celeste_OuiJournal_get_NextPage(Celeste_OuiJournal* this__);
extern /* public */ Celeste_OuiJournalPage* Celeste_OuiJournal_get_PrevPage(Celeste_OuiJournal* this__);
extern /* public override */ System_Collections_IEnumerator* Celeste_OuiJournal_Enter__Celeste_Oui(Celeste_OuiJournal* this__, Celeste_Oui* from);
extern /* public override */ void Celeste_OuiJournal_HandleGraphicsReset(Celeste_OuiJournal* this__);
extern /* public */ System_Collections_IEnumerator* Celeste_OuiJournal_TurnPage__System_Int32(Celeste_OuiJournal* this__, int32_t direction);
extern /* public override */ System_Collections_IEnumerator* Celeste_OuiJournal_Leave__Celeste_Oui(Celeste_OuiJournal* this__, Celeste_Oui* next);
extern /* private */ System_Collections_IEnumerator* Celeste_OuiJournal_EaseOut__System_Single(Celeste_OuiJournal* this__, float duration);
extern /* public override */ void Celeste_OuiJournal_Update(Celeste_OuiJournal* this__);
extern /* private */ void Celeste_OuiJournal_Close(Celeste_OuiJournal* this__);
extern /* public override */ void Celeste_OuiJournal_Render(Celeste_OuiJournal* this__);
extern /* public */ void Celeste_OuiJournal__ctor(Celeste_OuiJournal* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.OuiJournal.<EaseOut>d__30

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_OuiJournal__EaseOut_d__30
{
    Celeste_OuiJournal__EaseOut_d__30_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_OuiJournal* __4__this;
    float duration;
    float _rotFrom_5__2;
    float _p_5__3;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_OuiJournal__EaseOut_d__30_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_OuiJournal__EaseOut_d__30);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiJournal.<EaseOut>d__30

extern /* public sealed */ void Celeste_OuiJournal__EaseOut_d__30__ctor__System_Int32(Celeste_OuiJournal__EaseOut_d__30* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_OuiJournal__EaseOut_d__30_System_IDisposable_Dispose(Celeste_OuiJournal__EaseOut_d__30* this__);
extern /* private sealed */ bool Celeste_OuiJournal__EaseOut_d__30_MoveNext(Celeste_OuiJournal__EaseOut_d__30* this__);
extern /* private sealed */ System_Object* Celeste_OuiJournal__EaseOut_d__30_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiJournal__EaseOut_d__30* this__);
extern /* private sealed */ void Celeste_OuiJournal__EaseOut_d__30_System_Collections_IEnumerator_Reset(Celeste_OuiJournal__EaseOut_d__30* this__);
extern /* private sealed */ System_Object* Celeste_OuiJournal__EaseOut_d__30_System_Collections_IEnumerator_get_Current(Celeste_OuiJournal__EaseOut_d__30* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.OuiJournal.<Enter>d__26

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_OuiJournal__Enter_d__26
{
    Celeste_OuiJournal__Enter_d__26_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_OuiJournal* __4__this;
    Celeste_Oui* from;
    float _p_5__2;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_OuiJournal__Enter_d__26_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_OuiJournal__Enter_d__26);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiJournal.<Enter>d__26

extern /* public sealed */ void Celeste_OuiJournal__Enter_d__26__ctor__System_Int32(Celeste_OuiJournal__Enter_d__26* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_OuiJournal__Enter_d__26_System_IDisposable_Dispose(Celeste_OuiJournal__Enter_d__26* this__);
extern /* private sealed */ bool Celeste_OuiJournal__Enter_d__26_MoveNext(Celeste_OuiJournal__Enter_d__26* this__);
extern /* private sealed */ System_Object* Celeste_OuiJournal__Enter_d__26_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiJournal__Enter_d__26* this__);
extern /* private sealed */ void Celeste_OuiJournal__Enter_d__26_System_Collections_IEnumerator_Reset(Celeste_OuiJournal__Enter_d__26* this__);
extern /* private sealed */ System_Object* Celeste_OuiJournal__Enter_d__26_System_Collections_IEnumerator_get_Current(Celeste_OuiJournal__Enter_d__26* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.OuiJournal.<Leave>d__29

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_OuiJournal__Leave_d__29
{
    Celeste_OuiJournal__Leave_d__29_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_OuiJournal* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_OuiJournal__Leave_d__29_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_OuiJournal__Leave_d__29);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiJournal.<Leave>d__29

extern /* public sealed */ void Celeste_OuiJournal__Leave_d__29__ctor__System_Int32(Celeste_OuiJournal__Leave_d__29* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_OuiJournal__Leave_d__29_System_IDisposable_Dispose(Celeste_OuiJournal__Leave_d__29* this__);
extern /* private sealed */ bool Celeste_OuiJournal__Leave_d__29_MoveNext(Celeste_OuiJournal__Leave_d__29* this__);
extern /* private sealed */ System_Object* Celeste_OuiJournal__Leave_d__29_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiJournal__Leave_d__29* this__);
extern /* private sealed */ void Celeste_OuiJournal__Leave_d__29_System_Collections_IEnumerator_Reset(Celeste_OuiJournal__Leave_d__29* this__);
extern /* private sealed */ System_Object* Celeste_OuiJournal__Leave_d__29_System_Collections_IEnumerator_get_Current(Celeste_OuiJournal__Leave_d__29* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.OuiJournal.<TurnPage>d__28

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_OuiJournal__TurnPage_d__28
{
    Celeste_OuiJournal__TurnPage_d__28_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_OuiJournal* __4__this;
    int32_t direction;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_OuiJournal__TurnPage_d__28_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_OuiJournal__TurnPage_d__28);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OuiJournal.<TurnPage>d__28

extern /* public sealed */ void Celeste_OuiJournal__TurnPage_d__28__ctor__System_Int32(Celeste_OuiJournal__TurnPage_d__28* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_OuiJournal__TurnPage_d__28_System_IDisposable_Dispose(Celeste_OuiJournal__TurnPage_d__28* this__);
extern /* private sealed */ bool Celeste_OuiJournal__TurnPage_d__28_MoveNext(Celeste_OuiJournal__TurnPage_d__28* this__);
extern /* private sealed */ System_Object* Celeste_OuiJournal__TurnPage_d__28_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OuiJournal__TurnPage_d__28* this__);
extern /* private sealed */ void Celeste_OuiJournal__TurnPage_d__28_System_Collections_IEnumerator_Reset(Celeste_OuiJournal__TurnPage_d__28* this__);
extern /* private sealed */ System_Object* Celeste_OuiJournal__TurnPage_d__28_System_Collections_IEnumerator_get_Current(Celeste_OuiJournal__TurnPage_d__28* this__);

#endif

#ifdef __cplusplus
}
#endif
