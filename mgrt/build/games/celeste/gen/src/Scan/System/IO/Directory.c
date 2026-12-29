// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.IO.Directory

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.IO.Directory

static void System_IO_Directory__cctor(void);
extern /* private static sealed */ void System_IO_Directory_AddFiles__System_String_System_String_System_Collections_Generic_List_String_(System_String* path, System_String* searchPattern, System_Collections_Generic_List_String_* result);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION System_IO_Directory_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct System_IO_Directory_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_String_* Created;
} System_IO_Directory_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void System_IO_Directory__TryIntialize__(void)
{
    il2c_try_intialize_type__(&System_IO_Directory_TYPE_INITIALIZER_INFORMATION__, &System_IO_Directory_STATIC_FIELDS__, System_IO_Directory__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

System_Collections_Generic_List_String_** System_IO_Directory_Created_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&System_IO_Directory_TYPE_INITIALIZER_INFORMATION__))
    {
        System_IO_Directory__TryIntialize__();
    }
    return &System_IO_Directory_STATIC_FIELDS__.Created;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.IO.Directory

///////////////////////////////////////
// [3] System.IO.Directory..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_Directory__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_String_* stack0_0__;
} System_IO_Directory__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_IO_Directory__cctor(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    System_IO_Directory__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_Collections_Generic_List_String_);
    System_Collections_Generic_List_String___ctor(frame__.stack0_0__);
    System_IO_Directory_STATIC_FIELDS__.Created = frame__.stack0_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.IO.Directory.Exists(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_Directory_Exists__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_Collections_Generic_List_String_* stack1_0__;
} System_IO_Directory_Exists__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_IO_Directory_Exists__System_String(System_String* path)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_Directory_Exists__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = path;
    if (frame__.stack0_0__ != NULL) goto IL_0005;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0005:
    frame__.stack0_0__ = path;
    stack0_2__ = System_IO_PackageFiles_DirectoryExists__System_String(frame__.stack0_0__);
    if (stack0_2__ != false) goto IL_0019;
    frame__.stack0_0__ = path;
    frame__.stack1_0__ = *System_IO_Directory_Created_REF__;
    stack0_2__ = System_IO_SaveFiles_DirectoryExists__System_String_System_Collections_Generic_IEnumerable_String_(frame__.stack0_0__, il2c_cast_to_interface(System_Collections_Generic_IEnumerable_String_, System_Collections_Generic_List_String_, frame__.stack1_0__));
    il2c_return_unlink_with_value(&frame__, stack0_2__);
IL_0019:
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] System.IO.Directory.GetFiles(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_Directory_GetFiles__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    il2c_arraytype(System_String)* stack0_1__;
    System_String* stack1_0__;
} System_IO_Directory_GetFiles__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

il2c_arraytype(System_String)* System_IO_Directory_GetFiles__System_String(System_String* path)
{
    //-------------------
    // [3-5] Setup execution frame:

    System_IO_Directory_GetFiles__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = path;
    frame__.stack1_0__ = Scan_string43__;
    frame__.stack0_1__ = System_IO_Directory_GetFiles__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] System.IO.Directory.GetFiles(System.String,System.String,System.IO.SearchOption)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_Directory_GetFiles__System_String_System_String_System_IO_SearchOption_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_Generic_List_String_* local0__;
    System_String* stack0_1__;
    il2c_arraytype(System_String)* stack0_2__;
    System_Collections_Generic_List_String_* stack0_3__;
    System_String* stack1_0__;
    System_Collections_Generic_List_String_* stack2_0__;
} System_IO_Directory_GetFiles__System_String_System_String_System_IO_SearchOption_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

