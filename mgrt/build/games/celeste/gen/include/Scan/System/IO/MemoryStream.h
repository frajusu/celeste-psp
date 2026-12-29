// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct System_IO_MemoryStream System_IO_MemoryStream;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct System_IO_MemoryStream_VTABLE_DECL___ System_IO_MemoryStream_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.IO.MemoryStream

// [1-2-3] Class VTable layout (Derived from System.IO.Stream)
struct System_IO_MemoryStream_VTABLE_DECL___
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
    int32_t (*get_Capacity)(void* this__);
    il2c_arraytype(System_Byte)* (*GetBuffer)(void* this__);
    void (*set_Capacity__System_Int32)(void* this__, int32_t value);
    il2c_arraytype(System_Byte)* (*ToArray)(void* this__);
};

// [1-1-2] Class layout
/* public class */ struct System_IO_MemoryStream
{
    System_IO_MemoryStream_VTABLE_DECL__* vptr0__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    il2c_arraytype(System_Byte)* _buffer;
    int32_t _origin;
    int32_t _position;
    int32_t _length;
    int32_t _capacity;
    bool _expandable;
    bool _writable;
    bool _isOpen;
};

// [1-5-2] VTable (Derived from System.IO.Stream)
extern System_IO_MemoryStream_VTABLE_DECL__ System_IO_MemoryStream_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_IO_MemoryStream);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.IO.MemoryStream

extern /* public */ void System_IO_MemoryStream__ctor__System_Array__System_Byte(System_IO_MemoryStream* this__, il2c_arraytype(System_Byte)* buffer);
extern /* public override */ int64_t System_IO_MemoryStream_Seek__System_Int64_System_IO_SeekOrigin(System_IO_MemoryStream* this__, int64_t offset, System_IO_SeekOrigin loc);
extern /* public override */ void System_IO_MemoryStream_Write__System_Array__System_Byte_System_Int32_System_Int32(System_IO_MemoryStream* this__, il2c_arraytype(System_Byte)* buffer, int32_t offset, int32_t count);
extern /* public */ void System_IO_MemoryStream__ctor__System_Array__System_Byte_System_Boolean(System_IO_MemoryStream* this__, il2c_arraytype(System_Byte)* buffer, bool writable);
extern /* public override */ void System_IO_MemoryStream_WriteByte__System_Byte(System_IO_MemoryStream* this__, uint8_t value);
extern /* public override */ int32_t System_IO_MemoryStream_Read__System_Array__System_Byte_System_Int32_System_Int32(System_IO_MemoryStream* this__, il2c_arraytype(System_Byte)* buffer, int32_t offset, int32_t count);
extern /* private */ void System_IO_MemoryStream_EnsureOpen(System_IO_MemoryStream* this__);
extern /* public override */ int32_t System_IO_MemoryStream_ReadByte(System_IO_MemoryStream* this__);
extern /* public override */ bool System_IO_MemoryStream_get_CanSeek(System_IO_MemoryStream* this__);
extern /* public override */ int64_t System_IO_MemoryStream_get_Length(System_IO_MemoryStream* this__);
extern /* public override */ int64_t System_IO_MemoryStream_get_Position(System_IO_MemoryStream* this__);
extern /* public */ void System_IO_MemoryStream__ctor(System_IO_MemoryStream* this__);
extern /* public virtual */ il2c_arraytype(System_Byte)* System_IO_MemoryStream_ToArray(System_IO_MemoryStream* this__);
extern /* private */ void System_IO_MemoryStream_EnsureCapacity__System_Int32(System_IO_MemoryStream* this__, int32_t value);
extern /* public override */ bool System_IO_MemoryStream_get_CanWrite(System_IO_MemoryStream* this__);
extern /* protected override */ void System_IO_MemoryStream_Dispose__System_Boolean(System_IO_MemoryStream* this__, bool disposing);
extern /* public override */ void System_IO_MemoryStream_Flush(System_IO_MemoryStream* this__);
extern /* public override */ bool System_IO_MemoryStream_get_CanRead(System_IO_MemoryStream* this__);
extern /* public */ void System_IO_MemoryStream__ctor__System_Int32(System_IO_MemoryStream* this__, int32_t capacity);
extern /* public virtual */ void System_IO_MemoryStream_set_Capacity__System_Int32(System_IO_MemoryStream* this__, int32_t value);
extern /* public virtual */ il2c_arraytype(System_Byte)* System_IO_MemoryStream_GetBuffer(System_IO_MemoryStream* this__);
extern /* public override */ void System_IO_MemoryStream_set_Position__System_Int64(System_IO_MemoryStream* this__, int64_t value);
extern /* public virtual */ int32_t System_IO_MemoryStream_get_Capacity(System_IO_MemoryStream* this__);

#endif

#ifdef __cplusplus
}
#endif
