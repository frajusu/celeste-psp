// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Monocle_VirtualJoystick Monocle_VirtualJoystick;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_VirtualInput_VTABLE_DECL___ Monocle_VirtualJoystick_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Monocle.VirtualJoystick

// [1-1-2] Class layout
/* public class */ struct Monocle_VirtualJoystick
{
    Monocle_VirtualJoystick_VTABLE_DECL__* vptr0__;
    Monocle_Binding* Up;
    Monocle_Binding* Down;
    Monocle_Binding* Left;
    Monocle_Binding* Right;
    Monocle_Binding* UpAlt;
    Monocle_Binding* DownAlt;
    Monocle_Binding* LeftAlt;
    Monocle_Binding* RightAlt;
    float Threshold;
    int32_t GamepadIndex;
    Monocle_VirtualInput_OverlapBehaviors OverlapBehavior;
    bool InvertedX;
    bool InvertedY;
    Microsoft_Xna_Framework_Vector2 value;
    Microsoft_Xna_Framework_Vector2 previousValue;
    bool hTurned;
    bool vTurned;
    Microsoft_Xna_Framework_Vector2 _Value_k__BackingField;
    Microsoft_Xna_Framework_Vector2 _PreviousValue_k__BackingField;
};

// [1-5-2] VTable (Derived from Monocle.VirtualInput)
extern Monocle_VirtualJoystick_VTABLE_DECL__ Monocle_VirtualJoystick_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_VirtualJoystick);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.VirtualJoystick

extern /* public */ Microsoft_Xna_Framework_Vector2 Monocle_VirtualJoystick_get_Value(Monocle_VirtualJoystick* this__);
extern /* private */ void Monocle_VirtualJoystick_set_Value__Microsoft_Xna_Framework_Vector2(Monocle_VirtualJoystick* this__, Microsoft_Xna_Framework_Vector2 value);
extern /* public */ Microsoft_Xna_Framework_Vector2 Monocle_VirtualJoystick_get_PreviousValue(Monocle_VirtualJoystick* this__);
extern /* private */ void Monocle_VirtualJoystick_set_PreviousValue__Microsoft_Xna_Framework_Vector2(Monocle_VirtualJoystick* this__, Microsoft_Xna_Framework_Vector2 value);
extern /* public */ void Monocle_VirtualJoystick__ctor__Monocle_Binding_Monocle_Binding_Monocle_Binding_Monocle_Binding_System_Int32_System_Single_Monocle_VirtualInput_OverlapBehaviors(Monocle_VirtualJoystick* this__, Monocle_Binding* up, Monocle_Binding* down, Monocle_Binding* left, Monocle_Binding* right, int32_t gamepadIndex, float threshold, Monocle_VirtualInput_OverlapBehaviors overlapBehavior);
extern /* public */ void Monocle_VirtualJoystick__ctor__Monocle_Binding_Monocle_Binding_Monocle_Binding_Monocle_Binding_Monocle_Binding_Monocle_Binding_Monocle_Binding_Monocle_Binding_System_Int32_System_Single_Monocle_VirtualInput_OverlapBehaviors(Monocle_VirtualJoystick* this__, Monocle_Binding* up, Monocle_Binding* upAlt, Monocle_Binding* down, Monocle_Binding* downAlt, Monocle_Binding* left, Monocle_Binding* leftAlt, Monocle_Binding* right, Monocle_Binding* rightAlt, int32_t gamepadIndex, float threshold, Monocle_VirtualInput_OverlapBehaviors overlapBehavior);
extern /* public override */ void Monocle_VirtualJoystick_Update(Monocle_VirtualJoystick* this__);
extern /* public static */ Microsoft_Xna_Framework_Vector2 Monocle_VirtualJoystick_op_Implicit__Monocle_VirtualJoystick(Monocle_VirtualJoystick* joystick);

#endif

#ifdef __cplusplus
}
#endif
