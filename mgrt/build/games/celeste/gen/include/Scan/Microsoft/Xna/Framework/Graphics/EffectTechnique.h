// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public sealed class */ typedef struct Microsoft_Xna_Framework_Graphics_EffectTechnique Microsoft_Xna_Framework_Graphics_EffectTechnique;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Microsoft_Xna_Framework_Graphics_EffectTechnique_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Microsoft.Xna.Framework.Graphics.EffectTechnique

// [1-1-2] Class layout
/* public sealed class */ struct Microsoft_Xna_Framework_Graphics_EffectTechnique
{
    Microsoft_Xna_Framework_Graphics_EffectTechnique_VTABLE_DECL__* vptr0__;
    System_String* _Name_k__BackingField;
    Microsoft_Xna_Framework_Graphics_EffectPassCollection* _Passes_k__BackingField;
};

// [1-5-1] VTable (Same as System.Object)
#define Microsoft_Xna_Framework_Graphics_EffectTechnique_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Microsoft_Xna_Framework_Graphics_EffectTechnique);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Graphics.EffectTechnique

extern /* public sealed */ Microsoft_Xna_Framework_Graphics_EffectPassCollection* Microsoft_Xna_Framework_Graphics_EffectTechnique_get_Passes(Microsoft_Xna_Framework_Graphics_EffectTechnique* this__);
extern /* public sealed */ System_String* Microsoft_Xna_Framework_Graphics_EffectTechnique_get_Name(Microsoft_Xna_Framework_Graphics_EffectTechnique* this__);
extern /* internal sealed */ void Microsoft_Xna_Framework_Graphics_EffectTechnique__ctor__System_String_Microsoft_Xna_Framework_Graphics_EffectPassCollection(Microsoft_Xna_Framework_Graphics_EffectTechnique* this__, System_String* name, Microsoft_Xna_Framework_Graphics_EffectPassCollection* passes);
extern /* private sealed */ void Microsoft_Xna_Framework_Graphics_EffectTechnique_set_Name__System_String(Microsoft_Xna_Framework_Graphics_EffectTechnique* this__, System_String* value);
extern /* private sealed */ void Microsoft_Xna_Framework_Graphics_EffectTechnique_set_Passes__Microsoft_Xna_Framework_Graphics_EffectPassCollection(Microsoft_Xna_Framework_Graphics_EffectTechnique* this__, Microsoft_Xna_Framework_Graphics_EffectPassCollection* value);

#endif

#ifdef __cplusplus
}
#endif
