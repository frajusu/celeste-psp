// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public abstract class */ typedef struct System_IO_Stream System_IO_Stream;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct System_IO_Stream_VTABLE_DECL___ System_IO_Stream_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.IO.Stream

// [1-2-3] Class VTable layout (Derived from System.Object)
struct System_IO_Stream_VTABLE_DECL___
{
    intptr_t offset__; // Adjustor offset
    bool (*Equals__System_Object)(void* this__, System_Object* obj);
    void (*Finalize)(void* this__);
    int32_t (*GetHashCode)(void* this__);
    System_String* (*ToString)(void* this__);
    void (*Close)(void* this__);
    void (*CopyTo__System_IO_Stream_System_Int32)(void* this__, System_IO_Stream* destination, int32_t bufferSize);
    void (*Dispose__System_Boolean)(void* this__, bool disposing);
    void (*Flush)(void* this__);
    bool (*get_CanRead)(void* this__);
    bool (*get_CanSeek)(void* this__);
    bool (*get_CanWrite)(void* this__);
    int64_t (*get_Length)(void* this__);
    int64_t (*get_Position)(void* this__);
    int32_t (*Read__System_Array__System_Byte_System_Int32_System_Int32)(void* this__, il2c_arraytype(System_Byte)* buffer, int32_t offset, int32_t count);
    int32_t (*ReadByte)(void* this__);
    int64_t (*Seek__System_Int64_System_IO_SeekOrigin)(void* this__, int64_t offset, System_IO_SeekOrigin origin);
    void (*set_Position__System_Int64)(void* this__, int64_t value);
    void (*Write__System_Array__System_Byte_System_Int32_System_Int32)(void* this__, il2c_arraytype(System_Byte)* buffer, int32_t offset, int32_t count);
    void (*WriteByte__System_Byte)(void* this__, uint8_t value);
};

// [1-1-2] Class layout
/* public abstract class */ struct System_IO_Stream
{
    System_IO_Stream_VTABLE_DECL__* vptr0__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
};

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_IO_Stream);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: System.IO.Stream

extern System_IO_Stream** System_IO_Stream_Null_HANDLER__(void);
/* public static readonly */ #define System_IO_Stream_Null_REF__ (System_IO_Stream_Null_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.IO.Stream

extern /* public sealed */ void System_IO_Stream_Dispose(System_IO_Stream* this__);
extern /* public virtual */ void System_IO_Stream_Close(System_IO_Stream* this__);
extern /* public virtual */ void System_IO_Stream_WriteByte__System_Byte(System_IO_Stream* this__, uint8_t value);
extern /* public virtual */ int32_t System_IO_Stream_ReadByte(System_IO_Stream* this__);
extern /* public */ void System_IO_Stream_CopyTo__System_IO_Stream(System_IO_Stream* this__, System_IO_Stream* destination);
extern /* protected */ void System_IO_Stream__ctor(System_IO_Stream* this__);
extern /* protected virtual */ void System_IO_Stream_Dispose__System_Boolean(System_IO_Stream* this__, bool disposing);
extern /* public virtual */ void System_IO_Stream_CopyTo__System_IO_Stream_System_Int32(System_IO_Stream* this__, System_IO_Stream* destination, int32_t bufferSize);

#endif

#ifdef __cplusplus
}
#endif
