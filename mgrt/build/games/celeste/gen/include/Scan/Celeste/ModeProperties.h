// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_ModeProperties Celeste_ModeProperties;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Celeste_ModeProperties_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.ModeProperties

// [1-1-2] Class layout
/* public class */ struct Celeste_ModeProperties
{
    Celeste_ModeProperties_VTABLE_DECL__* vptr0__;
    System_String* PoemID;
    System_String* Path;
    int32_t TotalStrawberries;
    int32_t StartStrawberries;
    System_Runtime_CompilerServices_MgrtArray2_EntityData_* StrawberriesByCheckpoint;
    il2c_arraytype(Celeste_CheckpointData)* Checkpoints;
    Celeste_MapData* MapData;
    Celeste_PlayerInventory Inventory;
    Celeste_AudioState* AudioState;
    bool IgnoreLevelAudioLayerData;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_ModeProperties_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_ModeProperties);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ModeProperties

extern /* public */ void Celeste_ModeProperties__ctor(Celeste_ModeProperties* this__);

#endif

#ifdef __cplusplus
}
#endif
