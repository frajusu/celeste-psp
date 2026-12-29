// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_TestWipes Celeste_TestWipes;
/* private sealed class */ typedef struct Celeste_TestWipes__routine_d__3 Celeste_TestWipes__routine_d__3;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Scene_VTABLE_DECL___ Celeste_TestWipes_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_TestWipes__routine_d__3_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.TestWipes

// [1-1-2] Class layout
/* public class */ struct Celeste_TestWipes
{
    Celeste_TestWipes_VTABLE_DECL__* vptr0__;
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
    Monocle_Coroutine* coroutine;
    Microsoft_Xna_Framework_Color lastColor;
};

// [1-5-2] VTable (Derived from Monocle.Scene)
extern Celeste_TestWipes_VTABLE_DECL__ Celeste_TestWipes_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_TestWipes);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.TestWipes

extern /* public */ void Celeste_TestWipes__ctor(Celeste_TestWipes* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_TestWipes_routine(Celeste_TestWipes* this__);
extern /* public override */ void Celeste_TestWipes_Update(Celeste_TestWipes* this__);
extern /* public override */ void Celeste_TestWipes_Render(Celeste_TestWipes* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.TestWipes.<routine>d__3

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_TestWipes__routine_d__3
{
    Celeste_TestWipes__routine_d__3_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_TestWipes* __4__this;
    float _dur_5__2;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_TestWipes__routine_d__3_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_TestWipes__routine_d__3);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.TestWipes.<routine>d__3

extern /* public sealed */ void Celeste_TestWipes__routine_d__3__ctor__System_Int32(Celeste_TestWipes__routine_d__3* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_TestWipes__routine_d__3_System_IDisposable_Dispose(Celeste_TestWipes__routine_d__3* this__);
extern /* private sealed */ bool Celeste_TestWipes__routine_d__3_MoveNext(Celeste_TestWipes__routine_d__3* this__);
extern /* private sealed */ System_Object* Celeste_TestWipes__routine_d__3_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_TestWipes__routine_d__3* this__);
extern /* private sealed */ void Celeste_TestWipes__routine_d__3_System_Collections_IEnumerator_Reset(Celeste_TestWipes__routine_d__3* this__);
extern /* private sealed */ System_Object* Celeste_TestWipes__routine_d__3_System_Collections_IEnumerator_get_Current(Celeste_TestWipes__routine_d__3* this__);

#endif

#ifdef __cplusplus
}
#endif
