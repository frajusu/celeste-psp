// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.IO.File

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.IO.File

///////////////////////////////////////
// [3] System.IO.File.Exists(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_File_Exists__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
} System_IO_File_Exists__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_IO_File_Exists__System_String(System_String* path)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_2__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_File_Exists__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = path;
    if (frame__.stack0_0__ == NULL) goto IL_001a;
    frame__.stack0_0__ = path;
    stack0_1__ = System_IO_SaveFiles_Exists__System_String(frame__.stack0_0__);
    if (stack0_1__ != false) goto IL_0018;
    frame__.stack0_0__ = path;
    stack0_2__ = System_IO_PackageFiles_Find__System_String(frame__.stack0_0__);
    stack1_0__ = 0;
    stack0_2__ = (int32_t)stack0_2__ < (int32_t)stack1_0__;
    stack1_0__ = 0;
    stack0_2__ = (int32_t)stack0_2__ == (int32_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
IL_0018:
    stack0_2__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
IL_001a:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
}

///////////////////////////////////////
// [3] System.IO.File.Delete(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_File_Delete__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
} System_IO_File_Delete__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_IO_File_Delete__System_String(System_String* path)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_File_Delete__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = path;
    if (frame__.stack0_0__ != NULL) goto IL_0008;
    System_ThrowHelper_ArgumentNull();
IL_0008:
    frame__.stack0_0__ = path;
    stack0_1__ = System_IO_SaveFiles_Delete__System_String(frame__.stack0_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.IO.File.ReadAllBytes(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_File_ReadAllBytes__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    il2c_arraytype(System_Byte)* stack0_1__;
    il2c_arraytype(System_Byte)* stack1_0__;
    System_String* stack1_1__;
    System_IO_FileNotFoundException* stack1_2__;
    System_String* stack2_0__;
    System_String* stack3_0__;
} System_IO_File_ReadAllBytes__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

il2c_arraytype(System_Byte)* System_IO_File_ReadAllBytes__System_String(System_String* path)
{
    //-------------------
    // [3-5] Setup execution frame:

    System_IO_File_ReadAllBytes__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 7 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = path;
    frame__.stack0_1__ = System_IO_File_ReadOrNull__System_String(frame__.stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    if (frame__.stack1_0__ != NULL) goto IL_001f;
    frame__.stack1_1__ = Scan_string5868__;
    frame__.stack2_0__ = path;
    frame__.stack3_0__ = Scan_string5869__;
    frame__.stack1_1__ = System_String_Concat__System_String_System_String_System_String(frame__.stack1_1__, frame__.stack2_0__, frame__.stack3_0__);
    frame__.stack1_2__ = il2c_get_uninitialized_object(System_IO_FileNotFoundException);
    System_IO_FileNotFoundException__ctor__System_String(frame__.stack1_2__, frame__.stack1_1__);
    il2c_throw(frame__.stack1_2__);
IL_001f:
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] System.IO.File.OpenWrite(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_File_OpenWrite__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_IO_FileStream* stack0_1__;
} System_IO_File_OpenWrite__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_IO_FileStream* System_IO_File_OpenWrite__System_String(System_String* path)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_File_OpenWrite__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = path;
    stack1_0__ = 4;
    stack2_0__ = 2;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_IO_FileStream);
    System_IO_FileStream__ctor__System_String_System_IO_FileMode_System_IO_FileAccess(frame__.stack0_1__, frame__.stack0_0__, (System_IO_FileMode)stack1_0__, (System_IO_FileAccess)stack2_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] System.IO.File.OpenRead(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_File_OpenRead__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_IO_FileStream* stack0_1__;
} System_IO_File_OpenRead__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_IO_FileStream* System_IO_File_OpenRead__System_String(System_String* path)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_File_OpenRead__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = path;
    stack1_0__ = 3;
    stack2_0__ = 1;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_IO_FileStream);
    System_IO_FileStream__ctor__System_String_System_IO_FileMode_System_IO_FileAccess(frame__.stack0_1__, frame__.stack0_0__, (System_IO_FileMode)stack1_0__, (System_IO_FileAccess)stack2_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] System.IO.File.ReadLines(System.String,System.Text.Encoding)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_File_ReadLines__System_String_System_Text_Encoding_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_Collections_Generic_IEnumerable_String_* stack0_1__;
} System_IO_File_ReadLines__System_String_System_Text_Encoding_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_IEnumerable_String_* System_IO_File_ReadLines__System_String_System_Text_Encoding(System_String* path, System_Text_Encoding* encoding)
{
    //-------------------
    // [3-5] Setup execution frame:

    System_IO_File_ReadLines__System_String_System_Text_Encoding_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = path;
    frame__.stack0_1__ = System_IO_File_ReadLines__System_String(frame__.stack0_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] System.IO.File.Open(System.String,System.IO.FileMode,System.IO.FileAccess)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_File_Open__System_String_System_IO_FileMode_System_IO_FileAccess_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_IO_FileStream* stack0_1__;
} System_IO_File_Open__System_String_System_IO_FileMode_System_IO_FileAccess_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_IO_FileStream* System_IO_File_Open__System_String_System_IO_FileMode_System_IO_FileAccess(System_String* path, System_IO_FileMode mode, System_IO_FileAccess access)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_IO_FileMode stack1_0__;
    System_IO_FileAccess stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_File_Open__System_String_System_IO_FileMode_System_IO_FileAccess_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = path;
    stack1_0__ = mode;
    stack2_0__ = access;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_IO_FileStream);
    System_IO_FileStream__ctor__System_String_System_IO_FileMode_System_IO_FileAccess(frame__.stack0_1__, frame__.stack0_0__, stack1_0__, stack2_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] System.IO.File.ReadOrNull(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_File_ReadOrNull__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_Byte)* local0__;
    System_String* stack0_0__;
    il2c_arraytype(System_Byte)* stack0_1__;
} System_IO_File_ReadOrNull__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

