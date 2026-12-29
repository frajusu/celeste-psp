// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.ColorGrade

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.ColorGrade

extern Monocle_MTexture** Celeste_ColorGrade_from_HANDLER__(void);
/* private static */ #define Celeste_ColorGrade_from_REF__ (Celeste_ColorGrade_from_HANDLER__())

extern Monocle_MTexture** Celeste_ColorGrade_to_HANDLER__(void);
/* private static */ #define Celeste_ColorGrade_to_REF__ (Celeste_ColorGrade_to_HANDLER__())

extern float* Celeste_ColorGrade_percent_HANDLER__(void);
/* private static */ #define Celeste_ColorGrade_percent_REF__ (Celeste_ColorGrade_percent_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.ColorGrade

static void Celeste_ColorGrade__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_ColorGrade_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

static struct Celeste_ColorGrade_STATIC_FIELDS_DECL__ /* IL2C_STATIC_FIELDS */
{
    IL2C_STATIC_FIELDS* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* from;
    Monocle_MTexture* to;
} Celeste_ColorGrade_STATIC_FIELDS__ = { NULL, 2, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static bool Celeste_ColorGrade_Enabled = false;
static float Celeste_ColorGrade_percent = 0.0f;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_ColorGrade__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_ColorGrade_TYPE_INITIALIZER_INFORMATION__, &Celeste_ColorGrade_STATIC_FIELDS__, Celeste_ColorGrade__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

bool* Celeste_ColorGrade_Enabled_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_ColorGrade_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_ColorGrade__TryIntialize__();
    }
    return &Celeste_ColorGrade_Enabled;
}

Monocle_MTexture** Celeste_ColorGrade_from_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_ColorGrade_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_ColorGrade__TryIntialize__();
    }
    return &Celeste_ColorGrade_STATIC_FIELDS__.from;
}

Monocle_MTexture** Celeste_ColorGrade_to_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_ColorGrade_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_ColorGrade__TryIntialize__();
    }
    return &Celeste_ColorGrade_STATIC_FIELDS__.to;
}

float* Celeste_ColorGrade_percent_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_ColorGrade_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_ColorGrade__TryIntialize__();
    }
    return &Celeste_ColorGrade_percent;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.ColorGrade

