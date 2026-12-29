// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Audio

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.Audio

extern FMOD_Studio_System** Celeste_Audio_system_HANDLER__(void);
/* private static */ #define Celeste_Audio_system_REF__ (Celeste_Audio_system_HANDLER__())

extern FMOD_Studio__3D_ATTRIBUTES* Celeste_Audio_attributes3d_HANDLER__(void);
/* private static */ #define Celeste_Audio_attributes3d_REF__ (Celeste_Audio_attributes3d_HANDLER__())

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

extern bool* Celeste_Audio_musicUnderwater_HANDLER__(void);
/* private static */ #define Celeste_Audio_musicUnderwater_REF__ (Celeste_Audio_musicUnderwater_HANDLER__())

extern FMOD_Studio_EventInstance** Celeste_Audio_musicUnderwaterSnapshot_HANDLER__(void);
/* private static */ #define Celeste_Audio_musicUnderwaterSnapshot_REF__ (Celeste_Audio_musicUnderwaterSnapshot_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Audio

extern /* private static sealed */ void Celeste_Audio_StartMainDownSnapshot(void);
extern /* private static sealed */ void Celeste_Audio_EndMainDownSnapshot(void);
static void Celeste_Audio__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_Audio_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_Audio_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    FMOD_Studio_System* system;
    System_Collections_Generic_Dictionary_String_EventDescription_* cachedEventDescriptions;
    Monocle_Camera* currentCamera;
    FMOD_Studio_EventInstance* currentMusicEvent;
    FMOD_Studio_EventInstance* currentAltMusicEvent;
    FMOD_Studio_EventInstance* currentAmbientEvent;
    FMOD_Studio_EventInstance* mainDownSnapshot;
    System_String* CurrentMusic;
    FMOD_Studio_EventInstance* musicUnderwaterSnapshot;
} Celeste_Audio_STATIC_FIELDS__ = { NULL, 9, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static FMOD_Studio__3D_ATTRIBUTES Celeste_Audio_attributes3d = { };
static bool Celeste_Audio_ready = false;
static bool Celeste_Audio_musicUnderwater = false;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_Audio__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_Audio_TYPE_INITIALIZER_INFORMATION__, &Celeste_Audio_STATIC_FIELDS__, Celeste_Audio__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

FMOD_Studio_System** Celeste_Audio_system_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Audio_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Audio__TryIntialize__();
    }
    return &Celeste_Audio_STATIC_FIELDS__.system;
}

FMOD_Studio__3D_ATTRIBUTES* Celeste_Audio_attributes3d_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Audio_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Audio__TryIntialize__();
    }
    return &Celeste_Audio_attributes3d;
}

System_Collections_Generic_Dictionary_String_EventDescription_** Celeste_Audio_cachedEventDescriptions_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Audio_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Audio__TryIntialize__();
    }
    return &Celeste_Audio_STATIC_FIELDS__.cachedEventDescriptions;
}

Monocle_Camera** Celeste_Audio_currentCamera_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Audio_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Audio__TryIntialize__();
    }
    return &Celeste_Audio_STATIC_FIELDS__.currentCamera;
}

bool* Celeste_Audio_ready_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Audio_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Audio__TryIntialize__();
    }
    return &Celeste_Audio_ready;
}

FMOD_Studio_EventInstance** Celeste_Audio_currentMusicEvent_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Audio_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Audio__TryIntialize__();
    }
    return &Celeste_Audio_STATIC_FIELDS__.currentMusicEvent;
}

FMOD_Studio_EventInstance** Celeste_Audio_currentAltMusicEvent_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Audio_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Audio__TryIntialize__();
    }
    return &Celeste_Audio_STATIC_FIELDS__.currentAltMusicEvent;
}

FMOD_Studio_EventInstance** Celeste_Audio_currentAmbientEvent_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Audio_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Audio__TryIntialize__();
    }
    return &Celeste_Audio_STATIC_FIELDS__.currentAmbientEvent;
}

FMOD_Studio_EventInstance** Celeste_Audio_mainDownSnapshot_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Audio_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Audio__TryIntialize__();
    }
    return &Celeste_Audio_STATIC_FIELDS__.mainDownSnapshot;
}

System_String** Celeste_Audio_CurrentMusic_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Audio_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Audio__TryIntialize__();
    }
    return &Celeste_Audio_STATIC_FIELDS__.CurrentMusic;
}

bool* Celeste_Audio_musicUnderwater_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Audio_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Audio__TryIntialize__();
    }
    return &Celeste_Audio_musicUnderwater;
}

FMOD_Studio_EventInstance** Celeste_Audio_musicUnderwaterSnapshot_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Audio_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Audio__TryIntialize__();
    }
    return &Celeste_Audio_STATIC_FIELDS__.musicUnderwaterSnapshot;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Audio

///////////////////////////////////////
// [3] Celeste.Audio.get_CurrentMusicEventInstance()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Audio_get_CurrentMusicEventInstance_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    FMOD_Studio_EventInstance* stack0_0__;
} Celeste_Audio_get_CurrentMusicEventInstance_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

FMOD_Studio_EventInstance* Celeste_Audio_get_CurrentMusicEventInstance(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Audio_get_CurrentMusicEventInstance_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_Audio_currentMusicEvent_REF__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.Audio.get_CurrentAmbienceEventInstance()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Audio_get_CurrentAmbienceEventInstance_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    FMOD_Studio_EventInstance* stack0_0__;
} Celeste_Audio_get_CurrentAmbienceEventInstance_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