il2c_arraytype(System_Byte)* System_IO_File_ReadOrNull__System_String(System_String* path)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    untyped_ptr stack0_3__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_File_ReadOrNull__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = path;
    if (frame__.stack0_0__ != NULL) goto IL_0008;
    System_ThrowHelper_ArgumentNull();
IL_0008:
    frame__.stack0_0__ = path;
    frame__.stack0_1__ = System_IO_SaveFiles_Read__System_String(frame__.stack0_0__);
    frame__.local0__ = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.local0__;
    if (frame__.stack0_1__ == NULL) goto IL_0014;
    frame__.stack0_1__ = frame__.local0__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
IL_0014:
    frame__.stack0_0__ = path;
    stack0_2__ = System_IO_PackageFiles_Find__System_String(frame__.stack0_0__);
    stack1_0__ = 0;
    if (stack0_2__ >= stack1_0__) goto IL_001f;
    stack0_3__ = NULL;
    il2c_return_unlink_with_objref(&frame__, (il2c_arraytype(System_Byte)*)stack0_3__);
IL_001f:
    frame__.stack0_0__ = path;
    frame__.stack0_1__ = System_IO_PackageFiles_Read__System_String(frame__.stack0_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] System.IO.File.ReadLines(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_File_ReadLines__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_String_* local0__;
    il2c_arraytype(System_String)* local1__;
    System_String* local3__;
    System_Collections_Generic_List_String_* stack0_0__;
    System_String* stack0_1__;
    il2c_arraytype(System_String)* stack0_2__;
    il2c_arraytype(System_String)* stack1_0__;
    System_String* stack1_3__;
} System_IO_File_ReadLines__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_IEnumerable_String_* System_IO_File_ReadLines__System_String(System_String* path)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local2__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_3__;
    uintptr_t stack1_1__;
    int32_t stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_File_ReadLines__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_String_);
    System_Collections_Generic_List_String___ctor(frame__.stack0_0__);
    frame__.local0__ = frame__.stack0_0__;
    frame__.stack0_1__ = path;
    frame__.stack0_2__ = System_IO_File_ReadAllLines__System_String(frame__.stack0_1__);
    frame__.local1__ = frame__.stack0_2__;
    stack0_3__ = 0;
    local2__ = stack0_3__;
    goto IL_0020;
