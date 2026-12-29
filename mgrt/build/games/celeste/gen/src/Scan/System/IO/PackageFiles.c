// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.IO.PackageFiles

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: System.IO.PackageFiles

extern int32_t* System_IO_PackageFiles_AssetRaw_HANDLER__(void);
/* private const */ #define System_IO_PackageFiles_AssetRaw_REF__ (System_IO_PackageFiles_AssetRaw_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.IO.PackageFiles

extern /* private static extern */ int32_t System_IO_PackageFiles_mgrt_content_find__System_String(System_String* name);
extern /* private static extern */ int32_t System_IO_PackageFiles_mgrt_content_type__System_Int32(int32_t asset);
extern /* private static extern */ int32_t System_IO_PackageFiles_mgrt_content_dir_exists__System_String(System_String* path);
extern /* private static extern */ int32_t System_IO_PackageFiles_mgrt_content_size__System_Int32(int32_t asset);
extern /* private static extern */ void System_IO_PackageFiles_mgrt_content_copy__System_Int32_System_Array__System_Byte(int32_t asset, il2c_arraytype(System_Byte)* buffer);
extern /* private static sealed */ System_String* System_IO_PackageFiles_DirPrefix__System_String(System_String* dir);
extern /* private static sealed */ System_Collections_Generic_List_String_* System_IO_PackageFiles_ListPrefix__System_String(System_String* prefix);
extern /* private static extern */ int32_t System_IO_PackageFiles_mgrt_content_prefix_bytes__System_String(System_String* prefix);
extern /* private static extern */ int32_t System_IO_PackageFiles_mgrt_content_prefix_copy__System_String_System_Array__System_Byte(System_String* prefix, il2c_arraytype(System_Byte)* buffer);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION System_IO_PackageFiles_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static int32_t System_IO_PackageFiles_AssetRaw = 0;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void System_IO_PackageFiles__TryIntialize__(void)
{
    il2c_try_intialize_type__(&System_IO_PackageFiles_TYPE_INITIALIZER_INFORMATION__, NULL, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

int32_t* System_IO_PackageFiles_AssetRaw_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&System_IO_PackageFiles_TYPE_INITIALIZER_INFORMATION__))
    {
        System_IO_PackageFiles__TryIntialize__();
    }
    return &System_IO_PackageFiles_AssetRaw;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.IO.PackageFiles

///////////////////////////////////////
// [3] System.IO.PackageFiles.Find(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_PackageFiles_Find__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* local0__;
    System_String* stack0_0__;
} System_IO_PackageFiles_Find__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

int32_t System_IO_PackageFiles_Find__System_String(System_String* path)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local1__ = 0;
    int32_t local2__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_PackageFiles_Find__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = path;
    frame__.stack0_0__ = System_IO_PackageFiles_Normalize__System_String(frame__.stack0_0__);
    frame__.local0__ = frame__.stack0_0__;
    frame__.stack0_0__ = frame__.local0__;
    stack0_1__ = System_IO_PackageFiles_mgrt_content_find__System_String(frame__.stack0_0__);
    local1__ = stack0_1__;
    stack0_1__ = local1__;
    stack1_0__ = 0;
    if (stack0_1__ < stack1_0__) goto IL_001d;
    stack0_1__ = local1__;
    stack0_1__ = System_IO_PackageFiles_mgrt_content_type__System_Int32(stack0_1__);
    stack1_0__ = 5;
    if (stack0_1__ != stack1_0__) goto IL_001d;
    stack0_1__ = local1__;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
IL_001d:
    frame__.stack0_0__ = frame__.local0__;
    stack1_0__ = 47;
    stack0_1__ = System_String_IndexOf__System_Char(frame__.stack0_0__, (wchar_t)stack1_0__);
    local2__ = stack0_1__;
    stack0_1__ = local2__;
    stack1_0__ = 0;
    if (stack0_1__ <= stack1_0__) goto IL_0048;
    frame__.stack0_0__ = frame__.local0__;
    stack1_0__ = local2__;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack0_0__ = System_String_Substring__System_Int32(frame__.stack0_0__, stack1_0__);
    stack0_1__ = System_IO_PackageFiles_mgrt_content_find__System_String(frame__.stack0_0__);
    local1__ = stack0_1__;
    stack0_1__ = local1__;
    stack1_0__ = 0;
    if (stack0_1__ < stack1_0__) goto IL_0048;
    stack0_1__ = local1__;
    stack0_1__ = System_IO_PackageFiles_mgrt_content_type__System_Int32(stack0_1__);
    stack1_0__ = 5;
    if (stack0_1__ != stack1_0__) goto IL_0048;
    stack0_1__ = local1__;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