il2c_arraytype(System_String)* System_IO_Directory_GetFiles__System_String_System_String_System_IO_SearchOption(System_String* path, System_String* searchPattern, System_IO_SearchOption searchOption)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_IO_SearchOption stack0_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_Directory_GetFiles__System_String_System_String_System_IO_SearchOption_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = searchOption;
    if (stack0_0__ != 0) goto IL_000b;
    frame__.stack0_1__ = path;
    frame__.stack1_0__ = searchPattern;
    frame__.stack0_2__ = System_IO_Directory_GetFiles__System_String_System_String(frame__.stack0_1__, frame__.stack1_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
IL_000b:
    frame__.stack0_3__ = il2c_get_uninitialized_object(System_Collections_Generic_List_String_);
    System_Collections_Generic_List_String___ctor(frame__.stack0_3__);
    frame__.local0__ = frame__.stack0_3__;
    frame__.stack0_1__ = path;
    frame__.stack1_0__ = searchPattern;
    frame__.stack2_0__ = frame__.local0__;
    System_IO_Directory_AddFiles__System_String_System_String_System_Collections_Generic_List_String_(frame__.stack0_1__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_3__ = frame__.local0__;
    frame__.stack0_2__ = System_Collections_Generic_List_String__ToArray(frame__.stack0_3__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

///////////////////////////////////////
// [3] System.IO.Directory.CreateDirectory(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_Directory_CreateDirectory__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* local0__;
    System_String* stack0_0__;
    System_IO_DirectoryInfo* stack0_2__;
    System_Collections_Generic_List_String_* stack0_4__;
    System_Collections_Generic_List_String_* stack1_1__;
    System_String* stack1_2__;
} System_IO_Directory_CreateDirectory__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_IO_DirectoryInfo* System_IO_Directory_CreateDirectory__System_String(System_String* path)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_3__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_Directory_CreateDirectory__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = path;
    if (frame__.stack0_0__ != NULL) goto IL_0008;
    System_ThrowHelper_ArgumentNull();
IL_0008:
    frame__.stack0_0__ = path;
    frame__.stack0_0__ = System_IO_SaveFiles_Normalize__System_String(frame__.stack0_0__);
    stack1_0__ = 47;
    frame__.stack0_0__ = System_String_TrimEnd__System_Char(frame__.stack0_0__, (wchar_t)stack1_0__);
    frame__.local0__ = frame__.stack0_0__;
    goto IL_0037;
IL_0018:
    frame__.stack0_0__ = frame__.local0__;
    frame__.stack1_1__ = *System_IO_Directory_Created_REF__;
    stack0_3__ = System_IO_SaveFiles_DirectoryExists__System_String_System_Collections_Generic_IEnumerable_String_(frame__.stack0_0__, il2c_cast_to_interface(System_Collections_Generic_IEnumerable_String_, System_Collections_Generic_List_String_, frame__.stack1_1__));
    if (stack0_3__ != false) goto IL_0030;
    frame__.stack0_4__ = *System_IO_Directory_Created_REF__;
    frame__.stack1_2__ = frame__.local0__;
    System_Collections_Generic_List_String__Add__System_String(frame__.stack0_4__, frame__.stack1_2__);
IL_0030:
    frame__.stack0_0__ = frame__.local0__;
    frame__.stack0_0__ = System_IO_SaveFiles_DirectoryOf__System_String(frame__.stack0_0__);
    frame__.local0__ = frame__.stack0_0__;
IL_0037:
    frame__.stack0_0__ = frame__.local0__;
    stack0_1__ = System_String_get_Length(frame__.stack0_0__);
    stack1_0__ = 0;
    if (stack0_1__ > stack1_0__) goto IL_0018;
    frame__.stack0_0__ = path;
    frame__.stack0_2__ = il2c_get_uninitialized_object(System_IO_DirectoryInfo);
    System_IO_DirectoryInfo__ctor__System_String(frame__.stack0_2__, frame__.stack0_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_2__);
}

///////////////////////////////////////
// [3] System.IO.Directory.GetFiles(System.String,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_Directory_GetFiles__System_String_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* local0__;
    System_Collections_Generic_List_String_* local1__;
    System_Collections_Generic_List_String_* local2__;
    System_Collections_Generic_List_String_* local3__;
    System_String* stack0_0__;
    System_Collections_Generic_List_String_* stack0_1__;
    il2c_arraytype(System_String)* stack0_3__;
    System_String* stack1_1__;
    System_Collections_Generic_List_String_* stack1_2__;
    System_Collections_Generic_List_String_* stack2_0__;
    System_String* stack2_1__;
} System_IO_Directory_GetFiles__System_String_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

