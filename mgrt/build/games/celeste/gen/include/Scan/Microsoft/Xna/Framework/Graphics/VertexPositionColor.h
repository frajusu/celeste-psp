// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public struct */ typedef struct Microsoft_Xna_Framework_Graphics_VertexPositionColor Microsoft_Xna_Framework_Graphics_VertexPositionColor;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_ValueType_VTABLE_DECL__ Microsoft_Xna_Framework_Graphics_VertexPositionColor_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Microsoft.Xna.Framework.Graphics.VertexPositionColor

// [1-1-2] Struct layout
/* public struct */ struct Microsoft_Xna_Framework_Graphics_VertexPositionColor
{
    Microsoft_Xna_Framework_Vector3 Position;
    Microsoft_Xna_Framework_Color Color;
};

// [1-5-1] VTable (Same as System.ValueType)
#define Microsoft_Xna_Framework_Graphics_VertexPositionColor_VTABLE__ System_ValueType_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Microsoft_Xna_Framework_Graphics_VertexPositionColor);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Microsoft.Xna.Framework.Graphics.VertexPositionColor

extern Microsoft_Xna_Framework_Graphics_VertexDeclaration** Microsoft_Xna_Framework_Graphics_VertexPositionColor_VertexDeclaration_HANDLER__(void);
/* public static readonly */ #define Microsoft_Xna_Framework_Graphics_VertexPositionColor_VertexDeclaration_REF__ (Microsoft_Xna_Framework_Graphics_VertexPositionColor_VertexDeclaration_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Graphics.VertexPositionColor

extern /* private sealed */ Microsoft_Xna_Framework_Graphics_VertexDeclaration* Microsoft_Xna_Framework_Graphics_VertexPositionColor_Microsoft_Xna_Framework_Graphics_IVertexType_get_VertexDeclaration(Microsoft_Xna_Framework_Graphics_VertexPositionColor* this__);
extern /* public sealed */ void Microsoft_Xna_Framework_Graphics_VertexPositionColor__ctor__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Color(Microsoft_Xna_Framework_Graphics_VertexPositionColor* this__, Microsoft_Xna_Framework_Vector3 position, Microsoft_Xna_Framework_Color color);

#endif

#ifdef __cplusplus
}
#endif