IL_0048:
    stack0_1__ = -1;
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] System.IO.PackageFiles.DirectoryExists(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_PackageFiles_DirectoryExists__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* local0__;
    System_String* stack0_0__;
} System_IO_PackageFiles_DirectoryExists__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_IO_PackageFiles_DirectoryExists__System_String(System_String* path)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local1__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_PackageFiles_DirectoryExists__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = path;
    frame__.stack0_0__ = System_IO_PackageFiles_Normalize__System_String(frame__.stack0_0__);
    frame__.local0__ = frame__.stack0_0__;
    frame__.stack0_0__ = frame__.local0__;
    stack0_1__ = System_IO_PackageFiles_mgrt_content_dir_exists__System_String(frame__.stack0_0__);
    if (stack0_1__ == 0) goto IL_0011;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0011:
    frame__.stack0_0__ = frame__.local0__;
    stack1_0__ = 47;
    stack0_1__ = System_String_IndexOf__System_Char(frame__.stack0_0__, (wchar_t)stack1_0__);
    local1__ = stack0_1__;
    stack0_1__ = local1__;
    stack1_0__ = 0;
    if (stack0_1__ <= stack1_0__) goto IL_0030;
    frame__.stack0_0__ = frame__.local0__;
    stack1_0__ = local1__;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack0_0__ = System_String_Substring__System_Int32(frame__.stack0_0__, stack1_0__);
    stack0_1__ = System_IO_PackageFiles_mgrt_content_dir_exists__System_String(frame__.stack0_0__);
    stack1_0__ = 0;
    stack0_1__ = (uint32_t)stack0_1__ > (uint32_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0030:
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] System.IO.PackageFiles.Normalize(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_PackageFiles_Normalize__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* local0__;
    System_String* stack0_0__;
    System_String* stack1_1__;
} System_IO_PackageFiles_Normalize__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* System_IO_PackageFiles_Normalize__System_String(System_String* path)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_PackageFiles_Normalize__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = path;
    if (frame__.stack0_0__ != NULL) goto IL_0008;
    System_ThrowHelper_ArgumentNull();
IL_0008:
    frame__.stack0_0__ = path;
    stack1_0__ = 92;
    stack2_0__ = 47;
    frame__.stack0_0__ = System_String_Replace__System_Char_System_Char(frame__.stack0_0__, (wchar_t)stack1_0__, (wchar_t)stack2_0__);
    frame__.local0__ = frame__.stack0_0__;
    goto IL_001d;
IL_0015:
    frame__.stack0_0__ = frame__.local0__;
    stack1_0__ = 2;
    frame__.stack0_0__ = System_String_Substring__System_Int32(frame__.stack0_0__, stack1_0__);
    frame__.local0__ = frame__.stack0_0__;
IL_001d:
    frame__.stack0_0__ = frame__.local0__;
    frame__.stack1_1__ = Scan_string5901__;
    stack0_1__ = System_String_StartsWith__System_String(frame__.stack0_0__, frame__.stack1_1__);
    if (stack0_1__ != false) goto IL_0015;
    frame__.stack0_0__ = frame__.local0__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [6] P/Invoke: System.IO.PackageFiles.mgrt_content_find(System.String)

int32_t System_IO_PackageFiles_mgrt_content_find__System_String(System_String* name)
{
    extern int32_t mgrt_content_find(const wchar_t*);
    return mgrt_content_find(name->string_body__);
}

///////////////////////////////////////
// [6] P/Invoke: System.IO.PackageFiles.mgrt_content_type(System.Int32)

int32_t System_IO_PackageFiles_mgrt_content_type__System_Int32(int32_t asset)
{
    extern int32_t mgrt_content_type(int32_t);
    return mgrt_content_type(asset);
}

