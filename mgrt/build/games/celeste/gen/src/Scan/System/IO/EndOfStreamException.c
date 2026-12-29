// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.IO.EndOfStreamException

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.IO.EndOfStreamException

///////////////////////////////////////
// [3] System.IO.EndOfStreamException..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_EndOfStreamException__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_EndOfStreamException* stack0_0__;
    System_String* stack1_0__;
} System_IO_EndOfStreamException__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_IO_EndOfStreamException__ctor(System_IO_EndOfStreamException* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_EndOfStreamException__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string5930__;
    System_IO_IOException__ctor__System_String((System_IO_IOException*)frame__.stack0_0__, frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.IO.IOException)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_IO_EndOfStreamException, "System.IO.EndOfStreamException", IL2C_TYPE_REFERENCE, sizeof(System_IO_EndOfStreamException), System_IO_IOException, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