IL_0011:
    frame__.stack0_2__ = frame__.local1__;
    stack1_2__ = local2__;
    frame__.stack0_1__ = il2c_array_item(frame__.stack0_2__, System_String*, stack1_2__);
    frame__.local3__ = frame__.stack0_1__;
    frame__.stack0_0__ = frame__.local0__;
    frame__.stack1_3__ = frame__.local3__;
    System_Collections_Generic_List_String__Add__System_String(frame__.stack0_0__, frame__.stack1_3__);
    stack0_3__ = local2__;
    stack1_2__ = 1;
    stack0_3__ = stack0_3__ + stack1_2__;
    local2__ = stack0_3__;
IL_0020:
    stack0_3__ = local2__;
    frame__.stack1_0__ = frame__.local1__;
    stack1_1__ = (uintptr_t)frame__.stack1_0__->Length;
    stack1_2__ = (int32_t)stack1_1__;
    if (stack0_3__ < stack1_2__) goto IL_0011;
    frame__.stack0_0__ = frame__.local0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_Generic_IEnumerable_String_, System_Collections_Generic_List_String_, frame__.stack0_0__));
}

///////////////////////////////////////
// [3] System.IO.File.ReadAllLines(System.String)

//-------------------
// [3-1] Exception filters:

static int16_t System_IO_File_ReadAllLines__System_String_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_File_ReadAllLines__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_String_* local0__;
    System_IO_StreamReader* local1__;
    System_String* local2__;
    System_Collections_Generic_List_String_* stack0_0__;
    System_String* stack0_1__;
    System_IO_FileStream* stack0_2__;
    System_IO_StreamReader* stack0_3__;
    il2c_arraytype(System_String)* stack0_4__;
    System_String* stack1_0__;
} System_IO_File_ReadAllLines__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

il2c_arraytype(System_String)* System_IO_File_ReadAllLines__System_String(System_String* path)
{
    //-------------------
    // [3-5] Setup execution frame:

    System_IO_File_ReadAllLines__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_String_);
    System_Collections_Generic_List_String___ctor(frame__.stack0_0__);
    frame__.local0__ = frame__.stack0_0__;
    frame__.stack0_1__ = path;
    frame__.stack0_2__ = System_IO_File_OpenRead__System_String(frame__.stack0_1__);
    frame__.stack0_3__ = il2c_get_uninitialized_object(System_IO_StreamReader);
    System_IO_StreamReader__ctor__System_IO_Stream(frame__.stack0_3__, (System_IO_Stream*)frame__.stack0_2__);
    frame__.local1__ = frame__.stack0_3__;
    il2c_try(nest0, System_IO_File_ReadAllLines__System_String_ExceptionFilter0__)
    {
        goto IL_001b;
    IL_0014:
        frame__.stack0_0__ = frame__.local0__;
        frame__.stack1_0__ = frame__.local2__;
        System_Collections_Generic_List_String__Add__System_String(frame__.stack0_0__, frame__.stack1_0__);
    IL_001b:
        frame__.stack0_3__ = frame__.local1__;
        frame__.stack0_1__ = frame__.stack0_3__->vptr0__->ReadLine((System_IO_TextReader*)frame__.stack0_3__);
        frame__.stack1_0__ = frame__.stack0_1__;
        frame__.local2__ = frame__.stack1_0__;
        if (frame__.stack0_1__ != NULL) goto IL_0014;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        frame__.stack0_3__ = frame__.local1__;
        if (frame__.stack0_3__ == NULL) goto IL_0030;
        frame__.stack0_3__ = frame__.local1__;
        System_IO_TextReader_Dispose(il2c_adjusted_reference(frame__.stack0_3__));
    IL_0030:
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0031);
    }
    il2c_end_try(nest0);
IL_0031:
    frame__.stack0_0__ = frame__.local0__;
    frame__.stack0_4__ = System_Collections_Generic_List_String__ToArray(frame__.stack0_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_4__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_IO_File, "System.IO.File", IL2C_TYPE_REFERENCE, sizeof(System_IO_File), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
