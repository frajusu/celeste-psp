// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public static class */ typedef struct Steamworks_SteamUserStats Steamworks_SteamUserStats;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Steamworks_SteamUserStats_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Steamworks.SteamUserStats

// [1-1-2] Class layout
/* public static class */ struct Steamworks_SteamUserStats
{
    Steamworks_SteamUserStats_VTABLE_DECL__* vptr0__;
};

// [1-5-1] VTable (Same as System.Object)
#define Steamworks_SteamUserStats_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Steamworks_SteamUserStats);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Steamworks.SteamUserStats

extern /* public static sealed */ bool Steamworks_SteamUserStats_GetAchievement__System_String_System_Boolean_REF(System_String* name, bool* achieved);
extern /* public static sealed */ bool Steamworks_SteamUserStats_SetAchievement__System_String(System_String* name);
extern /* public static sealed */ bool Steamworks_SteamUserStats_RequestCurrentStats(void);
extern /* public static sealed */ bool Steamworks_SteamUserStats_RequestGlobalStats__System_Int32(int32_t days);
extern /* public static sealed */ bool Steamworks_SteamUserStats_GetStat__System_String_System_Int32_REF(System_String* name, int32_t* data);
extern /* public static sealed */ bool Steamworks_SteamUserStats_SetStat__System_String_System_Int32(System_String* name, int32_t data);
extern /* public static sealed */ bool Steamworks_SteamUserStats_GetGlobalStat__System_String_System_Int64_REF(System_String* name, int64_t* data);
extern /* public static sealed */ bool Steamworks_SteamUserStats_StoreStats(void);

#endif

#ifdef __cplusplus
}
#endif
