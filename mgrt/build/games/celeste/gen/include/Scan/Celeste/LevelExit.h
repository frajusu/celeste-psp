// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public enum */ typedef int32_t Celeste_LevelExit_Mode;
/* public class */ typedef struct Celeste_LevelExit Celeste_LevelExit;
/* private sealed class */ typedef struct Celeste_LevelExit__Routine_d__14 Celeste_LevelExit__Routine_d__14;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Enum_VTABLE_DECL__ Celeste_LevelExit_Mode_VTABLE_DECL__;
typedef const struct Monocle_Scene_VTABLE_DECL___ Celeste_LevelExit_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_LevelExit__Routine_d__14_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.LevelExit.Mode

// [1-1-1] Enum layout
/* public enum */ static const Celeste_LevelExit_Mode Celeste_LevelExit_Mode_SaveAndQuit = 0;
/* public enum */ static const Celeste_LevelExit_Mode Celeste_LevelExit_Mode_GiveUp = 1;
/* public enum */ static const Celeste_LevelExit_Mode Celeste_LevelExit_Mode_Restart = 2;
/* public enum */ static const Celeste_LevelExit_Mode Celeste_LevelExit_Mode_GoldenBerryRestart = 3;
/* public enum */ static const Celeste_LevelExit_Mode Celeste_LevelExit_Mode_Completed = 4;
/* public enum */ static const Celeste_LevelExit_Mode Celeste_LevelExit_Mode_CompletedInterlude = 5;

// [1-5-1] VTable (Same as System.Enum)
#define Celeste_LevelExit_Mode_VTABLE__ System_Enum_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_LevelExit_Mode);

////////////////////////////////////////////////////////////
// [1] Celeste.LevelExit

// [1-1-2] Class layout
/* public class */ struct Celeste_LevelExit
{
    Celeste_LevelExit_VTABLE_DECL__* vptr0__;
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
    Celeste_LevelExit_Mode mode;
    Celeste_Session* session;
    float timer;
    System_Xml_XmlElement* completeXml;
    Monocle_Atlas* completeAtlas;
    bool completeLoaded;
    Celeste_HiresSnow* snow;
    Celeste_OverworldLoader* overworldLoader;
    System_String* GoldenStrawberryEntryLevel;
};

// [1-5-2] VTable (Derived from Monocle.Scene)
extern Celeste_LevelExit_VTABLE_DECL__ Celeste_LevelExit_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_LevelExit);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.LevelExit

extern float* Celeste_LevelExit_MinTimeForCompleteScreen_HANDLER__(void);
/* private const */ #define Celeste_LevelExit_MinTimeForCompleteScreen_REF__ (Celeste_LevelExit_MinTimeForCompleteScreen_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.LevelExit

extern /* public */ void Celeste_LevelExit__ctor__Celeste_LevelExit_Mode_Celeste_Session_Celeste_HiresSnow(Celeste_LevelExit* this__, Celeste_LevelExit_Mode mode, Celeste_Session* session, Celeste_HiresSnow* snow);
extern /* public override */ void Celeste_LevelExit_Begin(Celeste_LevelExit* this__);
extern /* private */ void Celeste_LevelExit_LoadCompleteThread(Celeste_LevelExit* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_LevelExit_Routine(Celeste_LevelExit* this__);
extern /* public override */ void Celeste_LevelExit_Update(Celeste_LevelExit* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.LevelExit.<Routine>d__14

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_LevelExit__Routine_d__14
{
    Celeste_LevelExit__Routine_d__14_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_LevelExit* __4__this;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_LevelExit__Routine_d__14_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_LevelExit__Routine_d__14);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.LevelExit.<Routine>d__14

extern /* public sealed */ void Celeste_LevelExit__Routine_d__14__ctor__System_Int32(Celeste_LevelExit__Routine_d__14* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_LevelExit__Routine_d__14_System_IDisposable_Dispose(Celeste_LevelExit__Routine_d__14* this__);
extern /* private sealed */ bool Celeste_LevelExit__Routine_d__14_MoveNext(Celeste_LevelExit__Routine_d__14* this__);
extern /* private sealed */ System_Object* Celeste_LevelExit__Routine_d__14_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_LevelExit__Routine_d__14* this__);
extern /* private sealed */ void Celeste_LevelExit__Routine_d__14_System_Collections_IEnumerator_Reset(Celeste_LevelExit__Routine_d__14* this__);
extern /* private sealed */ System_Object* Celeste_LevelExit__Routine_d__14_System_Collections_IEnumerator_get_Current(Celeste_LevelExit__Routine_d__14* this__);

#endif

#ifdef __cplusplus
}
#endif
