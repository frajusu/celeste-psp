// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Microsoft_Xna_Framework_Graphics_BlendState Microsoft_Xna_Framework_Graphics_BlendState;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Microsoft_Xna_Framework_Graphics_GraphicsResource_VTABLE_DECL___ Microsoft_Xna_Framework_Graphics_BlendState_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Microsoft.Xna.Framework.Graphics.BlendState

// [1-1-2] Class layout
/* public class */ struct Microsoft_Xna_Framework_Graphics_BlendState
{
    Microsoft_Xna_Framework_Graphics_BlendState_VTABLE_DECL__* vptr0__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    System_String* baseField1__;
    System_Object* baseField2__;
    bool baseField3__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* baseField4__;
    Microsoft_Xna_Framework_Graphics_Blend _ColorSourceBlend_k__BackingField;
    Microsoft_Xna_Framework_Graphics_Blend _ColorDestinationBlend_k__BackingField;
    Microsoft_Xna_Framework_Graphics_BlendFunction _ColorBlendFunction_k__BackingField;
    Microsoft_Xna_Framework_Graphics_Blend _AlphaSourceBlend_k__BackingField;
    Microsoft_Xna_Framework_Graphics_Blend _AlphaDestinationBlend_k__BackingField;
    Microsoft_Xna_Framework_Graphics_BlendFunction _AlphaBlendFunction_k__BackingField;
    Microsoft_Xna_Framework_Color _BlendFactor_k__BackingField;
    Microsoft_Xna_Framework_Graphics_ColorWriteChannels _ColorWriteChannels_k__BackingField;
    Microsoft_Xna_Framework_Graphics_ColorWriteChannels _ColorWriteChannels1_k__BackingField;
    Microsoft_Xna_Framework_Graphics_ColorWriteChannels _ColorWriteChannels2_k__BackingField;
    Microsoft_Xna_Framework_Graphics_ColorWriteChannels _ColorWriteChannels3_k__BackingField;
    int32_t _MultiSampleMask_k__BackingField;
};

// [1-5-1] VTable (Same as Microsoft.Xna.Framework.Graphics.GraphicsResource)
#define Microsoft_Xna_Framework_Graphics_BlendState_VTABLE__ Microsoft_Xna_Framework_Graphics_GraphicsResource_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Microsoft_Xna_Framework_Graphics_BlendState);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Microsoft.Xna.Framework.Graphics.BlendState

extern Microsoft_Xna_Framework_Graphics_BlendState** Microsoft_Xna_Framework_Graphics_BlendState_Opaque_HANDLER__(void);
/* public static readonly */ #define Microsoft_Xna_Framework_Graphics_BlendState_Opaque_REF__ (Microsoft_Xna_Framework_Graphics_BlendState_Opaque_HANDLER__())

extern Microsoft_Xna_Framework_Graphics_BlendState** Microsoft_Xna_Framework_Graphics_BlendState_AlphaBlend_HANDLER__(void);
/* public static readonly */ #define Microsoft_Xna_Framework_Graphics_BlendState_AlphaBlend_REF__ (Microsoft_Xna_Framework_Graphics_BlendState_AlphaBlend_HANDLER__())

extern Microsoft_Xna_Framework_Graphics_BlendState** Microsoft_Xna_Framework_Graphics_BlendState_Additive_HANDLER__(void);
/* public static readonly */ #define Microsoft_Xna_Framework_Graphics_BlendState_Additive_REF__ (Microsoft_Xna_Framework_Graphics_BlendState_Additive_HANDLER__())

extern Microsoft_Xna_Framework_Graphics_BlendState** Microsoft_Xna_Framework_Graphics_BlendState_NonPremultiplied_HANDLER__(void);
/* public static readonly */ #define Microsoft_Xna_Framework_Graphics_BlendState_NonPremultiplied_REF__ (Microsoft_Xna_Framework_Graphics_BlendState_NonPremultiplied_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Graphics.BlendState

