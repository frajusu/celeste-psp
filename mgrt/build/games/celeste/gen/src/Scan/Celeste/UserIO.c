// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Console.h>
#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.UserIO

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.UserIO

extern System_String** Celeste_UserIO_SavePath_HANDLER__(void);
/* private const */ #define Celeste_UserIO_SavePath_REF__ (Celeste_UserIO_SavePath_HANDLER__())

extern System_String** Celeste_UserIO_BackupPath_HANDLER__(void);
/* private const */ #define Celeste_UserIO_BackupPath_REF__ (Celeste_UserIO_BackupPath_HANDLER__())

extern System_String** Celeste_UserIO_Extension_HANDLER__(void);
/* private const */ #define Celeste_UserIO_Extension_REF__ (Celeste_UserIO_Extension_HANDLER__())

extern bool* Celeste_UserIO_savingInternal_HANDLER__(void);
/* private static */ #define Celeste_UserIO_savingInternal_REF__ (Celeste_UserIO_savingInternal_HANDLER__())

extern bool* Celeste_UserIO_savingFile_HANDLER__(void);
/* private static */ #define Celeste_UserIO_savingFile_REF__ (Celeste_UserIO_savingFile_HANDLER__())

extern bool* Celeste_UserIO_savingSettings_HANDLER__(void);
/* private static */ #define Celeste_UserIO_savingSettings_REF__ (Celeste_UserIO_savingSettings_HANDLER__())

extern il2c_arraytype(System_Byte)** Celeste_UserIO_savingFileData_HANDLER__(void);
/* private static */ #define Celeste_UserIO_savingFileData_REF__ (Celeste_UserIO_savingFileData_HANDLER__())

extern il2c_arraytype(System_Byte)** Celeste_UserIO_savingSettingsData_HANDLER__(void);
/* private static */ #define Celeste_UserIO_savingSettingsData_REF__ (Celeste_UserIO_savingSettingsData_HANDLER__())

extern bool* Celeste_UserIO__Saving_k__BackingField_HANDLER__(void);
/* private static */ #define Celeste_UserIO__Saving_k__BackingField_REF__ (Celeste_UserIO__Saving_k__BackingField_HANDLER__())

extern bool* Celeste_UserIO__SavingResult_k__BackingField_HANDLER__(void);
/* private static */ #define Celeste_UserIO__SavingResult_k__BackingField_REF__ (Celeste_UserIO__SavingResult_k__BackingField_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.UserIO

extern /* private static sealed */ void Celeste_UserIO_set_Saving__System_Boolean(bool value);
extern /* private static sealed */ void Celeste_UserIO_set_SavingResult__System_Boolean(bool value);
extern /* private static sealed */ System_String* Celeste_UserIO_GetHandle__System_String(System_String* name);
extern /* private static sealed */ System_String* Celeste_UserIO_GetBackupHandle__System_String(System_String* name);
extern /* private static sealed */ System_Collections_IEnumerator* Celeste_UserIO_SaveRoutine__System_Boolean_System_Boolean(bool file, bool settings);
extern /* private static sealed */ void Celeste_UserIO_SaveThread(void);
extern /* private static sealed */ Celeste_Settings* Celeste_UserIO_Deserialize_Settings___System_IO_Stream(System_IO_Stream* stream);
extern /* private static sealed */ Celeste_SaveData* Celeste_UserIO_Deserialize_SaveData___System_IO_Stream(System_IO_Stream* stream);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_UserIO_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_UserIO_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* SaveDataTitle;
    System_String* SavePath;
    System_String* BackupPath;
    System_String* Extension;
    il2c_arraytype(System_Byte)* savingFileData;
    il2c_arraytype(System_Byte)* savingSettingsData;
} Celeste_UserIO_STATIC_FIELDS__ = { NULL, 6, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static bool Celeste_UserIO_savingInternal = false;
static bool Celeste_UserIO_savingFile = false;
static bool Celeste_UserIO_savingSettings = false;
static bool Celeste_UserIO__Saving_k__BackingField = false;
static bool Celeste_UserIO__SavingResult_k__BackingField = false;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_UserIO__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_UserIO_TYPE_INITIALIZER_INFORMATION__, &Celeste_UserIO_STATIC_FIELDS__, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

System_String** Celeste_UserIO_SaveDataTitle_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_UserIO_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_UserIO__TryIntialize__();
    }
    return &Celeste_UserIO_STATIC_FIELDS__.SaveDataTitle;
}

System_String** Celeste_UserIO_SavePath_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_UserIO_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_UserIO__TryIntialize__();
    }
    return &Celeste_UserIO_STATIC_FIELDS__.SavePath;
}

System_String** Celeste_UserIO_BackupPath_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_UserIO_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_UserIO__TryIntialize__();
    }
    return &Celeste_UserIO_STATIC_FIELDS__.BackupPath;
}

System_String** Celeste_UserIO_Extension_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_UserIO_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_UserIO__TryIntialize__();
    }
    return &Celeste_UserIO_STATIC_FIELDS__.Extension;
}

bool* Celeste_UserIO_savingInternal_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_UserIO_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_UserIO__TryIntialize__();
    }
    return &Celeste_UserIO_savingInternal;
}

bool* Celeste_UserIO_savingFile_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_UserIO_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_UserIO__TryIntialize__();
    }
    return &Celeste_UserIO_savingFile;
}

bool* Celeste_UserIO_savingSettings_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_UserIO_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_UserIO__TryIntialize__();
    }
    return &Celeste_UserIO_savingSettings;
}

il2c_arraytype(System_Byte)** Celeste_UserIO_savingFileData_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_UserIO_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_UserIO__TryIntialize__();
    }
    return &Celeste_UserIO_STATIC_FIELDS__.savingFileData;
}

il2c_arraytype(System_Byte)** Celeste_UserIO_savingSettingsData_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_UserIO_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_UserIO__TryIntialize__();
    }
    return &Celeste_UserIO_STATIC_FIELDS__.savingSettingsData;
}

bool* Celeste_UserIO__Saving_k__BackingField_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_UserIO_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_UserIO__TryIntialize__();
    }
    return &Celeste_UserIO__Saving_k__BackingField;
}

bool* Celeste_UserIO__SavingResult_k__BackingField_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_UserIO_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_UserIO__TryIntialize__();
    }
    return &Celeste_UserIO__SavingResult_k__BackingField;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.UserIO

///////////////////////////////////////
// [3] Celeste.UserIO.get_Saving()

//-------------------
// [3-2] Function body:

