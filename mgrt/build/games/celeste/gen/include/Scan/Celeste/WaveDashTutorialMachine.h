// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_WaveDashTutorialMachine Celeste_WaveDashTutorialMachine;
/* private sealed class */ typedef struct Celeste_WaveDashTutorialMachine__InteractRoutine_d__24 Celeste_WaveDashTutorialMachine__InteractRoutine_d__24;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Celeste_Platform_VTABLE_DECL___ Celeste_WaveDashTutorialMachine_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_WaveDashTutorialMachine__InteractRoutine_d__24_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.WaveDashTutorialMachine

// [1-1-2] Class layout
/* public class */ struct Celeste_WaveDashTutorialMachine
{
    Celeste_WaveDashTutorialMachine_VTABLE_DECL__* vptr0__;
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
    Microsoft_Xna_Framework_Vector2 baseField15__;
    Microsoft_Xna_Framework_Vector2 baseField16__;
    bool baseField17__;
    float baseField18__;
    System_Collections_Generic_List_StaticMover_* staticMovers;
    Microsoft_Xna_Framework_Vector2 LiftSpeed;
    bool Safe;
    bool BlockWaterfalls;
    int32_t SurfaceSoundIndex;
    int32_t SurfaceSoundPriority;
    Celeste_DashCollision* OnDashCollide;
    System_Action_Vector2_* OnCollide;
    Monocle_Entity* frontEntity;
    Monocle_Image* backSprite;
    Monocle_Image* frontRightSprite;
    Monocle_Image* frontLeftSprite;
    Monocle_Sprite* noise;
    Monocle_Sprite* neon;
    Celeste_Solid* frontWall;
    float insideEase;
    float cameraEase;
    bool playerInside;
    bool inCutscene;
    Monocle_Coroutine* routine;
    Celeste_WaveDashPresentation* presentation;
    float interactStartZoom;
    FMOD_Studio_EventInstance* snapshot;
    FMOD_Studio_EventInstance* usingSfx;
    Celeste_SoundSource* signSfx;
    Celeste_TalkComponent* talk;
};

// [1-5-2] VTable (Derived from Celeste.JumpThru)
extern Celeste_WaveDashTutorialMachine_VTABLE_DECL__ Celeste_WaveDashTutorialMachine_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_WaveDashTutorialMachine);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.WaveDashTutorialMachine

extern /* public */ void Celeste_WaveDashTutorialMachine__ctor__Microsoft_Xna_Framework_Vector2(Celeste_WaveDashTutorialMachine* this__, Microsoft_Xna_Framework_Vector2 position);
extern /* public */ void Celeste_WaveDashTutorialMachine__ctor__Celeste_EntityData_Microsoft_Xna_Framework_Vector2(Celeste_WaveDashTutorialMachine* this__, Celeste_EntityData* data, Microsoft_Xna_Framework_Vector2 position);
extern /* public override */ void Celeste_WaveDashTutorialMachine_Added__Monocle_Scene(Celeste_WaveDashTutorialMachine* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_WaveDashTutorialMachine_Awake__Monocle_Scene(Celeste_WaveDashTutorialMachine* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_WaveDashTutorialMachine_Update(Celeste_WaveDashTutorialMachine* this__);
extern /* private */ void Celeste_WaveDashTutorialMachine_OnInteract__Celeste_Player(Celeste_WaveDashTutorialMachine* this__, Celeste_Player* player);
extern /* private */ System_Collections_IEnumerator* Celeste_WaveDashTutorialMachine_InteractRoutine__Celeste_Player(Celeste_WaveDashTutorialMachine* this__, Celeste_Player* player);
extern /* private */ void Celeste_WaveDashTutorialMachine_SkipInteraction__Celeste_Level(Celeste_WaveDashTutorialMachine* this__, Celeste_Level* level);
extern /* public override */ void Celeste_WaveDashTutorialMachine_Removed__Monocle_Scene(Celeste_WaveDashTutorialMachine* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_WaveDashTutorialMachine_SceneEnd__Monocle_Scene(Celeste_WaveDashTutorialMachine* this__, Monocle_Scene* scene);
extern /* private */ void Celeste_WaveDashTutorialMachine_Dispose(Celeste_WaveDashTutorialMachine* this__);

////////////////////////////////////////////////////////////
// [1] Celeste.WaveDashTutorialMachine.<InteractRoutine>d__24

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_WaveDashTutorialMachine__InteractRoutine_d__24
{
    Celeste_WaveDashTutorialMachine__InteractRoutine_d__24_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    Celeste_WaveDashTutorialMachine* __4__this;
    Celeste_Player* player;
    Celeste_Level* _level_5__2;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_WaveDashTutorialMachine__InteractRoutine_d__24_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_WaveDashTutorialMachine__InteractRoutine_d__24);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.WaveDashTutorialMachine.<InteractRoutine>d__24

extern /* public sealed */ void Celeste_WaveDashTutorialMachine__InteractRoutine_d__24__ctor__System_Int32(Celeste_WaveDashTutorialMachine__InteractRoutine_d__24* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_WaveDashTutorialMachine__InteractRoutine_d__24_System_IDisposable_Dispose(Celeste_WaveDashTutorialMachine__InteractRoutine_d__24* this__);
extern /* private sealed */ bool Celeste_WaveDashTutorialMachine__InteractRoutine_d__24_MoveNext(Celeste_WaveDashTutorialMachine__InteractRoutine_d__24* this__);
extern /* private sealed */ System_Object* Celeste_WaveDashTutorialMachine__InteractRoutine_d__24_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_WaveDashTutorialMachine__InteractRoutine_d__24* this__);
extern /* private sealed */ void Celeste_WaveDashTutorialMachine__InteractRoutine_d__24_System_Collections_IEnumerator_Reset(Celeste_WaveDashTutorialMachine__InteractRoutine_d__24* this__);
extern /* private sealed */ System_Object* Celeste_WaveDashTutorialMachine__InteractRoutine_d__24_System_Collections_IEnumerator_get_Current(Celeste_WaveDashTutorialMachine__InteractRoutine_d__24* this__);

#endif

#ifdef __cplusplus
}
#endif