///////////////////////////////////////
// [3] System.IO.PackageFiles.Read(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_PackageFiles_Read__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_Byte)* local0__;
    System_String* stack0_0__;
    il2c_arraytype(System_Byte)* stack0_2__;
    System_String* stack1_1__;
    System_IO_FileNotFoundException* stack1_2__;
    il2c_arraytype(System_Byte)* stack1_3__;
    System_String* stack2_1__;
    System_String* stack3_0__;
} System_IO_PackageFiles_Read__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

il2c_arraytype(System_Byte)* System_IO_PackageFiles_Read__System_String(System_String* path)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_PackageFiles_Read__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = path;
    stack0_1__ = System_IO_PackageFiles_Find__System_String(frame__.stack0_0__);
    stack1_0__ = stack0_1__;
    stack2_0__ = 0;
    if (stack1_0__ >= stack2_0__) goto IL_0020;
    frame__.stack1_1__ = Scan_string5868__;
    frame__.stack2_1__ = path;
    frame__.stack3_0__ = Scan_string5869__;
    frame__.stack1_1__ = System_String_Concat__System_String_System_String_System_String(frame__.stack1_1__, frame__.stack2_1__, frame__.stack3_0__);
    frame__.stack1_2__ = il2c_get_uninitialized_object(System_IO_FileNotFoundException);
    System_IO_FileNotFoundException__ctor__System_String(frame__.stack1_2__, frame__.stack1_1__);
    il2c_throw(frame__.stack1_2__);
IL_0020:
    stack1_0__ = stack0_1__;
    stack1_0__ = System_IO_PackageFiles_mgrt_content_size__System_Int32(stack1_0__);
    frame__.stack1_3__ = il2c_new_array(System_Byte, stack1_0__);
    frame__.local0__ = frame__.stack1_3__;
    frame__.stack1_3__ = frame__.local0__;
    System_IO_PackageFiles_mgrt_content_copy__System_Int32_System_Array__System_Byte(stack0_1__, frame__.stack1_3__);
    frame__.stack0_2__ = frame__.local0__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

///////////////////////////////////////
// [6] P/Invoke: System.IO.PackageFiles.mgrt_content_dir_exists(System.String)

int32_t System_IO_PackageFiles_mgrt_content_dir_exists__System_String(System_String* path)
{
    extern int32_t mgrt_content_dir_exists(const wchar_t*);
    return mgrt_content_dir_exists(path->string_body__);
}

///////////////////////////////////////
// [3] System.IO.PackageFiles.FilesIn(System.String,System.String)

//-------------------
// [3-1] Exception filters:

static int16_t System_IO_PackageFiles_FilesIn__System_String_System_String_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_PackageFiles_FilesIn__System_String_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_String_* local0__;
    System_String* local1__;
    System_String* local3__;
    System_Collections_Generic_List_String_* stack0_0__;
    System_String* stack0_1__;
    System_String* stack1_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local2___type__;
    const System_Collections_Generic_List_String__Enumerator* local2___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_3___type__;
    const System_Collections_Generic_List_String__Enumerator* stack0_3___value_ptr__;
} System_IO_PackageFiles_FilesIn__System_String_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_String_* System_IO_PackageFiles_FilesIn__System_String_System_String(System_String* dir, System_String* pattern)
{
    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_String__Enumerator local2__;
    memset((void*)&local2__, 0x00, sizeof local2__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_String__Enumerator* stack0_2__;
    System_Collections_Generic_List_String__Enumerator stack0_3__;
    memset(&stack0_3__, 0, sizeof stack0_3__);
    bool stack0_4__;
    int32_t stack0_5__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_PackageFiles_FilesIn__System_String_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 6, 2, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_String__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_String__Enumerator), NULL };
    frame__.local2___value_ptr__ = &local2__;
    frame__.stack0_3___value_ptr__ = &stack0_3__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_String_);
    System_Collections_Generic_List_String___ctor(frame__.stack0_0__);
    frame__.local0__ = frame__.stack0_0__;
    frame__.stack0_1__ = dir;
    frame__.stack0_1__ = System_IO_PackageFiles_DirPrefix__System_String(frame__.stack0_1__);
    frame__.local1__ = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.local1__;
    if (frame__.stack0_1__ != NULL) goto IL_0012;
    frame__.stack0_0__ = frame__.local0__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
