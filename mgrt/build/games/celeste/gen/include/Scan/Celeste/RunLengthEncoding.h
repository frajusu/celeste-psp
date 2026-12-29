// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public static class */ typedef struct Celeste_RunLengthEncoding Celeste_RunLengthEncoding;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Celeste_RunLengthEncoding_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.RunLengthEncoding

// [1-1-2] Class layout
/* public static class */ struct Celeste_RunLengthEncoding
{
    Celeste_RunLengthEncoding_VTABLE_DECL__* vptr0__;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_RunLengthEncoding_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_RunLengthEncoding);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.RunLengthEncoding

extern /* public static sealed */ il2c_arraytype(System_Byte)* Celeste_RunLengthEncoding_Encode__System_String(System_String* str);
extern /* public static sealed */ System_String* Celeste_RunLengthEncoding_Decode__System_Array__System_Byte(il2c_arraytype(System_Byte)* bytes);

#endif

#ifdef __cplusplus
}
#endif
