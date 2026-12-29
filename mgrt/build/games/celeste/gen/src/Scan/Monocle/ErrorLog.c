// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Monocle.ErrorLog

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Monocle_ErrorLog_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Monocle_ErrorLog_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* Filename;
    System_String* Marker;
} Monocle_ErrorLog_STATIC_FIELDS__ = { NULL, 2, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Monocle_ErrorLog__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Monocle_ErrorLog_TYPE_INITIALIZER_INFORMATION__, &Monocle_ErrorLog_STATIC_FIELDS__, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

System_String** Monocle_ErrorLog_Filename_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_ErrorLog_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_ErrorLog__TryIntialize__();
    }
    return &Monocle_ErrorLog_STATIC_FIELDS__.Filename;
}

System_String** Monocle_ErrorLog_Marker_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Monocle_ErrorLog_TYPE_INITIALIZER_INFORMATION__))
    {
        Monocle_ErrorLog__TryIntialize__();
    }
    return &Monocle_ErrorLog_STATIC_FIELDS__.Marker;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Monocle.ErrorLog

///////////////////////////////////////
// [3] Monocle.ErrorLog.Write(System.Exception)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_ErrorLog_Write__System_Exception_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Exception* stack0_0__;
    System_String* stack0_1__;
} Monocle_ErrorLog_Write__System_Exception_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_ErrorLog_Write__System_Exception(System_Exception* e)
{
    //-------------------
    // [3-5] Setup execution frame:

    Monocle_ErrorLog_Write__System_Exception_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = e;
    frame__.stack0_1__ = frame__.stack0_0__->vptr0__->ToString((System_Object*)frame__.stack0_0__);
    Monocle_ErrorLog_Write__System_String(frame__.stack0_1__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.ErrorLog.Write(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_ErrorLog_Write__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Text_StringBuilder* stringBuilder;
    System_String* text;
    System_String* directoryName;
    System_String* value;
    System_Text_StringBuilder* stack0_0__;
    System_String* stack0_1__;
    System_IO_DirectoryInfo* stack0_3__;
    System_IO_StreamReader* stack0_4__;
    Monocle_Engine* stack0_5__;
    System_Version* stack0_6__;
    System_IO_StreamWriter* stack0_8__;
    System_IO_StreamReader* stack1_0__;
    System_String* stack1_1__;
    Monocle_Engine* stack1_2__;
    System_Version* stack1_4__;
    System_IO_StreamWriter* stack1_8__;
    System_Text_StringBuilder* stack2_0__;
    System_String* stack2_1__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local3___type__;
    const System_DateTime* local3___value_ptr__;
    const IL2C_RUNTIME_TYPE stack1_5___type__;
    const System_DateTime* stack1_5___value_ptr__;
} Monocle_ErrorLog_Write__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_ErrorLog_Write__System_String(System_String* str)
{
    //-------------------
    // [3-3] Local variables (!objref):

    System_DateTime local3__;
    memset(&local3__, 0x00, sizeof local3__);
    int32_t startIndex = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_2__;
    int32_t stack0_7__;
    untyped_ptr stack1_3__;
    System_DateTime stack1_5__;
    memset(&stack1_5__, 0, sizeof stack1_5__);
    System_DateTime* stack1_6__;
    int32_t stack1_7__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_ErrorLog_Write__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 18, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(System_DateTime), NULL, il2c_typeof(System_DateTime), NULL };
    frame__.local3___value_ptr__ = &local3__;
    frame__.stack1_5___value_ptr__ = &stack1_5__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_Text_StringBuilder);
    System_Text_StringBuilder__ctor(frame__.stack0_0__);
    frame__.stringBuilder = frame__.stack0_0__;
    frame__.stack0_1__ = Scan_string18__;
    frame__.text = frame__.stack0_1__;
    frame__.stack0_1__ = Scan_string394__;
    stack0_2__ = System_IO_Path_IsPathRooted__System_String(frame__.stack0_1__);
    if (stack0_2__ == false) goto IL_0032;
    frame__.stack0_1__ = Scan_string394__;
    frame__.stack0_1__ = System_IO_Path_GetDirectoryName__System_String(frame__.stack0_1__);
    frame__.directoryName = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.directoryName;
    stack0_2__ = System_IO_Directory_Exists__System_String(frame__.stack0_1__);
    if (stack0_2__ != false) goto IL_0032;
    frame__.stack0_1__ = frame__.directoryName;
    frame__.stack0_3__ = System_IO_Directory_CreateDirectory__System_String(frame__.stack0_1__);
IL_0032:
    frame__.stack0_1__ = Scan_string394__;
    stack0_2__ = System_IO_File_Exists__System_String(frame__.stack0_1__);
    if (stack0_2__ == false) goto IL_0067;
    frame__.stack0_1__ = Scan_string394__;
    frame__.stack0_4__ = il2c_get_uninitialized_object(System_IO_StreamReader);
    System_IO_StreamReader__ctor__System_String(frame__.stack0_4__, frame__.stack0_1__);
    frame__.stack1_0__ = frame__.stack0_4__;
    frame__.stack1_1__ = frame__.stack1_0__->vptr0__->ReadToEnd((System_IO_TextReader*)frame__.stack1_0__);
    frame__.text = frame__.stack1_1__;
    frame__.stack0_4__->vptr0__->Close((System_IO_TextReader*)frame__.stack0_4__);
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string395__;
    stack0_2__ = System_String_Contains__System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_2__ != false) goto IL_0067;
    frame__.stack0_1__ = Scan_string18__;
    frame__.text = frame__.stack0_1__;
