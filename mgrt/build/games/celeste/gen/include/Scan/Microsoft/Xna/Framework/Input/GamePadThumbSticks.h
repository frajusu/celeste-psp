// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public struct */ typedef struct Microsoft_Xna_Framework_Input_GamePadThumbSticks Microsoft_Xna_Framework_Input_GamePadThumbSticks;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_ValueType_VTABLE_DECL__ Microsoft_Xna_Framework_Input_GamePadThumbSticks_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Microsoft.Xna.Framework.Input.GamePadThumbSticks

// [1-1-2] Struct layout
/* public struct */ struct Microsoft_Xna_Framework_Input_GamePadThumbSticks
{
    Microsoft_Xna_Framework_Vector2 _Left_k__BackingField;
    Microsoft_Xna_Framework_Vector2 _Right_k__BackingField;
};

// [1-5-2] VTable (Derived from System.ValueType)
extern Microsoft_Xna_Framework_Input_GamePadThumbSticks_VTABLE_DECL__ Microsoft_Xna_Framework_Input_GamePadThumbSticks_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Microsoft_Xna_Framework_Input_GamePadThumbSticks);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Input.GamePadThumbSticks

extern /* public override sealed */ bool Microsoft_Xna_Framework_Input_GamePadThumbSticks_Equals__System_Object(Microsoft_Xna_Framework_Input_GamePadThumbSticks* this__, System_Object* obj);
extern /* public override sealed */ int32_t Microsoft_Xna_Framework_Input_GamePadThumbSticks_GetHashCode(Microsoft_Xna_Framework_Input_GamePadThumbSticks* this__);
extern /* public sealed */ Microsoft_Xna_Framework_Vector2 Microsoft_Xna_Framework_Input_GamePadThumbSticks_get_Left(Microsoft_Xna_Framework_Input_GamePadThumbSticks* this__);
extern /* public sealed */ Microsoft_Xna_Framework_Vector2 Microsoft_Xna_Framework_Input_GamePadThumbSticks_get_Right(Microsoft_Xna_Framework_Input_GamePadThumbSticks* this__);
extern /* public static sealed */ bool Microsoft_Xna_Framework_Input_GamePadThumbSticks_op_Equality__Microsoft_Xna_Framework_Input_GamePadThumbSticks_Microsoft_Xna_Framework_Input_GamePadThumbSticks(Microsoft_Xna_Framework_Input_GamePadThumbSticks a, Microsoft_Xna_Framework_Input_GamePadThumbSticks b);
extern /* public sealed */ void Microsoft_Xna_Framework_Input_GamePadThumbSticks__ctor__Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Microsoft_Xna_Framework_Input_GamePadThumbSticks* this__, Microsoft_Xna_Framework_Vector2 leftPosition, Microsoft_Xna_Framework_Vector2 rightPosition);
extern /* private sealed */ void Microsoft_Xna_Framework_Input_GamePadThumbSticks_set_Left__Microsoft_Xna_Framework_Vector2(Microsoft_Xna_Framework_Input_GamePadThumbSticks* this__, Microsoft_Xna_Framework_Vector2 value);
extern /* private sealed */ void Microsoft_Xna_Framework_Input_GamePadThumbSticks_set_Right__Microsoft_Xna_Framework_Vector2(Microsoft_Xna_Framework_Input_GamePadThumbSticks* this__, Microsoft_Xna_Framework_Vector2 value);

#endif

#ifdef __cplusplus
}
#endif