IL_0012:
    frame__.stack0_1__ = frame__.local1__;
    frame__.stack0_0__ = System_IO_PackageFiles_ListPrefix__System_String(frame__.stack0_1__);
    stack0_3__ = System_Collections_Generic_List_String__GetEnumerator(frame__.stack0_0__);
    local2__ = stack0_3__;
    il2c_try(nest0, System_IO_PackageFiles_FilesIn__System_String_System_String_ExceptionFilter0__)
    {
        goto IL_0043;
    IL_0020:
        stack0_2__ = &local2__;
        frame__.stack0_1__ = System_Collections_Generic_List_String__Enumerator_get_Current(stack0_2__);
        frame__.local3__ = frame__.stack0_1__;
        frame__.stack0_1__ = frame__.local3__;
        stack1_0__ = 47;
        stack0_5__ = System_String_IndexOf__System_Char(frame__.stack0_1__, (wchar_t)stack1_0__);
        stack1_0__ = 0;
        if (stack0_5__ >= stack1_0__) goto IL_0043;
        frame__.stack0_1__ = frame__.local3__;
        frame__.stack1_1__ = pattern;
        stack0_4__ = System_IO_SaveFiles_Matches__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
        if (stack0_4__ == false) goto IL_0043;
        frame__.stack0_0__ = frame__.local0__;
        frame__.stack1_1__ = frame__.local3__;
        System_Collections_Generic_List_String__Add__System_String(frame__.stack0_0__, frame__.stack1_1__);
    IL_0043:
        stack0_2__ = &local2__;
        stack0_4__ = System_Collections_Generic_List_String__Enumerator_MoveNext(stack0_2__);
        if (stack0_4__ != false) goto IL_0020;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_2__ = &local2__;
        System_Collections_Generic_List_String__Enumerator_Dispose(stack0_2__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_005c);
    }
    il2c_end_try(nest0);
IL_005c:
    frame__.stack0_0__ = frame__.local0__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [6] P/Invoke: System.IO.PackageFiles.mgrt_content_size(System.Int32)

int32_t System_IO_PackageFiles_mgrt_content_size__System_Int32(int32_t asset)
{
    extern int32_t mgrt_content_size(int32_t);
    return mgrt_content_size(asset);
}

///////////////////////////////////////
// [6] P/Invoke: System.IO.PackageFiles.mgrt_content_copy(System.Int32,System.Array<System.Byte>)

void System_IO_PackageFiles_mgrt_content_copy__System_Int32_System_Array__System_Byte(int32_t asset, il2c_arraytype(System_Byte)* buffer)
{
    extern void mgrt_content_copy(int32_t, il2c_arraytype(System_Byte)*);
    mgrt_content_copy(asset, buffer);
}

///////////////////////////////////////
// [3] System.IO.PackageFiles.DirPrefix(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_PackageFiles_DirPrefix__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* local1__;
    System_String* stack0_0__;
} System_IO_PackageFiles_DirPrefix__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* System_IO_PackageFiles_DirPrefix__System_String(System_String* dir)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    untyped_ptr stack0_2__;
    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_PackageFiles_DirPrefix__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = dir;
    stack0_1__ = System_String_get_Length(frame__.stack0_0__);
    if (stack0_1__ != 0) goto IL_000e;
    frame__.stack0_0__ = Scan_string18__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
IL_000e:
    frame__.stack0_0__ = dir;
    stack0_1__ = System_IO_PackageFiles_mgrt_content_dir_exists__System_String(frame__.stack0_0__);
    if (stack0_1__ == 0) goto IL_0018;
    frame__.stack0_0__ = dir;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
IL_0018:
    frame__.stack0_0__ = dir;
    stack1_0__ = 47;
    stack0_1__ = System_String_IndexOf__System_Char(frame__.stack0_0__, (wchar_t)stack1_0__);
    local0__ = stack0_1__;
    stack0_1__ = local0__;
    stack1_0__ = 0;
    if (stack0_1__ <= stack1_0__) goto IL_0039;
    frame__.stack0_0__ = dir;
    stack1_0__ = local0__;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack0_0__ = System_String_Substring__System_Int32(frame__.stack0_0__, stack1_0__);
    frame__.local1__ = frame__.stack0_0__;
    frame__.stack0_0__ = frame__.local1__;
    stack0_1__ = System_IO_PackageFiles_mgrt_content_dir_exists__System_String(frame__.stack0_0__);
    if (stack0_1__ == 0) goto IL_0039;
    frame__.stack0_0__ = frame__.local1__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
