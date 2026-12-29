// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_AreaStats Celeste_AreaStats;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Celeste_AreaStats_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.AreaStats

// [1-1-2] Class layout
/* public class */ struct Celeste_AreaStats
{
    Celeste_AreaStats_VTABLE_DECL__* vptr0__;
    int32_t ID;
    bool Cassette;
    il2c_arraytype(Celeste_AreaModeStats)* Modes;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_AreaStats_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_AreaStats);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.AreaStats

extern /* public */ int32_t Celeste_AreaStats_get_TotalStrawberries(Celeste_AreaStats* this__);
extern /* public */ int32_t Celeste_AreaStats_get_TotalDeaths(Celeste_AreaStats* this__);
extern /* public */ int64_t Celeste_AreaStats_get_TotalTimePlayed(Celeste_AreaStats* this__);
extern /* public */ int32_t Celeste_AreaStats_get_BestTotalDeaths(Celeste_AreaStats* this__);
extern /* public */ int32_t Celeste_AreaStats_get_BestTotalDashes(Celeste_AreaStats* this__);
extern /* public */ int64_t Celeste_AreaStats_get_BestTotalTime(Celeste_AreaStats* this__);
extern /* public */ void Celeste_AreaStats__ctor__System_Int32(Celeste_AreaStats* this__, int32_t id);
extern /* private */ void Celeste_AreaStats__ctor(Celeste_AreaStats* this__);
extern /* public */ Celeste_AreaStats* Celeste_AreaStats_Clone(Celeste_AreaStats* this__);
extern /* public */ void Celeste_AreaStats_CleanCheckpoints(Celeste_AreaStats* this__);

#endif

#ifdef __cplusplus
}
#endif
