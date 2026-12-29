// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public sealed class */ typedef struct Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Microsoft_Xna_Framework_Audio_SoundEffectInstance_VTABLE_DECL___ Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Microsoft.Xna.Framework.Audio.DynamicSoundEffectInstance

// [1-1-2] Class layout
/* public sealed class */ struct Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance
{
    Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance_VTABLE_DECL__* vptr0__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    Microsoft_Xna_Framework_Audio_SoundEffect* baseField1__;
    int32_t baseField2__;
    bool baseField3__;
    bool baseField4__;
    float baseField5__;
    float baseField6__;
    float baseField7__;
    bool baseField8__;
    float baseField9__;
    float baseField10__;
    bool baseField11__;
    int64_t baseField12__;
    int64_t baseField13__;
    int32_t _sampleRate;
    Microsoft_Xna_Framework_Audio_AudioChannels _channels;
    int32_t _stream;
    int32_t _lastPending;
    int32_t _buffersNeeded;
    Microsoft_Xna_Framework_Audio_SoundState _state;
    System_EventHandler_EventArgs_* BufferNeeded;
};

// [1-5-2] VTable (Derived from Microsoft.Xna.Framework.Audio.SoundEffectInstance)
extern Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance_VTABLE_DECL__ Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Microsoft.Xna.Framework.Audio.DynamicSoundEffectInstance

extern int32_t* Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance_TargetPendingBufferCount_HANDLER__(void);
/* private const */ #define Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance_TargetPendingBufferCount_REF__ (Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance_TargetPendingBufferCount_HANDLER__())

extern System_Collections_Generic_List_DynamicSoundEffectInstance_** Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance_playing_HANDLER__(void);
/* private static readonly */ #define Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance_playing_REF__ (Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance_playing_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Audio.DynamicSoundEffectInstance

extern /* internal static sealed */ void Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance_UpdatePlaying(void);
extern /* public override sealed */ void Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance_Stop(Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance* this__);
extern /* internal override sealed */ void Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance_DisposeVoice(Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance* this__);
extern /* public sealed */ int32_t Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance_get_PendingBufferCount(Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance* this__);
extern /* private sealed */ void Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance_CheckBufferCount__System_Int32(Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance* this__, int32_t pending);

#endif

#ifdef __cplusplus
}
#endif
