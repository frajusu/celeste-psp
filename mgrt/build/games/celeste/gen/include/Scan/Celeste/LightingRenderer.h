// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public class */ typedef struct Celeste_LightingRenderer Celeste_LightingRenderer;
/* private struct */ typedef struct Celeste_LightingRenderer_VertexPositionColorMaskTexture Celeste_LightingRenderer_VertexPositionColorMaskTexture;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef const struct Monocle_Renderer_VTABLE_DECL___ Celeste_LightingRenderer_VTABLE_DECL__;
typedef System_ValueType_VTABLE_DECL__ Celeste_LightingRenderer_VertexPositionColorMaskTexture_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.LightingRenderer

// [1-1-2] Class layout
/* public class */ struct Celeste_LightingRenderer
{
    Celeste_LightingRenderer_VTABLE_DECL__* vptr0__;
    bool Visible;
    System_String* ProfKeyBefore;
    System_String* ProfKeyRender;
    System_String* ProfKeyUpdate;
    Microsoft_Xna_Framework_Color BaseColor;
    float Alpha;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* verts;
    il2c_arraytype(Celeste_LightingRenderer_VertexPositionColorMaskTexture)* resultVerts;
    il2c_arraytype(System_Int32)* indices;
    int32_t vertexCount;
    int32_t indexCount;
    il2c_arraytype(Celeste_VertexLight)* lights;
    Celeste_VertexLight* spotlight;
    bool inSpotlight;
    float nonSpotlightAlphaMultiplier;
    il2c_arraytype(Microsoft_Xna_Framework_Vector3)* angles;
};

// [1-5-2] VTable (Derived from Monocle.Renderer)
extern Celeste_LightingRenderer_VTABLE_DECL__ Celeste_LightingRenderer_VTABLE__;

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_LightingRenderer);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.LightingRenderer

extern Microsoft_Xna_Framework_Graphics_BlendState** Celeste_LightingRenderer_GradientBlendState_HANDLER__(void);
/* public static */ #define Celeste_LightingRenderer_GradientBlendState_REF__ (Celeste_LightingRenderer_GradientBlendState_HANDLER__())

extern Microsoft_Xna_Framework_Graphics_BlendState** Celeste_LightingRenderer_OccludeBlendState_HANDLER__(void);
/* public static */ #define Celeste_LightingRenderer_OccludeBlendState_REF__ (Celeste_LightingRenderer_OccludeBlendState_HANDLER__())

extern int32_t* Celeste_LightingRenderer_TextureSize_HANDLER__(void);
/* public const */ #define Celeste_LightingRenderer_TextureSize_REF__ (Celeste_LightingRenderer_TextureSize_HANDLER__())

extern int32_t* Celeste_LightingRenderer_TextureSplit_HANDLER__(void);
/* public const */ #define Celeste_LightingRenderer_TextureSplit_REF__ (Celeste_LightingRenderer_TextureSplit_HANDLER__())

extern int32_t* Celeste_LightingRenderer_Channels_HANDLER__(void);
/* public const */ #define Celeste_LightingRenderer_Channels_REF__ (Celeste_LightingRenderer_Channels_HANDLER__())

extern int32_t* Celeste_LightingRenderer_Padding_HANDLER__(void);
/* public const */ #define Celeste_LightingRenderer_Padding_REF__ (Celeste_LightingRenderer_Padding_HANDLER__())

extern int32_t* Celeste_LightingRenderer_CircleSegments_HANDLER__(void);
/* public const */ #define Celeste_LightingRenderer_CircleSegments_REF__ (Celeste_LightingRenderer_CircleSegments_HANDLER__())

extern int32_t* Celeste_LightingRenderer_Cells_HANDLER__(void);
/* private const */ #define Celeste_LightingRenderer_Cells_REF__ (Celeste_LightingRenderer_Cells_HANDLER__())

extern int32_t* Celeste_LightingRenderer_MaxLights_HANDLER__(void);
/* private const */ #define Celeste_LightingRenderer_MaxLights_REF__ (Celeste_LightingRenderer_MaxLights_HANDLER__())

extern int32_t* Celeste_LightingRenderer_Radius_HANDLER__(void);
/* private const */ #define Celeste_LightingRenderer_Radius_REF__ (Celeste_LightingRenderer_Radius_HANDLER__())

extern int32_t* Celeste_LightingRenderer_LightRadius_HANDLER__(void);
/* private const */ #define Celeste_LightingRenderer_LightRadius_REF__ (Celeste_LightingRenderer_LightRadius_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.LightingRenderer

