// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public struct */ typedef struct Monocle_Pnt Monocle_Pnt;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_ValueType_VTABLE_DECL__ Monocle_Pnt_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Monocle.Pnt

// [1-1-2] Struct layout
/* public struct */ struct Monocle_Pnt
{
    int32_t X;
    int32_t Y;
};

// [1-5-2] VTable (Derived from System.ValueType)
extern Monocle_Pnt_VTABLE_DECL__ Monocle_Pnt_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_Pnt);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Monocle.Pnt

extern Monocle_Pnt* Monocle_Pnt_Zero_HANDLER__(void);
/* public static readonly */ #define Monocle_Pnt_Zero_REF__ (Monocle_Pnt_Zero_HANDLER__())

extern Monocle_Pnt* Monocle_Pnt_UnitX_HANDLER__(void);
/* public static readonly */ #define Monocle_Pnt_UnitX_REF__ (Monocle_Pnt_UnitX_HANDLER__())

extern Monocle_Pnt* Monocle_Pnt_UnitY_HANDLER__(void);
/* public static readonly */ #define Monocle_Pnt_UnitY_REF__ (Monocle_Pnt_UnitY_HANDLER__())

extern Monocle_Pnt* Monocle_Pnt_One_HANDLER__(void);
/* public static readonly */ #define Monocle_Pnt_One_REF__ (Monocle_Pnt_One_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.Pnt

extern /* public sealed */ void Monocle_Pnt__ctor__System_Int32_System_Int32(Monocle_Pnt* this__, int32_t x, int32_t y);
extern /* public static sealed */ bool Monocle_Pnt_op_Equality__Monocle_Pnt_Monocle_Pnt(Monocle_Pnt a, Monocle_Pnt b);
extern /* public static sealed */ bool Monocle_Pnt_op_Inequality__Monocle_Pnt_Monocle_Pnt(Monocle_Pnt a, Monocle_Pnt b);
extern /* public static sealed */ Monocle_Pnt Monocle_Pnt_op_Addition__Monocle_Pnt_Monocle_Pnt(Monocle_Pnt a, Monocle_Pnt b);
extern /* public static sealed */ Monocle_Pnt Monocle_Pnt_op_Subtraction__Monocle_Pnt_Monocle_Pnt(Monocle_Pnt a, Monocle_Pnt b);
extern /* public static sealed */ Monocle_Pnt Monocle_Pnt_op_Multiply__Monocle_Pnt_Monocle_Pnt(Monocle_Pnt a, Monocle_Pnt b);
extern /* public static sealed */ Monocle_Pnt Monocle_Pnt_op_Division__Monocle_Pnt_Monocle_Pnt(Monocle_Pnt a, Monocle_Pnt b);
extern /* public static sealed */ Monocle_Pnt Monocle_Pnt_op_Modulus__Monocle_Pnt_Monocle_Pnt(Monocle_Pnt a, Monocle_Pnt b);
extern /* public static sealed */ bool Monocle_Pnt_op_Equality__Monocle_Pnt_System_Int32(Monocle_Pnt a, int32_t b);
extern /* public static sealed */ bool Monocle_Pnt_op_Inequality__Monocle_Pnt_System_Int32(Monocle_Pnt a, int32_t b);
extern /* public static sealed */ Monocle_Pnt Monocle_Pnt_op_Addition__Monocle_Pnt_System_Int32(Monocle_Pnt a, int32_t b);
extern /* public static sealed */ Monocle_Pnt Monocle_Pnt_op_Subtraction__Monocle_Pnt_System_Int32(Monocle_Pnt a, int32_t b);
extern /* public static sealed */ Monocle_Pnt Monocle_Pnt_op_Multiply__Monocle_Pnt_System_Int32(Monocle_Pnt a, int32_t b);
extern /* public static sealed */ Monocle_Pnt Monocle_Pnt_op_Division__Monocle_Pnt_System_Int32(Monocle_Pnt a, int32_t b);
extern /* public static sealed */ Monocle_Pnt Monocle_Pnt_op_Modulus__Monocle_Pnt_System_Int32(Monocle_Pnt a, int32_t b);
extern /* public override sealed */ bool Monocle_Pnt_Equals__System_Object(Monocle_Pnt* this__, System_Object* obj);
extern /* public override sealed */ int32_t Monocle_Pnt_GetHashCode(Monocle_Pnt* this__);
extern /* public override sealed */ System_String* Monocle_Pnt_ToString(Monocle_Pnt* this__);

#endif

#ifdef __cplusplus
}
#endif