il2c_arraytype(System_String)* System_IO_Directory_GetFiles__System_String_System_String(System_String* path, System_String* searchPattern)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local4__ = 0;
    int32_t local5__ = 0;
    bool local6__ = false;
    int32_t local7__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    bool stack0_4__;
    int32_t stack1_0__;
    int32_t stack2_2__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_Directory_GetFiles__System_String_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = path;
    frame__.stack0_0__ = System_IO_SaveFiles_Normalize__System_String(frame__.stack0_0__);
    stack1_0__ = 47;
    frame__.stack0_0__ = System_String_TrimEnd__System_Char(frame__.stack0_0__, (wchar_t)stack1_0__);
    frame__.local0__ = frame__.stack0_0__;
    frame__.stack0_0__ = frame__.local0__;
    frame__.stack1_1__ = searchPattern;
    frame__.stack0_1__ = System_IO_SaveFiles_FilesIn__System_String_System_String(frame__.stack0_0__, frame__.stack1_1__);
    frame__.local1__ = frame__.stack0_1__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_Collections_Generic_List_String_);
    System_Collections_Generic_List_String___ctor(frame__.stack0_1__);
    frame__.local2__ = frame__.stack0_1__;
    stack0_2__ = 0;
    local4__ = stack0_2__;
    goto IL_003b;
IL_0021:
    frame__.stack0_1__ = frame__.local2__;
    frame__.stack1_1__ = path;
    frame__.stack2_0__ = frame__.local1__;
    stack3_0__ = local4__;
    frame__.stack2_1__ = System_Collections_Generic_List_String__get_Item__System_Int32(frame__.stack2_0__, stack3_0__);
    frame__.stack1_1__ = System_IO_Path_Combine__System_String_System_String(frame__.stack1_1__, frame__.stack2_1__);
    System_Collections_Generic_List_String__Add__System_String(frame__.stack0_1__, frame__.stack1_1__);
    stack0_2__ = local4__;
    stack1_0__ = 1;
    stack0_2__ = stack0_2__ + stack1_0__;
    local4__ = stack0_2__;
IL_003b:
    stack0_2__ = local4__;
    frame__.stack1_2__ = frame__.local1__;
    stack1_0__ = System_Collections_Generic_List_String__get_Count(frame__.stack1_2__);
    if (stack0_2__ < stack1_0__) goto IL_0021;
    frame__.stack0_0__ = frame__.local0__;
    frame__.stack1_1__ = searchPattern;
    frame__.stack0_1__ = System_IO_PackageFiles_FilesIn__System_String_System_String(frame__.stack0_0__, frame__.stack1_1__);
    frame__.local3__ = frame__.stack0_1__;
    stack0_2__ = 0;
    local5__ = stack0_2__;
    goto IL_00a2;
IL_0052:
    stack0_2__ = 0;
    local6__ = (bool)stack0_2__;
    stack0_2__ = 0;
    local7__ = stack0_2__;
    goto IL_007a;
IL_005a:
    frame__.stack0_1__ = frame__.local1__;
    stack1_0__ = local7__;
    frame__.stack0_0__ = System_Collections_Generic_List_String__get_Item__System_Int32(frame__.stack0_1__, stack1_0__);
    frame__.stack1_2__ = frame__.local3__;
    stack2_2__ = local5__;
    frame__.stack1_1__ = System_Collections_Generic_List_String__get_Item__System_Int32(frame__.stack1_2__, stack2_2__);
    stack0_4__ = System_IO_SaveFiles_SameName__System_String_System_String(frame__.stack0_0__, frame__.stack1_1__);
    if (stack0_4__ == false) goto IL_0074;
    stack0_2__ = 1;
    local6__ = (bool)stack0_2__;
IL_0074:
    stack0_2__ = local7__;
    stack1_0__ = 1;
    stack0_2__ = stack0_2__ + stack1_0__;
    local7__ = stack0_2__;
