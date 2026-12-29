// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_OverworldReflectionsFall Celeste_OverworldReflectionsFall;
/* private sealed class */ typedef struct Celeste_OverworldReflectionsFall__MaddyFall_d__8 Celeste_OverworldReflectionsFall__MaddyFall_d__8;
/* private sealed class */ typedef struct Celeste_OverworldReflectionsFall__Routine_d__7 Celeste_OverworldReflectionsFall__Routine_d__7;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Scene_VTABLE_DECL___ Celeste_OverworldReflectionsFall_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_OverworldReflectionsFall__MaddyFall_d__8_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_OverworldReflectionsFall__Routine_d__7_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.OverworldReflectionsFall

// [1-1-2] Class layout
/* public class */ struct Celeste_OverworldReflectionsFall
{
    Celeste_OverworldReflectionsFall_VTABLE_DECL__* vptr0__;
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
    Celeste_Level* returnTo;
    System_Action* returnCallback;
    Celeste_Maddy3D* maddy;
    Celeste_MountainRenderer* mountain;
    Celeste_MountainCamera startCamera;
    Celeste_MountainCamera fallCamera;
};

// [1-5-1] VTable (Same as Monocle.Scene)
#define Celeste_OverworldReflectionsFall_VTABLE__ Monocle_Scene_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_OverworldReflectionsFall);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OverworldReflectionsFall

extern /* public */ void Celeste_OverworldReflectionsFall__ctor__Celeste_Level_System_Action(Celeste_OverworldReflectionsFall* this__, Celeste_Level* returnTo, System_Action* returnCallback);
extern /* private */ System_Collections_IEnumerator* Celeste_OverworldReflectionsFall_Routine(Celeste_OverworldReflectionsFall* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_OverworldReflectionsFall_MaddyFall__System_Single(Celeste_OverworldReflectionsFall* this__, float duration);
extern /* private */ void Celeste_OverworldReflectionsFall_Return(Celeste_OverworldReflectionsFall* this__);
extern /* private */ void Celeste_OverworldReflectionsFall__Return_b__9_0(Celeste_OverworldReflectionsFall* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.OverworldReflectionsFall.<MaddyFall>d__8

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_OverworldReflectionsFall__MaddyFall_d__8
{
    Celeste_OverworldReflectionsFall__MaddyFall_d__8_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_OverworldReflectionsFall* __4__this;
    float duration;
    float _p_5__2;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_OverworldReflectionsFall__MaddyFall_d__8_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_OverworldReflectionsFall__MaddyFall_d__8);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OverworldReflectionsFall.<MaddyFall>d__8

extern /* public sealed */ void Celeste_OverworldReflectionsFall__MaddyFall_d__8__ctor__System_Int32(Celeste_OverworldReflectionsFall__MaddyFall_d__8* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_OverworldReflectionsFall__MaddyFall_d__8_System_IDisposable_Dispose(Celeste_OverworldReflectionsFall__MaddyFall_d__8* this__);
extern /* private sealed */ bool Celeste_OverworldReflectionsFall__MaddyFall_d__8_MoveNext(Celeste_OverworldReflectionsFall__MaddyFall_d__8* this__);
extern /* private sealed */ System_Object* Celeste_OverworldReflectionsFall__MaddyFall_d__8_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OverworldReflectionsFall__MaddyFall_d__8* this__);
extern /* private sealed */ void Celeste_OverworldReflectionsFall__MaddyFall_d__8_System_Collections_IEnumerator_Reset(Celeste_OverworldReflectionsFall__MaddyFall_d__8* this__);
extern /* private sealed */ System_Object* Celeste_OverworldReflectionsFall__MaddyFall_d__8_System_Collections_IEnumerator_get_Current(Celeste_OverworldReflectionsFall__MaddyFall_d__8* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.OverworldReflectionsFall.<Routine>d__7

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_OverworldReflectionsFall__Routine_d__7
{
    Celeste_OverworldReflectionsFall__Routine_d__7_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_OverworldReflectionsFall* __4__this;
    float _duration_5__2;
    int32_t _i_5__3;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_OverworldReflectionsFall__Routine_d__7_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_OverworldReflectionsFall__Routine_d__7);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OverworldReflectionsFall.<Routine>d__7

extern /* public sealed */ void Celeste_OverworldReflectionsFall__Routine_d__7__ctor__System_Int32(Celeste_OverworldReflectionsFall__Routine_d__7* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_OverworldReflectionsFall__Routine_d__7_System_IDisposable_Dispose(Celeste_OverworldReflectionsFall__Routine_d__7* this__);
extern /* private sealed */ bool Celeste_OverworldReflectionsFall__Routine_d__7_MoveNext(Celeste_OverworldReflectionsFall__Routine_d__7* this__);
extern /* private sealed */ System_Object* Celeste_OverworldReflectionsFall__Routine_d__7_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OverworldReflectionsFall__Routine_d__7* this__);
extern /* private sealed */ void Celeste_OverworldReflectionsFall__Routine_d__7_System_Collections_IEnumerator_Reset(Celeste_OverworldReflectionsFall__Routine_d__7* this__);
extern /* private sealed */ System_Object* Celeste_OverworldReflectionsFall__Routine_d__7_System_Collections_IEnumerator_get_Current(Celeste_OverworldReflectionsFall__Routine_d__7* this__);

#endif

#ifdef __cplusplus
}
#endif