IL_0039:
    stack0_2__ = NULL;
    il2c_return_unlink_with_objref(&frame__, (System_String*)stack0_2__);
}

///////////////////////////////////////
// [3] System.IO.PackageFiles.ListPrefix(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_PackageFiles_ListPrefix__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_String_* local0__;
    il2c_arraytype(System_Byte)* local2__;
    System_String* local4__;
    System_Collections_Generic_List_String_* stack0_0__;
    System_String* stack0_1__;
    il2c_arraytype(System_Byte)* stack0_3__;
    System_Text_Encoding* stack0_4__;
    il2c_arraytype(System_Byte)* stack1_1__;
    System_String* stack1_2__;
} System_IO_PackageFiles_ListPrefix__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_String_* System_IO_PackageFiles_ListPrefix__System_String(System_String* prefix)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local1__ = 0;
    int32_t local3__ = 0;
    int32_t local5__ = 0;
    int32_t local6__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    int32_t stack1_0__;
    int32_t stack2_0__;
    int32_t stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_PackageFiles_ListPrefix__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_String_);
    System_Collections_Generic_List_String___ctor(frame__.stack0_0__);
    frame__.local0__ = frame__.stack0_0__;
    frame__.stack0_1__ = prefix;
    stack0_2__ = System_IO_PackageFiles_mgrt_content_prefix_bytes__System_String(frame__.stack0_1__);
    local1__ = stack0_2__;
    stack0_2__ = local1__;
    stack1_0__ = 0;
    if (stack0_2__ > stack1_0__) goto IL_0013;
    frame__.stack0_0__ = frame__.local0__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
IL_0013:
    stack0_2__ = local1__;
    frame__.stack0_3__ = il2c_new_array(System_Byte, stack0_2__);
    frame__.local2__ = frame__.stack0_3__;
    frame__.stack0_1__ = prefix;
    frame__.stack1_1__ = frame__.local2__;
    stack0_2__ = System_IO_PackageFiles_mgrt_content_prefix_copy__System_String_System_Array__System_Byte(frame__.stack0_1__, frame__.stack1_1__);
    local3__ = stack0_2__;
    stack0_2__ = local3__;
    stack1_0__ = 0;
    if (stack0_2__ > stack1_0__) goto IL_0028;
    frame__.stack0_0__ = frame__.local0__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
IL_0028:
    frame__.stack0_4__ = System_Text_Encoding_get_UTF8();
    frame__.stack1_1__ = frame__.local2__;
    stack2_0__ = 0;
    stack3_0__ = local3__;
    frame__.stack0_1__ = frame__.stack0_4__->vptr0__->GetString__System_Array__System_Byte_System_Int32_System_Int32(frame__.stack0_4__, frame__.stack1_1__, stack2_0__, stack3_0__);
    frame__.local4__ = frame__.stack0_1__;
    stack0_2__ = 0;
    local5__ = stack0_2__;
    goto IL_0068;
IL_003c:
    frame__.stack0_1__ = frame__.local4__;
    stack1_0__ = 10;
    stack2_0__ = local5__;
    stack0_2__ = System_String_IndexOf__System_Char_System_Int32(frame__.stack0_1__, (wchar_t)stack1_0__, stack2_0__);
    local6__ = stack0_2__;
    stack0_2__ = local6__;
    stack1_0__ = 0;
    if (stack0_2__ < stack1_0__) goto IL_0073;
    frame__.stack0_0__ = frame__.local0__;
    frame__.stack1_2__ = frame__.local4__;
    stack2_0__ = local5__;
    stack3_0__ = local6__;
    stack4_0__ = local5__;
    stack3_0__ = stack3_0__ - stack4_0__;
    frame__.stack1_2__ = System_String_Substring__System_Int32_System_Int32(frame__.stack1_2__, stack2_0__, stack3_0__);
    System_Collections_Generic_List_String__Add__System_String(frame__.stack0_0__, frame__.stack1_2__);
    stack0_2__ = local6__;
    stack1_0__ = 1;
    stack0_2__ = stack0_2__ + stack1_0__;
    local5__ = stack0_2__;
