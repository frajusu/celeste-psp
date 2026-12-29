// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public struct */ typedef struct Microsoft_Xna_Framework_Graphics_VertexPositionNormalTexture Microsoft_Xna_Framework_Graphics_VertexPositionNormalTexture;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_ValueType_VTABLE_DECL__ Microsoft_Xna_Framework_Graphics_VertexPositionNormalTexture_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Microsoft.Xna.Framework.Graphics.VertexPositionNormalTexture

// [1-1-2] Struct layout
/* public struct */ struct Microsoft_Xna_Framework_Graphics_VertexPositionNormalTexture
{
    Microsoft_Xna_Framework_Vector3 Position;
    Microsoft_Xna_Framework_Vector3 Normal;
    Microsoft_Xna_Framework_Vector2 TextureCoordinate;
};

// [1-5-1] VTable (Same as System.ValueType)
#define Microsoft_Xna_Framework_Graphics_VertexPositionNormalTexture_VTABLE__ System_ValueType_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Microsoft_Xna_Framework_Graphics_VertexPositionNormalTexture);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Microsoft.Xna.Framework.Graphics.VertexPositionNormalTexture

extern Microsoft_Xna_Framework_Graphics_VertexDeclaration** Microsoft_Xna_Framework_Graphics_VertexPositionNormalTexture_VertexDeclaration_HANDLER__(void);
/* public static readonly */ #define Microsoft_Xna_Framework_Graphics_VertexPositionNormalTexture_VertexDeclaration_REF__ (Microsoft_Xna_Framework_Graphics_VertexPositionNormalTexture_VertexDeclaration_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Graphics.VertexPositionNormalTexture

extern /* private sealed */ Microsoft_Xna_Framework_Graphics_VertexDeclaration* Microsoft_Xna_Framework_Graphics_VertexPositionNormalTexture_Microsoft_Xna_Framework_Graphics_IVertexType_get_VertexDeclaration(Microsoft_Xna_Framework_Graphics_VertexPositionNormalTexture* this__);

#endif

#ifdef __cplusplus
}
#endif