IL_007a:
    stack0_2__ = local7__;
    frame__.stack1_2__ = frame__.local1__;
    stack1_0__ = System_Collections_Generic_List_String__get_Count(frame__.stack1_2__);
    if (stack0_2__ < stack1_0__) goto IL_005a;
    stack0_4__ = local6__;
    if (stack0_4__ != false) goto IL_009c;
    frame__.stack0_1__ = frame__.local2__;
    frame__.stack1_1__ = path;
    frame__.stack2_0__ = frame__.local3__;
    stack3_0__ = local5__;
    frame__.stack2_1__ = System_Collections_Generic_List_String__get_Item__System_Int32(frame__.stack2_0__, stack3_0__);
    frame__.stack1_1__ = System_IO_Path_Combine__System_String_System_String(frame__.stack1_1__, frame__.stack2_1__);
    System_Collections_Generic_List_String__Add__System_String(frame__.stack0_1__, frame__.stack1_1__);
IL_009c:
    stack0_2__ = local5__;
    stack1_0__ = 1;
    stack0_2__ = stack0_2__ + stack1_0__;
    local5__ = stack0_2__;
IL_00a2:
    stack0_2__ = local5__;
    frame__.stack1_2__ = frame__.local3__;
    stack1_0__ = System_Collections_Generic_List_String__get_Count(frame__.stack1_2__);
    if (stack0_2__ < stack1_0__) goto IL_0052;
    frame__.stack0_1__ = frame__.local2__;
    frame__.stack0_3__ = System_Collections_Generic_List_String__ToArray(frame__.stack0_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_3__);
}

///////////////////////////////////////
// [3] System.IO.Directory.AddFiles(System.String,System.String,System.Collections.Generic.List(String))

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_Directory_AddFiles__System_String_System_String_System_Collections_Generic_List_String__EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(System_String)* local0__;
    System_String* local2__;
    System_String* stack0_0__;
    il2c_arraytype(System_String)* stack0_1__;
    System_Collections_Generic_List_String_* stack0_3__;
    System_String* stack1_0__;
    il2c_arraytype(System_String)* stack1_1__;
    System_Collections_Generic_List_String_* stack2_0__;
} System_IO_Directory_AddFiles__System_String_System_String_System_Collections_Generic_List_String__EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void System_IO_Directory_AddFiles__System_String_System_String_System_Collections_Generic_List_String_(System_String* path, System_String* searchPattern, System_Collections_Generic_List_String_* result)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local1__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    uintptr_t stack1_2__;
    int32_t stack1_3__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_Directory_AddFiles__System_String_System_String_System_Collections_Generic_List_String__EXECUTION_FRAME__ frame__ =
        { NULL, 8 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = path;
    frame__.stack1_0__ = searchPattern;
    frame__.stack0_1__ = System_IO_Directory_GetFiles__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.local0__ = frame__.stack0_1__;
    stack0_2__ = 0;
    local1__ = stack0_2__;
    goto IL_001b;
IL_000c:
    frame__.stack0_1__ = frame__.local0__;
    stack1_3__ = local1__;
    frame__.stack0_0__ = il2c_array_item(frame__.stack0_1__, System_String*, stack1_3__);
    frame__.local2__ = frame__.stack0_0__;
    frame__.stack0_3__ = result;
    frame__.stack1_0__ = frame__.local2__;
    System_Collections_Generic_List_String__Add__System_String(frame__.stack0_3__, frame__.stack1_0__);
    stack0_2__ = local1__;
    stack1_3__ = 1;
    stack0_2__ = stack0_2__ + stack1_3__;
    local1__ = stack0_2__;
IL_001b:
    stack0_2__ = local1__;
    frame__.stack1_1__ = frame__.local0__;
    stack1_2__ = (uintptr_t)frame__.stack1_1__->Length;
    stack1_3__ = (int32_t)stack1_2__;
    if (stack0_2__ < stack1_3__) goto IL_000c;
    frame__.stack0_0__ = path;
    frame__.stack0_1__ = System_IO_Directory_GetDirectories__System_String(frame__.stack0_0__);
    frame__.local0__ = frame__.stack0_1__;
    stack0_2__ = 0;
    local1__ = stack0_2__;
    goto IL_003a;
IL_002c:
    frame__.stack0_1__ = frame__.local0__;
    stack1_3__ = local1__;
    frame__.stack0_0__ = il2c_array_item(frame__.stack0_1__, System_String*, stack1_3__);
    frame__.stack1_0__ = searchPattern;
    frame__.stack2_0__ = result;
    System_IO_Directory_AddFiles__System_String_System_String_System_Collections_Generic_List_String_(frame__.stack0_0__, frame__.stack1_0__, frame__.stack2_0__);
    stack0_2__ = local1__;
    stack1_3__ = 1;
    stack0_2__ = stack0_2__ + stack1_3__;
    local1__ = stack0_2__;
IL_003a:
    stack0_2__ = local1__;
    frame__.stack1_1__ = frame__.local0__;
    stack1_2__ = (uintptr_t)frame__.stack1_1__->Length;
    stack1_3__ = (int32_t)stack1_2__;
    if (stack0_2__ < stack1_3__) goto IL_002c;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] System.IO.Directory.GetDirectories(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_Directory_GetDirectories__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    il2c_arraytype(System_String)* stack0_1__;
    System_String* stack1_0__;
} System_IO_Directory_GetDirectories__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

