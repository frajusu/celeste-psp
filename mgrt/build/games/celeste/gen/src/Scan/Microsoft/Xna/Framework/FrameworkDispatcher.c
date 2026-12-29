// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Microsoft.Xna.Framework.FrameworkDispatcher

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Microsoft.Xna.Framework.FrameworkDispatcher

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.FrameworkDispatcher.Update()

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_FrameworkDispatcher_Update(void)
{
    //-------------------
    // [3-6] IL body:

    Microsoft_Xna_Framework_Media_MediaPlayer_Poll();
    Microsoft_Xna_Framework_Audio_DynamicSoundEffectInstance_UpdatePlaying();
    il2c_return();
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Microsoft_Xna_Framework_FrameworkDispatcher, "Microsoft.Xna.Framework.FrameworkDispatcher", IL2C_TYPE_REFERENCE, sizeof(Microsoft_Xna_Framework_FrameworkDispatcher), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
