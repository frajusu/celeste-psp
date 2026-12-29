// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public enum */ typedef int32_t Celeste_Session_CoreModes;
/* public class */ typedef struct Celeste_Session Celeste_Session;
/* public class */ typedef struct Celeste_Session_Counter Celeste_Session_Counter;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Enum_VTABLE_DECL__ Celeste_Session_CoreModes_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Session_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_Session_Counter_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.Session.CoreModes

// [1-1-1] Enum layout
/* public enum */ static const Celeste_Session_CoreModes Celeste_Session_CoreModes_None = 0;
/* public enum */ static const Celeste_Session_CoreModes Celeste_Session_CoreModes_Hot = 1;
/* public enum */ static const Celeste_Session_CoreModes Celeste_Session_CoreModes_Cold = 2;

// [1-5-1] VTable (Same as System.Enum)
#define Celeste_Session_CoreModes_VTABLE__ System_Enum_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Session_CoreModes);

////////////////////////////////////////////////////////////
// [1] Celeste.Session

// [1-1-2] Class layout
/* public class */ struct Celeste_Session
{
    Celeste_Session_VTABLE_DECL__* vptr0__;
    Celeste_AreaKey Area;
    System_Nullable_Vector2_ RespawnPoint;
    Celeste_AudioState* Audio;
    Celeste_PlayerInventory Inventory;
    System_Collections_Generic_HashSet_String_* Flags;
    System_Collections_Generic_HashSet_String_* LevelFlags;
    System_Collections_Generic_HashSet_EntityID_* Strawberries;
    System_Collections_Generic_HashSet_EntityID_* DoNotLoad;
    System_Collections_Generic_HashSet_EntityID_* Keys;
    System_Collections_Generic_List_Session_Counter_* Counters;
    il2c_arraytype(System_Boolean)* SummitGems;
    Celeste_AreaStats* OldStats;
    bool UnlockedCSide;
    System_String* FurthestSeenLevel;
    bool BeatBestTime;
    System_String* Level;
    int64_t Time;
    bool StartedFromBeginning;
    int32_t Deaths;
    int32_t Dashes;
    int32_t DashesAtLevelStart;
    int32_t DeathsInCurrentLevel;
    bool InArea;
    System_String* StartCheckpoint;
    bool FirstLevel;
    bool Cassette;
    bool HeartGem;
    bool Dreaming;
    System_String* ColorGrade;
    float LightingAlphaAdd;
    float BloomBaseAdd;
    float DarkRoomAlpha;
    Celeste_Session_CoreModes CoreMode;
    bool GrabbedGolden;
    bool HitCheckpoint;
    bool JustStarted;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Session_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Session);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Session

extern /* public */ Celeste_MapData* Celeste_Session_get_MapData(Celeste_Session* this__);
extern /* public */ Celeste_LevelData* Celeste_Session_get_LevelData(Celeste_Session* this__);
extern /* public */ bool Celeste_Session_get_FullClear(Celeste_Session* this__);
extern /* public */ bool Celeste_Session_get_ShouldAdvance(Celeste_Session* this__);
extern /* public */ bool Celeste_Session_get_HasAllSummitGems(Celeste_Session* this__);
extern /* internal */ void Celeste_Session__ctor(Celeste_Session* this__);
extern /* public */ void Celeste_Session__ctor__Celeste_AreaKey_System_String_Celeste_AreaStats(Celeste_Session* this__, Celeste_AreaKey area, System_String* checkpoint, Celeste_AreaStats* oldStats);
extern /* public */ Celeste_Session* Celeste_Session_Restart__System_String(Celeste_Session* this__, System_String* intoLevel);
extern /* public */ void Celeste_Session_UpdateLevelStartDashes(Celeste_Session* this__);
extern /* public */ Microsoft_Xna_Framework_Vector2 Celeste_Session_GetSpawnPoint__Microsoft_Xna_Framework_Vector2(Celeste_Session* this__, Microsoft_Xna_Framework_Vector2 from);
extern /* public */ bool Celeste_Session_GetFlag__System_String(Celeste_Session* this__, System_String* flag);
extern /* public */ void Celeste_Session_SetFlag__System_String_System_Boolean(Celeste_Session* this__, System_String* flag, bool setTo);
extern /* public */ int32_t Celeste_Session_GetCounter__System_String(Celeste_Session* this__, System_String* counter);
extern /* public */ void Celeste_Session_SetCounter__System_String_System_Int32(Celeste_Session* this__, System_String* counter, int32_t value);
extern /* public */ void Celeste_Session_IncrementCounter__System_String(Celeste_Session* this__, System_String* counter);
extern /* public */ bool Celeste_Session_GetLevelFlag__System_String(Celeste_Session* this__, System_String* level);

////////////////////////////////////////////////////////////
// [1] Celeste.Session.Counter

// [1-1-2] Class layout
/* public class */ struct Celeste_Session_Counter
{
    Celeste_Session_Counter_VTABLE_DECL__* vptr0__;
    System_String* Key;
    int32_t Value;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_Session_Counter_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_Session_Counter);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Session.Counter

extern /* public */ void Celeste_Session_Counter__ctor(Celeste_Session_Counter* this__);

#endif

#ifdef __cplusplus
}
#endif
