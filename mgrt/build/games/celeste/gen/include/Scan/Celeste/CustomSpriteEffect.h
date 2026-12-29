// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_CustomSpriteEffect Celeste_CustomSpriteEffect;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Microsoft_Xna_Framework_Graphics_Effect_VTABLE_DECL___ Celeste_CustomSpriteEffect_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.CustomSpriteEffect

// [1-1-2] Class layout
/* public class */ struct Celeste_CustomSpriteEffect
{
    Celeste_CustomSpriteEffect_VTABLE_DECL__* vptr0__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    System_String* baseField1__;
    System_Object* baseField2__;
    bool baseField3__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* baseField4__;
    Microsoft_Xna_Framework_Graphics_EffectTechnique* baseField5__;
    Microsoft_Xna_Framework_Graphics_EffectTechniqueCollection* baseField6__;
    Microsoft_Xna_Framework_Graphics_EffectParameterCollection* baseField7__;
    Microsoft_Xna_Framework_Graphics_EffectParameter* matrixParam;
};

// [1-5-2] VTable (Derived from Microsoft.Xna.Framework.Graphics.Effect)
extern Celeste_CustomSpriteEffect_VTABLE_DECL__ Celeste_CustomSpriteEffect_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_CustomSpriteEffect);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.CustomSpriteEffect

extern /* public */ void Celeste_CustomSpriteEffect__ctor__Microsoft_Xna_Framework_Graphics_Effect(Celeste_CustomSpriteEffect* this__, Microsoft_Xna_Framework_Graphics_Effect* effect);
extern /* protected override */ void Celeste_CustomSpriteEffect_OnApply(Celeste_CustomSpriteEffect* this__);

#endif

#ifdef __cplusplus
}
#endif
