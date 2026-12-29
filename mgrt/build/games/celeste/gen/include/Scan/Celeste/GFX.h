// [14-1] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>

#ifdef __cplusplus
extern "C" {
#endif

///////////////////////////////////////////////////////////////////////////
// [14-2] Type pre definitions:

////////////////////////////////////////////////////////////
// [2-1-1] .NET types:

/* public static class */ typedef struct Celeste_GFX Celeste_GFX;

////////////////////////////////////////////////////////////
// [2-1-2] VTable types:

typedef System_Object_VTABLE_DECL__ Celeste_GFX_VTABLE_DECL__;

///////////////////////////////////////////////////////////////////////////
// [14-3] Type body definitions:

#ifdef Scan_DECL_TYPE_BODY__

////////////////////////////////////////////////////////////
// [1] Celeste.GFX

// [1-1-2] Class layout
/* public static class */ struct Celeste_GFX
{
    Celeste_GFX_VTABLE_DECL__* vptr0__;
};

// [1-5-1] VTable (Same as System.Object)
#define Celeste_GFX_VTABLE__ System_Object_VTABLE__

// [1-4] Runtime type information
IL2C_DECLARE_RUNTIME_TYPE(Celeste_GFX);

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.GFX

extern Monocle_Atlas** Celeste_GFX_Game_HANDLER__(void);
/* public static */ #define Celeste_GFX_Game_REF__ (Celeste_GFX_Game_HANDLER__())

extern Monocle_Atlas** Celeste_GFX_Gui_HANDLER__(void);
/* public static */ #define Celeste_GFX_Gui_REF__ (Celeste_GFX_Gui_HANDLER__())

extern Monocle_Atlas** Celeste_GFX_Opening_HANDLER__(void);
/* public static */ #define Celeste_GFX_Opening_REF__ (Celeste_GFX_Opening_HANDLER__())

extern Monocle_Atlas** Celeste_GFX_Misc_HANDLER__(void);
/* public static */ #define Celeste_GFX_Misc_REF__ (Celeste_GFX_Misc_HANDLER__())

extern Monocle_Atlas** Celeste_GFX_Portraits_HANDLER__(void);
/* public static */ #define Celeste_GFX_Portraits_REF__ (Celeste_GFX_Portraits_HANDLER__())

extern Monocle_Atlas** Celeste_GFX_ColorGrades_HANDLER__(void);
/* public static */ #define Celeste_GFX_ColorGrades_REF__ (Celeste_GFX_ColorGrades_HANDLER__())

extern Monocle_VirtualTexture** Celeste_GFX_SplashScreen_HANDLER__(void);
/* public static */ #define Celeste_GFX_SplashScreen_REF__ (Celeste_GFX_SplashScreen_HANDLER__())

extern Monocle_VirtualTexture** Celeste_GFX_magicGlowNoise_HANDLER__(void);
/* private static */ #define Celeste_GFX_magicGlowNoise_REF__ (Celeste_GFX_magicGlowNoise_HANDLER__())

extern Microsoft_Xna_Framework_Graphics_Effect** Celeste_GFX_FxMountain_HANDLER__(void);
/* public static */ #define Celeste_GFX_FxMountain_REF__ (Celeste_GFX_FxMountain_HANDLER__())

extern Microsoft_Xna_Framework_Graphics_Effect** Celeste_GFX_FxDistort_HANDLER__(void);
/* public static */ #define Celeste_GFX_FxDistort_REF__ (Celeste_GFX_FxDistort_HANDLER__())

extern Microsoft_Xna_Framework_Graphics_Effect** Celeste_GFX_FxGlitch_HANDLER__(void);
/* public static */ #define Celeste_GFX_FxGlitch_REF__ (Celeste_GFX_FxGlitch_HANDLER__())

extern Microsoft_Xna_Framework_Graphics_Effect** Celeste_GFX_FxGaussianBlur_HANDLER__(void);
/* public static */ #define Celeste_GFX_FxGaussianBlur_REF__ (Celeste_GFX_FxGaussianBlur_HANDLER__())

extern Microsoft_Xna_Framework_Graphics_Effect** Celeste_GFX_FxPrimitive_HANDLER__(void);
/* public static */ #define Celeste_GFX_FxPrimitive_REF__ (Celeste_GFX_FxPrimitive_HANDLER__())

extern Microsoft_Xna_Framework_Graphics_Effect** Celeste_GFX_FxDust_HANDLER__(void);
/* public static */ #define Celeste_GFX_FxDust_REF__ (Celeste_GFX_FxDust_HANDLER__())

extern Microsoft_Xna_Framework_Graphics_Effect** Celeste_GFX_FxDither_HANDLER__(void);
/* public static */ #define Celeste_GFX_FxDither_REF__ (Celeste_GFX_FxDither_HANDLER__())

extern Microsoft_Xna_Framework_Graphics_Effect** Celeste_GFX_FxMagicGlow_HANDLER__(void);
/* public static */ #define Celeste_GFX_FxMagicGlow_REF__ (Celeste_GFX_FxMagicGlow_HANDLER__())

extern Microsoft_Xna_Framework_Graphics_Effect** Celeste_GFX_FxMirrors_HANDLER__(void);
/* public static */ #define Celeste_GFX_FxMirrors_REF__ (Celeste_GFX_FxMirrors_HANDLER__())

extern Microsoft_Xna_Framework_Graphics_Effect** Celeste_GFX_FxColorGrading_HANDLER__(void);
/* public static */ #define Celeste_GFX_FxColorGrading_REF__ (Celeste_GFX_FxColorGrading_HANDLER__())

extern Microsoft_Xna_Framework_Graphics_BasicEffect** Celeste_GFX_FxDebug_HANDLER__(void);
/* public static */ #define Celeste_GFX_FxDebug_REF__ (Celeste_GFX_FxDebug_HANDLER__())

extern Microsoft_Xna_Framework_Graphics_Effect** Celeste_GFX_FxTexture_HANDLER__(void);
/* public static */ #define Celeste_GFX_FxTexture_REF__ (Celeste_GFX_FxTexture_HANDLER__())

extern Microsoft_Xna_Framework_Graphics_Effect** Celeste_GFX_FxLighting_HANDLER__(void);
/* public static */ #define Celeste_GFX_FxLighting_REF__ (Celeste_GFX_FxLighting_HANDLER__())

extern Monocle_SpriteBank** Celeste_GFX_SpriteBank_HANDLER__(void);
/* public static */ #define Celeste_GFX_SpriteBank_REF__ (Celeste_GFX_SpriteBank_HANDLER__())

extern Monocle_SpriteBank** Celeste_GFX_GuiSpriteBank_HANDLER__(void);
/* public static */ #define Celeste_GFX_GuiSpriteBank_REF__ (Celeste_GFX_GuiSpriteBank_HANDLER__())

extern Monocle_SpriteBank** Celeste_GFX_PortraitsSpriteBank_HANDLER__(void);
/* public static */ #define Celeste_GFX_PortraitsSpriteBank_REF__ (Celeste_GFX_PortraitsSpriteBank_HANDLER__())

extern System_Xml_XmlDocument** Celeste_GFX_completeScreensXml_HANDLER__(void);
/* private static */ #define Celeste_GFX_completeScreensXml_REF__ (Celeste_GFX_completeScreensXml_HANDLER__())

extern Celeste_AnimatedTilesBank** Celeste_GFX_AnimatedTilesBank_HANDLER__(void);
/* public static */ #define Celeste_GFX_AnimatedTilesBank_REF__ (Celeste_GFX_AnimatedTilesBank_HANDLER__())

extern Monocle_Tileset** Celeste_GFX_SceneryTiles_HANDLER__(void);
/* public static */ #define Celeste_GFX_SceneryTiles_REF__ (Celeste_GFX_SceneryTiles_HANDLER__())

extern Celeste_Autotiler** Celeste_GFX_BGAutotiler_HANDLER__(void);
/* public static */ #define Celeste_GFX_BGAutotiler_REF__ (Celeste_GFX_BGAutotiler_HANDLER__())

extern Celeste_Autotiler** Celeste_GFX_FGAutotiler_HANDLER__(void);
/* public static */ #define Celeste_GFX_FGAutotiler_REF__ (Celeste_GFX_FGAutotiler_HANDLER__())

extern float* Celeste_GFX_PortraitSize_HANDLER__(void);
/* public const */ #define Celeste_GFX_PortraitSize_REF__ (Celeste_GFX_PortraitSize_HANDLER__())

extern Microsoft_Xna_Framework_Graphics_BlendState** Celeste_GFX_Subtract_HANDLER__(void);
/* public static readonly */ #define Celeste_GFX_Subtract_REF__ (Celeste_GFX_Subtract_HANDLER__())

extern Microsoft_Xna_Framework_Graphics_BlendState** Celeste_GFX_DestinationTransparencySubtract_HANDLER__(void);
/* public static readonly */ #define Celeste_GFX_DestinationTransparencySubtract_REF__ (Celeste_GFX_DestinationTransparencySubtract_HANDLER__())

extern bool* Celeste_GFX__Loaded_k__BackingField_HANDLER__(void);
/* private static */ #define Celeste_GFX__Loaded_k__BackingField_REF__ (Celeste_GFX__Loaded_k__BackingField_HANDLER__())

extern bool* Celeste_GFX__DataLoaded_k__BackingField_HANDLER__(void);
/* private static */ #define Celeste_GFX__DataLoaded_k__BackingField_REF__ (Celeste_GFX__DataLoaded_k__BackingField_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.GFX

extern /* public static sealed */ Monocle_VirtualTexture* Celeste_GFX_get_MagicGlowNoise(void);
extern /* public static sealed */ void Celeste_GFX_set_MagicGlowNoise__Monocle_VirtualTexture(Monocle_VirtualTexture* value);
extern /* public static sealed */ System_Xml_XmlDocument* Celeste_GFX_get_CompleteScreensXml(void);
extern /* public static sealed */ bool Celeste_GFX_get_Loaded(void);
extern /* private static sealed */ void Celeste_GFX_set_Loaded__System_Boolean(bool value);
extern /* public static sealed */ bool Celeste_GFX_get_DataLoaded(void);
extern /* private static sealed */ void Celeste_GFX_set_DataLoaded__System_Boolean(bool value);
extern /* public static sealed */ void Celeste_GFX_Load(void);
extern /* public static sealed */ void Celeste_GFX_LoadData(void);
extern /* public static sealed */ void Celeste_GFX_Unload(void);
extern /* public static sealed */ void Celeste_GFX_UnloadData(void);
extern /* public static sealed */ void Celeste_GFX_LoadEffects(void);
extern /* public static sealed */ Microsoft_Xna_Framework_Graphics_Effect* Celeste_GFX_LoadFx__System_String(System_String* name);
extern /* public static sealed */ void Celeste_GFX_DrawVertices_VertexPositionColor___Microsoft_Xna_Framework_Matrix_System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColor_System_Int32_Microsoft_Xna_Framework_Graphics_Effect_Microsoft_Xna_Framework_Graphics_BlendState(Microsoft_Xna_Framework_Matrix matrix, il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* vertices, int32_t vertexCount, Microsoft_Xna_Framework_Graphics_Effect* effect, Microsoft_Xna_Framework_Graphics_BlendState* blendState);
extern /* public static sealed */ void Celeste_GFX_DrawVertices_VertexPositionColorTexture___Microsoft_Xna_Framework_Matrix_System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture_System_Int32_Microsoft_Xna_Framework_Graphics_Effect_Microsoft_Xna_Framework_Graphics_BlendState(Microsoft_Xna_Framework_Matrix matrix, il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture)* vertices, int32_t vertexCount, Microsoft_Xna_Framework_Graphics_Effect* effect, Microsoft_Xna_Framework_Graphics_BlendState* blendState);

#endif

#ifdef __cplusplus
}
#endif
