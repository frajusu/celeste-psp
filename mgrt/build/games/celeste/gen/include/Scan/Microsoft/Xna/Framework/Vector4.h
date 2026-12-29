// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public struct */ typedef struct Microsoft_Xna_Framework_Vector4 Microsoft_Xna_Framework_Vector4;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_ValueType_VTABLE_DECL__ Microsoft_Xna_Framework_Vector4_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Microsoft.Xna.Framework.Vector4

// [1-1-2] Struct layout
/* public struct */ struct Microsoft_Xna_Framework_Vector4
{
    float X;
    float Y;
    float Z;
    float W;
};

// [1-5-2] VTable (Derived from System.ValueType)
extern Microsoft_Xna_Framework_Vector4_VTABLE_DECL__ Microsoft_Xna_Framework_Vector4_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Microsoft_Xna_Framework_Vector4);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Microsoft.Xna.Framework.Vector4

extern Microsoft_Xna_Framework_Vector4* Microsoft_Xna_Framework_Vector4_zero_HANDLER__(void);
/* private static readonly */ #define Microsoft_Xna_Framework_Vector4_zero_REF__ (Microsoft_Xna_Framework_Vector4_zero_HANDLER__())

extern Microsoft_Xna_Framework_Vector4* Microsoft_Xna_Framework_Vector4_one_HANDLER__(void);
/* private static readonly */ #define Microsoft_Xna_Framework_Vector4_one_REF__ (Microsoft_Xna_Framework_Vector4_one_HANDLER__())

extern Microsoft_Xna_Framework_Vector4* Microsoft_Xna_Framework_Vector4_unitX_HANDLER__(void);
/* private static readonly */ #define Microsoft_Xna_Framework_Vector4_unitX_REF__ (Microsoft_Xna_Framework_Vector4_unitX_HANDLER__())

extern Microsoft_Xna_Framework_Vector4* Microsoft_Xna_Framework_Vector4_unitY_HANDLER__(void);
/* private static readonly */ #define Microsoft_Xna_Framework_Vector4_unitY_REF__ (Microsoft_Xna_Framework_Vector4_unitY_HANDLER__())

extern Microsoft_Xna_Framework_Vector4* Microsoft_Xna_Framework_Vector4_unitZ_HANDLER__(void);
/* private static readonly */ #define Microsoft_Xna_Framework_Vector4_unitZ_REF__ (Microsoft_Xna_Framework_Vector4_unitZ_HANDLER__())

extern Microsoft_Xna_Framework_Vector4* Microsoft_Xna_Framework_Vector4_unitW_HANDLER__(void);
/* private static readonly */ #define Microsoft_Xna_Framework_Vector4_unitW_REF__ (Microsoft_Xna_Framework_Vector4_unitW_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Vector4

extern /* public override sealed */ bool Microsoft_Xna_Framework_Vector4_Equals__System_Object(Microsoft_Xna_Framework_Vector4* this__, System_Object* obj);
extern /* public sealed */ bool Microsoft_Xna_Framework_Vector4_Equals__Microsoft_Xna_Framework_Vector4(Microsoft_Xna_Framework_Vector4* this__, Microsoft_Xna_Framework_Vector4 other);
extern /* public override sealed */ int32_t Microsoft_Xna_Framework_Vector4_GetHashCode(Microsoft_Xna_Framework_Vector4* this__);
extern /* public override sealed */ System_String* Microsoft_Xna_Framework_Vector4_ToString(Microsoft_Xna_Framework_Vector4* this__);
extern /* public sealed */ void Microsoft_Xna_Framework_Vector4__ctor__System_Single_System_Single_System_Single_System_Single(Microsoft_Xna_Framework_Vector4* this__, float x, float y, float z, float w);
extern /* public static sealed */ bool Microsoft_Xna_Framework_Vector4_op_Equality__Microsoft_Xna_Framework_Vector4_Microsoft_Xna_Framework_Vector4(Microsoft_Xna_Framework_Vector4 value1, Microsoft_Xna_Framework_Vector4 value2);

#endif

#ifdef __cplusplus
}
#endif
