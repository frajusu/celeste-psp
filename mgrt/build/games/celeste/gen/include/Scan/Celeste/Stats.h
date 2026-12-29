// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public static class */ typedef struct Celeste_Stats Celeste_Stats;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Celeste_Stats_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.Stats

// [1-1-2] Class layout
/* public static class */ struct Celeste_Stats
{
    Celeste_Stats_VTABLE_DECL__* vptr0__;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Stats_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Stats);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.Stats

extern System_Collections_Generic_Dictionary_Stat_String_** Celeste_Stats_statToString_HANDLER__(void);
/* private static */ #define Celeste_Stats_statToString_REF__ (Celeste_Stats_statToString_HANDLER__())

extern bool* Celeste_Stats_ready_HANDLER__(void);
/* private static */ #define Celeste_Stats_ready_REF__ (Celeste_Stats_ready_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Stats

extern /* public static sealed */ void Celeste_Stats_MakeRequest(void);
extern /* public static sealed */ bool Celeste_Stats_Has(void);
extern /* public static sealed */ void Celeste_Stats_Increment__Celeste_Stat_System_Int32(Celeste_Stat stat, int32_t increment);
extern /* public static sealed */ int32_t Celeste_Stats_Local__Celeste_Stat(Celeste_Stat stat);
extern /* public static sealed */ int64_t Celeste_Stats_Global__Celeste_Stat(Celeste_Stat stat);
extern /* public static sealed */ void Celeste_Stats_Store(void);
extern /* public static sealed */ System_String* Celeste_Stats_Name__Celeste_Stat(Celeste_Stat stat);

#endif

#ifdef __cplusplus
}
#endif
