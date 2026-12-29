// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Microsoft_Xna_Framework_Graphics_SkinnedEffect Microsoft_Xna_Framework_Graphics_SkinnedEffect;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Microsoft_Xna_Framework_Graphics_Effect_VTABLE_DECL___ Microsoft_Xna_Framework_Graphics_SkinnedEffect_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Microsoft.Xna.Framework.Graphics.SkinnedEffect

// [1-1-2] Class layout
/* public class */ struct Microsoft_Xna_Framework_Graphics_SkinnedEffect
{
    Microsoft_Xna_Framework_Graphics_SkinnedEffect_VTABLE_DECL__* vptr0__;
    System_IDisposable_VTABLE_DECL__* vptr_System_IDisposable__;
    System_String* baseField1__;
    System_Object* baseField2__;
    bool baseField3__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* baseField4__;
    Microsoft_Xna_Framework_Graphics_EffectTechnique* baseField5__;
    Microsoft_Xna_Framework_Graphics_EffectTechniqueCollection* baseField6__;
    Microsoft_Xna_Framework_Graphics_EffectParameterCollection* baseField7__;
    Microsoft_Xna_Framework_Graphics_IEffectMatrices_VTABLE_DECL__* vptr_Microsoft_Xna_Framework_Graphics_IEffectMatrices__;
    Microsoft_Xna_Framework_Graphics_IEffectLights_VTABLE_DECL__* vptr_Microsoft_Xna_Framework_Graphics_IEffectLights__;
    Microsoft_Xna_Framework_Graphics_IEffectFog_VTABLE_DECL__* vptr_Microsoft_Xna_Framework_Graphics_IEffectFog__;
    il2c_arraytype(System_Single)* _block;
    il2c_arraytype(System_Single)* _bones;
    il2c_arraytype(Microsoft_Xna_Framework_Matrix)* _boneTransforms;
    Microsoft_Xna_Framework_Graphics_DirectionalLight* _light0;
    Microsoft_Xna_Framework_Graphics_DirectionalLight* _light1;
    Microsoft_Xna_Framework_Graphics_DirectionalLight* _light2;
    int32_t _weightsPerVertex;
    Microsoft_Xna_Framework_Matrix _World_k__BackingField;
    Microsoft_Xna_Framework_Matrix _View_k__BackingField;
    Microsoft_Xna_Framework_Matrix _Projection_k__BackingField;
    Microsoft_Xna_Framework_Vector3 _DiffuseColor_k__BackingField;
    Microsoft_Xna_Framework_Vector3 _EmissiveColor_k__BackingField;
    Microsoft_Xna_Framework_Vector3 _SpecularColor_k__BackingField;
    float _SpecularPower_k__BackingField;
    float _Alpha_k__BackingField;
    Microsoft_Xna_Framework_Graphics_Texture2D* _Texture_k__BackingField;
    bool _PreferPerPixelLighting_k__BackingField;
    Microsoft_Xna_Framework_Vector3 _AmbientLightColor_k__BackingField;
    bool _FogEnabled_k__BackingField;
    Microsoft_Xna_Framework_Vector3 _FogColor_k__BackingField;
    float _FogStart_k__BackingField;
    float _FogEnd_k__BackingField;
};

// [1-5-2] VTable (Derived from Microsoft.Xna.Framework.Graphics.Effect)
extern Microsoft_Xna_Framework_Graphics_SkinnedEffect_VTABLE_DECL__ Microsoft_Xna_Framework_Graphics_SkinnedEffect_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Microsoft_Xna_Framework_Graphics_SkinnedEffect);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Microsoft.Xna.Framework.Graphics.SkinnedEffect

extern int32_t* Microsoft_Xna_Framework_Graphics_SkinnedEffect_MaxBones_HANDLER__(void);
/* public const */ #define Microsoft_Xna_Framework_Graphics_SkinnedEffect_MaxBones_REF__ (Microsoft_Xna_Framework_Graphics_SkinnedEffect_MaxBones_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Graphics.SkinnedEffect

