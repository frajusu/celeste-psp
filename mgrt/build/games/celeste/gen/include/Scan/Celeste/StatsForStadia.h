// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public static class */ typedef struct Celeste_StatsForStadia Celeste_StatsForStadia;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Celeste_StatsForStadia_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.StatsForStadia

// [1-1-2] Class layout
/* public static class */ struct Celeste_StatsForStadia
{
    Celeste_StatsForStadia_VTABLE_DECL__* vptr0__;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_StatsForStadia_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_StatsForStadia);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.StatsForStadia

extern System_Collections_Generic_Dictionary_StadiaStat_String_** Celeste_StatsForStadia_statToString_HANDLER__(void);
/* private static */ #define Celeste_StatsForStadia_statToString_REF__ (Celeste_StatsForStadia_statToString_HANDLER__())

extern bool* Celeste_StatsForStadia_ready_HANDLER__(void);
/* private static */ #define Celeste_StatsForStadia_ready_REF__ (Celeste_StatsForStadia_ready_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.StatsForStadia

extern /* public static sealed */ void Celeste_StatsForStadia_MakeRequest(void);
extern /* public static sealed */ void Celeste_StatsForStadia_Increment__Celeste_StadiaStat_System_Int32(Celeste_StadiaStat stat, int32_t increment);
extern /* public static sealed */ void Celeste_StatsForStadia_SetIfLarger__Celeste_StadiaStat_System_Int32(Celeste_StadiaStat stat, int32_t value);
extern /* public static sealed */ void Celeste_StatsForStadia_BeginFrame__System_IntPtr(intptr_t handle);

#endif

#ifdef __cplusplus
}
#endif
