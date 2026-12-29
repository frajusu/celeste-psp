// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct FMOD_Studio_EventDescription FMOD_Studio_EventDescription;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef FMOD_Studio_HandleBase_VTABLE_DECL__ FMOD_Studio_EventDescription_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] FMOD.Studio.EventDescription

// [1-1-2] Class layout
/* public class */ struct FMOD_Studio_EventDescription
{
    FMOD_Studio_EventDescription_VTABLE_DECL__* vptr0__;
    intptr_t rawPtr;
    int32_t eventIndex;
    System_String* path;
};

// [1-5-1] VTable (Same as FMOD.Studio.HandleBase)
#define FMOD_Studio_EventDescription_VTABLE__ FMOD_Studio_HandleBase_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(FMOD_Studio_EventDescription);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: FMOD.Studio.EventDescription

extern /* internal */ void FMOD_Studio_EventDescription__ctor(FMOD_Studio_EventDescription* this__);
extern /* internal */ void FMOD_Studio_EventDescription__ctor__System_Int32_System_String(FMOD_Studio_EventDescription* this__, int32_t index, System_String* eventPath);
extern /* public */ void FMOD_Studio_EventDescription__ctor__System_IntPtr(FMOD_Studio_EventDescription* this__, intptr_t raw);
extern /* internal */ int32_t FMOD_Studio_EventDescription_get_EventIndex(FMOD_Studio_EventDescription* this__);
extern /* public */ FMOD_RESULT FMOD_Studio_EventDescription_getPath__System_String_REF(FMOD_Studio_EventDescription* this__, System_String** path);
extern /* public */ FMOD_RESULT FMOD_Studio_EventDescription_isOneshot__System_Boolean_REF(FMOD_Studio_EventDescription* this__, bool* oneshot);
extern /* public */ FMOD_RESULT FMOD_Studio_EventDescription_is3D__System_Boolean_REF(FMOD_Studio_EventDescription* this__, bool* is3D);
extern /* public */ FMOD_RESULT FMOD_Studio_EventDescription_createInstance__FMOD_Studio_EventInstance_REF(FMOD_Studio_EventDescription* this__, FMOD_Studio_EventInstance** instance);
extern /* public */ FMOD_RESULT FMOD_Studio_EventDescription_loadSampleData(FMOD_Studio_EventDescription* this__);
extern /* public */ FMOD_RESULT FMOD_Studio_EventDescription_unloadSampleData(FMOD_Studio_EventDescription* this__);
extern /* public */ FMOD_RESULT FMOD_Studio_EventDescription_getInstanceCount__System_Int32_REF(FMOD_Studio_EventDescription* this__, int32_t* count);

#endif

#ifdef __cplusplus
}
#endif
