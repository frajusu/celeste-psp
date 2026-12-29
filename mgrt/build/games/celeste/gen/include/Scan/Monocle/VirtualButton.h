// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Monocle_VirtualButton Monocle_VirtualButton;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_VirtualInput_VTABLE_DECL___ Monocle_VirtualButton_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Monocle.VirtualButton

// [1-1-2] Class layout
/* public class */ struct Monocle_VirtualButton
{
    Monocle_VirtualButton_VTABLE_DECL__* vptr0__;
    Monocle_Binding* Binding;
    float Threshold;
    float BufferTime;
    int32_t GamepadIndex;
    System_Nullable_Keys_ DebugOverridePressed;
    float firstRepeatTime;
    float multiRepeatTime;
    float bufferCounter;
    float repeatCounter;
    bool canRepeat;
    bool consumed;
    bool _Repeating_k__BackingField;
};

// [1-5-2] VTable (Derived from Monocle.VirtualInput)
extern Monocle_VirtualButton_VTABLE_DECL__ Monocle_VirtualButton_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_VirtualButton);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.VirtualButton

extern /* public */ bool Monocle_VirtualButton_get_Repeating(Monocle_VirtualButton* this__);
extern /* private */ void Monocle_VirtualButton_set_Repeating__System_Boolean(Monocle_VirtualButton* this__, bool value);
extern /* public */ bool Monocle_VirtualButton_get_Check(Monocle_VirtualButton* this__);
extern /* public */ bool Monocle_VirtualButton_get_Pressed(Monocle_VirtualButton* this__);
extern /* public */ bool Monocle_VirtualButton_get_Released(Monocle_VirtualButton* this__);
extern /* public */ void Monocle_VirtualButton__ctor__Monocle_Binding_System_Int32_System_Single_System_Single(Monocle_VirtualButton* this__, Monocle_Binding* binding, int32_t gamepadIndex, float bufferTime, float triggerThreshold);
extern /* public */ void Monocle_VirtualButton__ctor(Monocle_VirtualButton* this__);
extern /* public */ void Monocle_VirtualButton_SetRepeat__System_Single(Monocle_VirtualButton* this__, float repeatTime);
extern /* public */ void Monocle_VirtualButton_SetRepeat__System_Single_System_Single(Monocle_VirtualButton* this__, float firstRepeatTime, float multiRepeatTime);
extern /* public override */ void Monocle_VirtualButton_Update(Monocle_VirtualButton* this__);
extern /* public */ void Monocle_VirtualButton_ConsumeBuffer(Monocle_VirtualButton* this__);
extern /* public */ void Monocle_VirtualButton_ConsumePress(Monocle_VirtualButton* this__);
extern /* public static */ bool Monocle_VirtualButton_op_Implicit__Monocle_VirtualButton(Monocle_VirtualButton* button);

#endif

#ifdef __cplusplus
}
#endif
