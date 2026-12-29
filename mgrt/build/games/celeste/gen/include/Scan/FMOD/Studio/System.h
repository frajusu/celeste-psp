// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct FMOD_Studio_System FMOD_Studio_System;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef FMOD_Studio_HandleBase_VTABLE_DECL__ FMOD_Studio_System_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] FMOD.Studio.System

// [1-1-2] Class layout
/* public class */ struct FMOD_Studio_System
{
    FMOD_Studio_System_VTABLE_DECL__* vptr0__;
    intptr_t rawPtr;
};

// [1-5-1] VTable (Same as FMOD.Studio.HandleBase)
#define FMOD_Studio_System_VTABLE__ FMOD_Studio_HandleBase_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(FMOD_Studio_System);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: FMOD.Studio.System

extern /* internal */ void FMOD_Studio_System__ctor(FMOD_Studio_System* this__);
extern /* public */ void FMOD_Studio_System__ctor__System_IntPtr(FMOD_Studio_System* this__, intptr_t raw);
extern /* public static */ FMOD_RESULT FMOD_Studio_System_create__FMOD_Studio_System_REF(FMOD_Studio_System** studiosystem);
extern /* public */ FMOD_RESULT FMOD_Studio_System_initialize__System_Int32_FMOD_Studio_INITFLAGS_FMOD_INITFLAGS_System_IntPtr(FMOD_Studio_System* this__, int32_t maxchannels, FMOD_Studio_INITFLAGS studioFlags, FMOD_INITFLAGS flags, intptr_t extradriverdata);
extern /* public */ FMOD_RESULT FMOD_Studio_System_release(FMOD_Studio_System* this__);
extern /* public */ FMOD_RESULT FMOD_Studio_System_update(FMOD_Studio_System* this__);
extern /* public */ FMOD_RESULT FMOD_Studio_System_getEvent__System_String_FMOD_Studio_EventDescription_REF(FMOD_Studio_System* this__, System_String* path, FMOD_Studio_EventDescription** _event);
extern /* public */ FMOD_RESULT FMOD_Studio_System_getBus__System_String_FMOD_Studio_Bus_REF(FMOD_Studio_System* this__, System_String* path, FMOD_Studio_Bus** bus);
extern /* public */ FMOD_RESULT FMOD_Studio_System_getVCA__System_String_FMOD_Studio_VCA_REF(FMOD_Studio_System* this__, System_String* path, FMOD_Studio_VCA** vca);
extern /* public */ FMOD_RESULT FMOD_Studio_System_getBank__System_String_FMOD_Studio_Bank_REF(FMOD_Studio_System* this__, System_String* path, FMOD_Studio_Bank** bank);
extern /* public */ FMOD_RESULT FMOD_Studio_System_setListenerAttributes__System_Int32_FMOD_Studio__3D_ATTRIBUTES(FMOD_Studio_System* this__, int32_t listener, FMOD_Studio__3D_ATTRIBUTES attributes);
extern /* public */ FMOD_RESULT FMOD_Studio_System_loadBankFile__System_String_FMOD_Studio_LOAD_BANK_FLAGS_FMOD_Studio_Bank_REF(FMOD_Studio_System* this__, System_String* name, FMOD_Studio_LOAD_BANK_FLAGS flags, FMOD_Studio_Bank** bank);
extern /* public */ FMOD_RESULT FMOD_Studio_System_unloadAll(FMOD_Studio_System* this__);

#endif

#ifdef __cplusplus
}
#endif