extern /* public */ void Microsoft_Xna_Framework_Graphics_BlendState__ctor(Microsoft_Xna_Framework_Graphics_BlendState* this__);
extern /* public */ void Microsoft_Xna_Framework_Graphics_BlendState_set_ColorSourceBlend__Microsoft_Xna_Framework_Graphics_Blend(Microsoft_Xna_Framework_Graphics_BlendState* this__, Microsoft_Xna_Framework_Graphics_Blend value);
extern /* public */ void Microsoft_Xna_Framework_Graphics_BlendState_set_AlphaSourceBlend__Microsoft_Xna_Framework_Graphics_Blend(Microsoft_Xna_Framework_Graphics_BlendState* this__, Microsoft_Xna_Framework_Graphics_Blend value);
extern /* public */ void Microsoft_Xna_Framework_Graphics_BlendState_set_ColorDestinationBlend__Microsoft_Xna_Framework_Graphics_Blend(Microsoft_Xna_Framework_Graphics_BlendState* this__, Microsoft_Xna_Framework_Graphics_Blend value);
extern /* public */ void Microsoft_Xna_Framework_Graphics_BlendState_set_ColorBlendFunction__Microsoft_Xna_Framework_Graphics_BlendFunction(Microsoft_Xna_Framework_Graphics_BlendState* this__, Microsoft_Xna_Framework_Graphics_BlendFunction value);
extern /* public */ void Microsoft_Xna_Framework_Graphics_BlendState_set_AlphaDestinationBlend__Microsoft_Xna_Framework_Graphics_Blend(Microsoft_Xna_Framework_Graphics_BlendState* this__, Microsoft_Xna_Framework_Graphics_Blend value);
extern /* public */ void Microsoft_Xna_Framework_Graphics_BlendState_set_AlphaBlendFunction__Microsoft_Xna_Framework_Graphics_BlendFunction(Microsoft_Xna_Framework_Graphics_BlendState* this__, Microsoft_Xna_Framework_Graphics_BlendFunction value);
extern /* private */ void Microsoft_Xna_Framework_Graphics_BlendState__ctor__System_String(Microsoft_Xna_Framework_Graphics_BlendState* this__, System_String* name);
extern /* internal */ int32_t Microsoft_Xna_Framework_Graphics_BlendState_get_MgrtBlend(Microsoft_Xna_Framework_Graphics_BlendState* this__);
extern /* public */ void Microsoft_Xna_Framework_Graphics_BlendState_set_BlendFactor__Microsoft_Xna_Framework_Color(Microsoft_Xna_Framework_Graphics_BlendState* this__, Microsoft_Xna_Framework_Color value);
extern /* public */ void Microsoft_Xna_Framework_Graphics_BlendState_set_ColorWriteChannels__Microsoft_Xna_Framework_Graphics_ColorWriteChannels(Microsoft_Xna_Framework_Graphics_BlendState* this__, Microsoft_Xna_Framework_Graphics_ColorWriteChannels value);
extern /* public */ void Microsoft_Xna_Framework_Graphics_BlendState_set_ColorWriteChannels1__Microsoft_Xna_Framework_Graphics_ColorWriteChannels(Microsoft_Xna_Framework_Graphics_BlendState* this__, Microsoft_Xna_Framework_Graphics_ColorWriteChannels value);
extern /* public */ void Microsoft_Xna_Framework_Graphics_BlendState_set_ColorWriteChannels2__Microsoft_Xna_Framework_Graphics_ColorWriteChannels(Microsoft_Xna_Framework_Graphics_BlendState* this__, Microsoft_Xna_Framework_Graphics_ColorWriteChannels value);
extern /* public */ void Microsoft_Xna_Framework_Graphics_BlendState_set_ColorWriteChannels3__Microsoft_Xna_Framework_Graphics_ColorWriteChannels(Microsoft_Xna_Framework_Graphics_BlendState* this__, Microsoft_Xna_Framework_Graphics_ColorWriteChannels value);
extern /* public */ void Microsoft_Xna_Framework_Graphics_BlendState_set_MultiSampleMask__System_Int32(Microsoft_Xna_Framework_Graphics_BlendState* this__, int32_t value);
extern /* public */ Microsoft_Xna_Framework_Graphics_BlendFunction Microsoft_Xna_Framework_Graphics_BlendState_get_ColorBlendFunction(Microsoft_Xna_Framework_Graphics_BlendState* this__);
extern /* public */ Microsoft_Xna_Framework_Graphics_Blend Microsoft_Xna_Framework_Graphics_BlendState_get_ColorSourceBlend(Microsoft_Xna_Framework_Graphics_BlendState* this__);
extern /* public */ Microsoft_Xna_Framework_Graphics_Blend Microsoft_Xna_Framework_Graphics_BlendState_get_ColorDestinationBlend(Microsoft_Xna_Framework_Graphics_BlendState* this__);

#endif

#ifdef __cplusplus
}
#endif
