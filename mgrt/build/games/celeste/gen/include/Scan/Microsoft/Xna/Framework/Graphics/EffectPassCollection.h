// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public sealed class */ typedef struct Microsoft_Xna_Framework_Graphics_EffectPassCollection Microsoft_Xna_Framework_Graphics_EffectPassCollection;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Microsoft_Xna_Framework_Graphics_EffectPassCollection_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Microsoft.Xna.Framework.Graphics.EffectPassCollection

// [1-1-2] Class layout
/* public sealed class */ struct Microsoft_Xna_Framework_Graphics_EffectPassCollection
{
    Microsoft_Xna_Framework_Graphics_EffectPassCollection_VTABLE_DECL__* vptr0__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_EffectPass)* _passes;
};

// [1-5-1] VTable (Same as System.Object)
#define Microsoft_Xna_Framework_Graphics_EffectPassCollection_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Microsoft_Xna_Framework_Graphics_EffectPassCollection);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Graphics.EffectPassCollection

extern /* public sealed */ Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator Microsoft_Xna_Framework_Graphics_EffectPassCollection_GetEnumerator(Microsoft_Xna_Framework_Graphics_EffectPassCollection* this__);
extern /* internal sealed */ void Microsoft_Xna_Framework_Graphics_EffectPassCollection__ctor__System_Array__Microsoft_Xna_Framework_Graphics_EffectPass(Microsoft_Xna_Framework_Graphics_EffectPassCollection* this__, il2c_arraytype(Microsoft_Xna_Framework_Graphics_EffectPass)* passes);

#endif

#ifdef __cplusplus
}
#endif
