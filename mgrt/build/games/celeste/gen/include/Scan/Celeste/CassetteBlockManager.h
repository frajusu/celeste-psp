// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_CassetteBlockManager Celeste_CassetteBlockManager;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_CassetteBlockManager_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.CassetteBlockManager

// [1-1-2] Class layout
/* public class */ struct Celeste_CassetteBlockManager
{
    Celeste_CassetteBlockManager_VTABLE_DECL__* vptr0__;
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
    int32_t currentIndex;
    float beatTimer;
    int32_t beatIndex;
    float tempoMult;
    int32_t leadBeats;
    int32_t maxBeat;
    bool isLevelMusic;
    int32_t beatIndexOffset;
    FMOD_Studio_EventInstance* sfx;
    FMOD_Studio_EventInstance* snapshot;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_CassetteBlockManager_VTABLE_DECL__ Celeste_CassetteBlockManager_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CassetteBlockManager);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CassetteBlockManager

extern /* public */ void Celeste_CassetteBlockManager__ctor(Celeste_CassetteBlockManager* this__);
extern /* public override */ void Celeste_CassetteBlockManager_Awake__Monocle_Scene(Celeste_CassetteBlockManager* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_CassetteBlockManager_Removed__Monocle_Scene(Celeste_CassetteBlockManager* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_CassetteBlockManager_SceneEnd__Monocle_Scene(Celeste_CassetteBlockManager* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_CassetteBlockManager_Update(Celeste_CassetteBlockManager* this__);
extern /* public */ void Celeste_CassetteBlockManager_AdvanceMusic__System_Single(Celeste_CassetteBlockManager* this__, float time);
extern /* public */ int32_t Celeste_CassetteBlockManager_GetSixteenthNote(Celeste_CassetteBlockManager* this__);
extern /* public */ void Celeste_CassetteBlockManager_StopBlocks(Celeste_CassetteBlockManager* this__);
extern /* public */ void Celeste_CassetteBlockManager_Finish(Celeste_CassetteBlockManager* this__);
extern /* public */ void Celeste_CassetteBlockManager_OnLevelStart(Celeste_CassetteBlockManager* this__);
extern /* private */ void Celeste_CassetteBlockManager_SilentUpdateBlocks(Celeste_CassetteBlockManager* this__);
extern /* public */ void Celeste_CassetteBlockManager_SetActiveIndex__System_Int32(Celeste_CassetteBlockManager* this__, int32_t index);
extern /* public */ void Celeste_CassetteBlockManager_SetWillActivate__System_Int32(Celeste_CassetteBlockManager* this__, int32_t index);
extern /* private */ void Celeste_CassetteBlockManager___ctor_b__10_0(Celeste_CassetteBlockManager* this__);

#endif

#ifdef __cplusplus
}
#endif