extern /* public sealed */ Microsoft_Xna_Framework_Matrix Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_World(Microsoft_Xna_Framework_Graphics_SkinnedEffect* this__);
extern /* public sealed */ void Microsoft_Xna_Framework_Graphics_SkinnedEffect_set_World__Microsoft_Xna_Framework_Matrix(Microsoft_Xna_Framework_Graphics_SkinnedEffect* this__, Microsoft_Xna_Framework_Matrix value);
extern /* public sealed */ Microsoft_Xna_Framework_Matrix Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_View(Microsoft_Xna_Framework_Graphics_SkinnedEffect* this__);
extern /* public sealed */ void Microsoft_Xna_Framework_Graphics_SkinnedEffect_set_View__Microsoft_Xna_Framework_Matrix(Microsoft_Xna_Framework_Graphics_SkinnedEffect* this__, Microsoft_Xna_Framework_Matrix value);
extern /* public sealed */ Microsoft_Xna_Framework_Matrix Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_Projection(Microsoft_Xna_Framework_Graphics_SkinnedEffect* this__);
extern /* public sealed */ void Microsoft_Xna_Framework_Graphics_SkinnedEffect_set_Projection__Microsoft_Xna_Framework_Matrix(Microsoft_Xna_Framework_Graphics_SkinnedEffect* this__, Microsoft_Xna_Framework_Matrix value);
extern /* public sealed */ Microsoft_Xna_Framework_Vector3 Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_AmbientLightColor(Microsoft_Xna_Framework_Graphics_SkinnedEffect* this__);
extern /* public sealed */ void Microsoft_Xna_Framework_Graphics_SkinnedEffect_set_AmbientLightColor__Microsoft_Xna_Framework_Vector3(Microsoft_Xna_Framework_Graphics_SkinnedEffect* this__, Microsoft_Xna_Framework_Vector3 value);
extern /* public sealed */ bool Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_FogEnabled(Microsoft_Xna_Framework_Graphics_SkinnedEffect* this__);
extern /* public sealed */ void Microsoft_Xna_Framework_Graphics_SkinnedEffect_set_FogEnabled__System_Boolean(Microsoft_Xna_Framework_Graphics_SkinnedEffect* this__, bool value);
extern /* public sealed */ Microsoft_Xna_Framework_Vector3 Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_FogColor(Microsoft_Xna_Framework_Graphics_SkinnedEffect* this__);
extern /* public sealed */ void Microsoft_Xna_Framework_Graphics_SkinnedEffect_set_FogColor__Microsoft_Xna_Framework_Vector3(Microsoft_Xna_Framework_Graphics_SkinnedEffect* this__, Microsoft_Xna_Framework_Vector3 value);
extern /* public sealed */ float Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_FogStart(Microsoft_Xna_Framework_Graphics_SkinnedEffect* this__);
extern /* public sealed */ void Microsoft_Xna_Framework_Graphics_SkinnedEffect_set_FogStart__System_Single(Microsoft_Xna_Framework_Graphics_SkinnedEffect* this__, float value);
extern /* public sealed */ float Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_FogEnd(Microsoft_Xna_Framework_Graphics_SkinnedEffect* this__);
extern /* public sealed */ void Microsoft_Xna_Framework_Graphics_SkinnedEffect_set_FogEnd__System_Single(Microsoft_Xna_Framework_Graphics_SkinnedEffect* this__, float value);
extern /* public sealed */ Microsoft_Xna_Framework_Graphics_DirectionalLight* Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_DirectionalLight0(Microsoft_Xna_Framework_Graphics_SkinnedEffect* this__);
extern /* public sealed */ Microsoft_Xna_Framework_Graphics_DirectionalLight* Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_DirectionalLight1(Microsoft_Xna_Framework_Graphics_SkinnedEffect* this__);
extern /* public sealed */ Microsoft_Xna_Framework_Graphics_DirectionalLight* Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_DirectionalLight2(Microsoft_Xna_Framework_Graphics_SkinnedEffect* this__);
extern /* private sealed */ bool Microsoft_Xna_Framework_Graphics_SkinnedEffect_Microsoft_Xna_Framework_Graphics_IEffectLights_get_LightingEnabled(Microsoft_Xna_Framework_Graphics_SkinnedEffect* this__);
extern /* private sealed */ void Microsoft_Xna_Framework_Graphics_SkinnedEffect_Microsoft_Xna_Framework_Graphics_IEffectLights_set_LightingEnabled__System_Boolean(Microsoft_Xna_Framework_Graphics_SkinnedEffect* this__, bool value);
extern /* public sealed */ void Microsoft_Xna_Framework_Graphics_SkinnedEffect_EnableDefaultLighting(Microsoft_Xna_Framework_Graphics_SkinnedEffect* this__);
extern /* internal override */ void Microsoft_Xna_Framework_Graphics_SkinnedEffect_MgrtApply(Microsoft_Xna_Framework_Graphics_SkinnedEffect* this__);
extern /* public */ void Microsoft_Xna_Framework_Graphics_SkinnedEffect__ctor__Microsoft_Xna_Framework_Graphics_GraphicsDevice(Microsoft_Xna_Framework_Graphics_SkinnedEffect* this__, Microsoft_Xna_Framework_Graphics_GraphicsDevice* device);
extern /* public */ void Microsoft_Xna_Framework_Graphics_SkinnedEffect_set_DiffuseColor__Microsoft_Xna_Framework_Vector3(Microsoft_Xna_Framework_Graphics_SkinnedEffect* this__, Microsoft_Xna_Framework_Vector3 value);
extern /* public */ void Microsoft_Xna_Framework_Graphics_SkinnedEffect_set_Alpha__System_Single(Microsoft_Xna_Framework_Graphics_SkinnedEffect* this__, float value);
extern /* public */ void Microsoft_Xna_Framework_Graphics_SkinnedEffect_set_EmissiveColor__Microsoft_Xna_Framework_Vector3(Microsoft_Xna_Framework_Graphics_SkinnedEffect* this__, Microsoft_Xna_Framework_Vector3 value);
extern /* public */ void Microsoft_Xna_Framework_Graphics_SkinnedEffect_set_SpecularColor__Microsoft_Xna_Framework_Vector3(Microsoft_Xna_Framework_Graphics_SkinnedEffect* this__, Microsoft_Xna_Framework_Vector3 value);
extern /* public */ void Microsoft_Xna_Framework_Graphics_SkinnedEffect_set_SpecularPower__System_Single(Microsoft_Xna_Framework_Graphics_SkinnedEffect* this__, float value);
extern /* public */ void Microsoft_Xna_Framework_Graphics_SkinnedEffect_set_WeightsPerVertex__System_Int32(Microsoft_Xna_Framework_Graphics_SkinnedEffect* this__, int32_t value);
extern /* public */ void Microsoft_Xna_Framework_Graphics_SkinnedEffect_set_Texture__Microsoft_Xna_Framework_Graphics_Texture2D(Microsoft_Xna_Framework_Graphics_SkinnedEffect* this__, Microsoft_Xna_Framework_Graphics_Texture2D* value);
extern /* public */ Microsoft_Xna_Framework_Vector3 Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_DiffuseColor(Microsoft_Xna_Framework_Graphics_SkinnedEffect* this__);
extern /* public */ float Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_Alpha(Microsoft_Xna_Framework_Graphics_SkinnedEffect* this__);
extern /* public */ Microsoft_Xna_Framework_Vector3 Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_EmissiveColor(Microsoft_Xna_Framework_Graphics_SkinnedEffect* this__);
extern /* public */ Microsoft_Xna_Framework_Vector3 Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_SpecularColor(Microsoft_Xna_Framework_Graphics_SkinnedEffect* this__);
extern /* public */ float Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_SpecularPower(Microsoft_Xna_Framework_Graphics_SkinnedEffect* this__);
extern /* public */ Microsoft_Xna_Framework_Graphics_Texture2D* Microsoft_Xna_Framework_Graphics_SkinnedEffect_get_Texture(Microsoft_Xna_Framework_Graphics_SkinnedEffect* this__);
extern /* private */ void Microsoft_Xna_Framework_Graphics_SkinnedEffect_InitTechniques(Microsoft_Xna_Framework_Graphics_SkinnedEffect* this__);

#endif

#ifdef __cplusplus
}
#endif
