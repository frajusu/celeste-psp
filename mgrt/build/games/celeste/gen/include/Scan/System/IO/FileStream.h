// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct System_IO_FileStream System_IO_FileStream;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct System_IO_Stream_VTABLE_DECL___ System_IO_FileStream_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.IO.FileStream

// [1-1-2] Class layout
/* public class */ struct System_IO_FileStream
{
    System_IO_FileStream_VTABLE_DECL__* vptr0__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    System_IO_MemoryStream* _data;
    System_String* _name;
    System_IO_FileAccess _access;
    bool _saveOnly;
    bool _dirty;
    bool _closed;
};

// [1-5-2] VTable (Derived from System.IO.Stream)
extern System_IO_FileStream_VTABLE_DECL__ System_IO_FileStream_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_IO_FileStream);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.IO.FileStream

extern /* public override */ int64_t System_IO_FileStream_Seek__System_Int64_System_IO_SeekOrigin(System_IO_FileStream* this__, int64_t offset, System_IO_SeekOrigin origin);
extern /* public override */ void System_IO_FileStream_Write__System_Array__System_Byte_System_Int32_System_Int32(System_IO_FileStream* this__, il2c_arraytype(System_Byte)* buffer, int32_t offset, int32_t count);
extern /* public */ void System_IO_FileStream__ctor__System_String_System_IO_FileMode_System_IO_FileAccess(System_IO_FileStream* this__, System_String* path, System_IO_FileMode mode, System_IO_FileAccess access);
extern /* public override */ void System_IO_FileStream_WriteByte__System_Byte(System_IO_FileStream* this__, uint8_t value);
extern /* public override */ int32_t System_IO_FileStream_Read__System_Array__System_Byte_System_Int32_System_Int32(System_IO_FileStream* this__, il2c_arraytype(System_Byte)* buffer, int32_t offset, int32_t count);
extern /* public override */ int32_t System_IO_FileStream_ReadByte(System_IO_FileStream* this__);
extern /* public override */ bool System_IO_FileStream_get_CanSeek(System_IO_FileStream* this__);
extern /* public override */ int64_t System_IO_FileStream_get_Length(System_IO_FileStream* this__);
extern /* public override */ int64_t System_IO_FileStream_get_Position(System_IO_FileStream* this__);
extern /* public override */ bool System_IO_FileStream_get_CanWrite(System_IO_FileStream* this__);
extern /* protected override */ void System_IO_FileStream_Dispose__System_Boolean(System_IO_FileStream* this__, bool disposing);
extern /* public override */ void System_IO_FileStream_Flush(System_IO_FileStream* this__);
extern /* internal */ void System_IO_FileStream__ctor__System_String_System_IO_FileMode_System_IO_FileAccess_System_Boolean(System_IO_FileStream* this__, System_String* path, System_IO_FileMode mode, System_IO_FileAccess access, bool saveOnly);
extern /* public override */ bool System_IO_FileStream_get_CanRead(System_IO_FileStream* this__);
extern /* public override */ void System_IO_FileStream_set_Position__System_Int64(System_IO_FileStream* this__, int64_t value);

#endif

#ifdef __cplusplus
}
#endif
