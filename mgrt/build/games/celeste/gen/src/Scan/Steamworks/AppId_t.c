// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Steamworks.AppId_t

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Steamworks.AppId_t

///////////////////////////////////////
// [3] Steamworks.AppId_t..ctor(System.UInt32)

//-------------------
// [3-2] Function body:

void Steamworks_AppId_t__ctor__System_UInt32(Steamworks_AppId_t* this__, uint32_t value)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Steamworks_AppId_t* stack0_0__;
    uint32_t stack1_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = this__;
    stack1_0__ = value;
    stack0_0__->m_AppId = stack1_0__;
    il2c_return();
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.ValueType)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Steamworks_AppId_t, "Steamworks.AppId_t", IL2C_TYPE_VALUE, sizeof(Steamworks_AppId_t), System_ValueType, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
