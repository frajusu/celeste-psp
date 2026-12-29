// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.PlayerAnimMetadata

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.PlayerAnimMetadata

///////////////////////////////////////
// [3] Celeste.PlayerAnimMetadata..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_PlayerAnimMetadata__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_PlayerAnimMetadata* stack0_0__;
} Celeste_PlayerAnimMetadata__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_PlayerAnimMetadata__ctor(Celeste_PlayerAnimMetadata* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_PlayerAnimMetadata__ctor_EXECUTION_FRAME__ frame__ =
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
IL2C_RUNTIME_TYPE_BEGIN(Celeste_PlayerAnimMetadata, "Celeste.PlayerAnimMetadata", IL2C_TYPE_REFERENCE, sizeof(Celeste_PlayerAnimMetadata), System_Object, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_PlayerAnimMetadata, Microsoft_Xna_Framework_Vector2, HairOffset)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