il2c_arraytype(System_String)* System_IO_Directory_GetDirectories__System_String(System_String* path)
{
    //-------------------
    // [3-5] Setup execution frame:

    System_IO_Directory_GetDirectories__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = path;
    frame__.stack1_0__ = Scan_string43__;
    frame__.stack0_1__ = System_IO_Directory_GetDirectories__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] System.IO.Directory.GetDirectories(System.String,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_Directory_GetDirectories__System_String_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* local0__;
    System_Collections_Generic_List_String_* local1__;
    System_Collections_Generic_List_String_* local2__;
    System_Collections_Generic_List_String_* local3__;
    System_String* stack0_0__;
    System_Collections_Generic_List_String_* stack0_1__;
    il2c_arraytype(System_String)* stack0_3__;
    System_String* stack1_1__;
    System_Collections_Generic_List_String_* stack1_2__;
    System_Collections_Generic_List_String_* stack2_0__;
    System_String* stack2_1__;
} System_IO_Directory_GetDirectories__System_String_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

il2c_arraytype(System_String)* System_IO_Directory_GetDirectories__System_String_System_String(System_String* path, System_String* searchPattern)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local4__ = 0;
    int32_t local5__ = 0;
    bool local6__ = false;
    int32_t local7__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    bool stack0_4__;
    int32_t stack1_0__;
    int32_t stack2_2__;
    int32_t stack3_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_Directory_GetDirectories__System_String_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = path;
    frame__.stack0_0__ = System_IO_SaveFiles_Normalize__System_String(frame__.stack0_0__);
    stack1_0__ = 47;
    frame__.stack0_0__ = System_String_TrimEnd__System_Char(frame__.stack0_0__, (wchar_t)stack1_0__);
    frame__.local0__ = frame__.stack0_0__;
    frame__.stack0_0__ = frame__.local0__;
    frame__.stack1_1__ = searchPattern;
    frame__.stack2_0__ = *System_IO_Directory_Created_REF__;
    frame__.stack0_1__ = System_IO_SaveFiles_DirectoriesIn__System_String_System_String_System_Collections_Generic_IEnumerable_String_(frame__.stack0_0__, frame__.stack1_1__, il2c_cast_to_interface(System_Collections_Generic_IEnumerable_String_, System_Collections_Generic_List_String_, frame__.stack2_0__));
    frame__.local1__ = frame__.stack0_1__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_Collections_Generic_List_String_);
    System_Collections_Generic_List_String___ctor(frame__.stack0_1__);
    frame__.local2__ = frame__.stack0_1__;
    stack0_2__ = 0;
    local4__ = stack0_2__;
    goto IL_0040;
