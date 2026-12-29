// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public struct */ typedef struct Microsoft_Xna_Framework_Point Microsoft_Xna_Framework_Point;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_ValueType_VTABLE_DECL__ Microsoft_Xna_Framework_Point_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Microsoft.Xna.Framework.Point

// [1-1-2] Struct layout
/* public struct */ struct Microsoft_Xna_Framework_Point
{
    int32_t X;
    int32_t Y;
};

// [1-5-2] VTable (Derived from System.ValueType)
extern Microsoft_Xna_Framework_Point_VTABLE_DECL__ Microsoft_Xna_Framework_Point_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Microsoft_Xna_Framework_Point);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Microsoft.Xna.Framework.Point

extern Microsoft_Xna_Framework_Point* Microsoft_Xna_Framework_Point_zeroPoint_HANDLER__(void);
/* private static readonly */ #define Microsoft_Xna_Framework_Point_zeroPoint_REF__ (Microsoft_Xna_Framework_Point_zeroPoint_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Point

extern /* public override sealed */ bool Microsoft_Xna_Framework_Point_Equals__System_Object(Microsoft_Xna_Framework_Point* this__, System_Object* obj);
extern /* public sealed */ bool Microsoft_Xna_Framework_Point_Equals__Microsoft_Xna_Framework_Point(Microsoft_Xna_Framework_Point* this__, Microsoft_Xna_Framework_Point other);
extern /* public override sealed */ int32_t Microsoft_Xna_Framework_Point_GetHashCode(Microsoft_Xna_Framework_Point* this__);
extern /* public override sealed */ System_String* Microsoft_Xna_Framework_Point_ToString(Microsoft_Xna_Framework_Point* this__);
extern /* public sealed */ void Microsoft_Xna_Framework_Point__ctor__System_Int32_System_Int32(Microsoft_Xna_Framework_Point* this__, int32_t x, int32_t y);
extern /* public static sealed */ bool Microsoft_Xna_Framework_Point_op_Equality__Microsoft_Xna_Framework_Point_Microsoft_Xna_Framework_Point(Microsoft_Xna_Framework_Point a, Microsoft_Xna_Framework_Point b);
extern /* public static sealed */ bool Microsoft_Xna_Framework_Point_op_Inequality__Microsoft_Xna_Framework_Point_Microsoft_Xna_Framework_Point(Microsoft_Xna_Framework_Point a, Microsoft_Xna_Framework_Point b);

#endif

#ifdef __cplusplus
}
#endif