IL_0068:
    stack0_2__ = local5__;
    frame__.stack1_2__ = frame__.local4__;
    stack1_0__ = System_String_get_Length(frame__.stack1_2__);
    if (stack0_2__ < stack1_0__) goto IL_003c;
IL_0073:
    frame__.stack0_0__ = frame__.local0__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [6] P/Invoke: System.IO.PackageFiles.mgrt_content_prefix_bytes(System.String)

int32_t System_IO_PackageFiles_mgrt_content_prefix_bytes__System_String(System_String* prefix)
{
    extern int32_t mgrt_content_prefix_bytes(const wchar_t*);
    return mgrt_content_prefix_bytes(prefix->string_body__);
}

///////////////////////////////////////
// [6] P/Invoke: System.IO.PackageFiles.mgrt_content_prefix_copy(System.String,System.Array<System.Byte>)

int32_t System_IO_PackageFiles_mgrt_content_prefix_copy__System_String_System_Array__System_Byte(System_String* prefix, il2c_arraytype(System_Byte)* buffer)
{
    extern int32_t mgrt_content_prefix_copy(const wchar_t*, il2c_arraytype(System_Byte)*);
    return mgrt_content_prefix_copy(prefix->string_body__, buffer);
}

///////////////////////////////////////
// [3] System.IO.PackageFiles.DirectoriesIn(System.String,System.String)

//-------------------
// [3-1] Exception filters:

static int16_t System_IO_PackageFiles_DirectoriesIn__System_String_System_String_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

static int16_t System_IO_PackageFiles_DirectoriesIn__System_String_System_String_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_PackageFiles_DirectoriesIn__System_String_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_String_* local0__;
    System_String* local1__;
    System_String* local3__;
    System_String* local5__;
    System_Collections_Generic_List_String_* stack0_0__;
    System_String* stack0_1__;
    System_String* stack1_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local2___type__;
    const System_Collections_Generic_List_String__Enumerator* local2___value_ptr__;
    const IL2C_RUNTIME_TYPE local7___type__;
    const System_Collections_Generic_List_String__Enumerator* local7___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_3___type__;
    const System_Collections_Generic_List_String__Enumerator* stack0_3___value_ptr__;
} System_IO_PackageFiles_DirectoriesIn__System_String_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_Generic_List_String_* System_IO_PackageFiles_DirectoriesIn__System_String_System_String(System_String* dir, System_String* pattern)
{
    //-------------------
    // [3-3] Local variables (!objref):

    volatile System_Collections_Generic_List_String__Enumerator local2__;
    memset((void*)&local2__, 0x00, sizeof local2__);
    volatile int32_t local4__ = 0;
    volatile bool local6__ = false;
    volatile System_Collections_Generic_List_String__Enumerator local7__;
    memset((void*)&local7__, 0x00, sizeof local7__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_Collections_Generic_List_String__Enumerator* stack0_2__;
    System_Collections_Generic_List_String__Enumerator stack0_3__;
    memset(&stack0_3__, 0, sizeof stack0_3__);
    bool stack0_4__;
    int32_t stack0_5__;
    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_PackageFiles_DirectoriesIn__System_String_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 7, 3, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_Collections_Generic_List_String__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_String__Enumerator), NULL, il2c_typeof(System_Collections_Generic_List_String__Enumerator), NULL };
    frame__.local2___value_ptr__ = &local2__;
    frame__.local7___value_ptr__ = &local7__;
    frame__.stack0_3___value_ptr__ = &stack0_3__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_String_);
    System_Collections_Generic_List_String___ctor(frame__.stack0_0__);
    frame__.local0__ = frame__.stack0_0__;
    frame__.stack0_1__ = dir;
    frame__.stack0_1__ = System_IO_PackageFiles_DirPrefix__System_String(frame__.stack0_1__);
    frame__.local1__ = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.local1__;
    if (frame__.stack0_1__ != NULL) goto IL_0012;
    frame__.stack0_0__ = frame__.local0__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
