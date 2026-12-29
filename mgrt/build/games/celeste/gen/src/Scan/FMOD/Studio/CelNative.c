// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: FMOD.Studio.CelNative

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: FMOD.Studio.CelNative

///////////////////////////////////////
// [6] P/Invoke: FMOD.Studio.CelNative.cel_cs_find_event(System.String)

int32_t FMOD_Studio_CelNative_cel_cs_find_event__System_String(System_String* path)
{
    extern int32_t cel_cs_find_event(const wchar_t*);
    return cel_cs_find_event(path->string_body__);
}

///////////////////////////////////////
// [6] P/Invoke: FMOD.Studio.CelNative.cel_cs_event_is3d(System.Int32)

int32_t FMOD_Studio_CelNative_cel_cs_event_is3d__System_Int32(int32_t eventIndex)
{
    extern int32_t cel_cs_event_is3d(int32_t);
    return cel_cs_event_is3d(eventIndex);
}

///////////////////////////////////////
// [6] P/Invoke: FMOD.Studio.CelNative.cel_cs_event_isoneshot(System.Int32)

int32_t FMOD_Studio_CelNative_cel_cs_event_isoneshot__System_Int32(int32_t eventIndex)
{
    extern int32_t cel_cs_event_isoneshot(int32_t);
    return cel_cs_event_isoneshot(eventIndex);
}

///////////////////////////////////////
// [6] P/Invoke: FMOD.Studio.CelNative.cel_cs_event_instance_count(System.Int32)

int32_t FMOD_Studio_CelNative_cel_cs_event_instance_count__System_Int32(int32_t eventIndex)
{
    extern int32_t cel_cs_event_instance_count(int32_t);
    return cel_cs_event_instance_count(eventIndex);
}

///////////////////////////////////////
// [6] P/Invoke: FMOD.Studio.CelNative.cel_cs_instance_create(System.Int32)

int32_t FMOD_Studio_CelNative_cel_cs_instance_create__System_Int32(int32_t eventIndex)
{
    extern int32_t cel_cs_instance_create(int32_t);
    return cel_cs_instance_create(eventIndex);
}

///////////////////////////////////////
// [6] P/Invoke: FMOD.Studio.CelNative.cel_cs_instance_start(System.Int32)

int32_t FMOD_Studio_CelNative_cel_cs_instance_start__System_Int32(int32_t handle)
{
    extern int32_t cel_cs_instance_start(int32_t);
    return cel_cs_instance_start(handle);
}

///////////////////////////////////////
// [6] P/Invoke: FMOD.Studio.CelNative.cel_cs_instance_stop(System.Int32,System.Int32)

int32_t FMOD_Studio_CelNative_cel_cs_instance_stop__System_Int32_System_Int32(int32_t handle, int32_t allowFadeout)
{
    extern int32_t cel_cs_instance_stop(int32_t, int32_t);
    return cel_cs_instance_stop(handle, allowFadeout);
}

///////////////////////////////////////
// [6] P/Invoke: FMOD.Studio.CelNative.cel_cs_instance_release(System.Int32)

int32_t FMOD_Studio_CelNative_cel_cs_instance_release__System_Int32(int32_t handle)
{
    extern int32_t cel_cs_instance_release(int32_t);
    return cel_cs_instance_release(handle);
}

///////////////////////////////////////
// [6] P/Invoke: FMOD.Studio.CelNative.cel_cs_instance_set_paused(System.Int32,System.Int32)

int32_t FMOD_Studio_CelNative_cel_cs_instance_set_paused__System_Int32_System_Int32(int32_t handle, int32_t paused)
{
    extern int32_t cel_cs_instance_set_paused(int32_t, int32_t);
    return cel_cs_instance_set_paused(handle, paused);
}

///////////////////////////////////////
// [6] P/Invoke: FMOD.Studio.CelNative.cel_cs_instance_get_paused(System.Int32)

int32_t FMOD_Studio_CelNative_cel_cs_instance_get_paused__System_Int32(int32_t handle)
{
    extern int32_t cel_cs_instance_get_paused(int32_t);
    return cel_cs_instance_get_paused(handle);
}

///////////////////////////////////////
// [6] P/Invoke: FMOD.Studio.CelNative.cel_cs_instance_set_volume(System.Int32,System.Single)

int32_t FMOD_Studio_CelNative_cel_cs_instance_set_volume__System_Int32_System_Single(int32_t handle, float volume)
{
    extern int32_t cel_cs_instance_set_volume(int32_t, float);
    return cel_cs_instance_set_volume(handle, volume);
}

///////////////////////////////////////
// [6] P/Invoke: FMOD.Studio.CelNative.cel_cs_instance_set_param(System.Int32,System.String,System.Single)

