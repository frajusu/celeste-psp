// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public enum */ typedef int32_t FMOD_Studio_PLAYBACK_STATE;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Enum_VTABLE_DECL__ FMOD_Studio_PLAYBACK_STATE_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] FMOD.Studio.PLAYBACK_STATE

// [1-1-1] Enum layout
/* public enum */ static const FMOD_Studio_PLAYBACK_STATE FMOD_Studio_PLAYBACK_STATE_PLAYING = 0;
/* public enum */ static const FMOD_Studio_PLAYBACK_STATE FMOD_Studio_PLAYBACK_STATE_SUSTAINING = 1;
/* public enum */ static const FMOD_Studio_PLAYBACK_STATE FMOD_Studio_PLAYBACK_STATE_STOPPED = 2;
/* public enum */ static const FMOD_Studio_PLAYBACK_STATE FMOD_Studio_PLAYBACK_STATE_STARTING = 3;
/* public enum */ static const FMOD_Studio_PLAYBACK_STATE FMOD_Studio_PLAYBACK_STATE_STOPPING = 4;

// [1-5-1] VTable (Same as System.Enum)
#define FMOD_Studio_PLAYBACK_STATE_VTABLE__ System_Enum_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(FMOD_Studio_PLAYBACK_STATE);

#endif

#ifdef __cplusplus
}
#endif
