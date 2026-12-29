// Native bindings for the Celeste PSP audio engine (mgrt/runtime/core/mgrt_celeste_audio.c +
// mgrt_celeste_shim.c). Strings are passed as the IL2C interop representation (const wchar_t*)
// and handles are plain ints (0 = invalid).

using System.Runtime.InteropServices;

namespace FMOD.Studio;

internal static class CelNative
{
    [DllImport("__Internal")]
    internal static extern int cel_cs_find_event(string path);

    [DllImport("__Internal")]
    internal static extern int cel_cs_event_is3d(int eventIndex);

    [DllImport("__Internal")]
    internal static extern int cel_cs_event_isoneshot(int eventIndex);

    [DllImport("__Internal")]
    internal static extern int cel_cs_event_instance_count(int eventIndex);

    [DllImport("__Internal")]
    internal static extern int cel_cs_instance_create(int eventIndex);

    [DllImport("__Internal")]
    internal static extern int cel_cs_instance_start(int handle);

    [DllImport("__Internal")]
    internal static extern int cel_cs_instance_stop(int handle, int allowFadeout);

    [DllImport("__Internal")]
    internal static extern int cel_cs_instance_release(int handle);

    [DllImport("__Internal")]
    internal static extern int cel_cs_instance_set_paused(int handle, int paused);

    [DllImport("__Internal")]
    internal static extern int cel_cs_instance_get_paused(int handle);

    [DllImport("__Internal")]
    internal static extern int cel_cs_instance_set_volume(int handle, float volume);

    [DllImport("__Internal")]
    internal static extern int cel_cs_instance_set_param(int handle, string name, float value);

    [DllImport("__Internal")]
    internal static extern int cel_cs_instance_get_state(int handle);

    [DllImport("__Internal")]
    internal static extern int cel_cs_instance_set_pos(int handle, float x, float y, float z);

    [DllImport("__Internal")]
    internal static extern int cel_cs_find_bus(string path);

    [DllImport("__Internal")]
    internal static extern int cel_cs_bus_set_paused(int bus, int paused);

    [DllImport("__Internal")]
    internal static extern int cel_cs_bus_get_paused(int bus);

    [DllImport("__Internal")]
    internal static extern int cel_cs_bus_set_mute(int bus, int mute);

    [DllImport("__Internal")]
    internal static extern int cel_cs_bus_stop_all(int bus, int immediate);

    [DllImport("__Internal")]
    internal static extern int cel_cs_find_vca(string path);

    [DllImport("__Internal")]
    internal static extern int cel_cs_vca_set_volume(int vca, float volume);

    [DllImport("__Internal")]
    internal static extern float cel_cs_vca_get_volume(int vca);
}
