// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public static class */ typedef struct Microsoft_Xna_Framework_Input_Mouse Microsoft_Xna_Framework_Input_Mouse;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Microsoft_Xna_Framework_Input_Mouse_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Microsoft.Xna.Framework.Input.Mouse

// [1-1-2] Class layout
/* public static class */ struct Microsoft_Xna_Framework_Input_Mouse
{
    Microsoft_Xna_Framework_Input_Mouse_VTABLE_DECL__* vptr0__;
};

// [1-5-1] VTable (Same as System.Object)
#define Microsoft_Xna_Framework_Input_Mouse_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Microsoft_Xna_Framework_Input_Mouse);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Microsoft.Xna.Framework.Input.Mouse

extern intptr_t* Microsoft_Xna_Framework_Input_Mouse__WindowHandle_k__BackingField_HANDLER__(void);
/* private static */ #define Microsoft_Xna_Framework_Input_Mouse__WindowHandle_k__BackingField_REF__ (Microsoft_Xna_Framework_Input_Mouse__WindowHandle_k__BackingField_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Input.Mouse

extern /* public static sealed */ Microsoft_Xna_Framework_Input_MouseState Microsoft_Xna_Framework_Input_Mouse_GetState(void);
extern /* public static sealed */ void Microsoft_Xna_Framework_Input_Mouse_SetPosition__System_Int32_System_Int32(int32_t x, int32_t y);
extern /* private static sealed */ Microsoft_Xna_Framework_Input_ButtonState Microsoft_Xna_Framework_Input_Mouse_Button__System_Int32_System_Int32(int32_t buttons, int32_t bit);

#endif

#ifdef __cplusplus
}
#endif
