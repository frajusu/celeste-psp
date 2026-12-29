// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public static class */ typedef struct Celeste_Audio Celeste_Audio;
/* public static class */ typedef struct Celeste_Audio_Banks Celeste_Audio_Banks;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Celeste_Audio_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Audio_Banks_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.Audio

// [1-1-2] Class layout
/* public static class */ struct Celeste_Audio
{
    Celeste_Audio_VTABLE_DECL__* vptr0__;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Audio_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Audio);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.Audio

extern FMOD_Studio_System** Celeste_Audio_system_HANDLER__(void);
/* private static */ #define Celeste_Audio_system_REF__ (Celeste_Audio_system_HANDLER__())

extern FMOD_Studio__3D_ATTRIBUTES* Celeste_Audio_attributes3d_HANDLER__(void);
/* private static */ #define Celeste_Audio_attributes3d_REF__ (Celeste_Audio_attributes3d_HANDLER__())

extern System_Collections_Generic_Dictionary_String_EventDescription_** Celeste_Audio_cachedEventDescriptions_HANDLER__(void);
/* public static */ #define Celeste_Audio_cachedEventDescriptions_REF__ (Celeste_Audio_cachedEventDescriptions_HANDLER__())

extern Monocle_Camera** Celeste_Audio_currentCamera_HANDLER__(void);
/* private static */ #define Celeste_Audio_currentCamera_REF__ (Celeste_Audio_currentCamera_HANDLER__())

extern bool* Celeste_Audio_ready_HANDLER__(void);
/* private static */ #define Celeste_Audio_ready_REF__ (Celeste_Audio_ready_HANDLER__())

extern FMOD_Studio_EventInstance** Celeste_Audio_currentMusicEvent_HANDLER__(void);
/* private static */ #define Celeste_Audio_currentMusicEvent_REF__ (Celeste_Audio_currentMusicEvent_HANDLER__())

extern FMOD_Studio_EventInstance** Celeste_Audio_currentAltMusicEvent_HANDLER__(void);
/* private static */ #define Celeste_Audio_currentAltMusicEvent_REF__ (Celeste_Audio_currentAltMusicEvent_HANDLER__())

extern FMOD_Studio_EventInstance** Celeste_Audio_currentAmbientEvent_HANDLER__(void);
/* private static */ #define Celeste_Audio_currentAmbientEvent_REF__ (Celeste_Audio_currentAmbientEvent_HANDLER__())

extern FMOD_Studio_EventInstance** Celeste_Audio_mainDownSnapshot_HANDLER__(void);
/* private static */ #define Celeste_Audio_mainDownSnapshot_REF__ (Celeste_Audio_mainDownSnapshot_HANDLER__())

extern System_String** Celeste_Audio_CurrentMusic_HANDLER__(void);
/* public static */ #define Celeste_Audio_CurrentMusic_REF__ (Celeste_Audio_CurrentMusic_HANDLER__())

extern bool* Celeste_Audio_musicUnderwater_HANDLER__(void);
/* private static */ #define Celeste_Audio_musicUnderwater_REF__ (Celeste_Audio_musicUnderwater_HANDLER__())

extern FMOD_Studio_EventInstance** Celeste_Audio_musicUnderwaterSnapshot_HANDLER__(void);
/* private static */ #define Celeste_Audio_musicUnderwaterSnapshot_REF__ (Celeste_Audio_musicUnderwaterSnapshot_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Audio

