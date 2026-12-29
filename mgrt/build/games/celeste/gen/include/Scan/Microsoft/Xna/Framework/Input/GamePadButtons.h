// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public struct */ typedef struct Microsoft_Xna_Framework_Input_GamePadButtons Microsoft_Xna_Framework_Input_GamePadButtons;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_ValueType_VTABLE_DECL__ Microsoft_Xna_Framework_Input_GamePadButtons_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Microsoft.Xna.Framework.Input.GamePadButtons

// [1-1-2] Struct layout
/* public struct */ struct Microsoft_Xna_Framework_Input_GamePadButtons
{
    Microsoft_Xna_Framework_Input_Buttons buttons;
};

// [1-5-2] VTable (Derived from System.ValueType)
extern Microsoft_Xna_Framework_Input_GamePadButtons_VTABLE_DECL__ Microsoft_Xna_Framework_Input_GamePadButtons_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Microsoft_Xna_Framework_Input_GamePadButtons);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Input.GamePadButtons

extern /* public override sealed */ bool Microsoft_Xna_Framework_Input_GamePadButtons_Equals__System_Object(Microsoft_Xna_Framework_Input_GamePadButtons* this__, System_Object* obj);
extern /* public override sealed */ int32_t Microsoft_Xna_Framework_Input_GamePadButtons_GetHashCode(Microsoft_Xna_Framework_Input_GamePadButtons* this__);
extern /* public static sealed */ bool Microsoft_Xna_Framework_Input_GamePadButtons_op_Inequality__Microsoft_Xna_Framework_Input_GamePadButtons_Microsoft_Xna_Framework_Input_GamePadButtons(Microsoft_Xna_Framework_Input_GamePadButtons a, Microsoft_Xna_Framework_Input_GamePadButtons b);
extern /* public static sealed */ bool Microsoft_Xna_Framework_Input_GamePadButtons_op_Equality__Microsoft_Xna_Framework_Input_GamePadButtons_Microsoft_Xna_Framework_Input_GamePadButtons(Microsoft_Xna_Framework_Input_GamePadButtons a, Microsoft_Xna_Framework_Input_GamePadButtons b);
extern /* public sealed */ void Microsoft_Xna_Framework_Input_GamePadButtons__ctor__Microsoft_Xna_Framework_Input_Buttons(Microsoft_Xna_Framework_Input_GamePadButtons* this__, Microsoft_Xna_Framework_Input_Buttons buttons);

#endif

#ifdef __cplusplus
}
#endif