bool Celeste_UserIO_get_Saving(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = *Celeste_UserIO__Saving_k__BackingField_REF__;
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.UserIO.set_Saving(System.Boolean)

//-------------------
// [3-2] Function body:

void Celeste_UserIO_set_Saving__System_Boolean(bool value)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = value;
    *Celeste_UserIO__Saving_k__BackingField_REF__ = stack0_0__;
    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.UserIO.get_SavingResult()

//-------------------
// [3-2] Function body:

bool Celeste_UserIO_get_SavingResult(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = *Celeste_UserIO__SavingResult_k__BackingField_REF__;
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.UserIO.set_SavingResult(System.Boolean)

//-------------------
// [3-2] Function body:

void Celeste_UserIO_set_SavingResult__System_Boolean(bool value)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = value;
    *Celeste_UserIO__SavingResult_k__BackingField_REF__ = stack0_0__;
    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.UserIO.GetHandle(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_UserIO_GetHandle__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_String* stack1_0__;
    System_String* stack2_0__;
} Celeste_UserIO_GetHandle__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Celeste_UserIO_GetHandle__System_String(System_String* name)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_UserIO_GetHandle__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string5576__;
    frame__.stack1_0__ = name;
    frame__.stack2_0__ = Scan_string5577__;
    frame__.stack1_0__ = System_String_Concat__System_String_System_String(frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_0__ = System_IO_Path_Combine__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.UserIO.GetBackupHandle(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_UserIO_GetBackupHandle__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_String* stack1_0__;
    System_String* stack2_0__;
} Celeste_UserIO_GetBackupHandle__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_String* Celeste_UserIO_GetBackupHandle__System_String(System_String* name)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_UserIO_GetBackupHandle__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string5578__;
    frame__.stack1_0__ = name;
    frame__.stack2_0__ = Scan_string5577__;
    frame__.stack1_0__ = System_String_Concat__System_String_System_String(frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_0__ = System_IO_Path_Combine__System_String_System_String(frame__.stack0_0__, frame__.stack1_0__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.UserIO.Open(Celeste.UserIO.Mode)

//-------------------
// [3-2] Function body:

bool Celeste_UserIO_Open__Celeste_UserIO_Mode(Celeste_UserIO_Mode mode)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 1;
    il2c_return_with_value((bool)stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.UserIO.Exists(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_UserIO_Exists__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
} Celeste_UserIO_Exists__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_UserIO_Exists__System_String(System_String* path)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_UserIO_Exists__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = path;
    frame__.stack0_0__ = Celeste_UserIO_GetHandle__System_String(frame__.stack0_0__);
    stack0_1__ = System_IO_File_Exists__System_String(frame__.stack0_0__);
    il2c_return_unlink_with_value(&frame__, stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.UserIO.Delete(System.String)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_UserIO_Delete__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* handle;
    System_String* stack0_0__;
} Celeste_UserIO_Delete__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_UserIO_Delete__System_String(System_String* path)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    int32_t stack0_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_UserIO_Delete__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = path;
    frame__.stack0_0__ = Celeste_UserIO_GetHandle__System_String(frame__.stack0_0__);
    frame__.handle = frame__.stack0_0__;
    frame__.stack0_0__ = frame__.handle;
    stack0_1__ = System_IO_File_Exists__System_String(frame__.stack0_0__);
    if (stack0_1__ == false) goto IL_0017;
    frame__.stack0_0__ = frame__.handle;
    System_IO_File_Delete__System_String(frame__.stack0_0__);
    stack0_2__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
IL_0017:
    stack0_2__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_2__);
}

///////////////////////////////////////
// [3] Celeste.UserIO.Close()

//-------------------
// [3-2] Function body:

void Celeste_UserIO_Close(void)
{
    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.UserIO.SaveHandler(System.Boolean,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_UserIO_SaveHandler__System_Boolean_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Collections_IEnumerator* stack0_2__;
    Monocle_Coroutine* stack0_3__;
} Celeste_UserIO_SaveHandler__System_Boolean_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_UserIO_SaveHandler__System_Boolean_System_Boolean(bool file, bool settings)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_0__;
    int32_t stack0_1__;
    bool stack1_0__;
    int32_t stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_UserIO_SaveHandler__System_Boolean_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = Celeste_UserIO_get_Saving();
    if (stack0_0__ != false) goto IL_001f;
    stack0_1__ = 1;
    Celeste_UserIO_set_Saving__System_Boolean((bool)stack0_1__);
    stack0_0__ = file;
    stack1_0__ = settings;
    frame__.stack0_2__ = Celeste_UserIO_SaveRoutine__System_Boolean_System_Boolean(stack0_0__, stack1_0__);
    stack1_1__ = 1;
    frame__.stack0_3__ = il2c_get_uninitialized_object(Monocle_Coroutine);
    Monocle_Coroutine__ctor__System_Collections_IEnumerator_System_Boolean(frame__.stack0_3__, frame__.stack0_2__, (bool)stack1_1__);
    *Celeste_Celeste_SaveRoutine_REF__ = frame__.stack0_3__;
IL_001f:
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.UserIO.SaveRoutine(System.Boolean,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_UserIO_SaveRoutine__System_Boolean_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_UserIO__SaveRoutine_d__29* stack0_1__;
    Celeste_UserIO__SaveRoutine_d__29* stack1_0__;
} Celeste_UserIO_SaveRoutine__System_Boolean_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Collections_IEnumerator* Celeste_UserIO_SaveRoutine__System_Boolean_System_Boolean(bool file, bool settings)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    bool stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_UserIO_SaveRoutine__System_Boolean_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    frame__.stack0_1__ = il2c_get_uninitialized_object(Celeste_UserIO__SaveRoutine_d__29);
    Celeste_UserIO__SaveRoutine_d__29__ctor__System_Int32(frame__.stack0_1__, stack0_0__);
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = file;
    frame__.stack1_0__->file = stack2_0__;
    frame__.stack1_0__ = frame__.stack0_1__;
    stack2_0__ = settings;
    frame__.stack1_0__->settings = stack2_0__;
    il2c_return_unlink_with_objref(&frame__, il2c_cast_to_interface(System_Collections_IEnumerator, Celeste_UserIO__SaveRoutine_d__29, frame__.stack0_1__));
}

///////////////////////////////////////
// [3] Celeste.UserIO.SaveThread()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_UserIO_SaveThread_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack1_0__;
    il2c_arraytype(System_Byte)* stack2_0__;
} Celeste_UserIO_SaveThread_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_UserIO_SaveThread(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    bool stack0_1__;
    bool stack1_1__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_UserIO_SaveThread_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0;
    Celeste_UserIO_set_SavingResult__System_Boolean((bool)stack0_0__);
    stack0_0__ = 1;
    stack0_1__ = Celeste_UserIO_Open__Celeste_UserIO_Mode((Celeste_UserIO_Mode)stack0_0__);
    if (stack0_1__ == false) goto IL_005b;
    stack0_0__ = 1;
    Celeste_UserIO_set_SavingResult__System_Boolean((bool)stack0_0__);
    stack0_1__ = *Celeste_UserIO_savingFile_REF__;
    if (stack0_1__ == false) goto IL_0035;
    stack0_1__ = Celeste_UserIO_get_SavingResult();
    frame__.stack1_0__ = Celeste_SaveData_GetFilename();
    frame__.stack2_0__ = *Celeste_UserIO_savingFileData_REF__;
    stack1_1__ = Celeste_UserIO_Save_SaveData___System_String_System_Array__System_Byte(frame__.stack1_0__, frame__.stack2_0__);
    stack0_0__ = stack0_1__ & stack1_1__;
    Celeste_UserIO_set_SavingResult__System_Boolean((bool)stack0_0__);
IL_0035:
    stack0_1__ = *Celeste_UserIO_savingSettings_REF__;
    if (stack0_1__ == false) goto IL_0056;
    stack0_1__ = Celeste_UserIO_get_SavingResult();
    frame__.stack1_0__ = Scan_string5384__;
    frame__.stack2_0__ = *Celeste_UserIO_savingSettingsData_REF__;
    stack1_1__ = Celeste_UserIO_Save_Settings___System_String_System_Array__System_Byte(frame__.stack1_0__, frame__.stack2_0__);
    stack0_0__ = stack0_1__ & stack1_1__;
    Celeste_UserIO_set_SavingResult__System_Boolean((bool)stack0_0__);
IL_0056:
    Celeste_UserIO_Close();
IL_005b:
    stack0_0__ = 0;
    *Celeste_UserIO_savingInternal_REF__ = (bool)stack0_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.UserIO.Save(SaveData)(System.String,System.Array<System.Byte>)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_UserIO_Save_SaveData___System_String_System_Array__System_Byte_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    if (il2c_unlikely__(il2c_isinst__(ex, il2c_typeof(System_Exception)))) return 1;
    return IL2C_FILTER_NOMATCH;  // Not matched
}

static int16_t Celeste_UserIO_Save_SaveData___System_String_System_Array__System_Byte_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_UserIO_Save_SaveData___System_String_System_Array__System_Byte_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* local0__;
    System_IO_DirectoryInfo* local3__;
    System_String* local4__;
    System_IO_FileStream* local5__;
    System_Exception* local6__;
    System_Exception* stack0_0__;
    System_String* stack0_1__;
    System_IO_FileInfo* stack0_4__;
    System_IO_DirectoryInfo* stack0_5__;
    System_IO_FileStream* stack0_7__;
    il2c_arraytype(System_String)* stack0_8__;
    il2c_arraytype(System_Byte)* stack1_1__;
    System_Exception* stack1_2__;
    System_String* stack1_3__;
    il2c_arraytype(System_String)* stack1_4__;
    il2c_arraytype(System_Byte)* stack3_0__;
    System_String* stack3_3__;
} Celeste_UserIO_Save_SaveData___System_String_System_Array__System_Byte_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_UserIO_Save_SaveData___System_String_System_Array__System_Byte(System_String* path, il2c_arraytype(System_Byte)* data)
{
    //-------------------
    // [3-3] Local variables (!objref):

    volatile bool local1__ = false;
    volatile int64_t local2__ = 0LL;
    volatile int32_t local7__ = 0;
    volatile int64_t local8__ = 0LL;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    int64_t stack0_3__;
    bool stack0_6__;
    int32_t stack1_0__;
    int32_t stack2_0__;
    uintptr_t stack3_1__;
    int32_t stack3_2__;
    int32_t* stack3_4__;
    bool* stack3_5__;
    int64_t stack3_6__;
    int64_t* stack3_7__;
    int64_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_UserIO_Save_SaveData___System_String_System_Array__System_Byte_EXECUTION_FRAME__ frame__ =
        { NULL, 17 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_1__ = path;
    frame__.stack0_1__ = Celeste_UserIO_GetHandle__System_String(frame__.stack0_1__);
    frame__.local0__ = frame__.stack0_1__;
    stack0_2__ = 0;
    local1__ = (bool)stack0_2__;
    stack0_3__ = System_Diagnostics_Stopwatch_GetTimestamp();
    local2__ = stack0_3__;
    il2c_try(nest0, Celeste_UserIO_Save_SaveData___System_String_System_Array__System_Byte_ExceptionFilter0__)
    {
        frame__.stack0_1__ = frame__.local0__;
        frame__.stack0_4__ = il2c_get_uninitialized_object(System_IO_FileInfo);
        System_IO_FileInfo__ctor__System_String(frame__.stack0_4__, frame__.stack0_1__);
        frame__.stack0_5__ = System_IO_FileInfo_get_Directory(frame__.stack0_4__);
        frame__.local3__ = frame__.stack0_5__;
        frame__.stack0_5__ = frame__.local3__;
        stack0_6__ = frame__.stack0_5__->vptr0__->get_Exists((System_IO_FileSystemInfo*)frame__.stack0_5__);
        if (stack0_6__ != false) goto IL_0029;
        frame__.stack0_5__ = frame__.local3__;
        System_IO_DirectoryInfo_Create(frame__.stack0_5__);
    IL_0029:
        frame__.stack0_1__ = path;
        frame__.stack0_1__ = Celeste_UserIO_GetBackupHandle__System_String(frame__.stack0_1__);
        frame__.local4__ = frame__.stack0_1__;
        frame__.stack0_1__ = frame__.local4__;
        stack0_6__ = System_IO_File_Exists__System_String(frame__.stack0_1__);
        if (stack0_6__ == false) goto IL_0041;
        frame__.stack0_1__ = frame__.local4__;
        System_IO_File_Delete__System_String(frame__.stack0_1__);
    IL_0041:
        frame__.stack0_1__ = frame__.local0__;
        stack1_0__ = 2;
        stack2_0__ = 2;
        frame__.stack0_7__ = System_IO_File_Open__System_String_System_IO_FileMode_System_IO_FileAccess(frame__.stack0_1__, (System_IO_FileMode)stack1_0__, (System_IO_FileAccess)stack2_0__);
        frame__.local5__ = frame__.stack0_7__;
        il2c_try(nest1, Celeste_UserIO_Save_SaveData___System_String_System_Array__System_Byte_ExceptionFilter1__)
        {
            frame__.stack0_7__ = frame__.local5__;
            frame__.stack1_1__ = data;
            stack2_0__ = 0;
            frame__.stack3_0__ = data;
            stack3_1__ = (uintptr_t)frame__.stack3_0__->Length;
            stack3_2__ = (int32_t)stack3_1__;
            frame__.stack0_7__->vptr0__->Write__System_Array__System_Byte_System_Int32_System_Int32((System_IO_Stream*)frame__.stack0_7__, frame__.stack1_1__, stack2_0__, stack3_2__);
            il2c_leave(nest1, 0);
        }
        il2c_finally(nest1)
        {
            frame__.stack0_7__ = frame__.local5__;
            if (frame__.stack0_7__ == NULL) goto IL_0064;
            frame__.stack0_7__ = frame__.local5__;
            System_IO_Stream_Dispose(il2c_adjusted_reference(frame__.stack0_7__));
        IL_0064:
            il2c_endfinally(nest1);
        }
        il2c_leave_to(nest1)
        {
            il2c_leave_bind(nest1, 0, IL_0065);
        }
        il2c_end_try(nest1);
    IL_0065:
        stack0_2__ = 1;
        local1__ = (bool)stack0_2__;
        il2c_leave(nest0, 1);
    }
    il2c_catch(nest0, 1, frame__.stack0_0__)  // catch (System_Exception)
    {
        frame__.local6__ = frame__.stack0_0__;
        frame__.stack0_1__ = Scan_string5579__;
        frame__.stack1_2__ = frame__.local6__;
        frame__.stack1_3__ = frame__.stack1_2__->vptr0__->ToString((System_Object*)frame__.stack1_2__);
        frame__.stack0_1__ = System_String_Concat__System_String_System_String(frame__.stack0_1__, frame__.stack1_3__);
        System_Console_WriteLine__System_String(frame__.stack0_1__);
        frame__.stack0_0__ = frame__.local6__;
        Monocle_ErrorLog_Write__System_Exception(frame__.stack0_0__);
        il2c_leave(nest0, 1);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0065);
        il2c_leave_bind(nest0, 1, IL_008a);
    }
    il2c_end_try(nest0);
IL_008a:
    stack0_6__ = local1__;
    if (stack0_6__ != false) goto IL_0097;
    frame__.stack0_1__ = Scan_string5580__;
    System_Console_WriteLine__System_String(frame__.stack0_1__);
IL_0097:
    stack0_2__ = 8;
    frame__.stack0_8__ = il2c_new_array(System_String, stack0_2__);
    frame__.stack1_4__ = frame__.stack0_8__;
    stack2_0__ = 0;
    frame__.stack3_3__ = Scan_string5581__;
    il2c_array_item(frame__.stack1_4__, System_String*, stack2_0__) = frame__.stack3_3__;
    frame__.stack1_4__ = frame__.stack0_8__;
    stack2_0__ = 1;
    frame__.stack3_3__ = path;
    il2c_array_item(frame__.stack1_4__, System_String*, stack2_0__) = frame__.stack3_3__;
    frame__.stack1_4__ = frame__.stack0_8__;
    stack2_0__ = 2;
    frame__.stack3_3__ = Scan_string5582__;
    il2c_array_item(frame__.stack1_4__, System_String*, stack2_0__) = frame__.stack3_3__;
    frame__.stack1_4__ = frame__.stack0_8__;
    stack2_0__ = 3;
    frame__.stack3_0__ = data;
    stack3_1__ = (uintptr_t)frame__.stack3_0__->Length;
    stack3_2__ = (int32_t)stack3_1__;
    local7__ = stack3_2__;
    stack3_4__ = &local7__;
    frame__.stack3_3__ = System_Int32_ToString(stack3_4__);
    il2c_array_item(frame__.stack1_4__, System_String*, stack2_0__) = frame__.stack3_3__;
    frame__.stack1_4__ = frame__.stack0_8__;
    stack2_0__ = 4;
    frame__.stack3_3__ = Scan_string5583__;
    il2c_array_item(frame__.stack1_4__, System_String*, stack2_0__) = frame__.stack3_3__;
    frame__.stack1_4__ = frame__.stack0_8__;
    stack2_0__ = 5;
    stack3_5__ = &local1__;
    frame__.stack3_3__ = System_Boolean_ToString(stack3_5__);
    il2c_array_item(frame__.stack1_4__, System_String*, stack2_0__) = frame__.stack3_3__;
    frame__.stack1_4__ = frame__.stack0_8__;
    stack2_0__ = 6;
    frame__.stack3_3__ = Scan_string339__;
    il2c_array_item(frame__.stack1_4__, System_String*, stack2_0__) = frame__.stack3_3__;
    frame__.stack1_4__ = frame__.stack0_8__;
    stack2_0__ = 7;
    stack3_6__ = System_Diagnostics_Stopwatch_GetTimestamp();
    stack4_0__ = local2__;
    stack3_6__ = stack3_6__ - stack4_0__;
    local8__ = stack3_6__;
    stack3_7__ = &local8__;
    frame__.stack3_3__ = System_Int64_ToString(stack3_7__);
    il2c_array_item(frame__.stack1_4__, System_String*, stack2_0__) = frame__.stack3_3__;
    frame__.stack0_1__ = System_String_Concat__System_Array__System_String(frame__.stack0_8__);
    System_Console_WriteLine__System_String(frame__.stack0_1__);
    stack0_6__ = local1__;
    il2c_return_unlink_with_value(&frame__, stack0_6__);
}

///////////////////////////////////////
// [3] Celeste.UserIO.Save(Settings)(System.String,System.Array<System.Byte>)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_UserIO_Save_Settings___System_String_System_Array__System_Byte_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    if (il2c_unlikely__(il2c_isinst__(ex, il2c_typeof(System_Exception)))) return 1;
    return IL2C_FILTER_NOMATCH;  // Not matched
}

static int16_t Celeste_UserIO_Save_Settings___System_String_System_Array__System_Byte_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_UserIO_Save_Settings___System_String_System_Array__System_Byte_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* local0__;
    System_IO_DirectoryInfo* local3__;
    System_String* local4__;
    System_IO_FileStream* local5__;
    System_Exception* local6__;
    System_Exception* stack0_0__;
    System_String* stack0_1__;
    System_IO_FileInfo* stack0_4__;
    System_IO_DirectoryInfo* stack0_5__;
    System_IO_FileStream* stack0_7__;
    il2c_arraytype(System_String)* stack0_8__;
    il2c_arraytype(System_Byte)* stack1_1__;
    System_Exception* stack1_2__;
    System_String* stack1_3__;
    il2c_arraytype(System_String)* stack1_4__;
    il2c_arraytype(System_Byte)* stack3_0__;
    System_String* stack3_3__;
} Celeste_UserIO_Save_Settings___System_String_System_Array__System_Byte_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_UserIO_Save_Settings___System_String_System_Array__System_Byte(System_String* path, il2c_arraytype(System_Byte)* data)
{
    //-------------------
    // [3-3] Local variables (!objref):

    volatile bool local1__ = false;
    volatile int64_t local2__ = 0LL;
    volatile int32_t local7__ = 0;
    volatile int64_t local8__ = 0LL;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    int64_t stack0_3__;
    bool stack0_6__;
    int32_t stack1_0__;
    int32_t stack2_0__;
    uintptr_t stack3_1__;
    int32_t stack3_2__;
    int32_t* stack3_4__;
    bool* stack3_5__;
    int64_t stack3_6__;
    int64_t* stack3_7__;
    int64_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_UserIO_Save_Settings___System_String_System_Array__System_Byte_EXECUTION_FRAME__ frame__ =
        { NULL, 17 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_1__ = path;
    frame__.stack0_1__ = Celeste_UserIO_GetHandle__System_String(frame__.stack0_1__);
    frame__.local0__ = frame__.stack0_1__;
    stack0_2__ = 0;
    local1__ = (bool)stack0_2__;
    stack0_3__ = System_Diagnostics_Stopwatch_GetTimestamp();
    local2__ = stack0_3__;
    il2c_try(nest0, Celeste_UserIO_Save_Settings___System_String_System_Array__System_Byte_ExceptionFilter0__)
    {
        frame__.stack0_1__ = frame__.local0__;
        frame__.stack0_4__ = il2c_get_uninitialized_object(System_IO_FileInfo);
        System_IO_FileInfo__ctor__System_String(frame__.stack0_4__, frame__.stack0_1__);
        frame__.stack0_5__ = System_IO_FileInfo_get_Directory(frame__.stack0_4__);
        frame__.local3__ = frame__.stack0_5__;
        frame__.stack0_5__ = frame__.local3__;
        stack0_6__ = frame__.stack0_5__->vptr0__->get_Exists((System_IO_FileSystemInfo*)frame__.stack0_5__);
        if (stack0_6__ != false) goto IL_0029;
        frame__.stack0_5__ = frame__.local3__;
        System_IO_DirectoryInfo_Create(frame__.stack0_5__);
    IL_0029:
        frame__.stack0_1__ = path;
        frame__.stack0_1__ = Celeste_UserIO_GetBackupHandle__System_String(frame__.stack0_1__);
        frame__.local4__ = frame__.stack0_1__;
        frame__.stack0_1__ = frame__.local4__;
        stack0_6__ = System_IO_File_Exists__System_String(frame__.stack0_1__);
        if (stack0_6__ == false) goto IL_0041;
        frame__.stack0_1__ = frame__.local4__;
        System_IO_File_Delete__System_String(frame__.stack0_1__);
    IL_0041:
        frame__.stack0_1__ = frame__.local0__;
        stack1_0__ = 2;
        stack2_0__ = 2;
        frame__.stack0_7__ = System_IO_File_Open__System_String_System_IO_FileMode_System_IO_FileAccess(frame__.stack0_1__, (System_IO_FileMode)stack1_0__, (System_IO_FileAccess)stack2_0__);
        frame__.local5__ = frame__.stack0_7__;
        il2c_try(nest1, Celeste_UserIO_Save_Settings___System_String_System_Array__System_Byte_ExceptionFilter1__)
        {
            frame__.stack0_7__ = frame__.local5__;
            frame__.stack1_1__ = data;
            stack2_0__ = 0;
            frame__.stack3_0__ = data;
            stack3_1__ = (uintptr_t)frame__.stack3_0__->Length;
            stack3_2__ = (int32_t)stack3_1__;
            frame__.stack0_7__->vptr0__->Write__System_Array__System_Byte_System_Int32_System_Int32((System_IO_Stream*)frame__.stack0_7__, frame__.stack1_1__, stack2_0__, stack3_2__);
            il2c_leave(nest1, 0);
        }
        il2c_finally(nest1)
        {
            frame__.stack0_7__ = frame__.local5__;
            if (frame__.stack0_7__ == NULL) goto IL_0064;
            frame__.stack0_7__ = frame__.local5__;
            System_IO_Stream_Dispose(il2c_adjusted_reference(frame__.stack0_7__));
        IL_0064:
            il2c_endfinally(nest1);
        }
        il2c_leave_to(nest1)
        {
            il2c_leave_bind(nest1, 0, IL_0065);
        }
        il2c_end_try(nest1);
    IL_0065:
        stack0_2__ = 1;
        local1__ = (bool)stack0_2__;
        il2c_leave(nest0, 1);
    }
    il2c_catch(nest0, 1, frame__.stack0_0__)  // catch (System_Exception)
    {
        frame__.local6__ = frame__.stack0_0__;
        frame__.stack0_1__ = Scan_string5579__;
        frame__.stack1_2__ = frame__.local6__;
        frame__.stack1_3__ = frame__.stack1_2__->vptr0__->ToString((System_Object*)frame__.stack1_2__);
        frame__.stack0_1__ = System_String_Concat__System_String_System_String(frame__.stack0_1__, frame__.stack1_3__);
        System_Console_WriteLine__System_String(frame__.stack0_1__);
        frame__.stack0_0__ = frame__.local6__;
        Monocle_ErrorLog_Write__System_Exception(frame__.stack0_0__);
        il2c_leave(nest0, 1);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0065);
        il2c_leave_bind(nest0, 1, IL_008a);
    }
    il2c_end_try(nest0);
IL_008a:
    stack0_6__ = local1__;
    if (stack0_6__ != false) goto IL_0097;
    frame__.stack0_1__ = Scan_string5580__;
    System_Console_WriteLine__System_String(frame__.stack0_1__);
IL_0097:
    stack0_2__ = 8;
    frame__.stack0_8__ = il2c_new_array(System_String, stack0_2__);
    frame__.stack1_4__ = frame__.stack0_8__;
    stack2_0__ = 0;
    frame__.stack3_3__ = Scan_string5581__;
    il2c_array_item(frame__.stack1_4__, System_String*, stack2_0__) = frame__.stack3_3__;
    frame__.stack1_4__ = frame__.stack0_8__;
    stack2_0__ = 1;
    frame__.stack3_3__ = path;
    il2c_array_item(frame__.stack1_4__, System_String*, stack2_0__) = frame__.stack3_3__;
    frame__.stack1_4__ = frame__.stack0_8__;
    stack2_0__ = 2;
    frame__.stack3_3__ = Scan_string5582__;
    il2c_array_item(frame__.stack1_4__, System_String*, stack2_0__) = frame__.stack3_3__;
    frame__.stack1_4__ = frame__.stack0_8__;
    stack2_0__ = 3;
    frame__.stack3_0__ = data;
    stack3_1__ = (uintptr_t)frame__.stack3_0__->Length;
    stack3_2__ = (int32_t)stack3_1__;
    local7__ = stack3_2__;
    stack3_4__ = &local7__;
    frame__.stack3_3__ = System_Int32_ToString(stack3_4__);
    il2c_array_item(frame__.stack1_4__, System_String*, stack2_0__) = frame__.stack3_3__;
    frame__.stack1_4__ = frame__.stack0_8__;
    stack2_0__ = 4;
    frame__.stack3_3__ = Scan_string5583__;
    il2c_array_item(frame__.stack1_4__, System_String*, stack2_0__) = frame__.stack3_3__;
    frame__.stack1_4__ = frame__.stack0_8__;
    stack2_0__ = 5;
    stack3_5__ = &local1__;
    frame__.stack3_3__ = System_Boolean_ToString(stack3_5__);
    il2c_array_item(frame__.stack1_4__, System_String*, stack2_0__) = frame__.stack3_3__;
    frame__.stack1_4__ = frame__.stack0_8__;
    stack2_0__ = 6;
    frame__.stack3_3__ = Scan_string339__;
    il2c_array_item(frame__.stack1_4__, System_String*, stack2_0__) = frame__.stack3_3__;
    frame__.stack1_4__ = frame__.stack0_8__;
    stack2_0__ = 7;
    stack3_6__ = System_Diagnostics_Stopwatch_GetTimestamp();
    stack4_0__ = local2__;
    stack3_6__ = stack3_6__ - stack4_0__;
    local8__ = stack3_6__;
    stack3_7__ = &local8__;
    frame__.stack3_3__ = System_Int64_ToString(stack3_7__);
    il2c_array_item(frame__.stack1_4__, System_String*, stack2_0__) = frame__.stack3_3__;
    frame__.stack0_1__ = System_String_Concat__System_Array__System_String(frame__.stack0_8__);
    System_Console_WriteLine__System_String(frame__.stack0_1__);
    stack0_6__ = local1__;
    il2c_return_unlink_with_value(&frame__, stack0_6__);
}

