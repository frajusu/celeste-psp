// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct System_IO_StreamReader System_IO_StreamReader;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct System_IO_TextReader_VTABLE_DECL___ System_IO_StreamReader_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.IO.StreamReader

// [1-1-2] Class layout
/* public class */ struct System_IO_StreamReader
{
    System_IO_StreamReader_VTABLE_DECL__* vptr0__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    System_IO_Stream* _stream;
    bool _leaveOpen;
    bool _detect;
    il2c_arraytype(System_Byte)* _bytes;
    int32_t _bytePos;
    int32_t _byteLen;
    bool _started;
    int32_t _encoding;
    int32_t _pending;
    int32_t _lowSurrogate;
};

// [1-5-2] VTable (Derived from System.IO.TextReader)
extern System_IO_StreamReader_VTABLE_DECL__ System_IO_StreamReader_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_IO_StreamReader);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: System.IO.StreamReader

extern int32_t* System_IO_StreamReader_Utf8_HANDLER__(void);
/* private const */ #define System_IO_StreamReader_Utf8_REF__ (System_IO_StreamReader_Utf8_HANDLER__())

extern int32_t* System_IO_StreamReader_Utf16LE_HANDLER__(void);
/* private const */ #define System_IO_StreamReader_Utf16LE_REF__ (System_IO_StreamReader_Utf16LE_HANDLER__())

extern int32_t* System_IO_StreamReader_Utf16BE_HANDLER__(void);
/* private const */ #define System_IO_StreamReader_Utf16BE_REF__ (System_IO_StreamReader_Utf16BE_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.IO.StreamReader

extern /* public */ void System_IO_StreamReader__ctor__System_String(System_IO_StreamReader* this__, System_String* path);
extern /* protected override */ void System_IO_StreamReader_Dispose__System_Boolean(System_IO_StreamReader* this__, bool disposing);
extern /* private */ void System_IO_StreamReader__ctor__System_IO_Stream_System_Boolean_System_Boolean(System_IO_StreamReader* this__, System_IO_Stream* stream, bool detect, bool leaveOpen);
extern /* public override */ int32_t System_IO_StreamReader_Read(System_IO_StreamReader* this__);
extern /* public override */ int32_t System_IO_StreamReader_Peek(System_IO_StreamReader* this__);
extern /* private */ int32_t System_IO_StreamReader_Decode(System_IO_StreamReader* this__);
extern /* private */ void System_IO_StreamReader_Start(System_IO_StreamReader* this__);
extern /* private */ int32_t System_IO_StreamReader_NextByte(System_IO_StreamReader* this__);
extern /* private */ void System_IO_StreamReader_Fill__System_Int32(System_IO_StreamReader* this__, int32_t need);
extern /* public */ void System_IO_StreamReader__ctor__System_IO_Stream(System_IO_StreamReader* this__, System_IO_Stream* stream);

#endif

#ifdef __cplusplus
}
#endif