FMOD_Studio_EventInstance* Celeste_Audio_get_CurrentAmbienceEventInstance(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Audio_get_CurrentAmbienceEventInstance_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_Audio_currentAmbientEvent_REF__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.Audio.get_MusicVolume()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Audio_get_MusicVolume_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Audio_get_MusicVolume_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Celeste_Audio_get_MusicVolume(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Audio_get_MusicVolume_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string1092__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Audio.set_MusicVolume(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Audio_set_MusicVolume__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
} Celeste_Audio_set_MusicVolume__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Audio_set_MusicVolume__System_Single(float value)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    float stack1_0__;
    System_Nullable_Single_ stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Audio_set_MusicVolume__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string1093__;
    stack1_0__ = value;
    memset(&stack1_1__, 0x00, sizeof(System_Nullable_Single_));
    System_Nullable_Single___ctor__System_Single(&stack1_1__, stack1_0__);
    stack0_1__ = Celeste_Audio_VCAVolume__System_String_System_Nullable_Single_(frame__.stack0_0__, stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Audio.get_SfxVolume()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Audio_get_SfxVolume_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Audio_get_SfxVolume_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Celeste_Audio_get_SfxVolume(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Audio_get_SfxVolume_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string1094__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Audio.set_SfxVolume(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Audio_set_SfxVolume__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
} Celeste_Audio_set_SfxVolume__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Audio_set_SfxVolume__System_Single(float value)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_1__;
    float stack1_0__;
    System_Nullable_Single_ stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Audio_set_SfxVolume__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string1095__;
    stack1_0__ = value;
    memset(&stack1_1__, 0x00, sizeof(System_Nullable_Single_));
    System_Nullable_Single___ctor__System_Single(&stack1_1__, stack1_0__);
    stack0_1__ = Celeste_Audio_VCAVolume__System_String_System_Nullable_Single_(frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = Scan_string1096__;
    stack1_0__ = value;
    memset(&stack1_1__, 0x00, sizeof(System_Nullable_Single_));
    System_Nullable_Single___ctor__System_Single(&stack1_1__, stack1_0__);
    stack0_1__ = Celeste_Audio_VCAVolume__System_String_System_Nullable_Single_(frame__.stack0_0__, stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Audio.get_PauseMusic()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Audio_get_PauseMusic_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Audio_get_PauseMusic_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Audio_get_PauseMusic(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Audio_get_PauseMusic_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string1097__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Audio.set_PauseMusic(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Audio_set_PauseMusic__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
} Celeste_Audio_set_PauseMusic__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Audio_set_PauseMusic__System_Boolean(bool value)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    bool stack1_0__;
    System_Nullable_Boolean_ stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Audio_set_PauseMusic__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string1098__;
    stack1_0__ = value;
    memset(&stack1_1__, 0x00, sizeof(System_Nullable_Boolean_));
    System_Nullable_Boolean___ctor__System_Boolean(&stack1_1__, stack1_0__);
    stack0_1__ = Celeste_Audio_BusPaused__System_String_System_Nullable_Boolean_(frame__.stack0_0__, stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Audio.get_PauseGameplaySfx()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Audio_get_PauseGameplaySfx_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Audio_get_PauseGameplaySfx_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Audio_get_PauseGameplaySfx(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Audio_get_PauseGameplaySfx_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string1099__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Audio.set_PauseGameplaySfx(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Audio_set_PauseGameplaySfx__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
} Celeste_Audio_set_PauseGameplaySfx__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Audio_set_PauseGameplaySfx__System_Boolean(bool value)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    bool stack1_0__;
    System_Nullable_Boolean_ stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Audio_set_PauseGameplaySfx__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string1100__;
    stack1_0__ = value;
    memset(&stack1_1__, 0x00, sizeof(System_Nullable_Boolean_));
    System_Nullable_Boolean___ctor__System_Boolean(&stack1_1__, stack1_0__);
    stack0_1__ = Celeste_Audio_BusPaused__System_String_System_Nullable_Boolean_(frame__.stack0_0__, stack1_1__);
    frame__.stack0_0__ = Scan_string1101__;
    stack1_0__ = value;
    memset(&stack1_1__, 0x00, sizeof(System_Nullable_Boolean_));
    System_Nullable_Boolean___ctor__System_Boolean(&stack1_1__, stack1_0__);
    stack0_1__ = Celeste_Audio_BusPaused__System_String_System_Nullable_Boolean_(frame__.stack0_0__, stack1_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Audio.get_PauseUISfx()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Audio_get_PauseUISfx_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Audio_get_PauseUISfx_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Audio_get_PauseUISfx(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Audio_get_PauseUISfx_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string1102__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Audio.set_PauseUISfx(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Audio_set_PauseUISfx__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Audio_set_PauseUISfx__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Audio_set_PauseUISfx__System_Boolean(bool value)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Audio_set_PauseUISfx__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string1103__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Audio.get_MusicUnderwater()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Audio_get_MusicUnderwater_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Audio_get_MusicUnderwater_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Audio_get_MusicUnderwater(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Audio_get_MusicUnderwater_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string1104__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Audio.set_MusicUnderwater(System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Audio_set_MusicUnderwater__System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    FMOD_Studio_EventInstance* stack0_1__;
    System_String* stack0_2__;
} Celeste_Audio_set_MusicUnderwater__System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Audio_set_MusicUnderwater__System_Boolean(bool value)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_0__;
    bool stack1_0__;
    untyped_ptr stack1_1__;
    int32_t stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Audio_set_MusicUnderwater__System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = *Celeste_Audio_musicUnderwater_REF__;
    stack1_0__ = value;
    if (stack0_0__ != stack1_0__) goto IL_0009;
    il2c_return_unlink(&frame__);
IL_0009:
    stack0_0__ = value;
    *Celeste_Audio_musicUnderwater_REF__ = stack0_0__;
    stack0_0__ = *Celeste_Audio_musicUnderwater_REF__;
    if (stack0_0__ == false) goto IL_003f;
    frame__.stack0_1__ = *Celeste_Audio_musicUnderwaterSnapshot_REF__;
    stack1_1__ = NULL;
    stack0_0__ = FMOD_Studio_HandleBase_op_Equality__FMOD_Studio_HandleBase_FMOD_Studio_HandleBase((FMOD_Studio_HandleBase*)frame__.stack0_1__, (FMOD_Studio_HandleBase*)stack1_1__);
    if (stack0_0__ == false) goto IL_0034;
    frame__.stack0_2__ = Scan_string1105__;
    stack1_2__ = 1;
    frame__.stack0_1__ = Celeste_Audio_CreateSnapshot__System_String_System_Boolean(frame__.stack0_2__, (bool)stack1_2__);
    *Celeste_Audio_musicUnderwaterSnapshot_REF__ = frame__.stack0_1__;
    il2c_return_unlink(&frame__);
IL_0034:
    frame__.stack0_1__ = *Celeste_Audio_musicUnderwaterSnapshot_REF__;
    Celeste_Audio_ResumeSnapshot__FMOD_Studio_EventInstance(frame__.stack0_1__);
    il2c_return_unlink(&frame__);
IL_003f:
    frame__.stack0_1__ = *Celeste_Audio_musicUnderwaterSnapshot_REF__;
    Celeste_Audio_EndSnapshot__FMOD_Studio_EventInstance(frame__.stack0_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Audio.Init()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Audio_Init_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_Settings* stack0_1__;
    FMOD_Studio_System* stack0_5__;
} Celeste_Audio_Init_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Audio_Init(void)
{
    //-------------------
    // [3-3] Local variables (!objref):

    FMOD_Studio_INITFLAGS studioFlags;
    memset(&studioFlags, 0x00, sizeof studioFlags);
    FMOD_VECTOR local1__;
    memset(&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    bool stack0_2__;
    FMOD_Studio_System** stack0_3__;
    FMOD_RESULT stack0_4__;
    FMOD_Studio__3D_ATTRIBUTES* stack0_6__;
    float stack0_7__;
    Microsoft_Xna_Framework_Vector3 stack0_8__;
    int32_t stack1_0__;
    FMOD_VECTOR* stack1_1__;
    FMOD_VECTOR stack1_2__;
    float stack1_3__;
    Microsoft_Xna_Framework_Vector3 stack1_4__;
    FMOD_Studio_INITFLAGS stack2_0__;
    float stack2_1__;
    Microsoft_Xna_Framework_Vector3 stack2_2__;
    int32_t stack3_0__;
    float stack3_1__;
    intptr_t stack4_0__;
    float stack4_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Audio_Init_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    studioFlags = (FMOD_Studio_INITFLAGS)stack0_0__;
    frame__.stack0_1__ = *Celeste_Settings_Instance_REF__;
    stack0_2__ = frame__.stack0_1__->LaunchWithFMODLiveUpdate;
    if (stack0_2__ == false) goto IL_0010;
    stack0_0__ = 1;
    studioFlags = (FMOD_Studio_INITFLAGS)stack0_0__;
IL_0010:
    stack0_3__ = Celeste_Audio_system_REF__;
    stack0_4__ = FMOD_Studio_System_create__FMOD_Studio_System_REF(stack0_3__);
    Celeste_Audio_CheckFmod__FMOD_RESULT(stack0_4__);
    frame__.stack0_5__ = *Celeste_Audio_system_REF__;
    stack1_0__ = 1024;
    stack2_0__ = studioFlags;
    stack3_0__ = 0;
    stack4_0__ = *System_IntPtr_Zero_REF__;
    stack0_4__ = FMOD_Studio_System_initialize__System_Int32_FMOD_Studio_INITFLAGS_FMOD_INITFLAGS_System_IntPtr(frame__.stack0_5__, stack1_0__, stack2_0__, (FMOD_INITFLAGS)stack3_0__, stack4_0__);
    Celeste_Audio_CheckFmod__FMOD_RESULT(stack0_4__);
    stack0_6__ = Celeste_Audio_attributes3d_REF__;
    stack1_1__ = &local1__;
    memset(stack1_1__, 0x00, sizeof(FMOD_VECTOR));
    stack1_1__ = &local1__;
    stack2_1__ = 0.0f;
    stack1_1__->x = stack2_1__;
    stack1_1__ = &local1__;
    stack2_1__ = 0.0f;
    stack1_1__->y = stack2_1__;
    stack1_1__ = &local1__;
    stack2_1__ = 1.0f;
    stack1_1__->z = stack2_1__;
    stack1_2__ = local1__;
    stack0_6__->forward = stack1_2__;
    stack0_6__ = Celeste_Audio_attributes3d_REF__;
    stack1_1__ = &local1__;
    memset(stack1_1__, 0x00, sizeof(FMOD_VECTOR));
    stack1_1__ = &local1__;
    stack2_1__ = 0.0f;
    stack1_1__->x = stack2_1__;
    stack1_1__ = &local1__;
    stack2_1__ = 1.0f;
    stack1_1__->y = stack2_1__;
    stack1_1__ = &local1__;
    stack2_1__ = 0.0f;
    stack1_1__->z = stack2_1__;
    stack1_2__ = local1__;
    stack0_6__->up = stack1_2__;
    stack0_7__ = 0.0f;
    stack1_3__ = 0.0f;
    stack2_1__ = 1.0f;
    memset(&stack0_8__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack0_8__, stack0_7__, stack1_3__, stack2_1__);
    stack1_3__ = 0.0f;
    stack2_1__ = 1.0f;
    stack3_1__ = 0.0f;
    memset(&stack1_4__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack1_4__, stack1_3__, stack2_1__, stack3_1__);
    stack2_1__ = 0.0f;
    stack3_1__ = 0.0f;
    stack4_1__ = -345.0f;
    memset(&stack2_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector3));
    Microsoft_Xna_Framework_Vector3__ctor__System_Single_System_Single_System_Single(&stack2_2__, stack2_1__, stack3_1__, stack4_1__);
    Celeste_Audio_SetListenerPosition__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(stack0_8__, stack1_4__, stack2_2__);
    stack0_0__ = 1;
    *Celeste_Audio_ready_REF__ = (bool)stack0_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Audio.Update()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Audio_Update_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    FMOD_Studio_System* stack0_0__;
} Celeste_Audio_Update_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Audio_Update(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    FMOD_RESULT stack0_2__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Audio_Update_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_Audio_system_REF__;
    stack1_0__ = NULL;
    stack0_1__ = FMOD_Studio_HandleBase_op_Inequality__FMOD_Studio_HandleBase_FMOD_Studio_HandleBase((FMOD_Studio_HandleBase*)frame__.stack0_0__, (FMOD_Studio_HandleBase*)stack1_0__);
    if (stack0_1__ == false) goto IL_0023;
    stack0_1__ = *Celeste_Audio_ready_REF__;
    if (stack0_1__ == false) goto IL_0023;
    frame__.stack0_0__ = *Celeste_Audio_system_REF__;
    stack0_2__ = FMOD_Studio_System_update(frame__.stack0_0__);
    Celeste_Audio_CheckFmod__FMOD_RESULT(stack0_2__);
IL_0023:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Audio.Unload()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Audio_Unload_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    FMOD_Studio_System* stack0_0__;
} Celeste_Audio_Unload_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Audio_Unload(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    FMOD_RESULT stack0_2__;
    untyped_ptr stack0_3__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Audio_Unload_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_Audio_system_REF__;
    stack1_0__ = NULL;
    stack0_1__ = FMOD_Studio_HandleBase_op_Inequality__FMOD_Studio_HandleBase_FMOD_Studio_HandleBase((FMOD_Studio_HandleBase*)frame__.stack0_0__, (FMOD_Studio_HandleBase*)stack1_0__);
    if (stack0_1__ == false) goto IL_0031;
    frame__.stack0_0__ = *Celeste_Audio_system_REF__;
    stack0_2__ = FMOD_Studio_System_unloadAll(frame__.stack0_0__);
    Celeste_Audio_CheckFmod__FMOD_RESULT(stack0_2__);
    frame__.stack0_0__ = *Celeste_Audio_system_REF__;
    stack0_2__ = FMOD_Studio_System_release(frame__.stack0_0__);
    Celeste_Audio_CheckFmod__FMOD_RESULT(stack0_2__);
    stack0_3__ = NULL;
    *Celeste_Audio_system_REF__ = (FMOD_Studio_System*)stack0_3__;
IL_0031:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Audio.SetListenerPosition(Microsoft.Xna.Framework.Vector3,Microsoft.Xna.Framework.Vector3,Microsoft.Xna.Framework.Vector3)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Audio_SetListenerPosition__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    FMOD_Studio_System* stack0_2__;
} Celeste_Audio_SetListenerPosition__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Audio_SetListenerPosition__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3(Microsoft_Xna_Framework_Vector3 forward, Microsoft_Xna_Framework_Vector3 up, Microsoft_Xna_Framework_Vector3 position)
{
    //-------------------
    // [3-3] Local variables (!objref):

    FMOD_Studio__3D_ATTRIBUTES attributes;
    memset(&attributes, 0x00, sizeof attributes);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    FMOD_Studio__3D_ATTRIBUTES* stack0_0__;
    FMOD_VECTOR* stack0_1__;
    FMOD_RESULT stack0_3__;
    Microsoft_Xna_Framework_Vector3 stack1_0__;
    float stack1_1__;
    int32_t stack1_2__;
    FMOD_Studio__3D_ATTRIBUTES stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Audio_SetListenerPosition__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Vector3_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = &attributes;
    memset(stack0_0__, 0x00, sizeof(FMOD_Studio__3D_ATTRIBUTES));
    stack0_0__ = &attributes;
    stack0_1__ = &stack0_0__->forward;
    stack1_0__ = forward;
    stack1_1__ = stack1_0__.X;
    stack0_1__->x = stack1_1__;
    stack0_0__ = &attributes;
    stack0_1__ = &stack0_0__->forward;
    stack1_0__ = forward;
    stack1_1__ = stack1_0__.Y;
    stack0_1__->z = stack1_1__;
    stack0_0__ = &attributes;
    stack0_1__ = &stack0_0__->forward;
    stack1_0__ = forward;
    stack1_1__ = stack1_0__.Z;
    stack0_1__->z = stack1_1__;
    stack0_0__ = &attributes;
    stack0_1__ = &stack0_0__->up;
    stack1_0__ = up;
    stack1_1__ = stack1_0__.X;
    stack0_1__->x = stack1_1__;
    stack0_0__ = &attributes;
    stack0_1__ = &stack0_0__->up;
    stack1_0__ = up;
    stack1_1__ = stack1_0__.Y;
    stack0_1__->y = stack1_1__;
    stack0_0__ = &attributes;
    stack0_1__ = &stack0_0__->up;
    stack1_0__ = up;
    stack1_1__ = stack1_0__.Z;
    stack0_1__->z = stack1_1__;
    stack0_0__ = &attributes;
    stack0_1__ = &stack0_0__->position;
    stack1_0__ = position;
    stack1_1__ = stack1_0__.X;
    stack0_1__->x = stack1_1__;
    stack0_0__ = &attributes;
    stack0_1__ = &stack0_0__->position;
    stack1_0__ = position;
    stack1_1__ = stack1_0__.Y;
    stack0_1__->y = stack1_1__;
    stack0_0__ = &attributes;
    stack0_1__ = &stack0_0__->position;
    stack1_0__ = position;
    stack1_1__ = stack1_0__.Z;
    stack0_1__->z = stack1_1__;
    frame__.stack0_2__ = *Celeste_Audio_system_REF__;
    stack1_2__ = 0;
    stack2_0__ = attributes;
    stack0_3__ = FMOD_Studio_System_setListenerAttributes__System_Int32_FMOD_Studio__3D_ATTRIBUTES(frame__.stack0_2__, stack1_2__, stack2_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Audio.SetCamera(Monocle.Camera)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Audio_SetCamera__Monocle_Camera_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Camera* stack0_0__;
} Celeste_Audio_SetCamera__Monocle_Camera_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Audio_SetCamera__Monocle_Camera(Monocle_Camera* camera)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Audio_SetCamera__Monocle_Camera_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = camera;
    *Celeste_Audio_currentCamera_REF__ = frame__.stack0_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Audio.CheckFmod(FMOD.RESULT)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Audio_CheckFmod__FMOD_RESULT_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_1__;
    System_Exception* stack0_2__;
    il2c_boxedtype(FMOD_RESULT)* stack1_1__;
    System_String* stack1_2__;
} Celeste_Audio_CheckFmod__FMOD_RESULT_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Audio_CheckFmod__FMOD_RESULT(FMOD_RESULT result)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    FMOD_RESULT stack0_0__;
    FMOD_RESULT* stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Audio_CheckFmod__FMOD_RESULT_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = result;
    if (stack0_0__ == 0) goto IL_0020;
    frame__.stack0_1__ = Scan_string1106__;
    stack1_0__ = &result;
    frame__.stack1_1__ = il2c_box(stack1_0__, FMOD_RESULT);
    frame__.stack1_2__ = System_Enum_ToString((System_Enum*)frame__.stack1_1__);
    frame__.stack0_1__ = System_String_Concat__System_String_System_String(frame__.stack0_1__, frame__.stack1_2__);
    frame__.stack0_2__ = il2c_get_uninitialized_object(System_Exception);
    System_Exception__ctor__System_String(frame__.stack0_2__, frame__.stack0_1__);
    il2c_throw(frame__.stack0_2__);
IL_0020:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Audio.Play(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Audio_Play__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    FMOD_Studio_EventInstance* eventInstance;
    System_String* stack0_0__;
    FMOD_Studio_EventInstance* stack0_1__;
} Celeste_Audio_Play__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

FMOD_Studio_EventInstance* Celeste_Audio_Play__System_String(System_String* path)
{
    //-------------------
    // [3-3] Local variables (!objref):

    System_Nullable_Vector2_ local1__;
    memset(&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    FMOD_RESULT stack0_3__;
    System_Nullable_Vector2_* stack1_0__;
    System_Nullable_Vector2_ stack1_1__;
    untyped_ptr stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Audio_Play__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = path;
    stack1_0__ = &local1__;
    memset(stack1_0__, 0x00, sizeof(System_Nullable_Vector2_));
    stack1_1__ = local1__;
    frame__.stack0_1__ = Celeste_Audio_CreateInstance__System_String_System_Nullable_Vector2_(frame__.stack0_0__, stack1_1__);
    frame__.eventInstance = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.eventInstance;
    stack1_2__ = NULL;
    stack0_2__ = FMOD_Studio_HandleBase_op_Inequality__FMOD_Studio_HandleBase_FMOD_Studio_HandleBase((FMOD_Studio_HandleBase*)frame__.stack0_1__, (FMOD_Studio_HandleBase*)stack1_2__);
    if (stack0_2__ == false) goto IL_0027;
    frame__.stack0_1__ = frame__.eventInstance;
    stack0_3__ = FMOD_Studio_EventInstance_start(frame__.stack0_1__);
    frame__.stack0_1__ = frame__.eventInstance;
    stack0_3__ = FMOD_Studio_EventInstance_release(frame__.stack0_1__);
IL_0027:
    frame__.stack0_1__ = frame__.eventInstance;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Audio.Play(System.String,System.String,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Audio_Play__System_String_System_String_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    FMOD_Studio_EventInstance* eventInstance;
    System_String* stack0_0__;
    FMOD_Studio_EventInstance* stack0_1__;
    System_String* stack1_3__;
} Celeste_Audio_Play__System_String_System_String_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

FMOD_Studio_EventInstance* Celeste_Audio_Play__System_String_System_String_System_Single(System_String* path, System_String* param, float value)
{
    //-------------------
    // [3-3] Local variables (!objref):

    System_Nullable_Vector2_ local1__;
    memset(&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    FMOD_RESULT stack0_3__;
    System_Nullable_Vector2_* stack1_0__;
    System_Nullable_Vector2_ stack1_1__;
    untyped_ptr stack1_2__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Audio_Play__System_String_System_String_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = path;
    stack1_0__ = &local1__;
    memset(stack1_0__, 0x00, sizeof(System_Nullable_Vector2_));
    stack1_1__ = local1__;
    frame__.stack0_1__ = Celeste_Audio_CreateInstance__System_String_System_Nullable_Vector2_(frame__.stack0_0__, stack1_1__);
    frame__.eventInstance = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.eventInstance;
    stack1_2__ = NULL;
    stack0_2__ = FMOD_Studio_HandleBase_op_Inequality__FMOD_Studio_HandleBase_FMOD_Studio_HandleBase((FMOD_Studio_HandleBase*)frame__.stack0_1__, (FMOD_Studio_HandleBase*)stack1_2__);
    if (stack0_2__ == false) goto IL_002f;
    frame__.stack0_1__ = frame__.eventInstance;
    frame__.stack1_3__ = param;
    stack2_0__ = value;
    Celeste_Audio_SetParameter__FMOD_Studio_EventInstance_System_String_System_Single(frame__.stack0_1__, frame__.stack1_3__, stack2_0__);
    frame__.stack0_1__ = frame__.eventInstance;
    stack0_3__ = FMOD_Studio_EventInstance_start(frame__.stack0_1__);
    frame__.stack0_1__ = frame__.eventInstance;
    stack0_3__ = FMOD_Studio_EventInstance_release(frame__.stack0_1__);
IL_002f:
    frame__.stack0_1__ = frame__.eventInstance;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Audio.Play(System.String,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    FMOD_Studio_EventInstance* eventInstance;
    System_String* stack0_0__;
    FMOD_Studio_EventInstance* stack0_1__;
} Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

FMOD_Studio_EventInstance* Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2(System_String* path, Microsoft_Xna_Framework_Vector2 position)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    FMOD_RESULT stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    System_Nullable_Vector2_ stack1_1__;
    untyped_ptr stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = path;
    stack1_0__ = position;
    memset(&stack1_1__, 0x00, sizeof(System_Nullable_Vector2_));
    System_Nullable_Vector2___ctor__Microsoft_Xna_Framework_Vector2(&stack1_1__, stack1_0__);
    frame__.stack0_1__ = Celeste_Audio_CreateInstance__System_String_System_Nullable_Vector2_(frame__.stack0_0__, stack1_1__);
    frame__.eventInstance = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.eventInstance;
    stack1_2__ = NULL;
    stack0_2__ = FMOD_Studio_HandleBase_op_Inequality__FMOD_Studio_HandleBase_FMOD_Studio_HandleBase((FMOD_Studio_HandleBase*)frame__.stack0_1__, (FMOD_Studio_HandleBase*)stack1_2__);
    if (stack0_2__ == false) goto IL_0024;
    frame__.stack0_1__ = frame__.eventInstance;
    stack0_3__ = FMOD_Studio_EventInstance_start(frame__.stack0_1__);
    frame__.stack0_1__ = frame__.eventInstance;
    stack0_3__ = FMOD_Studio_EventInstance_release(frame__.stack0_1__);
IL_0024:
    frame__.stack0_1__ = frame__.eventInstance;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Audio.Play(System.String,Microsoft.Xna.Framework.Vector2,System.String,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2_System_String_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    FMOD_Studio_EventInstance* eventInstance;
    System_String* stack0_0__;
    FMOD_Studio_EventInstance* stack0_1__;
    System_String* stack1_3__;
} Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2_System_String_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

FMOD_Studio_EventInstance* Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2_System_String_System_Single(System_String* path, Microsoft_Xna_Framework_Vector2 position, System_String* param, float value)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    FMOD_RESULT stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    System_Nullable_Vector2_ stack1_1__;
    untyped_ptr stack1_2__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2_System_String_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = path;
    stack1_0__ = position;
    memset(&stack1_1__, 0x00, sizeof(System_Nullable_Vector2_));
    System_Nullable_Vector2___ctor__Microsoft_Xna_Framework_Vector2(&stack1_1__, stack1_0__);
    frame__.stack0_1__ = Celeste_Audio_CreateInstance__System_String_System_Nullable_Vector2_(frame__.stack0_0__, stack1_1__);
    frame__.eventInstance = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.eventInstance;
    stack1_2__ = NULL;
    stack0_2__ = FMOD_Studio_HandleBase_op_Inequality__FMOD_Studio_HandleBase_FMOD_Studio_HandleBase((FMOD_Studio_HandleBase*)frame__.stack0_1__, (FMOD_Studio_HandleBase*)stack1_2__);
    if (stack0_2__ == false) goto IL_0030;
    frame__.stack0_0__ = param;
    if (frame__.stack0_0__ == NULL) goto IL_0022;
    frame__.stack0_1__ = frame__.eventInstance;
    frame__.stack1_3__ = param;
    stack2_0__ = value;
    stack0_3__ = FMOD_Studio_EventInstance_setParameterValue__System_String_System_Single(frame__.stack0_1__, frame__.stack1_3__, stack2_0__);
IL_0022:
    frame__.stack0_1__ = frame__.eventInstance;
    stack0_3__ = FMOD_Studio_EventInstance_start(frame__.stack0_1__);
    frame__.stack0_1__ = frame__.eventInstance;
    stack0_3__ = FMOD_Studio_EventInstance_release(frame__.stack0_1__);
IL_0030:
    frame__.stack0_1__ = frame__.eventInstance;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Audio.Play(System.String,Microsoft.Xna.Framework.Vector2,System.String,System.Single,System.String,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2_System_String_System_Single_System_String_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    FMOD_Studio_EventInstance* eventInstance;
    System_String* stack0_0__;
    FMOD_Studio_EventInstance* stack0_1__;
    System_String* stack1_3__;
} Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2_System_String_System_Single_System_String_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

FMOD_Studio_EventInstance* Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2_System_String_System_Single_System_String_System_Single(System_String* path, Microsoft_Xna_Framework_Vector2 position, System_String* param, float value, System_String* param2, float value2)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    FMOD_RESULT stack0_3__;
    Microsoft_Xna_Framework_Vector2 stack1_0__;
    System_Nullable_Vector2_ stack1_1__;
    untyped_ptr stack1_2__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Audio_Play__System_String_Microsoft_Xna_Framework_Vector2_System_String_System_Single_System_String_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = path;
    stack1_0__ = position;
    memset(&stack1_1__, 0x00, sizeof(System_Nullable_Vector2_));
    System_Nullable_Vector2___ctor__Microsoft_Xna_Framework_Vector2(&stack1_1__, stack1_0__);
    frame__.stack0_1__ = Celeste_Audio_CreateInstance__System_String_System_Nullable_Vector2_(frame__.stack0_0__, stack1_1__);
    frame__.eventInstance = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.eventInstance;
    stack1_2__ = NULL;
    stack0_2__ = FMOD_Studio_HandleBase_op_Inequality__FMOD_Studio_HandleBase_FMOD_Studio_HandleBase((FMOD_Studio_HandleBase*)frame__.stack0_1__, (FMOD_Studio_HandleBase*)stack1_2__);
    if (stack0_2__ == false) goto IL_003f;
    frame__.stack0_0__ = param;
    if (frame__.stack0_0__ == NULL) goto IL_0022;
    frame__.stack0_1__ = frame__.eventInstance;
    frame__.stack1_3__ = param;
    stack2_0__ = value;
    stack0_3__ = FMOD_Studio_EventInstance_setParameterValue__System_String_System_Single(frame__.stack0_1__, frame__.stack1_3__, stack2_0__);
IL_0022:
    frame__.stack0_0__ = param2;
    if (frame__.stack0_0__ == NULL) goto IL_0031;
    frame__.stack0_1__ = frame__.eventInstance;
    frame__.stack1_3__ = param2;
    stack2_0__ = value2;
    stack0_3__ = FMOD_Studio_EventInstance_setParameterValue__System_String_System_Single(frame__.stack0_1__, frame__.stack1_3__, stack2_0__);
IL_0031:
    frame__.stack0_1__ = frame__.eventInstance;
    stack0_3__ = FMOD_Studio_EventInstance_start(frame__.stack0_1__);
    frame__.stack0_1__ = frame__.eventInstance;
    stack0_3__ = FMOD_Studio_EventInstance_release(frame__.stack0_1__);
IL_003f:
    frame__.stack0_1__ = frame__.eventInstance;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Audio.Loop(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Audio_Loop__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    FMOD_Studio_EventInstance* eventInstance;
    System_String* stack0_0__;
    FMOD_Studio_EventInstance* stack0_1__;
} Celeste_Audio_Loop__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

FMOD_Studio_EventInstance* Celeste_Audio_Loop__System_String(System_String* path)
{
    //-------------------
    // [3-3] Local variables (!objref):

    System_Nullable_Vector2_ local1__;
    memset(&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    FMOD_RESULT stack0_3__;
    System_Nullable_Vector2_* stack1_0__;
    System_Nullable_Vector2_ stack1_1__;
    untyped_ptr stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Audio_Loop__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = path;
    stack1_0__ = &local1__;
    memset(stack1_0__, 0x00, sizeof(System_Nullable_Vector2_));
    stack1_1__ = local1__;
    frame__.stack0_1__ = Celeste_Audio_CreateInstance__System_String_System_Nullable_Vector2_(frame__.stack0_0__, stack1_1__);
    frame__.eventInstance = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.eventInstance;
    stack1_2__ = NULL;
    stack0_2__ = FMOD_Studio_HandleBase_op_Inequality__FMOD_Studio_HandleBase_FMOD_Studio_HandleBase((FMOD_Studio_HandleBase*)frame__.stack0_1__, (FMOD_Studio_HandleBase*)stack1_2__);
    if (stack0_2__ == false) goto IL_0020;
    frame__.stack0_1__ = frame__.eventInstance;
    stack0_3__ = FMOD_Studio_EventInstance_start(frame__.stack0_1__);
IL_0020:
    frame__.stack0_1__ = frame__.eventInstance;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Audio.Loop(System.String,System.String,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Audio_Loop__System_String_System_String_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Audio_Loop__System_String_System_String_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

FMOD_Studio_EventInstance* Celeste_Audio_Loop__System_String_System_String_System_Single(System_String* path, System_String* param, float value)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Audio_Loop__System_String_System_String_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string1107__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Audio.Loop(System.String,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Audio_Loop__System_String_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Audio_Loop__System_String_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

FMOD_Studio_EventInstance* Celeste_Audio_Loop__System_String_Microsoft_Xna_Framework_Vector2(System_String* path, Microsoft_Xna_Framework_Vector2 position)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Audio_Loop__System_String_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string1108__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Audio.Loop(System.String,Microsoft.Xna.Framework.Vector2,System.String,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Audio_Loop__System_String_Microsoft_Xna_Framework_Vector2_System_String_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Audio_Loop__System_String_Microsoft_Xna_Framework_Vector2_System_String_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

FMOD_Studio_EventInstance* Celeste_Audio_Loop__System_String_Microsoft_Xna_Framework_Vector2_System_String_System_Single(System_String* path, Microsoft_Xna_Framework_Vector2 position, System_String* param, float value)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Audio_Loop__System_String_Microsoft_Xna_Framework_Vector2_System_String_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string1109__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Audio.Pause(FMOD.Studio.EventInstance)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Audio_Pause__FMOD_Studio_EventInstance_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    FMOD_Studio_EventInstance* stack0_0__;
} Celeste_Audio_Pause__FMOD_Studio_EventInstance_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Audio_Pause__FMOD_Studio_EventInstance(FMOD_Studio_EventInstance* instance)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    FMOD_RESULT stack0_2__;
    untyped_ptr stack1_0__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Audio_Pause__FMOD_Studio_EventInstance_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = instance;
    stack1_0__ = NULL;
    stack0_1__ = FMOD_Studio_HandleBase_op_Inequality__FMOD_Studio_HandleBase_FMOD_Studio_HandleBase((FMOD_Studio_HandleBase*)frame__.stack0_0__, (FMOD_Studio_HandleBase*)stack1_0__);
    if (stack0_1__ == false) goto IL_0011;
    frame__.stack0_0__ = instance;
    stack1_1__ = 1;
    stack0_2__ = FMOD_Studio_EventInstance_setPaused__System_Boolean(frame__.stack0_0__, (bool)stack1_1__);
IL_0011:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Audio.Resume(FMOD.Studio.EventInstance)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Audio_Resume__FMOD_Studio_EventInstance_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    FMOD_Studio_EventInstance* stack0_0__;
} Celeste_Audio_Resume__FMOD_Studio_EventInstance_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Audio_Resume__FMOD_Studio_EventInstance(FMOD_Studio_EventInstance* instance)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    FMOD_RESULT stack0_2__;
    untyped_ptr stack1_0__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Audio_Resume__FMOD_Studio_EventInstance_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = instance;
    stack1_0__ = NULL;
    stack0_1__ = FMOD_Studio_HandleBase_op_Inequality__FMOD_Studio_HandleBase_FMOD_Studio_HandleBase((FMOD_Studio_HandleBase*)frame__.stack0_0__, (FMOD_Studio_HandleBase*)stack1_0__);
    if (stack0_1__ == false) goto IL_0011;
    frame__.stack0_0__ = instance;
    stack1_1__ = 0;
    stack0_2__ = FMOD_Studio_EventInstance_setPaused__System_Boolean(frame__.stack0_0__, (bool)stack1_1__);
IL_0011:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Audio.Position(FMOD.Studio.EventInstance,Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Audio_Position__FMOD_Studio_EventInstance_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    FMOD_Studio_EventInstance* stack0_0__;
    Monocle_Camera* stack0_3__;
    Celeste_SaveData* stack0_5__;
} Celeste_Audio_Position__FMOD_Studio_EventInstance_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Audio_Position__FMOD_Studio_EventInstance_Microsoft_Xna_Framework_Vector2(FMOD_Studio_EventInstance* instance, Microsoft_Xna_Framework_Vector2 position)
{
    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Vector2 val;
    memset(&val, 0x00, sizeof val);
    float num = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Microsoft_Xna_Framework_Vector2 stack0_2__;
    float stack0_4__;
    Celeste_Assists* stack0_6__;
    FMOD_Studio__3D_ATTRIBUTES* stack0_7__;
    FMOD_VECTOR* stack0_8__;
    FMOD_RESULT stack0_9__;
    untyped_ptr stack1_0__;
    float stack1_1__;
    Microsoft_Xna_Framework_Vector2 stack1_2__;
    FMOD_Studio__3D_ATTRIBUTES stack1_3__;
    float stack2_0__;
    Microsoft_Xna_Framework_Vector2 stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Audio_Position__FMOD_Studio_EventInstance_Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = instance;
    stack1_0__ = NULL;
    stack0_1__ = FMOD_Studio_HandleBase_op_Inequality__FMOD_Studio_HandleBase_FMOD_Studio_HandleBase((FMOD_Studio_HandleBase*)frame__.stack0_0__, (FMOD_Studio_HandleBase*)stack1_0__);
    if (stack0_1__ == false) goto IL_00bc;
    stack0_2__ = Microsoft_Xna_Framework_Vector2_get_Zero();
    val = stack0_2__;
    frame__.stack0_3__ = *Celeste_Audio_currentCamera_REF__;
    if (frame__.stack0_3__ == NULL) goto IL_0042;
    frame__.stack0_3__ = *Celeste_Audio_currentCamera_REF__;
    stack0_2__ = Monocle_Camera_get_Position(frame__.stack0_3__);
    stack1_1__ = 320.0f;
    stack2_0__ = 180.0f;
    memset(&stack1_2__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(&stack1_2__, stack1_1__, stack2_0__);
    stack2_0__ = 2.0f;
    stack1_2__ = Microsoft_Xna_Framework_Vector2_op_Division__Microsoft_Xna_Framework_Vector2_System_Single(stack1_2__, stack2_0__);
    stack0_2__ = Microsoft_Xna_Framework_Vector2_op_Addition__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(stack0_2__, stack1_2__);
    val = stack0_2__;
IL_0042:
    stack0_2__ = position;
    stack0_4__ = stack0_2__.X;
    stack1_2__ = val;
    stack1_1__ = stack1_2__.X;
    stack0_4__ = stack0_4__ - stack1_1__;
    num = stack0_4__;
    frame__.stack0_5__ = *Celeste_SaveData_Instance_REF__;
    if (frame__.stack0_5__ == NULL) goto IL_0070;
    frame__.stack0_5__ = *Celeste_SaveData_Instance_REF__;
    stack0_6__ = &frame__.stack0_5__->Assists;
    stack0_1__ = stack0_6__->MirrorMode;
    if (stack0_1__ == false) goto IL_0070;
    stack0_4__ = 0.0f;
    stack1_1__ = num;
    stack0_4__ = stack0_4__ - stack1_1__;
    num = stack0_4__;
IL_0070:
    stack0_7__ = Celeste_Audio_attributes3d_REF__;
    stack0_8__ = &stack0_7__->position;
    stack1_1__ = num;
    stack0_8__->x = stack1_1__;
    stack0_7__ = Celeste_Audio_attributes3d_REF__;
    stack0_8__ = &stack0_7__->position;
    stack1_2__ = position;
    stack1_1__ = stack1_2__.Y;
    stack2_1__ = val;
    stack2_0__ = stack2_1__.Y;
    stack1_1__ = stack1_1__ - stack2_0__;
    stack0_8__->y = stack1_1__;
    stack0_7__ = Celeste_Audio_attributes3d_REF__;
    stack0_8__ = &stack0_7__->position;
    stack1_1__ = 0.0f;
    stack0_8__->z = stack1_1__;
    frame__.stack0_0__ = instance;
    stack1_3__ = *Celeste_Audio_attributes3d_REF__;
    stack0_9__ = FMOD_Studio_EventInstance_set3DAttributes__FMOD_Studio__3D_ATTRIBUTES(frame__.stack0_0__, stack1_3__);
IL_00bc:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Audio.SetParameter(FMOD.Studio.EventInstance,System.String,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Audio_SetParameter__FMOD_Studio_EventInstance_System_String_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    FMOD_Studio_EventInstance* stack0_0__;
    System_String* stack1_1__;
} Celeste_Audio_SetParameter__FMOD_Studio_EventInstance_System_String_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Audio_SetParameter__FMOD_Studio_EventInstance_System_String_System_Single(FMOD_Studio_EventInstance* instance, System_String* param, float value)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    FMOD_RESULT stack0_2__;
    untyped_ptr stack1_0__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Audio_SetParameter__FMOD_Studio_EventInstance_System_String_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = instance;
    stack1_0__ = NULL;
    stack0_1__ = FMOD_Studio_HandleBase_op_Inequality__FMOD_Studio_HandleBase_FMOD_Studio_HandleBase((FMOD_Studio_HandleBase*)frame__.stack0_0__, (FMOD_Studio_HandleBase*)stack1_0__);
    if (stack0_1__ == false) goto IL_0012;
    frame__.stack0_0__ = instance;
    frame__.stack1_1__ = param;
    stack2_0__ = value;
    stack0_2__ = FMOD_Studio_EventInstance_setParameterValue__System_String_System_Single(frame__.stack0_0__, frame__.stack1_1__, stack2_0__);
IL_0012:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Audio.Stop(FMOD.Studio.EventInstance,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Audio_Stop__FMOD_Studio_EventInstance_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    FMOD_Studio_EventInstance* stack0_0__;
} Celeste_Audio_Stop__FMOD_Studio_EventInstance_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Audio_Stop__FMOD_Studio_EventInstance_System_Boolean(FMOD_Studio_EventInstance* instance, bool allowFadeOut)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    FMOD_RESULT stack0_2__;
    untyped_ptr stack1_0__;
    bool stack1_1__;
    int32_t stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Audio_Stop__FMOD_Studio_EventInstance_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = instance;
    stack1_0__ = NULL;
    stack0_1__ = FMOD_Studio_HandleBase_op_Inequality__FMOD_Studio_HandleBase_FMOD_Studio_HandleBase((FMOD_Studio_HandleBase*)frame__.stack0_0__, (FMOD_Studio_HandleBase*)stack1_0__);
    if (stack0_1__ == false) goto IL_001e;
    frame__.stack0_0__ = instance;
    stack1_1__ = allowFadeOut;
    if (stack1_1__ == false) goto IL_0010;
    stack1_2__ = 0;
    goto IL_0011;
IL_0010:
    stack1_2__ = 1;
IL_0011:
    stack0_2__ = FMOD_Studio_EventInstance_stop__FMOD_Studio_STOP_MODE(frame__.stack0_0__, (FMOD_Studio_STOP_MODE)stack1_2__);
    frame__.stack0_0__ = instance;
    stack0_2__ = FMOD_Studio_EventInstance_release(frame__.stack0_0__);
IL_001e:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Audio.CreateInstance(System.String,System.Nullable(Vector2))

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Audio_CreateInstance__System_String_System_Nullable_Vector2__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    FMOD_Studio_EventDescription* eventDescription;
    FMOD_Studio_EventInstance* instance;
    System_String* stack0_0__;
    FMOD_Studio_EventDescription* stack0_1__;
    FMOD_Studio_EventInstance* stack0_5__;
} Celeste_Audio_CreateInstance__System_String_System_Nullable_Vector2__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

FMOD_Studio_EventInstance* Celeste_Audio_CreateInstance__System_String_System_Nullable_Vector2_(System_String* path, System_Nullable_Vector2_ position)
{
    //-------------------
    // [3-3] Local variables (!objref):

    bool is3D = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    FMOD_RESULT stack0_3__;
    System_Nullable_Vector2_* stack0_4__;
    untyped_ptr stack0_6__;
    untyped_ptr stack1_0__;
    FMOD_Studio_EventInstance** stack1_1__;
    bool* stack1_2__;
    System_Nullable_Vector2_* stack1_3__;
    Microsoft_Xna_Framework_Vector2 stack1_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Audio_CreateInstance__System_String_System_Nullable_Vector2__EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = path;
    frame__.stack0_1__ = Celeste_Audio_GetEventDescription__System_String(frame__.stack0_0__);
    frame__.eventDescription = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.eventDescription;
    stack1_0__ = NULL;
    stack0_2__ = FMOD_Studio_HandleBase_op_Inequality__FMOD_Studio_HandleBase_FMOD_Studio_HandleBase((FMOD_Studio_HandleBase*)frame__.stack0_1__, (FMOD_Studio_HandleBase*)stack1_0__);
    if (stack0_2__ == false) goto IL_003d;
    frame__.stack0_1__ = frame__.eventDescription;
    stack1_1__ = &frame__.instance;
    stack0_3__ = FMOD_Studio_EventDescription_createInstance__FMOD_Studio_EventInstance_REF(frame__.stack0_1__, stack1_1__);
    frame__.stack0_1__ = frame__.eventDescription;
    stack1_2__ = &is3D;
    stack0_3__ = FMOD_Studio_EventDescription_is3D__System_Boolean_REF(frame__.stack0_1__, stack1_2__);
    stack0_2__ = is3D;
    if (stack0_2__ == false) goto IL_003b;
    stack0_4__ = &position;
    stack0_2__ = System_Nullable_Vector2__get_HasValue(stack0_4__);
    if (stack0_2__ == false) goto IL_003b;
    frame__.stack0_5__ = frame__.instance;
    stack1_3__ = &position;
    stack1_4__ = System_Nullable_Vector2__get_Value(stack1_3__);
    Celeste_Audio_Position__FMOD_Studio_EventInstance_Microsoft_Xna_Framework_Vector2(frame__.stack0_5__, stack1_4__);
IL_003b:
    frame__.stack0_5__ = frame__.instance;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_5__);
IL_003d:
    stack0_6__ = NULL;
    il2c_return_unlink_with_objref(&frame__, (FMOD_Studio_EventInstance*)stack0_6__);
}

///////////////////////////////////////
// [3] Celeste.Audio.GetEventDescription(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Audio_GetEventDescription__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    FMOD_Studio_EventDescription* value;
    System_String* stack0_1__;
    System_Collections_Generic_Dictionary_String_EventDescription_* stack0_2__;
    FMOD_Studio_System* stack0_4__;
    FMOD_Studio_EventDescription* stack0_6__;
    System_Exception* stack0_7__;
    System_String* stack1_0__;
    il2c_boxedtype(FMOD_RESULT)* stack1_3__;
    FMOD_Studio_EventDescription* stack2_1__;
} Celeste_Audio_GetEventDescription__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

FMOD_Studio_EventDescription* Celeste_Audio_GetEventDescription__System_String(System_String* path)
{
    //-------------------
    // [3-3] Local variables (!objref):

    FMOD_RESULT event;
    memset(&event, 0x00, sizeof event);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack0_0__;
    bool stack0_3__;
    FMOD_RESULT stack0_5__;
    int32_t stack1_1__;
    FMOD_RESULT* stack1_2__;
    FMOD_Studio_EventDescription** stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Audio_GetEventDescription__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = NULL;
    frame__.value = (FMOD_Studio_EventDescription*)stack0_0__;
    frame__.stack0_1__ = path;
    if (frame__.stack0_1__ == NULL) goto IL_005e;
    frame__.stack0_2__ = *Celeste_Audio_cachedEventDescriptions_REF__;
    frame__.stack1_0__ = path;
    stack2_0__ = &frame__.value;
    stack0_3__ = System_Collections_Generic_Dictionary_String_EventDescription__TryGetValue__System_String_FMOD_Studio_EventDescription_REF(frame__.stack0_2__, frame__.stack1_0__, stack2_0__);
    if (stack0_3__ != false) goto IL_005e;
    frame__.stack0_4__ = *Celeste_Audio_system_REF__;
    frame__.stack1_0__ = path;
    stack2_0__ = &frame__.value;
    stack0_5__ = FMOD_Studio_System_getEvent__System_String_FMOD_Studio_EventDescription_REF(frame__.stack0_4__, frame__.stack1_0__, stack2_0__);
    event = stack0_5__;
    stack0_5__ = event;
    if (stack0_5__ == 0) goto IL_002c;
    stack0_5__ = event;
    stack1_1__ = 74;
    if (stack0_5__ == stack1_1__) goto IL_005e;
    goto IL_0041;
IL_002c:
    frame__.stack0_6__ = frame__.value;
    stack0_5__ = FMOD_Studio_EventDescription_loadSampleData(frame__.stack0_6__);
    frame__.stack0_2__ = *Celeste_Audio_cachedEventDescriptions_REF__;
    frame__.stack1_0__ = path;
    frame__.stack2_1__ = frame__.value;
    System_Collections_Generic_Dictionary_String_EventDescription__Add__System_String_FMOD_Studio_EventDescription(frame__.stack0_2__, frame__.stack1_0__, frame__.stack2_1__);
    goto IL_005e;
IL_0041:
    frame__.stack0_1__ = Scan_string1110__;
    stack1_2__ = &event;
    frame__.stack1_3__ = il2c_box(stack1_2__, FMOD_RESULT);
    frame__.stack1_0__ = System_Enum_ToString((System_Enum*)frame__.stack1_3__);
    frame__.stack0_1__ = System_String_Concat__System_String_System_String(frame__.stack0_1__, frame__.stack1_0__);
    frame__.stack0_7__ = il2c_get_uninitialized_object(System_Exception);
    System_Exception__ctor__System_String(frame__.stack0_7__, frame__.stack0_1__);
    il2c_throw(frame__.stack0_7__);
IL_005e:
    frame__.stack0_6__ = frame__.value;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
}

///////////////////////////////////////
// [3] Celeste.Audio.ReleaseUnusedDescriptions()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Audio_ReleaseUnusedDescriptions_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Audio_ReleaseUnusedDescriptions_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Audio_ReleaseUnusedDescriptions(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Audio_ReleaseUnusedDescriptions_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string1111__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Audio.GetEventName(FMOD.Studio.EventInstance)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Audio_GetEventName__FMOD_Studio_EventInstance_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    FMOD_Studio_EventDescription* description;
    System_String* path;
    FMOD_Studio_EventInstance* stack0_0__;
    FMOD_Studio_EventDescription* stack0_3__;
    System_String* stack0_4__;
} Celeste_Audio_GetEventName__FMOD_Studio_EventInstance_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Celeste_Audio_GetEventName__FMOD_Studio_EventInstance(FMOD_Studio_EventInstance* instance)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    FMOD_RESULT stack0_2__;
    untyped_ptr stack1_0__;
    FMOD_Studio_EventDescription** stack1_1__;
    System_String** stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Audio_GetEventName__FMOD_Studio_EventInstance_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = instance;
    stack1_0__ = NULL;
    stack0_1__ = FMOD_Studio_HandleBase_op_Inequality__FMOD_Studio_HandleBase_FMOD_Studio_HandleBase((FMOD_Studio_HandleBase*)frame__.stack0_0__, (FMOD_Studio_HandleBase*)stack1_0__);
    if (stack0_1__ == false) goto IL_002c;
    frame__.stack0_0__ = instance;
    stack1_1__ = &frame__.description;
    stack0_2__ = FMOD_Studio_EventInstance_getDescription__FMOD_Studio_EventDescription_REF(frame__.stack0_0__, stack1_1__);
    frame__.stack0_3__ = frame__.description;
    stack1_0__ = NULL;
    stack0_1__ = FMOD_Studio_HandleBase_op_Inequality__FMOD_Studio_HandleBase_FMOD_Studio_HandleBase((FMOD_Studio_HandleBase*)frame__.stack0_3__, (FMOD_Studio_HandleBase*)stack1_0__);
    if (stack0_1__ == false) goto IL_002c;
    frame__.stack0_4__ = Scan_string18__;
    frame__.path = frame__.stack0_4__;
    frame__.stack0_3__ = frame__.description;
    stack1_2__ = &frame__.path;
    stack0_2__ = FMOD_Studio_EventDescription_getPath__System_String_REF(frame__.stack0_3__, stack1_2__);
    frame__.stack0_4__ = frame__.path;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_4__);
IL_002c:
    frame__.stack0_4__ = Scan_string18__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_4__);
}

///////////////////////////////////////
// [3] Celeste.Audio.IsPlaying(FMOD.Studio.EventInstance)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Audio_IsPlaying__FMOD_Studio_EventInstance_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Audio_IsPlaying__FMOD_Studio_EventInstance_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Audio_IsPlaying__FMOD_Studio_EventInstance(FMOD_Studio_EventInstance* instance)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Audio_IsPlaying__FMOD_Studio_EventInstance_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string1112__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Audio.BusPaused(System.String,System.Nullable(Boolean))

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Audio_BusPaused__System_String_System_Nullable_Boolean__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    FMOD_Studio_Bus* bus;
    FMOD_Studio_System* stack0_1__;
    FMOD_Studio_Bus* stack0_5__;
    System_String* stack1_1__;
} Celeste_Audio_BusPaused__System_String_System_Nullable_Boolean__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Audio_BusPaused__System_String_System_Nullable_Boolean_(System_String* path, System_Nullable_Boolean_ pause)
{
    //-------------------
    // [3-3] Local variables (!objref):

    bool paused = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    bool stack0_2__;
    FMOD_RESULT stack0_3__;
    System_Nullable_Boolean_* stack0_4__;
    untyped_ptr stack1_0__;
    System_Nullable_Boolean_* stack1_2__;
    bool stack1_3__;
    bool* stack1_4__;
    FMOD_Studio_Bus** stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Audio_BusPaused__System_String_System_Nullable_Boolean__EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    paused = (bool)stack0_0__;
    frame__.stack0_1__ = *Celeste_Audio_system_REF__;
    stack1_0__ = NULL;
    stack0_2__ = FMOD_Studio_HandleBase_op_Inequality__FMOD_Studio_HandleBase_FMOD_Studio_HandleBase((FMOD_Studio_HandleBase*)frame__.stack0_1__, (FMOD_Studio_HandleBase*)stack1_0__);
    if (stack0_2__ == false) goto IL_003e;
    frame__.stack0_1__ = *Celeste_Audio_system_REF__;
    frame__.stack1_1__ = path;
    stack2_0__ = &frame__.bus;
    stack0_3__ = FMOD_Studio_System_getBus__System_String_FMOD_Studio_Bus_REF(frame__.stack0_1__, frame__.stack1_1__, stack2_0__);
    if (stack0_3__ != 0) goto IL_003e;
    stack0_4__ = &pause;
    stack0_2__ = System_Nullable_Boolean__get_HasValue(stack0_4__);
    if (stack0_2__ == false) goto IL_0035;
    frame__.stack0_5__ = frame__.bus;
    stack1_2__ = &pause;
    stack1_3__ = System_Nullable_Boolean__get_Value(stack1_2__);
    stack0_3__ = FMOD_Studio_Bus_setPaused__System_Boolean(frame__.stack0_5__, stack1_3__);
IL_0035:
    frame__.stack0_5__ = frame__.bus;
    stack1_4__ = &paused;
    stack0_3__ = FMOD_Studio_Bus_getPaused__System_Boolean_REF(frame__.stack0_5__, stack1_4__);
IL_003e:
    stack0_2__ = paused;
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.Audio.BusMuted(System.String,System.Nullable(Boolean))

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Audio_BusMuted__System_String_System_Nullable_Boolean__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    FMOD_Studio_Bus* bus;
    FMOD_Studio_System* stack0_1__;
    FMOD_Studio_Bus* stack0_5__;
    System_String* stack1_0__;
} Celeste_Audio_BusMuted__System_String_System_Nullable_Boolean__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Audio_BusMuted__System_String_System_Nullable_Boolean_(System_String* path, System_Nullable_Boolean_ mute)
{
    //-------------------
    // [3-3] Local variables (!objref):

    bool paused = false;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    FMOD_RESULT stack0_2__;
    System_Nullable_Boolean_* stack0_3__;
    bool stack0_4__;
    System_Nullable_Boolean_* stack1_1__;
    bool stack1_2__;
    bool* stack1_3__;
    FMOD_Studio_Bus** stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Audio_BusMuted__System_String_System_Nullable_Boolean__EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    paused = (bool)stack0_0__;
    frame__.stack0_1__ = *Celeste_Audio_system_REF__;
    frame__.stack1_0__ = path;
    stack2_0__ = &frame__.bus;
    stack0_2__ = FMOD_Studio_System_getBus__System_String_FMOD_Studio_Bus_REF(frame__.stack0_1__, frame__.stack1_0__, stack2_0__);
    if (stack0_2__ != 0) goto IL_0031;
    stack0_3__ = &mute;
    stack0_4__ = System_Nullable_Boolean__get_HasValue(stack0_3__);
    if (stack0_4__ == false) goto IL_0028;
    frame__.stack0_5__ = frame__.bus;
    stack1_1__ = &mute;
    stack1_2__ = System_Nullable_Boolean__get_Value(stack1_1__);
    stack0_2__ = FMOD_Studio_Bus_setMute__System_Boolean(frame__.stack0_5__, stack1_2__);
IL_0028:
    frame__.stack0_5__ = frame__.bus;
    stack1_3__ = &paused;
    stack0_2__ = FMOD_Studio_Bus_getPaused__System_Boolean_REF(frame__.stack0_5__, stack1_3__);
IL_0031:
    stack0_4__ = paused;
    il2c_return_unlink_with_value(&frame__, stack0_4__);
}

///////////////////////////////////////
// [3] Celeste.Audio.BusStopAll(System.String,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Audio_BusStopAll__System_String_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    FMOD_Studio_Bus* bus;
    FMOD_Studio_System* stack0_0__;
    FMOD_Studio_Bus* stack0_3__;
    System_String* stack1_1__;
} Celeste_Audio_BusStopAll__System_String_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Audio_BusStopAll__System_String_System_Boolean(System_String* path, bool immediate)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    FMOD_RESULT stack0_2__;
    untyped_ptr stack1_0__;
    bool stack1_2__;
    int32_t stack1_3__;
    FMOD_Studio_Bus** stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Audio_BusStopAll__System_String_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_Audio_system_REF__;
    stack1_0__ = NULL;
    stack0_1__ = FMOD_Studio_HandleBase_op_Inequality__FMOD_Studio_HandleBase_FMOD_Studio_HandleBase((FMOD_Studio_HandleBase*)frame__.stack0_0__, (FMOD_Studio_HandleBase*)stack1_0__);
    if (stack0_1__ == false) goto IL_002a;
    frame__.stack0_0__ = *Celeste_Audio_system_REF__;
    frame__.stack1_1__ = path;
    stack2_0__ = &frame__.bus;
    stack0_2__ = FMOD_Studio_System_getBus__System_String_FMOD_Studio_Bus_REF(frame__.stack0_0__, frame__.stack1_1__, stack2_0__);
    if (stack0_2__ != 0) goto IL_002a;
    frame__.stack0_3__ = frame__.bus;
    stack1_2__ = immediate;
    if (stack1_2__ != false) goto IL_0023;
    stack1_3__ = 0;
    goto IL_0024;
IL_0023:
    stack1_3__ = 1;
IL_0024:
    stack0_2__ = FMOD_Studio_Bus_stopAllEvents__FMOD_Studio_STOP_MODE(frame__.stack0_3__, (FMOD_Studio_STOP_MODE)stack1_3__);
IL_002a:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Audio.VCAVolume(System.String,System.Nullable(Single))

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Audio_VCAVolume__System_String_System_Nullable_Single__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    FMOD_Studio_VCA* vca;
    FMOD_Studio_System* stack0_0__;
    FMOD_Studio_VCA* stack0_4__;
    System_String* stack1_0__;
} Celeste_Audio_VCAVolume__System_String_System_Nullable_Single__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Celeste_Audio_VCAVolume__System_String_System_Nullable_Single_(System_String* path, System_Nullable_Single_ volume)
{
    //-------------------
    // [3-3] Local variables (!objref):

    float volume2 = 0.0f;
    float finalvolume = 0.0f;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    FMOD_RESULT stack0_1__;
    System_Nullable_Single_* stack0_2__;
    bool stack0_3__;
    float stack0_5__;
    float stack1_1__;
    System_Nullable_Single_* stack1_2__;
    float* stack1_3__;
    FMOD_Studio_VCA** stack2_0__;
    float* stack2_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Audio_VCAVolume__System_String_System_Nullable_Single__EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_Audio_system_REF__;
    frame__.stack1_0__ = path;
    stack2_0__ = &frame__.vca;
    stack0_1__ = FMOD_Studio_System_getVCA__System_String_FMOD_Studio_VCA_REF(frame__.stack0_0__, frame__.stack1_0__, stack2_0__);
    stack1_1__ = 1.0f;
    volume2 = stack1_1__;
    stack1_1__ = 1.0f;
    finalvolume = stack1_1__;
    if (stack0_1__ != 0) goto IL_003d;
    stack0_2__ = &volume;
    stack0_3__ = System_Nullable_Single__get_HasValue(stack0_2__);
    if (stack0_3__ == false) goto IL_0032;
    frame__.stack0_4__ = frame__.vca;
    stack1_2__ = &volume;
    stack1_1__ = System_Nullable_Single__get_Value(stack1_2__);
    stack0_1__ = FMOD_Studio_VCA_setVolume__System_Single(frame__.stack0_4__, stack1_1__);
IL_0032:
    frame__.stack0_4__ = frame__.vca;
    stack1_3__ = &volume2;
    stack2_1__ = &finalvolume;
    stack0_1__ = FMOD_Studio_VCA_getVolume__System_Single_REF_System_Single_REF(frame__.stack0_4__, stack1_3__, stack2_1__);
IL_003d:
    stack0_5__ = volume2;
    il2c_return_unlink_with_value(&frame__, stack0_5__);
}

///////////////////////////////////////
// [3] Celeste.Audio.CreateSnapshot(System.String,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Audio_CreateSnapshot__System_String_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    FMOD_Studio_EventDescription* _event;
    FMOD_Studio_EventInstance* instance;
    FMOD_Studio_System* stack0_0__;
    FMOD_Studio_EventDescription* stack0_2__;
    System_String* stack0_4__;
    System_Exception* stack0_5__;
    FMOD_Studio_EventInstance* stack0_6__;
    System_String* stack1_0__;
    System_String* stack2_1__;
} Celeste_Audio_CreateSnapshot__System_String_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

FMOD_Studio_EventInstance* Celeste_Audio_CreateSnapshot__System_String_System_Boolean(System_String* name, bool start)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    FMOD_RESULT stack0_1__;
    bool stack0_3__;
    untyped_ptr stack1_1__;
    FMOD_Studio_EventInstance** stack1_2__;
    FMOD_Studio_EventDescription** stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Audio_CreateSnapshot__System_String_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_Audio_system_REF__;
    frame__.stack1_0__ = name;
    stack2_0__ = &frame__._event;
    stack0_1__ = FMOD_Studio_System_getEvent__System_String_FMOD_Studio_EventDescription_REF(frame__.stack0_0__, frame__.stack1_0__, stack2_0__);
    frame__.stack0_2__ = frame__._event;
    stack1_1__ = NULL;
    stack0_3__ = FMOD_Studio_HandleBase_op_Equality__FMOD_Studio_HandleBase_FMOD_Studio_HandleBase((FMOD_Studio_HandleBase*)frame__.stack0_2__, (FMOD_Studio_HandleBase*)stack1_1__);
    if (stack0_3__ == false) goto IL_002d;
    frame__.stack0_4__ = Scan_string1113__;
    frame__.stack1_0__ = name;
    frame__.stack2_1__ = Scan_string1114__;
    frame__.stack0_4__ = System_String_Concat__System_String_System_String_System_String(frame__.stack0_4__, frame__.stack1_0__, frame__.stack2_1__);
    frame__.stack0_5__ = il2c_get_uninitialized_object(System_Exception);
    System_Exception__ctor__System_String(frame__.stack0_5__, frame__.stack0_4__);
    il2c_throw(frame__.stack0_5__);
IL_002d:
    frame__.stack0_2__ = frame__._event;
    stack1_2__ = &frame__.instance;
    stack0_1__ = FMOD_Studio_EventDescription_createInstance__FMOD_Studio_EventInstance_REF(frame__.stack0_2__, stack1_2__);
    stack0_3__ = start;
    if (stack0_3__ == false) goto IL_0040;
    frame__.stack0_6__ = frame__.instance;
    stack0_1__ = FMOD_Studio_EventInstance_start(frame__.stack0_6__);
IL_0040:
    frame__.stack0_6__ = frame__.instance;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_6__);
}

///////////////////////////////////////
// [3] Celeste.Audio.ResumeSnapshot(FMOD.Studio.EventInstance)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Audio_ResumeSnapshot__FMOD_Studio_EventInstance_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    FMOD_Studio_EventInstance* stack0_0__;
} Celeste_Audio_ResumeSnapshot__FMOD_Studio_EventInstance_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Audio_ResumeSnapshot__FMOD_Studio_EventInstance(FMOD_Studio_EventInstance* snapshot)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    FMOD_RESULT stack0_2__;
    untyped_ptr stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Audio_ResumeSnapshot__FMOD_Studio_EventInstance_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = snapshot;
    stack1_0__ = NULL;
    stack0_1__ = FMOD_Studio_HandleBase_op_Inequality__FMOD_Studio_HandleBase_FMOD_Studio_HandleBase((FMOD_Studio_HandleBase*)frame__.stack0_0__, (FMOD_Studio_HandleBase*)stack1_0__);
    if (stack0_1__ == false) goto IL_0010;
    frame__.stack0_0__ = snapshot;
    stack0_2__ = FMOD_Studio_EventInstance_start(frame__.stack0_0__);
IL_0010:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Audio.IsSnapshotRunning(FMOD.Studio.EventInstance)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Audio_IsSnapshotRunning__FMOD_Studio_EventInstance_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Audio_IsSnapshotRunning__FMOD_Studio_EventInstance_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Audio_IsSnapshotRunning__FMOD_Studio_EventInstance(FMOD_Studio_EventInstance* snapshot)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Audio_IsSnapshotRunning__FMOD_Studio_EventInstance_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string1115__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Audio.EndSnapshot(FMOD.Studio.EventInstance)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Audio_EndSnapshot__FMOD_Studio_EventInstance_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    FMOD_Studio_EventInstance* stack0_0__;
} Celeste_Audio_EndSnapshot__FMOD_Studio_EventInstance_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Audio_EndSnapshot__FMOD_Studio_EventInstance(FMOD_Studio_EventInstance* snapshot)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    FMOD_RESULT stack0_2__;
    untyped_ptr stack1_0__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Audio_EndSnapshot__FMOD_Studio_EventInstance_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = snapshot;
    stack1_0__ = NULL;
    stack0_1__ = FMOD_Studio_HandleBase_op_Inequality__FMOD_Studio_HandleBase_FMOD_Studio_HandleBase((FMOD_Studio_HandleBase*)frame__.stack0_0__, (FMOD_Studio_HandleBase*)stack1_0__);
    if (stack0_1__ == false) goto IL_0011;
    frame__.stack0_0__ = snapshot;
    stack1_1__ = 0;
    stack0_2__ = FMOD_Studio_EventInstance_stop__FMOD_Studio_STOP_MODE(frame__.stack0_0__, (FMOD_Studio_STOP_MODE)stack1_1__);
IL_0011:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Audio.ReleaseSnapshot(FMOD.Studio.EventInstance)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Audio_ReleaseSnapshot__FMOD_Studio_EventInstance_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    FMOD_Studio_EventInstance* stack0_0__;
} Celeste_Audio_ReleaseSnapshot__FMOD_Studio_EventInstance_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Audio_ReleaseSnapshot__FMOD_Studio_EventInstance(FMOD_Studio_EventInstance* snapshot)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    FMOD_RESULT stack0_2__;
    untyped_ptr stack1_0__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Audio_ReleaseSnapshot__FMOD_Studio_EventInstance_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = snapshot;
    stack1_0__ = NULL;
    stack0_1__ = FMOD_Studio_HandleBase_op_Inequality__FMOD_Studio_HandleBase_FMOD_Studio_HandleBase((FMOD_Studio_HandleBase*)frame__.stack0_0__, (FMOD_Studio_HandleBase*)stack1_0__);
    if (stack0_1__ == false) goto IL_0018;
    frame__.stack0_0__ = snapshot;
    stack1_1__ = 0;
    stack0_2__ = FMOD_Studio_EventInstance_stop__FMOD_Studio_STOP_MODE(frame__.stack0_0__, (FMOD_Studio_STOP_MODE)stack1_1__);
    frame__.stack0_0__ = snapshot;
    stack0_2__ = FMOD_Studio_EventInstance_release(frame__.stack0_0__);
IL_0018:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Audio.SetMusic(System.String,System.Boolean,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Audio_SetMusic__System_String_System_Boolean_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    FMOD_Studio_EventInstance* eventInstance;
    System_String* stack0_0__;
    FMOD_Studio_EventInstance* stack0_2__;
    System_String* stack1_0__;
} Celeste_Audio_SetMusic__System_String_System_Boolean_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Audio_SetMusic__System_String_System_Boolean_System_Boolean(System_String* path, bool startPlaying, bool allowFadeOut)
{
    //-------------------
    // [3-3] Local variables (!objref):

    System_Nullable_Vector2_ local1__;
    memset(&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    untyped_ptr stack0_3__;
    int32_t stack0_4__;
    FMOD_RESULT stack0_5__;
    bool stack1_1__;
    System_Nullable_Vector2_* stack1_2__;
    System_Nullable_Vector2_ stack1_3__;
    untyped_ptr stack1_4__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Audio_SetMusic__System_String_System_Boolean_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = path;
    stack0_1__ = System_String_IsNullOrEmpty__System_String(frame__.stack0_0__);
    if (stack0_1__ != false) goto IL_0015;
    frame__.stack0_0__ = path;
    frame__.stack1_0__ = Scan_string313__;
    stack0_1__ = System_String_op_Equality__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    if (stack0_1__ == false) goto IL_0032;
IL_0015:
    frame__.stack0_2__ = *Celeste_Audio_currentMusicEvent_REF__;
    stack1_1__ = allowFadeOut;
    Celeste_Audio_Stop__FMOD_Studio_EventInstance_System_Boolean(frame__.stack0_2__, stack1_1__);
    stack0_3__ = NULL;
    *Celeste_Audio_currentMusicEvent_REF__ = (FMOD_Studio_EventInstance*)stack0_3__;
    frame__.stack0_0__ = Scan_string18__;
    *Celeste_Audio_CurrentMusic_REF__ = frame__.stack0_0__;
    goto IL_0080;
IL_0032:
    frame__.stack0_0__ = *Celeste_Audio_CurrentMusic_REF__;
    frame__.stack1_0__ = path;
    stack2_0__ = 5;
    stack0_1__ = System_String_Equals__System_String_System_StringComparison(frame__.stack0_0__, frame__.stack1_0__, (System_StringComparison)stack2_0__);
    if (stack0_1__ != false) goto IL_0080;
    frame__.stack0_2__ = *Celeste_Audio_currentMusicEvent_REF__;
    stack1_1__ = allowFadeOut;
    Celeste_Audio_Stop__FMOD_Studio_EventInstance_System_Boolean(frame__.stack0_2__, stack1_1__);
    frame__.stack0_0__ = path;
    stack1_2__ = &local1__;
    memset(stack1_2__, 0x00, sizeof(System_Nullable_Vector2_));
    stack1_3__ = local1__;
    frame__.stack0_2__ = Celeste_Audio_CreateInstance__System_String_System_Nullable_Vector2_(frame__.stack0_0__, stack1_3__);
    frame__.eventInstance = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.eventInstance;
    stack1_4__ = NULL;
    stack0_1__ = FMOD_Studio_HandleBase_op_Inequality__FMOD_Studio_HandleBase_FMOD_Studio_HandleBase((FMOD_Studio_HandleBase*)frame__.stack0_2__, (FMOD_Studio_HandleBase*)stack1_4__);
    stack1_1__ = startPlaying;
    stack0_4__ = stack0_1__ & stack1_1__;
    if (stack0_4__ == 0) goto IL_006d;
    frame__.stack0_2__ = frame__.eventInstance;
    stack0_5__ = FMOD_Studio_EventInstance_start(frame__.stack0_2__);
IL_006d:
    frame__.stack0_2__ = frame__.eventInstance;
    *Celeste_Audio_currentMusicEvent_REF__ = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.eventInstance;
    frame__.stack0_0__ = Celeste_Audio_GetEventName__FMOD_Studio_EventInstance(frame__.stack0_2__);
    *Celeste_Audio_CurrentMusic_REF__ = frame__.stack0_0__;
    stack0_4__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_4__);
IL_0080:
    stack0_4__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_4__);
}

///////////////////////////////////////
// [3] Celeste.Audio.SetAmbience(System.String,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Audio_SetAmbience__System_String_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    FMOD_Studio_EventInstance* eventInstance;
    System_String* stack0_0__;
    FMOD_Studio_EventInstance* stack0_2__;
    System_String* stack1_0__;
} Celeste_Audio_SetAmbience__System_String_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_Audio_SetAmbience__System_String_System_Boolean(System_String* path, bool startPlaying)
{
    //-------------------
    // [3-3] Local variables (!objref):

    System_Nullable_Vector2_ local1__;
    memset(&local1__, 0x00, sizeof local1__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    untyped_ptr stack0_3__;
    int32_t stack0_4__;
    FMOD_RESULT stack0_5__;
    int32_t stack1_1__;
    System_Nullable_Vector2_* stack1_2__;
    System_Nullable_Vector2_ stack1_3__;
    untyped_ptr stack1_4__;
    bool stack1_5__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Audio_SetAmbience__System_String_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = path;
    stack0_1__ = System_String_IsNullOrEmpty__System_String(frame__.stack0_0__);
    if (stack0_1__ != false) goto IL_0015;
    frame__.stack0_0__ = path;
    frame__.stack1_0__ = Scan_string313__;
    stack0_1__ = System_String_op_Equality__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    if (stack0_1__ == false) goto IL_0028;
IL_0015:
    frame__.stack0_2__ = *Celeste_Audio_currentAmbientEvent_REF__;
    stack1_1__ = 1;
    Celeste_Audio_Stop__FMOD_Studio_EventInstance_System_Boolean(frame__.stack0_2__, (bool)stack1_1__);
    stack0_3__ = NULL;
    *Celeste_Audio_currentAmbientEvent_REF__ = (FMOD_Studio_EventInstance*)stack0_3__;
    goto IL_0070;
IL_0028:
    frame__.stack0_2__ = *Celeste_Audio_currentAmbientEvent_REF__;
    frame__.stack0_0__ = Celeste_Audio_GetEventName__FMOD_Studio_EventInstance(frame__.stack0_2__);
    frame__.stack1_0__ = path;
    stack2_0__ = 5;
    stack0_1__ = System_String_Equals__System_String_System_StringComparison(frame__.stack0_0__, frame__.stack1_0__, (System_StringComparison)stack2_0__);
    if (stack0_1__ != false) goto IL_0070;
    frame__.stack0_2__ = *Celeste_Audio_currentAmbientEvent_REF__;
    stack1_1__ = 1;
    Celeste_Audio_Stop__FMOD_Studio_EventInstance_System_Boolean(frame__.stack0_2__, (bool)stack1_1__);
    frame__.stack0_0__ = path;
    stack1_2__ = &local1__;
    memset(stack1_2__, 0x00, sizeof(System_Nullable_Vector2_));
    stack1_3__ = local1__;
    frame__.stack0_2__ = Celeste_Audio_CreateInstance__System_String_System_Nullable_Vector2_(frame__.stack0_0__, stack1_3__);
    frame__.eventInstance = frame__.stack0_2__;
    frame__.stack0_2__ = frame__.eventInstance;
    stack1_4__ = NULL;
    stack0_1__ = FMOD_Studio_HandleBase_op_Inequality__FMOD_Studio_HandleBase_FMOD_Studio_HandleBase((FMOD_Studio_HandleBase*)frame__.stack0_2__, (FMOD_Studio_HandleBase*)stack1_4__);
    stack1_5__ = startPlaying;
    stack0_4__ = stack0_1__ & stack1_5__;
    if (stack0_4__ == 0) goto IL_0068;
    frame__.stack0_2__ = frame__.eventInstance;
    stack0_5__ = FMOD_Studio_EventInstance_start(frame__.stack0_2__);
IL_0068:
    frame__.stack0_2__ = frame__.eventInstance;
    *Celeste_Audio_currentAmbientEvent_REF__ = frame__.stack0_2__;
    stack0_4__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_4__);
IL_0070:
    stack0_4__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_4__);
}

///////////////////////////////////////
// [3] Celeste.Audio.SetMusicParam(System.String,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Audio_SetMusicParam__System_String_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    FMOD_Studio_EventInstance* stack0_0__;
    System_String* stack1_1__;
} Celeste_Audio_SetMusicParam__System_String_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Audio_SetMusicParam__System_String_System_Single(System_String* path, float value)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    FMOD_RESULT stack0_2__;
    untyped_ptr stack1_0__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Audio_SetMusicParam__System_String_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_Audio_currentMusicEvent_REF__;
    stack1_0__ = NULL;
    stack0_1__ = FMOD_Studio_HandleBase_op_Inequality__FMOD_Studio_HandleBase_FMOD_Studio_HandleBase((FMOD_Studio_HandleBase*)frame__.stack0_0__, (FMOD_Studio_HandleBase*)stack1_0__);
    if (stack0_1__ == false) goto IL_001a;
    frame__.stack0_0__ = *Celeste_Audio_currentMusicEvent_REF__;
    frame__.stack1_1__ = path;
    stack2_0__ = value;
    stack0_2__ = FMOD_Studio_EventInstance_setParameterValue__System_String_System_Single(frame__.stack0_0__, frame__.stack1_1__, stack2_0__);
IL_001a:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Audio.SetAltMusic(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Audio_SetAltMusic__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    FMOD_Studio_EventInstance* stack0_2__;
    System_String* stack1_1__;
} Celeste_Audio_SetAltMusic__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Audio_SetAltMusic__System_String(System_String* path)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    untyped_ptr stack0_3__;
    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Audio_SetAltMusic__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = path;
    stack0_1__ = System_String_IsNullOrEmpty__System_String(frame__.stack0_0__);
    if (stack0_1__ == false) goto IL_0024;
    frame__.stack0_2__ = *Celeste_Audio_mainDownSnapshot_REF__;
    Celeste_Audio_EndSnapshot__FMOD_Studio_EventInstance(frame__.stack0_2__);
    frame__.stack0_2__ = *Celeste_Audio_currentAltMusicEvent_REF__;
    stack1_0__ = 1;
    Celeste_Audio_Stop__FMOD_Studio_EventInstance_System_Boolean(frame__.stack0_2__, (bool)stack1_0__);
    stack0_3__ = NULL;
    *Celeste_Audio_currentAltMusicEvent_REF__ = (FMOD_Studio_EventInstance*)stack0_3__;
    il2c_return_unlink(&frame__);
IL_0024:
    frame__.stack0_2__ = *Celeste_Audio_currentAltMusicEvent_REF__;
    frame__.stack0_0__ = Celeste_Audio_GetEventName__FMOD_Studio_EventInstance(frame__.stack0_2__);
    frame__.stack1_1__ = path;
    stack2_0__ = 5;
    stack0_1__ = System_String_Equals__System_String_System_StringComparison(frame__.stack0_0__, frame__.stack1_1__, (System_StringComparison)stack2_0__);
    if (stack0_1__ != false) goto IL_0052;
    Celeste_Audio_StartMainDownSnapshot();
    frame__.stack0_2__ = *Celeste_Audio_currentAltMusicEvent_REF__;
    stack1_0__ = 1;
    Celeste_Audio_Stop__FMOD_Studio_EventInstance_System_Boolean(frame__.stack0_2__, (bool)stack1_0__);
    frame__.stack0_0__ = path;
    frame__.stack0_2__ = Celeste_Audio_Loop__System_String(frame__.stack0_0__);
    *Celeste_Audio_currentAltMusicEvent_REF__ = frame__.stack0_2__;
IL_0052:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Audio.StartMainDownSnapshot()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Audio_StartMainDownSnapshot_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    FMOD_Studio_EventInstance* stack0_0__;
    System_String* stack0_2__;
} Celeste_Audio_StartMainDownSnapshot_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Audio_StartMainDownSnapshot(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    untyped_ptr stack1_0__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Audio_StartMainDownSnapshot_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_Audio_mainDownSnapshot_REF__;
    stack1_0__ = NULL;
    stack0_1__ = FMOD_Studio_HandleBase_op_Equality__FMOD_Studio_HandleBase_FMOD_Studio_HandleBase((FMOD_Studio_HandleBase*)frame__.stack0_0__, (FMOD_Studio_HandleBase*)stack1_0__);
    if (stack0_1__ == false) goto IL_001e;
    frame__.stack0_2__ = Scan_string1116__;
    stack1_1__ = 1;
    frame__.stack0_0__ = Celeste_Audio_CreateSnapshot__System_String_System_Boolean(frame__.stack0_2__, (bool)stack1_1__);
    *Celeste_Audio_mainDownSnapshot_REF__ = frame__.stack0_0__;
    il2c_return_unlink(&frame__);
IL_001e:
    frame__.stack0_0__ = *Celeste_Audio_mainDownSnapshot_REF__;
    Celeste_Audio_ResumeSnapshot__FMOD_Studio_EventInstance(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Audio.EndMainDownSnapshot()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Audio_EndMainDownSnapshot_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Audio_EndMainDownSnapshot_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Audio_EndMainDownSnapshot(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Audio_EndMainDownSnapshot_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string1117__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Audio..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Audio__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_Dictionary_String_EventDescription_* stack0_1__;
    System_String* stack0_3__;
} Celeste_Audio__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Audio__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    FMOD_Studio__3D_ATTRIBUTES* stack0_0__;
    untyped_ptr stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Audio__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = &Celeste_Audio_attributes3d;
    memset(stack0_0__, 0x00, sizeof(FMOD_Studio__3D_ATTRIBUTES));
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_Collections_Generic_Dictionary_String_EventDescription_);
    System_Collections_Generic_Dictionary_String_EventDescription___ctor(frame__.stack0_1__);
    Celeste_Audio_STATIC_FIELDS__.cachedEventDescriptions = frame__.stack0_1__;
    stack0_2__ = NULL;
    Celeste_Audio_STATIC_FIELDS__.currentMusicEvent = (FMOD_Studio_EventInstance*)stack0_2__;
    stack0_2__ = NULL;
    Celeste_Audio_STATIC_FIELDS__.currentAltMusicEvent = (FMOD_Studio_EventInstance*)stack0_2__;
    stack0_2__ = NULL;
    Celeste_Audio_STATIC_FIELDS__.currentAmbientEvent = (FMOD_Studio_EventInstance*)stack0_2__;
    stack0_2__ = NULL;
    Celeste_Audio_STATIC_FIELDS__.mainDownSnapshot = (FMOD_Studio_EventInstance*)stack0_2__;
    frame__.stack0_3__ = Scan_string18__;
    Celeste_Audio_STATIC_FIELDS__.CurrentMusic = frame__.stack0_3__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Audio, "Celeste.Audio", IL2C_TYPE_REFERENCE, sizeof(Celeste_Audio), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Audio

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_Audio_Banks_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_Audio_Banks_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    FMOD_Studio_Bank* Master;
    FMOD_Studio_Bank* Music;
    FMOD_Studio_Bank* Sfxs;
    FMOD_Studio_Bank* UI;
    FMOD_Studio_Bank* DlcMusic;
    FMOD_Studio_Bank* DlcSfxs;
} Celeste_Audio_Banks_STATIC_FIELDS__ = { NULL, 6, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_Audio_Banks__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_Audio_Banks_TYPE_INITIALIZER_INFORMATION__, &Celeste_Audio_Banks_STATIC_FIELDS__, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

FMOD_Studio_Bank** Celeste_Audio_Banks_Master_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Audio_Banks_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Audio_Banks__TryIntialize__();
    }
    return &Celeste_Audio_Banks_STATIC_FIELDS__.Master;
}

