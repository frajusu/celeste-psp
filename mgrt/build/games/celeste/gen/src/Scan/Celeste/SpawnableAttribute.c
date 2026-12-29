// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.SpawnableAttribute

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.SpawnableAttribute

///////////////////////////////////////
// [3] Celeste.SpawnableAttribute..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_SpawnableAttribute__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_SpawnableAttribute* stack0_0__;
} Celeste_SpawnableAttribute__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_SpawnableAttribute__ctor(Celeste_SpawnableAttribute* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_SpawnableAttribute__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Attribute__ctor((System_Attribute*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Attribute)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_SpawnableAttribute, "Celeste.SpawnableAttribute", IL2C_TYPE_REFERENCE, sizeof(Celeste_SpawnableAttribute), System_Attribute, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
