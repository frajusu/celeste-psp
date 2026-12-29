// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Microsoft_Xna_Framework_Graphics_DepthStencilState Microsoft_Xna_Framework_Graphics_DepthStencilState;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Microsoft_Xna_Framework_Graphics_GraphicsResource_VTABLE_DECL___ Microsoft_Xna_Framework_Graphics_DepthStencilState_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Microsoft.Xna.Framework.Graphics.DepthStencilState

// [1-1-2] Class layout
/* public class */ struct Microsoft_Xna_Framework_Graphics_DepthStencilState
{
    Microsoft_Xna_Framework_Graphics_DepthStencilState_VTABLE_DECL__* vptr0__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    System_String* baseField1__;
    System_Object* baseField2__;
    bool baseField3__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* baseField4__;
    bool _DepthBufferEnable_k__BackingField;
    bool _DepthBufferWriteEnable_k__BackingField;
    Microsoft_Xna_Framework_Graphics_CompareFunction _DepthBufferFunction_k__BackingField;
    bool _StencilEnable_k__BackingField;
};

// [1-5-1] VTable (Same as Microsoft.Xna.Framework.Graphics.GraphicsResource)
#define Microsoft_Xna_Framework_Graphics_DepthStencilState_VTABLE__ Microsoft_Xna_Framework_Graphics_GraphicsResource_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Microsoft_Xna_Framework_Graphics_DepthStencilState);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Microsoft.Xna.Framework.Graphics.DepthStencilState

extern Microsoft_Xna_Framework_Graphics_DepthStencilState** Microsoft_Xna_Framework_Graphics_DepthStencilState_Default_HANDLER__(void);
/* public static readonly */ #define Microsoft_Xna_Framework_Graphics_DepthStencilState_Default_REF__ (Microsoft_Xna_Framework_Graphics_DepthStencilState_Default_HANDLER__())

extern Microsoft_Xna_Framework_Graphics_DepthStencilState** Microsoft_Xna_Framework_Graphics_DepthStencilState_DepthRead_HANDLER__(void);
/* public static readonly */ #define Microsoft_Xna_Framework_Graphics_DepthStencilState_DepthRead_REF__ (Microsoft_Xna_Framework_Graphics_DepthStencilState_DepthRead_HANDLER__())

extern Microsoft_Xna_Framework_Graphics_DepthStencilState** Microsoft_Xna_Framework_Graphics_DepthStencilState_None_HANDLER__(void);
/* public static readonly */ #define Microsoft_Xna_Framework_Graphics_DepthStencilState_None_REF__ (Microsoft_Xna_Framework_Graphics_DepthStencilState_None_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Graphics.DepthStencilState

extern /* public */ void Microsoft_Xna_Framework_Graphics_DepthStencilState__ctor(Microsoft_Xna_Framework_Graphics_DepthStencilState* this__);
extern /* public */ void Microsoft_Xna_Framework_Graphics_DepthStencilState_set_DepthBufferWriteEnable__System_Boolean(Microsoft_Xna_Framework_Graphics_DepthStencilState* this__, bool value);
extern /* public */ void Microsoft_Xna_Framework_Graphics_DepthStencilState_set_DepthBufferEnable__System_Boolean(Microsoft_Xna_Framework_Graphics_DepthStencilState* this__, bool value);
extern /* public */ void Microsoft_Xna_Framework_Graphics_DepthStencilState_set_DepthBufferFunction__Microsoft_Xna_Framework_Graphics_CompareFunction(Microsoft_Xna_Framework_Graphics_DepthStencilState* this__, Microsoft_Xna_Framework_Graphics_CompareFunction value);
extern /* internal */ int32_t Microsoft_Xna_Framework_Graphics_DepthStencilState_get_MgrtDepth(Microsoft_Xna_Framework_Graphics_DepthStencilState* this__);
extern /* public */ bool Microsoft_Xna_Framework_Graphics_DepthStencilState_get_DepthBufferEnable(Microsoft_Xna_Framework_Graphics_DepthStencilState* this__);
extern /* public */ bool Microsoft_Xna_Framework_Graphics_DepthStencilState_get_DepthBufferWriteEnable(Microsoft_Xna_Framework_Graphics_DepthStencilState* this__);

#endif

#ifdef __cplusplus
}
#endif
