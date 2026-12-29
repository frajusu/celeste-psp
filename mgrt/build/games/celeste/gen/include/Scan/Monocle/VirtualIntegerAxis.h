// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Monocle_VirtualIntegerAxis Monocle_VirtualIntegerAxis;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_VirtualInput_VTABLE_DECL___ Monocle_VirtualIntegerAxis_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Monocle.VirtualIntegerAxis

// [1-1-2] Class layout
/* public class */ struct Monocle_VirtualIntegerAxis
{
    Monocle_VirtualIntegerAxis_VTABLE_DECL__* vptr0__;
    Monocle_Binding* Positive;
    Monocle_Binding* Negative;
    Monocle_Binding* PositiveAlt;
    Monocle_Binding* NegativeAlt;
    float Threshold;
    int32_t GamepadIndex;
    Monocle_VirtualInput_OverlapBehaviors OverlapBehavior;
    bool Inverted;
    int32_t Value;
    int32_t PreviousValue;
    bool turned;
};

// [1-5-2] VTable (Derived from Monocle.VirtualInput)
extern Monocle_VirtualIntegerAxis_VTABLE_DECL__ Monocle_VirtualIntegerAxis_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_VirtualIntegerAxis);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.VirtualIntegerAxis

extern /* public */ void Monocle_VirtualIntegerAxis__ctor(Monocle_VirtualIntegerAxis* this__);
extern /* public */ void Monocle_VirtualIntegerAxis__ctor__Monocle_Binding_Monocle_Binding_System_Int32_System_Single_Monocle_VirtualInput_OverlapBehaviors(Monocle_VirtualIntegerAxis* this__, Monocle_Binding* negative, Monocle_Binding* positive, int32_t gamepadIndex, float threshold, Monocle_VirtualInput_OverlapBehaviors overlapBehavior);
extern /* public */ void Monocle_VirtualIntegerAxis__ctor__Monocle_Binding_Monocle_Binding_Monocle_Binding_Monocle_Binding_System_Int32_System_Single_Monocle_VirtualInput_OverlapBehaviors(Monocle_VirtualIntegerAxis* this__, Monocle_Binding* negative, Monocle_Binding* negativeAlt, Monocle_Binding* positive, Monocle_Binding* positiveAlt, int32_t gamepadIndex, float threshold, Monocle_VirtualInput_OverlapBehaviors overlapBehavior);
extern /* public override */ void Monocle_VirtualIntegerAxis_Update(Monocle_VirtualIntegerAxis* this__);
extern /* public static */ float Monocle_VirtualIntegerAxis_op_Implicit__Monocle_VirtualIntegerAxis(Monocle_VirtualIntegerAxis* axis);

#endif

#ifdef __cplusplus
}
#endif
