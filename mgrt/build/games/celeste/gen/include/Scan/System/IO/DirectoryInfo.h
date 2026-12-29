// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public sealed class */ typedef struct System_IO_DirectoryInfo System_IO_DirectoryInfo;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct System_IO_FileSystemInfo_VTABLE_DECL___ System_IO_DirectoryInfo_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.IO.DirectoryInfo

// [1-1-2] Class layout
/* public sealed class */ struct System_IO_DirectoryInfo
{
    System_IO_DirectoryInfo_VTABLE_DECL__* vptr0__;
    System_String* _fullPath;
    System_String* _name;
};

// [1-5-2] VTable (Derived from System.IO.FileSystemInfo)
extern System_IO_DirectoryInfo_VTABLE_DECL__ System_IO_DirectoryInfo_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_IO_DirectoryInfo);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.IO.DirectoryInfo

extern /* public override sealed */ bool System_IO_DirectoryInfo_get_Exists(System_IO_DirectoryInfo* this__);
extern /* public sealed */ void System_IO_DirectoryInfo_Create(System_IO_DirectoryInfo* this__);
extern /* public sealed */ void System_IO_DirectoryInfo__ctor__System_String(System_IO_DirectoryInfo* this__, System_String* path);

#endif

#ifdef __cplusplus
}
#endif
