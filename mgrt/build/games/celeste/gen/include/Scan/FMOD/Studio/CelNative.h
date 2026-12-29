// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* internal static class */ typedef struct FMOD_Studio_CelNative FMOD_Studio_CelNative;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ FMOD_Studio_CelNative_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] FMOD.Studio.CelNative

// [1-1-2] Class layout
/* internal static class */ struct FMOD_Studio_CelNative
{
    FMOD_Studio_CelNative_VTABLE_DECL__* vptr0__;
};

// [1-5-1] VTable (Same as System.Object)
#define FMOD_Studio_CelNative_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(FMOD_Studio_CelNative);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: FMOD.Studio.CelNative

extern /* internal static extern */ int32_t FMOD_Studio_CelNative_cel_cs_find_event__System_String(System_String* path);
extern /* internal static extern */ int32_t FMOD_Studio_CelNative_cel_cs_event_is3d__System_Int32(int32_t eventIndex);
extern /* internal static extern */ int32_t FMOD_Studio_CelNative_cel_cs_event_isoneshot__System_Int32(int32_t eventIndex);
extern /* internal static extern */ int32_t FMOD_Studio_CelNative_cel_cs_event_instance_count__System_Int32(int32_t eventIndex);
extern /* internal static extern */ int32_t FMOD_Studio_CelNative_cel_cs_instance_create__System_Int32(int32_t eventIndex);
extern /* internal static extern */ int32_t FMOD_Studio_CelNative_cel_cs_instance_start__System_Int32(int32_t handle);
extern /* internal static extern */ int32_t FMOD_Studio_CelNative_cel_cs_instance_stop__System_Int32_System_Int32(int32_t handle, int32_t allowFadeout);
extern /* internal static extern */ int32_t FMOD_Studio_CelNative_cel_cs_instance_release__System_Int32(int32_t handle);
extern /* internal static extern */ int32_t FMOD_Studio_CelNative_cel_cs_instance_set_paused__System_Int32_System_Int32(int32_t handle, int32_t paused);
extern /* internal static extern */ int32_t FMOD_Studio_CelNative_cel_cs_instance_get_paused__System_Int32(int32_t handle);
extern /* internal static extern */ int32_t FMOD_Studio_CelNative_cel_cs_instance_set_volume__System_Int32_System_Single(int32_t handle, float volume);
extern /* internal static extern */ int32_t FMOD_Studio_CelNative_cel_cs_instance_set_param__System_Int32_System_String_System_Single(int32_t handle, System_String* name, float value);
extern /* internal static extern */ int32_t FMOD_Studio_CelNative_cel_cs_instance_get_state__System_Int32(int32_t handle);
extern /* internal static extern */ int32_t FMOD_Studio_CelNative_cel_cs_instance_set_pos__System_Int32_System_Single_System_Single_System_Single(int32_t handle, float x, float y, float z);
extern /* internal static extern */ int32_t FMOD_Studio_CelNative_cel_cs_find_bus__System_String(System_String* path);
extern /* internal static extern */ int32_t FMOD_Studio_CelNative_cel_cs_bus_set_paused__System_Int32_System_Int32(int32_t bus, int32_t paused);
extern /* internal static extern */ int32_t FMOD_Studio_CelNative_cel_cs_bus_get_paused__System_Int32(int32_t bus);
extern /* internal static extern */ int32_t FMOD_Studio_CelNative_cel_cs_bus_set_mute__System_Int32_System_Int32(int32_t bus, int32_t mute);
extern /* internal static extern */ int32_t FMOD_Studio_CelNative_cel_cs_bus_stop_all__System_Int32_System_Int32(int32_t bus, int32_t immediate);
extern /* internal static extern */ int32_t FMOD_Studio_CelNative_cel_cs_find_vca__System_String(System_String* path);
extern /* internal static extern */ int32_t FMOD_Studio_CelNative_cel_cs_vca_set_volume__System_Int32_System_Single(int32_t vca, float volume);
extern /* internal static extern */ float FMOD_Studio_CelNative_cel_cs_vca_get_volume__System_Int32(int32_t vca);

#endif

#ifdef __cplusplus
}
#endif
