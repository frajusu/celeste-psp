// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Microsoft.Xna.Framework.Media.MediaPlayer

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Microsoft.Xna.Framework.Media.MediaPlayer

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

static void Microsoft_Xna_Framework_Media_MediaPlayer__cctor(void);
extern /* private static sealed */ void Microsoft_Xna_Framework_Media_MediaPlayer_SetState__Microsoft_Xna_Framework_Media_MediaState(Microsoft_Xna_Framework_Media_MediaState state);
extern /* private static sealed */ void Microsoft_Xna_Framework_Media_MediaPlayer_OnSongFinished(void);
extern /* private static sealed */ void Microsoft_Xna_Framework_Media_MediaPlayer_RaiseActiveSongChanged(void);
extern /* private static sealed */ void Microsoft_Xna_Framework_Media_MediaPlayer_NextSong__System_Int32(int32_t direction);
extern /* private static sealed */ void Microsoft_Xna_Framework_Media_MediaPlayer_PlaySong__Microsoft_Xna_Framework_Media_Song(Microsoft_Xna_Framework_Media_Song* song);
extern /* private static sealed */ bool Microsoft_Xna_Framework_Media_MediaPlayer_PlatformRepeat(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Microsoft_Xna_Framework_Media_MediaPlayer_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Microsoft_Xna_Framework_Media_MediaPlayer_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Media_Song* activeSong;
    Microsoft_Xna_Framework_Media_MediaQueue* _queue;
    System_EventHandler_EventArgs_* ActiveSongChanged;
    System_EventHandler_EventArgs_* MediaStateChanged;
} Microsoft_Xna_Framework_Media_MediaPlayer_STATIC_FIELDS__ = { NULL, 4, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static int32_t Microsoft_Xna_Framework_Media_MediaPlayer__numSongsInQueuePlayed = 0;
static Microsoft_Xna_Framework_Media_MediaState Microsoft_Xna_Framework_Media_MediaPlayer__state = { };
static bool Microsoft_Xna_Framework_Media_MediaPlayer__isRepeating = false;
static bool Microsoft_Xna_Framework_Media_MediaPlayer__isMuted = false;
static float Microsoft_Xna_Framework_Media_MediaPlayer__volume = 0.0f;
static bool Microsoft_Xna_Framework_Media_MediaPlayer__IsShuffled_k__BackingField = false;
static bool Microsoft_Xna_Framework_Media_MediaPlayer__silent = false;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Microsoft_Xna_Framework_Media_MediaPlayer__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Microsoft_Xna_Framework_Media_MediaPlayer_TYPE_INITIALIZER_INFORMATION__, &Microsoft_Xna_Framework_Media_MediaPlayer_STATIC_FIELDS__, Microsoft_Xna_Framework_Media_MediaPlayer__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Microsoft_Xna_Framework_Media_Song** Microsoft_Xna_Framework_Media_MediaPlayer_activeSong_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_Media_MediaPlayer_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_Media_MediaPlayer__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_Media_MediaPlayer_STATIC_FIELDS__.activeSong;
}

Microsoft_Xna_Framework_Media_MediaQueue** Microsoft_Xna_Framework_Media_MediaPlayer__queue_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_Media_MediaPlayer_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_Media_MediaPlayer__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_Media_MediaPlayer_STATIC_FIELDS__._queue;
}

int32_t* Microsoft_Xna_Framework_Media_MediaPlayer__numSongsInQueuePlayed_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_Media_MediaPlayer_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_Media_MediaPlayer__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_Media_MediaPlayer__numSongsInQueuePlayed;
}

Microsoft_Xna_Framework_Media_MediaState* Microsoft_Xna_Framework_Media_MediaPlayer__state_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_Media_MediaPlayer_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_Media_MediaPlayer__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_Media_MediaPlayer__state;
}

bool* Microsoft_Xna_Framework_Media_MediaPlayer__isRepeating_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_Media_MediaPlayer_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_Media_MediaPlayer__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_Media_MediaPlayer__isRepeating;
}

bool* Microsoft_Xna_Framework_Media_MediaPlayer__isMuted_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_Media_MediaPlayer_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_Media_MediaPlayer__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_Media_MediaPlayer__isMuted;
}

