// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Microsoft_Xna_Framework_Audio_SoundEffectInstance Microsoft_Xna_Framework_Audio_SoundEffectInstance;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Microsoft_Xna_Framework_Audio_SoundEffectInstance_VTABLE_DECL___ Microsoft_Xna_Framework_Audio_SoundEffectInstance_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Microsoft.Xna.Framework.Audio.SoundEffectInstance

// [1-2-3] Class VTable layout (Derived from System.Object)
struct Microsoft_Xna_Framework_Audio_SoundEffectInstance_VTABLE_DECL___
{
    intptr_t offset__; // Adjustor offset
    bool (*Equals__System_Object)(void* this__, System_Object* obj);
    void (*Finalize)(void* this__);
    int32_t (*GetHashCode)(void* this__);
    System_String* (*ToString)(void* this__);
    void (*DisposeVoice)(void* this__);
    void (*Stop)(void* this__);
};

// [1-1-2] Class layout
/* public class */ struct Microsoft_Xna_Framework_Audio_SoundEffectInstance
{
    Microsoft_Xna_Framework_Audio_SoundEffectInstance_VTABLE_DECL__* vptr0__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    Microsoft_Xna_Framework_Audio_SoundEffect* _effect;
    int32_t _voice;
    bool _paused;
    bool _isLooped;
    float _volume;
    float _pitch;
    float _pan;
    bool _isDisposed;
    float _gain3d;
    float _pan3d;
    bool _silent;
    int64_t _silentFrom;
    int64_t _silentPlayed;
};

// [1-5-2] VTable (Derived from System.Object)
extern Microsoft_Xna_Framework_Audio_SoundEffectInstance_VTABLE_DECL__ Microsoft_Xna_Framework_Audio_SoundEffectInstance_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Microsoft_Xna_Framework_Audio_SoundEffectInstance);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Audio.SoundEffectInstance

extern /* public sealed */ void Microsoft_Xna_Framework_Audio_SoundEffectInstance_Dispose(Microsoft_Xna_Framework_Audio_SoundEffectInstance* this__);
extern /* public virtual */ void Microsoft_Xna_Framework_Audio_SoundEffectInstance_Stop(Microsoft_Xna_Framework_Audio_SoundEffectInstance* this__);
extern /* internal virtual */ void Microsoft_Xna_Framework_Audio_SoundEffectInstance_DisposeVoice(Microsoft_Xna_Framework_Audio_SoundEffectInstance* this__);
extern /* public */ bool Microsoft_Xna_Framework_Audio_SoundEffectInstance_get_IsDisposed(Microsoft_Xna_Framework_Audio_SoundEffectInstance* this__);

#endif

#ifdef __cplusplus
}
#endif
