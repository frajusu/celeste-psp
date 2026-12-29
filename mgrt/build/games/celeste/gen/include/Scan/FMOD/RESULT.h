// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public enum */ typedef int32_t FMOD_RESULT;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Enum_VTABLE_DECL__ FMOD_RESULT_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] FMOD.RESULT

// [1-1-1] Enum layout
/* public enum */ static const FMOD_RESULT FMOD_RESULT_OK = 0;
/* public enum */ static const FMOD_RESULT FMOD_RESULT_ERR_BADCOMMAND = 1;
/* public enum */ static const FMOD_RESULT FMOD_RESULT_ERR_CHANNEL_ALLOC = 2;
/* public enum */ static const FMOD_RESULT FMOD_RESULT_ERR_CHANNEL_STOLEN = 3;
/* public enum */ static const FMOD_RESULT FMOD_RESULT_ERR_DMA = 4;
/* public enum */ static const FMOD_RESULT FMOD_RESULT_ERR_DSP_CONNECTION = 5;
/* public enum */ static const FMOD_RESULT FMOD_RESULT_ERR_DSP_DONTPROCESS = 6;
/* public enum */ static const FMOD_RESULT FMOD_RESULT_ERR_DSP_FORMAT = 7;
/* public enum */ static const FMOD_RESULT FMOD_RESULT_ERR_DSP_INUSE = 8;
/* public enum */ static const FMOD_RESULT FMOD_RESULT_ERR_DSP_NOTFOUND = 9;
/* public enum */ static const FMOD_RESULT FMOD_RESULT_ERR_DSP_RESERVED = 10;
/* public enum */ static const FMOD_RESULT FMOD_RESULT_ERR_DSP_SILENCE = 11;
/* public enum */ static const FMOD_RESULT FMOD_RESULT_ERR_DSP_TYPE = 12;
/* public enum */ static const FMOD_RESULT FMOD_RESULT_ERR_FILE_BAD = 13;
/* public enum */ static const FMOD_RESULT FMOD_RESULT_ERR_FILE_COULDNOTSEEK = 14;
/* public enum */ static const FMOD_RESULT FMOD_RESULT_ERR_FILE_DISKEJECTED = 15;
/* public enum */ static const FMOD_RESULT FMOD_RESULT_ERR_FILE_EOF = 16;
/* public enum */ static const FMOD_RESULT FMOD_RESULT_ERR_FILE_ENDOFDATA = 17;
/* public enum */ static const FMOD_RESULT FMOD_RESULT_ERR_FILE_NOTFOUND = 18;
/* public enum */ static const FMOD_RESULT FMOD_RESULT_ERR_FORMAT = 19;
/* public enum */ static const FMOD_RESULT FMOD_RESULT_ERR_HEADER_MISMATCH = 20;
/* public enum */ static const FMOD_RESULT FMOD_RESULT_ERR_HTTP = 21;
/* public enum */ static const FMOD_RESULT FMOD_RESULT_ERR_HTTP_ACCESS = 22;
/* public enum */ static const FMOD_RESULT FMOD_RESULT_ERR_HTTP_PROXY_AUTH = 23;
/* public enum */ static const FMOD_RESULT FMOD_RESULT_ERR_HTTP_SERVER_ERROR = 24;
/* public enum */ static const FMOD_RESULT FMOD_RESULT_ERR_HTTP_TIMEOUT = 25;
/* public enum */ static const FMOD_RESULT FMOD_RESULT_ERR_INITIALIZATION = 26;
/* public enum */ static const FMOD_RESULT FMOD_RESULT_ERR_INITIALIZED = 27;
/* public enum */ static const FMOD_RESULT FMOD_RESULT_ERR_INTERNAL = 28;
/* public enum */ static const FMOD_RESULT FMOD_RESULT_ERR_INVALID_FLOAT = 29;
/* public enum */ static const FMOD_RESULT FMOD_RESULT_ERR_INVALID_HANDLE = 30;
/* public enum */ static const FMOD_RESULT FMOD_RESULT_ERR_INVALID_PARAM = 31;
/* public enum */ static const FMOD_RESULT FMOD_RESULT_ERR_INVALID_POSITION = 32;
/* public enum */ static const FMOD_RESULT FMOD_RESULT_ERR_INVALID_SPEAKER = 33;
/* public enum */ static const FMOD_RESULT FMOD_RESULT_ERR_INVALID_SYNCPOINT = 34;
/* public enum */ static const FMOD_RESULT FMOD_RESULT_ERR_INVALID_THREAD = 35;
/* public enum */ static const FMOD_RESULT FMOD_RESULT_ERR_INVALID_VECTOR = 36;
/* public enum */ static const FMOD_RESULT FMOD_RESULT_ERR_MAXAUDIBLE = 37;
/* public enum */ static const FMOD_RESULT FMOD_RESULT_ERR_MEMORY = 38;
/* public enum */ static const FMOD_RESULT FMOD_RESULT_ERR_MEMORY_CANTPOINT = 39;
/* public enum */ static const FMOD_RESULT FMOD_RESULT_ERR_NEEDS3D = 40;
/* public enum */ static const FMOD_RESULT FMOD_RESULT_ERR_NEEDSHARDWARE = 41;
/* public enum */ static const FMOD_RESULT FMOD_RESULT_ERR_NET_CONNECT = 42;
/* public enum */ static const FMOD_RESULT FMOD_RESULT_ERR_NET_SOCKET_ERROR = 43;
/* public enum */ static const FMOD_RESULT FMOD_RESULT_ERR_NET_URL = 44;
/* public enum */ static const FMOD_RESULT FMOD_RESULT_ERR_NET_WOULD_BLOCK = 45;
/* public enum */ static const FMOD_RESULT FMOD_RESULT_ERR_NOTREADY = 46;
/* public enum */ static const FMOD_RESULT FMOD_RESULT_ERR_OUTPUT_ALLOCATED = 47;
/* public enum */ static const FMOD_RESULT FMOD_RESULT_ERR_OUTPUT_CREATEBUFFER = 48;
/* public enum */ static const FMOD_RESULT FMOD_RESULT_ERR_OUTPUT_DRIVERCALL = 49;
/* public enum */ static const FMOD_RESULT FMOD_RESULT_ERR_OUTPUT_FORMAT = 50;
/* public enum */ static const FMOD_RESULT FMOD_RESULT_ERR_OUTPUT_INIT = 51;
/* public enum */ static const FMOD_RESULT FMOD_RESULT_ERR_OUTPUT_NODRIVERS = 52;
/* public enum */ static const FMOD_RESULT FMOD_RESULT_ERR_PLUGIN = 53;
/* public enum */ static const FMOD_RESULT FMOD_RESULT_ERR_PLUGIN_MISSING = 54;
/* public enum */ static const FMOD_RESULT FMOD_RESULT_ERR_PLUGIN_RESOURCE = 55;
/* public enum */ static const FMOD_RESULT FMOD_RESULT_ERR_PLUGIN_VERSION = 56;
/* public enum */ static const FMOD_RESULT FMOD_RESULT_ERR_RECORD = 57;
/* public enum */ static const FMOD_RESULT FMOD_RESULT_ERR_REVERB_CHANNELGROUP = 58;
/* public enum */ static const FMOD_RESULT FMOD_RESULT_ERR_REVERB_INSTANCE = 59;
/* public enum */ static const FMOD_RESULT FMOD_RESULT_ERR_SUBSOUNDS = 60;
/* public enum */ static const FMOD_RESULT FMOD_RESULT_ERR_SUBSOUND_ALLOCATED = 61;
/* public enum */ static const FMOD_RESULT FMOD_RESULT_ERR_SUBSOUND_CANTMOVE = 62;
/* public enum */ static const FMOD_RESULT FMOD_RESULT_ERR_TAGNOTFOUND = 63;
/* public enum */ static const FMOD_RESULT FMOD_RESULT_ERR_TOOMANYCHANNELS = 64;
/* public enum */ static const FMOD_RESULT FMOD_RESULT_ERR_TRUNCATED = 65;
/* public enum */ static const FMOD_RESULT FMOD_RESULT_ERR_UNIMPLEMENTED = 66;
/* public enum */ static const FMOD_RESULT FMOD_RESULT_ERR_UNINITIALIZED = 67;
/* public enum */ static const FMOD_RESULT FMOD_RESULT_ERR_UNSUPPORTED = 68;
/* public enum */ static const FMOD_RESULT FMOD_RESULT_ERR_VERSION = 69;
/* public enum */ static const FMOD_RESULT FMOD_RESULT_ERR_EVENT_ALREADY_LOADED = 70;
/* public enum */ static const FMOD_RESULT FMOD_RESULT_ERR_EVENT_LIVEUPDATE_BUSY = 71;
/* public enum */ static const FMOD_RESULT FMOD_RESULT_ERR_EVENT_LIVEUPDATE_MISMATCH = 72;
/* public enum */ static const FMOD_RESULT FMOD_RESULT_ERR_EVENT_LIVEUPDATE_TIMEOUT = 73;
/* public enum */ static const FMOD_RESULT FMOD_RESULT_ERR_EVENT_NOTFOUND = 74;
/* public enum */ static const FMOD_RESULT FMOD_RESULT_ERR_STUDIO_UNINITIALIZED = 75;
/* public enum */ static const FMOD_RESULT FMOD_RESULT_ERR_STUDIO_NOT_LOADED = 76;
/* public enum */ static const FMOD_RESULT FMOD_RESULT_ERR_INVALID_STRING = 77;
/* public enum */ static const FMOD_RESULT FMOD_RESULT_ERR_ALREADY_LOCKED = 78;
/* public enum */ static const FMOD_RESULT FMOD_RESULT_ERR_NOT_LOCKED = 79;
/* public enum */ static const FMOD_RESULT FMOD_RESULT_ERR_RECORD_DISCONNECTED = 80;
/* public enum */ static const FMOD_RESULT FMOD_RESULT_ERR_TOOMANYSAMPLES = 81;

// [1-5-1] VTable (Same as System.Enum)
#define FMOD_RESULT_VTABLE__ System_Enum_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(FMOD_RESULT);

#endif

#ifdef __cplusplus
}
#endif
