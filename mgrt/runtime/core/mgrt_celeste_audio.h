#ifndef MGRT_CELESTE_AUDIO_H
#define MGRT_CELESTE_AUDIO_H
#include <stdint.h>

typedef struct {
    int  (*open)(const char *path);
    int  (*read_at)(int handle, uint32_t offset, void *buf, uint32_t len);
    void (*close)(int handle);
} CelFileOps;

void cel_audio_set_file_ops(const CelFileOps *ops);
void cel_audio_set_lock(void (*lock)(void), void (*unlock)(void));
void cel_audio_set_async_stream(int async);
int  cel_audio_init(const char *pakPath);
void cel_audio_io_pump(void);
void cel_audio_mix(int16_t *out, int frames);

/* event / instance API (used by the FMOD shim) */
int  cel_audio_find_event(uint32_t hash, int len);
int  cel_audio_event_is3d(int eventIdx);
int  cel_audio_event_isoneshot(int eventIdx);
int  cel_audio_event_instance_count(int eventIdx);
int  cel_audio_event_param_hash(int eventIdx, int index);   /* returns param nameHash or 0 */
float cel_audio_event_param_default(int eventIdx, int index);
int  cel_audio_instance_create(int eventIdx);
int  cel_audio_instance_start(int handle);
int  cel_audio_instance_stop(int handle, int allowFadeout);
void cel_audio_instance_release(int handle);
int  cel_audio_instance_set_paused(int handle, int paused);
int  cel_audio_instance_get_paused(int handle);
int  cel_audio_instance_set_volume(int handle, float vol);
int  cel_audio_instance_set_param(int handle, uint32_t nameHash, int nameLen, float value);
int  cel_audio_instance_get_state(int handle);     /* 0 PLAYING 1 SUSTAINING 2 STOPPED 3 STARTING 4 STOPPING */
void cel_audio_instance_set_pos(int handle, float x, float y, float z);

/* buses / VCAs */
int  cel_audio_find_bus(uint32_t hash, int len);
int  cel_audio_bus_set_paused(int bus, int paused);
int  cel_audio_bus_get_paused(int bus);
int  cel_audio_bus_set_mute(int bus, int mute);
int  cel_audio_bus_stop_all(int bus, int immediate);
int  cel_audio_find_vca(uint32_t hash, int len);
int  cel_audio_vca_set_volume(int vca, float vol);
float cel_audio_vca_get_volume(int vca);

/* debug counters */
void cel_audio_debug_stats(int *out, int count);

#endif
