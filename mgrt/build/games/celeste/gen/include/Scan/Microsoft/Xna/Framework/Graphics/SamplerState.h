// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Microsoft_Xna_Framework_Graphics_SamplerState Microsoft_Xna_Framework_Graphics_SamplerState;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Microsoft_Xna_Framework_Graphics_GraphicsResource_VTABLE_DECL___ Microsoft_Xna_Framework_Graphics_SamplerState_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Microsoft.Xna.Framework.Graphics.SamplerState

// [1-1-2] Class layout
/* public class */ struct Microsoft_Xna_Framework_Graphics_SamplerState
{
    Microsoft_Xna_Framework_Graphics_SamplerState_VTABLE_DECL__* vptr0__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    System_String* baseField1__;
    System_Object* baseField2__;
    bool baseField3__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* baseField4__;
    Microsoft_Xna_Framework_Graphics_TextureFilter _Filter_k__BackingField;
    Microsoft_Xna_Framework_Graphics_TextureAddressMode _AddressU_k__BackingField;
    Microsoft_Xna_Framework_Graphics_TextureAddressMode _AddressV_k__BackingField;
    Microsoft_Xna_Framework_Graphics_TextureAddressMode _AddressW_k__BackingField;
};

// [1-5-1] VTable (Same as Microsoft.Xna.Framework.Graphics.GraphicsResource)
#define Microsoft_Xna_Framework_Graphics_SamplerState_VTABLE__ Microsoft_Xna_Framework_Graphics_GraphicsResource_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Microsoft_Xna_Framework_Graphics_SamplerState);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Microsoft.Xna.Framework.Graphics.SamplerState

extern Microsoft_Xna_Framework_Graphics_SamplerState** Microsoft_Xna_Framework_Graphics_SamplerState_AnisotropicClamp_HANDLER__(void);
/* public static readonly */ #define Microsoft_Xna_Framework_Graphics_SamplerState_AnisotropicClamp_REF__ (Microsoft_Xna_Framework_Graphics_SamplerState_AnisotropicClamp_HANDLER__())

extern Microsoft_Xna_Framework_Graphics_SamplerState** Microsoft_Xna_Framework_Graphics_SamplerState_AnisotropicWrap_HANDLER__(void);
/* public static readonly */ #define Microsoft_Xna_Framework_Graphics_SamplerState_AnisotropicWrap_REF__ (Microsoft_Xna_Framework_Graphics_SamplerState_AnisotropicWrap_HANDLER__())

extern Microsoft_Xna_Framework_Graphics_SamplerState** Microsoft_Xna_Framework_Graphics_SamplerState_LinearClamp_HANDLER__(void);
/* public static readonly */ #define Microsoft_Xna_Framework_Graphics_SamplerState_LinearClamp_REF__ (Microsoft_Xna_Framework_Graphics_SamplerState_LinearClamp_HANDLER__())

extern Microsoft_Xna_Framework_Graphics_SamplerState** Microsoft_Xna_Framework_Graphics_SamplerState_LinearWrap_HANDLER__(void);
/* public static readonly */ #define Microsoft_Xna_Framework_Graphics_SamplerState_LinearWrap_REF__ (Microsoft_Xna_Framework_Graphics_SamplerState_LinearWrap_HANDLER__())

extern Microsoft_Xna_Framework_Graphics_SamplerState** Microsoft_Xna_Framework_Graphics_SamplerState_PointClamp_HANDLER__(void);
/* public static readonly */ #define Microsoft_Xna_Framework_Graphics_SamplerState_PointClamp_REF__ (Microsoft_Xna_Framework_Graphics_SamplerState_PointClamp_HANDLER__())

extern Microsoft_Xna_Framework_Graphics_SamplerState** Microsoft_Xna_Framework_Graphics_SamplerState_PointWrap_HANDLER__(void);
/* public static readonly */ #define Microsoft_Xna_Framework_Graphics_SamplerState_PointWrap_REF__ (Microsoft_Xna_Framework_Graphics_SamplerState_PointWrap_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Graphics.SamplerState

extern /* private */ void Microsoft_Xna_Framework_Graphics_SamplerState__ctor__System_String_Microsoft_Xna_Framework_Graphics_TextureFilter_Microsoft_Xna_Framework_Graphics_TextureAddressMode(Microsoft_Xna_Framework_Graphics_SamplerState* this__, System_String* name, Microsoft_Xna_Framework_Graphics_TextureFilter filter, Microsoft_Xna_Framework_Graphics_TextureAddressMode address);
extern /* internal */ bool Microsoft_Xna_Framework_Graphics_SamplerState_get_MgrtLinear(Microsoft_Xna_Framework_Graphics_SamplerState* this__);
extern /* internal */ bool Microsoft_Xna_Framework_Graphics_SamplerState_get_MgrtWrap(Microsoft_Xna_Framework_Graphics_SamplerState* this__);
extern /* public */ void Microsoft_Xna_Framework_Graphics_SamplerState_set_Filter__Microsoft_Xna_Framework_Graphics_TextureFilter(Microsoft_Xna_Framework_Graphics_SamplerState* this__, Microsoft_Xna_Framework_Graphics_TextureFilter value);
extern /* public */ void Microsoft_Xna_Framework_Graphics_SamplerState_set_AddressW__Microsoft_Xna_Framework_Graphics_TextureAddressMode(Microsoft_Xna_Framework_Graphics_SamplerState* this__, Microsoft_Xna_Framework_Graphics_TextureAddressMode value);
extern /* public */ void Microsoft_Xna_Framework_Graphics_SamplerState_set_AddressV__Microsoft_Xna_Framework_Graphics_TextureAddressMode(Microsoft_Xna_Framework_Graphics_SamplerState* this__, Microsoft_Xna_Framework_Graphics_TextureAddressMode value);
extern /* public */ void Microsoft_Xna_Framework_Graphics_SamplerState_set_AddressU__Microsoft_Xna_Framework_Graphics_TextureAddressMode(Microsoft_Xna_Framework_Graphics_SamplerState* this__, Microsoft_Xna_Framework_Graphics_TextureAddressMode value);
extern /* public */ Microsoft_Xna_Framework_Graphics_TextureFilter Microsoft_Xna_Framework_Graphics_SamplerState_get_Filter(Microsoft_Xna_Framework_Graphics_SamplerState* this__);
extern /* public */ Microsoft_Xna_Framework_Graphics_TextureAddressMode Microsoft_Xna_Framework_Graphics_SamplerState_get_AddressU(Microsoft_Xna_Framework_Graphics_SamplerState* this__);

#endif

#ifdef __cplusplus
}
#endif
