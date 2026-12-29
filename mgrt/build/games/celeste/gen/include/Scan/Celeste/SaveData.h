// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_SaveData Celeste_SaveData;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Celeste_SaveData_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.SaveData

// [1-1-2] Class layout
/* public class */ struct Celeste_SaveData
{
    Celeste_SaveData_VTABLE_DECL__* vptr0__;
    System_String* Version;
    System_String* Name;
    int64_t Time;
    System_DateTime LastSave;
    bool CheatMode;
    bool AssistMode;
    bool VariantMode;
    Celeste_Assists Assists;
    System_String* TheoSisterName;
    int32_t UnlockedAreas;
    int32_t TotalDeaths;
    int32_t TotalStrawberries;
    int32_t TotalGoldenStrawberries;
    int32_t TotalJumps;
    int32_t TotalWallJumps;
    int32_t TotalDashes;
    System_Collections_Generic_HashSet_String_* Flags;
    System_Collections_Generic_List_String_* Poem;
    il2c_arraytype(System_Boolean)* SummitGems;
    bool RevealedChapter9;
    Celeste_AreaKey LastArea;
    Celeste_Session* CurrentSession;
    System_Collections_Generic_List_AreaStats_* Areas;
    int32_t FileSlot;
    bool DoNotSave;
    bool DebugMode;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_SaveData_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_SaveData);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.SaveData

extern int32_t* Celeste_SaveData_MaxStrawberries_HANDLER__(void);
/* public const */ #define Celeste_SaveData_MaxStrawberries_REF__ (Celeste_SaveData_MaxStrawberries_HANDLER__())

extern int32_t* Celeste_SaveData_MaxGoldenStrawberries_HANDLER__(void);
/* public const */ #define Celeste_SaveData_MaxGoldenStrawberries_REF__ (Celeste_SaveData_MaxGoldenStrawberries_HANDLER__())

extern int32_t* Celeste_SaveData_MaxStrawberriesDLC_HANDLER__(void);
/* public const */ #define Celeste_SaveData_MaxStrawberriesDLC_REF__ (Celeste_SaveData_MaxStrawberriesDLC_HANDLER__())

extern int32_t* Celeste_SaveData_MaxHeartGems_HANDLER__(void);
/* public const */ #define Celeste_SaveData_MaxHeartGems_REF__ (Celeste_SaveData_MaxHeartGems_HANDLER__())

extern int32_t* Celeste_SaveData_MaxCassettes_HANDLER__(void);
/* public const */ #define Celeste_SaveData_MaxCassettes_REF__ (Celeste_SaveData_MaxCassettes_HANDLER__())

extern int32_t* Celeste_SaveData_MaxCompletions_HANDLER__(void);
/* public const */ #define Celeste_SaveData_MaxCompletions_REF__ (Celeste_SaveData_MaxCompletions_HANDLER__())

extern Celeste_SaveData** Celeste_SaveData_Instance_HANDLER__(void);
/* public static */ #define Celeste_SaveData_Instance_REF__ (Celeste_SaveData_Instance_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.SaveData

