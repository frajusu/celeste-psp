// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.MountainState

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.MountainState

///////////////////////////////////////
// [3] Celeste.MountainState..ctor(Monocle.VirtualTexture,Monocle.VirtualTexture,System.Array<Monocle.VirtualTexture>,Microsoft.Xna.Framework.Color)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_MountainState__ctor__Monocle_VirtualTexture_Monocle_VirtualTexture_System_Array__Monocle_VirtualTexture_Microsoft_Xna_Framework_Color_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_MountainState* stack0_0__;
    Monocle_VirtualTexture* stack1_0__;
    il2c_arraytype(Monocle_VirtualTexture)* stack1_1__;
    Celeste_Skybox* stack1_2__;
} Celeste_MountainState__ctor__Monocle_VirtualTexture_Monocle_VirtualTexture_System_Array__Monocle_VirtualTexture_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_MountainState__ctor__Monocle_VirtualTexture_Monocle_VirtualTexture_System_Array__Monocle_VirtualTexture_Microsoft_Xna_Framework_Color(Celeste_MountainState* this__, Monocle_VirtualTexture* terrainTexture, Monocle_VirtualTexture* buildingsTexture, il2c_arraytype(Monocle_VirtualTexture)* skyboxFaces, Microsoft_Xna_Framework_Color fogColor)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Color stack1_3__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_MountainState__ctor__Monocle_VirtualTexture_Monocle_VirtualTexture_System_Array__Monocle_VirtualTexture_Microsoft_Xna_Framework_Color_EXECUTION_FRAME__ frame__ =
        { NULL, 4 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = terrainTexture;
    frame__.stack0_0__->TerrainTexture = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = buildingsTexture;
    frame__.stack0_0__->BuildingsTexture = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_1__ = skyboxFaces;
    stack2_0__ = 25.0f;
    frame__.stack1_2__ = il2c_get_uninitialized_object(Celeste_Skybox);
    Celeste_Skybox__ctor__System_Array__Monocle_VirtualTexture_System_Single(frame__.stack1_2__, frame__.stack1_1__, stack2_0__);
    frame__.stack0_0__->Skybox = frame__.stack1_2__;
    frame__.stack0_0__ = this__;
    stack1_3__ = fogColor;
    frame__.stack0_0__->FogColor = stack1_3__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_MountainState, "Celeste.MountainState", IL2C_TYPE_REFERENCE, sizeof(Celeste_MountainState), System_Object, 4, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_MountainState, Skybox)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_MountainState, TerrainTexture)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_MountainState, BuildingsTexture)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_VALUE(Celeste_MountainState, Microsoft_Xna_Framework_Color, FogColor)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