IL_0012:
    frame__.stack0_1__ = frame__.local1__;
    frame__.stack0_0__ = System_IO_PackageFiles_ListPrefix__System_String(frame__.stack0_1__);
    stack0_3__ = System_Collections_Generic_List_String__GetEnumerator(frame__.stack0_0__);
    local2__ = stack0_3__;
    il2c_try(nest0, System_IO_PackageFiles_DirectoriesIn__System_String_System_String_ExceptionFilter0__)
    {
        goto IL_0094;
    IL_0023:
        stack0_2__ = &local2__;
        frame__.stack0_1__ = System_Collections_Generic_List_String__Enumerator_get_Current(stack0_2__);
        frame__.local3__ = frame__.stack0_1__;
        frame__.stack0_1__ = frame__.local3__;
        stack1_0__ = 47;
        stack0_5__ = System_String_IndexOf__System_Char(frame__.stack0_1__, (wchar_t)stack1_0__);
        local4__ = stack0_5__;
        stack0_5__ = local4__;
        stack1_0__ = 0;
        if (stack0_5__ <= stack1_0__) goto IL_0094;
        frame__.stack0_1__ = frame__.local3__;
        stack1_0__ = 0;
        stack2_0__ = local4__;
        frame__.stack0_1__ = System_String_Substring__System_Int32_System_Int32(frame__.stack0_1__, stack1_0__, stack2_0__);
        frame__.local5__ = frame__.stack0_1__;
        frame__.stack0_1__ = frame__.local5__;
        frame__.stack1_1__ = pattern;
        stack0_4__ = System_IO_SaveFiles_Matches__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
        if (stack0_4__ == false) goto IL_0094;
        stack0_5__ = 0;
        local6__ = (bool)stack0_5__;
        frame__.stack0_0__ = frame__.local0__;
        stack0_3__ = System_Collections_Generic_List_String__GetEnumerator(frame__.stack0_0__);
        local7__ = stack0_3__;
        il2c_try(nest1, System_IO_PackageFiles_DirectoriesIn__System_String_System_String_ExceptionFilter1__)
        {
            goto IL_006f;
        IL_005c:
            stack0_2__ = &local7__;
            frame__.stack0_1__ = System_Collections_Generic_List_String__Enumerator_get_Current(stack0_2__);
            frame__.stack1_1__ = frame__.local5__;
            stack0_4__ = System_IO_SaveFiles_SameName__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
            if (stack0_4__ == false) goto IL_006f;
            stack0_5__ = 1;
            local6__ = (bool)stack0_5__;
        IL_006f:
            stack0_2__ = &local7__;
            stack0_4__ = System_Collections_Generic_List_String__Enumerator_MoveNext(stack0_2__);
            if (stack0_4__ != false) goto IL_005c;
            il2c_leave(nest1, 1);
        }
        il2c_finally(nest1)
        {
            stack0_2__ = &local7__;
            System_Collections_Generic_List_String__Enumerator_Dispose(stack0_2__);
            il2c_endfinally(nest1);
        }
        il2c_leave_to(nest1)
        {
            il2c_leave_bind(nest1, 1, IL_0088);
        }
        il2c_end_try(nest1);
    IL_0088:
        stack0_4__ = local6__;
        if (stack0_4__ != false) goto IL_0094;
        frame__.stack0_0__ = frame__.local0__;
        frame__.stack1_1__ = frame__.local5__;
        System_Collections_Generic_List_String__Add__System_String(frame__.stack0_0__, frame__.stack1_1__);
    IL_0094:
        stack0_2__ = &local2__;
        stack0_4__ = System_Collections_Generic_List_String__Enumerator_MoveNext(stack0_2__);
        if (stack0_4__ != false) goto IL_0023;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        stack0_2__ = &local2__;
        System_Collections_Generic_List_String__Enumerator_Dispose(stack0_2__);
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_00ad);
        il2c_leave_bind(nest0, 1, IL_0088);
    }
    il2c_end_try(nest0);
IL_00ad:
    frame__.stack0_0__ = frame__.local0__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_IO_PackageFiles, "System.IO.PackageFiles", IL2C_TYPE_REFERENCE, sizeof(System_IO_PackageFiles), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
