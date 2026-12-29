// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public struct */ typedef struct Microsoft_Xna_Framework_Input_GamePadTriggers Microsoft_Xna_Framework_Input_GamePadTriggers;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_ValueType_VTABLE_DECL__ Microsoft_Xna_Framework_Input_GamePadTriggers_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Microsoft.Xna.Framework.Input.GamePadTriggers

// [1-1-2] Struct layout
/* public struct */ struct Microsoft_Xna_Framework_Input_GamePadTriggers
{
    float _Left_k__BackingField;
    float _Right_k__BackingField;
};

// [1-5-2] VTable (Derived from System.ValueType)
extern Microsoft_Xna_Framework_Input_GamePadTriggers_VTABLE_DECL__ Microsoft_Xna_Framework_Input_GamePadTriggers_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Microsoft_Xna_Framework_Input_GamePadTriggers);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Input.GamePadTriggers

extern /* public override sealed */ bool Microsoft_Xna_Framework_Input_GamePadTriggers_Equals__System_Object(Microsoft_Xna_Framework_Input_GamePadTriggers* this__, System_Object* obj);
extern /* public override sealed */ int32_t Microsoft_Xna_Framework_Input_GamePadTriggers_GetHashCode(Microsoft_Xna_Framework_Input_GamePadTriggers* this__);
extern /* public sealed */ float Microsoft_Xna_Framework_Input_GamePadTriggers_get_Left(Microsoft_Xna_Framework_Input_GamePadTriggers* this__);
extern /* public sealed */ float Microsoft_Xna_Framework_Input_GamePadTriggers_get_Right(Microsoft_Xna_Framework_Input_GamePadTriggers* this__);
extern /* public static sealed */ bool Microsoft_Xna_Framework_Input_GamePadTriggers_op_Equality__Microsoft_Xna_Framework_Input_GamePadTriggers_Microsoft_Xna_Framework_Input_GamePadTriggers(Microsoft_Xna_Framework_Input_GamePadTriggers a, Microsoft_Xna_Framework_Input_GamePadTriggers b);
extern /* public sealed */ void Microsoft_Xna_Framework_Input_GamePadTriggers__ctor__System_Single_System_Single(Microsoft_Xna_Framework_Input_GamePadTriggers* this__, float leftTrigger, float rightTrigger);
extern /* private sealed */ void Microsoft_Xna_Framework_Input_GamePadTriggers_set_Left__System_Single(Microsoft_Xna_Framework_Input_GamePadTriggers* this__, float value);
extern /* private sealed */ void Microsoft_Xna_Framework_Input_GamePadTriggers_set_Right__System_Single(Microsoft_Xna_Framework_Input_GamePadTriggers* this__, float value);

#endif

#ifdef __cplusplus
}
#endif