///////////////////////////////////////
// [3] Celeste.UserIO.Serialize(SaveData)(Celeste.SaveData)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_UserIO_Serialize_SaveData___Celeste_SaveData_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Type* local0__;
    System_Type* stack0_1__;
    Celeste_SaveData* stack0_3__;
    Celeste_Settings* stack0_4__;
    il2c_arraytype(System_Byte)* stack0_5__;
    Celeste_Session* stack0_6__;
    System_String* stack0_7__;
    System_NotSupportedException* stack0_8__;
    System_Type* stack1_1__;
} Celeste_UserIO_Serialize_SaveData___Celeste_SaveData_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

il2c_arraytype(System_Byte)* Celeste_UserIO_Serialize_SaveData___Celeste_SaveData(Celeste_SaveData* instance)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack0_0__;
    bool stack0_2__;
    System_RuntimeTypeHandle stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_UserIO_Serialize_SaveData___Celeste_SaveData_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__.type__ = il2c_typeof(Celeste_SaveData);
    frame__.stack0_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack0_0__);
    frame__.local0__ = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.local0__;
    stack1_0__.type__ = il2c_typeof(Celeste_Settings);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    stack0_2__ = System_Type_op_Equality__System_Type_System_Type(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_2__ == false) goto IL_002a;
    frame__.stack0_3__ = instance;
    frame__.stack0_4__ = il2c_castclass(frame__.stack0_3__, Celeste_Settings);
    frame__.stack0_5__ = Celeste_CelesteSaveSerializer_SerializeSettings__Celeste_Settings(frame__.stack0_4__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_5__);
