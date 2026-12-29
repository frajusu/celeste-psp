// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Console.h>
#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.GFX

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.GFX

extern Monocle_VirtualTexture** Celeste_GFX_magicGlowNoise_HANDLER__(void);
/* private static */ #define Celeste_GFX_magicGlowNoise_REF__ (Celeste_GFX_magicGlowNoise_HANDLER__())

extern System_Xml_XmlDocument** Celeste_GFX_completeScreensXml_HANDLER__(void);
/* private static */ #define Celeste_GFX_completeScreensXml_REF__ (Celeste_GFX_completeScreensXml_HANDLER__())

extern bool* Celeste_GFX__Loaded_k__BackingField_HANDLER__(void);
/* private static */ #define Celeste_GFX__Loaded_k__BackingField_REF__ (Celeste_GFX__Loaded_k__BackingField_HANDLER__())

extern bool* Celeste_GFX__DataLoaded_k__BackingField_HANDLER__(void);
/* private static */ #define Celeste_GFX__DataLoaded_k__BackingField_REF__ (Celeste_GFX__DataLoaded_k__BackingField_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.GFX

extern /* private static sealed */ void Celeste_GFX_set_Loaded__System_Boolean(bool value);
extern /* private static sealed */ void Celeste_GFX_set_DataLoaded__System_Boolean(bool value);
static void Celeste_GFX__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_GFX_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_GFX_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_Atlas* Game;
    Monocle_Atlas* Gui;
    Monocle_Atlas* Opening;
    Monocle_Atlas* Misc;
    Monocle_Atlas* Portraits;
    Monocle_Atlas* ColorGrades;
    Monocle_VirtualTexture* SplashScreen;
    Monocle_VirtualTexture* magicGlowNoise;
    Microsoft_Xna_Framework_Graphics_Effect* FxMountain;
    Microsoft_Xna_Framework_Graphics_Effect* FxDistort;
    Microsoft_Xna_Framework_Graphics_Effect* FxGlitch;
    Microsoft_Xna_Framework_Graphics_Effect* FxGaussianBlur;
    Microsoft_Xna_Framework_Graphics_Effect* FxPrimitive;
    Microsoft_Xna_Framework_Graphics_Effect* FxDust;
    Microsoft_Xna_Framework_Graphics_Effect* FxDither;
    Microsoft_Xna_Framework_Graphics_Effect* FxMagicGlow;
    Microsoft_Xna_Framework_Graphics_Effect* FxMirrors;
    Microsoft_Xna_Framework_Graphics_Effect* FxColorGrading;
    Microsoft_Xna_Framework_Graphics_BasicEffect* FxDebug;
    Microsoft_Xna_Framework_Graphics_Effect* FxTexture;
    Microsoft_Xna_Framework_Graphics_Effect* FxLighting;
    Monocle_SpriteBank* SpriteBank;
    Monocle_SpriteBank* GuiSpriteBank;
    Monocle_SpriteBank* PortraitsSpriteBank;
    System_Xml_XmlDocument* completeScreensXml;
    Celeste_AnimatedTilesBank* AnimatedTilesBank;
    Monocle_Tileset* SceneryTiles;
    Celeste_Autotiler* BGAutotiler;
    Celeste_Autotiler* FGAutotiler;
    Microsoft_Xna_Framework_Graphics_BlendState* Subtract;
    Microsoft_Xna_Framework_Graphics_BlendState* DestinationTransparencySubtract;
} Celeste_GFX_STATIC_FIELDS__ = { NULL, 31, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static float Celeste_GFX_PortraitSize = 0.0f;
static bool Celeste_GFX__Loaded_k__BackingField = false;
static bool Celeste_GFX__DataLoaded_k__BackingField = false;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_GFX__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_GFX_TYPE_INITIALIZER_INFORMATION__, &Celeste_GFX_STATIC_FIELDS__, Celeste_GFX__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Monocle_Atlas** Celeste_GFX_Game_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_GFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_GFX__TryIntialize__();
    }
    return &Celeste_GFX_STATIC_FIELDS__.Game;
}

Monocle_Atlas** Celeste_GFX_Gui_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_GFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_GFX__TryIntialize__();
    }
    return &Celeste_GFX_STATIC_FIELDS__.Gui;
}

Monocle_Atlas** Celeste_GFX_Opening_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_GFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_GFX__TryIntialize__();
    }
    return &Celeste_GFX_STATIC_FIELDS__.Opening;
}

Monocle_Atlas** Celeste_GFX_Misc_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_GFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_GFX__TryIntialize__();
    }
    return &Celeste_GFX_STATIC_FIELDS__.Misc;
}

Monocle_Atlas** Celeste_GFX_Portraits_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_GFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_GFX__TryIntialize__();
    }
    return &Celeste_GFX_STATIC_FIELDS__.Portraits;
}

Monocle_Atlas** Celeste_GFX_ColorGrades_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_GFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_GFX__TryIntialize__();
    }
    return &Celeste_GFX_STATIC_FIELDS__.ColorGrades;
}

Monocle_VirtualTexture** Celeste_GFX_SplashScreen_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_GFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_GFX__TryIntialize__();
    }
    return &Celeste_GFX_STATIC_FIELDS__.SplashScreen;
}

Monocle_VirtualTexture** Celeste_GFX_magicGlowNoise_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_GFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_GFX__TryIntialize__();
    }
    return &Celeste_GFX_STATIC_FIELDS__.magicGlowNoise;
}

Microsoft_Xna_Framework_Graphics_Effect** Celeste_GFX_FxMountain_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_GFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_GFX__TryIntialize__();
    }
    return &Celeste_GFX_STATIC_FIELDS__.FxMountain;
}

Microsoft_Xna_Framework_Graphics_Effect** Celeste_GFX_FxDistort_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_GFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_GFX__TryIntialize__();
    }
    return &Celeste_GFX_STATIC_FIELDS__.FxDistort;
}

Microsoft_Xna_Framework_Graphics_Effect** Celeste_GFX_FxGlitch_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_GFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_GFX__TryIntialize__();
    }
    return &Celeste_GFX_STATIC_FIELDS__.FxGlitch;
}

Microsoft_Xna_Framework_Graphics_Effect** Celeste_GFX_FxGaussianBlur_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_GFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_GFX__TryIntialize__();
    }
    return &Celeste_GFX_STATIC_FIELDS__.FxGaussianBlur;
}

Microsoft_Xna_Framework_Graphics_Effect** Celeste_GFX_FxPrimitive_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_GFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_GFX__TryIntialize__();
    }
    return &Celeste_GFX_STATIC_FIELDS__.FxPrimitive;
}

Microsoft_Xna_Framework_Graphics_Effect** Celeste_GFX_FxDust_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_GFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_GFX__TryIntialize__();
    }
    return &Celeste_GFX_STATIC_FIELDS__.FxDust;
}

Microsoft_Xna_Framework_Graphics_Effect** Celeste_GFX_FxDither_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_GFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_GFX__TryIntialize__();
    }
    return &Celeste_GFX_STATIC_FIELDS__.FxDither;
}

Microsoft_Xna_Framework_Graphics_Effect** Celeste_GFX_FxMagicGlow_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_GFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_GFX__TryIntialize__();
    }
    return &Celeste_GFX_STATIC_FIELDS__.FxMagicGlow;
}

Microsoft_Xna_Framework_Graphics_Effect** Celeste_GFX_FxMirrors_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_GFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_GFX__TryIntialize__();
    }
    return &Celeste_GFX_STATIC_FIELDS__.FxMirrors;
}

Microsoft_Xna_Framework_Graphics_Effect** Celeste_GFX_FxColorGrading_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_GFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_GFX__TryIntialize__();
    }
    return &Celeste_GFX_STATIC_FIELDS__.FxColorGrading;
}

Microsoft_Xna_Framework_Graphics_BasicEffect** Celeste_GFX_FxDebug_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_GFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_GFX__TryIntialize__();
    }
    return &Celeste_GFX_STATIC_FIELDS__.FxDebug;
}

Microsoft_Xna_Framework_Graphics_Effect** Celeste_GFX_FxTexture_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_GFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_GFX__TryIntialize__();
    }
    return &Celeste_GFX_STATIC_FIELDS__.FxTexture;
}

Microsoft_Xna_Framework_Graphics_Effect** Celeste_GFX_FxLighting_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_GFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_GFX__TryIntialize__();
    }
    return &Celeste_GFX_STATIC_FIELDS__.FxLighting;
}

Monocle_SpriteBank** Celeste_GFX_SpriteBank_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_GFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_GFX__TryIntialize__();
    }
    return &Celeste_GFX_STATIC_FIELDS__.SpriteBank;
}

Monocle_SpriteBank** Celeste_GFX_GuiSpriteBank_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_GFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_GFX__TryIntialize__();
    }
    return &Celeste_GFX_STATIC_FIELDS__.GuiSpriteBank;
}

Monocle_SpriteBank** Celeste_GFX_PortraitsSpriteBank_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_GFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_GFX__TryIntialize__();
    }
    return &Celeste_GFX_STATIC_FIELDS__.PortraitsSpriteBank;
}

System_Xml_XmlDocument** Celeste_GFX_completeScreensXml_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_GFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_GFX__TryIntialize__();
    }
    return &Celeste_GFX_STATIC_FIELDS__.completeScreensXml;
}

