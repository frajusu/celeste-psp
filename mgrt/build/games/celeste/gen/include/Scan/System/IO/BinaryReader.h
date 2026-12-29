// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct System_IO_BinaryReader System_IO_BinaryReader;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct System_IO_BinaryReader_VTABLE_DECL___ System_IO_BinaryReader_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.IO.BinaryReader

// [1-2-3] Class VTable layout (Derived from System.Object)
struct System_IO_BinaryReader_VTABLE_DECL___
{
    intptr_t offset__; // Adjustor offset
    bool (*Equals__System_Object)(void* this__, System_Object* obj);
    void (*Finalize)(void* this__);
    int32_t (*GetHashCode)(void* this__);
    System_String* (*ToString)(void* this__);
    void (*Dispose__System_Boolean)(void* this__, bool disposing);
    System_IO_Stream* (*get_BaseStream)(void* this__);
    int32_t (*Read)(void* this__);
    bool (*ReadBoolean)(void* this__);
    uint8_t (*ReadByte)(void* this__);
    il2c_arraytype(System_Byte)* (*ReadBytes__System_Int32)(void* this__, int32_t count);
    wchar_t (*ReadChar)(void* this__);
    int16_t (*ReadInt16)(void* this__);
    int32_t (*ReadInt32)(void* this__);
    float (*ReadSingle)(void* this__);
    System_String* (*ReadString)(void* this__);
};

// [1-1-2] Class layout
/* public class */ struct System_IO_BinaryReader
{
    System_IO_BinaryReader_VTABLE_DECL__* vptr0__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    System_IO_Stream* _stream;
    System_Text_Encoding* _encoding;
    bool _leaveOpen;
    il2c_arraytype(System_Byte)* _buffer;
    il2c_arraytype(System_Byte)* _strBuf;
};

// [1-5-2] VTable (Derived from System.Object)
extern System_IO_BinaryReader_VTABLE_DECL__ System_IO_BinaryReader_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_IO_BinaryReader);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.IO.BinaryReader

extern /* public sealed */ void System_IO_BinaryReader_Dispose(System_IO_BinaryReader* this__);
extern /* public */ void System_IO_BinaryReader__ctor__System_IO_Stream(System_IO_BinaryReader* this__, System_IO_Stream* input);
extern /* public virtual */ System_String* System_IO_BinaryReader_ReadString(System_IO_BinaryReader* this__);
extern /* public virtual */ int32_t System_IO_BinaryReader_ReadInt32(System_IO_BinaryReader* this__);
extern /* public virtual */ System_IO_Stream* System_IO_BinaryReader_get_BaseStream(System_IO_BinaryReader* this__);
extern /* public virtual */ float System_IO_BinaryReader_ReadSingle(System_IO_BinaryReader* this__);
extern /* public virtual */ bool System_IO_BinaryReader_ReadBoolean(System_IO_BinaryReader* this__);
extern /* public virtual */ uint8_t System_IO_BinaryReader_ReadByte(System_IO_BinaryReader* this__);
extern /* public virtual */ int16_t System_IO_BinaryReader_ReadInt16(System_IO_BinaryReader* this__);
extern /* public virtual */ il2c_arraytype(System_Byte)* System_IO_BinaryReader_ReadBytes__System_Int32(System_IO_BinaryReader* this__, int32_t count);
extern /* public virtual */ wchar_t System_IO_BinaryReader_ReadChar(System_IO_BinaryReader* this__);
extern /* protected virtual */ void System_IO_BinaryReader_Dispose__System_Boolean(System_IO_BinaryReader* this__, bool disposing);
extern /* public */ void System_IO_BinaryReader__ctor__System_IO_Stream_System_Text_Encoding_System_Boolean(System_IO_BinaryReader* this__, System_IO_Stream* input, System_Text_Encoding* encoding, bool leaveOpen);
extern /* public */ int32_t System_IO_BinaryReader_Read7BitEncodedInt(System_IO_BinaryReader* this__);
extern /* private */ uint64_t System_IO_BinaryReader_Little__System_Int32(System_IO_BinaryReader* this__, int32_t count);
extern /* private */ void System_IO_BinaryReader_Fill__System_Int32(System_IO_BinaryReader* this__, int32_t count);
extern /* public virtual */ int32_t System_IO_BinaryReader_Read(System_IO_BinaryReader* this__);
extern /* private */ int32_t System_IO_BinaryReader_PeekOrRead__System_Boolean(System_IO_BinaryReader* this__, bool advance);

#endif

#ifdef __cplusplus
}
#endif
