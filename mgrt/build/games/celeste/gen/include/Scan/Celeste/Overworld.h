// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_Overworld Celeste_Overworld;
/* public enum */ typedef int32_t Celeste_Overworld_StartMode;
/* private class */ typedef struct Celeste_Overworld_InputEntity Celeste_Overworld_InputEntity;
/* private sealed class */ typedef struct Celeste_Overworld__GotoRoutine_d__32 Celeste_Overworld__GotoRoutine_d__32;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Scene_VTABLE_DECL___ Celeste_Overworld_VTABLE_DECL__;
typedef System_Enum_VTABLE_DECL__ Celeste_Overworld_StartMode_VTABLE_DECL__;
typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_Overworld_InputEntity_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Overworld__GotoRoutine_d__32_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.Overworld

// [1-1-2] Class layout
/* public class */ struct Celeste_Overworld
{
    Celeste_Overworld_VTABLE_DECL__* vptr0__;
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
    Celeste_IOverlayHandler_VTABLE_DECL__* vptr_Celeste_IOverlayHandler__;
    System_Collections_Generic_List_Oui_* UIs;
    Celeste_Oui* Current;
    Celeste_Oui* Last;
    Celeste_Oui* Next;
    bool EnteringPico8;
    bool ShowInputUI;
    bool ShowConfirmUI;
    float inputEase;
    Celeste_MountainRenderer* Mountain;
    Celeste_HiresSnow* Snow;
    Celeste_Snow3D* Snow3D;
    Celeste_Maddy3D* Maddy;
    Monocle_Entity* routineEntity;
    bool transitioning;
    int32_t lastArea;
    Celeste_Overlay* _Overlay_k__BackingField;
};

// [1-5-2] VTable (Derived from Monocle.Scene)
extern Celeste_Overworld_VTABLE_DECL__ Celeste_Overworld_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Overworld);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Overworld