IL_002a:
    frame__.stack0_1__ = frame__.local0__;
    stack1_0__.type__ = il2c_typeof(Celeste_SaveData);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    stack0_2__ = System_Type_op_Equality__System_Type_System_Type(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_2__ == false) goto IL_0049;
    frame__.stack0_3__ = instance;
    frame__.stack0_3__ = (Celeste_SaveData*)frame__.stack0_3__;
    frame__.stack0_5__ = Celeste_CelesteSaveSerializer_SerializeSaveData__Celeste_SaveData(frame__.stack0_3__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_5__);
IL_0049:
    frame__.stack0_1__ = frame__.local0__;
    stack1_0__.type__ = il2c_typeof(Celeste_Session);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    stack0_2__ = System_Type_op_Equality__System_Type_System_Type(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_2__ == false) goto IL_0068;
    frame__.stack0_3__ = instance;
    frame__.stack0_6__ = il2c_castclass(frame__.stack0_3__, Celeste_Session);
    frame__.stack0_5__ = Celeste_CelesteSaveSerializer_SerializeSession__Celeste_Session(frame__.stack0_6__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_5__);
IL_0068:
    frame__.stack0_7__ = Scan_string5584__;
    frame__.stack0_8__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor__System_String(frame__.stack0_8__, frame__.stack0_7__);
    il2c_throw(frame__.stack0_8__);
}