IL_0026:
    frame__.stack0_1__ = frame__.local2__;
    frame__.stack1_1__ = path;
    frame__.stack2_0__ = frame__.local1__;
    stack3_0__ = local4__;
    frame__.stack2_1__ = System_Collections_Generic_List_String__get_Item__System_Int32(frame__.stack2_0__, stack3_0__);
    frame__.stack1_1__ = System_IO_Path_Combine__System_String_System_String(frame__.stack1_1__, frame__.stack2_1__);
    System_Collections_Generic_List_String__Add__System_String(frame__.stack0_1__, frame__.stack1_1__);
    stack0_2__ = local4__;
    stack1_0__ = 1;
    stack0_2__ = stack0_2__ + stack1_0__;
    local4__ = stack0_2__;
IL_0040:
    stack0_2__ = local4__;
    frame__.stack1_2__ = frame__.local1__;
    stack1_0__ = System_Collections_Generic_List_String__get_Count(frame__.stack1_2__);
    if (stack0_2__ < stack1_0__) goto IL_0026;
    frame__.stack0_0__ = frame__.local0__;
    frame__.stack1_1__ = searchPattern;
    frame__.stack0_1__ = System_IO_PackageFiles_DirectoriesIn__System_String_System_String(frame__.stack0_0__, frame__.stack1_1__);
    frame__.local3__ = frame__.stack0_1__;
    stack0_2__ = 0;
    local5__ = stack0_2__;
    goto IL_00a7;
IL_0057:
    stack0_2__ = 0;
    local6__ = (bool)stack0_2__;
    stack0_2__ = 0;
    local7__ = stack0_2__;
    goto IL_007f;
IL_005f:
    frame__.stack0_1__ = frame__.local1__;
    stack1_0__ = local7__;
    frame__.stack0_0__ = System_Collections_Generic_List_String__get_Item__System_Int32(frame__.stack0_1__, stack1_0__);
    frame__.stack1_2__ = frame__.local3__;
    stack2_2__ = local5__;
    frame__.stack1_1__ = System_Collections_Generic_List_String__get_Item__System_Int32(frame__.stack1_2__, stack2_2__);
    stack0_4__ = System_IO_SaveFiles_SameName__System_String_System_String(frame__.stack0_0__, frame__.stack1_1__);
    if (stack0_4__ == false) goto IL_0079;
    stack0_2__ = 1;
    local6__ = (bool)stack0_2__;
IL_0079:
    stack0_2__ = local7__;
    stack1_0__ = 1;
    stack0_2__ = stack0_2__ + stack1_0__;
    local7__ = stack0_2__;
IL_007f:
    stack0_2__ = local7__;
    frame__.stack1_2__ = frame__.local1__;
    stack1_0__ = System_Collections_Generic_List_String__get_Count(frame__.stack1_2__);
    if (stack0_2__ < stack1_0__) goto IL_005f;
    stack0_4__ = local6__;
    if (stack0_4__ != false) goto IL_00a1;
    frame__.stack0_1__ = frame__.local2__;
    frame__.stack1_1__ = path;
    frame__.stack2_0__ = frame__.local3__;
    stack3_0__ = local5__;
    frame__.stack2_1__ = System_Collections_Generic_List_String__get_Item__System_Int32(frame__.stack2_0__, stack3_0__);
    frame__.stack1_1__ = System_IO_Path_Combine__System_String_System_String(frame__.stack1_1__, frame__.stack2_1__);
    System_Collections_Generic_List_String__Add__System_String(frame__.stack0_1__, frame__.stack1_1__);
IL_00a1:
    stack0_2__ = local5__;
    stack1_0__ = 1;
    stack0_2__ = stack0_2__ + stack1_0__;
    local5__ = stack0_2__;
IL_00a7:
    stack0_2__ = local5__;
    frame__.stack1_2__ = frame__.local3__;
    stack1_0__ = System_Collections_Generic_List_String__get_Count(frame__.stack1_2__);
    if (stack0_2__ < stack1_0__) goto IL_0057;
    frame__.stack0_1__ = frame__.local2__;
    frame__.stack0_3__ = System_Collections_Generic_List_String__ToArray(frame__.stack0_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_3__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_IO_Directory, "System.IO.Directory", IL2C_TYPE_REFERENCE, sizeof(System_IO_Directory), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
