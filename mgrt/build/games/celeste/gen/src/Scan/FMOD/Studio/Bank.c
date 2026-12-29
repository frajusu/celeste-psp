// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: FMOD.Studio.Bank

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: FMOD.Studio.Bank

///////////////////////////////////////
// [3] FMOD.Studio.Bank..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct FMOD_Studio_Bank__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    FMOD_Studio_Bank* stack0_0__;
} FMOD_Studio_Bank__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void FMOD_Studio_Bank__ctor(FMOD_Studio_Bank* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    FMOD_Studio_Bank__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    FMOD_Studio_HandleBase__ctor((FMOD_Studio_HandleBase*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] FMOD.Studio.Bank..ctor(System.IntPtr)

//-------------------
// [3-7] Declare execution frame:

typedef struct FMOD_Studio_Bank__ctor__System_IntPtr_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} FMOD_Studio_Bank__ctor__System_IntPtr_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void FMOD_Studio_Bank__ctor__System_IntPtr(FMOD_Studio_Bank* this__, intptr_t raw)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    FMOD_Studio_Bank__ctor__System_IntPtr_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string751__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] FMOD.Studio.Bank.loadSampleData()

//-------------------
// [3-2] Function body:

FMOD_RESULT FMOD_Studio_Bank_loadSampleData(FMOD_Studio_Bank* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    il2c_return_with_value((FMOD_RESULT)stack0_0__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as FMOD.Studio.HandleBase)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(FMOD_Studio_Bank, "FMOD.Studio.Bank", IL2C_TYPE_REFERENCE, sizeof(FMOD_Studio_Bank), FMOD_Studio_HandleBase, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