///////////////////////////////////////
// [3] Celeste.ColorGrade.get_Effect()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ColorGrade_get_Effect_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_Effect* stack0_0__;
} Celeste_ColorGrade_get_Effect_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Graphics_Effect* Celeste_ColorGrade_get_Effect(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ColorGrade_get_Effect_EXECUTION_FRAME__ frame__ =
        { NULL, 1 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_GFX_FxColorGrading_REF__;
    il2c_return_unlink_with_objref(&frame__, frame__.stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.ColorGrade.get_Percent()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ColorGrade_get_Percent_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_ColorGrade_get_Percent_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Celeste_ColorGrade_get_Percent(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ColorGrade_get_Percent_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2025__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.ColorGrade.set_Percent(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ColorGrade_set_Percent__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_ColorGrade_set_Percent__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ColorGrade_set_Percent__System_Single(float value)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ColorGrade_set_Percent__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2026__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.ColorGrade.Set(Monocle.MTexture)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ColorGrade_Set__Monocle_MTexture_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* stack0_0__;
    Monocle_MTexture* stack1_0__;
} Celeste_ColorGrade_Set__Monocle_MTexture_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ColorGrade_Set__Monocle_MTexture(Monocle_MTexture* grade)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ColorGrade_Set__Monocle_MTexture_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = grade;
    frame__.stack1_0__ = grade;
    stack2_0__ = 0.0f;
    Celeste_ColorGrade_Set__Monocle_MTexture_Monocle_MTexture_System_Single(frame__.stack0_0__, frame__.stack1_0__, stack2_0__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.ColorGrade.Set(Monocle.MTexture,Monocle.MTexture,System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_ColorGrade_Set__Monocle_MTexture_Monocle_MTexture_System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Monocle_MTexture* stack0_1__;
    Monocle_Atlas* stack0_2__;
    Microsoft_Xna_Framework_Graphics_Effect* stack0_4__;
    Microsoft_Xna_Framework_GraphicsDeviceManager* stack0_5__;
    Microsoft_Xna_Framework_Graphics_GraphicsDevice* stack0_6__;
    Microsoft_Xna_Framework_Graphics_TextureCollection* stack0_7__;
    Microsoft_Xna_Framework_Graphics_EffectParameterCollection* stack0_8__;
    Microsoft_Xna_Framework_Graphics_EffectParameter* stack0_9__;
    System_String* stack1_0__;
    Monocle_MTexture* stack1_2__;
    Microsoft_Xna_Framework_Graphics_Effect* stack1_3__;
    Microsoft_Xna_Framework_Graphics_EffectTechniqueCollection* stack1_4__;
    Microsoft_Xna_Framework_Graphics_EffectTechnique* stack1_5__;
    Microsoft_Xna_Framework_Graphics_EffectParameter* stack1_7__;
    System_String* stack2_1__;
    Monocle_MTexture* stack2_2__;
    Monocle_VirtualTexture* stack2_3__;
    Microsoft_Xna_Framework_Graphics_Texture2D* stack2_4__;
    Microsoft_Xna_Framework_Graphics_Texture* stack2_5__;
} Celeste_ColorGrade_Set__Monocle_MTexture_Monocle_MTexture_System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_ColorGrade_Set__Monocle_MTexture_Monocle_MTexture_System_Single(Monocle_MTexture* fromTex, Monocle_MTexture* toTex, float p)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    bool stack0_0__;
    float stack0_3__;
    float stack1_1__;
    int32_t stack1_6__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_ColorGrade_Set__Monocle_MTexture_Monocle_MTexture_System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 19 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = *Celeste_ColorGrade_Enabled_REF__;
    if (stack0_0__ == false) goto IL_000d;
    frame__.stack0_1__ = fromTex;
    if (frame__.stack0_1__ == NULL) goto IL_000d;
    frame__.stack0_1__ = toTex;
    if (frame__.stack0_1__ != NULL) goto IL_0037;
IL_000d:
    frame__.stack0_2__ = *Celeste_GFX_ColorGrades_REF__;
    frame__.stack1_0__ = Scan_string1665__;
    frame__.stack0_1__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_2__, frame__.stack1_0__);
    *Celeste_ColorGrade_from_REF__ = frame__.stack0_1__;
    frame__.stack0_2__ = *Celeste_GFX_ColorGrades_REF__;
    frame__.stack1_0__ = Scan_string1665__;
    frame__.stack0_1__ = Monocle_Atlas_get_Item__System_String(frame__.stack0_2__, frame__.stack1_0__);
    *Celeste_ColorGrade_to_REF__ = frame__.stack0_1__;
    goto IL_0043;
IL_0037:
    frame__.stack0_1__ = fromTex;
    *Celeste_ColorGrade_from_REF__ = frame__.stack0_1__;
    frame__.stack0_1__ = toTex;
    *Celeste_ColorGrade_to_REF__ = frame__.stack0_1__;
IL_0043:
    stack0_3__ = p;
    stack1_1__ = 0.0f;
    stack2_0__ = 1.0f;
    stack0_3__ = Monocle_Calc_Clamp__System_Single_System_Single_System_Single(stack0_3__, stack1_1__, stack2_0__);
    *Celeste_ColorGrade_percent_REF__ = stack0_3__;
    frame__.stack0_1__ = *Celeste_ColorGrade_from_REF__;
    frame__.stack1_2__ = *Celeste_ColorGrade_to_REF__;
    if (frame__.stack0_1__ == frame__.stack1_2__) goto IL_0070;
    stack0_3__ = *Celeste_ColorGrade_percent_REF__;
    stack1_1__ = 0.0f;
    if (!(stack0_3__ <= stack1_1__)) goto IL_00b8;
IL_0070:
    frame__.stack0_4__ = Celeste_ColorGrade_get_Effect();
    frame__.stack1_3__ = Celeste_ColorGrade_get_Effect();
    frame__.stack1_4__ = Microsoft_Xna_Framework_Graphics_Effect_get_Techniques(frame__.stack1_3__);
    frame__.stack2_1__ = Scan_string2027__;
    frame__.stack1_5__ = Microsoft_Xna_Framework_Graphics_EffectTechniqueCollection_get_Item__System_String(frame__.stack1_4__, frame__.stack2_1__);
    Microsoft_Xna_Framework_Graphics_Effect_set_CurrentTechnique__Microsoft_Xna_Framework_Graphics_EffectTechnique(frame__.stack0_4__, frame__.stack1_5__);
    frame__.stack0_5__ = Monocle_Engine_get_Graphics();
    frame__.stack0_6__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_5__);
    frame__.stack0_7__ = Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_Textures(frame__.stack0_6__);
    stack1_6__ = 1;
    frame__.stack2_2__ = *Celeste_ColorGrade_from_REF__;
    frame__.stack2_3__ = frame__.stack2_2__->Texture;
    frame__.stack2_4__ = Monocle_VirtualTexture_get_Texture(frame__.stack2_3__);
    frame__.stack2_5__ = (Microsoft_Xna_Framework_Graphics_Texture*)frame__.stack2_4__;
    Microsoft_Xna_Framework_Graphics_TextureCollection_set_Item__System_Int32_Microsoft_Xna_Framework_Graphics_Texture(frame__.stack0_7__, stack1_6__, frame__.stack2_5__);
    il2c_return_unlink(&frame__);
IL_00b8:
    stack0_3__ = *Celeste_ColorGrade_percent_REF__;
    stack1_1__ = 1.0f;
    if (!(stack0_3__ >= stack1_1__)) goto IL_010c;
    frame__.stack0_4__ = Celeste_ColorGrade_get_Effect();
    frame__.stack1_3__ = Celeste_ColorGrade_get_Effect();
    frame__.stack1_4__ = Microsoft_Xna_Framework_Graphics_Effect_get_Techniques(frame__.stack1_3__);
    frame__.stack2_1__ = Scan_string2027__;
    frame__.stack1_5__ = Microsoft_Xna_Framework_Graphics_EffectTechniqueCollection_get_Item__System_String(frame__.stack1_4__, frame__.stack2_1__);
    Microsoft_Xna_Framework_Graphics_Effect_set_CurrentTechnique__Microsoft_Xna_Framework_Graphics_EffectTechnique(frame__.stack0_4__, frame__.stack1_5__);
    frame__.stack0_5__ = Monocle_Engine_get_Graphics();
    frame__.stack0_6__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_5__);
    frame__.stack0_7__ = Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_Textures(frame__.stack0_6__);
    stack1_6__ = 1;
    frame__.stack2_2__ = *Celeste_ColorGrade_to_REF__;
    frame__.stack2_3__ = frame__.stack2_2__->Texture;
    frame__.stack2_4__ = Monocle_VirtualTexture_get_Texture(frame__.stack2_3__);
    frame__.stack2_5__ = (Microsoft_Xna_Framework_Graphics_Texture*)frame__.stack2_4__;
    Microsoft_Xna_Framework_Graphics_TextureCollection_set_Item__System_Int32_Microsoft_Xna_Framework_Graphics_Texture(frame__.stack0_7__, stack1_6__, frame__.stack2_5__);
    il2c_return_unlink(&frame__);
IL_010c:
    frame__.stack0_4__ = Celeste_ColorGrade_get_Effect();
    frame__.stack1_3__ = Celeste_ColorGrade_get_Effect();
    frame__.stack1_4__ = Microsoft_Xna_Framework_Graphics_Effect_get_Techniques(frame__.stack1_3__);
    frame__.stack2_1__ = Scan_string1928__;
    frame__.stack1_5__ = Microsoft_Xna_Framework_Graphics_EffectTechniqueCollection_get_Item__System_String(frame__.stack1_4__, frame__.stack2_1__);
    Microsoft_Xna_Framework_Graphics_Effect_set_CurrentTechnique__Microsoft_Xna_Framework_Graphics_EffectTechnique(frame__.stack0_4__, frame__.stack1_5__);
    frame__.stack0_4__ = Celeste_ColorGrade_get_Effect();
    frame__.stack0_8__ = Microsoft_Xna_Framework_Graphics_Effect_get_Parameters(frame__.stack0_4__);
    frame__.stack1_0__ = Scan_string2028__;
    frame__.stack0_9__ = Microsoft_Xna_Framework_Graphics_EffectParameterCollection_get_Item__System_String(frame__.stack0_8__, frame__.stack1_0__);
    frame__.stack1_7__ = frame__.stack0_9__;
    if (frame__.stack1_7__ != NULL) goto IL_0144;
    goto IL_014e;
IL_0144:
    stack1_1__ = *Celeste_ColorGrade_percent_REF__;
    Microsoft_Xna_Framework_Graphics_EffectParameter_SetValue__System_Single(frame__.stack0_9__, stack1_1__);
IL_014e:
    frame__.stack0_5__ = Monocle_Engine_get_Graphics();
    frame__.stack0_6__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_5__);
    frame__.stack0_7__ = Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_Textures(frame__.stack0_6__);
    stack1_6__ = 1;
    frame__.stack2_2__ = *Celeste_ColorGrade_from_REF__;
    frame__.stack2_3__ = frame__.stack2_2__->Texture;
    frame__.stack2_4__ = Monocle_VirtualTexture_get_Texture(frame__.stack2_3__);
    frame__.stack2_5__ = (Microsoft_Xna_Framework_Graphics_Texture*)frame__.stack2_4__;
    Microsoft_Xna_Framework_Graphics_TextureCollection_set_Item__System_Int32_Microsoft_Xna_Framework_Graphics_Texture(frame__.stack0_7__, stack1_6__, frame__.stack2_5__);
    frame__.stack0_5__ = Monocle_Engine_get_Graphics();
    frame__.stack0_6__ = Microsoft_Xna_Framework_GraphicsDeviceManager_get_GraphicsDevice(frame__.stack0_5__);
    frame__.stack0_7__ = Microsoft_Xna_Framework_Graphics_GraphicsDevice_get_Textures(frame__.stack0_6__);
    stack1_6__ = 2;
    frame__.stack2_2__ = *Celeste_ColorGrade_to_REF__;
    frame__.stack2_3__ = frame__.stack2_2__->Texture;
    frame__.stack2_4__ = Monocle_VirtualTexture_get_Texture(frame__.stack2_3__);
    frame__.stack2_5__ = (Microsoft_Xna_Framework_Graphics_Texture*)frame__.stack2_4__;
    Microsoft_Xna_Framework_Graphics_TextureCollection_set_Item__System_Int32_Microsoft_Xna_Framework_Graphics_Texture(frame__.stack0_7__, stack1_6__, frame__.stack2_5__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.ColorGrade..cctor()

//-------------------
// [3-2] Function body:

void Celeste_ColorGrade__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    int32_t stack0_0__;
    float stack0_1__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 1;
    Celeste_ColorGrade_Enabled = (bool)stack0_0__;
    stack0_1__ = 0.0f;
    Celeste_ColorGrade_percent = stack0_1__;
    il2c_return();
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_ColorGrade, "Celeste.ColorGrade", IL2C_TYPE_REFERENCE, sizeof(Celeste_ColorGrade), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