///////////////////////////////////////
// [3] Celeste.UserIO.Serialize(Settings)(Celeste.Settings)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_UserIO_Serialize_Settings___Celeste_Settings_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Type* local0__;
    System_Type* stack0_1__;
    Celeste_Settings* stack0_3__;
    il2c_arraytype(System_Byte)* stack0_4__;
    Celeste_SaveData* stack0_5__;
    Celeste_Session* stack0_6__;
    System_String* stack0_7__;
    System_NotSupportedException* stack0_8__;
    System_Type* stack1_1__;
} Celeste_UserIO_Serialize_Settings___Celeste_Settings_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

il2c_arraytype(System_Byte)* Celeste_UserIO_Serialize_Settings___Celeste_Settings(Celeste_Settings* instance)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack0_0__;
    bool stack0_2__;
    System_RuntimeTypeHandle stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_UserIO_Serialize_Settings___Celeste_Settings_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__.type__ = il2c_typeof(Celeste_Settings);
    frame__.stack0_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack0_0__);
    frame__.local0__ = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.local0__;
    stack1_0__.type__ = il2c_typeof(Celeste_Settings);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    stack0_2__ = System_Type_op_Equality__System_Type_System_Type(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_2__ == false) goto IL_002a;
    frame__.stack0_3__ = instance;
    frame__.stack0_3__ = (Celeste_Settings*)frame__.stack0_3__;
    frame__.stack0_4__ = Celeste_CelesteSaveSerializer_SerializeSettings__Celeste_Settings(frame__.stack0_3__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_4__);
IL_002a:
    frame__.stack0_1__ = frame__.local0__;
    stack1_0__.type__ = il2c_typeof(Celeste_SaveData);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    stack0_2__ = System_Type_op_Equality__System_Type_System_Type(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_2__ == false) goto IL_0049;
    frame__.stack0_3__ = instance;
    frame__.stack0_5__ = il2c_castclass(frame__.stack0_3__, Celeste_SaveData);
    frame__.stack0_4__ = Celeste_CelesteSaveSerializer_SerializeSaveData__Celeste_SaveData(frame__.stack0_5__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_4__);
IL_0049:
    frame__.stack0_1__ = frame__.local0__;
    stack1_0__.type__ = il2c_typeof(Celeste_Session);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    stack0_2__ = System_Type_op_Equality__System_Type_System_Type(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_2__ == false) goto IL_0068;
    frame__.stack0_3__ = instance;
    frame__.stack0_6__ = il2c_castclass(frame__.stack0_3__, Celeste_Session);
    frame__.stack0_4__ = Celeste_CelesteSaveSerializer_SerializeSession__Celeste_Session(frame__.stack0_6__);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_4__);
IL_0068:
    frame__.stack0_7__ = Scan_string5584__;
    frame__.stack0_8__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor__System_String(frame__.stack0_8__, frame__.stack0_7__);
    il2c_throw(frame__.stack0_8__);
}

///////////////////////////////////////
// [3] Celeste.UserIO.Load(Settings)(System.String,System.Boolean)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_UserIO_Load_Settings___System_String_System_Boolean_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    if (il2c_unlikely__(il2c_isinst__(ex, il2c_typeof(System_Exception)))) return 1;
    return IL2C_FILTER_NOMATCH;  // Not matched
}

static int16_t Celeste_UserIO_Load_Settings___System_String_System_Boolean_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_UserIO_Load_Settings___System_String_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* local0__;
    Celeste_Settings* local1__;
    System_IO_FileStream* local2__;
    Celeste_Settings* local3__;
    System_Exception* local4__;
    System_Exception* stack0_0__;
    System_String* stack0_2__;
    System_IO_FileStream* stack0_3__;
    Celeste_Settings* stack0_5__;
    System_Exception* stack1_0__;
    System_String* stack1_1__;
} Celeste_UserIO_Load_Settings___System_String_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_Settings* Celeste_UserIO_Load_Settings___System_String_System_Boolean(System_String* path, bool backup)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Celeste_Settings** stack0_4__;
    untyped_ptr stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_UserIO_Load_Settings___System_String_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_1__ = backup;
    if (stack0_1__ == false) goto IL_000b;
    frame__.stack0_2__ = path;
    frame__.stack0_2__ = Celeste_UserIO_GetBackupHandle__System_String(frame__.stack0_2__);
    goto IL_0011;
IL_000b:
    frame__.stack0_2__ = path;
    frame__.stack0_2__ = Celeste_UserIO_GetHandle__System_String(frame__.stack0_2__);
IL_0011:
    frame__.local0__ = frame__.stack0_2__;
    stack0_4__ = &frame__.local1__;
    stack1_2__ = NULL;
    *stack0_4__ = (Celeste_Settings*)stack1_2__;
    il2c_try(nest0, Celeste_UserIO_Load_Settings___System_String_System_Boolean_ExceptionFilter0__)
    {
        frame__.stack0_2__ = frame__.local0__;
        stack0_1__ = System_IO_File_Exists__System_String(frame__.stack0_2__);
        if (stack0_1__ == false) goto IL_003a;
        frame__.stack0_2__ = frame__.local0__;
        frame__.stack0_3__ = System_IO_File_OpenRead__System_String(frame__.stack0_2__);
        frame__.local2__ = frame__.stack0_3__;
        il2c_try(nest1, Celeste_UserIO_Load_Settings___System_String_System_Boolean_ExceptionFilter1__)
        {
            frame__.stack0_3__ = frame__.local2__;
            frame__.stack0_5__ = Celeste_UserIO_Deserialize_Settings___System_IO_Stream((System_IO_Stream*)frame__.stack0_3__);
            frame__.local1__ = frame__.stack0_5__;
            frame__.stack0_5__ = frame__.local1__;
            frame__.local3__ = frame__.stack0_5__;
            il2c_leave(nest1, 1);
        }
        il2c_finally(nest1)
        {
            frame__.stack0_3__ = frame__.local2__;
            if (frame__.stack0_3__ == NULL) goto IL_0039;
            frame__.stack0_3__ = frame__.local2__;
            System_IO_Stream_Dispose(il2c_adjusted_reference(frame__.stack0_3__));
        IL_0039:
            il2c_endfinally(nest1);
        }
        il2c_leave_to(nest1)
        {
            il2c_leave_through(nest1, 1, nest0);
        }
        il2c_end_try(nest1);
    IL_003a:
        il2c_leave(nest0, 0);
    }
    il2c_catch(nest0, 1, frame__.stack0_0__)  // catch (System_Exception)
    {
        frame__.local4__ = frame__.stack0_0__;
        frame__.stack0_2__ = Scan_string5579__;
        frame__.stack1_0__ = frame__.local4__;
        frame__.stack1_1__ = frame__.stack1_0__->vptr0__->ToString((System_Object*)frame__.stack1_0__);
        frame__.stack0_2__ = System_String_Concat__System_String_System_String(frame__.stack0_2__, frame__.stack1_1__);
        System_Console_WriteLine__System_String(frame__.stack0_2__);
        frame__.stack0_0__ = frame__.local4__;
        Monocle_ErrorLog_Write__System_Exception(frame__.stack0_0__);
        il2c_leave(nest0, 0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_005d);
        il2c_leave_bind(nest0, 1, IL_005f);
    }
    il2c_end_try(nest0);
