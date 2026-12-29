// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public static class */ typedef struct Microsoft_Xna_Framework_Media_MediaPlayer Microsoft_Xna_Framework_Media_MediaPlayer;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Microsoft_Xna_Framework_Media_MediaPlayer_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Microsoft.Xna.Framework.Media.MediaPlayer

// [1-1-2] Class layout
/* public static class */ struct Microsoft_Xna_Framework_Media_MediaPlayer
{
    Microsoft_Xna_Framework_Media_MediaPlayer_VTABLE_DECL__* vptr0__;
};

// [1-5-1] VTable (Same as System.Object)
#define Microsoft_Xna_Framework_Media_MediaPlayer_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Microsoft_Xna_Framework_Media_MediaPlayer);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Microsoft.Xna.Framework.Media.MediaPlayer

extern Microsoft_Xna_Framework_Media_Song** Microsoft_Xna_Framework_Media_MediaPlayer_activeSong_HANDLER__(void);
/* internal static */ #define Microsoft_Xna_Framework_Media_MediaPlayer_activeSong_REF__ (Microsoft_Xna_Framework_Media_MediaPlayer_activeSong_HANDLER__())

extern Microsoft_Xna_Framework_Media_MediaQueue** Microsoft_Xna_Framework_Media_MediaPlayer__queue_HANDLER__(void);
/* private static readonly */ #define Microsoft_Xna_Framework_Media_MediaPlayer__queue_REF__ (Microsoft_Xna_Framework_Media_MediaPlayer__queue_HANDLER__())

extern int32_t* Microsoft_Xna_Framework_Media_MediaPlayer__numSongsInQueuePlayed_HANDLER__(void);
/* private static */ #define Microsoft_Xna_Framework_Media_MediaPlayer__numSongsInQueuePlayed_REF__ (Microsoft_Xna_Framework_Media_MediaPlayer__numSongsInQueuePlayed_HANDLER__())

extern Microsoft_Xna_Framework_Media_MediaState* Microsoft_Xna_Framework_Media_MediaPlayer__state_HANDLER__(void);
/* private static */ #define Microsoft_Xna_Framework_Media_MediaPlayer__state_REF__ (Microsoft_Xna_Framework_Media_MediaPlayer__state_HANDLER__())

extern bool* Microsoft_Xna_Framework_Media_MediaPlayer__isRepeating_HANDLER__(void);
/* private static */ #define Microsoft_Xna_Framework_Media_MediaPlayer__isRepeating_REF__ (Microsoft_Xna_Framework_Media_MediaPlayer__isRepeating_HANDLER__())

extern bool* Microsoft_Xna_Framework_Media_MediaPlayer__isMuted_HANDLER__(void);
/* private static */ #define Microsoft_Xna_Framework_Media_MediaPlayer__isMuted_REF__ (Microsoft_Xna_Framework_Media_MediaPlayer__isMuted_HANDLER__())

extern float* Microsoft_Xna_Framework_Media_MediaPlayer__volume_HANDLER__(void);
/* private static */ #define Microsoft_Xna_Framework_Media_MediaPlayer__volume_REF__ (Microsoft_Xna_Framework_Media_MediaPlayer__volume_HANDLER__())

extern System_EventHandler_EventArgs_** Microsoft_Xna_Framework_Media_MediaPlayer_ActiveSongChanged_HANDLER__(void);
/* private static */ #define Microsoft_Xna_Framework_Media_MediaPlayer_ActiveSongChanged_REF__ (Microsoft_Xna_Framework_Media_MediaPlayer_ActiveSongChanged_HANDLER__())

extern System_EventHandler_EventArgs_** Microsoft_Xna_Framework_Media_MediaPlayer_MediaStateChanged_HANDLER__(void);
/* private static */ #define Microsoft_Xna_Framework_Media_MediaPlayer_MediaStateChanged_REF__ (Microsoft_Xna_Framework_Media_MediaPlayer_MediaStateChanged_HANDLER__())

extern bool* Microsoft_Xna_Framework_Media_MediaPlayer__IsShuffled_k__BackingField_HANDLER__(void);
/* private static */ #define Microsoft_Xna_Framework_Media_MediaPlayer__IsShuffled_k__BackingField_REF__ (Microsoft_Xna_Framework_Media_MediaPlayer__IsShuffled_k__BackingField_HANDLER__())

extern bool* Microsoft_Xna_Framework_Media_MediaPlayer__silent_HANDLER__(void);
/* private static */ #define Microsoft_Xna_Framework_Media_MediaPlayer__silent_REF__ (Microsoft_Xna_Framework_Media_MediaPlayer__silent_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Media.MediaPlayer

extern /* public static sealed */ void Microsoft_Xna_Framework_Media_MediaPlayer_Stop(void);
extern /* internal static sealed */ void Microsoft_Xna_Framework_Media_MediaPlayer_Poll(void);
extern /* private static sealed */ void Microsoft_Xna_Framework_Media_MediaPlayer_SetState__Microsoft_Xna_Framework_Media_MediaState(Microsoft_Xna_Framework_Media_MediaState state);
extern /* private static sealed */ void Microsoft_Xna_Framework_Media_MediaPlayer_OnSongFinished(void);
extern /* private static sealed */ void Microsoft_Xna_Framework_Media_MediaPlayer_RaiseActiveSongChanged(void);
extern /* public static sealed */ void Microsoft_Xna_Framework_Media_MediaPlayer_MoveNext(void);
extern /* private static sealed */ void Microsoft_Xna_Framework_Media_MediaPlayer_NextSong__System_Int32(int32_t direction);
extern /* public static sealed */ bool Microsoft_Xna_Framework_Media_MediaPlayer_get_IsShuffled(void);
extern /* private static sealed */ void Microsoft_Xna_Framework_Media_MediaPlayer_PlaySong__Microsoft_Xna_Framework_Media_Song(Microsoft_Xna_Framework_Media_Song* song);
extern /* private static sealed */ bool Microsoft_Xna_Framework_Media_MediaPlayer_PlatformRepeat(void);

#endif

#ifdef __cplusplus
}
#endif
