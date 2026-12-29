// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.IO.FileSystemInfo

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.IO.FileSystemInfo

///////////////////////////////////////
// [3] Virtual: System.IO.FileSystemInfo.ToString()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_FileSystemInfo_ToString_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_FileSystemInfo* stack0_0__;
    System_String* stack0_1__;
} System_IO_FileSystemInfo_ToString_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* System_IO_FileSystemInfo_ToString(System_IO_FileSystemInfo* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_FileSystemInfo_ToString_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->vptr0__->get_FullName(frame__.stack0_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Virtual: System.IO.FileSystemInfo.get_FullName()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_FileSystemInfo_get_FullName_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_FileSystemInfo* stack0_0__;
    System_String* stack0_1__;
} System_IO_FileSystemInfo_get_FullName_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* System_IO_FileSystemInfo_get_FullName(System_IO_FileSystemInfo* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_FileSystemInfo_get_FullName_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->_fullPath;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] System.IO.FileSystemInfo..ctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_FileSystemInfo__ctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_FileSystemInfo* stack0_0__;
    System_String* stack1_0__;
} System_IO_FileSystemInfo__ctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_IO_FileSystemInfo__ctor(System_IO_FileSystemInfo* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_FileSystemInfo__ctor_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string18__;
    frame__.stack0_0__->_fullPath = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = Scan_string18__;
    frame__.stack0_0__->_name = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_ABSTRACT_BEGIN(System_IO_FileSystemInfo, "System.IO.FileSystemInfo", sizeof(System_IO_FileSystemInfo), System_Object, 2, 0)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_IO_FileSystemInfo, _fullPath)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(System_IO_FileSystemInfo, _name)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