IL_005d:
    frame__.stack0_5__ = frame__.local1__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_5__);
IL_005f:
    frame__.stack0_5__ = frame__.local3__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_5__);
}

///////////////////////////////////////
// [3] Celeste.UserIO.Load(SaveData)(System.String,System.Boolean)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_UserIO_Load_SaveData___System_String_System_Boolean_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    if (il2c_unlikely__(il2c_isinst__(ex, il2c_typeof(System_Exception)))) return 1;
    return IL2C_FILTER_NOMATCH;  // Not matched
}

static int16_t Celeste_UserIO_Load_SaveData___System_String_System_Boolean_ExceptionFilter1__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_UserIO_Load_SaveData___System_String_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* local0__;
    Celeste_SaveData* local1__;
    System_IO_FileStream* local2__;
    Celeste_SaveData* local3__;
    System_Exception* local4__;
    System_Exception* stack0_0__;
    System_String* stack0_2__;
    System_IO_FileStream* stack0_3__;
    Celeste_SaveData* stack0_5__;
    System_Exception* stack1_0__;
    System_String* stack1_1__;
} Celeste_UserIO_Load_SaveData___System_String_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_SaveData* Celeste_UserIO_Load_SaveData___System_String_System_Boolean(System_String* path, bool backup)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_1__;
    Celeste_SaveData** stack0_4__;
    untyped_ptr stack1_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_UserIO_Load_SaveData___System_String_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 11 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_1__ = backup;
    if (stack0_1__ == false) goto IL_000b;
    frame__.stack0_2__ = path;
    frame__.stack0_2__ = Celeste_UserIO_GetBackupHandle__System_String(frame__.stack0_2__);
    goto IL_0011;
IL_000b:
    frame__.stack0_2__ = path;
    frame__.stack0_2__ = Celeste_UserIO_GetHandle__System_String(frame__.stack0_2__);
IL_0011:
    frame__.local0__ = frame__.stack0_2__;
    stack0_4__ = &frame__.local1__;
    stack1_2__ = NULL;
    *stack0_4__ = (Celeste_SaveData*)stack1_2__;
    il2c_try(nest0, Celeste_UserIO_Load_SaveData___System_String_System_Boolean_ExceptionFilter0__)
    {
        frame__.stack0_2__ = frame__.local0__;
        stack0_1__ = System_IO_File_Exists__System_String(frame__.stack0_2__);
        if (stack0_1__ == false) goto IL_003a;
        frame__.stack0_2__ = frame__.local0__;
        frame__.stack0_3__ = System_IO_File_OpenRead__System_String(frame__.stack0_2__);
        frame__.local2__ = frame__.stack0_3__;
        il2c_try(nest1, Celeste_UserIO_Load_SaveData___System_String_System_Boolean_ExceptionFilter1__)
        {
            frame__.stack0_3__ = frame__.local2__;
            frame__.stack0_5__ = Celeste_UserIO_Deserialize_SaveData___System_IO_Stream((System_IO_Stream*)frame__.stack0_3__);
            frame__.local1__ = frame__.stack0_5__;
            frame__.stack0_5__ = frame__.local1__;
            frame__.local3__ = frame__.stack0_5__;
            il2c_leave(nest1, 1);
        }
        il2c_finally(nest1)
        {
            frame__.stack0_3__ = frame__.local2__;
            if (frame__.stack0_3__ == NULL) goto IL_0039;
            frame__.stack0_3__ = frame__.local2__;
            System_IO_Stream_Dispose(il2c_adjusted_reference(frame__.stack0_3__));
        IL_0039:
            il2c_endfinally(nest1);
        }
        il2c_leave_to(nest1)
        {
            il2c_leave_through(nest1, 1, nest0);
        }
        il2c_end_try(nest1);
    IL_003a:
        il2c_leave(nest0, 0);
    }
    il2c_catch(nest0, 1, frame__.stack0_0__)  // catch (System_Exception)
    {
        frame__.local4__ = frame__.stack0_0__;
        frame__.stack0_2__ = Scan_string5579__;
        frame__.stack1_0__ = frame__.local4__;
        frame__.stack1_1__ = frame__.stack1_0__->vptr0__->ToString((System_Object*)frame__.stack1_0__);
        frame__.stack0_2__ = System_String_Concat__System_String_System_String(frame__.stack0_2__, frame__.stack1_1__);
        System_Console_WriteLine__System_String(frame__.stack0_2__);
        frame__.stack0_0__ = frame__.local4__;
        Monocle_ErrorLog_Write__System_Exception(frame__.stack0_0__);
        il2c_leave(nest0, 0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_005d);
        il2c_leave_bind(nest0, 1, IL_005f);
    }
    il2c_end_try(nest0);
IL_005d:
    frame__.stack0_5__ = frame__.local1__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_5__);
IL_005f:
    frame__.stack0_5__ = frame__.local3__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_5__);
}

///////////////////////////////////////
// [3] Celeste.UserIO.Deserialize(Settings)(System.IO.Stream)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_UserIO_Deserialize_Settings___System_IO_Stream_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Type* local0__;
    System_Type* stack0_1__;
    System_IO_Stream* stack0_3__;
    Celeste_Settings* stack0_4__;
    Celeste_SaveData* stack0_5__;
    Celeste_Session* stack0_6__;
    System_String* stack0_7__;
    System_NotSupportedException* stack0_8__;
    System_Type* stack1_1__;
} Celeste_UserIO_Deserialize_Settings___System_IO_Stream_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_Settings* Celeste_UserIO_Deserialize_Settings___System_IO_Stream(System_IO_Stream* stream)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack0_0__;
    bool stack0_2__;
    System_RuntimeTypeHandle stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_UserIO_Deserialize_Settings___System_IO_Stream_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__.type__ = il2c_typeof(Celeste_Settings);
    frame__.stack0_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack0_0__);
    frame__.local0__ = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.local0__;
    stack1_0__.type__ = il2c_typeof(Celeste_Settings);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    stack0_2__ = System_Type_op_Equality__System_Type_System_Type(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_2__ == false) goto IL_0029;
    frame__.stack0_3__ = stream;
    frame__.stack0_4__ = Celeste_CelesteSaveSerializer_DeserializeSettings__System_IO_Stream(frame__.stack0_3__);
    frame__.stack0_4__ = (Celeste_Settings*)frame__.stack0_4__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_4__);
IL_0029:
    frame__.stack0_1__ = frame__.local0__;
    stack1_0__.type__ = il2c_typeof(Celeste_SaveData);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    stack0_2__ = System_Type_op_Equality__System_Type_System_Type(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_2__ == false) goto IL_0047;
    frame__.stack0_3__ = stream;
    frame__.stack0_5__ = Celeste_CelesteSaveSerializer_DeserializeSaveData__System_IO_Stream(frame__.stack0_3__);
    frame__.stack0_4__ = il2c_castclass(frame__.stack0_5__, Celeste_Settings);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_4__);
IL_0047:
    frame__.stack0_1__ = frame__.local0__;
    stack1_0__.type__ = il2c_typeof(Celeste_Session);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    stack0_2__ = System_Type_op_Equality__System_Type_System_Type(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_2__ == false) goto IL_0065;
    frame__.stack0_3__ = stream;
    frame__.stack0_6__ = Celeste_CelesteSaveSerializer_DeserializeSession__System_IO_Stream(frame__.stack0_3__);
    frame__.stack0_4__ = il2c_castclass(frame__.stack0_6__, Celeste_Settings);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_4__);
IL_0065:
    frame__.stack0_7__ = Scan_string5584__;
    frame__.stack0_8__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor__System_String(frame__.stack0_8__, frame__.stack0_7__);
    il2c_throw(frame__.stack0_8__);
}

///////////////////////////////////////
// [3] Celeste.UserIO.Deserialize(SaveData)(System.IO.Stream)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_UserIO_Deserialize_SaveData___System_IO_Stream_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Type* local0__;
    System_Type* stack0_1__;
    System_IO_Stream* stack0_3__;
    Celeste_Settings* stack0_4__;
    Celeste_SaveData* stack0_5__;
    Celeste_Session* stack0_6__;
    System_String* stack0_7__;
    System_NotSupportedException* stack0_8__;
    System_Type* stack1_1__;
} Celeste_UserIO_Deserialize_SaveData___System_IO_Stream_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Celeste_SaveData* Celeste_UserIO_Deserialize_SaveData___System_IO_Stream(System_IO_Stream* stream)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    System_RuntimeTypeHandle stack0_0__;
    bool stack0_2__;
    System_RuntimeTypeHandle stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_UserIO_Deserialize_SaveData___System_IO_Stream_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__.type__ = il2c_typeof(Celeste_SaveData);
    frame__.stack0_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack0_0__);
    frame__.local0__ = frame__.stack0_1__;
    frame__.stack0_1__ = frame__.local0__;
    stack1_0__.type__ = il2c_typeof(Celeste_Settings);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    stack0_2__ = System_Type_op_Equality__System_Type_System_Type(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_2__ == false) goto IL_0029;
    frame__.stack0_3__ = stream;
    frame__.stack0_4__ = Celeste_CelesteSaveSerializer_DeserializeSettings__System_IO_Stream(frame__.stack0_3__);
    frame__.stack0_5__ = il2c_castclass(frame__.stack0_4__, Celeste_SaveData);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_5__);
