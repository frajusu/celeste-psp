// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public struct */ typedef struct Microsoft_Xna_Framework_Input_GamePadDPad Microsoft_Xna_Framework_Input_GamePadDPad;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_ValueType_VTABLE_DECL__ Microsoft_Xna_Framework_Input_GamePadDPad_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Microsoft.Xna.Framework.Input.GamePadDPad

// [1-1-2] Struct layout
/* public struct */ struct Microsoft_Xna_Framework_Input_GamePadDPad
{
    Microsoft_Xna_Framework_Input_Buttons buttons;
};

// [1-5-2] VTable (Derived from System.ValueType)
extern Microsoft_Xna_Framework_Input_GamePadDPad_VTABLE_DECL__ Microsoft_Xna_Framework_Input_GamePadDPad_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Microsoft_Xna_Framework_Input_GamePadDPad);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Input.GamePadDPad

extern /* public override sealed */ bool Microsoft_Xna_Framework_Input_GamePadDPad_Equals__System_Object(Microsoft_Xna_Framework_Input_GamePadDPad* this__, System_Object* obj);
extern /* public override sealed */ int32_t Microsoft_Xna_Framework_Input_GamePadDPad_GetHashCode(Microsoft_Xna_Framework_Input_GamePadDPad* this__);
extern /* public static sealed */ bool Microsoft_Xna_Framework_Input_GamePadDPad_op_Inequality__Microsoft_Xna_Framework_Input_GamePadDPad_Microsoft_Xna_Framework_Input_GamePadDPad(Microsoft_Xna_Framework_Input_GamePadDPad a, Microsoft_Xna_Framework_Input_GamePadDPad b);
extern /* public static sealed */ bool Microsoft_Xna_Framework_Input_GamePadDPad_op_Equality__Microsoft_Xna_Framework_Input_GamePadDPad_Microsoft_Xna_Framework_Input_GamePadDPad(Microsoft_Xna_Framework_Input_GamePadDPad a, Microsoft_Xna_Framework_Input_GamePadDPad b);
extern /* internal sealed */ void Microsoft_Xna_Framework_Input_GamePadDPad__ctor__Microsoft_Xna_Framework_Input_Buttons(Microsoft_Xna_Framework_Input_GamePadDPad* this__, Microsoft_Xna_Framework_Input_Buttons buttons);

#endif

#ifdef __cplusplus
}
#endif
