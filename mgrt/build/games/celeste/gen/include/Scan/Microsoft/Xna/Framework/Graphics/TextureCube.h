// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Microsoft_Xna_Framework_Graphics_TextureCube Microsoft_Xna_Framework_Graphics_TextureCube;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Microsoft_Xna_Framework_Graphics_GraphicsResource_VTABLE_DECL___ Microsoft_Xna_Framework_Graphics_TextureCube_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Microsoft.Xna.Framework.Graphics.TextureCube

// [1-1-2] Class layout
/* public class */ struct Microsoft_Xna_Framework_Graphics_TextureCube
{
    Microsoft_Xna_Framework_Graphics_TextureCube_VTABLE_DECL__* vptr0__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    System_String* baseField1__;
    System_Object* baseField2__;
    bool baseField3__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* baseField4__;
    int32_t handle;
    int32_t _Size_k__BackingField;
};

// [1-5-2] VTable (Derived from Microsoft.Xna.Framework.Graphics.Texture)
extern Microsoft_Xna_Framework_Graphics_TextureCube_VTABLE_DECL__ Microsoft_Xna_Framework_Graphics_TextureCube_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Microsoft_Xna_Framework_Graphics_TextureCube);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Graphics.TextureCube

extern /* protected override */ void Microsoft_Xna_Framework_Graphics_TextureCube_Dispose__System_Boolean(Microsoft_Xna_Framework_Graphics_TextureCube* this__, bool disposing);
extern /* public */ void Microsoft_Xna_Framework_Graphics_TextureCube__ctor__Microsoft_Xna_Framework_Graphics_GraphicsDevice_System_Int32_System_Boolean_Microsoft_Xna_Framework_Graphics_SurfaceFormat(Microsoft_Xna_Framework_Graphics_TextureCube* this__, Microsoft_Xna_Framework_Graphics_GraphicsDevice* graphicsDevice, int32_t size, bool mipMap, Microsoft_Xna_Framework_Graphics_SurfaceFormat format);
extern /* private */ void Microsoft_Xna_Framework_Graphics_TextureCube_set_Size__System_Int32(Microsoft_Xna_Framework_Graphics_TextureCube* this__, int32_t value);

#endif

#ifdef __cplusplus
}
#endif