IL_0029:
    frame__.stack0_1__ = frame__.local0__;
    stack1_0__.type__ = il2c_typeof(Celeste_SaveData);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    stack0_2__ = System_Type_op_Equality__System_Type_System_Type(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_2__ == false) goto IL_0047;
    frame__.stack0_3__ = stream;
    frame__.stack0_5__ = Celeste_CelesteSaveSerializer_DeserializeSaveData__System_IO_Stream(frame__.stack0_3__);
    frame__.stack0_5__ = (Celeste_SaveData*)frame__.stack0_5__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_5__);
IL_0047:
    frame__.stack0_1__ = frame__.local0__;
    stack1_0__.type__ = il2c_typeof(Celeste_Session);
    frame__.stack1_1__ = System_Type_GetTypeFromHandle__System_RuntimeTypeHandle(stack1_0__);
    stack0_2__ = System_Type_op_Equality__System_Type_System_Type(frame__.stack0_1__, frame__.stack1_1__);
    if (stack0_2__ == false) goto IL_0065;
    frame__.stack0_3__ = stream;
    frame__.stack0_6__ = Celeste_CelesteSaveSerializer_DeserializeSession__System_IO_Stream(frame__.stack0_3__);
    frame__.stack0_5__ = il2c_castclass(frame__.stack0_6__, Celeste_SaveData);
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_5__);
IL_0065:
    frame__.stack0_7__ = Scan_string5584__;
    frame__.stack0_8__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor__System_String(frame__.stack0_8__, frame__.stack0_7__);
    il2c_throw(frame__.stack0_8__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_UserIO, "Celeste.UserIO", IL2C_TYPE_REFERENCE, sizeof(Celeste_UserIO), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.UserIO

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.UserIO.Mode

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Enum)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_UserIO_Mode, "Celeste.UserIO+Mode", IL2C_TYPE_INTEGER, sizeof(Celeste_UserIO_Mode), System_Enum, 0, 0)
    (uintptr_t)2,
    (uintptr_t)(intptr_t)(0), (uintptr_t)"Read",
    (uintptr_t)(intptr_t)(1), (uintptr_t)"Write",
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.UserIO

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.UserIO.<>O

extern System_Action** Celeste_UserIO___O__0___SaveThread_HANDLER__(void);
/* public static */ #define Celeste_UserIO___O__0___SaveThread_REF__ (Celeste_UserIO___O__0___SaveThread_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_UserIO___O_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_UserIO___O_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Action* _0___SaveThread;
} Celeste_UserIO___O_STATIC_FIELDS__ = { NULL, 1, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_UserIO___O__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_UserIO___O_TYPE_INITIALIZER_INFORMATION__, &Celeste_UserIO___O_STATIC_FIELDS__, NULL);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

System_Action** Celeste_UserIO___O__0___SaveThread_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_UserIO___O_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_UserIO___O__TryIntialize__();
    }
    return &Celeste_UserIO___O_STATIC_FIELDS__._0___SaveThread;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.UserIO.<>O

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_UserIO___O, "Celeste.UserIO+<>O", IL2C_TYPE_REFERENCE, sizeof(Celeste_UserIO___O), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.UserIO

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.UserIO.<SaveRoutine>d__29

extern /* public sealed */ void Celeste_UserIO__SaveRoutine_d__29__ctor__System_Int32(Celeste_UserIO__SaveRoutine_d__29* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_UserIO__SaveRoutine_d__29_System_IDisposable_Dispose(Celeste_UserIO__SaveRoutine_d__29* this__);
extern /* private sealed */ System_Object* Celeste_UserIO__SaveRoutine_d__29_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_UserIO__SaveRoutine_d__29* this__);
extern /* private sealed */ void Celeste_UserIO__SaveRoutine_d__29_System_Collections_IEnumerator_Reset(Celeste_UserIO__SaveRoutine_d__29* this__);
extern /* private sealed */ System_Object* Celeste_UserIO__SaveRoutine_d__29_System_Collections_IEnumerator_get_Current(Celeste_UserIO__SaveRoutine_d__29* this__);

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.UserIO.<SaveRoutine>d__29

///////////////////////////////////////
// [3] Celeste.UserIO.<SaveRoutine>d__29..ctor(System.Int32)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_UserIO__SaveRoutine_d__29__ctor__System_Int32_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_UserIO__SaveRoutine_d__29* stack0_0__;
} Celeste_UserIO__SaveRoutine_d__29__ctor__System_Int32_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_UserIO__SaveRoutine_d__29__ctor__System_Int32(Celeste_UserIO__SaveRoutine_d__29* this__, int32_t __1__state)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack1_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_UserIO__SaveRoutine_d__29__ctor__System_Int32_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    System_Object__ctor((System_Object*)frame__.stack0_0__);
    frame__.stack0_0__ = this__;
    stack1_0__ = __1__state;
    frame__.stack0_0__->__1__state = stack1_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.UserIO.<SaveRoutine>d__29.System.IDisposable.Dispose()

//-------------------
// [3-2] Function body:

void Celeste_UserIO__SaveRoutine_d__29_System_IDisposable_Dispose(Celeste_UserIO__SaveRoutine_d__29* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-6] IL body:

    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.UserIO.<SaveRoutine>d__29.MoveNext()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_UserIO__SaveRoutine_d__29_MoveNext_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_UserIO__SaveRoutine_d__29* stack0_0__;
    Celeste_SaveData* stack0_3__;
    il2c_arraytype(System_Byte)* stack0_5__;
    System_String* stack0_6__;
    Celeste_Settings* stack0_7__;
    System_Action* stack0_8__;
    Monocle_Scene* stack0_10__;
    Celeste_FileErrorOverlay* stack0_11__;
    il2c_arraytype(System_Byte)* stack1_1__;
    System_String* stack1_4__;
    System_Action* stack1_5__;
    Celeste_FileErrorOverlay* stack1_7__;
    System_String* stack2_0__;
    System_String* stack3_2__;
} Celeste_UserIO__SaveRoutine_d__29_MoveNext_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

