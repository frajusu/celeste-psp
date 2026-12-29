// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.Chooser(MTexture)+Choice

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.Chooser(MTexture)+Choice

///////////////////////////////////////
// [3] Monocle.Chooser(MTexture)+Choice..ctor(Monocle.MTexture,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Chooser_MTexture__Choice__ctor__Monocle_MTexture_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Chooser_MTexture__Choice* stack0_0__;
    Monocle_MTexture* stack1_0__;
} Monocle_Chooser_MTexture__Choice__ctor__Monocle_MTexture_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Chooser_MTexture__Choice__ctor__Monocle_MTexture_System_Single(Monocle_Chooser_MTexture__Choice* this__, Monocle_MTexture* value, float weight)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Chooser_MTexture__Choice__ctor__Monocle_MTexture_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = value;
    frame__.stack0_0__->Value = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    stack1_1__ = weight;
    frame__.stack0_0__->Weight = stack1_1__;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_Chooser_MTexture__Choice, "Monocle.Chooser(MTexture)+Choice", IL2C_TYPE_REFERENCE, sizeof(Monocle_Chooser_MTexture__Choice), System_Object, 1, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_Chooser_MTexture__Choice, Value)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
