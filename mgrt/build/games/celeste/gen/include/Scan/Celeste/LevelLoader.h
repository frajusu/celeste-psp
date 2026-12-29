// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_LevelLoader Celeste_LevelLoader;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Scene_VTABLE_DECL___ Celeste_LevelLoader_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.LevelLoader

// [1-1-2] Class layout
/* public class */ struct Celeste_LevelLoader
{
    Celeste_LevelLoader_VTABLE_DECL__* vptr0__;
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
    Celeste_Session* session;
    System_Nullable_Vector2_ startPosition;
    bool started;
    System_Nullable_Player_IntroTypes_ PlayerIntroTypeOverride;
    Celeste_Level* _Level_k__BackingField;
    bool _Loaded_k__BackingField;
    uint64_t loadFrame;
};

// [1-5-2] VTable (Derived from Monocle.Scene)
extern Celeste_LevelLoader_VTABLE_DECL__ Celeste_LevelLoader_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_LevelLoader);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.LevelLoader

extern /* public */ Celeste_Level* Celeste_LevelLoader_get_Level(Celeste_LevelLoader* this__);
extern /* private */ void Celeste_LevelLoader_set_Level__Celeste_Level(Celeste_LevelLoader* this__, Celeste_Level* value);
extern /* public */ bool Celeste_LevelLoader_get_Loaded(Celeste_LevelLoader* this__);
extern /* private */ void Celeste_LevelLoader_set_Loaded__System_Boolean(Celeste_LevelLoader* this__, bool value);
extern /* public */ void Celeste_LevelLoader__ctor__Celeste_Session_System_Nullable_Vector2_(Celeste_LevelLoader* this__, Celeste_Session* session, System_Nullable_Vector2_ startPosition);
extern /* public override */ void Celeste_LevelLoader_Begin(Celeste_LevelLoader* this__);
extern /* private */ void Celeste_LevelLoader_LoadingThread(Celeste_LevelLoader* this__);
extern /* private static */ il2c_arraytype(System_String)* Celeste_LevelLoader_SplitLines__System_String(System_String* text);
extern /* private */ void Celeste_LevelLoader_StartLevel(Celeste_LevelLoader* this__);
extern /* public override */ void Celeste_LevelLoader_Update(Celeste_LevelLoader* this__);

#endif

#ifdef __cplusplus
}
#endif