IL_0067:
    frame__.stack0_5__ = Monocle_Engine_get_Instance();
    if (frame__.stack0_5__ == NULL) goto IL_0081;
    frame__.stack0_0__ = frame__.stringBuilder;
    frame__.stack1_2__ = Monocle_Engine_get_Instance();
    frame__.stack1_1__ = frame__.stack1_2__->Title;
    frame__.stack0_0__ = System_Text_StringBuilder_Append__System_String(frame__.stack0_0__, frame__.stack1_1__);
    goto IL_008d;
IL_0081:
    frame__.stack0_0__ = frame__.stringBuilder;
    frame__.stack1_1__ = Scan_string396__;
    frame__.stack0_0__ = System_Text_StringBuilder_Append__System_String(frame__.stack0_0__, frame__.stack1_1__);
IL_008d:
    frame__.stack0_0__ = frame__.stringBuilder;
    frame__.stack1_1__ = Scan_string397__;
    frame__.stack0_0__ = System_Text_StringBuilder_AppendLine__System_String(frame__.stack0_0__, frame__.stack1_1__);
    frame__.stack0_0__ = frame__.stringBuilder;
    frame__.stack1_1__ = Scan_string395__;
    frame__.stack0_0__ = System_Text_StringBuilder_AppendLine__System_String(frame__.stack0_0__, frame__.stack1_1__);
    frame__.stack0_0__ = frame__.stringBuilder;
    frame__.stack0_0__ = System_Text_StringBuilder_AppendLine(frame__.stack0_0__);
    frame__.stack0_5__ = Monocle_Engine_get_Instance();
    if (frame__.stack0_5__ == NULL) goto IL_00e7;
    frame__.stack0_5__ = Monocle_Engine_get_Instance();
    frame__.stack0_6__ = frame__.stack0_5__->Version;
    stack1_3__ = NULL;
    stack0_2__ = System_Version_op_Inequality__System_Version_System_Version(frame__.stack0_6__, (System_Version*)stack1_3__);
    if (stack0_2__ == false) goto IL_00e7;
    frame__.stack0_0__ = frame__.stringBuilder;
    frame__.stack1_1__ = Scan_string398__;
    frame__.stack0_0__ = System_Text_StringBuilder_Append__System_String(frame__.stack0_0__, frame__.stack1_1__);
    frame__.stack0_0__ = frame__.stringBuilder;
    frame__.stack1_2__ = Monocle_Engine_get_Instance();
    frame__.stack1_4__ = frame__.stack1_2__->Version;
    frame__.stack1_1__ = frame__.stack1_4__->vptr0__->ToString((System_Object*)frame__.stack1_4__);
    frame__.stack0_0__ = System_Text_StringBuilder_AppendLine__System_String(frame__.stack0_0__, frame__.stack1_1__);
