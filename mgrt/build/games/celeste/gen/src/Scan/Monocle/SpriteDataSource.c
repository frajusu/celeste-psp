// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.SpriteDataSource

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.SpriteDataSource

///////////////////////////////////////
// [3] Monocle.SpriteDataSource..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_SpriteDataSource__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_SpriteDataSource* stack0_0__;
} Monocle_SpriteDataSource__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_SpriteDataSource__ctor(Monocle_SpriteDataSource* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_SpriteDataSource__ctor_EXECUTION_FRAME__ frame__ =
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
IL2C_RUNTIME_TYPE_BEGIN(Monocle_SpriteDataSource, "Monocle.SpriteDataSource", IL2C_TYPE_REFERENCE, sizeof(Monocle_SpriteDataSource), System_Object, 3, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_SpriteDataSource, XML)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_SpriteDataSource, Path)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_SpriteDataSource, OverridePath)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
