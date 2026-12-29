// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public sealed class */ typedef struct Microsoft_Xna_Framework_Audio_SoundEffect Microsoft_Xna_Framework_Audio_SoundEffect;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Microsoft_Xna_Framework_Audio_SoundEffect_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Microsoft.Xna.Framework.Audio.SoundEffect

// [1-1-2] Class layout
/* public sealed class */ struct Microsoft_Xna_Framework_Audio_SoundEffect
{
    Microsoft_Xna_Framework_Audio_SoundEffect_VTABLE_DECL__* vptr0__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t handle;
    System_TimeSpan _duration;
    bool _isDisposed;
    System_String* _Name_k__BackingField;
};

// [1-5-1] VTable (Same as System.Object)
#define Microsoft_Xna_Framework_Audio_SoundEffect_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Microsoft_Xna_Framework_Audio_SoundEffect);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Microsoft.Xna.Framework.Audio.SoundEffect

extern float* Microsoft_Xna_Framework_Audio_SoundEffect__masterVolume_HANDLER__(void);
/* private static */ #define Microsoft_Xna_Framework_Audio_SoundEffect__masterVolume_REF__ (Microsoft_Xna_Framework_Audio_SoundEffect__masterVolume_HANDLER__())

extern float* Microsoft_Xna_Framework_Audio_SoundEffect__DistanceScale_k__BackingField_HANDLER__(void);
/* private static */ #define Microsoft_Xna_Framework_Audio_SoundEffect__DistanceScale_k__BackingField_REF__ (Microsoft_Xna_Framework_Audio_SoundEffect__DistanceScale_k__BackingField_HANDLER__())

extern float* Microsoft_Xna_Framework_Audio_SoundEffect__DopplerScale_k__BackingField_HANDLER__(void);
/* private static */ #define Microsoft_Xna_Framework_Audio_SoundEffect__DopplerScale_k__BackingField_REF__ (Microsoft_Xna_Framework_Audio_SoundEffect__DopplerScale_k__BackingField_HANDLER__())

extern float* Microsoft_Xna_Framework_Audio_SoundEffect__SpeedOfSound_k__BackingField_HANDLER__(void);
/* private static */ #define Microsoft_Xna_Framework_Audio_SoundEffect__SpeedOfSound_k__BackingField_REF__ (Microsoft_Xna_Framework_Audio_SoundEffect__SpeedOfSound_k__BackingField_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Audio.SoundEffect

extern /* public sealed */ void Microsoft_Xna_Framework_Audio_SoundEffect_Dispose(Microsoft_Xna_Framework_Audio_SoundEffect* this__);
extern /* internal sealed */ void Microsoft_Xna_Framework_Audio_SoundEffect__ctor__System_Int32_System_Int32(Microsoft_Xna_Framework_Audio_SoundEffect* this__, int32_t handle, int32_t durationMs);
extern /* public sealed */ void Microsoft_Xna_Framework_Audio_SoundEffect_set_Name__System_String(Microsoft_Xna_Framework_Audio_SoundEffect* this__, System_String* value);

#endif

#ifdef __cplusplus
}
#endif
