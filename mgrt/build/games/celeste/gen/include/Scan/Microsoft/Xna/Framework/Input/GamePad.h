// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public static class */ typedef struct Microsoft_Xna_Framework_Input_GamePad Microsoft_Xna_Framework_Input_GamePad;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Microsoft_Xna_Framework_Input_GamePad_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Microsoft.Xna.Framework.Input.GamePad

// [1-1-2] Class layout
/* public static class */ struct Microsoft_Xna_Framework_Input_GamePad
{
    Microsoft_Xna_Framework_Input_GamePad_VTABLE_DECL__* vptr0__;
};

// [1-5-1] VTable (Same as System.Object)
#define Microsoft_Xna_Framework_Input_GamePad_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Microsoft_Xna_Framework_Input_GamePad);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Microsoft.Xna.Framework.Input.GamePad

extern float* Microsoft_Xna_Framework_Input_GamePad_LeftDeadZone_HANDLER__(void);
/* private const */ #define Microsoft_Xna_Framework_Input_GamePad_LeftDeadZone_REF__ (Microsoft_Xna_Framework_Input_GamePad_LeftDeadZone_HANDLER__())

extern float* Microsoft_Xna_Framework_Input_GamePad_RightDeadZone_HANDLER__(void);
/* private const */ #define Microsoft_Xna_Framework_Input_GamePad_RightDeadZone_REF__ (Microsoft_Xna_Framework_Input_GamePad_RightDeadZone_HANDLER__())

extern float* Microsoft_Xna_Framework_Input_GamePad_TriggerThreshold_HANDLER__(void);
/* private const */ #define Microsoft_Xna_Framework_Input_GamePad_TriggerThreshold_REF__ (Microsoft_Xna_Framework_Input_GamePad_TriggerThreshold_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Input.GamePad

extern /* public static sealed */ Microsoft_Xna_Framework_Input_GamePadState Microsoft_Xna_Framework_Input_GamePad_GetState__Microsoft_Xna_Framework_PlayerIndex(Microsoft_Xna_Framework_PlayerIndex playerIndex);
extern /* public static sealed */ bool Microsoft_Xna_Framework_Input_GamePad_SetVibration__Microsoft_Xna_Framework_PlayerIndex_System_Single_System_Single(Microsoft_Xna_Framework_PlayerIndex playerIndex, float leftMotor, float rightMotor);
extern /* public static sealed */ Microsoft_Xna_Framework_Input_GamePadState Microsoft_Xna_Framework_Input_GamePad_GetState__System_Int32_Microsoft_Xna_Framework_Input_GamePadDeadZone(int32_t index, Microsoft_Xna_Framework_Input_GamePadDeadZone deadZoneMode);
extern /* public static sealed */ bool Microsoft_Xna_Framework_Input_GamePad_SetVibration__System_Int32_System_Single_System_Single(int32_t index, float leftMotor, float rightMotor);
extern /* private static sealed */ float Microsoft_Xna_Framework_Input_GamePad_DeadZone__System_Single_System_Single(float value, float deadZone);

#endif

#ifdef __cplusplus
}
#endif
