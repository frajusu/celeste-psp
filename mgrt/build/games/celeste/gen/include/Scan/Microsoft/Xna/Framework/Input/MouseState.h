// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public struct */ typedef struct Microsoft_Xna_Framework_Input_MouseState Microsoft_Xna_Framework_Input_MouseState;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_ValueType_VTABLE_DECL__ Microsoft_Xna_Framework_Input_MouseState_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Microsoft.Xna.Framework.Input.MouseState

// [1-1-2] Struct layout
/* public struct */ struct Microsoft_Xna_Framework_Input_MouseState
{
    int32_t _x;
    int32_t _y;
    int32_t _scrollWheelValue;
    int32_t _horizontalScrollWheelValue;
    Microsoft_Xna_Framework_Input_ButtonState _left;
    Microsoft_Xna_Framework_Input_ButtonState _middle;
    Microsoft_Xna_Framework_Input_ButtonState _right;
    Microsoft_Xna_Framework_Input_ButtonState _x1;
    Microsoft_Xna_Framework_Input_ButtonState _x2;
};

// [1-5-2] VTable (Derived from System.ValueType)
extern Microsoft_Xna_Framework_Input_MouseState_VTABLE_DECL__ Microsoft_Xna_Framework_Input_MouseState_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Microsoft_Xna_Framework_Input_MouseState);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Input.MouseState

extern /* public override sealed */ bool Microsoft_Xna_Framework_Input_MouseState_Equals__System_Object(Microsoft_Xna_Framework_Input_MouseState* this__, System_Object* obj);
extern /* public override sealed */ int32_t Microsoft_Xna_Framework_Input_MouseState_GetHashCode(Microsoft_Xna_Framework_Input_MouseState* this__);
extern /* public override sealed */ System_String* Microsoft_Xna_Framework_Input_MouseState_ToString(Microsoft_Xna_Framework_Input_MouseState* this__);
extern /* public sealed */ int32_t Microsoft_Xna_Framework_Input_MouseState_get_X(Microsoft_Xna_Framework_Input_MouseState* this__);
extern /* public sealed */ int32_t Microsoft_Xna_Framework_Input_MouseState_get_Y(Microsoft_Xna_Framework_Input_MouseState* this__);
extern /* public sealed */ Microsoft_Xna_Framework_Input_ButtonState Microsoft_Xna_Framework_Input_MouseState_get_LeftButton(Microsoft_Xna_Framework_Input_MouseState* this__);
extern /* public sealed */ Microsoft_Xna_Framework_Input_ButtonState Microsoft_Xna_Framework_Input_MouseState_get_MiddleButton(Microsoft_Xna_Framework_Input_MouseState* this__);
extern /* public sealed */ Microsoft_Xna_Framework_Input_ButtonState Microsoft_Xna_Framework_Input_MouseState_get_RightButton(Microsoft_Xna_Framework_Input_MouseState* this__);
extern /* public sealed */ int32_t Microsoft_Xna_Framework_Input_MouseState_get_ScrollWheelValue(Microsoft_Xna_Framework_Input_MouseState* this__);
extern /* public static sealed */ bool Microsoft_Xna_Framework_Input_MouseState_op_Equality__Microsoft_Xna_Framework_Input_MouseState_Microsoft_Xna_Framework_Input_MouseState(Microsoft_Xna_Framework_Input_MouseState left, Microsoft_Xna_Framework_Input_MouseState right);
extern /* public sealed */ void Microsoft_Xna_Framework_Input_MouseState__ctor__System_Int32_System_Int32_System_Int32_Microsoft_Xna_Framework_Input_ButtonState_Microsoft_Xna_Framework_Input_ButtonState_Microsoft_Xna_Framework_Input_ButtonState_Microsoft_Xna_Framework_Input_ButtonState_Microsoft_Xna_Framework_Input_ButtonState_System_Int32(Microsoft_Xna_Framework_Input_MouseState* this__, int32_t x, int32_t y, int32_t scrollWheel, Microsoft_Xna_Framework_Input_ButtonState leftButton, Microsoft_Xna_Framework_Input_ButtonState middleButton, Microsoft_Xna_Framework_Input_ButtonState rightButton, Microsoft_Xna_Framework_Input_ButtonState xButton1, Microsoft_Xna_Framework_Input_ButtonState xButton2, int32_t horizontalScrollWheel);

#endif

#ifdef __cplusplus
}
#endif
