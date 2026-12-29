// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: System.IO.Path

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.IO.Path

static void System_IO_Path__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION System_IO_Path_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static wchar_t System_IO_Path_DirectorySeparatorChar = L'\0';
static wchar_t System_IO_Path_AltDirectorySeparatorChar = L'\0';

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void System_IO_Path__TryIntialize__(void)
{
    il2c_try_intialize_type__(&System_IO_Path_TYPE_INITIALIZER_INFORMATION__, NULL, System_IO_Path__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

wchar_t* System_IO_Path_DirectorySeparatorChar_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&System_IO_Path_TYPE_INITIALIZER_INFORMATION__))
    {
        System_IO_Path__TryIntialize__();
    }
    return &System_IO_Path_DirectorySeparatorChar;
}

wchar_t* System_IO_Path_AltDirectorySeparatorChar_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&System_IO_Path_TYPE_INITIALIZER_INFORMATION__))
    {
        System_IO_Path__TryIntialize__();
    }
    return &System_IO_Path_AltDirectorySeparatorChar;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: System.IO.Path

///////////////////////////////////////
// [3] System.IO.Path..cctor()

//-------------------
// [3-2] Function body:

void System_IO_Path__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 47;
    System_IO_Path_DirectorySeparatorChar = (wchar_t)stack0_0__;
    stack0_0__ = 92;
    System_IO_Path_AltDirectorySeparatorChar = (wchar_t)stack0_0__;
    il2c_return();
}

///////////////////////////////////////
// [3] System.IO.Path.Combine(System.String,System.String,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_Path_Combine__System_String_System_String_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_String* stack1_0__;
} System_IO_Path_Combine__System_String_System_String_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* System_IO_Path_Combine__System_String_System_String_System_String(System_String* path1, System_String* path2, System_String* path3)
{
    //-------------------
    // [3-5] Setup execution frame:

    System_IO_Path_Combine__System_String_System_String_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = path1;
    frame__.stack1_0__ = path2;
    frame__.stack0_0__ = System_IO_Path_Combine__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    frame__.stack1_0__ = path3;
    frame__.stack0_0__ = System_IO_Path_Combine__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] System.IO.Path.Combine(System.String,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_Path_Combine__System_String_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_String* stack1_1__;
    System_String* stack2_1__;
} System_IO_Path_Combine__System_String_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* System_IO_Path_Combine__System_String_System_String(System_String* path1, System_String* path2)
{
    //-------------------
    // [3-3] Local variables (!objref):

    wchar_t local0__ = L'\x0000';

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    wchar_t stack0_2__;
    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_Path_Combine__System_String_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = path1;
    if (frame__.stack0_0__ == NULL) goto IL_0006;
    frame__.stack0_0__ = path2;
    if (frame__.stack0_0__ != NULL) goto IL_000b;
IL_0006:
    System_ThrowHelper_ArgumentNull();
IL_000b:
    frame__.stack0_0__ = path2;
    stack0_1__ = System_String_get_Length(frame__.stack0_0__);
    if (stack0_1__ != 0) goto IL_0015;
    frame__.stack0_0__ = path1;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
IL_0015:
    frame__.stack0_0__ = path1;
    stack0_1__ = System_String_get_Length(frame__.stack0_0__);
    if (stack0_1__ == 0) goto IL_0033;
    frame__.stack0_0__ = path2;
    stack1_0__ = 0;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_0__);
    stack1_0__ = 47;
    if (stack0_2__ == stack1_0__) goto IL_0033;
    frame__.stack0_0__ = path2;
    stack1_0__ = 0;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_0__);
    stack1_0__ = 92;
    if (stack0_2__ != stack1_0__) goto IL_0035;
IL_0033:
    frame__.stack0_0__ = path2;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