extern /* public static sealed */ FMOD_Studio_EventInstance* Celeste_Audio_get_CurrentMusicEventInstance(void);
extern /* public static sealed */ FMOD_Studio_EventInstance* Celeste_Audio_get_CurrentAmbienceEventInstance(void);
extern /* public static sealed */ float Celeste_Audio_get_MusicVolume(void);
extern /* public static sealed */ void Celeste_Audio_set_MusicVolume__System_Single(float value);
extern /* public static sealed */ float Celeste_Audio_get_SfxVolume(void);
extern /* public static sealed */ void Celeste_Audio_set_SfxVolume__System_Single(float value);
extern /* public static sealed */ bool Celeste_Audio_get_PauseMusic(void);
extern /* public static sealed */ void Celeste_Audio_set_PauseMusic__System_Boolean(bool value);
extern /* public static sealed */ bool Celeste_Audio_get_PauseGameplaySfx(void);
extern /* public static sealed */ void Celeste_Audio_set_PauseGameplaySfx__System_Boolean(bool value);
extern /* public static sealed */ bool Celeste_Audio_get_PauseUISfx(void);
extern /* public static sealed */ void Celeste_Audio_set_PauseUISfx__System_Boolean(bool value);
extern /* public static sealed */ bool Celeste_Audio_get_MusicUnderwater(void);
extern /* public static sealed */ void Celeste_Audio_set_MusicUnderwater__System_Boolean(bool value);
extern /* public static sealed */ void Celeste_Audio_Init(void);
extern /* public static sealed */ void Celeste_Audio_Update(void);
extern /* public static sealed */ void Celeste_Audio_Unload(void);
extern /* public static sealed */ void Celeste_Audio_SetListenerPosition__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(Microsoft_Xna_Framework_Vector3 forward, Microsoft_Xna_Framework_Vector3 up, Microsoft_Xna_Framework_Vector3 position);
extern /* public static sealed */ void Celeste_Audio_SetCamera__Monocle_Camera(Monocle_Camera* camera);
extern /* internal static sealed */ void Celeste_Audio_CheckFmod__FMOD_RESULT(FMOD_RESULT result);
extern /* public static sealed */ FMOD_Studio_EventInstance* Celeste_Audio_Play__System_String(System_String* path);
extern /* public static sealed */ FMOD_Studio_EventInstance* Celeste_Audio_Play__System_String_System_String_System_Single(System_String* path, System_String* param, float value);
extern /* public static sealed */ FMOD_Studio_EventInstance* Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(System_String* path, Microsoft_Xna_Framework_Vector2 position);
extern /* public static sealed */ FMOD_Studio_EventInstance* Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2_System_String_System_Single(System_String* path, Microsoft_Xna_Framework_Vector2 position, System_String* param, float value);
extern /* public static sealed */ FMOD_Studio_EventInstance* Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2_System_String_System_Single_System_String_System_Single(System_String* path, Microsoft_Xna_Framework_Vector2 position, System_String* param, float value, System_String* param2, float value2);
extern /* public static sealed */ FMOD_Studio_EventInstance* Celeste_Audio_Loop__System_String(System_String* path);
extern /* public static sealed */ FMOD_Studio_EventInstance* Celeste_Audio_Loop__System_String_System_String_System_Single(System_String* path, System_String* param, float value);
extern /* public static sealed */ FMOD_Studio_EventInstance* Celeste_Audio_Loop__System_String_Microsoft_Xna_Framework_Vector2(System_String* path, Microsoft_Xna_Framework_Vector2 position);
extern /* public static sealed */ FMOD_Studio_EventInstance* Celeste_Audio_Loop__System_String_Microsoft_Xna_Framework_Vector2_System_String_System_Single(System_String* path, Microsoft_Xna_Framework_Vector2 position, System_String* param, float value);
extern /* public static sealed */ void Celeste_Audio_Pause__FMOD_Studio_EventInstance(FMOD_Studio_EventInstance* instance);
extern /* public static sealed */ void Celeste_Audio_Resume__FMOD_Studio_EventInstance(FMOD_Studio_EventInstance* instance);
extern /* public static sealed */ void Celeste_Audio_Position__FMOD_Studio_EventInstance_Microsoft_Xna_Framework_Vector2(FMOD_Studio_EventInstance* instance, Microsoft_Xna_Framework_Vector2 position);
extern /* public static sealed */ void Celeste_Audio_SetParameter__FMOD_Studio_EventInstance_System_String_System_Single(FMOD_Studio_EventInstance* instance, System_String* param, float value);
extern /* public static sealed */ void Celeste_Audio_Stop__FMOD_Studio_EventInstance_System_Boolean(FMOD_Studio_EventInstance* instance, bool allowFadeOut);
extern /* public static sealed */ FMOD_Studio_EventInstance* Celeste_Audio_CreateInstance__System_String_System_Nullable_Vector2_(System_String* path, System_Nullable_Vector2_ position);
extern /* public static sealed */ FMOD_Studio_EventDescription* Celeste_Audio_GetEventDescription__System_String(System_String* path);
extern /* public static sealed */ void Celeste_Audio_ReleaseUnusedDescriptions(void);
extern /* public static sealed */ System_String* Celeste_Audio_GetEventName__FMOD_Studio_EventInstance(FMOD_Studio_EventInstance* instance);
extern /* public static sealed */ bool Celeste_Audio_IsPlaying__FMOD_Studio_EventInstance(FMOD_Studio_EventInstance* instance);
extern /* public static sealed */ bool Celeste_Audio_BusPaused__System_String_System_Nullable_Boolean_(System_String* path, System_Nullable_Boolean_ pause);
extern /* public static sealed */ bool Celeste_Audio_BusMuted__System_String_System_Nullable_Boolean_(System_String* path, System_Nullable_Boolean_ mute);
extern /* public static sealed */ void Celeste_Audio_BusStopAll__System_String_System_Boolean(System_String* path, bool immediate);
extern /* public static sealed */ float Celeste_Audio_VCAVolume__System_String_System_Nullable_Single_(System_String* path, System_Nullable_Single_ volume);
extern /* public static sealed */ FMOD_Studio_EventInstance* Celeste_Audio_CreateSnapshot__System_String_System_Boolean(System_String* name, bool start);
extern /* public static sealed */ void Celeste_Audio_ResumeSnapshot__FMOD_Studio_EventInstance(FMOD_Studio_EventInstance* snapshot);
extern /* public static sealed */ bool Celeste_Audio_IsSnapshotRunning__FMOD_Studio_EventInstance(FMOD_Studio_EventInstance* snapshot);
extern /* public static sealed */ void Celeste_Audio_EndSnapshot__FMOD_Studio_EventInstance(FMOD_Studio_EventInstance* snapshot);
extern /* public static sealed */ void Celeste_Audio_ReleaseSnapshot__FMOD_Studio_EventInstance(FMOD_Studio_EventInstance* snapshot);
extern /* public static sealed */ bool Celeste_Audio_SetMusic__System_String_System_Boolean_System_Boolean(System_String* path, bool startPlaying, bool allowFadeOut);
extern /* public static sealed */ bool Celeste_Audio_SetAmbience__System_String_System_Boolean(System_String* path, bool startPlaying);
extern /* public static sealed */ void Celeste_Audio_SetMusicParam__System_String_System_Single(System_String* path, float value);
extern /* public static sealed */ void Celeste_Audio_SetAltMusic__System_String(System_String* path);
extern /* private static sealed */ void Celeste_Audio_StartMainDownSnapshot(void);
extern /* private static sealed */ void Celeste_Audio_EndMainDownSnapshot(void);

