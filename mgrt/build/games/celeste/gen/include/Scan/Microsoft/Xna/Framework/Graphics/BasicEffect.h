// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Microsoft_Xna_Framework_Graphics_BasicEffect Microsoft_Xna_Framework_Graphics_BasicEffect;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Microsoft_Xna_Framework_Graphics_Effect_VTABLE_DECL___ Microsoft_Xna_Framework_Graphics_BasicEffect_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Microsoft.Xna.Framework.Graphics.BasicEffect

// [1-1-2] Class layout
/* public class */ struct Microsoft_Xna_Framework_Graphics_BasicEffect
{
    Microsoft_Xna_Framework_Graphics_BasicEffect_VTABLE_DECL__* vptr0__;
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
    Microsoft_Xna_Framework_Graphics_DirectionalLight* _light0;
    Microsoft_Xna_Framework_Graphics_DirectionalLight* _light1;
    Microsoft_Xna_Framework_Graphics_DirectionalLight* _light2;
    Microsoft_Xna_Framework_Matrix _World_k__BackingField;
    Microsoft_Xna_Framework_Matrix _View_k__BackingField;
    Microsoft_Xna_Framework_Matrix _Projection_k__BackingField;
    Microsoft_Xna_Framework_Vector3 _DiffuseColor_k__BackingField;
    Microsoft_Xna_Framework_Vector3 _EmissiveColor_k__BackingField;
    Microsoft_Xna_Framework_Vector3 _SpecularColor_k__BackingField;
    float _SpecularPower_k__BackingField;
    float _Alpha_k__BackingField;
    bool _VertexColorEnabled_k__BackingField;
    bool _TextureEnabled_k__BackingField;
    Microsoft_Xna_Framework_Graphics_Texture2D* _Texture_k__BackingField;
    bool _LightingEnabled_k__BackingField;
    bool _PreferPerPixelLighting_k__BackingField;
    Microsoft_Xna_Framework_Vector3 _AmbientLightColor_k__BackingField;
    bool _FogEnabled_k__BackingField;
    Microsoft_Xna_Framework_Vector3 _FogColor_k__BackingField;
    float _FogStart_k__BackingField;
    float _FogEnd_k__BackingField;
};

// [1-5-2] VTable (Derived from Microsoft.Xna.Framework.Graphics.Effect)
extern Microsoft_Xna_Framework_Graphics_BasicEffect_VTABLE_DECL__ Microsoft_Xna_Framework_Graphics_BasicEffect_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Microsoft_Xna_Framework_Graphics_BasicEffect);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Microsoft.Xna.Framework.Graphics.BasicEffect

extern int32_t* Microsoft_Xna_Framework_Graphics_BasicEffect_BlockSize_HANDLER__(void);
/* internal const */ #define Microsoft_Xna_Framework_Graphics_BasicEffect_BlockSize_REF__ (Microsoft_Xna_Framework_Graphics_BasicEffect_BlockSize_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Microsoft.Xna.Framework.Graphics.BasicEffect

