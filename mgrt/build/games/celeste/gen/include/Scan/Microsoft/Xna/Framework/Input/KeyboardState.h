// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public struct */ typedef struct Microsoft_Xna_Framework_Input_KeyboardState Microsoft_Xna_Framework_Input_KeyboardState;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_ValueType_VTABLE_DECL__ Microsoft_Xna_Framework_Input_KeyboardState_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Microsoft.Xna.Framework.Input.KeyboardState

// [1-1-2] Struct layout
/* public struct */ struct Microsoft_Xna_Framework_Input_KeyboardState
{
    uint32_t k0;
    uint32_t k1;
    uint32_t k2;
    uint32_t k3;
    uint32_t k4;
    uint32_t k5;
    uint32_t k6;
    uint32_t k7;
};

// [1-5-2] VTable (Derived from System.ValueType)
extern Microsoft_Xna_Framework_Input_KeyboardState_VTABLE_DECL__ Microsoft_Xna_Framework_Input_KeyboardState_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Microsoft_Xna_Framework_Input_KeyboardState);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Input.KeyboardState

extern /* public override sealed */ bool Microsoft_Xna_Framework_Input_KeyboardState_Equals__System_Object(Microsoft_Xna_Framework_Input_KeyboardState* this__, System_Object* obj);
extern /* public override sealed */ int32_t Microsoft_Xna_Framework_Input_KeyboardState_GetHashCode(Microsoft_Xna_Framework_Input_KeyboardState* this__);
extern /* public sealed */ il2c_arraytype(Microsoft_Xna_Framework_Input_Keys)* Microsoft_Xna_Framework_Input_KeyboardState_GetPressedKeys(Microsoft_Xna_Framework_Input_KeyboardState* this__);
extern /* public sealed */ bool Microsoft_Xna_Framework_Input_KeyboardState_IsAnyKeyDown(Microsoft_Xna_Framework_Input_KeyboardState* this__);
extern /* public sealed */ bool Microsoft_Xna_Framework_Input_KeyboardState_IsKeyDown__Microsoft_Xna_Framework_Input_Keys(Microsoft_Xna_Framework_Input_KeyboardState* this__, Microsoft_Xna_Framework_Input_Keys key);
extern /* public sealed */ Microsoft_Xna_Framework_Input_KeyState Microsoft_Xna_Framework_Input_KeyboardState_get_Item__Microsoft_Xna_Framework_Input_Keys(Microsoft_Xna_Framework_Input_KeyboardState* this__, Microsoft_Xna_Framework_Input_Keys key);
extern /* public static sealed */ bool Microsoft_Xna_Framework_Input_KeyboardState_op_Equality__Microsoft_Xna_Framework_Input_KeyboardState_Microsoft_Xna_Framework_Input_KeyboardState(Microsoft_Xna_Framework_Input_KeyboardState a, Microsoft_Xna_Framework_Input_KeyboardState b);
extern /* private sealed */ uint32_t Microsoft_Xna_Framework_Input_KeyboardState_Word__System_Int32(Microsoft_Xna_Framework_Input_KeyboardState* this__, int32_t key);
extern /* internal sealed */ void Microsoft_Xna_Framework_Input_KeyboardState__ctor__System_UInt32_System_UInt32_System_UInt32_System_UInt32_System_UInt32_System_UInt32_System_UInt32_System_UInt32(Microsoft_Xna_Framework_Input_KeyboardState* this__, uint32_t k0, uint32_t k1, uint32_t k2, uint32_t k3, uint32_t k4, uint32_t k5, uint32_t k6, uint32_t k7);

#endif

#ifdef __cplusplus
}
#endif
