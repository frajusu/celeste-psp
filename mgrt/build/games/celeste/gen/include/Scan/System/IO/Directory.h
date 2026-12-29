// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public static class */ typedef struct System_IO_Directory System_IO_Directory;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ System_IO_Directory_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.IO.Directory

// [1-1-2] Class layout
/* public static class */ struct System_IO_Directory
{
    System_IO_Directory_VTABLE_DECL__* vptr0__;
};

// [1-5-1] VTable (Same as System.Object)
#define System_IO_Directory_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_IO_Directory);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: System.IO.Directory

extern System_Collections_Generic_List_String_** System_IO_Directory_Created_HANDLER__(void);
/* internal static readonly */ #define System_IO_Directory_Created_REF__ (System_IO_Directory_Created_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.IO.Directory

extern /* public static sealed */ bool System_IO_Directory_Exists__System_String(System_String* path);
extern /* public static sealed */ il2c_arraytype(System_String)* System_IO_Directory_GetFiles__System_String(System_String* path);
extern /* public static sealed */ il2c_arraytype(System_String)* System_IO_Directory_GetFiles__System_String_System_String_System_IO_SearchOption(System_String* path, System_String* searchPattern, System_IO_SearchOption searchOption);
extern /* public static sealed */ System_IO_DirectoryInfo* System_IO_Directory_CreateDirectory__System_String(System_String* path);
extern /* public static sealed */ il2c_arraytype(System_String)* System_IO_Directory_GetFiles__System_String_System_String(System_String* path, System_String* searchPattern);
extern /* private static sealed */ void System_IO_Directory_AddFiles__System_String_System_String_System_Collections_Generic_List_String_(System_String* path, System_String* searchPattern, System_Collections_Generic_List_String_* result);
extern /* public static sealed */ il2c_arraytype(System_String)* System_IO_Directory_GetDirectories__System_String(System_String* path);
extern /* public static sealed */ il2c_arraytype(System_String)* System_IO_Directory_GetDirectories__System_String_System_String(System_String* path, System_String* searchPattern);

#endif

#ifdef __cplusplus
}
#endif
