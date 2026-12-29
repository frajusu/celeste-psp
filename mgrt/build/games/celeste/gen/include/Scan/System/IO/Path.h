// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public static class */ typedef struct System_IO_Path System_IO_Path;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ System_IO_Path_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.IO.Path

// [1-1-2] Class layout
/* public static class */ struct System_IO_Path
{
    System_IO_Path_VTABLE_DECL__* vptr0__;
};

// [1-5-1] VTable (Same as System.Object)
#define System_IO_Path_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_IO_Path);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: System.IO.Path

extern wchar_t* System_IO_Path_DirectorySeparatorChar_HANDLER__(void);
/* public static readonly */ #define System_IO_Path_DirectorySeparatorChar_REF__ (System_IO_Path_DirectorySeparatorChar_HANDLER__())

extern wchar_t* System_IO_Path_AltDirectorySeparatorChar_HANDLER__(void);
/* public static readonly */ #define System_IO_Path_AltDirectorySeparatorChar_REF__ (System_IO_Path_AltDirectorySeparatorChar_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.IO.Path

extern /* public static sealed */ System_String* System_IO_Path_Combine__System_String_System_String_System_String(System_String* path1, System_String* path2, System_String* path3);
extern /* public static sealed */ System_String* System_IO_Path_Combine__System_String_System_String(System_String* path1, System_String* path2);
extern /* public static sealed */ System_String* System_IO_Path_GetFileNameWithoutExtension__System_String(System_String* path);
extern /* public static sealed */ System_String* System_IO_Path_GetDirectoryName__System_String(System_String* path);
extern /* public static sealed */ System_String* System_IO_Path_Combine__System_String_System_String_System_String_System_String(System_String* path1, System_String* path2, System_String* path3, System_String* path4);
extern /* public static sealed */ System_String* System_IO_Path_GetFileName__System_String(System_String* path);
extern /* public static sealed */ System_String* System_IO_Path_GetExtension__System_String(System_String* path);
extern /* public static sealed */ bool System_IO_Path_IsPathRooted__System_String(System_String* path);

#endif

#ifdef __cplusplus
}
#endif