////////////////////////////////////////////////////////////
// [1] Celeste.Audio.Banks

// [1-1-2] Class layout
/* public static class */ struct Celeste_Audio_Banks
{
    Celeste_Audio_Banks_VTABLE_DECL__* vptr0__;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Audio_Banks_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Audio_Banks);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.Audio.Banks

extern FMOD_Studio_Bank** Celeste_Audio_Banks_Master_HANDLER__(void);
/* public static */ #define Celeste_Audio_Banks_Master_REF__ (Celeste_Audio_Banks_Master_HANDLER__())

extern FMOD_Studio_Bank** Celeste_Audio_Banks_Music_HANDLER__(void);
/* public static */ #define Celeste_Audio_Banks_Music_REF__ (Celeste_Audio_Banks_Music_HANDLER__())

extern FMOD_Studio_Bank** Celeste_Audio_Banks_Sfxs_HANDLER__(void);
/* public static */ #define Celeste_Audio_Banks_Sfxs_REF__ (Celeste_Audio_Banks_Sfxs_HANDLER__())

extern FMOD_Studio_Bank** Celeste_Audio_Banks_UI_HANDLER__(void);
/* public static */ #define Celeste_Audio_Banks_UI_REF__ (Celeste_Audio_Banks_UI_HANDLER__())

extern FMOD_Studio_Bank** Celeste_Audio_Banks_DlcMusic_HANDLER__(void);
/* public static */ #define Celeste_Audio_Banks_DlcMusic_REF__ (Celeste_Audio_Banks_DlcMusic_HANDLER__())

extern FMOD_Studio_Bank** Celeste_Audio_Banks_DlcSfxs_HANDLER__(void);
/* public static */ #define Celeste_Audio_Banks_DlcSfxs_REF__ (Celeste_Audio_Banks_DlcSfxs_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Audio.Banks

extern /* public static sealed */ FMOD_Studio_Bank* Celeste_Audio_Banks_Load__System_String_System_Boolean(System_String* name, bool loadStrings);

#endif

#ifdef __cplusplus
}
#endif