IL_00e7:
    frame__.stack0_0__ = frame__.stringBuilder;
    stack1_5__ = System_DateTime_get_Now();
    local3__ = stack1_5__;
    stack1_6__ = &local3__;
    frame__.stack1_1__ = System_DateTime_ToString(stack1_6__);
    frame__.stack0_0__ = System_Text_StringBuilder_AppendLine__System_String(frame__.stack0_0__, frame__.stack1_1__);
    frame__.stack0_0__ = frame__.stringBuilder;
    frame__.stack1_1__ = str;
    frame__.stack0_0__ = System_Text_StringBuilder_AppendLine__System_String(frame__.stack0_0__, frame__.stack1_1__);
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string18__;
    stack0_2__ = System_String_op_Inequality__System_String_System_String(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_2__ == false) goto IL_013b;
    frame__.stack0_1__ = frame__.text;
    frame__.stack1_1__ = Scan_string395__;
    stack0_7__ = System_String_IndexOf__System_String(frame__.stack0_1__, frame__.stack1_1__);
    frame__.stack1_1__ = Scan_string395__;
    stack1_7__ = System_String_get_Length(frame__.stack1_1__);
    stack0_7__ = stack0_7__ + stack1_7__;
    startIndex = stack0_7__;
    frame__.stack0_1__ = frame__.text;
    stack1_7__ = startIndex;
    frame__.stack0_1__ = System_String_Substring__System_Int32(frame__.stack0_1__, stack1_7__);
    frame__.value = frame__.stack0_1__;
    frame__.stack0_0__ = frame__.stringBuilder;
    frame__.stack1_1__ = frame__.value;
    frame__.stack0_0__ = System_Text_StringBuilder_AppendLine__System_String(frame__.stack0_0__, frame__.stack1_1__);
IL_013b:
    frame__.stack0_1__ = Scan_string394__;
    stack1_7__ = 0;
    frame__.stack0_8__ = il2c_get_uninitialized_object(System_IO_StreamWriter);
    System_IO_StreamWriter__ctor__System_String_System_Boolean(frame__.stack0_8__, frame__.stack0_1__, (bool)stack1_7__);
    frame__.stack1_8__ = frame__.stack0_8__;
    frame__.stack2_0__ = frame__.stringBuilder;
    frame__.stack2_1__ = frame__.stack2_0__->vptr0__->ToString((System_Object*)frame__.stack2_0__);
    frame__.stack1_8__->vptr0__->Write__System_String((System_IO_TextWriter*)frame__.stack1_8__, frame__.stack2_1__);
    frame__.stack0_8__->vptr0__->Close((System_IO_TextWriter*)frame__.stack0_8__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Monocle.ErrorLog.Open()

//-------------------
// [3-7] Declare execution frame:

typedef struct Monocle_ErrorLog_Open_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_Diagnostics_Process* stack0_2__;
} Monocle_ErrorLog_Open_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Monocle_ErrorLog_Open(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Monocle_ErrorLog_Open_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string394__;
    stack0_1__ = System_IO_File_Exists__System_String(frame__.stack0_0__);
    if (stack0_1__ == false) goto IL_0017;
    frame__.stack0_0__ = Scan_string394__;
    frame__.stack0_2__ = System_Diagnostics_Process_Start__System_String(frame__.stack0_0__);
IL_0017:
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Monocle_ErrorLog, "Monocle.ErrorLog", IL2C_TYPE_REFERENCE, sizeof(Monocle_ErrorLog), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
