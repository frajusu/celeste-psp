// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Microsoft_Xna_Framework_Graphics_RenderTarget2D Microsoft_Xna_Framework_Graphics_RenderTarget2D;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Microsoft_Xna_Framework_Graphics_GraphicsResource_VTABLE_DECL___ Microsoft_Xna_Framework_Graphics_RenderTarget2D_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Microsoft.Xna.Framework.Graphics.RenderTarget2D

// [1-1-2] Class layout
/* public class */ struct Microsoft_Xna_Framework_Graphics_RenderTarget2D
{
    Microsoft_Xna_Framework_Graphics_RenderTarget2D_VTABLE_DECL__* vptr0__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    System_String* baseField1__;
    System_Object* baseField2__;
    bool baseField3__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* baseField4__;
    int32_t handle;
    int32_t SortingKey;
    bool baseField7__;
    int32_t baseField8__;
    int32_t baseField9__;
    Microsoft_Xna_Framework_Graphics_DepthFormat _DepthStencilFormat_k__BackingField;
    int32_t _MultiSampleCount_k__BackingField;
    Microsoft_Xna_Framework_Graphics_RenderTargetUsage _RenderTargetUsage_k__BackingField;
};

// [1-5-1] VTable (Same as Microsoft.Xna.Framework.Graphics.Texture2D)
#define Microsoft_Xna_Framework_Graphics_RenderTarget2D_VTABLE__ Microsoft_Xna_Framework_Graphics_Texture2D_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Microsoft_Xna_Framework_Graphics_RenderTarget2D);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Graphics.RenderTarget2D

extern /* public */ void Microsoft_Xna_Framework_Graphics_RenderTarget2D__ctor__Microsoft_Xna_Framework_Graphics_GraphicsDevice_System_Int32_System_Int32_System_Boolean_Microsoft_Xna_Framework_Graphics_SurfaceFormat_Microsoft_Xna_Framework_Graphics_DepthFormat_System_Int32_Microsoft_Xna_Framework_Graphics_RenderTargetUsage(Microsoft_Xna_Framework_Graphics_RenderTarget2D* this__, Microsoft_Xna_Framework_Graphics_GraphicsDevice* graphicsDevice, int32_t width, int32_t height, bool mipMap, Microsoft_Xna_Framework_Graphics_SurfaceFormat preferredFormat, Microsoft_Xna_Framework_Graphics_DepthFormat preferredDepthFormat, int32_t preferredMultiSampleCount, Microsoft_Xna_Framework_Graphics_RenderTargetUsage usage);
extern /* public */ Microsoft_Xna_Framework_Graphics_RenderTargetUsage Microsoft_Xna_Framework_Graphics_RenderTarget2D_get_RenderTargetUsage(Microsoft_Xna_Framework_Graphics_RenderTarget2D* this__);
extern /* private static */ int32_t Microsoft_Xna_Framework_Graphics_RenderTarget2D_Create__Microsoft_Xna_Framework_Graphics_GraphicsDevice_System_Int32_System_Int32(Microsoft_Xna_Framework_Graphics_GraphicsDevice* graphicsDevice, int32_t width, int32_t height);
extern /* private */ void Microsoft_Xna_Framework_Graphics_RenderTarget2D_set_DepthStencilFormat__Microsoft_Xna_Framework_Graphics_DepthFormat(Microsoft_Xna_Framework_Graphics_RenderTarget2D* this__, Microsoft_Xna_Framework_Graphics_DepthFormat value);
extern /* private */ void Microsoft_Xna_Framework_Graphics_RenderTarget2D_set_MultiSampleCount__System_Int32(Microsoft_Xna_Framework_Graphics_RenderTarget2D* this__, int32_t value);
extern /* private */ void Microsoft_Xna_Framework_Graphics_RenderTarget2D_set_RenderTargetUsage__Microsoft_Xna_Framework_Graphics_RenderTargetUsage(Microsoft_Xna_Framework_Graphics_RenderTarget2D* this__, Microsoft_Xna_Framework_Graphics_RenderTargetUsage value);

#endif

#ifdef __cplusplus
}
#endif
