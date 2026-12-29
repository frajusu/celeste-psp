// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_PreviewPostcard Celeste_PreviewPostcard;
/* private sealed class */ typedef struct Celeste_PreviewPostcard__Routine_d__2 Celeste_PreviewPostcard__Routine_d__2;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Scene_VTABLE_DECL___ Celeste_PreviewPostcard_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_PreviewPostcard__Routine_d__2_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.PreviewPostcard

// [1-1-2] Class layout
/* public class */ struct Celeste_PreviewPostcard
{
    Celeste_PreviewPostcard_VTABLE_DECL__* vptr0__;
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
    Celeste_Postcard* postcard;
};

// [1-5-2] VTable (Derived from Monocle.Scene)
extern Celeste_PreviewPostcard_VTABLE_DECL__ Celeste_PreviewPostcard_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_PreviewPostcard);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.PreviewPostcard

extern /* public */ void Celeste_PreviewPostcard__ctor__Celeste_Postcard(Celeste_PreviewPostcard* this__, Celeste_Postcard* postcard);
extern /* private */ System_Collections_IEnumerator* Celeste_PreviewPostcard_Routine__Celeste_Postcard(Celeste_PreviewPostcard* this__, Celeste_Postcard* postcard);
extern /* public override */ void Celeste_PreviewPostcard_BeforeRender(Celeste_PreviewPostcard* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.PreviewPostcard.<Routine>d__2

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_PreviewPostcard__Routine_d__2
{
    Celeste_PreviewPostcard__Routine_d__2_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_PreviewPostcard* __4__this;
    Celeste_Postcard* postcard;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_PreviewPostcard__Routine_d__2_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_PreviewPostcard__Routine_d__2);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.PreviewPostcard.<Routine>d__2

extern /* public sealed */ void Celeste_PreviewPostcard__Routine_d__2__ctor__System_Int32(Celeste_PreviewPostcard__Routine_d__2* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_PreviewPostcard__Routine_d__2_System_IDisposable_Dispose(Celeste_PreviewPostcard__Routine_d__2* this__);
extern /* private sealed */ bool Celeste_PreviewPostcard__Routine_d__2_MoveNext(Celeste_PreviewPostcard__Routine_d__2* this__);
extern /* private sealed */ System_Object* Celeste_PreviewPostcard__Routine_d__2_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_PreviewPostcard__Routine_d__2* this__);
extern /* private sealed */ void Celeste_PreviewPostcard__Routine_d__2_System_Collections_IEnumerator_Reset(Celeste_PreviewPostcard__Routine_d__2* this__);
extern /* private sealed */ System_Object* Celeste_PreviewPostcard__Routine_d__2_System_Collections_IEnumerator_get_Current(Celeste_PreviewPostcard__Routine_d__2* this__);

#endif

#ifdef __cplusplus
}
#endif
