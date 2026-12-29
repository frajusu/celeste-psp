// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public abstract class */ typedef struct System_IO_FileSystemInfo System_IO_FileSystemInfo;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct System_IO_FileSystemInfo_VTABLE_DECL___ System_IO_FileSystemInfo_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.IO.FileSystemInfo

// [1-2-3] Class VTable layout (Derived from System.Object)
struct System_IO_FileSystemInfo_VTABLE_DECL___
{
    intptr_t offset__; // Adjustor offset
    bool (*Equals__System_Object)(void* this__, System_Object* obj);
    void (*Finalize)(void* this__);
    int32_t (*GetHashCode)(void* this__);
    System_String* (*ToString)(void* this__);
    bool (*get_Exists)(void* this__);
    System_String* (*get_FullName)(void* this__);
};

// [1-1-2] Class layout
/* public abstract class */ struct System_IO_FileSystemInfo
{
    System_IO_FileSystemInfo_VTABLE_DECL__* vptr0__;
    System_String* _fullPath;
    System_String* _name;
};

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_IO_FileSystemInfo);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.IO.FileSystemInfo

extern /* public override */ System_String* System_IO_FileSystemInfo_ToString(System_IO_FileSystemInfo* this__);
extern /* public virtual */ System_String* System_IO_FileSystemInfo_get_FullName(System_IO_FileSystemInfo* this__);
extern /* protected */ void System_IO_FileSystemInfo__ctor(System_IO_FileSystemInfo* this__);

#endif

#ifdef __cplusplus
}
#endif
