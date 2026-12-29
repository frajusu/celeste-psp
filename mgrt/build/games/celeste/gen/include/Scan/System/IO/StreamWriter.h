// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct System_IO_StreamWriter System_IO_StreamWriter;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct System_IO_TextWriter_VTABLE_DECL___ System_IO_StreamWriter_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.IO.StreamWriter

// [1-1-2] Class layout
/* public class */ struct System_IO_StreamWriter
{
    System_IO_StreamWriter_VTABLE_DECL__* vptr0__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    System_String* baseField1__;
    System_IO_Stream* _stream;
    System_Text_Encoding* _encoding;
    bool _leaveOpen;
    System_Text_StringBuilder* _pending;
    bool _closed;
    bool _AutoFlush_k__BackingField;
};

// [1-5-2] VTable (Derived from System.IO.TextWriter)
extern System_IO_StreamWriter_VTABLE_DECL__ System_IO_StreamWriter_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_IO_StreamWriter);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.IO.StreamWriter

extern /* public */ void System_IO_StreamWriter__ctor__System_String_System_Boolean(System_IO_StreamWriter* this__, System_String* path, bool append);
extern /* public override */ void System_IO_StreamWriter_Write__System_Char(System_IO_StreamWriter* this__, wchar_t value);
extern /* public override */ void System_IO_StreamWriter_Write__System_String(System_IO_StreamWriter* this__, System_String* value);
extern /* protected override */ void System_IO_StreamWriter_Dispose__System_Boolean(System_IO_StreamWriter* this__, bool disposing);
extern /* private */ void System_IO_StreamWriter__ctor__System_IO_Stream_System_Text_Encoding_System_Boolean(System_IO_StreamWriter* this__, System_IO_Stream* stream, System_Text_Encoding* encoding, bool leaveOpen);
extern /* public */ bool System_IO_StreamWriter_get_AutoFlush(System_IO_StreamWriter* this__);
extern /* public override */ void System_IO_StreamWriter_Flush(System_IO_StreamWriter* this__);

#endif

#ifdef __cplusplus
}
#endif