extern /* public sealed */ Celeste_Overlay* Celeste_Overworld_get_Overlay(Celeste_Overworld* this__);
extern /* public sealed */ void Celeste_Overworld_set_Overlay__Celeste_Overlay(Celeste_Overworld* this__, Celeste_Overlay* value);
extern /* public */ void Celeste_Overworld__ctor__Celeste_OverworldLoader(Celeste_Overworld* this__, Celeste_OverworldLoader* loader);
extern /* public override */ void Celeste_Overworld_Begin(Celeste_Overworld* this__);
extern /* public override */ void Celeste_Overworld_End(Celeste_Overworld* this__);
extern /* public */ void Celeste_Overworld_ReloadMenus__Celeste_Overworld_StartMode(Celeste_Overworld* this__, Celeste_Overworld_StartMode startMode);
extern /* public */ void Celeste_Overworld_SetNormalMusic(Celeste_Overworld* this__);
extern /* public */ void Celeste_Overworld_ReloadMountainStuff(Celeste_Overworld* this__);
extern /* public override */ void Celeste_Overworld_HandleGraphicsReset(Celeste_Overworld* this__);
extern /* public override */ void Celeste_Overworld_Update(Celeste_Overworld* this__);
extern /* private */ System_Collections_IEnumerator* Celeste_Overworld_GotoRoutine__Celeste_Oui(Celeste_Overworld* this__, Celeste_Oui* next);
extern /* private */ void Celeste_Overworld___ctor_b__21_0(Celeste_Overworld* this__);
extern /* public */ bool Celeste_Overworld_IsCurrent_OuiChapterPanel_(Celeste_Overworld* this__);
extern /* public */ bool Celeste_Overworld_IsCurrent_OuiChapterSelect_(Celeste_Overworld* this__);
extern /* public */ bool Celeste_Overworld_IsCurrent_OuiMainMenu_(Celeste_Overworld* this__);
extern /* public */ Celeste_OuiMainMenu* Celeste_Overworld_Goto_OuiMainMenu_(Celeste_Overworld* this__);
extern /* public */ Celeste_OuiTitleScreen* Celeste_Overworld_Goto_OuiTitleScreen_(Celeste_Overworld* this__);
extern /* public */ Celeste_OuiChapterSelect* Celeste_Overworld_Goto_OuiChapterSelect_(Celeste_Overworld* this__);
extern /* public */ Celeste_OuiFileSelect* Celeste_Overworld_Goto_OuiFileSelect_(Celeste_Overworld* this__);
extern /* public */ Celeste_OuiOptions* Celeste_Overworld_Goto_OuiOptions_(Celeste_Overworld* this__);
extern /* public */ Celeste_OuiCredits* Celeste_Overworld_Goto_OuiCredits_(Celeste_Overworld* this__);
extern /* public */ Celeste_OuiChapterPanel* Celeste_Overworld_Goto_OuiChapterPanel_(Celeste_Overworld* this__);
extern /* public */ Celeste_OuiFileNaming* Celeste_Overworld_Goto_OuiFileNaming_(Celeste_Overworld* this__);
extern /* public */ Celeste_OuiAssistMode* Celeste_Overworld_Goto_OuiAssistMode_(Celeste_Overworld* this__);
extern /* public */ Celeste_OuiChapterPanel* Celeste_Overworld_GetUI_OuiChapterPanel_(Celeste_Overworld* this__);
extern /* public */ Celeste_OuiJournal* Celeste_Overworld_Goto_OuiJournal_(Celeste_Overworld* this__);
extern /* public */ Celeste_OuiMainMenu* Celeste_Overworld_GetUI_OuiMainMenu_(Celeste_Overworld* this__);
extern /* public */ Celeste_OuiTitleScreen* Celeste_Overworld_GetUI_OuiTitleScreen_(Celeste_Overworld* this__);
extern /* public */ Celeste_OuiChapterSelect* Celeste_Overworld_GetUI_OuiChapterSelect_(Celeste_Overworld* this__);
extern /* public */ Celeste_OuiFileSelect* Celeste_Overworld_GetUI_OuiFileSelect_(Celeste_Overworld* this__);
extern /* public */ Celeste_OuiOptions* Celeste_Overworld_GetUI_OuiOptions_(Celeste_Overworld* this__);
extern /* public */ Celeste_OuiCredits* Celeste_Overworld_GetUI_OuiCredits_(Celeste_Overworld* this__);
extern /* public */ Celeste_OuiFileNaming* Celeste_Overworld_GetUI_OuiFileNaming_(Celeste_Overworld* this__);
extern /* public */ Celeste_OuiAssistMode* Celeste_Overworld_GetUI_OuiAssistMode_(Celeste_Overworld* this__);
extern /* public */ Celeste_OuiJournal* Celeste_Overworld_GetUI_OuiJournal_(Celeste_Overworld* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Overworld.StartMode

// [1-1-1] Enum layout
/* public enum */ static const Celeste_Overworld_StartMode Celeste_Overworld_StartMode_Titlescreen = 0;
/* public enum */ static const Celeste_Overworld_StartMode Celeste_Overworld_StartMode_ReturnFromOptions = 1;
/* public enum */ static const Celeste_Overworld_StartMode Celeste_Overworld_StartMode_AreaComplete = 2;
/* public enum */ static const Celeste_Overworld_StartMode Celeste_Overworld_StartMode_AreaQuit = 3;
/* public enum */ static const Celeste_Overworld_StartMode Celeste_Overworld_StartMode_ReturnFromPico8 = 4;
/* public enum */ static const Celeste_Overworld_StartMode Celeste_Overworld_StartMode_MainMenu = 5;

// [1-5-1] VTable (Same as System.Enum)
#define Celeste_Overworld_StartMode_VTABLE__ System_Enum_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Overworld_StartMode);

////////////////////////////////////////////////////////////
// [1] Celeste.Overworld.InputEntity

// [1-1-2] Class layout
/* private class */ struct Celeste_Overworld_InputEntity
{
    Celeste_Overworld_InputEntity_VTABLE_DECL__* vptr0__;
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
    Celeste_Overworld* Overworld;
    Monocle_Wiggler* confirmWiggle;
    Monocle_Wiggler* cancelWiggle;
    float confirmWiggleDelay;
    float cancelWiggleDelay;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_Overworld_InputEntity_VTABLE_DECL__ Celeste_Overworld_InputEntity_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Overworld_InputEntity);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Overworld.InputEntity

extern /* public */ void Celeste_Overworld_InputEntity__ctor__Celeste_Overworld(Celeste_Overworld_InputEntity* this__, Celeste_Overworld* overworld);
extern /* public override */ void Celeste_Overworld_InputEntity_Update(Celeste_Overworld_InputEntity* this__);
extern /* public override */ void Celeste_Overworld_InputEntity_Render(Celeste_Overworld_InputEntity* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.Overworld.<GotoRoutine>d__32

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_Overworld__GotoRoutine_d__32
{
    Celeste_Overworld__GotoRoutine_d__32_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_Overworld* __4__this;
    Celeste_Oui* next;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Overworld__GotoRoutine_d__32_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Overworld__GotoRoutine_d__32);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Overworld.<GotoRoutine>d__32

extern /* public sealed */ void Celeste_Overworld__GotoRoutine_d__32__ctor__System_Int32(Celeste_Overworld__GotoRoutine_d__32* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_Overworld__GotoRoutine_d__32_System_IDisposable_Dispose(Celeste_Overworld__GotoRoutine_d__32* this__);
extern /* private sealed */ bool Celeste_Overworld__GotoRoutine_d__32_MoveNext(Celeste_Overworld__GotoRoutine_d__32* this__);
extern /* private sealed */ System_Object* Celeste_Overworld__GotoRoutine_d__32_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_Overworld__GotoRoutine_d__32* this__);
extern /* private sealed */ void Celeste_Overworld__GotoRoutine_d__32_System_Collections_IEnumerator_Reset(Celeste_Overworld__GotoRoutine_d__32* this__);
extern /* private sealed */ System_Object* Celeste_Overworld__GotoRoutine_d__32_System_Collections_IEnumerator_get_Current(Celeste_Overworld__GotoRoutine_d__32* this__);

#endif

#ifdef __cplusplus
}
#endif