Celeste_AnimatedTilesBank** Celeste_GFX_AnimatedTilesBank_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_GFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_GFX__TryIntialize__();
    }
    return &Celeste_GFX_STATIC_FIELDS__.AnimatedTilesBank;
}

Monocle_Tileset** Celeste_GFX_SceneryTiles_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_GFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_GFX__TryIntialize__();
    }
    return &Celeste_GFX_STATIC_FIELDS__.SceneryTiles;
}

Celeste_Autotiler** Celeste_GFX_BGAutotiler_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_GFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_GFX__TryIntialize__();
    }
    return &Celeste_GFX_STATIC_FIELDS__.BGAutotiler;
}

Celeste_Autotiler** Celeste_GFX_FGAutotiler_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_GFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_GFX__TryIntialize__();
    }
    return &Celeste_GFX_STATIC_FIELDS__.FGAutotiler;
}

float* Celeste_GFX_PortraitSize_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_GFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_GFX__TryIntialize__();
    }
    return &Celeste_GFX_PortraitSize;
}

Microsoft_Xna_Framework_Graphics_BlendState** Celeste_GFX_Subtract_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_GFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_GFX__TryIntialize__();
    }
    return &Celeste_GFX_STATIC_FIELDS__.Subtract;
}

Microsoft_Xna_Framework_Graphics_BlendState** Celeste_GFX_DestinationTransparencySubtract_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_GFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_GFX__TryIntialize__();
    }
    return &Celeste_GFX_STATIC_FIELDS__.DestinationTransparencySubtract;
}

bool* Celeste_GFX__Loaded_k__BackingField_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_GFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_GFX__TryIntialize__();
    }
    return &Celeste_GFX__Loaded_k__BackingField;
}

bool* Celeste_GFX__DataLoaded_k__BackingField_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_GFX_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_GFX__TryIntialize__();
    }
    return &Celeste_GFX__DataLoaded_k__BackingField;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.GFX

///////////////////////////////////////
// [3] Celeste.GFX.get_MagicGlowNoise()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_GFX_get_MagicGlowNoise_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    il2c_arraytype(Microsoft_Xna_Framework_Color)* array;
    Monocle_VirtualTexture* stack0_0__;
    System_String* stack0_1__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack0_3__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack0_4__;
    il2c_arraytype(Microsoft_Xna_Framework_Color)* stack1_1__;
    System_Random* stack2_1__;
    System_Random* stack3_1__;
    System_Random* stack4_0__;
} Celeste_GFX_get_MagicGlowNoise_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Monocle_VirtualTexture* Celeste_GFX_get_MagicGlowNoise(void)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int32_t i = 0;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_2__;
    int32_t stack1_0__;
    uintptr_t stack1_2__;
    int32_t stack2_0__;
    float stack2_2__;
    Microsoft_Xna_Framework_Color stack2_3__;
    Microsoft_Xna_Framework_Color stack3_0__;
    float stack3_2__;
    float stack4_1__;
    float stack5_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_GFX_get_MagicGlowNoise_EXECUTION_FRAME__ frame__ =
        { NULL, 9 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_GFX_magicGlowNoise_REF__;
    if (frame__.stack0_0__ != NULL) goto IL_0085;
    frame__.stack0_1__ = Scan_string2791__;
    stack1_0__ = 128;
    stack2_0__ = 128;
    stack3_0__ = Microsoft_Xna_Framework_Color_get_White();
    frame__.stack0_0__ = Monocle_VirtualContent_CreateTexture__System_String_System_Int32_System_Int32_Microsoft_Xna_Framework_Color(frame__.stack0_1__, stack1_0__, stack2_0__, stack3_0__);
    *Celeste_GFX_magicGlowNoise_REF__ = frame__.stack0_0__;
    stack0_2__ = 16384;
    frame__.stack0_3__ = il2c_new_array(Microsoft_Xna_Framework_Color, stack0_2__);
    frame__.stack0_3__ = (il2c_arraytype(Microsoft_Xna_Framework_Color)*)frame__.stack0_3__;
    frame__.array = frame__.stack0_3__;
    stack0_2__ = 0;
    i = stack0_2__;
    goto IL_006f;
IL_003c:
    frame__.stack0_3__ = frame__.array;
    stack1_0__ = i;
    frame__.stack2_1__ = *Monocle_Calc_Random_REF__;
    stack2_2__ = Monocle_Calc_NextFloat__System_Random(frame__.stack2_1__);
    frame__.stack3_1__ = *Monocle_Calc_Random_REF__;
    stack3_2__ = Monocle_Calc_NextFloat__System_Random(frame__.stack3_1__);
    frame__.stack4_0__ = *Monocle_Calc_Random_REF__;
    stack4_1__ = Monocle_Calc_NextFloat__System_Random(frame__.stack4_0__);
    stack5_0__ = 0.0f;
    memset(&stack2_3__, 0x00, sizeof(Microsoft_Xna_Framework_Color));
    Microsoft_Xna_Framework_Color__ctor__System_Single_System_Single_System_Single_System_Single(&stack2_3__, stack2_2__, stack3_2__, stack4_1__, stack5_0__);
    il2c_array_item(frame__.stack0_3__, Microsoft_Xna_Framework_Color, stack1_0__) = stack2_3__;
    stack0_2__ = i;
    stack1_0__ = 1;
    stack0_2__ = stack0_2__ + stack1_0__;
    i = stack0_2__;
IL_006f:
    stack0_2__ = i;
    frame__.stack1_1__ = frame__.array;
    stack1_2__ = (uintptr_t)frame__.stack1_1__->Length;
    stack1_0__ = (int32_t)stack1_2__;
    if (stack0_2__ < stack1_0__) goto IL_003c;
    frame__.stack0_0__ = *Celeste_GFX_magicGlowNoise_REF__;
    frame__.stack0_4__ = Monocle_VirtualTexture_get_Texture(frame__.stack0_0__);
    frame__.stack1_1__ = frame__.array;
    Microsoft_Xna_Framework_Graphics_Texture2D_SetData_Color___System_Array__Microsoft_Xna_Framework_Color(frame__.stack0_4__, frame__.stack1_1__);
IL_0085:
    frame__.stack0_0__ = *Celeste_GFX_magicGlowNoise_REF__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.GFX.set_MagicGlowNoise(Monocle.VirtualTexture)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_GFX_set_MagicGlowNoise__Monocle_VirtualTexture_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_GFX_set_MagicGlowNoise__Monocle_VirtualTexture_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_GFX_set_MagicGlowNoise__Monocle_VirtualTexture(Monocle_VirtualTexture* value)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_GFX_set_MagicGlowNoise__Monocle_VirtualTexture_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2792__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.GFX.get_CompleteScreensXml()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_GFX_get_CompleteScreensXml_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Xml_XmlDocument* stack0_0__;
    System_String* stack0_1__;
    System_String* stack1_0__;
} Celeste_GFX_get_CompleteScreensXml_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

