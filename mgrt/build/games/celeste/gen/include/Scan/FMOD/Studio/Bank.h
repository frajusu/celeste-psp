// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct FMOD_Studio_Bank FMOD_Studio_Bank;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef FMOD_Studio_HandleBase_VTABLE_DECL__ FMOD_Studio_Bank_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] FMOD.Studio.Bank

// [1-1-2] Class layout
/* public class */ struct FMOD_Studio_Bank
{
    FMOD_Studio_Bank_VTABLE_DECL__* vptr0__;
    intptr_t rawPtr;
};

// [1-5-1] VTable (Same as FMOD.Studio.HandleBase)
#define FMOD_Studio_Bank_VTABLE__ FMOD_Studio_HandleBase_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(FMOD_Studio_Bank);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: FMOD.Studio.Bank

extern /* internal */ void FMOD_Studio_Bank__ctor(FMOD_Studio_Bank* this__);
extern /* public */ void FMOD_Studio_Bank__ctor__System_IntPtr(FMOD_Studio_Bank* this__, intptr_t raw);
extern /* public */ FMOD_RESULT FMOD_Studio_Bank_loadSampleData(FMOD_Studio_Bank* this__);

#endif

#ifdef __cplusplus
}
#endif
