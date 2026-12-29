// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct FMOD_Studio_EventInstance FMOD_Studio_EventInstance;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef FMOD_Studio_HandleBase_VTABLE_DECL__ FMOD_Studio_EventInstance_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] FMOD.Studio.EventInstance

// [1-1-2] Class layout
/* public class */ struct FMOD_Studio_EventInstance
{
    FMOD_Studio_EventInstance_VTABLE_DECL__* vptr0__;
    intptr_t rawPtr;
    FMOD_Studio_EventDescription* description;
};

// [1-5-1] VTable (Same as FMOD.Studio.HandleBase)
#define FMOD_Studio_EventInstance_VTABLE__ FMOD_Studio_HandleBase_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(FMOD_Studio_EventInstance);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: FMOD.Studio.EventInstance

extern /* internal */ void FMOD_Studio_EventInstance__ctor(FMOD_Studio_EventInstance* this__);
extern /* internal */ void FMOD_Studio_EventInstance__ctor__System_Int32_FMOD_Studio_EventDescription(FMOD_Studio_EventInstance* this__, int32_t handle, FMOD_Studio_EventDescription* desc);
extern /* public */ void FMOD_Studio_EventInstance__ctor__System_IntPtr(FMOD_Studio_EventInstance* this__, intptr_t raw);
extern /* private */ int32_t FMOD_Studio_EventInstance_get_Handle(FMOD_Studio_EventInstance* this__);
extern /* public */ FMOD_RESULT FMOD_Studio_EventInstance_getDescription__FMOD_Studio_EventDescription_REF(FMOD_Studio_EventInstance* this__, FMOD_Studio_EventDescription** description);
extern /* public */ FMOD_RESULT FMOD_Studio_EventInstance_setVolume__System_Single(FMOD_Studio_EventInstance* this__, float volume);
extern /* public */ FMOD_RESULT FMOD_Studio_EventInstance_set3DAttributes__FMOD_Studio__3D_ATTRIBUTES(FMOD_Studio_EventInstance* this__, FMOD_Studio__3D_ATTRIBUTES attributes);
extern /* public */ FMOD_RESULT FMOD_Studio_EventInstance_getPaused__System_Boolean_REF(FMOD_Studio_EventInstance* this__, bool* paused);
extern /* public */ FMOD_RESULT FMOD_Studio_EventInstance_setPaused__System_Boolean(FMOD_Studio_EventInstance* this__, bool paused);
extern /* public */ FMOD_RESULT FMOD_Studio_EventInstance_start(FMOD_Studio_EventInstance* this__);
extern /* public */ FMOD_RESULT FMOD_Studio_EventInstance_stop__FMOD_Studio_STOP_MODE(FMOD_Studio_EventInstance* this__, FMOD_Studio_STOP_MODE mode);
extern /* public */ FMOD_RESULT FMOD_Studio_EventInstance_getPlaybackState__FMOD_Studio_PLAYBACK_STATE_REF(FMOD_Studio_EventInstance* this__, FMOD_Studio_PLAYBACK_STATE* state);
extern /* public */ FMOD_RESULT FMOD_Studio_EventInstance_release(FMOD_Studio_EventInstance* this__);
extern /* public */ FMOD_RESULT FMOD_Studio_EventInstance_setParameterValue__System_String_System_Single(FMOD_Studio_EventInstance* this__, System_String* name, float value);
extern /* public */ FMOD_RESULT FMOD_Studio_EventInstance_triggerCue(FMOD_Studio_EventInstance* this__);

#endif

#ifdef __cplusplus
}
#endif
