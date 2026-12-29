// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public static class */ typedef struct Celeste_UserIO Celeste_UserIO;
/* public enum */ typedef int32_t Celeste_UserIO_Mode;
/* private static class */ typedef struct Celeste_UserIO___O Celeste_UserIO___O;
/* private sealed class */ typedef struct Celeste_UserIO__SaveRoutine_d__29 Celeste_UserIO__SaveRoutine_d__29;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Celeste_UserIO_VTABLE_DECL__;
typedef System_Enum_VTABLE_DECL__ Celeste_UserIO_Mode_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_UserIO___O_VTABLE_DECL__;
typedef System_Object_VTABLE_DECL__ Celeste_UserIO__SaveRoutine_d__29_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.UserIO

// [1-1-2] Class layout
/* public static class */ struct Celeste_UserIO
{
    Celeste_UserIO_VTABLE_DECL__* vptr0__;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_UserIO_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_UserIO);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.UserIO

extern System_String** Celeste_UserIO_SaveDataTitle_HANDLER__(void);
/* public const */ #define Celeste_UserIO_SaveDataTitle_REF__ (Celeste_UserIO_SaveDataTitle_HANDLER__())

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

extern /* public static sealed */ bool Celeste_UserIO_get_Saving(void);
extern /* private static sealed */ void Celeste_UserIO_set_Saving__System_Boolean(bool value);
extern /* public static sealed */ bool Celeste_UserIO_get_SavingResult(void);
extern /* private static sealed */ void Celeste_UserIO_set_SavingResult__System_Boolean(bool value);
extern /* private static sealed */ System_String* Celeste_UserIO_GetHandle__System_String(System_String* name);
extern /* private static sealed */ System_String* Celeste_UserIO_GetBackupHandle__System_String(System_String* name);
extern /* public static sealed */ bool Celeste_UserIO_Open__Celeste_UserIO_Mode(Celeste_UserIO_Mode mode);
extern /* public static sealed */ bool Celeste_UserIO_Exists__System_String(System_String* path);
extern /* public static sealed */ bool Celeste_UserIO_Delete__System_String(System_String* path);
extern /* public static sealed */ void Celeste_UserIO_Close(void);
extern /* public static sealed */ void Celeste_UserIO_SaveHandler__System_Boolean_System_Boolean(bool file, bool settings);
extern /* private static sealed */ System_Collections_IEnumerator* Celeste_UserIO_SaveRoutine__System_Boolean_System_Boolean(bool file, bool settings);
extern /* private static sealed */ void Celeste_UserIO_SaveThread(void);
extern /* public static sealed */ bool Celeste_UserIO_Save_SaveData___System_String_System_Array__System_Byte(System_String* path, il2c_arraytype(System_Byte)* data);
extern /* public static sealed */ bool Celeste_UserIO_Save_Settings___System_String_System_Array__System_Byte(System_String* path, il2c_arraytype(System_Byte)* data);
extern /* public static sealed */ il2c_arraytype(System_Byte)* Celeste_UserIO_Serialize_SaveData___Celeste_SaveData(Celeste_SaveData* instance);
extern /* public static sealed */ il2c_arraytype(System_Byte)* Celeste_UserIO_Serialize_Settings___Celeste_Settings(Celeste_Settings* instance);
extern /* public static sealed */ Celeste_Settings* Celeste_UserIO_Load_Settings___System_String_System_Boolean(System_String* path, bool backup);
extern /* public static sealed */ Celeste_SaveData* Celeste_UserIO_Load_SaveData___System_String_System_Boolean(System_String* path, bool backup);
extern /* private static sealed */ Celeste_Settings* Celeste_UserIO_Deserialize_Settings___System_IO_Stream(System_IO_Stream* stream);
extern /* private static sealed */ Celeste_SaveData* Celeste_UserIO_Deserialize_SaveData___System_IO_Stream(System_IO_Stream* stream);

////////////////////////////////////////////////////////////
// [1] Celeste.UserIO.Mode

// [1-1-1] Enum layout
/* public enum */ static const Celeste_UserIO_Mode Celeste_UserIO_Mode_Read = 0;
/* public enum */ static const Celeste_UserIO_Mode Celeste_UserIO_Mode_Write = 1;

// [1-5-1] VTable (Same as System.Enum)
#define Celeste_UserIO_Mode_VTABLE__ System_Enum_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_UserIO_Mode);

////////////////////////////////////////////////////////////
// [1] Celeste.UserIO.<>O

// [1-1-2] Class layout
/* private static class */ struct Celeste_UserIO___O
{
    Celeste_UserIO___O_VTABLE_DECL__* vptr0__;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_UserIO___O_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_UserIO___O);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.UserIO.<>O

extern System_Action** Celeste_UserIO___O__0___SaveThread_HANDLER__(void);
/* public static */ #define Celeste_UserIO___O__0___SaveThread_REF__ (Celeste_UserIO___O__0___SaveThread_HANDLER__())

////////////////////////////////////////////////////////////
// [1] Celeste.UserIO.<SaveRoutine>d__29

// [1-1-2] Class layout
/* private sealed class */ struct Celeste_UserIO__SaveRoutine_d__29
{
    Celeste_UserIO__SaveRoutine_d__29_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_IEnumerator_Object__VTABLE_DECL__* vptr_System_Collections_Generic_IEnumerator_Object___;
    System_Collections_IEnumerator_VTABLE_DECL__* vptr_System_Collections_IEnumerator__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    int32_t __1__state;
    System_Object* __2__current;
    bool file;
    bool settings;
    Celeste_FileErrorOverlay* _menu_5__2;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_UserIO__SaveRoutine_d__29_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_UserIO__SaveRoutine_d__29);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.UserIO.<SaveRoutine>d__29

extern /* public sealed */ void Celeste_UserIO__SaveRoutine_d__29__ctor__System_Int32(Celeste_UserIO__SaveRoutine_d__29* this__, int32_t __1__state);
extern /* private sealed */ void Celeste_UserIO__SaveRoutine_d__29_System_IDisposable_Dispose(Celeste_UserIO__SaveRoutine_d__29* this__);
extern /* private sealed */ bool Celeste_UserIO__SaveRoutine_d__29_MoveNext(Celeste_UserIO__SaveRoutine_d__29* this__);
extern /* private sealed */ System_Object* Celeste_UserIO__SaveRoutine_d__29_System_Collections_Generic_IEnumerator_System_Object__get_Current(Celeste_UserIO__SaveRoutine_d__29* this__);
extern /* private sealed */ void Celeste_UserIO__SaveRoutine_d__29_System_Collections_IEnumerator_Reset(Celeste_UserIO__SaveRoutine_d__29* this__);
extern /* private sealed */ System_Object* Celeste_UserIO__SaveRoutine_d__29_System_Collections_IEnumerator_get_Current(Celeste_UserIO__SaveRoutine_d__29* this__);

#endif

#ifdef __cplusplus
}
#endif