float* Microsoft_Xna_Framework_Media_MediaPlayer__volume_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_Media_MediaPlayer_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_Media_MediaPlayer__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_Media_MediaPlayer__volume;
}

System_EventHandler_EventArgs_** Microsoft_Xna_Framework_Media_MediaPlayer_ActiveSongChanged_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_Media_MediaPlayer_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_Media_MediaPlayer__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_Media_MediaPlayer_STATIC_FIELDS__.ActiveSongChanged;
}

System_EventHandler_EventArgs_** Microsoft_Xna_Framework_Media_MediaPlayer_MediaStateChanged_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_Media_MediaPlayer_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_Media_MediaPlayer__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_Media_MediaPlayer_STATIC_FIELDS__.MediaStateChanged;
}

bool* Microsoft_Xna_Framework_Media_MediaPlayer__IsShuffled_k__BackingField_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_Media_MediaPlayer_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_Media_MediaPlayer__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_Media_MediaPlayer__IsShuffled_k__BackingField;
}

bool* Microsoft_Xna_Framework_Media_MediaPlayer__silent_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Microsoft_Xna_Framework_Media_MediaPlayer_TYPE_INITIALIZER_INFORMATION__))
    {
        Microsoft_Xna_Framework_Media_MediaPlayer__TryIntialize__();
    }
    return &Microsoft_Xna_Framework_Media_MediaPlayer__silent;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Microsoft.Xna.Framework.Media.MediaPlayer

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Media.MediaPlayer..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Media_MediaPlayer__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Media_MediaQueue* stack0_0__;
} Microsoft_Xna_Framework_Media_MediaPlayer__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Media_MediaPlayer__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    float stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Media_MediaPlayer__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_Media_MediaQueue);
    Microsoft_Xna_Framework_Media_MediaQueue__ctor(frame__.stack0_0__);
    Microsoft_Xna_Framework_Media_MediaPlayer_STATIC_FIELDS__._queue = frame__.stack0_0__;
    stack0_1__ = 0;
    Microsoft_Xna_Framework_Media_MediaPlayer__state = (Microsoft_Xna_Framework_Media_MediaState)stack0_1__;
    stack0_2__ = 1.0f;
    Microsoft_Xna_Framework_Media_MediaPlayer__volume = stack0_2__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Media.MediaPlayer.Stop()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Media_MediaPlayer_Stop_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Media_Song* stack0_0__;
} Microsoft_Xna_Framework_Media_MediaPlayer_Stop_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Media_MediaPlayer_Stop(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Media_MediaPlayer_Stop_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Microsoft_Xna_Framework_Media_MediaPlayer_activeSong_REF__;
    if (frame__.stack0_0__ != NULL) goto IL_0008;
    il2c_return_unlink(&frame__);
IL_0008:
    Microsoft_Xna_Framework_Native_mgrt_song_stop();
    stack0_1__ = 0;
    Microsoft_Xna_Framework_Media_MediaPlayer_SetState__Microsoft_Xna_Framework_Media_MediaState((Microsoft_Xna_Framework_Media_MediaState)stack0_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Media.MediaPlayer.Poll()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Media_MediaPlayer_Poll_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Media_Song* stack0_1__;
} Microsoft_Xna_Framework_Media_MediaPlayer_Poll_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Media_MediaPlayer_Poll(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Media_MediaState stack0_0__;
    bool stack0_2__;
    int32_t stack0_3__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Media_MediaPlayer_Poll_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = *Microsoft_Xna_Framework_Media_MediaPlayer__state_REF__;
    stack1_0__ = 1;
    if (stack0_0__ != stack1_0__) goto IL_0022;
    frame__.stack0_1__ = *Microsoft_Xna_Framework_Media_MediaPlayer_activeSong_REF__;
    if (frame__.stack0_1__ == NULL) goto IL_0022;
    stack0_2__ = *Microsoft_Xna_Framework_Media_MediaPlayer__silent_REF__;
    if (stack0_2__ != false) goto IL_0022;
    stack0_3__ = Microsoft_Xna_Framework_Native_mgrt_song_active();
    if (stack0_3__ != 0) goto IL_0022;
    Microsoft_Xna_Framework_Media_MediaPlayer_OnSongFinished();
IL_0022:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Media.MediaPlayer.SetState(Microsoft.Xna.Framework.Media.MediaState)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Media_MediaPlayer_SetState__Microsoft_Xna_Framework_Media_MediaState_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_EventHandler_EventArgs_* local0__;
    System_EventHandler_EventArgs_* stack0_1__;
    System_EventArgs* stack2_0__;
} Microsoft_Xna_Framework_Media_MediaPlayer_SetState__Microsoft_Xna_Framework_Media_MediaState_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Media_MediaPlayer_SetState__Microsoft_Xna_Framework_Media_MediaState(Microsoft_Xna_Framework_Media_MediaState state)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Media_MediaState stack0_0__;
    Microsoft_Xna_Framework_Media_MediaState stack1_0__;
    untyped_ptr stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Media_MediaPlayer_SetState__Microsoft_Xna_Framework_Media_MediaState_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = *Microsoft_Xna_Framework_Media_MediaPlayer__state_REF__;
    stack1_0__ = state;
    if (stack0_0__ != stack1_0__) goto IL_0009;
    il2c_return_unlink(&frame__);
IL_0009:
    stack0_0__ = state;
    *Microsoft_Xna_Framework_Media_MediaPlayer__state_REF__ = stack0_0__;
    frame__.stack0_1__ = *Microsoft_Xna_Framework_Media_MediaPlayer_MediaStateChanged_REF__;
    frame__.local0__ = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.local0__;
    if (frame__.stack0_1__ == NULL) goto IL_0024;
    frame__.stack0_1__ = frame__.local0__;
    stack1_1__ = NULL;
    frame__.stack2_0__ = *System_EventArgs_Empty_REF__;
    System_EventHandler_EventArgs__Invoke__System_Object_System_EventArgs(frame__.stack0_1__, (System_Object*)stack1_1__, frame__.stack2_0__);
IL_0024:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Media.MediaPlayer.OnSongFinished()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Media_MediaPlayer_OnSongFinished_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Media_MediaQueue* stack1_1__;
} Microsoft_Xna_Framework_Media_MediaPlayer_OnSongFinished_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Media_MediaPlayer_OnSongFinished(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    bool stack0_1__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Media_MediaPlayer_OnSongFinished_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = *Microsoft_Xna_Framework_Media_MediaPlayer__numSongsInQueuePlayed_REF__;
    stack1_0__ = 1;
    stack0_0__ = stack0_0__ + stack1_0__;
    *Microsoft_Xna_Framework_Media_MediaPlayer__numSongsInQueuePlayed_REF__ = stack0_0__;
    stack0_0__ = *Microsoft_Xna_Framework_Media_MediaPlayer__numSongsInQueuePlayed_REF__;
    frame__.stack1_1__ = *Microsoft_Xna_Framework_Media_MediaPlayer__queue_REF__;
    stack1_0__ = Microsoft_Xna_Framework_Media_MediaQueue_get_Count(frame__.stack1_1__);
    if (stack0_0__ < stack1_0__) goto IL_0035;
    stack0_0__ = 0;
    *Microsoft_Xna_Framework_Media_MediaPlayer__numSongsInQueuePlayed_REF__ = stack0_0__;
    stack0_1__ = *Microsoft_Xna_Framework_Media_MediaPlayer__isRepeating_REF__;
    if (stack0_1__ != false) goto IL_0035;
    Microsoft_Xna_Framework_Media_MediaPlayer_Stop();
    Microsoft_Xna_Framework_Media_MediaPlayer_RaiseActiveSongChanged();
    il2c_return_unlink(&frame__);
IL_0035:
    Microsoft_Xna_Framework_Media_MediaPlayer_MoveNext();
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Media.MediaPlayer.RaiseActiveSongChanged()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Media_MediaPlayer_RaiseActiveSongChanged_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_EventHandler_EventArgs_* local0__;
    System_EventHandler_EventArgs_* stack0_0__;
    System_EventArgs* stack2_0__;
} Microsoft_Xna_Framework_Media_MediaPlayer_RaiseActiveSongChanged_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Media_MediaPlayer_RaiseActiveSongChanged(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Media_MediaPlayer_RaiseActiveSongChanged_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Microsoft_Xna_Framework_Media_MediaPlayer_ActiveSongChanged_REF__;
    frame__.local0__ = frame__.stack0_0__;
    frame__.stack0_0__ = frame__.local0__;
    if (frame__.stack0_0__ == NULL) goto IL_0015;
    frame__.stack0_0__ = frame__.local0__;
    stack1_0__ = NULL;
    frame__.stack2_0__ = *System_EventArgs_Empty_REF__;
    System_EventHandler_EventArgs__Invoke__System_Object_System_EventArgs(frame__.stack0_0__, (System_Object*)stack1_0__, frame__.stack2_0__);
IL_0015:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Media.MediaPlayer.MoveNext()

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Media_MediaPlayer_MoveNext(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 1;
    Microsoft_Xna_Framework_Media_MediaPlayer_NextSong__System_Int32(stack0_0__);
    il2c_return();
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Media.MediaPlayer.NextSong(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Media_MediaPlayer_NextSong__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Media_Song* local0__;
    Microsoft_Xna_Framework_Media_MediaQueue* stack0_1__;
    Microsoft_Xna_Framework_Media_Song* stack0_3__;
    Microsoft_Xna_Framework_Media_MediaQueue* stack1_0__;
} Microsoft_Xna_Framework_Media_MediaPlayer_NextSong__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Media_MediaPlayer_NextSong__System_Int32(int32_t direction)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local1__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    bool stack0_2__;
    int32_t stack1_1__;
    int32_t stack2_0__;
    bool stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Media_MediaPlayer_NextSong__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = direction;
    local1__ = stack0_0__;
    Microsoft_Xna_Framework_Media_MediaPlayer_Stop();
    frame__.stack0_1__ = *Microsoft_Xna_Framework_Media_MediaPlayer__queue_REF__;
    stack0_0__ = Microsoft_Xna_Framework_Media_MediaQueue_get_Count(frame__.stack0_1__);
    if (stack0_0__ != 0) goto IL_0014;
    il2c_return_unlink(&frame__);
IL_0014:
    stack0_2__ = *Microsoft_Xna_Framework_Media_MediaPlayer__isRepeating_REF__;
    if (stack0_2__ == false) goto IL_0040;
    frame__.stack0_1__ = *Microsoft_Xna_Framework_Media_MediaPlayer__queue_REF__;
    stack0_0__ = Microsoft_Xna_Framework_Media_MediaQueue_get_ActiveSongIndex(frame__.stack0_1__);
    frame__.stack1_0__ = *Microsoft_Xna_Framework_Media_MediaPlayer__queue_REF__;
    stack1_1__ = Microsoft_Xna_Framework_Media_MediaQueue_get_Count(frame__.stack1_0__);
    stack2_0__ = 1;
    stack1_1__ = stack1_1__ - stack2_0__;
    if (stack0_0__ < stack1_1__) goto IL_0040;
    frame__.stack0_1__ = *Microsoft_Xna_Framework_Media_MediaPlayer__queue_REF__;
    stack1_1__ = 0;
    Microsoft_Xna_Framework_Media_MediaQueue_set_ActiveSongIndex__System_Int32(frame__.stack0_1__, stack1_1__);
    stack0_0__ = 0;
    local1__ = stack0_0__;
IL_0040:
    frame__.stack0_1__ = *Microsoft_Xna_Framework_Media_MediaPlayer__queue_REF__;
    stack1_1__ = local1__;
    stack2_1__ = Microsoft_Xna_Framework_Media_MediaPlayer_get_IsShuffled();
    frame__.stack0_3__ = Microsoft_Xna_Framework_Media_MediaQueue_GetNextSong__System_Int32_System_Boolean(frame__.stack0_1__, stack1_1__, stack2_1__);
    frame__.local0__ = frame__.stack0_3__;
    frame__.stack0_3__ = frame__.local0__;
    if (frame__.stack0_3__ == NULL) goto IL_005a;
    frame__.stack0_3__ = frame__.local0__;
    Microsoft_Xna_Framework_Media_MediaPlayer_PlaySong__Microsoft_Xna_Framework_Media_Song(frame__.stack0_3__);
IL_005a:
    Microsoft_Xna_Framework_Media_MediaPlayer_RaiseActiveSongChanged();
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Media.MediaPlayer.get_IsShuffled()

//-------------------
// [3-2] Function body:

bool Microsoft_Xna_Framework_Media_MediaPlayer_get_IsShuffled(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = *Microsoft_Xna_Framework_Media_MediaPlayer__IsShuffled_k__BackingField_REF__;
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Media.MediaPlayer.PlaySong(Microsoft.Xna.Framework.Media.Song)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Media_MediaPlayer_PlaySong__Microsoft_Xna_Framework_Media_Song_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Media_Song* stack0_0__;
    Microsoft_Xna_Framework_Media_Song* stack1_2__;
} Microsoft_Xna_Framework_Media_MediaPlayer_PlaySong__Microsoft_Xna_Framework_Media_Song_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Media_MediaPlayer_PlaySong__Microsoft_Xna_Framework_Media_Song(Microsoft_Xna_Framework_Media_Song* song)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    float stack0_2__;
    int32_t stack0_3__;
    bool stack1_0__;
    int32_t stack1_1__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Media_MediaPlayer_PlaySong__Microsoft_Xna_Framework_Media_Song_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = song;
    *Microsoft_Xna_Framework_Media_MediaPlayer_activeSong_REF__ = frame__.stack0_0__;
    stack0_1__ = *Microsoft_Xna_Framework_Media_MediaPlayer__isMuted_REF__;
    if (stack0_1__ != false) goto IL_0014;
    stack0_2__ = *Microsoft_Xna_Framework_Media_MediaPlayer__volume_REF__;
    goto IL_0019;
IL_0014:
    stack0_2__ = 0.0f;
IL_0019:
    Microsoft_Xna_Framework_Native_mgrt_song_volume__System_Single(stack0_2__);
    frame__.stack0_0__ = song;
    stack0_3__ = frame__.stack0_0__->handle;
    stack1_0__ = Microsoft_Xna_Framework_Media_MediaPlayer_PlatformRepeat();
    stack2_0__ = 0;
    stack1_1__ = (uint32_t)stack1_0__ > (uint32_t)stack2_0__;
    stack0_3__ = Microsoft_Xna_Framework_Native_mgrt_song_play__System_Int32_System_Int32(stack0_3__, stack1_1__);
    stack1_1__ = 0;
    stack0_3__ = (int32_t)stack0_3__ == (int32_t)stack1_1__;
    *Microsoft_Xna_Framework_Media_MediaPlayer__silent_REF__ = (bool)stack0_3__;
    frame__.stack0_0__ = song;
    frame__.stack1_2__ = frame__.stack0_0__;
    stack1_1__ = Microsoft_Xna_Framework_Media_Song_get_PlayCount(frame__.stack1_2__);
    local0__ = stack1_1__;
    stack1_1__ = local0__;
    stack2_0__ = 1;
    stack1_1__ = stack1_1__ + stack2_0__;
    Microsoft_Xna_Framework_Media_Song_set_PlayCount__System_Int32(frame__.stack0_0__, stack1_1__);
    stack0_3__ = 1;
    Microsoft_Xna_Framework_Media_MediaPlayer_SetState__Microsoft_Xna_Framework_Media_MediaState((Microsoft_Xna_Framework_Media_MediaState)stack0_3__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Media.MediaPlayer.PlatformRepeat()

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Media_MediaPlayer_PlatformRepeat_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Media_MediaQueue* stack0_1__;
} Microsoft_Xna_Framework_Media_MediaPlayer_PlatformRepeat_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Microsoft_Xna_Framework_Media_MediaPlayer_PlatformRepeat(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_0__;
    int32_t stack0_2__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Media_MediaPlayer_PlatformRepeat_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = *Microsoft_Xna_Framework_Media_MediaPlayer__isRepeating_REF__;
    if (stack0_0__ == false) goto IL_0018;
    frame__.stack0_1__ = *Microsoft_Xna_Framework_Media_MediaPlayer__queue_REF__;
    stack0_2__ = Microsoft_Xna_Framework_Media_MediaQueue_get_Count(frame__.stack0_1__);
    stack1_0__ = 1;
    stack0_2__ = (int32_t)stack0_2__ > (int32_t)stack1_0__;
    stack1_0__ = 0;
    stack0_2__ = (int32_t)stack0_2__ == (int32_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
IL_0018:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Microsoft_Xna_Framework_Media_MediaPlayer, "Microsoft.Xna.Framework.Media.MediaPlayer", IL2C_TYPE_REFERENCE, sizeof(Microsoft_Xna_Framework_Media_MediaPlayer), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
