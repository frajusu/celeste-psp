// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Monocle_Binding Monocle_Binding;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Monocle_Binding_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Monocle.Binding

// [1-1-2] Class layout
/* public class */ struct Monocle_Binding
{
    Monocle_Binding_VTABLE_DECL__* vptr0__;
    System_Collections_Generic_List_Keys_* Keyboard;
    System_Collections_Generic_List_Buttons_* Controller;
    System_Collections_Generic_List_Binding_* ExclusiveFrom;
};

// [1-5-1] VTable (Same as System.Object)
#define Monocle_Binding_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Monocle_Binding);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Monocle.Binding

extern /* public */ bool Monocle_Binding_get_HasInput(Monocle_Binding* this__);
extern /* public */ bool Monocle_Binding_Add__System_Array__Microsoft_Xna_Framework_Input_Keys(Monocle_Binding* this__, il2c_arraytype(Microsoft_Xna_Framework_Input_Keys)* keys);
extern /* public */ bool Monocle_Binding_Add__System_Array__Microsoft_Xna_Framework_Input_Buttons(Monocle_Binding* this__, il2c_arraytype(Microsoft_Xna_Framework_Input_Buttons)* buttons);
extern /* public */ bool Monocle_Binding_Needs__Microsoft_Xna_Framework_Input_Buttons(Monocle_Binding* this__, Microsoft_Xna_Framework_Input_Buttons button);
extern /* public */ bool Monocle_Binding_Needs__Microsoft_Xna_Framework_Input_Keys(Monocle_Binding* this__, Microsoft_Xna_Framework_Input_Keys key);
extern /* public */ bool Monocle_Binding_IsExclusive__Microsoft_Xna_Framework_Input_Buttons(Monocle_Binding* this__, Microsoft_Xna_Framework_Input_Buttons button);
extern /* public */ bool Monocle_Binding_IsExclusive__Microsoft_Xna_Framework_Input_Keys(Monocle_Binding* this__, Microsoft_Xna_Framework_Input_Keys key);
extern /* public */ bool Monocle_Binding_ClearKeyboard(Monocle_Binding* this__);
extern /* public */ bool Monocle_Binding_ClearGamepad(Monocle_Binding* this__);
extern /* public */ float Monocle_Binding_Axis__System_Int32_System_Single(Monocle_Binding* this__, int32_t gamepadIndex, float threshold);
extern /* public */ bool Monocle_Binding_Check__System_Int32_System_Single(Monocle_Binding* this__, int32_t gamepadIndex, float threshold);
extern /* public */ bool Monocle_Binding_Pressed__System_Int32_System_Single(Monocle_Binding* this__, int32_t gamepadIndex, float threshold);
extern /* public */ bool Monocle_Binding_Released__System_Int32_System_Single(Monocle_Binding* this__, int32_t gamepadIndex, float threshold);
extern /* public static */ void Monocle_Binding_SetExclusive__System_Array__Monocle_Binding(il2c_arraytype(Monocle_Binding)* list);
extern /* public */ void Monocle_Binding__ctor(Monocle_Binding* this__);

#endif

#ifdef __cplusplus
}
#endif