FMOD_Studio_Bank** Celeste_Audio_Banks_Music_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Audio_Banks_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Audio_Banks__TryIntialize__();
    }
    return &Celeste_Audio_Banks_STATIC_FIELDS__.Music;
}

FMOD_Studio_Bank** Celeste_Audio_Banks_Sfxs_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Audio_Banks_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Audio_Banks__TryIntialize__();
    }
    return &Celeste_Audio_Banks_STATIC_FIELDS__.Sfxs;
}

FMOD_Studio_Bank** Celeste_Audio_Banks_UI_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Audio_Banks_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Audio_Banks__TryIntialize__();
    }
    return &Celeste_Audio_Banks_STATIC_FIELDS__.UI;
}

FMOD_Studio_Bank** Celeste_Audio_Banks_DlcMusic_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Audio_Banks_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Audio_Banks__TryIntialize__();
    }
    return &Celeste_Audio_Banks_STATIC_FIELDS__.DlcMusic;
}

FMOD_Studio_Bank** Celeste_Audio_Banks_DlcSfxs_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Audio_Banks_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Audio_Banks__TryIntialize__();
    }
    return &Celeste_Audio_Banks_STATIC_FIELDS__.DlcSfxs;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Audio.Banks

///////////////////////////////////////
// [3] Celeste.Audio.Banks.Load(System.String,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Audio_Banks_Load__System_String_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* text;
    FMOD_Studio_Bank* bank;
    FMOD_Studio_Bank* local2__;
    System_String* stack0_0__;
    FMOD_Studio_System* stack0_1__;
    FMOD_Studio_Bank* stack0_3__;
    System_String* stack1_0__;
    System_String* stack2_0__;
    System_String* stack3_0__;
} Celeste_Audio_Banks_Load__System_String_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

