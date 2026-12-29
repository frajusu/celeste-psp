// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public abstract class */ typedef struct System_IO_TextWriter System_IO_TextWriter;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct System_IO_TextWriter_VTABLE_DECL___ System_IO_TextWriter_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.IO.TextWriter

// [1-2-3] Class VTable layout (Derived from System.Object)
struct System_IO_TextWriter_VTABLE_DECL___
{
    intptr_t offset__; // Adjustor offset
    bool (*Equals__System_Object)(void* this__, System_Object* obj);
    void (*Finalize)(void* this__);
    int32_t (*GetHashCode)(void* this__);
    System_String* (*ToString)(void* this__);
    void (*Close)(void* this__);
    void (*Dispose__System_Boolean)(void* this__, bool disposing);
    void (*Flush)(void* this__);
    void (*Write__System_Array__System_Char)(void* this__, il2c_arraytype(System_Char)* buffer);
    void (*Write__System_Boolean)(void* this__, bool value);
    void (*Write__System_Char)(void* this__, wchar_t value);
    void (*Write__System_Double)(void* this__, double value);
    void (*Write__System_Int32)(void* this__, int32_t value);
    void (*Write__System_Int64)(void* this__, int64_t value);
    void (*Write__System_Object)(void* this__, System_Object* value);
    void (*Write__System_Single)(void* this__, float value);
    void (*Write__System_String)(void* this__, System_String* value);
    void (*Write__System_UInt32)(void* this__, uint32_t value);
    void (*Write__System_UInt64)(void* this__, uint64_t value);
    void (*Write__System_Array__System_Char_System_Int32_System_Int32)(void* this__, il2c_arraytype(System_Char)* buffer, int32_t index, int32_t count);
    void (*Write__System_String_System_Object_System_Object)(void* this__, System_String* format, System_Object* arg0, System_Object* arg1);
};

// [1-1-2] Class layout
/* public abstract class */ struct System_IO_TextWriter
{
    System_IO_TextWriter_VTABLE_DECL__* vptr0__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    System_String* _NewLine_k__BackingField;
};

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_IO_TextWriter);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.IO.TextWriter

extern /* public sealed */ void System_IO_TextWriter_Dispose(System_IO_TextWriter* this__);
extern /* public virtual */ void System_IO_TextWriter_Write__System_String(System_IO_TextWriter* this__, System_String* value);
extern /* public virtual */ void System_IO_TextWriter_Write__System_Array__System_Char(System_IO_TextWriter* this__, il2c_arraytype(System_Char)* buffer);
extern /* public virtual */ void System_IO_TextWriter_Write__System_Boolean(System_IO_TextWriter* this__, bool value);
extern /* public virtual */ void System_IO_TextWriter_Write__System_Int32(System_IO_TextWriter* this__, int32_t value);
extern /* public virtual */ void System_IO_TextWriter_Write__System_UInt32(System_IO_TextWriter* this__, uint32_t value);
extern /* public virtual */ void System_IO_TextWriter_Write__System_Int64(System_IO_TextWriter* this__, int64_t value);
extern /* public virtual */ void System_IO_TextWriter_Write__System_UInt64(System_IO_TextWriter* this__, uint64_t value);
extern /* public virtual */ void System_IO_TextWriter_Write__System_Single(System_IO_TextWriter* this__, float value);
extern /* public virtual */ void System_IO_TextWriter_Write__System_Double(System_IO_TextWriter* this__, double value);
extern /* public virtual */ void System_IO_TextWriter_Write__System_Object(System_IO_TextWriter* this__, System_Object* value);
extern /* public virtual */ void System_IO_TextWriter_Close(System_IO_TextWriter* this__);
extern /* protected virtual */ void System_IO_TextWriter_Dispose__System_Boolean(System_IO_TextWriter* this__, bool disposing);
extern /* public virtual */ void System_IO_TextWriter_Write__System_Array__System_Char_System_Int32_System_Int32(System_IO_TextWriter* this__, il2c_arraytype(System_Char)* buffer, int32_t index, int32_t count);
extern /* public virtual */ void System_IO_TextWriter_Write__System_String_System_Object_System_Object(System_IO_TextWriter* this__, System_String* format, System_Object* arg0, System_Object* arg1);
extern /* public virtual */ void System_IO_TextWriter_Flush(System_IO_TextWriter* this__);
extern /* protected */ void System_IO_TextWriter__ctor(System_IO_TextWriter* this__);

#endif

#ifdef __cplusplus
}
#endif
