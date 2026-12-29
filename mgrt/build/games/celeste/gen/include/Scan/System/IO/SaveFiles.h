// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* internal static class */ typedef struct System_IO_SaveFiles System_IO_SaveFiles;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ System_IO_SaveFiles_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.IO.SaveFiles

// [1-1-2] Class layout
/* internal static class */ struct System_IO_SaveFiles
{
    System_IO_SaveFiles_VTABLE_DECL__* vptr0__;
};

// [1-5-1] VTable (Same as System.Object)
#define System_IO_SaveFiles_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_IO_SaveFiles);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.IO.SaveFiles

extern /* public static sealed */ bool System_IO_SaveFiles_Exists__System_String(System_String* path);
extern /* public static sealed */ bool System_IO_SaveFiles_Delete__System_String(System_String* path);
extern /* public static sealed */ bool System_IO_SaveFiles_DirectoryExists__System_String_System_Collections_Generic_IEnumerable_String_(System_String* directory, System_Collections_Generic_IEnumerable_String_* created);
extern /* public static sealed */ System_String* System_IO_SaveFiles_Normalize__System_String(System_String* path);
extern /* public static sealed */ System_String* System_IO_SaveFiles_DirectoryOf__System_String(System_String* name);
extern /* public static sealed */ il2c_arraytype(System_Byte)* System_IO_SaveFiles_Read__System_String(System_String* path);
extern /* public static sealed */ bool System_IO_SaveFiles_SameName__System_String_System_String(System_String* a, System_String* b);
extern /* public static sealed */ System_Collections_Generic_List_String_* System_IO_SaveFiles_Names(void);
extern /* public static sealed */ System_Collections_Generic_List_String_* System_IO_SaveFiles_FilesIn__System_String_System_String(System_String* directory, System_String* pattern);
extern /* public static sealed */ bool System_IO_SaveFiles_Matches__System_String_System_String(System_String* name, System_String* pattern);
extern /* public static sealed */ bool System_IO_SaveFiles_Write__System_String_System_Array__System_Byte_System_Int32(System_String* path, il2c_arraytype(System_Byte)* data, int32_t length);
extern /* private static sealed */ bool System_IO_SaveFiles_Match__System_String_System_Int32_System_String_System_Int32(System_String* s, int32_t si, System_String* p, int32_t pi);
extern /* public static sealed */ System_Collections_Generic_List_String_* System_IO_SaveFiles_DirectoriesIn__System_String_System_String_System_Collections_Generic_IEnumerable_String_(System_String* directory, System_String* pattern, System_Collections_Generic_IEnumerable_String_* created);

#endif

#ifdef __cplusplus
}
#endif
