// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.CheckpointData

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.CheckpointData

///////////////////////////////////////
// [3] Celeste.CheckpointData..ctor(System.String,System.String,System.Nullable(PlayerInventory),System.Boolean,Celeste.AudioState)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_CheckpointData__ctor__System_String_System_String_System_Nullable_PlayerInventory__System_Boolean_Celeste_AudioState_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_CheckpointData* stack0_0__;
    System_String* stack1_0__;
    Celeste_AudioState* stack1_3__;
} Celeste_CheckpointData__ctor__System_String_System_String_System_Nullable_PlayerInventory__System_Boolean_Celeste_AudioState_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_CheckpointData__ctor__System_String_System_String_System_Nullable_PlayerInventory__System_Boolean_Celeste_AudioState(Celeste_CheckpointData* this__, System_String* level, System_String* name, System_Nullable_PlayerInventory_ inventory, bool dreaming, Celeste_AudioState* audioState)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Nullable_Session_CoreModes_* stack0_1__;
    System_Nullable_PlayerInventory_ stack1_1__;
    bool stack1_2__;
    untyped_ptr stack1_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_CheckpointData__ctor__System_String_System_String_System_Nullable_PlayerInventory__System_Boolean_Celeste_AudioState_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = level;
    frame__.stack0_0__->Level = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = name;
    frame__.stack0_0__->Name = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = inventory;
    frame__.stack0_0__->Inventory = stack1_1__;
    frame__.stack0_0__ = this__;
    stack1_2__ = dreaming;
    frame__.stack0_0__->Dreaming = stack1_2__;
    frame__.stack0_0__ = this__;
    frame__.stack1_3__ = audioState;
    frame__.stack0_0__->AudioState = frame__.stack1_3__;
    frame__.stack0_0__ = this__;
    stack0_1__ = &frame__.stack0_0__->CoreMode;
    memset(stack0_1__, 0x00, sizeof(System_Nullable_Session_CoreModes_));
    frame__.stack0_0__ = this__;
    stack1_4__ = NULL;
    frame__.stack0_0__->ColorGrade = (System_String*)stack1_4__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_CheckpointData, "Celeste.CheckpointData", IL2C_TYPE_REFERENCE, sizeof(Celeste_CheckpointData), System_Object, 7, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CheckpointData, Level)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CheckpointData, Name)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CheckpointData, ColorGrade)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CheckpointData, System_Nullable_PlayerInventory_, Inventory)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CheckpointData, AudioState)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_CheckpointData, Flags)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_CheckpointData, System_Nullable_Session_CoreModes_, CoreMode)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
