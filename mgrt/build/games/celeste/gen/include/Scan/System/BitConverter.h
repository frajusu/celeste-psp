// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public static class */ typedef struct System_BitConverter System_BitConverter;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ System_BitConverter_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] System.BitConverter

// [1-1-2] Class layout
/* public static class */ struct System_BitConverter
{
    System_BitConverter_VTABLE_DECL__* vptr0__;
};

// [1-5-1] VTable (Same as System.Object)
#define System_BitConverter_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(System_BitConverter);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: System.BitConverter

extern bool* System_BitConverter_IsLittleEndian_HANDLER__(void);
/* public static readonly */ #define System_BitConverter_IsLittleEndian_REF__ (System_BitConverter_IsLittleEndian_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: System.BitConverter

extern /* public static sealed */ float System_BitConverter_Int32BitsToSingle__System_Int32(int32_t value);
extern /* public static sealed */ int32_t System_BitConverter_ToInt32__System_Array__System_Byte_System_Int32(il2c_arraytype(System_Byte)* value, int32_t startIndex);
extern /* public static sealed */ int32_t System_BitConverter_SingleToInt32Bits__System_Single(float value);
extern /* public static sealed */ int64_t System_BitConverter_DoubleToInt64Bits__System_Double(double value);
extern /* private static sealed */ uint64_t System_BitConverter_Value__System_Array__System_Byte_System_Int32_System_Int32(il2c_arraytype(System_Byte)* value, int32_t startIndex, int32_t count);

#endif

#ifdef __cplusplus
}
#endif
