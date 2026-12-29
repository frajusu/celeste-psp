// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* internal static class */ typedef struct System_IO_PackageFiles System_IO_PackageFiles;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ System_IO_PackageFiles_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.IO.PackageFiles

// [1-1-2] Class layout
/* internal static class */ struct System_IO_PackageFiles
{
    System_IO_PackageFiles_VTABLE_DECL__* vptr0__;
};

// [1-5-1] VTable (Same as System.Object)
#define System_IO_PackageFiles_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_IO_PackageFiles);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: System.IO.PackageFiles

extern int32_t* System_IO_PackageFiles_AssetRaw_HANDLER__(void);
/* private const */ #define System_IO_PackageFiles_AssetRaw_REF__ (System_IO_PackageFiles_AssetRaw_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.IO.PackageFiles

extern /* public static sealed */ int32_t System_IO_PackageFiles_Find__System_String(System_String* path);
extern /* public static sealed */ bool System_IO_PackageFiles_DirectoryExists__System_String(System_String* path);
extern /* public static sealed */ System_String* System_IO_PackageFiles_Normalize__System_String(System_String* path);
extern /* public static sealed */ il2c_arraytype(System_Byte)* System_IO_PackageFiles_Read__System_String(System_String* path);
extern /* public static sealed */ System_Collections_Generic_List_String_* System_IO_PackageFiles_FilesIn__System_String_System_String(System_String* dir, System_String* pattern);
extern /* private static sealed */ System_String* System_IO_PackageFiles_DirPrefix__System_String(System_String* dir);
extern /* private static sealed */ System_Collections_Generic_List_String_* System_IO_PackageFiles_ListPrefix__System_String(System_String* prefix);
extern /* public static sealed */ System_Collections_Generic_List_String_* System_IO_PackageFiles_DirectoriesIn__System_String_System_String(System_String* dir, System_String* pattern);

#endif

#ifdef __cplusplus
}
#endif