extern /* public */ void Celeste_LightingRenderer__ctor(Celeste_LightingRenderer* this__);
extern /* public */ Celeste_VertexLight* Celeste_LightingRenderer_SetSpotlight__Celeste_VertexLight(Celeste_LightingRenderer* this__, Celeste_VertexLight* light);
extern /* public */ void Celeste_LightingRenderer_UnsetSpotlight(Celeste_LightingRenderer* this__);
extern /* public override */ void Celeste_LightingRenderer_Update__Monocle_Scene(Celeste_LightingRenderer* this__, Monocle_Scene* scene);
extern /* public override */ void Celeste_LightingRenderer_BeforeRender__Monocle_Scene(Celeste_LightingRenderer* this__, Monocle_Scene* scene);
extern /* private */ void Celeste_LightingRenderer_ClearDirtyLights__Microsoft_Xna_Framework_Matrix(Celeste_LightingRenderer* this__, Microsoft_Xna_Framework_Matrix matrix);
extern /* private */ void Celeste_LightingRenderer_DrawLightGradients__Microsoft_Xna_Framework_Matrix(Celeste_LightingRenderer* this__, Microsoft_Xna_Framework_Matrix matrix);
extern /* private */ void Celeste_LightingRenderer_DrawLightOccluders__Microsoft_Xna_Framework_Matrix_Celeste_Level(Celeste_LightingRenderer* this__, Microsoft_Xna_Framework_Matrix matrix, Celeste_Level* level);
extern /* private */ Microsoft_Xna_Framework_Color Celeste_LightingRenderer_GetMask__System_Int32_System_Single_System_Single(Celeste_LightingRenderer* this__, int32_t index, float maskOn, float maskOff);
extern /* private */ Microsoft_Xna_Framework_Vector3 Celeste_LightingRenderer_GetCenter__System_Int32(Celeste_LightingRenderer* this__, int32_t index);
extern /* private */ void Celeste_LightingRenderer_StartDrawingPrimitives(Celeste_LightingRenderer* this__);
extern /* private */ void Celeste_LightingRenderer_SetClear__System_Int32(Celeste_LightingRenderer* this__, int32_t index);
extern /* private */ void Celeste_LightingRenderer_SetGradient__System_Int32_System_Single_System_Single(Celeste_LightingRenderer* this__, int32_t index, float startFade, float endFade);
extern /* private */ void Celeste_LightingRenderer_SetOccluder__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2(Celeste_LightingRenderer* this__, Microsoft_Xna_Framework_Vector3 center, Microsoft_Xna_Framework_Color mask, Microsoft_Xna_Framework_Vector2 light, Microsoft_Xna_Framework_Vector2 edgeA, Microsoft_Xna_Framework_Vector2 edgeB);
extern /* private */ void Celeste_LightingRenderer_SetCutout__Microsoft_Xna_Framework_Vector3_Microsoft_Xna_Framework_Color_Microsoft_Xna_Framework_Vector2_System_Single_System_Single_System_Single_System_Single(Celeste_LightingRenderer* this__, Microsoft_Xna_Framework_Vector3 center, Microsoft_Xna_Framework_Color mask, Microsoft_Xna_Framework_Vector2 light, float x, float y, float width, float height);
extern /* private */ void Celeste_LightingRenderer_DrawLight__System_Int32_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Color_System_Single(Celeste_LightingRenderer* this__, int32_t index, Microsoft_Xna_Framework_Vector2 position, Microsoft_Xna_Framework_Color color, float radius);
extern /* public override */ void Celeste_LightingRenderer_Render__Monocle_Scene(Celeste_LightingRenderer* this__, Monocle_Scene* scene);

////////////////////////////////////////////////////////////
// [1] Celeste.LightingRenderer.VertexPositionColorMaskTexture

// [1-1-2] Struct layout
/* private struct */ struct Celeste_LightingRenderer_VertexPositionColorMaskTexture
{
    Microsoft_Xna_Framework_Vector3 Position;
    Microsoft_Xna_Framework_Color Color;
    Microsoft_Xna_Framework_Color Mask;
    Microsoft_Xna_Framework_Vector2 Texcoord;
};

// [1-5-1] VTable (Same as System.ValueType)
#define Celeste_LightingRenderer_VertexPositionColorMaskTexture_VTABLE__ System_ValueType_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_LightingRenderer_VertexPositionColorMaskTexture);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.LightingRenderer.VertexPositionColorMaskTexture

extern Microsoft_Xna_Framework_Graphics_VertexDeclaration** Celeste_LightingRenderer_VertexPositionColorMaskTexture_VertexDeclaration_HANDLER__(void);
/* public static readonly */ #define Celeste_LightingRenderer_VertexPositionColorMaskTexture_VertexDeclaration_REF__ (Celeste_LightingRenderer_VertexPositionColorMaskTexture_VertexDeclaration_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.LightingRenderer.VertexPositionColorMaskTexture

extern /* private sealed */ Microsoft_Xna_Framework_Graphics_VertexDeclaration* Celeste_LightingRenderer_VertexPositionColorMaskTexture_Microsoft_Xna_Framework_Graphics_IVertexType_get_VertexDeclaration(Celeste_LightingRenderer_VertexPositionColorMaskTexture* this__);

#endif

#ifdef __cplusplus
}
#endif
