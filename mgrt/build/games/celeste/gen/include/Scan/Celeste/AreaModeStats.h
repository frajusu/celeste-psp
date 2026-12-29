// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_AreaModeStats Celeste_AreaModeStats;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Celeste_AreaModeStats_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.AreaModeStats

// [1-1-2] Class layout
/* public class */ struct Celeste_AreaModeStats
{
    Celeste_AreaModeStats_VTABLE_DECL__* vptr0__;
    int32_t TotalStrawberries;
    bool Completed;
    bool SingleRunCompleted;
    bool FullClear;
    int32_t Deaths;
    int64_t TimePlayed;
    int64_t BestTime;
    int64_t BestFullClearTime;
    int32_t BestDashes;
    int32_t BestDeaths;
    bool HeartGem;
    System_Collections_Generic_HashSet_EntityID_* Strawberries;
    System_Collections_Generic_HashSet_String_* Checkpoints;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_AreaModeStats_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_AreaModeStats);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.AreaModeStats

extern /* public */ Celeste_AreaModeStats* Celeste_AreaModeStats_Clone(Celeste_AreaModeStats* this__);
extern /* public */ void Celeste_AreaModeStats__ctor(Celeste_AreaModeStats* this__);

#endif

#ifdef __cplusplus
}
#endif
