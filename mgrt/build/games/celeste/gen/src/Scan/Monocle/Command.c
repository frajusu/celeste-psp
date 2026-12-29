// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.Command

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.Command

///////////////////////////////////////
// [3] Monocle.Command..ctor(System.String,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_Command__ctor__System_String_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Monocle_Command__ctor__System_String_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_Command__ctor__System_String_System_String(Monocle_Command* this__, System_String* name, System_String* help)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_Command__ctor__System_String_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string218__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Attribute)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_Command, "Monocle.Command", IL2C_TYPE_REFERENCE, sizeof(Monocle_Command), System_Attribute, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_Command, Name)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Monocle_Command, Help)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