extern /* public sealed */ void Microsoft_Xna_Framework_Graphics_BasicEffect_set_World__Microsoft_Xna_Framework_Matrix(Microsoft_Xna_Framework_Graphics_BasicEffect* this__, Microsoft_Xna_Framework_Matrix value);
extern /* public sealed */ Microsoft_Xna_Framework_Matrix Microsoft_Xna_Framework_Graphics_BasicEffect_get_World(Microsoft_Xna_Framework_Graphics_BasicEffect* this__);
extern /* public sealed */ void Microsoft_Xna_Framework_Graphics_BasicEffect_set_View__Microsoft_Xna_Framework_Matrix(Microsoft_Xna_Framework_Graphics_BasicEffect* this__, Microsoft_Xna_Framework_Matrix value);
extern /* public sealed */ Microsoft_Xna_Framework_Matrix Microsoft_Xna_Framework_Graphics_BasicEffect_get_View(Microsoft_Xna_Framework_Graphics_BasicEffect* this__);
extern /* public sealed */ void Microsoft_Xna_Framework_Graphics_BasicEffect_set_Projection__Microsoft_Xna_Framework_Matrix(Microsoft_Xna_Framework_Graphics_BasicEffect* this__, Microsoft_Xna_Framework_Matrix value);
extern /* public sealed */ Microsoft_Xna_Framework_Matrix Microsoft_Xna_Framework_Graphics_BasicEffect_get_Projection(Microsoft_Xna_Framework_Graphics_BasicEffect* this__);
extern /* public sealed */ void Microsoft_Xna_Framework_Graphics_BasicEffect_EnableDefaultLighting(Microsoft_Xna_Framework_Graphics_BasicEffect* this__);
extern /* public sealed */ void Microsoft_Xna_Framework_Graphics_BasicEffect_set_LightingEnabled__System_Boolean(Microsoft_Xna_Framework_Graphics_BasicEffect* this__, bool value);
extern /* public sealed */ bool Microsoft_Xna_Framework_Graphics_BasicEffect_get_LightingEnabled(Microsoft_Xna_Framework_Graphics_BasicEffect* this__);
extern /* public sealed */ Microsoft_Xna_Framework_Graphics_DirectionalLight* Microsoft_Xna_Framework_Graphics_BasicEffect_get_DirectionalLight2(Microsoft_Xna_Framework_Graphics_BasicEffect* this__);
extern /* public sealed */ Microsoft_Xna_Framework_Graphics_DirectionalLight* Microsoft_Xna_Framework_Graphics_BasicEffect_get_DirectionalLight1(Microsoft_Xna_Framework_Graphics_BasicEffect* this__);
extern /* public sealed */ Microsoft_Xna_Framework_Graphics_DirectionalLight* Microsoft_Xna_Framework_Graphics_BasicEffect_get_DirectionalLight0(Microsoft_Xna_Framework_Graphics_BasicEffect* this__);
extern /* public sealed */ void Microsoft_Xna_Framework_Graphics_BasicEffect_set_AmbientLightColor__Microsoft_Xna_Framework_Vector3(Microsoft_Xna_Framework_Graphics_BasicEffect* this__, Microsoft_Xna_Framework_Vector3 value);
extern /* public sealed */ Microsoft_Xna_Framework_Vector3 Microsoft_Xna_Framework_Graphics_BasicEffect_get_AmbientLightColor(Microsoft_Xna_Framework_Graphics_BasicEffect* this__);
extern /* public sealed */ void Microsoft_Xna_Framework_Graphics_BasicEffect_set_FogEnd__System_Single(Microsoft_Xna_Framework_Graphics_BasicEffect* this__, float value);
extern /* public sealed */ float Microsoft_Xna_Framework_Graphics_BasicEffect_get_FogEnd(Microsoft_Xna_Framework_Graphics_BasicEffect* this__);
extern /* public sealed */ void Microsoft_Xna_Framework_Graphics_BasicEffect_set_FogStart__System_Single(Microsoft_Xna_Framework_Graphics_BasicEffect* this__, float value);
extern /* public sealed */ float Microsoft_Xna_Framework_Graphics_BasicEffect_get_FogStart(Microsoft_Xna_Framework_Graphics_BasicEffect* this__);
extern /* public sealed */ void Microsoft_Xna_Framework_Graphics_BasicEffect_set_FogEnabled__System_Boolean(Microsoft_Xna_Framework_Graphics_BasicEffect* this__, bool value);
extern /* public sealed */ bool Microsoft_Xna_Framework_Graphics_BasicEffect_get_FogEnabled(Microsoft_Xna_Framework_Graphics_BasicEffect* this__);
extern /* public sealed */ void Microsoft_Xna_Framework_Graphics_BasicEffect_set_FogColor__Microsoft_Xna_Framework_Vector3(Microsoft_Xna_Framework_Graphics_BasicEffect* this__, Microsoft_Xna_Framework_Vector3 value);
extern /* public sealed */ Microsoft_Xna_Framework_Vector3 Microsoft_Xna_Framework_Graphics_BasicEffect_get_FogColor(Microsoft_Xna_Framework_Graphics_BasicEffect* this__);
extern /* public */ void Microsoft_Xna_Framework_Graphics_BasicEffect_set_TextureEnabled__System_Boolean(Microsoft_Xna_Framework_Graphics_BasicEffect* this__, bool value);
extern /* public */ void Microsoft_Xna_Framework_Graphics_BasicEffect_set_VertexColorEnabled__System_Boolean(Microsoft_Xna_Framework_Graphics_BasicEffect* this__, bool value);
extern /* public */ void Microsoft_Xna_Framework_Graphics_BasicEffect__ctor__Microsoft_Xna_Framework_Graphics_GraphicsDevice(Microsoft_Xna_Framework_Graphics_BasicEffect* this__, Microsoft_Xna_Framework_Graphics_GraphicsDevice* device);
extern /* internal override */ void Microsoft_Xna_Framework_Graphics_BasicEffect_MgrtApply(Microsoft_Xna_Framework_Graphics_BasicEffect* this__);
extern /* public */ void Microsoft_Xna_Framework_Graphics_BasicEffect_set_DiffuseColor__Microsoft_Xna_Framework_Vector3(Microsoft_Xna_Framework_Graphics_BasicEffect* this__, Microsoft_Xna_Framework_Vector3 value);
extern /* public */ void Microsoft_Xna_Framework_Graphics_BasicEffect_set_Alpha__System_Single(Microsoft_Xna_Framework_Graphics_BasicEffect* this__, float value);
extern /* public */ void Microsoft_Xna_Framework_Graphics_BasicEffect_set_SpecularColor__Microsoft_Xna_Framework_Vector3(Microsoft_Xna_Framework_Graphics_BasicEffect* this__, Microsoft_Xna_Framework_Vector3 value);
extern /* public */ void Microsoft_Xna_Framework_Graphics_BasicEffect_set_SpecularPower__System_Single(Microsoft_Xna_Framework_Graphics_BasicEffect* this__, float value);
extern /* private */ void Microsoft_Xna_Framework_Graphics_BasicEffect_InitTechniques(Microsoft_Xna_Framework_Graphics_BasicEffect* this__);
extern /* internal static */ void Microsoft_Xna_Framework_Graphics_BasicEffect_Put__System_Array__System_Single_System_Int32_Microsoft_Xna_Framework_Matrix(il2c_arraytype(System_Single)* b, int32_t at, Microsoft_Xna_Framework_Matrix m);
extern /* internal static */ void Microsoft_Xna_Framework_Graphics_BasicEffect_Put__System_Array__System_Single_System_Int32_Microsoft_Xna_Framework_Vector3(il2c_arraytype(System_Single)* b, int32_t at, Microsoft_Xna_Framework_Vector3 v);
extern /* public */ Microsoft_Xna_Framework_Vector3 Microsoft_Xna_Framework_Graphics_BasicEffect_get_DiffuseColor(Microsoft_Xna_Framework_Graphics_BasicEffect* this__);
extern /* public */ float Microsoft_Xna_Framework_Graphics_BasicEffect_get_Alpha(Microsoft_Xna_Framework_Graphics_BasicEffect* this__);
extern /* public */ Microsoft_Xna_Framework_Vector3 Microsoft_Xna_Framework_Graphics_BasicEffect_get_EmissiveColor(Microsoft_Xna_Framework_Graphics_BasicEffect* this__);
extern /* public */ Microsoft_Xna_Framework_Vector3 Microsoft_Xna_Framework_Graphics_BasicEffect_get_SpecularColor(Microsoft_Xna_Framework_Graphics_BasicEffect* this__);
extern /* public */ float Microsoft_Xna_Framework_Graphics_BasicEffect_get_SpecularPower(Microsoft_Xna_Framework_Graphics_BasicEffect* this__);
extern /* public */ bool Microsoft_Xna_Framework_Graphics_BasicEffect_get_TextureEnabled(Microsoft_Xna_Framework_Graphics_BasicEffect* this__);
extern /* public */ Microsoft_Xna_Framework_Graphics_Texture2D* Microsoft_Xna_Framework_Graphics_BasicEffect_get_Texture(Microsoft_Xna_Framework_Graphics_BasicEffect* this__);
extern /* public */ bool Microsoft_Xna_Framework_Graphics_BasicEffect_get_VertexColorEnabled(Microsoft_Xna_Framework_Graphics_BasicEffect* this__);
extern /* internal static */ void Microsoft_Xna_Framework_Graphics_BasicEffect_PutFog__System_Array__System_Single_Microsoft_Xna_Framework_Matrix_System_Single_System_Single(il2c_arraytype(System_Single)* b, Microsoft_Xna_Framework_Matrix worldView, float fogStart, float fogEnd);
extern /* internal static */ void Microsoft_Xna_Framework_Graphics_BasicEffect_PutLight__System_Array__System_Single_System_Int32_Microsoft_Xna_Framework_Graphics_DirectionalLight(il2c_arraytype(System_Single)* b, int32_t index, Microsoft_Xna_Framework_Graphics_DirectionalLight* light);
extern /* public */ void Microsoft_Xna_Framework_Graphics_BasicEffect_set_EmissiveColor__Microsoft_Xna_Framework_Vector3(Microsoft_Xna_Framework_Graphics_BasicEffect* this__, Microsoft_Xna_Framework_Vector3 value);
extern /* public */ void Microsoft_Xna_Framework_Graphics_BasicEffect_set_Texture__Microsoft_Xna_Framework_Graphics_Texture2D(Microsoft_Xna_Framework_Graphics_BasicEffect* this__, Microsoft_Xna_Framework_Graphics_Texture2D* value);

#endif

#ifdef __cplusplus
}
#endif
