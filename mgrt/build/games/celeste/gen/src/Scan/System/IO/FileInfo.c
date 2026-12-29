// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.IO.FileInfo

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.IO.FileInfo

///////////////////////////////////////
// [3] System.IO.FileInfo..ctor(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_FileInfo__ctor__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_FileInfo* stack0_0__;
    System_String* stack0_1__;
    System_String* stack1_0__;
    il2c_arraytype(System_Char)* stack2_1__;
    il2c_arraytype(System_Char)* stack3_0__;
} System_IO_FileInfo__ctor__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_IO_FileInfo__ctor__System_String(System_IO_FileInfo* this__, System_String* fileName)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack2_0__;
    int32_t stack4_0__;
    int32_t stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_FileInfo__ctor__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_IO_FileSystemInfo__ctor((System_IO_FileSystemInfo*)frame__.stack0_0__);
    frame__.stack0_1__ = fileName;
    if (frame__.stack0_1__ != NULL) goto IL_000e;
    System_ThrowHelper_ArgumentNull();
IL_000e:
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = fileName;
    frame__.stack0_0__->_fullPath = frame__.stack1_0__;
    frame__.stack0_0__ = this__;
    frame__.stack1_0__ = fileName;
    stack2_0__ = 2;
    frame__.stack2_1__ = il2c_new_array(System_Char, stack2_0__);
    frame__.stack3_0__ = frame__.stack2_1__;
    stack4_0__ = 0;
    stack5_0__ = 47;
    il2c_array_item(frame__.stack3_0__, System_Char, stack4_0__) = (wchar_t)stack5_0__;
    frame__.stack3_0__ = frame__.stack2_1__;
    stack4_0__ = 1;
    stack5_0__ = 92;
    il2c_array_item(frame__.stack3_0__, System_Char, stack4_0__) = (wchar_t)stack5_0__;
    frame__.stack1_0__ = System_String_TrimEnd__System_Array__System_Char(frame__.stack1_0__, frame__.stack2_1__);
    frame__.stack1_0__ = System_IO_Path_GetFileName__System_String(frame__.stack1_0__);
    frame__.stack0_0__->_name = frame__.stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.IO.FileInfo.get_Directory()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_FileInfo_get_Directory_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_FileInfo* stack0_0__;
    System_String* stack0_1__;
    System_IO_DirectoryInfo* stack0_2__;
} System_IO_FileInfo_get_Directory_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_IO_DirectoryInfo* System_IO_FileInfo_get_Directory(System_IO_FileInfo* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_FileInfo_get_Directory_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->vptr0__->get_FullName((System_IO_FileSystemInfo*)frame__.stack0_0__);
    frame__.stack0_1__ = System_IO_Path_GetDirectoryName__System_String(frame__.stack0_1__);
    frame__.stack0_2__ = il2c_get_uninitialized_object(System_IO_DirectoryInfo);
    System_IO_DirectoryInfo__ctor__System_String(frame__.stack0_2__, frame__.stack0_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

///////////////////////////////////////
// [3] Virtual: System.IO.FileInfo.get_Exists()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_FileInfo_get_Exists_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_IO_FileInfo* stack0_0__;
    System_String* stack0_1__;
} System_IO_FileInfo_get_Exists_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_IO_FileInfo_get_Exists(System_IO_FileInfo* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_FileInfo_get_Exists_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->vptr0__->get_FullName((System_IO_FileSystemInfo*)frame__.stack0_0__);
    stack0_2__ = System_IO_File_Exists__System_String(frame__.stack0_1__);
    il2c_return_unlink_with_value(&frame__, stack0_2__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-2] VTable
System_IO_FileInfo_VTABLE_DECL__ System_IO_FileInfo_VTABLE__ = {
    0, // Adjustor offset
    (bool (*)(void*, System_Object*))System_Object_Equals__System_Object,
    (void (*)(void*))System_Object_Finalize,
    (int32_t (*)(void*))System_Object_GetHashCode,
    (System_String* (*)(void*))System_IO_FileSystemInfo_ToString,
    (bool (*)(void*))System_IO_FileInfo_get_Exists,
    (System_String* (*)(void*))System_IO_FileSystemInfo_get_FullName,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_IO_FileInfo, "System.IO.FileInfo", IL2C_TYPE_REFERENCE, sizeof(System_IO_FileInfo), System_IO_FileSystemInfo, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
