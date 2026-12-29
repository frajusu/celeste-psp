// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_OverworldLoader Celeste_OverworldLoader;
/* private sealed class */ typedef struct Celeste_OverworldLoader__Routine_d__12 Celeste_OverworldLoader__Routine_d__12;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Scene_VTABLE_DECL___ Celeste_OverworldLoader_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_OverworldLoader__Routine_d__12_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.OverworldLoader

// [1-1-2] Class layout
/* public class */ struct Celeste_OverworldLoader
{
    Celeste_OverworldLoader_VTABLE_DECL__* vptr0__;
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
    Celeste_Overworld_StartMode StartMode;
    Celeste_HiresSnow* Snow;
    bool loaded;
    bool fadeIn;
    Celeste_Overworld* overworld;
    Celeste_Postcard* postcard;
    bool showVariantPostcard;
    bool showUnlockCSidePostcard;
    System_Threading_Thread* activeThread;
};

// [1-5-2] VTable (Derived from Monocle.Scene)
extern Celeste_OverworldLoader_VTABLE_DECL__ Celeste_OverworldLoader_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_OverworldLoader);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OverworldLoader

extern /* public */ void Celeste_OverworldLoader__ctor__Celeste_Overworld_StartMode_Celeste_HiresSnow(Celeste_OverworldLoader* this__, Celeste_Overworld_StartMode startMode, Celeste_HiresSnow* snow);
extern /* public override */ void Celeste_OverworldLoader_Begin(Celeste_OverworldLoader* this__);
extern /* private */ void Celeste_OverworldLoader_LoadThread(Celeste_OverworldLoader* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_OverworldLoader_Routine__Celeste_Session(Celeste_OverworldLoader* this__, Celeste_Session* session);
extern /* public override */ void Celeste_OverworldLoader_BeforeRender(Celeste_OverworldLoader* this__);
extern /* private */ void Celeste_OverworldLoader_CheckVariantsPostcardAtLaunch(Celeste_OverworldLoader* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.OverworldLoader.<Routine>d__12

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_OverworldLoader__Routine_d__12
{
    Celeste_OverworldLoader__Routine_d__12_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_OverworldLoader* __4__this;
    Celeste_Session* session;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_OverworldLoader__Routine_d__12_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_OverworldLoader__Routine_d__12);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.OverworldLoader.<Routine>d__12

extern /* public sealed */ void Celeste_OverworldLoader__Routine_d__12__ctor__System_Int32(Celeste_OverworldLoader__Routine_d__12* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_OverworldLoader__Routine_d__12_System_IDisposable_Dispose(Celeste_OverworldLoader__Routine_d__12* this__);
extern /* private sealed */ bool Celeste_OverworldLoader__Routine_d__12_MoveNext(Celeste_OverworldLoader__Routine_d__12* this__);
extern /* private sealed */ System_Object* Celeste_OverworldLoader__Routine_d__12_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_OverworldLoader__Routine_d__12* this__);
extern /* private sealed */ void Celeste_OverworldLoader__Routine_d__12_System_Collections_IEnumerator_Reset(Celeste_OverworldLoader__Routine_d__12* this__);
extern /* private sealed */ System_Object* Celeste_OverworldLoader__Routine_d__12_System_Collections_IEnumerator_get_Current(Celeste_OverworldLoader__Routine_d__12* this__);

#endif

#ifdef __cplusplus
}
#endif
