// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.ChimneySmokeFx

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.ChimneySmokeFx

///////////////////////////////////////
// [3] Celeste.ChimneySmokeFx.Burst(Microsoft.Xna.Framework.Vector2,System.Single,System.Int32,Monocle.ParticleSystem)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ChimneySmokeFx_Burst__Microsoft_Xna_Framework_Vector2_System_Single_System_Int32_Monocle_ParticleSystem_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_ChimneySmokeFx_Burst__Microsoft_Xna_Framework_Vector2_System_Single_System_Int32_Monocle_ParticleSystem_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ChimneySmokeFx_Burst__Microsoft_Xna_Framework_Vector2_System_Single_System_Int32_Monocle_ParticleSystem(Microsoft_Xna_Framework_Vector2 position, float direction, int32_t count, Monocle_ParticleSystem* system)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ChimneySmokeFx_Burst__Microsoft_Xna_Framework_Vector2_System_Single_System_Int32_Monocle_ParticleSystem_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string1986__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.ChimneySmokeFx..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ChimneySmokeFx__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_ChimneySmokeFx* stack0_0__;
} Celeste_ChimneySmokeFx__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ChimneySmokeFx__ctor(Celeste_ChimneySmokeFx* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ChimneySmokeFx__ctor_EXECUTION_FRAME__ frame__ =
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
IL2C_RUNTIME_TYPE_BEGIN(Celeste_ChimneySmokeFx, "Celeste.ChimneySmokeFx", IL2C_TYPE_REFERENCE, sizeof(Celeste_ChimneySmokeFx), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