IL_0035:
    frame__.stack0_0__ = path1;
    frame__.stack1_1__ = path1;
    stack1_0__ = System_String_get_Length(frame__.stack1_1__);
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ - stack2_0__;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_0__);
    local0__ = stack0_2__;
    stack0_2__ = local0__;
    stack1_0__ = 47;
    if (stack0_2__ == stack1_0__) goto IL_005b;
    stack0_2__ = local0__;
    stack1_0__ = 92;
    if (stack0_2__ == stack1_0__) goto IL_005b;
    frame__.stack0_0__ = path1;
    frame__.stack1_1__ = Scan_string254__;
    frame__.stack2_1__ = path2;
    frame__.stack0_0__ = System_String_Concat__System_String_System_String_System_String(frame__.stack0_0__, frame__.stack1_1__, frame__.stack2_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
IL_005b:
    frame__.stack0_0__ = path1;
    frame__.stack1_1__ = path2;
    frame__.stack0_0__ = System_String_Concat__System_String_System_String(frame__.stack0_0__, frame__.stack1_1__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] System.IO.Path.GetFileNameWithoutExtension(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_Path_GetFileNameWithoutExtension__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* local0__;
    System_String* stack0_0__;
} System_IO_Path_GetFileNameWithoutExtension__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* System_IO_Path_GetFileNameWithoutExtension__System_String(System_String* path)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local1__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack0_1__;
    int32_t stack0_2__;
    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_Path_GetFileNameWithoutExtension__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = path;
    if (frame__.stack0_0__ != NULL) goto IL_0005;
    stack0_1__ = NULL;
    il2c_return_unlink_with_objref(&frame__, (System_String*)stack0_1__);
IL_0005:
    frame__.stack0_0__ = path;
    frame__.stack0_0__ = System_IO_Path_GetFileName__System_String(frame__.stack0_0__);
    frame__.local0__ = frame__.stack0_0__;
    frame__.stack0_0__ = frame__.local0__;
    stack1_0__ = 46;
    stack0_2__ = System_String_LastIndexOf__System_Char(frame__.stack0_0__, (wchar_t)stack1_0__);
    local1__ = stack0_2__;
    stack0_2__ = local1__;
    stack1_0__ = 0;
    if (stack0_2__ >= stack1_0__) goto IL_001b;
    frame__.stack0_0__ = frame__.local0__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
IL_001b:
    frame__.stack0_0__ = frame__.local0__;
    stack1_0__ = 0;
    stack2_0__ = local1__;
    frame__.stack0_0__ = System_String_Substring__System_Int32_System_Int32(frame__.stack0_0__, stack1_0__, stack2_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] System.IO.Path.GetDirectoryName(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_Path_GetDirectoryName__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_String* stack1_1__;
} System_IO_Path_GetDirectoryName__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* System_IO_Path_GetDirectoryName__System_String(System_String* path)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack0_1__;
    int32_t stack0_2__;
    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_Path_GetDirectoryName__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = path;
    if (frame__.stack0_0__ != NULL) goto IL_0005;
    stack0_1__ = NULL;
    il2c_return_unlink_with_objref(&frame__, (System_String*)stack0_1__);
IL_0005:
    frame__.stack0_0__ = path;
    stack1_0__ = 47;
    stack0_2__ = System_String_LastIndexOf__System_Char(frame__.stack0_0__, (wchar_t)stack1_0__);
    frame__.stack1_1__ = path;
    stack2_0__ = 92;
    stack1_0__ = System_String_LastIndexOf__System_Char(frame__.stack1_1__, (wchar_t)stack2_0__);
    stack0_2__ = System_Math_Max__System_Int32_System_Int32(stack0_2__, stack1_0__);
    local0__ = stack0_2__;
    stack0_2__ = local0__;
    stack1_0__ = 0;
    if (stack0_2__ >= stack1_0__) goto IL_0025;
    frame__.stack0_0__ = Scan_string18__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
IL_0025:
    frame__.stack0_0__ = path;
    stack1_0__ = 0;
    stack2_0__ = local0__;
    frame__.stack0_0__ = System_String_Substring__System_Int32_System_Int32(frame__.stack0_0__, stack1_0__, stack2_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] System.IO.Path.Combine(System.String,System.String,System.String,System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_Path_Combine__System_String_System_String_System_String_System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_String* stack1_0__;
    System_String* stack2_0__;
} System_IO_Path_Combine__System_String_System_String_System_String_System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* System_IO_Path_Combine__System_String_System_String_System_String_System_String(System_String* path1, System_String* path2, System_String* path3, System_String* path4)
{
    //-------------------
    // [3-5] Setup execution frame:

    System_IO_Path_Combine__System_String_System_String_System_String_System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = path1;
    frame__.stack1_0__ = path2;
    frame__.stack2_0__ = path3;
    frame__.stack0_0__ = System_IO_Path_Combine__System_String_System_String_System_String(frame__.stack0_0__, frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack1_0__ = path4;
    frame__.stack0_0__ = System_IO_Path_Combine__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] System.IO.Path.GetFileName(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_Path_GetFileName__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_String* stack1_1__;
} System_IO_Path_GetFileName__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* System_IO_Path_GetFileName__System_String(System_String* path)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack0_1__;
    int32_t stack0_2__;
    int32_t stack1_0__;
    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_Path_GetFileName__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = path;
    if (frame__.stack0_0__ != NULL) goto IL_0005;
    stack0_1__ = NULL;
    il2c_return_unlink_with_objref(&frame__, (System_String*)stack0_1__);
IL_0005:
    frame__.stack0_0__ = path;
    stack1_0__ = 47;
    stack0_2__ = System_String_LastIndexOf__System_Char(frame__.stack0_0__, (wchar_t)stack1_0__);
    frame__.stack1_1__ = path;
    stack2_0__ = 92;
    stack1_0__ = System_String_LastIndexOf__System_Char(frame__.stack1_1__, (wchar_t)stack2_0__);
    stack0_2__ = System_Math_Max__System_Int32_System_Int32(stack0_2__, stack1_0__);
    local0__ = stack0_2__;
    frame__.stack0_0__ = path;
    stack1_0__ = local0__;
    stack2_0__ = 1;
    stack1_0__ = stack1_0__ + stack2_0__;
    frame__.stack0_0__ = System_String_Substring__System_Int32(frame__.stack0_0__, stack1_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] System.IO.Path.GetExtension(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_Path_GetExtension__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* local0__;
    System_String* stack0_0__;
} System_IO_Path_GetExtension__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* System_IO_Path_GetExtension__System_String(System_String* path)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local1__ = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    untyped_ptr stack0_1__;
    int32_t stack0_2__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_Path_GetExtension__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = path;
    if (frame__.stack0_0__ != NULL) goto IL_0005;
    stack0_1__ = NULL;
    il2c_return_unlink_with_objref(&frame__, (System_String*)stack0_1__);
IL_0005:
    frame__.stack0_0__ = path;
    frame__.stack0_0__ = System_IO_Path_GetFileName__System_String(frame__.stack0_0__);
    frame__.local0__ = frame__.stack0_0__;
    frame__.stack0_0__ = frame__.local0__;
    stack1_0__ = 46;
    stack0_2__ = System_String_LastIndexOf__System_Char(frame__.stack0_0__, (wchar_t)stack1_0__);
    local1__ = stack0_2__;
    stack0_2__ = local1__;
    stack1_0__ = 0;
    if (stack0_2__ >= stack1_0__) goto IL_001f;
    frame__.stack0_0__ = Scan_string18__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
IL_001f:
    frame__.stack0_0__ = frame__.local0__;
    stack1_0__ = local1__;
    frame__.stack0_0__ = System_String_Substring__System_Int32(frame__.stack0_0__, stack1_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] System.IO.Path.IsPathRooted(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct System_IO_Path_IsPathRooted__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
} System_IO_Path_IsPathRooted__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool System_IO_Path_IsPathRooted__System_String(System_String* path)
{
    //-------------------
    // [3-3] Local variables (!objref):

    wchar_t local0__ = L'\x0000';

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    wchar_t stack0_2__;
    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    System_IO_Path_IsPathRooted__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = path;
    if (frame__.stack0_0__ != NULL) goto IL_0008;
    System_ThrowHelper_ArgumentNull();
IL_0008:
    frame__.stack0_0__ = path;
    stack0_1__ = System_String_get_Length(frame__.stack0_0__);
    if (stack0_1__ != 0) goto IL_0012;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0012:
    frame__.stack0_0__ = path;
    stack1_0__ = 0;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_0__);
    local0__ = stack0_2__;
    stack0_2__ = local0__;
    stack1_0__ = 47;
    if (stack0_2__ == stack1_0__) goto IL_003b;
    stack0_2__ = local0__;
    stack1_0__ = 92;
    if (stack0_2__ == stack1_0__) goto IL_003b;
    frame__.stack0_0__ = path;
    stack0_1__ = System_String_get_Length(frame__.stack0_0__);
    stack1_0__ = 2;
    if (stack0_1__ < stack1_0__) goto IL_0039;
    frame__.stack0_0__ = path;
    stack1_0__ = 1;
    stack0_2__ = System_String_get_Chars__System_Int32(frame__.stack0_0__, stack1_0__);
    stack1_0__ = 58;
    stack0_1__ = (int32_t)stack0_2__ == (int32_t)stack1_0__;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_0039:
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_003b:
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(System_IO_Path, "System.IO.Path", IL2C_TYPE_REFERENCE, sizeof(System_IO_Path), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
