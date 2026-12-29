// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct System_IO_BinaryWriter System_IO_BinaryWriter;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct System_IO_BinaryWriter_VTABLE_DECL___ System_IO_BinaryWriter_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.IO.BinaryWriter

// [1-2-3] Class VTable layout (Derived from System.Object)
struct System_IO_BinaryWriter_VTABLE_DECL___
{
    intptr_t offset__; // Adjustor offset
    bool (*Equals__System_Object)(void* this__, System_Object* obj);
    void (*Finalize)(void* this__);
    int32_t (*GetHashCode)(void* this__);
    System_String* (*ToString)(void* this__);
    void (*Dispose__System_Boolean)(void* this__, bool disposing);
    void (*Write__System_Array__System_Byte)(void* this__, il2c_arraytype(System_Byte)* buffer);
    void (*Write__System_Array__System_Char)(void* this__, il2c_arraytype(System_Char)* chars);
    void (*Write__System_Boolean)(void* this__, bool value);
    void (*Write__System_Byte)(void* this__, uint8_t value);
    void (*Write__System_Char)(void* this__, wchar_t ch);
    void (*Write__System_Double)(void* this__, double value);
    void (*Write__System_Int16)(void* this__, int16_t value);
    void (*Write__System_Int32)(void* this__, int32_t value);
    void (*Write__System_Int64)(void* this__, int64_t value);
    void (*Write__System_SByte)(void* this__, int8_t value);
    void (*Write__System_Single)(void* this__, float value);
    void (*Write__System_String)(void* this__, System_String* value);
    void (*Write__System_UInt16)(void* this__, uint16_t value);
    void (*Write__System_UInt32)(void* this__, uint32_t value);
    void (*Write__System_UInt64)(void* this__, uint64_t value);
};

// [1-1-2] Class layout
/* public class */ struct System_IO_BinaryWriter
{
    System_IO_BinaryWriter_VTABLE_DECL__* vptr0__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    System_IO_Stream* OutStream;
    System_Text_Encoding* _encoding;
    bool _leaveOpen;
    il2c_arraytype(System_Byte)* _buffer;
};

// [1-5-2] VTable (Derived from System.Object)
extern System_IO_BinaryWriter_VTABLE_DECL__ System_IO_BinaryWriter_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_IO_BinaryWriter);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.IO.BinaryWriter

extern /* public sealed */ void System_IO_BinaryWriter_Dispose(System_IO_BinaryWriter* this__);
extern /* public */ void System_IO_BinaryWriter__ctor__System_IO_Stream(System_IO_BinaryWriter* this__, System_IO_Stream* output);
extern /* public virtual */ void System_IO_BinaryWriter_Write__System_Boolean(System_IO_BinaryWriter* this__, bool value);
extern /* public virtual */ void System_IO_BinaryWriter_Write__System_Byte(System_IO_BinaryWriter* this__, uint8_t value);
extern /* public virtual */ void System_IO_BinaryWriter_Write__System_SByte(System_IO_BinaryWriter* this__, int8_t value);
extern /* public virtual */ void System_IO_BinaryWriter_Write__System_Array__System_Byte(System_IO_BinaryWriter* this__, il2c_arraytype(System_Byte)* buffer);
extern /* public virtual */ void System_IO_BinaryWriter_Write__System_Char(System_IO_BinaryWriter* this__, wchar_t ch);
extern /* public virtual */ void System_IO_BinaryWriter_Write__System_Array__System_Char(System_IO_BinaryWriter* this__, il2c_arraytype(System_Char)* chars);
extern /* public virtual */ void System_IO_BinaryWriter_Write__System_Int16(System_IO_BinaryWriter* this__, int16_t value);
extern /* public virtual */ void System_IO_BinaryWriter_Write__System_UInt16(System_IO_BinaryWriter* this__, uint16_t value);
extern /* public virtual */ void System_IO_BinaryWriter_Write__System_Int32(System_IO_BinaryWriter* this__, int32_t value);
extern /* public virtual */ void System_IO_BinaryWriter_Write__System_UInt32(System_IO_BinaryWriter* this__, uint32_t value);
extern /* public virtual */ void System_IO_BinaryWriter_Write__System_Int64(System_IO_BinaryWriter* this__, int64_t value);
extern /* public virtual */ void System_IO_BinaryWriter_Write__System_UInt64(System_IO_BinaryWriter* this__, uint64_t value);
extern /* public virtual */ void System_IO_BinaryWriter_Write__System_Single(System_IO_BinaryWriter* this__, float value);
extern /* public virtual */ void System_IO_BinaryWriter_Write__System_Double(System_IO_BinaryWriter* this__, double value);
extern /* public virtual */ void System_IO_BinaryWriter_Write__System_String(System_IO_BinaryWriter* this__, System_String* value);
extern /* protected virtual */ void System_IO_BinaryWriter_Dispose__System_Boolean(System_IO_BinaryWriter* this__, bool disposing);
extern /* public */ void System_IO_BinaryWriter__ctor__System_IO_Stream_System_Text_Encoding_System_Boolean(System_IO_BinaryWriter* this__, System_IO_Stream* output, System_Text_Encoding* encoding, bool leaveOpen);
extern /* private */ void System_IO_BinaryWriter_Little__System_UInt64_System_Int32(System_IO_BinaryWriter* this__, uint64_t value, int32_t count);
extern /* public */ void System_IO_BinaryWriter_Write7BitEncodedInt__System_Int32(System_IO_BinaryWriter* this__, int32_t value);

#endif

#ifdef __cplusplus
}
#endif
