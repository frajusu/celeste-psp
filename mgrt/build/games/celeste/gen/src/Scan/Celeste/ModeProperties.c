// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.ModeProperties

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.ModeProperties

///////////////////////////////////////
// [3] Celeste.ModeProperties..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ModeProperties__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ModeProperties* stack0_0__;
} Celeste_ModeProperties__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ModeProperties__ctor(Celeste_ModeProperties* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ModeProperties__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_ModeProperties, "Celeste.ModeProperties", IL2C_TYPE_REFERENCE, sizeof(Celeste_ModeProperties), System_Object, 7, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ModeProperties, PoemID)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ModeProperties, Path)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ModeProperties, StrawberriesByCheckpoint)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ModeProperties, Checkpoints)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ModeProperties, MapData)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_ModeProperties, Celeste_PlayerInventory, Inventory)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_ModeProperties, AudioState)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
