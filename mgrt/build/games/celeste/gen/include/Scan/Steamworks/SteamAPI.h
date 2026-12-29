// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public static class */ typedef struct Steamworks_SteamAPI Steamworks_SteamAPI;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Steamworks_SteamAPI_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Steamworks.SteamAPI

// [1-1-2] Class layout
/* public static class */ struct Steamworks_SteamAPI
{
    Steamworks_SteamAPI_VTABLE_DECL__* vptr0__;
};

// [1-5-1] VTable (Same as System.Object)
#define Steamworks_SteamAPI_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Steamworks_SteamAPI);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Steamworks.SteamAPI

extern /* public static sealed */ bool Steamworks_SteamAPI_RestartAppIfNecessary__Steamworks_AppId_t(Steamworks_AppId_t id);
extern /* public static sealed */ bool Steamworks_SteamAPI_Init(void);
extern /* public static sealed */ void Steamworks_SteamAPI_RunCallbacks(void);
extern /* public static sealed */ void Steamworks_SteamAPI_Shutdown(void);

#endif

#ifdef __cplusplus
}
#endif