System_Xml_XmlDocument* Celeste_GFX_get_CompleteScreensXml(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_GFX_get_CompleteScreensXml_EXECUTION_FRAME__ frame__ =
        { NULL, 3 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_GFX_completeScreensXml_REF__;
    if (frame__.stack0_0__ != NULL) goto IL_0020;
    frame__.stack0_1__ = Scan_string1427__;
    frame__.stack1_0__ = Scan_string2793__;
    frame__.stack0_1__ = System_IO_Path_Combine__System_String_System_String(frame__.stack0_1__, frame__.stack1_0__);
    frame__.stack0_0__ = Monocle_Calc_LoadContentXML__System_String(frame__.stack0_1__);
    *Celeste_GFX_completeScreensXml_REF__ = frame__.stack0_0__;
IL_0020:
    frame__.stack0_0__ = *Celeste_GFX_completeScreensXml_REF__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.GFX.get_Loaded()

//-------------------
// [3-2] Function body:

bool Celeste_GFX_get_Loaded(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = *Celeste_GFX__Loaded_k__BackingField_REF__;
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.GFX.set_Loaded(System.Boolean)

//-------------------
// [3-2] Function body:

void Celeste_GFX_set_Loaded__System_Boolean(bool value)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = value;
    *Celeste_GFX__Loaded_k__BackingField_REF__ = stack0_0__;
    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.GFX.get_DataLoaded()

//-------------------
// [3-2] Function body:

bool Celeste_GFX_get_DataLoaded(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = *Celeste_GFX__DataLoaded_k__BackingField_REF__;
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.GFX.set_DataLoaded(System.Boolean)

//-------------------
// [3-2] Function body:

void Celeste_GFX_set_DataLoaded__System_Boolean(bool value)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = value;
    *Celeste_GFX__DataLoaded_k__BackingField_REF__ = stack0_0__;
    il2c_return();
}

///////////////////////////////////////
// [3] Celeste.GFX.Load()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_GFX_Load_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Diagnostics_Stopwatch* stopwatch;
    System_Diagnostics_Stopwatch* stack0_1__;
    System_String* stack0_2__;
    Monocle_Atlas* stack0_3__;
    Monocle_SpriteBank* stack0_4__;
    Monocle_MTexture* stack0_5__;
    System_String* stack1_0__;
    Monocle_MTexture* stack1_2__;
    System_Diagnostics_Stopwatch* stack1_3__;
    System_String* stack2_0__;
} Celeste_GFX_Load_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_GFX_Load(void)
{
    //-------------------
    // [3-3] Local variables (!objref):

    int64_t local1__ = 0LL;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_0__;
    int32_t stack0_6__;
    int32_t stack1_1__;
    int64_t stack1_4__;
    int64_t* stack1_5__;
    int32_t stack2_1__;
    int32_t stack3_0__;
    int32_t stack4_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_GFX_Load_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = Celeste_GFX_get_Loaded();
    if (stack0_0__ != false) goto IL_011b;
    frame__.stack0_1__ = System_Diagnostics_Stopwatch_StartNew();
    frame__.stopwatch = frame__.stack0_1__;
    frame__.stack0_2__ = Scan_string1427__;
    frame__.stack1_0__ = Scan_string1428__;
    frame__.stack2_0__ = Scan_string2794__;
    frame__.stack0_2__ = System_IO_Path_Combine__System_String_System_String_System_String(frame__.stack0_2__, frame__.stack1_0__, frame__.stack2_0__);
    stack1_1__ = 5;
    frame__.stack0_3__ = Monocle_Atlas_FromAtlas__System_String_Monocle_Atlas_AtlasDataFormat(frame__.stack0_2__, (Monocle_Atlas_AtlasDataFormat)stack1_1__);
    *Celeste_GFX_Game_REF__ = frame__.stack0_3__;
    frame__.stack0_2__ = Scan_string1427__;
    frame__.stack1_0__ = Scan_string1428__;
    frame__.stack2_0__ = Scan_string2795__;
    frame__.stack0_2__ = System_IO_Path_Combine__System_String_System_String_System_String(frame__.stack0_2__, frame__.stack1_0__, frame__.stack2_0__);
    stack1_1__ = 5;
    frame__.stack0_3__ = Monocle_Atlas_FromAtlas__System_String_Monocle_Atlas_AtlasDataFormat(frame__.stack0_2__, (Monocle_Atlas_AtlasDataFormat)stack1_1__);
    *Celeste_GFX_Gui_REF__ = frame__.stack0_3__;
    frame__.stack0_3__ = *Celeste_GFX_Gui_REF__;
    frame__.stack1_0__ = Scan_string1427__;
    frame__.stack2_0__ = Scan_string2796__;
    frame__.stack1_0__ = System_IO_Path_Combine__System_String_System_String(frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_4__ = il2c_get_uninitialized_object(Monocle_SpriteBank);
    Monocle_SpriteBank__ctor__Monocle_Atlas_System_String(frame__.stack0_4__, frame__.stack0_3__, frame__.stack1_0__);
    *Celeste_GFX_GuiSpriteBank_REF__ = frame__.stack0_4__;
    frame__.stack0_2__ = Scan_string1427__;
    frame__.stack1_0__ = Scan_string1428__;
    frame__.stack2_0__ = Scan_string2797__;
    frame__.stack0_2__ = System_IO_Path_Combine__System_String_System_String_System_String(frame__.stack0_2__, frame__.stack1_0__, frame__.stack2_0__);
    stack1_1__ = 6;
    frame__.stack0_3__ = Monocle_Atlas_FromAtlas__System_String_Monocle_Atlas_AtlasDataFormat(frame__.stack0_2__, (Monocle_Atlas_AtlasDataFormat)stack1_1__);
    *Celeste_GFX_Misc_REF__ = frame__.stack0_3__;
    frame__.stack0_2__ = Scan_string1427__;
    frame__.stack1_0__ = Scan_string1428__;
    frame__.stack2_0__ = Scan_string2798__;
    frame__.stack0_2__ = System_IO_Path_Combine__System_String_System_String_System_String(frame__.stack0_2__, frame__.stack1_0__, frame__.stack2_0__);
    stack1_1__ = 6;
    frame__.stack0_3__ = Monocle_Atlas_FromAtlas__System_String_Monocle_Atlas_AtlasDataFormat(frame__.stack0_2__, (Monocle_Atlas_AtlasDataFormat)stack1_1__);
    *Celeste_GFX_Portraits_REF__ = frame__.stack0_3__;
    frame__.stack0_3__ = *Celeste_GFX_Game_REF__;
    frame__.stack1_0__ = Scan_string1778__;
    frame__.stack0_5__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_3__, frame__.stack1_0__);
    *Monocle_Draw_Particle_REF__ = frame__.stack0_5__;
    frame__.stack0_3__ = *Celeste_GFX_Game_REF__;
    frame__.stack1_0__ = Scan_string1779__;
    frame__.stack0_5__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_3__, frame__.stack1_0__);
    stack1_1__ = 1;
    stack2_1__ = 1;
    stack3_0__ = 1;
    stack4_0__ = 1;
    frame__.stack1_2__ = frame__.stack0_5__;
    frame__.stack0_5__ = il2c_get_uninitialized_object(Monocle_MTexture);
    Monocle_MTexture__ctor__Monocle_MTexture_System_Int32_System_Int32_System_Int32_System_Int32(frame__.stack0_5__, frame__.stack1_2__, stack1_1__, stack2_1__, stack3_0__, stack4_0__);
    *Monocle_Draw_Pixel_REF__ = frame__.stack0_5__;
    Celeste_ParticleTypes_Load();
    frame__.stack0_2__ = Scan_string1427__;
    frame__.stack1_0__ = Scan_string2799__;
    frame__.stack0_2__ = System_IO_Path_Combine__System_String_System_String(frame__.stack0_2__, frame__.stack1_0__);
    frame__.stack0_3__ = Monocle_Atlas_FromDirectory__System_String(frame__.stack0_2__);
    *Celeste_GFX_ColorGrades_REF__ = frame__.stack0_3__;
    frame__.stack0_2__ = Scan_string2800__;
    frame__.stack1_3__ = frame__.stopwatch;
    stack1_4__ = System_Diagnostics_Stopwatch_get_ElapsedMilliseconds(frame__.stack1_3__);
    local1__ = stack1_4__;
    stack1_5__ = &local1__;
    frame__.stack1_0__ = System_Int64_ToString(stack1_5__);
    frame__.stack2_0__ = Scan_string748__;
    frame__.stack0_2__ = System_String_Concat__System_String_System_String_System_String(frame__.stack0_2__, frame__.stack1_0__, frame__.stack2_0__);
    System_Console_WriteLine__System_String(frame__.stack0_2__);
IL_011b:
    stack0_6__ = 1;
    Celeste_GFX_set_Loaded__System_Boolean((bool)stack0_6__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.GFX.LoadData()

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_GFX_LoadData_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    return IL2C_FILTER_FINALLY;  // Not matched (will go to finally)
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_GFX_LoadData_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_Diagnostics_Stopwatch* stopwatch;
    System_Collections_IEnumerator* local1__;
    System_Xml_XmlElement* item;
    System_IDisposable* local3__;
    System_Diagnostics_Stopwatch* stack0_1__;
    Monocle_Atlas* stack0_2__;
    Monocle_SpriteBank* stack0_3__;
    System_String* stack0_4__;
    Celeste_Autotiler* stack0_5__;
    Monocle_MTexture* stack0_6__;
    Monocle_Tileset* stack0_7__;
    Celeste_AnimatedTilesBank* stack0_8__;
    System_Xml_XmlDocument* stack0_9__;
    System_Xml_XmlElement* stack0_10__;
    System_Collections_IEnumerator* stack0_11__;
    System_IDisposable* stack0_12__;
    System_Object* stack0_14__;
    System_String* stack1_0__;
    System_Xml_XmlElement* stack1_2__;
    System_Diagnostics_Stopwatch* stack1_3__;
    System_String* stack2_0__;
    System_Xml_XmlElement* stack2_2__;
    System_String* stack3_0__;
    System_Xml_XmlElement* stack3_1__;
    System_String* stack4_1__;
    System_Xml_XmlElement* stack4_2__;
    System_String* stack5_0__;
    Monocle_Atlas* stack5_1__;
    System_Collections_Generic_List_MTexture_* stack5_2__;
    System_String* stack6_1__;
    System_Xml_XmlElement* stack6_2__;
    System_String* stack7_1__;
} Celeste_GFX_LoadData_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_GFX_LoadData(void)
{
    //-------------------
    // [3-3] Local variables (!objref):

    volatile int64_t local4__ = 0LL;

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_0__;
    int32_t stack0_13__;
    int32_t stack1_1__;
    int64_t stack1_4__;
    int64_t* stack1_5__;
    int32_t stack2_1__;
    float stack2_3__;
    Microsoft_Xna_Framework_Vector2 stack3_2__;
    float stack4_0__;
    Microsoft_Xna_Framework_Vector2 stack4_3__;
    Microsoft_Xna_Framework_Vector2 stack6_0__;
    Microsoft_Xna_Framework_Vector2 stack7_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_GFX_LoadData_EXECUTION_FRAME__ frame__ =
        { NULL, 32 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = Celeste_GFX_get_DataLoaded();
    if (stack0_0__ != false) goto IL_01c5;
    frame__.stack0_1__ = System_Diagnostics_Stopwatch_StartNew();
    frame__.stopwatch = frame__.stack0_1__;
    frame__.stack0_2__ = *Celeste_GFX_Portraits_REF__;
    frame__.stack1_0__ = Scan_string1427__;
    frame__.stack2_0__ = Scan_string2801__;
    frame__.stack1_0__ = System_IO_Path_Combine__System_String_System_String(frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_3__ = il2c_get_uninitialized_object(Monocle_SpriteBank);
    Monocle_SpriteBank__ctor__Monocle_Atlas_System_String(frame__.stack0_3__, frame__.stack0_2__, frame__.stack1_0__);
    *Celeste_GFX_PortraitsSpriteBank_REF__ = frame__.stack0_3__;
    frame__.stack0_2__ = *Celeste_GFX_Game_REF__;
    frame__.stack1_0__ = Scan_string1427__;
    frame__.stack2_0__ = Scan_string2802__;
    frame__.stack1_0__ = System_IO_Path_Combine__System_String_System_String(frame__.stack1_0__, frame__.stack2_0__);
    frame__.stack0_3__ = il2c_get_uninitialized_object(Monocle_SpriteBank);
    Monocle_SpriteBank__ctor__Monocle_Atlas_System_String(frame__.stack0_3__, frame__.stack0_2__, frame__.stack1_0__);
    *Celeste_GFX_SpriteBank_REF__ = frame__.stack0_3__;
    frame__.stack0_4__ = Scan_string1427__;
    frame__.stack1_0__ = Scan_string2803__;
    frame__.stack0_4__ = System_IO_Path_Combine__System_String_System_String(frame__.stack0_4__, frame__.stack1_0__);
    frame__.stack0_5__ = il2c_get_uninitialized_object(Celeste_Autotiler);
    Celeste_Autotiler__ctor__System_String(frame__.stack0_5__, frame__.stack0_4__);
    *Celeste_GFX_BGAutotiler_REF__ = frame__.stack0_5__;
    frame__.stack0_4__ = Scan_string1427__;
    frame__.stack1_0__ = Scan_string2804__;
    frame__.stack0_4__ = System_IO_Path_Combine__System_String_System_String(frame__.stack0_4__, frame__.stack1_0__);
    frame__.stack0_5__ = il2c_get_uninitialized_object(Celeste_Autotiler);
    Celeste_Autotiler__ctor__System_String(frame__.stack0_5__, frame__.stack0_4__);
    *Celeste_GFX_FGAutotiler_REF__ = frame__.stack0_5__;
    frame__.stack0_2__ = *Celeste_GFX_Game_REF__;
    frame__.stack1_0__ = Scan_string2805__;
    frame__.stack0_6__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_2__, frame__.stack1_0__);
    stack1_1__ = 8;
    stack2_1__ = 8;
    frame__.stack0_7__ = il2c_get_uninitialized_object(Monocle_Tileset);
    Monocle_Tileset__ctor__Monocle_MTexture_System_Int32_System_Int32(frame__.stack0_7__, frame__.stack0_6__, stack1_1__, stack2_1__);
    *Celeste_GFX_SceneryTiles_REF__ = frame__.stack0_7__;
    Celeste_PlayerSprite_ClearFramesMetadata();
    frame__.stack0_4__ = Scan_string2806__;
    Celeste_PlayerSprite_CreateFramesMetadata__System_String(frame__.stack0_4__);
    frame__.stack0_4__ = Scan_string2807__;
    Celeste_PlayerSprite_CreateFramesMetadata__System_String(frame__.stack0_4__);
    frame__.stack0_4__ = Scan_string1151__;
    Celeste_PlayerSprite_CreateFramesMetadata__System_String(frame__.stack0_4__);
    frame__.stack0_4__ = Scan_string2808__;
    Celeste_PlayerSprite_CreateFramesMetadata__System_String(frame__.stack0_4__);
    frame__.stack0_4__ = Scan_string2809__;
    Celeste_PlayerSprite_CreateFramesMetadata__System_String(frame__.stack0_4__);
    frame__.stack0_3__ = *Celeste_GFX_GuiSpriteBank_REF__;
    Monocle_SpriteBank_ReleaseXml(frame__.stack0_3__);
    frame__.stack0_3__ = *Celeste_GFX_SpriteBank_REF__;
    Monocle_SpriteBank_ReleaseXml(frame__.stack0_3__);
    frame__.stack0_8__ = il2c_get_uninitialized_object(Celeste_AnimatedTilesBank);
    Celeste_AnimatedTilesBank__ctor(frame__.stack0_8__);
    *Celeste_GFX_AnimatedTilesBank_REF__ = frame__.stack0_8__;
    frame__.stack0_4__ = Scan_string1427__;
    frame__.stack1_0__ = Scan_string2810__;
    frame__.stack0_4__ = System_IO_Path_Combine__System_String_System_String(frame__.stack0_4__, frame__.stack1_0__);
    frame__.stack0_9__ = Monocle_Calc_LoadContentXML__System_String(frame__.stack0_4__);
    frame__.stack1_0__ = Scan_string2811__;
    frame__.stack0_10__ = frame__.stack0_9__->vptr0__->get_Item__System_String((System_Xml_XmlNode*)frame__.stack0_9__, frame__.stack1_0__);
    frame__.stack0_11__ = System_Xml_XmlNode_GetEnumerator((System_Xml_XmlNode*)frame__.stack0_10__);
    frame__.local1__ = frame__.stack0_11__;
    il2c_try(nest0, Celeste_GFX_LoadData_ExceptionFilter0__)
    {
        goto IL_0187;
    IL_0114:
        frame__.stack0_11__ = frame__.local1__;
        frame__.stack0_14__ = frame__.stack0_11__->vptr0__->get_Current(il2c_adjusted_reference(frame__.stack0_11__));
        frame__.stack0_10__ = il2c_castclass(frame__.stack0_14__, System_Xml_XmlElement);
        frame__.item = frame__.stack0_10__;
        frame__.stack0_10__ = frame__.item;
        if (frame__.stack0_10__ == NULL) goto IL_0187;
        frame__.stack0_8__ = *Celeste_GFX_AnimatedTilesBank_REF__;
        frame__.stack1_2__ = frame__.item;
        frame__.stack2_0__ = Scan_string25__;
        frame__.stack1_0__ = Monocle_Calc_Attr__System_Xml_XmlElement_System_String(frame__.stack1_2__, frame__.stack2_0__);
        frame__.stack2_2__ = frame__.item;
        frame__.stack3_0__ = Scan_string658__;
        stack4_0__ = 0.0f;
        stack2_3__ = Monocle_Calc_AttrFloat__System_Xml_XmlElement_System_String_System_Single(frame__.stack2_2__, frame__.stack3_0__, stack4_0__);
        frame__.stack3_1__ = frame__.item;
        frame__.stack4_1__ = Scan_string2812__;
        frame__.stack5_0__ = Scan_string2813__;
        stack6_0__ = Microsoft_Xna_Framework_Vector2_get_Zero();
        stack3_2__ = Monocle_Calc_AttrVector2__System_Xml_XmlElement_System_String_System_String_Microsoft_Xna_Framework_Vector2(frame__.stack3_1__, frame__.stack4_1__, frame__.stack5_0__, stack6_0__);
        frame__.stack4_2__ = frame__.item;
        frame__.stack5_0__ = Scan_string2814__;
        frame__.stack6_1__ = Scan_string2815__;
        stack7_0__ = Microsoft_Xna_Framework_Vector2_get_Zero();
        stack4_3__ = Monocle_Calc_AttrVector2__System_Xml_XmlElement_System_String_System_String_Microsoft_Xna_Framework_Vector2(frame__.stack4_2__, frame__.stack5_0__, frame__.stack6_1__, stack7_0__);
        frame__.stack5_1__ = *Celeste_GFX_Game_REF__;
        frame__.stack6_2__ = frame__.item;
        frame__.stack7_1__ = Scan_string644__;
        frame__.stack6_1__ = Monocle_Calc_Attr__System_Xml_XmlElement_System_String(frame__.stack6_2__, frame__.stack7_1__);
        frame__.stack5_2__ = Monocle_Atlas_GetAtlasSubtextures__System_String(frame__.stack5_1__, frame__.stack6_1__);
        Celeste_AnimatedTilesBank_Add__System_String_System_Single_Microsoft_Xna_Framework_Vector2_Microsoft_Xna_Framework_Vector2_System_Collections_Generic_List_MTexture_(frame__.stack0_8__, frame__.stack1_0__, stack2_3__, stack3_2__, stack4_3__, frame__.stack5_2__);
    IL_0187:
        frame__.stack0_11__ = frame__.local1__;
        stack0_0__ = frame__.stack0_11__->vptr0__->MoveNext(il2c_adjusted_reference(frame__.stack0_11__));
        if (stack0_0__ != false) goto IL_0114;
        il2c_leave(nest0, 0);
    }
    il2c_finally(nest0)
    {
        frame__.stack0_11__ = frame__.local1__;
        frame__.stack0_12__ = il2c_isinst(frame__.stack0_11__, System_IDisposable);
        frame__.local3__ = frame__.stack0_12__;
        frame__.stack0_12__ = frame__.local3__;
        if (frame__.stack0_12__ == NULL) goto IL_01a1;
        frame__.stack0_12__ = frame__.local3__;
        frame__.stack0_12__->vptr0__->Dispose(il2c_adjusted_reference(frame__.stack0_12__));
    IL_01a1:
        il2c_endfinally(nest0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_01a2);
    }
    il2c_end_try(nest0);
IL_01a2:
    frame__.stack0_4__ = Scan_string2816__;
    frame__.stack1_3__ = frame__.stopwatch;
    stack1_4__ = System_Diagnostics_Stopwatch_get_ElapsedMilliseconds(frame__.stack1_3__);
    local4__ = stack1_4__;
    stack1_5__ = &local4__;
    frame__.stack1_0__ = System_Int64_ToString(stack1_5__);
    frame__.stack2_0__ = Scan_string748__;
    frame__.stack0_4__ = System_String_Concat__System_String_System_String_System_String(frame__.stack0_4__, frame__.stack1_0__, frame__.stack2_0__);
    System_Console_WriteLine__System_String(frame__.stack0_4__);
IL_01c5:
    stack0_13__ = 1;
    Celeste_GFX_set_DataLoaded__System_Boolean((bool)stack0_13__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.GFX.Unload()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_GFX_Unload_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_GFX_Unload_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_GFX_Unload(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_GFX_Unload_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2817__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.GFX.UnloadData()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_GFX_UnloadData_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_GFX_UnloadData_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_GFX_UnloadData(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_GFX_UnloadData_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2818__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.GFX.LoadEffects()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_GFX_LoadEffects_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    Microsoft_Xna_Framework_Graphics_Effect* stack0_1__;
    Microsoft_Xna_Framework_GraphicsDeviceManager* stack0_2__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack0_3__;
    Microsoft_Xna_Framework_Graphics_BasicEffect* stack0_4__;
} Celeste_GFX_LoadEffects_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_GFX_LoadEffects(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_GFX_LoadEffects_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2819__;
    frame__.stack0_1__ = Celeste_GFX_LoadFx__System_String(frame__.stack0_0__);
    *Celeste_GFX_FxMountain_REF__ = frame__.stack0_1__;
    frame__.stack0_0__ = Scan_string2820__;
    frame__.stack0_1__ = Celeste_GFX_LoadFx__System_String(frame__.stack0_0__);
    *Celeste_GFX_FxGaussianBlur_REF__ = frame__.stack0_1__;
    frame__.stack0_0__ = Scan_string2821__;
    frame__.stack0_1__ = Celeste_GFX_LoadFx__System_String(frame__.stack0_0__);
    *Celeste_GFX_FxDistort_REF__ = frame__.stack0_1__;
    frame__.stack0_0__ = Scan_string2822__;
    frame__.stack0_1__ = Celeste_GFX_LoadFx__System_String(frame__.stack0_0__);
    *Celeste_GFX_FxDust_REF__ = frame__.stack0_1__;
    frame__.stack0_0__ = Scan_string2823__;
    frame__.stack0_1__ = Celeste_GFX_LoadFx__System_String(frame__.stack0_0__);
    *Celeste_GFX_FxPrimitive_REF__ = frame__.stack0_1__;
    frame__.stack0_0__ = Scan_string2824__;
    frame__.stack0_1__ = Celeste_GFX_LoadFx__System_String(frame__.stack0_0__);
    *Celeste_GFX_FxDither_REF__ = frame__.stack0_1__;
    frame__.stack0_0__ = Scan_string2825__;
    frame__.stack0_1__ = Celeste_GFX_LoadFx__System_String(frame__.stack0_0__);
    *Celeste_GFX_FxMagicGlow_REF__ = frame__.stack0_1__;
    frame__.stack0_0__ = Scan_string2826__;
    frame__.stack0_1__ = Celeste_GFX_LoadFx__System_String(frame__.stack0_0__);
    *Celeste_GFX_FxMirrors_REF__ = frame__.stack0_1__;
    frame__.stack0_0__ = Scan_string1928__;
    frame__.stack0_1__ = Celeste_GFX_LoadFx__System_String(frame__.stack0_0__);
    *Celeste_GFX_FxColorGrading_REF__ = frame__.stack0_1__;
    frame__.stack0_0__ = Scan_string2827__;
    frame__.stack0_1__ = Celeste_GFX_LoadFx__System_String(frame__.stack0_0__);
    *Celeste_GFX_FxGlitch_REF__ = frame__.stack0_1__;
    frame__.stack0_0__ = Scan_string2828__;
    frame__.stack0_1__ = Celeste_GFX_LoadFx__System_String(frame__.stack0_0__);
    *Celeste_GFX_FxTexture_REF__ = frame__.stack0_1__;
    frame__.stack0_0__ = Scan_string2829__;
    frame__.stack0_1__ = Celeste_GFX_LoadFx__System_String(frame__.stack0_0__);
    *Celeste_GFX_FxLighting_REF__ = frame__.stack0_1__;
    frame__.stack0_2__ = Monocle_Engine_get_Graphics();
    frame__.stack0_3__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_2__);
    frame__.stack0_4__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_Graphics_BasicEffect);
    Microsoft_Xna_Framework_Graphics_BasicEffect__ctor__Microsoft_Xna_Framework_Graphics_GraphicsDevice(frame__.stack0_4__, frame__.stack0_3__);
    *Celeste_GFX_FxDebug_REF__ = frame__.stack0_4__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.GFX.LoadFx(System.String)

//-------------------
// [3-1] Exception filters:

static int16_t Celeste_GFX_LoadFx__System_String_ExceptionFilter0__(System_Exception* ex)
{
    il2c_assert(ex != NULL);
    if (il2c_unlikely__(il2c_isinst__(ex, il2c_typeof(System_Object)))) return 1;
    return IL2C_FILTER_NOMATCH;  // Not matched
}

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_GFX_LoadFx__System_String_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_Effect* local0__;
    System_Object* stack0_0__;
    Monocle_Engine* stack0_1__;
    Microsoft_Xna_Framework_Content_ContentManager* stack0_2__;
    Microsoft_Xna_Framework_Graphics_Effect* stack0_3__;
    Microsoft_Xna_Framework_GraphicsDeviceManager* stack0_4__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack0_5__;
    Microsoft_Xna_Framework_Graphics_BasicEffect* stack0_6__;
    System_String* stack1_0__;
    System_String* stack2_0__;
} Celeste_GFX_LoadFx__System_String_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Graphics_Effect* Celeste_GFX_LoadFx__System_String(System_String* name)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_GFX_LoadFx__System_String_EXECUTION_FRAME__ frame__ =
        { NULL, 10 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    il2c_try(nest0, Celeste_GFX_LoadFx__System_String_ExceptionFilter0__)
    {
        frame__.stack0_1__ = Monocle_Engine_get_Instance();
        frame__.stack0_2__ = Microsoft_Xna_Framework_Game_get_Content((Microsoft_Xna_Framework_Game*)frame__.stack0_1__);
        frame__.stack1_0__ = Scan_string2830__;
        frame__.stack2_0__ = name;
        frame__.stack1_0__ = System_IO_Path_Combine__System_String_System_String(frame__.stack1_0__, frame__.stack2_0__);
        frame__.stack0_3__ = frame__.stack0_2__->vptr0__->Load_Effect___System_String(frame__.stack0_2__, frame__.stack1_0__);
        frame__.local0__ = frame__.stack0_3__;
        il2c_leave(nest0, 0);
    }
    il2c_catch(nest0, 1, frame__.stack0_0__)  // catch (System_Object)
    {
        frame__.stack0_4__ = Monocle_Engine_get_Graphics();
        frame__.stack0_5__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_4__);
        frame__.stack0_6__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_Graphics_BasicEffect);
        Microsoft_Xna_Framework_Graphics_BasicEffect__ctor__Microsoft_Xna_Framework_Graphics_GraphicsDevice(frame__.stack0_6__, frame__.stack0_5__);
        frame__.local0__ = (Microsoft_Xna_Framework_Graphics_Effect*)frame__.stack0_6__;
        il2c_leave(nest0, 0);
    }
    il2c_leave_to(nest0)
    {
        il2c_leave_bind(nest0, 0, IL_0030);
    }
    il2c_end_try(nest0);
IL_0030:
    frame__.stack0_3__ = frame__.local0__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_3__);
}

///////////////////////////////////////
// [3] Celeste.GFX..cctor()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_GFX__cctor_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_BlendState* stack0_0__;
    Microsoft_Xna_Framework_Graphics_BlendState* stack1_0__;
} Celeste_GFX__cctor_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_GFX__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_GFX__cctor_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_Graphics_BlendState);
    Microsoft_Xna_Framework_Graphics_BlendState__ctor(frame__.stack0_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    stack2_0__ = 0;
    Microsoft_Xna_Framework_Graphics_BlendState_set_ColorSourceBlend__Microsoft_Xna_Framework_Graphics_Blend(frame__.stack1_0__, (Microsoft_Xna_Framework_Graphics_Blend)stack2_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    stack2_0__ = 0;
    Microsoft_Xna_Framework_Graphics_BlendState_set_ColorDestinationBlend__Microsoft_Xna_Framework_Graphics_Blend(frame__.stack1_0__, (Microsoft_Xna_Framework_Graphics_Blend)stack2_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    stack2_0__ = 2;
    Microsoft_Xna_Framework_Graphics_BlendState_set_ColorBlendFunction__Microsoft_Xna_Framework_Graphics_BlendFunction(frame__.stack1_0__, (Microsoft_Xna_Framework_Graphics_BlendFunction)stack2_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    stack2_0__ = 0;
    Microsoft_Xna_Framework_Graphics_BlendState_set_AlphaSourceBlend__Microsoft_Xna_Framework_Graphics_Blend(frame__.stack1_0__, (Microsoft_Xna_Framework_Graphics_Blend)stack2_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    stack2_0__ = 0;
    Microsoft_Xna_Framework_Graphics_BlendState_set_AlphaDestinationBlend__Microsoft_Xna_Framework_Graphics_Blend(frame__.stack1_0__, (Microsoft_Xna_Framework_Graphics_Blend)stack2_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    stack2_0__ = 0;
    Microsoft_Xna_Framework_Graphics_BlendState_set_AlphaBlendFunction__Microsoft_Xna_Framework_Graphics_BlendFunction(frame__.stack1_0__, (Microsoft_Xna_Framework_Graphics_BlendFunction)stack2_0__);
    Celeste_GFX_STATIC_FIELDS__.Subtract = frame__.stack0_0__;
    frame__.stack0_0__ = il2c_get_uninitialized_object(Microsoft_Xna_Framework_Graphics_BlendState);
    Microsoft_Xna_Framework_Graphics_BlendState__ctor(frame__.stack0_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    stack2_0__ = 0;
    Microsoft_Xna_Framework_Graphics_BlendState_set_ColorSourceBlend__Microsoft_Xna_Framework_Graphics_Blend(frame__.stack1_0__, (Microsoft_Xna_Framework_Graphics_Blend)stack2_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    stack2_0__ = 0;
    Microsoft_Xna_Framework_Graphics_BlendState_set_ColorDestinationBlend__Microsoft_Xna_Framework_Graphics_Blend(frame__.stack1_0__, (Microsoft_Xna_Framework_Graphics_Blend)stack2_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    stack2_0__ = 2;
    Microsoft_Xna_Framework_Graphics_BlendState_set_ColorBlendFunction__Microsoft_Xna_Framework_Graphics_BlendFunction(frame__.stack1_0__, (Microsoft_Xna_Framework_Graphics_BlendFunction)stack2_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    stack2_0__ = 1;
    Microsoft_Xna_Framework_Graphics_BlendState_set_AlphaSourceBlend__Microsoft_Xna_Framework_Graphics_Blend(frame__.stack1_0__, (Microsoft_Xna_Framework_Graphics_Blend)stack2_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    stack2_0__ = 0;
    Microsoft_Xna_Framework_Graphics_BlendState_set_AlphaDestinationBlend__Microsoft_Xna_Framework_Graphics_Blend(frame__.stack1_0__, (Microsoft_Xna_Framework_Graphics_Blend)stack2_0__);
    frame__.stack1_0__ = frame__.stack0_0__;
    stack2_0__ = 0;
    Microsoft_Xna_Framework_Graphics_BlendState_set_AlphaBlendFunction__Microsoft_Xna_Framework_Graphics_BlendFunction(frame__.stack1_0__, (Microsoft_Xna_Framework_Graphics_BlendFunction)stack2_0__);
    Celeste_GFX_STATIC_FIELDS__.DestinationTransparencySubtract = frame__.stack0_0__;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.GFX.DrawVertices(VertexPositionColor)(Microsoft.Xna.Framework.Matrix,System.Array<Microsoft.Xna.Framework.Graphics.VertexPositionColor>,System.Int32,Microsoft.Xna.Framework.Graphics.Effect,Microsoft.Xna.Framework.Graphics.BlendState)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_GFX_DrawVertices_VertexPositionColor___Microsoft_Xna_Framework_Matrix_System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColor_System_Int32_Microsoft_Xna_Framework_Graphics_Effect_Microsoft_Xna_Framework_Graphics_BlendState_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_BlendState* local0__;
    Microsoft_Xna_Framework_Graphics_Effect* stack0_1__;
    Microsoft_Xna_Framework_Graphics_EffectTechnique* stack0_2__;
    Microsoft_Xna_Framework_Graphics_EffectPassCollection* stack0_3__;
    Microsoft_Xna_Framework_Graphics_EffectPass* stack0_7__;
    Monocle_Engine* stack0_8__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack0_9__;
    Microsoft_Xna_Framework_Graphics_BlendState* stack1_0__;
    Microsoft_Xna_Framework_GraphicsDeviceManager* stack1_1__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack1_2__;
    Monocle_Engine* stack1_9__;
    Microsoft_Xna_Framework_Graphics_Effect* stack1_10__;
    Microsoft_Xna_Framework_Graphics_EffectParameterCollection* stack1_11__;
    Microsoft_Xna_Framework_Graphics_EffectParameter* stack1_12__;
    Microsoft_Xna_Framework_Graphics_RasterizerState* stack2_2__;
    Microsoft_Xna_Framework_Graphics_BlendState* stack2_3__;
    System_String* stack2_4__;
    Microsoft_Xna_Framework_Graphics_EffectParameter* stack2_5__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* stack2_6__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local4___type__;
    const Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator* local4___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_4___type__;
    const Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator* stack0_4___value_ptr__;
} Celeste_GFX_DrawVertices_VertexPositionColor___Microsoft_Xna_Framework_Matrix_System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColor_System_Int32_Microsoft_Xna_Framework_Graphics_Effect_Microsoft_Xna_Framework_Graphics_BlendState_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_GFX_DrawVertices_VertexPositionColor___Microsoft_Xna_Framework_Matrix_System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColor_System_Int32_Microsoft_Xna_Framework_Graphics_Effect_Microsoft_Xna_Framework_Graphics_BlendState(Microsoft_Xna_Framework_Matrix matrix, il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColor)* vertices, int32_t vertexCount, Microsoft_Xna_Framework_Graphics_Effect* effect, Microsoft_Xna_Framework_Graphics_BlendState* blendState)
{
    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Graphics_Viewport local1__;
    memset(&local1__, 0x00, sizeof local1__);
    float local2__ = 0.0f;
    Microsoft_Xna_Framework_Vector2 local3__;
    memset(&local3__, 0x00, sizeof local3__);
    Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator local4__;
    memset(&local4__, 0x00, sizeof local4__);
    Microsoft_Xna_Framework_Matrix local5__;
    memset(&local5__, 0x00, sizeof local5__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Matrix stack0_0__;
    Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator stack0_4__;
    memset(&stack0_4__, 0, sizeof stack0_4__);
    Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator* stack0_5__;
    bool stack0_6__;
    Microsoft_Xna_Framework_Graphics_Viewport stack1_3__;
    Microsoft_Xna_Framework_Graphics_Viewport* stack1_4__;
    int32_t stack1_5__;
    float stack1_6__;
    Microsoft_Xna_Framework_Vector2* stack1_7__;
    Microsoft_Xna_Framework_Matrix stack1_8__;
    float stack2_0__;
    Microsoft_Xna_Framework_Matrix stack2_1__;
    Microsoft_Xna_Framework_Graphics_Viewport* stack3_0__;
    int32_t stack3_1__;
    float stack3_2__;
    Microsoft_Xna_Framework_Vector2 stack3_3__;
    float stack4_0__;
    int32_t stack4_1__;
    Microsoft_Xna_Framework_Vector2 stack5_0__;
    float stack5_1__;
    int32_t stack5_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_GFX_DrawVertices_VertexPositionColor___Microsoft_Xna_Framework_Matrix_System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColor_System_Int32_Microsoft_Xna_Framework_Graphics_Effect_Microsoft_Xna_Framework_Graphics_BlendState_EXECUTION_FRAME__ frame__ =
        { NULL, 19, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator), NULL, il2c_typeof(Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator), NULL };
    frame__.local4___value_ptr__ = &local4__;
    frame__.stack0_4___value_ptr__ = &stack0_4__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = matrix;
    local5__ = stack0_0__;
    frame__.stack0_1__ = effect;
    if (frame__.stack0_1__ != NULL) goto IL_000d;
    frame__.stack0_1__ = *Celeste_GFX_FxPrimitive_REF__;
    goto IL_000e;
IL_000d:
    frame__.stack0_1__ = effect;
IL_000e:
    frame__.stack1_0__ = blendState;
    if (frame__.stack1_0__ != NULL) goto IL_0019;
    frame__.stack1_0__ = *Microsoft_Xna_Framework_Graphics_BlendState_AlphaBlend_REF__;
    goto IL_001b;
IL_0019:
    frame__.stack1_0__ = blendState;
IL_001b:
    frame__.local0__ = frame__.stack1_0__;
    frame__.stack1_1__ = Monocle_Engine_get_Graphics();
    frame__.stack1_2__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack1_1__);
    stack1_3__ = Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_Viewport(frame__.stack1_2__);
    local1__ = stack1_3__;
    stack1_4__ = &local1__;
    stack1_5__ = Microsoft_Xna_Framework_Graphics_Viewport_get_Width(stack1_4__);
    stack1_6__ = (float)stack1_5__;
    local2__ = stack1_6__;
    frame__.stack1_1__ = Monocle_Engine_get_Graphics();
    frame__.stack1_2__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack1_1__);
    stack1_3__ = Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_Viewport(frame__.stack1_2__);
    local1__ = stack1_3__;
    stack1_7__ = &local3__;
    memset(stack1_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack1_7__ = &local3__;
    stack2_0__ = local2__;
    stack3_0__ = &local1__;
    stack3_1__ = Microsoft_Xna_Framework_Graphics_Viewport_get_Height(stack3_0__);
    stack3_2__ = (float)stack3_1__;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack1_7__, stack2_0__, stack3_2__);
    stack1_8__ = local5__;
    stack2_0__ = 1.0f;
    stack3_3__ = local3__;
    stack3_2__ = stack3_3__.X;
    stack2_0__ = stack2_0__ / stack3_2__;
    stack3_2__ = 2.0f;
    stack2_0__ = stack2_0__ * stack3_2__;
    stack3_2__ = 0.0f;
    stack4_0__ = 1.0f;
    stack5_0__ = local3__;
    stack5_1__ = stack5_0__.Y;
    stack4_0__ = stack4_0__ / stack5_1__;
    stack3_2__ = stack3_2__ - stack4_0__;
    stack4_0__ = 2.0f;
    stack3_2__ = stack3_2__ * stack4_0__;
    stack4_0__ = 1.0f;
    stack2_1__ = Microsoft_Xna_Framework_Matrix_CreateScale__System_Single_System_Single_System_Single(stack2_0__, stack3_2__, stack4_0__);
    stack1_8__ = Microsoft_Xna_Framework_Matrix_op_Multiply__Microsoft_Xna_Framework_Matrix_Microsoft_Xna_Framework_Matrix(stack1_8__, stack2_1__);
    local5__ = stack1_8__;
    stack1_8__ = local5__;
    stack2_0__ = -1.0f;
    stack3_2__ = 1.0f;
    stack4_0__ = 0.0f;
    stack2_1__ = Microsoft_Xna_Framework_Matrix_CreateTranslation__System_Single_System_Single_System_Single(stack2_0__, stack3_2__, stack4_0__);
    stack1_8__ = Microsoft_Xna_Framework_Matrix_op_Multiply__Microsoft_Xna_Framework_Matrix_Microsoft_Xna_Framework_Matrix(stack1_8__, stack2_1__);
    local5__ = stack1_8__;
    frame__.stack1_9__ = Monocle_Engine_get_Instance();
    frame__.stack1_2__ = Microsoft_Xna_Framework_Game_get_GraphicsDevice((Microsoft_Xna_Framework_Game*)frame__.stack1_9__);
    frame__.stack2_2__ = *Microsoft_Xna_Framework_Graphics_RasterizerState_CullNone_REF__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_set_RasterizerState__Microsoft_Xna_Framework_Graphics_RasterizerState(frame__.stack1_2__, frame__.stack2_2__);
    frame__.stack1_9__ = Monocle_Engine_get_Instance();
    frame__.stack1_2__ = Microsoft_Xna_Framework_Game_get_GraphicsDevice((Microsoft_Xna_Framework_Game*)frame__.stack1_9__);
    frame__.stack2_3__ = frame__.local0__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_set_BlendState__Microsoft_Xna_Framework_Graphics_BlendState(frame__.stack1_2__, frame__.stack2_3__);
    frame__.stack1_10__ = frame__.stack0_1__;
    frame__.stack1_11__ = Microsoft_Xna_Framework_Graphics_Effect_get_Parameters(frame__.stack1_10__);
    frame__.stack2_4__ = Scan_string2831__;
    frame__.stack1_12__ = Microsoft_Xna_Framework_Graphics_EffectParameterCollection_get_Item__System_String(frame__.stack1_11__, frame__.stack2_4__);
    frame__.stack2_5__ = frame__.stack1_12__;
    if (frame__.stack2_5__ != NULL) goto IL_00f1;
    goto IL_00f8;
IL_00f1:
    stack2_1__ = local5__;
    Microsoft_Xna_Framework_Graphics_EffectParameter_SetValue__Microsoft_Xna_Framework_Matrix(frame__.stack1_12__, stack2_1__);
IL_00f8:
    frame__.stack0_2__ = Microsoft_Xna_Framework_Graphics_Effect_get_CurrentTechnique(frame__.stack0_1__);
    frame__.stack0_3__ = Microsoft_Xna_Framework_Graphics_EffectTechnique_get_Passes(frame__.stack0_2__);
    stack0_4__ = Microsoft_Xna_Framework_Graphics_EffectPassCollection_GetEnumerator(frame__.stack0_3__);
    local4__ = stack0_4__;
    goto IL_012c;
IL_010b:
    stack0_5__ = &local4__;
    frame__.stack0_7__ = Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator_get_Current(stack0_5__);
    Microsoft_Xna_Framework_Graphics_EffectPass_Apply(frame__.stack0_7__);
    frame__.stack0_8__ = Monocle_Engine_get_Instance();
    frame__.stack0_9__ = Microsoft_Xna_Framework_Game_get_GraphicsDevice((Microsoft_Xna_Framework_Game*)frame__.stack0_8__);
    stack1_5__ = 0;
    frame__.stack2_6__ = vertices;
    stack3_1__ = 0;
    stack4_1__ = vertexCount;
    stack5_2__ = 3;
    stack4_1__ = stack4_1__ / stack5_2__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_DrawUserPrimitives_VertexPositionColor___Microsoft_Xna_Framework_Graphics_PrimitiveType_System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColor_System_Int32_System_Int32(frame__.stack0_9__, (Microsoft_Xna_Framework_Graphics_PrimitiveType)stack1_5__, frame__.stack2_6__, stack3_1__, stack4_1__);
IL_012c:
    stack0_5__ = &local4__;
    stack0_6__ = Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator_MoveNext(stack0_5__);
    if (stack0_6__ != false) goto IL_010b;
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.GFX.DrawVertices(VertexPositionColorTexture)(Microsoft.Xna.Framework.Matrix,System.Array<Microsoft.Xna.Framework.Graphics.VertexPositionColorTexture>,System.Int32,Microsoft.Xna.Framework.Graphics.Effect,Microsoft.Xna.Framework.Graphics.BlendState)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_GFX_DrawVertices_VertexPositionColorTexture___Microsoft_Xna_Framework_Matrix_System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture_System_Int32_Microsoft_Xna_Framework_Graphics_Effect_Microsoft_Xna_Framework_Graphics_BlendState_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_BlendState* local0__;
    Microsoft_Xna_Framework_Graphics_Effect* stack0_1__;
    Microsoft_Xna_Framework_Graphics_EffectTechnique* stack0_2__;
    Microsoft_Xna_Framework_Graphics_EffectPassCollection* stack0_3__;
    Microsoft_Xna_Framework_Graphics_EffectPass* stack0_7__;
    Monocle_Engine* stack0_8__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack0_9__;
    Microsoft_Xna_Framework_Graphics_BlendState* stack1_0__;
    Microsoft_Xna_Framework_GraphicsDeviceManager* stack1_1__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack1_2__;
    Monocle_Engine* stack1_9__;
    Microsoft_Xna_Framework_Graphics_Effect* stack1_10__;
    Microsoft_Xna_Framework_Graphics_EffectParameterCollection* stack1_11__;
    Microsoft_Xna_Framework_Graphics_EffectParameter* stack1_12__;
    Microsoft_Xna_Framework_Graphics_RasterizerState* stack2_2__;
    Microsoft_Xna_Framework_Graphics_BlendState* stack2_3__;
    System_String* stack2_4__;
    Microsoft_Xna_Framework_Graphics_EffectParameter* stack2_5__;
    il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture)* stack2_6__;
    //-------------------- value type
    const IL2C_RUNTIME_TYPE local4___type__;
    const Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator* local4___value_ptr__;
    const IL2C_RUNTIME_TYPE stack0_4___type__;
    const Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator* stack0_4___value_ptr__;
} Celeste_GFX_DrawVertices_VertexPositionColorTexture___Microsoft_Xna_Framework_Matrix_System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture_System_Int32_Microsoft_Xna_Framework_Graphics_Effect_Microsoft_Xna_Framework_Graphics_BlendState_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_GFX_DrawVertices_VertexPositionColorTexture___Microsoft_Xna_Framework_Matrix_System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture_System_Int32_Microsoft_Xna_Framework_Graphics_Effect_Microsoft_Xna_Framework_Graphics_BlendState(Microsoft_Xna_Framework_Matrix matrix, il2c_arraytype(Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture)* vertices, int32_t vertexCount, Microsoft_Xna_Framework_Graphics_Effect* effect, Microsoft_Xna_Framework_Graphics_BlendState* blendState)
{
    //-------------------
    // [3-3] Local variables (!objref):

    Microsoft_Xna_Framework_Graphics_Viewport local1__;
    memset(&local1__, 0x00, sizeof local1__);
    float local2__ = 0.0f;
    Microsoft_Xna_Framework_Vector2 local3__;
    memset(&local3__, 0x00, sizeof local3__);
    Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator local4__;
    memset(&local4__, 0x00, sizeof local4__);
    Microsoft_Xna_Framework_Matrix local5__;
    memset(&local5__, 0x00, sizeof local5__);

    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Matrix stack0_0__;
    Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator stack0_4__;
    memset(&stack0_4__, 0, sizeof stack0_4__);
    Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator* stack0_5__;
    bool stack0_6__;
    Microsoft_Xna_Framework_Graphics_Viewport stack1_3__;
    Microsoft_Xna_Framework_Graphics_Viewport* stack1_4__;
    int32_t stack1_5__;
    float stack1_6__;
    Microsoft_Xna_Framework_Vector2* stack1_7__;
    Microsoft_Xna_Framework_Matrix stack1_8__;
    float stack2_0__;
    Microsoft_Xna_Framework_Matrix stack2_1__;
    Microsoft_Xna_Framework_Graphics_Viewport* stack3_0__;
    int32_t stack3_1__;
    float stack3_2__;
    Microsoft_Xna_Framework_Vector2 stack3_3__;
    float stack4_0__;
    int32_t stack4_1__;
    Microsoft_Xna_Framework_Vector2 stack5_0__;
    float stack5_1__;
    int32_t stack5_2__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_GFX_DrawVertices_VertexPositionColorTexture___Microsoft_Xna_Framework_Matrix_System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture_System_Int32_Microsoft_Xna_Framework_Graphics_Effect_Microsoft_Xna_Framework_Graphics_BlendState_EXECUTION_FRAME__ frame__ =
        { NULL, 19, 2, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, NULL, il2c_typeof(Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator), NULL, il2c_typeof(Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator), NULL };
    frame__.local4___value_ptr__ = &local4__;
    frame__.stack0_4___value_ptr__ = &stack0_4__;
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = matrix;
    local5__ = stack0_0__;
    frame__.stack0_1__ = effect;
    if (frame__.stack0_1__ != NULL) goto IL_000d;
    frame__.stack0_1__ = *Celeste_GFX_FxPrimitive_REF__;
    goto IL_000e;
IL_000d:
    frame__.stack0_1__ = effect;
IL_000e:
    frame__.stack1_0__ = blendState;
    if (frame__.stack1_0__ != NULL) goto IL_0019;
    frame__.stack1_0__ = *Microsoft_Xna_Framework_Graphics_BlendState_AlphaBlend_REF__;
    goto IL_001b;
IL_0019:
    frame__.stack1_0__ = blendState;
IL_001b:
    frame__.local0__ = frame__.stack1_0__;
    frame__.stack1_1__ = Monocle_Engine_get_Graphics();
    frame__.stack1_2__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack1_1__);
    stack1_3__ = Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_Viewport(frame__.stack1_2__);
    local1__ = stack1_3__;
    stack1_4__ = &local1__;
    stack1_5__ = Microsoft_Xna_Framework_Graphics_Viewport_get_Width(stack1_4__);
    stack1_6__ = (float)stack1_5__;
    local2__ = stack1_6__;
    frame__.stack1_1__ = Monocle_Engine_get_Graphics();
    frame__.stack1_2__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack1_1__);
    stack1_3__ = Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_Viewport(frame__.stack1_2__);
    local1__ = stack1_3__;
    stack1_7__ = &local3__;
    memset(stack1_7__, 0x00, sizeof(Microsoft_Xna_Framework_Vector2));
    stack1_7__ = &local3__;
    stack2_0__ = local2__;
    stack3_0__ = &local1__;
    stack3_1__ = Microsoft_Xna_Framework_Graphics_Viewport_get_Height(stack3_0__);
    stack3_2__ = (float)stack3_1__;
    Microsoft_Xna_Framework_Vector2__ctor__System_Single_System_Single(stack1_7__, stack2_0__, stack3_2__);
    stack1_8__ = local5__;
    stack2_0__ = 1.0f;
    stack3_3__ = local3__;
    stack3_2__ = stack3_3__.X;
    stack2_0__ = stack2_0__ / stack3_2__;
    stack3_2__ = 2.0f;
    stack2_0__ = stack2_0__ * stack3_2__;
    stack3_2__ = 0.0f;
    stack4_0__ = 1.0f;
    stack5_0__ = local3__;
    stack5_1__ = stack5_0__.Y;
    stack4_0__ = stack4_0__ / stack5_1__;
    stack3_2__ = stack3_2__ - stack4_0__;
    stack4_0__ = 2.0f;
    stack3_2__ = stack3_2__ * stack4_0__;
    stack4_0__ = 1.0f;
    stack2_1__ = Microsoft_Xna_Framework_Matrix_CreateScale__System_Single_System_Single_System_Single(stack2_0__, stack3_2__, stack4_0__);
    stack1_8__ = Microsoft_Xna_Framework_Matrix_op_Multiply__Microsoft_Xna_Framework_Matrix_Microsoft_Xna_Framework_Matrix(stack1_8__, stack2_1__);
    local5__ = stack1_8__;
    stack1_8__ = local5__;
    stack2_0__ = -1.0f;
    stack3_2__ = 1.0f;
    stack4_0__ = 0.0f;
    stack2_1__ = Microsoft_Xna_Framework_Matrix_CreateTranslation__System_Single_System_Single_System_Single(stack2_0__, stack3_2__, stack4_0__);
    stack1_8__ = Microsoft_Xna_Framework_Matrix_op_Multiply__Microsoft_Xna_Framework_Matrix_Microsoft_Xna_Framework_Matrix(stack1_8__, stack2_1__);
    local5__ = stack1_8__;
    frame__.stack1_9__ = Monocle_Engine_get_Instance();
    frame__.stack1_2__ = Microsoft_Xna_Framework_Game_get_GraphicsDevice((Microsoft_Xna_Framework_Game*)frame__.stack1_9__);
    frame__.stack2_2__ = *Microsoft_Xna_Framework_Graphics_RasterizerState_CullNone_REF__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_set_RasterizerState__Microsoft_Xna_Framework_Graphics_RasterizerState(frame__.stack1_2__, frame__.stack2_2__);
    frame__.stack1_9__ = Monocle_Engine_get_Instance();
    frame__.stack1_2__ = Microsoft_Xna_Framework_Game_get_GraphicsDevice((Microsoft_Xna_Framework_Game*)frame__.stack1_9__);
    frame__.stack2_3__ = frame__.local0__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_set_BlendState__Microsoft_Xna_Framework_Graphics_BlendState(frame__.stack1_2__, frame__.stack2_3__);
    frame__.stack1_10__ = frame__.stack0_1__;
    frame__.stack1_11__ = Microsoft_Xna_Framework_Graphics_Effect_get_Parameters(frame__.stack1_10__);
    frame__.stack2_4__ = Scan_string2831__;
    frame__.stack1_12__ = Microsoft_Xna_Framework_Graphics_EffectParameterCollection_get_Item__System_String(frame__.stack1_11__, frame__.stack2_4__);
    frame__.stack2_5__ = frame__.stack1_12__;
    if (frame__.stack2_5__ != NULL) goto IL_00f1;
    goto IL_00f8;
IL_00f1:
    stack2_1__ = local5__;
    Microsoft_Xna_Framework_Graphics_EffectParameter_SetValue__Microsoft_Xna_Framework_Matrix(frame__.stack1_12__, stack2_1__);
IL_00f8:
    frame__.stack0_2__ = Microsoft_Xna_Framework_Graphics_Effect_get_CurrentTechnique(frame__.stack0_1__);
    frame__.stack0_3__ = Microsoft_Xna_Framework_Graphics_EffectTechnique_get_Passes(frame__.stack0_2__);
    stack0_4__ = Microsoft_Xna_Framework_Graphics_EffectPassCollection_GetEnumerator(frame__.stack0_3__);
    local4__ = stack0_4__;
    goto IL_012c;
IL_010b:
    stack0_5__ = &local4__;
    frame__.stack0_7__ = Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator_get_Current(stack0_5__);
    Microsoft_Xna_Framework_Graphics_EffectPass_Apply(frame__.stack0_7__);
    frame__.stack0_8__ = Monocle_Engine_get_Instance();
    frame__.stack0_9__ = Microsoft_Xna_Framework_Game_get_GraphicsDevice((Microsoft_Xna_Framework_Game*)frame__.stack0_8__);
    stack1_5__ = 0;
    frame__.stack2_6__ = vertices;
    stack3_1__ = 0;
    stack4_1__ = vertexCount;
    stack5_2__ = 3;
    stack4_1__ = stack4_1__ / stack5_2__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice_DrawUserPrimitives_VertexPositionColorTexture___Microsoft_Xna_Framework_Graphics_PrimitiveType_System_Array__Microsoft_Xna_Framework_Graphics_VertexPositionColorTexture_System_Int32_System_Int32(frame__.stack0_9__, (Microsoft_Xna_Framework_Graphics_PrimitiveType)stack1_5__, frame__.stack2_6__, stack3_1__, stack4_1__);
IL_012c:
    stack0_5__ = &local4__;
    stack0_6__ = Microsoft_Xna_Framework_Graphics_EffectPassCollection_Enumerator_MoveNext(stack0_5__);
    if (stack0_6__ != false) goto IL_010b;
    il2c_return_unlink(&frame__);
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_GFX, "Celeste.GFX", IL2C_TYPE_REFERENCE, sizeof(Celeste_GFX), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
