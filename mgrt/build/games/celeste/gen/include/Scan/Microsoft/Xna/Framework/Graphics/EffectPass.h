// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public sealed class */ typedef struct Microsoft_Xna_Framework_Graphics_EffectPass Microsoft_Xna_Framework_Graphics_EffectPass;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Microsoft_Xna_Framework_Graphics_EffectPass_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Microsoft.Xna.Framework.Graphics.EffectPass

// [1-1-2] Class layout
/* public sealed class */ struct Microsoft_Xna_Framework_Graphics_EffectPass
{
    Microsoft_Xna_Framework_Graphics_EffectPass_VTABLE_DECL__* vptr0__;
    Microsoft_Xna_Framework_Graphics_Effect* _effect;
    System_String* _Name_k__BackingField;
};

// [1-5-1] VTable (Same as System.Object)
#define Microsoft_Xna_Framework_Graphics_EffectPass_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Microsoft_Xna_Framework_Graphics_EffectPass);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Graphics.EffectPass

extern /* public sealed */ void Microsoft_Xna_Framework_Graphics_EffectPass_Apply(Microsoft_Xna_Framework_Graphics_EffectPass* this__);
extern /* internal sealed */ void Microsoft_Xna_Framework_Graphics_EffectPass__ctor__Microsoft_Xna_Framework_Graphics_Effect_System_String(Microsoft_Xna_Framework_Graphics_EffectPass* this__, Microsoft_Xna_Framework_Graphics_Effect* effect, System_String* name);
extern /* private sealed */ void Microsoft_Xna_Framework_Graphics_EffectPass_set_Name__System_String(Microsoft_Xna_Framework_Graphics_EffectPass* this__, System_String* value);

#endif

#ifdef __cplusplus
}
#endif
