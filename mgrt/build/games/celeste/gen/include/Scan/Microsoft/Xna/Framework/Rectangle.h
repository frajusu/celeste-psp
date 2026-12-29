// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public struct */ typedef struct Microsoft_Xna_Framework_Rectangle Microsoft_Xna_Framework_Rectangle;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_ValueType_VTABLE_DECL__ Microsoft_Xna_Framework_Rectangle_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Microsoft.Xna.Framework.Rectangle

// [1-1-2] Struct layout
/* public struct */ struct Microsoft_Xna_Framework_Rectangle
{
    int32_t X;
    int32_t Y;
    int32_t Width;
    int32_t Height;
};

// [1-5-2] VTable (Derived from System.ValueType)
extern Microsoft_Xna_Framework_Rectangle_VTABLE_DECL__ Microsoft_Xna_Framework_Rectangle_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Microsoft_Xna_Framework_Rectangle);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Microsoft.Xna.Framework.Rectangle

extern Microsoft_Xna_Framework_Rectangle* Microsoft_Xna_Framework_Rectangle_emptyRectangle_HANDLER__(void);
/* private static */ #define Microsoft_Xna_Framework_Rectangle_emptyRectangle_REF__ (Microsoft_Xna_Framework_Rectangle_emptyRectangle_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Rectangle

extern /* public override sealed */ bool Microsoft_Xna_Framework_Rectangle_Equals__System_Object(Microsoft_Xna_Framework_Rectangle* this__, System_Object* obj);
extern /* public sealed */ bool Microsoft_Xna_Framework_Rectangle_Equals__Microsoft_Xna_Framework_Rectangle(Microsoft_Xna_Framework_Rectangle* this__, Microsoft_Xna_Framework_Rectangle other);
extern /* public override sealed */ int32_t Microsoft_Xna_Framework_Rectangle_GetHashCode(Microsoft_Xna_Framework_Rectangle* this__);
extern /* public override sealed */ System_String* Microsoft_Xna_Framework_Rectangle_ToString(Microsoft_Xna_Framework_Rectangle* this__);
extern /* public sealed */ void Microsoft_Xna_Framework_Rectangle__ctor__System_Int32_System_Int32_System_Int32_System_Int32(Microsoft_Xna_Framework_Rectangle* this__, int32_t x, int32_t y, int32_t width, int32_t height);
extern /* public sealed */ bool Microsoft_Xna_Framework_Rectangle_Intersects__Microsoft_Xna_Framework_Rectangle(Microsoft_Xna_Framework_Rectangle* this__, Microsoft_Xna_Framework_Rectangle value);
extern /* public sealed */ int32_t Microsoft_Xna_Framework_Rectangle_get_Left(Microsoft_Xna_Framework_Rectangle* this__);
extern /* public sealed */ int32_t Microsoft_Xna_Framework_Rectangle_get_Top(Microsoft_Xna_Framework_Rectangle* this__);
extern /* public sealed */ int32_t Microsoft_Xna_Framework_Rectangle_get_Right(Microsoft_Xna_Framework_Rectangle* this__);
extern /* public sealed */ int32_t Microsoft_Xna_Framework_Rectangle_get_Bottom(Microsoft_Xna_Framework_Rectangle* this__);
extern /* public sealed */ Microsoft_Xna_Framework_Point Microsoft_Xna_Framework_Rectangle_get_Center(Microsoft_Xna_Framework_Rectangle* this__);
extern /* public static sealed */ bool Microsoft_Xna_Framework_Rectangle_op_Inequality__Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Rectangle(Microsoft_Xna_Framework_Rectangle a, Microsoft_Xna_Framework_Rectangle b);
extern /* public sealed */ void Microsoft_Xna_Framework_Rectangle_Inflate__System_Int32_System_Int32(Microsoft_Xna_Framework_Rectangle* this__, int32_t horizontalAmount, int32_t verticalAmount);
extern /* public static sealed */ Microsoft_Xna_Framework_Rectangle Microsoft_Xna_Framework_Rectangle_get_Empty(void);
extern /* public sealed */ bool Microsoft_Xna_Framework_Rectangle_Contains__System_Int32_System_Int32(Microsoft_Xna_Framework_Rectangle* this__, int32_t x, int32_t y);
extern /* public static sealed */ bool Microsoft_Xna_Framework_Rectangle_op_Equality__Microsoft_Xna_Framework_Rectangle_Microsoft_Xna_Framework_Rectangle(Microsoft_Xna_Framework_Rectangle a, Microsoft_Xna_Framework_Rectangle b);

#endif

#ifdef __cplusplus
}
#endif