bool Celeste_UserIO__SaveRoutine_d__29_MoveNext(Celeste_UserIO__SaveRoutine_d__29* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-3] Local variables (!objref):

    int32_t local0__ = 0;
    int64_t __c0 = 0LL;
    int32_t local2__ = 0;
    int64_t local3__ = 0LL;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_1__;
    bool stack0_2__;
    int64_t stack0_4__;
    untyped_ptr stack0_9__;
    int32_t stack1_0__;
    uintptr_t stack1_2__;
    int32_t* stack1_3__;
    intptr_t stack1_6__;
    untyped_ptr stack1_8__;
    int32_t stack2_1__;
    int64_t stack3_0__;
    int64_t* stack3_1__;
    int64_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_UserIO__SaveRoutine_d__29_MoveNext_EXECUTION_FRAME__ frame__ =
        { NULL, 14 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    stack0_1__ = frame__.stack0_0__->__1__state;
    local0__ = stack0_1__;
    stack0_1__ = local0__;
    if ((uint32_t)stack0_1__ == 0u) goto IL_001b;
    if ((uint32_t)stack0_1__ == 1u) goto IL_00f4;
    if ((uint32_t)stack0_1__ == 2u) goto IL_012c;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_001b:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->file;
    *Celeste_UserIO_savingFile_REF__ = stack0_2__;
    frame__.stack0_0__ = this__;
    stack0_2__ = frame__.stack0_0__->settings;
    *Celeste_UserIO_savingSettings_REF__ = stack0_2__;
IL_0038:
    stack0_2__ = *Celeste_UserIO_savingFile_REF__;
    if (stack0_2__ == false) goto IL_0090;
    frame__.stack0_3__ = *Celeste_SaveData_Instance_REF__;
    Celeste_SaveData_BeforeSave(frame__.stack0_3__);
    stack0_4__ = System_Diagnostics_Stopwatch_GetTimestamp();
    __c0 = stack0_4__;
    frame__.stack0_3__ = *Celeste_SaveData_Instance_REF__;
    frame__.stack0_5__ = Celeste_UserIO_Serialize_SaveData___Celeste_SaveData(frame__.stack0_3__);
    *Celeste_UserIO_savingFileData_REF__ = frame__.stack0_5__;
    frame__.stack0_6__ = Scan_string5585__;
    frame__.stack1_1__ = *Celeste_UserIO_savingFileData_REF__;
    stack1_2__ = (uintptr_t)frame__.stack1_1__->Length;
    stack1_0__ = (int32_t)stack1_2__;
    local2__ = stack1_0__;
    stack1_3__ = &local2__;
    frame__.stack1_4__ = System_Int32_ToString(stack1_3__);
    frame__.stack2_0__ = Scan_string339__;
    stack3_0__ = System_Diagnostics_Stopwatch_GetTimestamp();
    stack4_0__ = __c0;
    stack3_0__ = stack3_0__ - stack4_0__;
    local3__ = stack3_0__;
    stack3_1__ = &local3__;
    frame__.stack3_2__ = System_Int64_ToString(stack3_1__);
    frame__.stack0_6__ = System_String_Concat__System_String_System_String_System_String_System_String(frame__.stack0_6__, frame__.stack1_4__, frame__.stack2_0__, frame__.stack3_2__);
    System_Console_WriteLine__System_String(frame__.stack0_6__);
IL_0090:
    stack0_2__ = *Celeste_UserIO_savingSettings_REF__;
    if (stack0_2__ == false) goto IL_00a6;
    frame__.stack0_7__ = *Celeste_Settings_Instance_REF__;
    frame__.stack0_5__ = Celeste_UserIO_Serialize_Settings___Celeste_Settings(frame__.stack0_7__);
    *Celeste_UserIO_savingSettingsData_REF__ = frame__.stack0_5__;
IL_00a6:
    stack0_1__ = 1;
    *Celeste_UserIO_savingInternal_REF__ = (bool)stack0_1__;
    stack0_1__ = 0;
    Celeste_UserIO_set_SavingResult__System_Boolean((bool)stack0_1__);
    frame__.stack0_8__ = *Celeste_UserIO___O__0___SaveThread_REF__;
    frame__.stack1_5__ = frame__.stack0_8__;
    if (frame__.stack1_5__ != NULL) goto IL_00cd;
    stack0_9__ = NULL;
    stack1_6__ = (intptr_t)Celeste_UserIO_SaveThread;
    frame__.stack0_8__ = il2c_new_delegate(System_Action, (System_Object*)stack0_9__, stack1_6__);
    frame__.stack1_5__ = frame__.stack0_8__;
    *Celeste_UserIO___O__0___SaveThread_REF__ = frame__.stack1_5__;
IL_00cd:
    frame__.stack1_4__ = Scan_string5586__;
    stack2_1__ = 0;
    Celeste_RunThread_Start__System_Action_System_String_System_Boolean(frame__.stack0_8__, frame__.stack1_4__, (bool)stack2_1__);
    frame__.stack0_10__ = Monocle_Engine_get_Scene();
    Celeste_SaveLoadIcon_Show__Monocle_Scene(frame__.stack0_10__);
    goto IL_00fb;
IL_00e4:
    frame__.stack0_0__ = this__;
    stack1_8__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_00f4:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_00fb:
    stack0_2__ = *Celeste_UserIO_savingInternal_REF__;
    if (stack0_2__ != false) goto IL_00e4;
    Celeste_SaveLoadIcon_Hide();
    stack0_2__ = Celeste_UserIO_get_SavingResult();
    if (stack0_2__ != false) goto IL_0150;
    frame__.stack0_0__ = this__;
    stack1_0__ = 1;
    frame__.stack1_7__ = il2c_get_uninitialized_object(Celeste_FileErrorOverlay);
    Celeste_FileErrorOverlay__ctor__Celeste_FileErrorOverlay_Error(frame__.stack1_7__, (Celeste_FileErrorOverlay_Error)stack1_0__);
    frame__.stack0_0__->_menu_5__2 = frame__.stack1_7__;
    goto IL_0133;
IL_011c:
    frame__.stack0_0__ = this__;
    stack1_8__ = NULL;
    frame__.stack0_0__->__2__current = (System_Object*)stack1_8__;
    frame__.stack0_0__ = this__;
    stack1_0__ = 2;
    frame__.stack0_0__->__1__state = stack1_0__;
    stack0_1__ = 1;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
IL_012c:
    frame__.stack0_0__ = this__;
    stack1_0__ = -1;
    frame__.stack0_0__->__1__state = stack1_0__;
IL_0133:
    frame__.stack0_0__ = this__;
    frame__.stack0_11__ = frame__.stack0_0__->_menu_5__2;
    stack0_2__ = Celeste_FileErrorOverlay_get_Open(frame__.stack0_11__);
    if (stack0_2__ != false) goto IL_011c;
    frame__.stack0_0__ = this__;
    frame__.stack0_11__ = frame__.stack0_0__->_menu_5__2;
    stack0_2__ = Celeste_FileErrorOverlay_get_TryAgain(frame__.stack0_11__);
    if (stack0_2__ != false) goto IL_0038;
IL_0150:
    stack0_1__ = 0;
    Celeste_UserIO_set_Saving__System_Boolean((bool)stack0_1__);
    stack0_9__ = NULL;
    *Celeste_Celeste_SaveRoutine_REF__ = (Monocle_Coroutine*)stack0_9__;
    stack0_1__ = 0;
    il2c_return_unlink_with_value(&frame__, (bool)stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.UserIO.<SaveRoutine>d__29.System.Collections.Generic.IEnumerator<System.Object>.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_UserIO__SaveRoutine_d__29_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_UserIO__SaveRoutine_d__29* stack0_0__;
    System_Object* stack0_1__;
} Celeste_UserIO__SaveRoutine_d__29_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_UserIO__SaveRoutine_d__29_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_UserIO__SaveRoutine_d__29* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_UserIO__SaveRoutine_d__29_System_Collections_Generic_IEnumerator_System_Object__get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.UserIO.<SaveRoutine>d__29.System.Collections.IEnumerator.Reset()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_UserIO__SaveRoutine_d__29_System_Collections_IEnumerator_Reset_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_NotSupportedException* stack0_0__;
} Celeste_UserIO__SaveRoutine_d__29_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_UserIO__SaveRoutine_d__29_System_Collections_IEnumerator_Reset(Celeste_UserIO__SaveRoutine_d__29* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_UserIO__SaveRoutine_d__29_System_Collections_IEnumerator_Reset_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(System_NotSupportedException);
    System_NotSupportedException__ctor(frame__.stack0_0__);
    il2c_throw(frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.UserIO.<SaveRoutine>d__29.System.Collections.IEnumerator.get_Current()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_UserIO__SaveRoutine_d__29_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Celeste_UserIO__SaveRoutine_d__29* stack0_0__;
    System_Object* stack0_1__;
} Celeste_UserIO__SaveRoutine_d__29_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Object* Celeste_UserIO__SaveRoutine_d__29_System_Collections_IEnumerator_get_Current(Celeste_UserIO__SaveRoutine_d__29* this__)
{
    il2c_assert(this__ != NULL);

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_UserIO__SaveRoutine_d__29_System_Collections_IEnumerator_get_Current_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = this__;
    frame__.stack0_1__ = frame__.stack0_0__->__2__current;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_1__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-13] VTable for System.IDisposable
System_IDisposable_VTABLE_DECL__ Celeste_UserIO__SaveRoutine_d__29_System_IDisposable_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_UserIO__SaveRoutine_d__29, System_IDisposable),
    .Dispose = (void (*)(void*))Celeste_UserIO__SaveRoutine_d__29_System_IDisposable_Dispose,
};

// [7-13] VTable for System.Collections.IEnumerator
System_Collections_IEnumerator_VTABLE_DECL__ Celeste_UserIO__SaveRoutine_d__29_System_Collections_IEnumerator_VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_UserIO__SaveRoutine_d__29, System_Collections_IEnumerator),
    .get_Current = (System_Object* (*)(void*))Celeste_UserIO__SaveRoutine_d__29_System_Collections_IEnumerator_get_Current,
    .MoveNext = (bool (*)(void*))Celeste_UserIO__SaveRoutine_d__29_MoveNext,
    .Reset = (void (*)(void*))Celeste_UserIO__SaveRoutine_d__29_System_Collections_IEnumerator_Reset,
};

// [7-13] VTable for System.Collections.Generic.IEnumerator(Object)
System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__ Celeste_UserIO__SaveRoutine_d__29_System_Collections_Generic_IEnumerator_Object__VTABLE__ = {
    .offset__ = il2c_adjustor_offset(Celeste_UserIO__SaveRoutine_d__29, System_Collections_Generic_IEnumerator_Object_),
    .get_Current = (System_Object* (*)(void*))Celeste_UserIO__SaveRoutine_d__29_System_Collections_Generic_IEnumerator_System_Object__get_Current,
};

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_UserIO__SaveRoutine_d__29, "Celeste.UserIO+<SaveRoutine>d__29", IL2C_TYPE_REFERENCE, sizeof(Celeste_UserIO__SaveRoutine_d__29), System_Object, 2, 3)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_UserIO__SaveRoutine_d__29, __2__current)
    IL2C_RUNTIME_TYPE_MARK_TARGET_FOR_REFERENCE(Celeste_UserIO__SaveRoutine_d__29, _menu_5__2)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_UserIO__SaveRoutine_d__29, System_IDisposable)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_UserIO__SaveRoutine_d__29, System_Collections_IEnumerator)
    IL2C_RUNTIME_TYPE_INTERFACE(Celeste_UserIO__SaveRoutine_d__29, System_Collections_Generic_IEnumerator_Object_)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
