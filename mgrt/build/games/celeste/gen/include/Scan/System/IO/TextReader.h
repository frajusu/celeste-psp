// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public abstract class */ typedef struct System_IO_TextReader System_IO_TextReader;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct System_IO_TextReader_VTABLE_DECL___ System_IO_TextReader_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.IO.TextReader

// [1-2-3] Class VTable layout (Derived from System.Object)
struct System_IO_TextReader_VTABLE_DECL___
{
    intptr_t offset__; // Adjustor offset
    bool (*Equals__System_Object)(void* this__, System_Object* obj);
    void (*Finalize)(void* this__);
    int32_t (*GetHashCode)(void* this__);
    System_String* (*ToString)(void* this__);
    void (*Close)(void* this__);
    void (*Dispose__System_Boolean)(void* this__, bool disposing);
    int32_t (*Peek)(void* this__);
    int32_t (*Read)(void* this__);
    System_String* (*ReadLine)(void* this__);
    System_String* (*ReadToEnd)(void* this__);
};

// [1-1-2] Class layout
/* public abstract class */ struct System_IO_TextReader
{
    System_IO_TextReader_VTABLE_DECL__* vptr0__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
};

// [1-5-2] VTable (Derived from System.Object)
extern System_IO_TextReader_VTABLE_DECL__ System_IO_TextReader_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_IO_TextReader);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.IO.TextReader

extern /* public sealed */ void System_IO_TextReader_Dispose(System_IO_TextReader* this__);
extern /* public virtual */ System_String* System_IO_TextReader_ReadLine(System_IO_TextReader* this__);
extern /* public virtual */ System_String* System_IO_TextReader_ReadToEnd(System_IO_TextReader* this__);
extern /* public virtual */ void System_IO_TextReader_Close(System_IO_TextReader* this__);
extern /* protected virtual */ void System_IO_TextReader_Dispose__System_Boolean(System_IO_TextReader* this__, bool disposing);
extern /* public virtual */ int32_t System_IO_TextReader_Read(System_IO_TextReader* this__);
extern /* public virtual */ int32_t System_IO_TextReader_Peek(System_IO_TextReader* this__);
extern /* protected */ void System_IO_TextReader__ctor(System_IO_TextReader* this__);

#endif

#ifdef __cplusplus
}
#endif
