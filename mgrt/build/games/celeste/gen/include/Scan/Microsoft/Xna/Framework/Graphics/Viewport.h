// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public struct */ typedef struct Microsoft_Xna_Framework_Graphics_Viewport Microsoft_Xna_Framework_Graphics_Viewport;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_ValueType_VTABLE_DECL__ Microsoft_Xna_Framework_Graphics_Viewport_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Microsoft.Xna.Framework.Graphics.Viewport

// [1-1-2] Struct layout
/* public struct */ struct Microsoft_Xna_Framework_Graphics_Viewport
{
    int32_t _X_k__BackingField;
    int32_t _Y_k__BackingField;
    int32_t _Width_k__BackingField;
    int32_t _Height_k__BackingField;
    float _MinDepth_k__BackingField;
    float _MaxDepth_k__BackingField;
};

// [1-5-1] VTable (Same as System.ValueType)
#define Microsoft_Xna_Framework_Graphics_Viewport_VTABLE__ System_ValueType_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Microsoft_Xna_Framework_Graphics_Viewport);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Graphics.Viewport

extern /* public sealed */ int32_t Microsoft_Xna_Framework_Graphics_Viewport_get_Width(Microsoft_Xna_Framework_Graphics_Viewport* this__);
extern /* public sealed */ int32_t Microsoft_Xna_Framework_Graphics_Viewport_get_Height(Microsoft_Xna_Framework_Graphics_Viewport* this__);
extern /* public sealed */ void Microsoft_Xna_Framework_Graphics_Viewport_set_X__System_Int32(Microsoft_Xna_Framework_Graphics_Viewport* this__, int32_t value);
extern /* public sealed */ void Microsoft_Xna_Framework_Graphics_Viewport_set_Y__System_Int32(Microsoft_Xna_Framework_Graphics_Viewport* this__, int32_t value);
extern /* public sealed */ void Microsoft_Xna_Framework_Graphics_Viewport_set_Width__System_Int32(Microsoft_Xna_Framework_Graphics_Viewport* this__, int32_t value);
extern /* public sealed */ void Microsoft_Xna_Framework_Graphics_Viewport_set_Height__System_Int32(Microsoft_Xna_Framework_Graphics_Viewport* this__, int32_t value);
extern /* public sealed */ void Microsoft_Xna_Framework_Graphics_Viewport_set_MinDepth__System_Single(Microsoft_Xna_Framework_Graphics_Viewport* this__, float value);
extern /* public sealed */ void Microsoft_Xna_Framework_Graphics_Viewport_set_MaxDepth__System_Single(Microsoft_Xna_Framework_Graphics_Viewport* this__, float value);
extern /* public sealed */ int32_t Microsoft_Xna_Framework_Graphics_Viewport_get_X(Microsoft_Xna_Framework_Graphics_Viewport* this__);
extern /* public sealed */ int32_t Microsoft_Xna_Framework_Graphics_Viewport_get_Y(Microsoft_Xna_Framework_Graphics_Viewport* this__);
extern /* public sealed */ void Microsoft_Xna_Framework_Graphics_Viewport__ctor__System_Int32_System_Int32_System_Int32_System_Int32(Microsoft_Xna_Framework_Graphics_Viewport* this__, int32_t x, int32_t y, int32_t width, int32_t height);

#endif

#ifdef __cplusplus
}
#endif
