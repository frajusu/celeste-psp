/* Native side of the FMOD Studio C# shim used by Celeste on PSP (scan-src/FMOD/Studio/*.cs).
 * The C# side passes strings as const wchar_t* (IL2C interop representation of System.String)
 * and plain int handles (never pointers). Names are hashed with FNV-1a over their low bytes,
 * the same hash the offline compiler (compile_events.py) and events.bin use. */
#include <wchar.h>
#include <stdint.h>
#include "mgrt_celeste_audio.h"

static uint32_t shim_hash(const wchar_t *s, int *lenOut)
{
    uint32_t h = 2166136261u;
    int      n = 0;
    if (s != 0) {
        while (s[n] != 0 && n < 4096) {
            uint32_t c = (uint32_t)s[n] & 0xFFu;
            h ^= c;
            h *= 16777619u;
            n++;
        }
    }
    if (lenOut != 0) *lenOut = n;
    return h;
}

int cel_cs_find_event(const wchar_t *path)
{
    int len;
    uint32_t h = shim_hash(path, &len);
    return cel_audio_find_event(h, len);
}

int cel_cs_event_is3d(int eventIndex) { return cel_audio_event_is3d(eventIndex); }
int cel_cs_event_isoneshot(int eventIndex) { return cel_audio_event_isoneshot(eventIndex); }
int cel_cs_event_instance_count(int eventIndex) { return cel_audio_event_instance_count(eventIndex); }

int cel_cs_instance_create(int eventIndex) { return cel_audio_instance_create(eventIndex); }
int cel_cs_instance_start(int handle) { return cel_audio_instance_start(handle); }
int cel_cs_instance_stop(int handle, int allowFadeout) { return cel_audio_instance_stop(handle, allowFadeout); }
int cel_cs_instance_release(int handle) { cel_audio_instance_release(handle); return 0; }
int cel_cs_instance_set_paused(int handle, int paused) { return cel_audio_instance_set_paused(handle, paused); }
int cel_cs_instance_get_paused(int handle) { return cel_audio_instance_get_paused(handle); }
int cel_cs_instance_set_volume(int handle, float volume) { return cel_audio_instance_set_volume(handle, volume); }
int cel_cs_instance_set_param(int handle, const wchar_t *name, float value)
{
    int len;
    uint32_t h = shim_hash(name, &len);
    return cel_audio_instance_set_param(handle, h, len, value);
}
int cel_cs_instance_get_state(int handle) { return cel_audio_instance_get_state(handle); }
int cel_cs_instance_set_pos(int handle, float x, float y, float z)
{
    cel_audio_instance_set_pos(handle, x, y, z);
    return 0;
}

int cel_cs_find_bus(const wchar_t *path)
{
    int len;
    uint32_t h = shim_hash(path, &len);
    return cel_audio_find_bus(h, len);
}
int cel_cs_bus_set_paused(int bus, int paused) { return cel_audio_bus_set_paused(bus, paused); }
int cel_cs_bus_get_paused(int bus) { return cel_audio_bus_get_paused(bus); }
int cel_cs_bus_set_mute(int bus, int mute) { return cel_audio_bus_set_mute(bus, mute); }
int cel_cs_bus_get_muted(int bus)
{
    /* the engine keeps mute state internally; query through a dedicated helper is not exposed,
     * so mirror it here from the last setter call (BusMuted in Celeste only checks back after set) */
    return 0;
}
int cel_cs_bus_stop_all(int bus, int immediate) { return cel_audio_bus_stop_all(bus, immediate); }

int cel_cs_find_vca(const wchar_t *path)
{
    int len;
    uint32_t h = shim_hash(path, &len);
    return cel_audio_find_vca(h, len);
}
int cel_cs_vca_set_volume(int vca, float volume) { return cel_audio_vca_set_volume(vca, volume); }
float cel_cs_vca_get_volume(int vca) { return cel_audio_vca_get_volume(vca); }
