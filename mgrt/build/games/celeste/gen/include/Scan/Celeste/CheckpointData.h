// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_CheckpointData Celeste_CheckpointData;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Celeste_CheckpointData_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.CheckpointData

// [1-1-2] Class layout
/* public class */ struct Celeste_CheckpointData
{
    Celeste_CheckpointData_VTABLE_DECL__* vptr0__;
    System_String* Level;
    System_String* Name;
    bool Dreaming;
    int32_t Strawberries;
    System_String* ColorGrade;
    System_Nullable_PlayerInventory_ Inventory;
    Celeste_AudioState* AudioState;
    System_Collections_Generic_HashSet_String_* Flags;
    System_Nullable_Session_CoreModes_ CoreMode;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_CheckpointData_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CheckpointData);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CheckpointData

extern /* public */ void Celeste_CheckpointData__ctor__System_String_System_String_System_Nullable_PlayerInventory__System_Boolean_Celeste_AudioState(Celeste_CheckpointData* this__, System_String* level, System_String* name, System_Nullable_PlayerInventory_ inventory, bool dreaming, Celeste_AudioState* audioState);

#endif

#ifdef __cplusplus
}
#endif
