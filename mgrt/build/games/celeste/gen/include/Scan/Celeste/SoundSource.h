// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_SoundSource Celeste_SoundSource;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Component_VTABLE_DECL___ Celeste_SoundSource_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.SoundSource

// [1-1-2] Class layout
/* public class */ struct Celeste_SoundSource
{
    Celeste_SoundSource_VTABLE_DECL__* vptr0__;
    bool Active;
    bool Visible;
    Monocle_Entity* baseField2__;
    System_String* EventName;
    Microsoft_Xna_Framework_Vector2 Position;
    bool DisposeOnTransition;
    bool RemoveOnOneshotEnd;
    FMOD_Studio_EventInstance* instance;
    bool is3D;
    bool isOneshot;
    bool _Playing_k__BackingField;
};

// [1-5-2] VTable (Derived from Monocle.Component)
extern Celeste_SoundSource_VTABLE_DECL__ Celeste_SoundSource_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_SoundSource);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.SoundSource

extern /* public */ bool Celeste_SoundSource_get_Playing(Celeste_SoundSource* this__);
extern /* private */ void Celeste_SoundSource_set_Playing__System_Boolean(Celeste_SoundSource* this__, bool value);
extern /* public */ bool Celeste_SoundSource_get_Is3D(Celeste_SoundSource* this__);
extern /* public */ bool Celeste_SoundSource_get_IsOneshot(Celeste_SoundSource* this__);
extern /* public */ bool Celeste_SoundSource_get_InstancePlaying(Celeste_SoundSource* this__);
extern /* public */ void Celeste_SoundSource__ctor(Celeste_SoundSource* this__);
extern /* public */ void Celeste_SoundSource__ctor__System_String(Celeste_SoundSource* this__, System_String* path);
extern /* public */ void Celeste_SoundSource__ctor__Microsoft_Xna_Framework_Vector2_System_String(Celeste_SoundSource* this__, Microsoft_Xna_Framework_Vector2 offset, System_String* path);
extern /* public override */ void Celeste_SoundSource_Added__Monocle_Entity(Celeste_SoundSource* this__, Monocle_Entity* entity);
extern /* public */ Celeste_SoundSource* Celeste_SoundSource_Play__System_String_System_String_System_Single(Celeste_SoundSource* this__, System_String* path, System_String* param, float value);
extern /* public */ Celeste_SoundSource* Celeste_SoundSource_Param__System_String_System_Single(Celeste_SoundSource* this__, System_String* param, float value);
extern /* public */ Celeste_SoundSource* Celeste_SoundSource_Pause(Celeste_SoundSource* this__);
extern /* public */ Celeste_SoundSource* Celeste_SoundSource_Resume(Celeste_SoundSource* this__);
extern /* public */ Celeste_SoundSource* Celeste_SoundSource_Stop__System_Boolean(Celeste_SoundSource* this__, bool allowFadeout);
extern /* public */ void Celeste_SoundSource_UpdateSfxPosition(Celeste_SoundSource* this__);
extern /* public override */ void Celeste_SoundSource_Update(Celeste_SoundSource* this__);
extern /* public override */ void Celeste_SoundSource_EntityRemoved__Monocle_Scene(Celeste_SoundSource* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_SoundSource_Removed__Monocle_Entity(Celeste_SoundSource* this__, Monocle_Entity* entity);
extern /* public override */ void Celeste_SoundSource_SceneEnd__Monocle_Scene(Celeste_SoundSource* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_SoundSource_DebugRender__Monocle_Camera(Celeste_SoundSource* this__, Monocle_Camera* camera);

#endif

#ifdef __cplusplus
}
#endif
