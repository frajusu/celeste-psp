// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public abstract class */ typedef struct System_Text_Encoding System_Text_Encoding;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct System_Text_Encoding_VTABLE_DECL___ System_Text_Encoding_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Text.Encoding

// [1-2-3] Class VTable layout (Derived from System.Object)
struct System_Text_Encoding_VTABLE_DECL___
{
    intptr_t offset__; // Adjustor offset
    bool (*Equals__System_Object)(void* this__, System_Object* obj);
    void (*Finalize)(void* this__);
    int32_t (*GetHashCode)(void* this__);
    System_String* (*ToString)(void* this__);
    il2c_arraytype(System_Byte)* (*GetBytes__System_String)(void* this__, System_String* s);
    System_String* (*GetString__System_Array__System_Byte_System_Int32_System_Int32)(void* this__, il2c_arraytype(System_Byte)* bytes, int32_t index, int32_t count);
};

// [1-1-2] Class layout
/* public abstract class */ struct System_Text_Encoding
{
    System_Text_Encoding_VTABLE_DECL__* vptr0__;
};

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Text_Encoding);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: System.Text.Encoding

extern System_Text_Encoding** System_Text_Encoding_s_utf8_HANDLER__(void);
/* private static readonly */ #define System_Text_Encoding_s_utf8_REF__ (System_Text_Encoding_s_utf8_HANDLER__())

extern System_Text_Encoding** System_Text_Encoding_s_ascii_HANDLER__(void);
/* private static readonly */ #define System_Text_Encoding_s_ascii_REF__ (System_Text_Encoding_s_ascii_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Text.Encoding

extern /* public static */ System_Text_Encoding* System_Text_Encoding_get_UTF8(void);
extern /* protected */ void System_Text_Encoding__ctor(System_Text_Encoding* this__);

#endif

#ifdef __cplusplus
}
#endif
