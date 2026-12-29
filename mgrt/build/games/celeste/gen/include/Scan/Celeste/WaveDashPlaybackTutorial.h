// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_WaveDashPlaybackTutorial Celeste_WaveDashPlaybackTutorial;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Celeste_WaveDashPlaybackTutorial_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.WaveDashPlaybackTutorial

// [1-1-2] Class layout
/* public class */ struct Celeste_WaveDashPlaybackTutorial
{
    Celeste_WaveDashPlaybackTutorial_VTABLE_DECL__* vptr0__;
    System_Action* OnRender;
    bool hasUpdated;
    float dashTrailTimer;
    int32_t dashTrailCounter;
    bool dashing;
    bool firstDash;
    bool launched;
    float launchedDelay;
    float launchedTimer;
    int32_t tag;
    Microsoft_Xna_Framework_Vector2 dashDirection0;
    Microsoft_Xna_Framework_Vector2 dashDirection1;
    Celeste_PlayerPlayback* _Playback_k__BackingField;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_WaveDashPlaybackTutorial_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_WaveDashPlaybackTutorial);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.WaveDashPlaybackTutorial

extern /* public */ Celeste_PlayerPlayback* Celeste_WaveDashPlaybackTutorial_get_Playback(Celeste_WaveDashPlaybackTutorial* this__);
extern /* private */ void Celeste_WaveDashPlaybackTutorial_set_Playback__Celeste_PlayerPlayback(Celeste_WaveDashPlaybackTutorial* this__, Celeste_PlayerPlayback* value);
extern /* public */ void Celeste_WaveDashPlaybackTutorial__ctor__System_String_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Celeste_WaveDashPlaybackTutorial* this__, System_String* name, Microsoft_Xna_Framework_Vector2 offset, Microsoft_Xna_Framework_Vector2 dashDirection0, Microsoft_Xna_Framework_Vector2 dashDirection1);
extern /* public */ void Celeste_WaveDashPlaybackTutorial_Update(Celeste_WaveDashPlaybackTutorial* this__);
extern /* public */ void Celeste_WaveDashPlaybackTutorial_Render__Microsoft_Xna_Framework_Vector2_System_Single(Celeste_WaveDashPlaybackTutorial* this__, Microsoft_Xna_Framework_Vector2 position, float scale);
extern /* private */ void Celeste_WaveDashPlaybackTutorial_CreateTrail(Celeste_WaveDashPlaybackTutorial* this__);

#endif

#ifdef __cplusplus
}
#endif
