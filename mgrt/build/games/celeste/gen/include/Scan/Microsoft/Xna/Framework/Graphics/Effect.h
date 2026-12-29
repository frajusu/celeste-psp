// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Microsoft_Xna_Framework_Graphics_Effect Microsoft_Xna_Framework_Graphics_Effect;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Microsoft_Xna_Framework_Graphics_Effect_VTABLE_DECL___ Microsoft_Xna_Framework_Graphics_Effect_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Microsoft.Xna.Framework.Graphics.Effect

// [1-2-3] Class VTable layout (Derived from Microsoft.Xna.Framework.Graphics.GraphicsResource)
struct Microsoft_Xna_Framework_Graphics_Effect_VTABLE_DECL___
{
    intptr_t offset__; // Adjustor offset
    bool (*Equals__System_Object)(void* this__, System_Object* obj);
    void (*Finalize)(void* this__);
    int32_t (*GetHashCode)(void* this__);
    System_String* (*ToString)(void* this__);
    void (*Dispose__System_Boolean)(void* this__, bool disposing);
    void (*MgrtApply)(void* this__);
    void (*OnApply)(void* this__);
};

// [1-1-2] Class layout
/* public class */ struct Microsoft_Xna_Framework_Graphics_Effect
{
    Microsoft_Xna_Framework_Graphics_Effect_VTABLE_DECL__* vptr0__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    System_String* baseField1__;
    System_Object* baseField2__;
    bool baseField3__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* baseField4__;
    Microsoft_Xna_Framework_Graphics_EffectTechnique* _CurrentTechnique_k__BackingField;
    Microsoft_Xna_Framework_Graphics_EffectTechniqueCollection* _Techniques_k__BackingField;
    Microsoft_Xna_Framework_Graphics_EffectParameterCollection* _Parameters_k__BackingField;
};

// [1-5-2] VTable (Derived from Microsoft.Xna.Framework.Graphics.GraphicsResource)
extern Microsoft_Xna_Framework_Graphics_Effect_VTABLE_DECL__ Microsoft_Xna_Framework_Graphics_Effect_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Microsoft_Xna_Framework_Graphics_Effect);

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Graphics.Effect

extern /* protected virtual */ void Microsoft_Xna_Framework_Graphics_Effect_OnApply(Microsoft_Xna_Framework_Graphics_Effect* this__);
extern /* public */ Microsoft_Xna_Framework_Graphics_EffectParameterCollection* Microsoft_Xna_Framework_Graphics_Effect_get_Parameters(Microsoft_Xna_Framework_Graphics_Effect* this__);
extern /* public */ Microsoft_Xna_Framework_Graphics_EffectTechnique* Microsoft_Xna_Framework_Graphics_Effect_get_CurrentTechnique(Microsoft_Xna_Framework_Graphics_Effect* this__);
extern /* public */ Microsoft_Xna_Framework_Graphics_EffectTechniqueCollection* Microsoft_Xna_Framework_Graphics_Effect_get_Techniques(Microsoft_Xna_Framework_Graphics_Effect* this__);
extern /* public */ void Microsoft_Xna_Framework_Graphics_Effect_set_CurrentTechnique__Microsoft_Xna_Framework_Graphics_EffectTechnique(Microsoft_Xna_Framework_Graphics_Effect* this__, Microsoft_Xna_Framework_Graphics_EffectTechnique* value);
extern /* internal virtual */ void Microsoft_Xna_Framework_Graphics_Effect_MgrtApply(Microsoft_Xna_Framework_Graphics_Effect* this__);
extern /* internal */ void Microsoft_Xna_Framework_Graphics_Effect__ctor(Microsoft_Xna_Framework_Graphics_Effect* this__);
extern /* internal */ void Microsoft_Xna_Framework_Graphics_Effect_set_Techniques__Microsoft_Xna_Framework_Graphics_EffectTechniqueCollection(Microsoft_Xna_Framework_Graphics_Effect* this__, Microsoft_Xna_Framework_Graphics_EffectTechniqueCollection* value);

#endif

#ifdef __cplusplus
}
#endif
