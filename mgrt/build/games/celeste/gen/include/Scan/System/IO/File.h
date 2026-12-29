// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public static class */ typedef struct System_IO_File System_IO_File;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ System_IO_File_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.IO.File

// [1-1-2] Class layout
/* public static class */ struct System_IO_File
{
    System_IO_File_VTABLE_DECL__* vptr0__;
};

// [1-5-1] VTable (Same as System.Object)
#define System_IO_File_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_IO_File);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.IO.File

extern /* public static sealed */ bool System_IO_File_Exists__System_String(System_String* path);
extern /* public static sealed */ void System_IO_File_Delete__System_String(System_String* path);
extern /* public static sealed */ il2c_arraytype(System_Byte)* System_IO_File_ReadAllBytes__System_String(System_String* path);
extern /* public static sealed */ System_IO_FileStream* System_IO_File_OpenWrite__System_String(System_String* path);
extern /* public static sealed */ System_IO_FileStream* System_IO_File_OpenRead__System_String(System_String* path);
extern /* public static sealed */ System_Collections_Generic_IEnumerable_String_* System_IO_File_ReadLines__System_String_System_Text_Encoding(System_String* path, System_Text_Encoding* encoding);
extern /* public static sealed */ System_IO_FileStream* System_IO_File_Open__System_String_System_IO_FileMode_System_IO_FileAccess(System_String* path, System_IO_FileMode mode, System_IO_FileAccess access);
extern /* internal static sealed */ il2c_arraytype(System_Byte)* System_IO_File_ReadOrNull__System_String(System_String* path);
extern /* public static sealed */ System_Collections_Generic_IEnumerable_String_* System_IO_File_ReadLines__System_String(System_String* path);
extern /* public static sealed */ il2c_arraytype(System_String)* System_IO_File_ReadAllLines__System_String(System_String* path);

#endif

#ifdef __cplusplus
}
#endif
