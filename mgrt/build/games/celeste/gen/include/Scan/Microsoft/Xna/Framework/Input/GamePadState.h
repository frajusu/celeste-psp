// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public struct */ typedef struct Microsoft_Xna_Framework_Input_GamePadState Microsoft_Xna_Framework_Input_GamePadState;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_ValueType_VTABLE_DECL__ Microsoft_Xna_Framework_Input_GamePadState_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Microsoft.Xna.Framework.Input.GamePadState

// [1-1-2] Struct layout
/* public struct */ struct Microsoft_Xna_Framework_Input_GamePadState
{
    Microsoft_Xna_Framework_Input_Buttons buttons;
    bool _IsConnected_k__BackingField;
    int32_t _PacketNumber_k__BackingField;
    Microsoft_Xna_Framework_Input_GamePadThumbSticks _ThumbSticks_k__BackingField;
    Microsoft_Xna_Framework_Input_GamePadTriggers _Triggers_k__BackingField;
};

// [1-5-2] VTable (Derived from System.ValueType)
extern Microsoft_Xna_Framework_Input_GamePadState_VTABLE_DECL__ Microsoft_Xna_Framework_Input_GamePadState_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Microsoft_Xna_Framework_Input_GamePadState);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Microsoft.Xna.Framework.Input.GamePadState

extern Microsoft_Xna_Framework_Input_GamePadState* Microsoft_Xna_Framework_Input_GamePadState_Default_HANDLER__(void);
/* public static readonly */ #define Microsoft_Xna_Framework_Input_GamePadState_Default_REF__ (Microsoft_Xna_Framework_Input_GamePadState_Default_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Input.GamePadState

extern /* public override sealed */ bool Microsoft_Xna_Framework_Input_GamePadState_Equals__System_Object(Microsoft_Xna_Framework_Input_GamePadState* this__, System_Object* obj);
extern /* public override sealed */ int32_t Microsoft_Xna_Framework_Input_GamePadState_GetHashCode(Microsoft_Xna_Framework_Input_GamePadState* this__);
extern /* public sealed */ bool Microsoft_Xna_Framework_Input_GamePadState_get_IsConnected(Microsoft_Xna_Framework_Input_GamePadState* this__);
extern /* public sealed */ Microsoft_Xna_Framework_Input_GamePadButtons Microsoft_Xna_Framework_Input_GamePadState_get_Buttons(Microsoft_Xna_Framework_Input_GamePadState* this__);
extern /* public sealed */ Microsoft_Xna_Framework_Input_GamePadDPad Microsoft_Xna_Framework_Input_GamePadState_get_DPad(Microsoft_Xna_Framework_Input_GamePadState* this__);
extern /* public sealed */ Microsoft_Xna_Framework_Input_GamePadTriggers Microsoft_Xna_Framework_Input_GamePadState_get_Triggers(Microsoft_Xna_Framework_Input_GamePadState* this__);
extern /* public sealed */ Microsoft_Xna_Framework_Input_GamePadThumbSticks Microsoft_Xna_Framework_Input_GamePadState_get_ThumbSticks(Microsoft_Xna_Framework_Input_GamePadState* this__);
extern /* public sealed */ bool Microsoft_Xna_Framework_Input_GamePadState_IsButtonDown__Microsoft_Xna_Framework_Input_Buttons(Microsoft_Xna_Framework_Input_GamePadState* this__, Microsoft_Xna_Framework_Input_Buttons button);
extern /* public sealed */ bool Microsoft_Xna_Framework_Input_GamePadState_IsButtonUp__Microsoft_Xna_Framework_Input_Buttons(Microsoft_Xna_Framework_Input_GamePadState* this__, Microsoft_Xna_Framework_Input_Buttons button);
extern /* public static sealed */ bool Microsoft_Xna_Framework_Input_GamePadState_op_Equality__Microsoft_Xna_Framework_Input_GamePadState_Microsoft_Xna_Framework_Input_GamePadState(Microsoft_Xna_Framework_Input_GamePadState a, Microsoft_Xna_Framework_Input_GamePadState b);
extern /* internal sealed */ void Microsoft_Xna_Framework_Input_GamePadState__ctor__System_Boolean_Microsoft_Xna_Framework_Input_Buttons_Microsoft_Xna_Framework_Input_GamePadThumbSticks_Microsoft_Xna_Framework_Input_GamePadTriggers(Microsoft_Xna_Framework_Input_GamePadState* this__, bool connected, Microsoft_Xna_Framework_Input_Buttons buttons, Microsoft_Xna_Framework_Input_GamePadThumbSticks thumbSticks, Microsoft_Xna_Framework_Input_GamePadTriggers triggers);
extern /* private sealed */ void Microsoft_Xna_Framework_Input_GamePadState_set_IsConnected__System_Boolean(Microsoft_Xna_Framework_Input_GamePadState* this__, bool value);
extern /* private sealed */ void Microsoft_Xna_Framework_Input_GamePadState_set_ThumbSticks__Microsoft_Xna_Framework_Input_GamePadThumbSticks(Microsoft_Xna_Framework_Input_GamePadState* this__, Microsoft_Xna_Framework_Input_GamePadThumbSticks value);
extern /* private sealed */ void Microsoft_Xna_Framework_Input_GamePadState_set_Triggers__Microsoft_Xna_Framework_Input_GamePadTriggers(Microsoft_Xna_Framework_Input_GamePadState* this__, Microsoft_Xna_Framework_Input_GamePadTriggers value);
extern /* private sealed */ void Microsoft_Xna_Framework_Input_GamePadState_set_PacketNumber__System_Int32(Microsoft_Xna_Framework_Input_GamePadState* this__, int32_t value);

#endif

#ifdef __cplusplus
}
#endif
