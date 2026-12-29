// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Microsoft.Xna.Framework.Content.ContentLoadException

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Microsoft.Xna.Framework.Content.ContentLoadException

///////////////////////////////////////
// [3] Microsoft.Xna.Framework.Content.ContentLoadException..ctor(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Microsoft_Xna_Framework_Content_ContentLoadException__ctor__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Content_ContentLoadException* stack0_0__;
    System_String* stack1_0__;
} Microsoft_Xna_Framework_Content_ContentLoadException__ctor__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Microsoft_Xna_Framework_Content_ContentLoadException__ctor__System_String(Microsoft_Xna_Framework_Content_ContentLoadException* this__, System_String* message)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Microsoft_Xna_Framework_Content_ContentLoadException__ctor__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = message;
    System_Exception__ctor__System_String((System_Exception*)frame__.stack0_0__, frame__.stack1_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Exception)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Microsoft_Xna_Framework_Content_ContentLoadException, "Microsoft.Xna.Framework.Content.ContentLoadException", IL2C_TYPE_REFERENCE, sizeof(Microsoft_Xna_Framework_Content_ContentLoadException), System_Exception, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
