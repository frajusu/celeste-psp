// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_PlayerDashAssist Celeste_PlayerDashAssist;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Entity_VTABLE_DECL___ Celeste_PlayerDashAssist_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.PlayerDashAssist

// [1-1-2] Class layout
/* public class */ struct Celeste_PlayerDashAssist
{
    Celeste_PlayerDashAssist_VTABLE_DECL__* vptr0__;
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
    float Direction;
    float Scale;
    Microsoft_Xna_Framework_Vector2 Offset;
    System_Collections_Generic_List_MTexture_* images;
    FMOD_Studio_EventInstance* snapshot;
    float timer;
    bool paused;
    int32_t lastIndex;
};

// [1-5-2] VTable (Derived from Monocle.Entity)
extern Celeste_PlayerDashAssist_VTABLE_DECL__ Celeste_PlayerDashAssist_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_PlayerDashAssist);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.PlayerDashAssist

extern /* public */ void Celeste_PlayerDashAssist__ctor(Celeste_PlayerDashAssist* this__);
extern /* public override */ void Celeste_PlayerDashAssist_Update(Celeste_PlayerDashAssist* this__);
extern /* public override */ void Celeste_PlayerDashAssist_Render(Celeste_PlayerDashAssist* this__);
extern /* private */ void Celeste_PlayerDashAssist_EnableSnapshot(Celeste_PlayerDashAssist* this__);
extern /* private */ void Celeste_PlayerDashAssist_DisableSnapshot(Celeste_PlayerDashAssist* this__);
extern /* public override */ void Celeste_PlayerDashAssist_Removed__Monocle_Scene(Celeste_PlayerDashAssist* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_PlayerDashAssist_SceneEnd__Monocle_Scene(Celeste_PlayerDashAssist* this__, Monocle_Scene* scene);

#endif

#ifdef __cplusplus
}
#endif
