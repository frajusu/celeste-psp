// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public sealed class */ typedef struct Microsoft_Xna_Framework_Graphics_TextureCollection Microsoft_Xna_Framework_Graphics_TextureCollection;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Microsoft_Xna_Framework_Graphics_TextureCollection_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Microsoft.Xna.Framework.Graphics.TextureCollection

// [1-1-2] Class layout
/* public sealed class */ struct Microsoft_Xna_Framework_Graphics_TextureCollection
{
    Microsoft_Xna_Framework_Graphics_TextureCollection_VTABLE_DECL__* vptr0__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_Texture)* textures;
};

// [1-5-1] VTable (Same as System.Object)
#define Microsoft_Xna_Framework_Graphics_TextureCollection_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Microsoft_Xna_Framework_Graphics_TextureCollection);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Graphics.TextureCollection

extern /* public sealed */ void Microsoft_Xna_Framework_Graphics_TextureCollection_set_Item__System_Int32_Microsoft_Xna_Framework_Graphics_Texture(Microsoft_Xna_Framework_Graphics_TextureCollection* this__, int32_t index, Microsoft_Xna_Framework_Graphics_Texture* value);
extern /* public sealed */ Microsoft_Xna_Framework_Graphics_Texture* Microsoft_Xna_Framework_Graphics_TextureCollection_get_Item__System_Int32(Microsoft_Xna_Framework_Graphics_TextureCollection* this__, int32_t index);
extern /* public sealed */ void Microsoft_Xna_Framework_Graphics_TextureCollection__ctor(Microsoft_Xna_Framework_Graphics_TextureCollection* this__);

#endif

#ifdef __cplusplus
}
#endif
