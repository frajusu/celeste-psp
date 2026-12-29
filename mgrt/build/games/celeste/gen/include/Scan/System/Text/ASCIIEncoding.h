// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct System_Text_ASCIIEncoding System_Text_ASCIIEncoding;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct System_Text_Encoding_VTABLE_DECL___ System_Text_ASCIIEncoding_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Text.ASCIIEncoding

// [1-1-2] Class layout
/* public class */ struct System_Text_ASCIIEncoding
{
    System_Text_ASCIIEncoding_VTABLE_DECL__* vptr0__;
};

// [1-5-2] VTable (Derived from System.Text.Encoding)
extern System_Text_ASCIIEncoding_VTABLE_DECL__ System_Text_ASCIIEncoding_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Text_ASCIIEncoding);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Text.ASCIIEncoding

extern /* public override */ System_String* System_Text_ASCIIEncoding_GetString__System_Array__System_Byte_System_Int32_System_Int32(System_Text_ASCIIEncoding* this__, il2c_arraytype(System_Byte)* bytes, int32_t index, int32_t count);
extern /* public override */ il2c_arraytype(System_Byte)* System_Text_ASCIIEncoding_GetBytes__System_String(System_Text_ASCIIEncoding* this__, System_String* s);
extern /* public */ void System_Text_ASCIIEncoding__ctor(System_Text_ASCIIEncoding* this__);

#endif

#ifdef __cplusplus
}
#endif
