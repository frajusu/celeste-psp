// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public static class */ typedef struct Celeste_ButtonUI Celeste_ButtonUI;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Celeste_ButtonUI_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.ButtonUI

// [1-1-2] Class layout
/* public static class */ struct Celeste_ButtonUI
{
    Celeste_ButtonUI_VTABLE_DECL__* vptr0__;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_ButtonUI_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_ButtonUI);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ButtonUI

extern /* public static sealed */ float Celeste_ButtonUI_Width__System_String_Monocle_VirtualButton(System_String* label, Monocle_VirtualButton* button);
extern /* public static sealed */ void Celeste_ButtonUI_Render__Microsoft_Xna_Framework_Vector2_System_String_Monocle_VirtualButton_System_Single_System_Single_System_Single_System_Single(Microsoft_Xna_Framework_Vector2 position, System_String* label, Monocle_VirtualButton* button, float scale, float justifyX, float wiggle, float alpha);
extern /* private static sealed */ void Celeste_ButtonUI_DrawText__System_String_Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Single(System_String* text, Microsoft_Xna_Framework_Vector2 position, float justify, float scale, float alpha);

#endif

#ifdef __cplusplus
}
#endif