extern /* public */ int32_t Celeste_SaveData_get_UnlockedModes(Celeste_SaveData* this__);
extern /* public */ int32_t Celeste_SaveData_get_MaxArea(Celeste_SaveData* this__);
extern /* public */ int32_t Celeste_SaveData_get_MaxAssistArea(Celeste_SaveData* this__);
extern /* public */ int32_t Celeste_SaveData_get_TotalHeartGems(Celeste_SaveData* this__);
extern /* public */ int32_t Celeste_SaveData_get_TotalCassettes(Celeste_SaveData* this__);
extern /* public */ int32_t Celeste_SaveData_get_TotalCompletions(Celeste_SaveData* this__);
extern /* public */ bool Celeste_SaveData_get_HasAllFullClears(Celeste_SaveData* this__);
extern /* public */ int32_t Celeste_SaveData_get_CompletionPercent(Celeste_SaveData* this__);
extern /* public static */ void Celeste_SaveData_Start__Celeste_SaveData_System_Int32(Celeste_SaveData* data, int32_t slot);
extern /* public static */ System_String* Celeste_SaveData_GetFilename__System_Int32(int32_t slot);
extern /* public static */ System_String* Celeste_SaveData_GetFilename(void);
extern /* public static */ void Celeste_SaveData_InitializeDebugMode__System_Boolean(bool loadExisting);
extern /* public static */ bool Celeste_SaveData_TryDelete__System_Int32(int32_t slot);
extern /* public */ void Celeste_SaveData_AfterInitialize(Celeste_SaveData* this__);
extern /* public */ void Celeste_SaveData_AssistModeChecks(Celeste_SaveData* this__);
extern /* public static */ void Celeste_SaveData_NoFileAssistChecks(void);
extern /* public */ void Celeste_SaveData_BeforeSave(Celeste_SaveData* this__);
extern /* public */ void Celeste_SaveData_StartSession__Celeste_Session(Celeste_SaveData* this__, Celeste_Session* session);
extern /* public */ void Celeste_SaveData_AddDeath__Celeste_AreaKey(Celeste_SaveData* this__, Celeste_AreaKey area);
extern /* public */ void Celeste_SaveData_AddStrawberry__Celeste_AreaKey_Celeste_EntityID_System_Boolean(Celeste_SaveData* this__, Celeste_AreaKey area, Celeste_EntityID strawberry, bool golden);
extern /* public */ void Celeste_SaveData_AddStrawberry__Celeste_EntityID_System_Boolean(Celeste_SaveData* this__, Celeste_EntityID strawberry, bool golden);
extern /* public */ bool Celeste_SaveData_CheckStrawberry__Celeste_AreaKey_Celeste_EntityID(Celeste_SaveData* this__, Celeste_AreaKey area, Celeste_EntityID strawberry);
extern /* public */ bool Celeste_SaveData_CheckStrawberry__Celeste_EntityID(Celeste_SaveData* this__, Celeste_EntityID strawberry);
extern /* public */ void Celeste_SaveData_AddTime__Celeste_AreaKey_System_Int64(Celeste_SaveData* this__, Celeste_AreaKey area, int64_t time);
extern /* public */ void Celeste_SaveData_RegisterHeartGem__Celeste_AreaKey(Celeste_SaveData* this__, Celeste_AreaKey area);
extern /* public */ void Celeste_SaveData_RegisterCassette__Celeste_AreaKey(Celeste_SaveData* this__, Celeste_AreaKey area);
extern /* public */ bool Celeste_SaveData_RegisterPoemEntry__System_String(Celeste_SaveData* this__, System_String* id);
extern /* public */ void Celeste_SaveData_RegisterSummitGem__System_Int32(Celeste_SaveData* this__, int32_t id);
extern /* public */ void Celeste_SaveData_RegisterCompletion__Celeste_Session(Celeste_SaveData* this__, Celeste_Session* session);
extern /* public */ bool Celeste_SaveData_SetCheckpoint__Celeste_AreaKey_System_String(Celeste_SaveData* this__, Celeste_AreaKey area, System_String* level);
extern /* public */ bool Celeste_SaveData_HasCheckpoint__Celeste_AreaKey_System_String(Celeste_SaveData* this__, Celeste_AreaKey area, System_String* level);
extern /* public */ bool Celeste_SaveData_FoundAnyCheckpoints__Celeste_AreaKey(Celeste_SaveData* this__, Celeste_AreaKey area);
extern /* public */ System_Collections_Generic_HashSet_String_* Celeste_SaveData_GetCheckpoints__Celeste_AreaKey(Celeste_SaveData* this__, Celeste_AreaKey area);
extern /* public */ bool Celeste_SaveData_HasFlag__System_String(Celeste_SaveData* this__, System_String* flag);
extern /* public */ void Celeste_SaveData_SetFlag__System_String(Celeste_SaveData* this__, System_String* flag);
extern /* public */ void Celeste_SaveData__ctor(Celeste_SaveData* this__);

#endif

#ifdef __cplusplus
}
#endif
