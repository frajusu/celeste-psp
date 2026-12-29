// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public static class */ typedef struct Steamworks_SteamApps Steamworks_SteamApps;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Steamworks_SteamApps_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Steamworks.SteamApps

// [1-1-2] Class layout
/* public static class */ struct Steamworks_SteamApps
{
    Steamworks_SteamApps_VTABLE_DECL__* vptr0__;
};

// [1-5-1] VTable (Same as System.Object)
#define Steamworks_SteamApps_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Steamworks_SteamApps);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Steamworks.SteamApps

extern /* public static sealed */ System_String* Steamworks_SteamApps_GetCurrentGameLanguage(void);

#endif

#ifdef __cplusplus
}
#endif
