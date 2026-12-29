// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Microsoft_Xna_Framework_Graphics_RasterizerState Microsoft_Xna_Framework_Graphics_RasterizerState;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Microsoft_Xna_Framework_Graphics_GraphicsResource_VTABLE_DECL___ Microsoft_Xna_Framework_Graphics_RasterizerState_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Microsoft.Xna.Framework.Graphics.RasterizerState

// [1-1-2] Class layout
/* public class */ struct Microsoft_Xna_Framework_Graphics_RasterizerState
{
    Microsoft_Xna_Framework_Graphics_RasterizerState_VTABLE_DECL__* vptr0__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    System_String* baseField1__;
    System_Object* baseField2__;
    bool baseField3__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* baseField4__;
    Microsoft_Xna_Framework_Graphics_CullMode _CullMode_k__BackingField;
    Microsoft_Xna_Framework_Graphics_FillMode _FillMode_k__BackingField;
    bool _ScissorTestEnable_k__BackingField;
    bool _MultiSampleAntiAlias_k__BackingField;
    float _DepthBias_k__BackingField;
    float _SlopeScaleDepthBias_k__BackingField;
};

// [1-5-1] VTable (Same as Microsoft.Xna.Framework.Graphics.GraphicsResource)
#define Microsoft_Xna_Framework_Graphics_RasterizerState_VTABLE__ Microsoft_Xna_Framework_Graphics_GraphicsResource_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Microsoft_Xna_Framework_Graphics_RasterizerState);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Microsoft.Xna.Framework.Graphics.RasterizerState

extern Microsoft_Xna_Framework_Graphics_RasterizerState** Microsoft_Xna_Framework_Graphics_RasterizerState_CullClockwise_HANDLER__(void);
/* public static readonly */ #define Microsoft_Xna_Framework_Graphics_RasterizerState_CullClockwise_REF__ (Microsoft_Xna_Framework_Graphics_RasterizerState_CullClockwise_HANDLER__())

extern Microsoft_Xna_Framework_Graphics_RasterizerState** Microsoft_Xna_Framework_Graphics_RasterizerState_CullCounterClockwise_HANDLER__(void);
/* public static readonly */ #define Microsoft_Xna_Framework_Graphics_RasterizerState_CullCounterClockwise_REF__ (Microsoft_Xna_Framework_Graphics_RasterizerState_CullCounterClockwise_HANDLER__())

extern Microsoft_Xna_Framework_Graphics_RasterizerState** Microsoft_Xna_Framework_Graphics_RasterizerState_CullNone_HANDLER__(void);
/* public static readonly */ #define Microsoft_Xna_Framework_Graphics_RasterizerState_CullNone_REF__ (Microsoft_Xna_Framework_Graphics_RasterizerState_CullNone_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Graphics.RasterizerState

extern /* public */ void Microsoft_Xna_Framework_Graphics_RasterizerState__ctor(Microsoft_Xna_Framework_Graphics_RasterizerState* this__);
extern /* public */ void Microsoft_Xna_Framework_Graphics_RasterizerState_set_CullMode__Microsoft_Xna_Framework_Graphics_CullMode(Microsoft_Xna_Framework_Graphics_RasterizerState* this__, Microsoft_Xna_Framework_Graphics_CullMode value);
extern /* public */ void Microsoft_Xna_Framework_Graphics_RasterizerState_set_MultiSampleAntiAlias__System_Boolean(Microsoft_Xna_Framework_Graphics_RasterizerState* this__, bool value);
extern /* public */ bool Microsoft_Xna_Framework_Graphics_RasterizerState_get_ScissorTestEnable(Microsoft_Xna_Framework_Graphics_RasterizerState* this__);
extern /* public */ Microsoft_Xna_Framework_Graphics_CullMode Microsoft_Xna_Framework_Graphics_RasterizerState_get_CullMode(Microsoft_Xna_Framework_Graphics_RasterizerState* this__);

#endif

#ifdef __cplusplus
}
#endif
