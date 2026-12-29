// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public sealed class */ typedef struct Microsoft_Xna_Framework_Graphics_GraphicsAdapter Microsoft_Xna_Framework_Graphics_GraphicsAdapter;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Microsoft_Xna_Framework_Graphics_GraphicsAdapter_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Microsoft.Xna.Framework.Graphics.GraphicsAdapter

// [1-1-2] Class layout
/* public sealed class */ struct Microsoft_Xna_Framework_Graphics_GraphicsAdapter
{
    Microsoft_Xna_Framework_Graphics_GraphicsAdapter_VTABLE_DECL__* vptr0__;
};

// [1-5-1] VTable (Same as System.Object)
#define Microsoft_Xna_Framework_Graphics_GraphicsAdapter_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Microsoft_Xna_Framework_Graphics_GraphicsAdapter);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Microsoft.Xna.Framework.Graphics.GraphicsAdapter

extern Microsoft_Xna_Framework_Graphics_GraphicsAdapter** Microsoft_Xna_Framework_Graphics_GraphicsAdapter_defaultAdapter_HANDLER__(void);
/* private static readonly */ #define Microsoft_Xna_Framework_Graphics_GraphicsAdapter_defaultAdapter_REF__ (Microsoft_Xna_Framework_Graphics_GraphicsAdapter_defaultAdapter_HANDLER__())

extern il2c_arraytype(Microsoft_Xna_Framework_Graphics_DisplayMode)** Microsoft_Xna_Framework_Graphics_GraphicsAdapter_displayModes_HANDLER__(void);
/* private static readonly */ #define Microsoft_Xna_Framework_Graphics_GraphicsAdapter_displayModes_REF__ (Microsoft_Xna_Framework_Graphics_GraphicsAdapter_displayModes_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Graphics.GraphicsAdapter

extern /* public sealed */ Microsoft_Xna_Framework_Graphics_DisplayMode Microsoft_Xna_Framework_Graphics_GraphicsAdapter_get_CurrentDisplayMode(Microsoft_Xna_Framework_Graphics_GraphicsAdapter* this__);
extern /* public static sealed */ Microsoft_Xna_Framework_Graphics_GraphicsAdapter* Microsoft_Xna_Framework_Graphics_GraphicsAdapter_get_DefaultAdapter(void);
extern /* private sealed */ void Microsoft_Xna_Framework_Graphics_GraphicsAdapter__ctor(Microsoft_Xna_Framework_Graphics_GraphicsAdapter* this__);

#endif

#ifdef __cplusplus
}
#endif
