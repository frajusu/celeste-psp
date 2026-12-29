// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: FMOD.RESULT

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: FMOD.RESULT

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Enum)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(FMOD_RESULT, "FMOD.RESULT", IL2C_TYPE_INTEGER, sizeof(FMOD_RESULT), System_Enum, 0, 0)
    (uintptr_t)82,
    (uintptr_t)(intptr_t)(0), (uintptr_t)"OK",
    (uintptr_t)(intptr_t)(1), (uintptr_t)"ERR_BADCOMMAND",
    (uintptr_t)(intptr_t)(2), (uintptr_t)"ERR_CHANNEL_ALLOC",
    (uintptr_t)(intptr_t)(3), (uintptr_t)"ERR_CHANNEL_STOLEN",
    (uintptr_t)(intptr_t)(4), (uintptr_t)"ERR_DMA",
    (uintptr_t)(intptr_t)(5), (uintptr_t)"ERR_DSP_CONNECTION",
    (uintptr_t)(intptr_t)(6), (uintptr_t)"ERR_DSP_DONTPROCESS",
    (uintptr_t)(intptr_t)(7), (uintptr_t)"ERR_DSP_FORMAT",
    (uintptr_t)(intptr_t)(8), (uintptr_t)"ERR_DSP_INUSE",
    (uintptr_t)(intptr_t)(9), (uintptr_t)"ERR_DSP_NOTFOUND",
    (uintptr_t)(intptr_t)(10), (uintptr_t)"ERR_DSP_RESERVED",
    (uintptr_t)(intptr_t)(11), (uintptr_t)"ERR_DSP_SILENCE",
    (uintptr_t)(intptr_t)(12), (uintptr_t)"ERR_DSP_TYPE",
    (uintptr_t)(intptr_t)(13), (uintptr_t)"ERR_FILE_BAD",
    (uintptr_t)(intptr_t)(14), (uintptr_t)"ERR_FILE_COULDNOTSEEK",
    (uintptr_t)(intptr_t)(15), (uintptr_t)"ERR_FILE_DISKEJECTED",
    (uintptr_t)(intptr_t)(16), (uintptr_t)"ERR_FILE_EOF",
    (uintptr_t)(intptr_t)(17), (uintptr_t)"ERR_FILE_ENDOFDATA",
    (uintptr_t)(intptr_t)(18), (uintptr_t)"ERR_FILE_NOTFOUND",
    (uintptr_t)(intptr_t)(19), (uintptr_t)"ERR_FORMAT",
    (uintptr_t)(intptr_t)(20), (uintptr_t)"ERR_HEADER_MISMATCH",
    (uintptr_t)(intptr_t)(21), (uintptr_t)"ERR_HTTP",
    (uintptr_t)(intptr_t)(22), (uintptr_t)"ERR_HTTP_ACCESS",
    (uintptr_t)(intptr_t)(23), (uintptr_t)"ERR_HTTP_PROXY_AUTH",
    (uintptr_t)(intptr_t)(24), (uintptr_t)"ERR_HTTP_SERVER_ERROR",
    (uintptr_t)(intptr_t)(25), (uintptr_t)"ERR_HTTP_TIMEOUT",
    (uintptr_t)(intptr_t)(26), (uintptr_t)"ERR_INITIALIZATION",
    (uintptr_t)(intptr_t)(27), (uintptr_t)"ERR_INITIALIZED",
    (uintptr_t)(intptr_t)(28), (uintptr_t)"ERR_INTERNAL",
    (uintptr_t)(intptr_t)(29), (uintptr_t)"ERR_INVALID_FLOAT",
    (uintptr_t)(intptr_t)(30), (uintptr_t)"ERR_INVALID_HANDLE",
    (uintptr_t)(intptr_t)(31), (uintptr_t)"ERR_INVALID_PARAM",
    (uintptr_t)(intptr_t)(32), (uintptr_t)"ERR_INVALID_POSITION",
    (uintptr_t)(intptr_t)(33), (uintptr_t)"ERR_INVALID_SPEAKER",
    (uintptr_t)(intptr_t)(34), (uintptr_t)"ERR_INVALID_SYNCPOINT",
    (uintptr_t)(intptr_t)(35), (uintptr_t)"ERR_INVALID_THREAD",
    (uintptr_t)(intptr_t)(36), (uintptr_t)"ERR_INVALID_VECTOR",
    (uintptr_t)(intptr_t)(37), (uintptr_t)"ERR_MAXAUDIBLE",
    (uintptr_t)(intptr_t)(38), (uintptr_t)"ERR_MEMORY",
    (uintptr_t)(intptr_t)(39), (uintptr_t)"ERR_MEMORY_CANTPOINT",
    (uintptr_t)(intptr_t)(40), (uintptr_t)"ERR_NEEDS3D",
    (uintptr_t)(intptr_t)(41), (uintptr_t)"ERR_NEEDSHARDWARE",
    (uintptr_t)(intptr_t)(42), (uintptr_t)"ERR_NET_CONNECT",
    (uintptr_t)(intptr_t)(43), (uintptr_t)"ERR_NET_SOCKET_ERROR",
    (uintptr_t)(intptr_t)(44), (uintptr_t)"ERR_NET_URL",
    (uintptr_t)(intptr_t)(45), (uintptr_t)"ERR_NET_WOULD_BLOCK",
    (uintptr_t)(intptr_t)(46), (uintptr_t)"ERR_NOTREADY",
    (uintptr_t)(intptr_t)(47), (uintptr_t)"ERR_OUTPUT_ALLOCATED",
    (uintptr_t)(intptr_t)(48), (uintptr_t)"ERR_OUTPUT_CREATEBUFFER",
    (uintptr_t)(intptr_t)(49), (uintptr_t)"ERR_OUTPUT_DRIVERCALL",
    (uintptr_t)(intptr_t)(50), (uintptr_t)"ERR_OUTPUT_FORMAT",
    (uintptr_t)(intptr_t)(51), (uintptr_t)"ERR_OUTPUT_INIT",
    (uintptr_t)(intptr_t)(52), (uintptr_t)"ERR_OUTPUT_NODRIVERS",
    (uintptr_t)(intptr_t)(53), (uintptr_t)"ERR_PLUGIN",
    (uintptr_t)(intptr_t)(54), (uintptr_t)"ERR_PLUGIN_MISSING",
    (uintptr_t)(intptr_t)(55), (uintptr_t)"ERR_PLUGIN_RESOURCE",
    (uintptr_t)(intptr_t)(56), (uintptr_t)"ERR_PLUGIN_VERSION",
    (uintptr_t)(intptr_t)(57), (uintptr_t)"ERR_RECORD",
    (uintptr_t)(intptr_t)(58), (uintptr_t)"ERR_REVERB_CHANNELGROUP",
    (uintptr_t)(intptr_t)(59), (uintptr_t)"ERR_REVERB_INSTANCE",
    (uintptr_t)(intptr_t)(60), (uintptr_t)"ERR_SUBSOUNDS",
    (uintptr_t)(intptr_t)(61), (uintptr_t)"ERR_SUBSOUND_ALLOCATED",
    (uintptr_t)(intptr_t)(62), (uintptr_t)"ERR_SUBSOUND_CANTMOVE",
    (uintptr_t)(intptr_t)(63), (uintptr_t)"ERR_TAGNOTFOUND",
    (uintptr_t)(intptr_t)(64), (uintptr_t)"ERR_TOOMANYCHANNELS",
    (uintptr_t)(intptr_t)(65), (uintptr_t)"ERR_TRUNCATED",
    (uintptr_t)(intptr_t)(66), (uintptr_t)"ERR_UNIMPLEMENTED",
    (uintptr_t)(intptr_t)(67), (uintptr_t)"ERR_UNINITIALIZED",
    (uintptr_t)(intptr_t)(68), (uintptr_t)"ERR_UNSUPPORTED",
    (uintptr_t)(intptr_t)(69), (uintptr_t)"ERR_VERSION",
    (uintptr_t)(intptr_t)(70), (uintptr_t)"ERR_EVENT_ALREADY_LOADED",
    (uintptr_t)(intptr_t)(71), (uintptr_t)"ERR_EVENT_LIVEUPDATE_BUSY",
    (uintptr_t)(intptr_t)(72), (uintptr_t)"ERR_EVENT_LIVEUPDATE_MISMATCH",
    (uintptr_t)(intptr_t)(73), (uintptr_t)"ERR_EVENT_LIVEUPDATE_TIMEOUT",
    (uintptr_t)(intptr_t)(74), (uintptr_t)"ERR_EVENT_NOTFOUND",
    (uintptr_t)(intptr_t)(75), (uintptr_t)"ERR_STUDIO_UNINITIALIZED",
    (uintptr_t)(intptr_t)(76), (uintptr_t)"ERR_STUDIO_NOT_LOADED",
    (uintptr_t)(intptr_t)(77), (uintptr_t)"ERR_INVALID_STRING",
    (uintptr_t)(intptr_t)(78), (uintptr_t)"ERR_ALREADY_LOCKED",
    (uintptr_t)(intptr_t)(79), (uintptr_t)"ERR_NOT_LOCKED",
    (uintptr_t)(intptr_t)(80), (uintptr_t)"ERR_RECORD_DISCONNECTED",
    (uintptr_t)(intptr_t)(81), (uintptr_t)"ERR_TOOMANYSAMPLES",
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
