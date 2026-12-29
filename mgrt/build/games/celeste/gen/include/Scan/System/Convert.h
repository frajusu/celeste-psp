// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public static class */ typedef struct System_Convert System_Convert;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ System_Convert_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.Convert

// [1-1-2] Class layout
/* public static class */ struct System_Convert
{
    System_Convert_VTABLE_DECL__* vptr0__;
};

// [1-5-1] VTable (Same as System.Object)
#define System_Convert_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_Convert);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.Convert

extern /* public static sealed */ float System_Convert_ToSingle__System_Object_System_IFormatProvider(System_Object* value, System_IFormatProvider* provider);
extern /* public static sealed */ int32_t System_Convert_ToInt32__System_String(System_String* value);
extern /* public static sealed */ int32_t System_Convert_ToInt32__System_Byte(uint8_t value);
extern /* public static sealed */ int32_t System_Convert_ToInt32__System_Int16(int16_t value);
extern /* public static sealed */ float System_Convert_ToSingle__System_String_System_IFormatProvider(System_String* value, System_IFormatProvider* provider);
extern /* public static sealed */ bool System_Convert_ToBoolean__System_String(System_String* value);
extern /* public static sealed */ System_Object* System_Convert_ChangeType__System_Object_System_Type(System_Object* value, System_Type* conversionType);
extern /* private static sealed */ bool System_Convert_EqualsIgnoreCase__System_String_System_String(System_String* a, System_String* b);
extern /* public static sealed */ float System_Convert_ToSingle__System_String(System_String* value);
extern /* public static sealed */ double System_Convert_ToDouble__System_String(System_String* value);
extern /* public static sealed */ wchar_t System_Convert_ToChar__System_String(System_String* value);

#endif

#ifdef __cplusplus
}
#endif