FMOD_Studio_Bank* Celeste_Audio_Banks_Load__System_String_System_Boolean(System_String* name, bool loadStrings)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    FMOD_RESULT stack0_2__;
    bool stack0_4__;
    int32_t stack2_1__;
    FMOD_Studio_Bank** stack3_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Audio_Banks_Load__System_String_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Monocle_Engine_get_ContentDirectory();
    frame__.stack1_0__ = Scan_string1118__;
    frame__.stack2_0__ = Scan_string1119__;
    frame__.stack3_0__ = name;
    frame__.stack0_0__ = System_IO_Path_Combine__System_String_System_String_System_String_System_String(frame__.stack0_0__, frame__.stack1_0__, frame__.stack2_0__, frame__.stack3_0__);
    frame__.text = frame__.stack0_0__;
    frame__.stack0_1__ = *Celeste_Audio_system_REF__;
    frame__.stack1_0__ = frame__.text;
    frame__.stack2_0__ = Scan_string1120__;
    frame__.stack1_0__ = System_String_Concat__System_String_System_String(frame__.stack1_0__, frame__.stack2_0__);
    stack2_1__ = 0;
    stack3_1__ = &frame__.bank;
    stack0_2__ = FMOD_Studio_System_loadBankFile__System_String_FMOD_Studio_LOAD_BANK_FLAGS_FMOD_Studio_Bank_REF(frame__.stack0_1__, frame__.stack1_0__, (FMOD_Studio_LOAD_BANK_FLAGS)stack2_1__, stack3_1__);
    Celeste_Audio_CheckFmod__FMOD_RESULT(stack0_2__);
    frame__.stack0_3__ = frame__.bank;
    stack0_2__ = FMOD_Studio_Bank_loadSampleData(frame__.stack0_3__);
    stack0_4__ = loadStrings;
    if (stack0_4__ == false) goto IL_005a;
    frame__.stack0_1__ = *Celeste_Audio_system_REF__;
    frame__.stack1_0__ = frame__.text;
    frame__.stack2_0__ = Scan_string1121__;
    frame__.stack1_0__ = System_String_Concat__System_String_System_String(frame__.stack1_0__, frame__.stack2_0__);
    stack2_1__ = 0;
    stack3_1__ = &frame__.local2__;
    stack0_2__ = FMOD_Studio_System_loadBankFile__System_String_FMOD_Studio_LOAD_BANK_FLAGS_FMOD_Studio_Bank_REF(frame__.stack0_1__, frame__.stack1_0__, (FMOD_Studio_LOAD_BANK_FLAGS)stack2_1__, stack3_1__);
    Celeste_Audio_CheckFmod__FMOD_RESULT(stack0_2__);
IL_005a:
    frame__.stack0_3__ = frame__.bank;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_3__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Audio_Banks, "Celeste.Audio+Banks", IL2C_TYPE_REFERENCE, sizeof(Celeste_Audio_Banks), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