int32_t FMOD_Studio_CelNative_cel_cs_instance_set_param__System_Int32_System_String_System_Single(int32_t handle, System_String* name, float value)
{
    extern int32_t cel_cs_instance_set_param(int32_t, const wchar_t*, float);
    return cel_cs_instance_set_param(handle, name->string_body__, value);
}

///////////////////////////////////////
// [6] P/Invoke: FMOD.Studio.CelNative.cel_cs_instance_get_state(System.Int32)

int32_t FMOD_Studio_CelNative_cel_cs_instance_get_state__System_Int32(int32_t handle)
{
    extern int32_t cel_cs_instance_get_state(int32_t);
    return cel_cs_instance_get_state(handle);
}

///////////////////////////////////////
// [6] P/Invoke: FMOD.Studio.CelNative.cel_cs_instance_set_pos(System.Int32,System.Single,System.Single,System.Single)

int32_t FMOD_Studio_CelNative_cel_cs_instance_set_pos__System_Int32_System_Single_System_Single_System_Single(int32_t handle, float x, float y, float z)
{
    extern int32_t cel_cs_instance_set_pos(int32_t, float, float, float);
    return cel_cs_instance_set_pos(handle, x, y, z);
}

///////////////////////////////////////
// [6] P/Invoke: FMOD.Studio.CelNative.cel_cs_find_bus(System.String)

int32_t FMOD_Studio_CelNative_cel_cs_find_bus__System_String(System_String* path)
{
    extern int32_t cel_cs_find_bus(const wchar_t*);
    return cel_cs_find_bus(path->string_body__);
}

///////////////////////////////////////
// [6] P/Invoke: FMOD.Studio.CelNative.cel_cs_bus_set_paused(System.Int32,System.Int32)

int32_t FMOD_Studio_CelNative_cel_cs_bus_set_paused__System_Int32_System_Int32(int32_t bus, int32_t paused)
{
    extern int32_t cel_cs_bus_set_paused(int32_t, int32_t);
    return cel_cs_bus_set_paused(bus, paused);
}

///////////////////////////////////////
// [6] P/Invoke: FMOD.Studio.CelNative.cel_cs_bus_get_paused(System.Int32)

int32_t FMOD_Studio_CelNative_cel_cs_bus_get_paused__System_Int32(int32_t bus)
{
    extern int32_t cel_cs_bus_get_paused(int32_t);
    return cel_cs_bus_get_paused(bus);
}

///////////////////////////////////////
// [6] P/Invoke: FMOD.Studio.CelNative.cel_cs_bus_set_mute(System.Int32,System.Int32)

int32_t FMOD_Studio_CelNative_cel_cs_bus_set_mute__System_Int32_System_Int32(int32_t bus, int32_t mute)
{
    extern int32_t cel_cs_bus_set_mute(int32_t, int32_t);
    return cel_cs_bus_set_mute(bus, mute);
}

///////////////////////////////////////
// [6] P/Invoke: FMOD.Studio.CelNative.cel_cs_bus_stop_all(System.Int32,System.Int32)

int32_t FMOD_Studio_CelNative_cel_cs_bus_stop_all__System_Int32_System_Int32(int32_t bus, int32_t immediate)
{
    extern int32_t cel_cs_bus_stop_all(int32_t, int32_t);
    return cel_cs_bus_stop_all(bus, immediate);
}

///////////////////////////////////////
// [6] P/Invoke: FMOD.Studio.CelNative.cel_cs_find_vca(System.String)

int32_t FMOD_Studio_CelNative_cel_cs_find_vca__System_String(System_String* path)
{
    extern int32_t cel_cs_find_vca(const wchar_t*);
    return cel_cs_find_vca(path->string_body__);
}

///////////////////////////////////////
// [6] P/Invoke: FMOD.Studio.CelNative.cel_cs_vca_set_volume(System.Int32,System.Single)

int32_t FMOD_Studio_CelNative_cel_cs_vca_set_volume__System_Int32_System_Single(int32_t vca, float volume)
{
    extern int32_t cel_cs_vca_set_volume(int32_t, float);
    return cel_cs_vca_set_volume(vca, volume);
}

///////////////////////////////////////
// [6] P/Invoke: FMOD.Studio.CelNative.cel_cs_vca_get_volume(System.Int32)

float FMOD_Studio_CelNative_cel_cs_vca_get_volume__System_Int32(int32_t vca)
{
    extern float cel_cs_vca_get_volume(int32_t);
    return cel_cs_vca_get_volume(vca);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(FMOD_Studio_CelNative, "FMOD.Studio.CelNative", IL2C_TYPE_REFERENCE, sizeof(FMOD_Studio_CelNative), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
