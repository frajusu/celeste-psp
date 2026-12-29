// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_AudioState Celeste_AudioState;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Celeste_AudioState_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.AudioState

// [1-1-2] Class layout
/* public class */ struct Celeste_AudioState
{
    Celeste_AudioState_VTABLE_DECL__* vptr0__;
    Celeste_AudioTrackState* Music;
    Celeste_AudioTrackState* Ambience;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_AudioState_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_AudioState);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.AudioState

extern il2c_arraytype(System_String)** Celeste_AudioState_LayerParameters_HANDLER__(void);
/* public static */ #define Celeste_AudioState_LayerParameters_REF__ (Celeste_AudioState_LayerParameters_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.AudioState

extern /* public */ void Celeste_AudioState__ctor(Celeste_AudioState* this__);
extern /* public */ void Celeste_AudioState__ctor__Celeste_AudioTrackState_Celeste_AudioTrackState(Celeste_AudioState* this__, Celeste_AudioTrackState* music, Celeste_AudioTrackState* ambience);
extern /* public */ void Celeste_AudioState__ctor__System_String_System_String(Celeste_AudioState* this__, System_String* music, System_String* ambience);
extern /* public */ void Celeste_AudioState_Apply__System_Boolean(Celeste_AudioState* this__, bool forceSixteenthNoteHack);
extern /* public */ void Celeste_AudioState_Stop__System_Boolean(Celeste_AudioState* this__, bool allowFadeOut);
extern /* public */ Celeste_AudioState* Celeste_AudioState_Clone(Celeste_AudioState* this__);

#endif

#ifdef __cplusplus
}
#endif
