// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public struct */ typedef struct Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_ValueType_VTABLE_DECL__ Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Microsoft.Xna.Framework.Graphics.VertexPositionColorTexture

// [1-1-2] Struct layout
/* public struct */ struct Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture
{
    Microsoft_Xna_Framework_Vector3 Position;
    Microsoft_Xna_Framework_Color Color;
    Microsoft_Xna_Framework_Vector2 TextureCoordinate;
};

// [1-5-1] VTable (Same as System.ValueType)
#define Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture_VTABLE__ System_ValueType_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Microsoft.Xna.Framework.Graphics.VertexPositionColorTexture

extern Microsoft_Xna_Framework_Graphics_VertexDeclaration** Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture_VertexDeclaration_HANDLER__(void);
/* public static readonly */ #define Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture_VertexDeclaration_REF__ (Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture_VertexDeclaration_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Graphics.VertexPositionColorTexture

extern /* private sealed */ Microsoft_Xna_Framework_Graphics_VertexDeclaration* Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture_Microsoft_Xna_Framework_Graphics_IVertexType_get_VertexDeclaration(Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture* this__);
extern /* public sealed */ void Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture__ctor__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2(Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture* this__, Microsoft_Xna_Framework_Vector3 position, Microsoft_Xna_Framework_Color color, Microsoft_Xna_Framework_Vector2 textureCoordinate);

#endif

#ifdef __cplusplus
}
#endif
