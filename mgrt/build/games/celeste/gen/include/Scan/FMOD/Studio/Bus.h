// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct FMOD_Studio_Bus FMOD_Studio_Bus;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef FMOD_Studio_HandleBase_VTABLE_DECL__ FMOD_Studio_Bus_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] FMOD.Studio.Bus

// [1-1-2] Class layout
/* public class */ struct FMOD_Studio_Bus
{
    FMOD_Studio_Bus_VTABLE_DECL__* vptr0__;
    intptr_t rawPtr;
    int32_t busIndex;
};

// [1-5-1] VTable (Same as FMOD.Studio.HandleBase)
#define FMOD_Studio_Bus_VTABLE__ FMOD_Studio_HandleBase_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(FMOD_Studio_Bus);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: FMOD.Studio.Bus

extern /* internal */ void FMOD_Studio_Bus__ctor(FMOD_Studio_Bus* this__);
extern /* internal */ void FMOD_Studio_Bus__ctor__System_Int32(FMOD_Studio_Bus* this__, int32_t index);
extern /* public */ void FMOD_Studio_Bus__ctor__System_IntPtr(FMOD_Studio_Bus* this__, intptr_t raw);
extern /* public */ FMOD_RESULT FMOD_Studio_Bus_getPaused__System_Boolean_REF(FMOD_Studio_Bus* this__, bool* paused);
extern /* public */ FMOD_RESULT FMOD_Studio_Bus_setPaused__System_Boolean(FMOD_Studio_Bus* this__, bool paused);
extern /* public */ FMOD_RESULT FMOD_Studio_Bus_setMute__System_Boolean(FMOD_Studio_Bus* this__, bool mute);
extern /* public */ FMOD_RESULT FMOD_Studio_Bus_stopAllEvents__FMOD_Studio_STOP_MODE(FMOD_Studio_Bus* this__, FMOD_Studio_STOP_MODE mode);

#endif

#ifdef __cplusplus
}
#endif
