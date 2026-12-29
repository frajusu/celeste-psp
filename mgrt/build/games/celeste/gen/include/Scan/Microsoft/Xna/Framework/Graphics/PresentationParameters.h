// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Microsoft_Xna_Framework_Graphics_PresentationParameters Microsoft_Xna_Framework_Graphics_PresentationParameters;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Microsoft_Xna_Framework_Graphics_PresentationParameters_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Microsoft.Xna.Framework.Graphics.PresentationParameters

// [1-1-2] Class layout
/* public class */ struct Microsoft_Xna_Framework_Graphics_PresentationParameters
{
    Microsoft_Xna_Framework_Graphics_PresentationParameters_VTABLE_DECL__* vptr0__;
    int32_t _BackBufferWidth_k__BackingField;
    int32_t _BackBufferHeight_k__BackingField;
    Microsoft_Xna_Framework_Graphics_RenderTargetUsage _RenderTargetUsage_k__BackingField;
    bool _IsFullScreen_k__BackingField;
    int32_t _MultiSampleCount_k__BackingField;
};

// [1-5-1] VTable (Same as System.Object)
#define Microsoft_Xna_Framework_Graphics_PresentationParameters_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Microsoft_Xna_Framework_Graphics_PresentationParameters);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Graphics.PresentationParameters

extern /* public */ int32_t Microsoft_Xna_Framework_Graphics_PresentationParameters_get_BackBufferWidth(Microsoft_Xna_Framework_Graphics_PresentationParameters* this__);
extern /* public */ int32_t Microsoft_Xna_Framework_Graphics_PresentationParameters_get_BackBufferHeight(Microsoft_Xna_Framework_Graphics_PresentationParameters* this__);
extern /* public */ Microsoft_Xna_Framework_Graphics_RenderTargetUsage Microsoft_Xna_Framework_Graphics_PresentationParameters_get_RenderTargetUsage(Microsoft_Xna_Framework_Graphics_PresentationParameters* this__);
extern /* public */ void Microsoft_Xna_Framework_Graphics_PresentationParameters_set_BackBufferWidth__System_Int32(Microsoft_Xna_Framework_Graphics_PresentationParameters* this__, int32_t value);
extern /* public */ void Microsoft_Xna_Framework_Graphics_PresentationParameters_set_BackBufferHeight__System_Int32(Microsoft_Xna_Framework_Graphics_PresentationParameters* this__, int32_t value);
extern /* public */ void Microsoft_Xna_Framework_Graphics_PresentationParameters__ctor(Microsoft_Xna_Framework_Graphics_PresentationParameters* this__);

#endif

#ifdef __cplusplus
}
#endif
