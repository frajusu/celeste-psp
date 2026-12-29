// [15-2] This is Scan native code translated by IL2C, do not edit.

#include <Scan.h>
#include <Scan_internal.h>

#include <System.Private.CoreLib.h>

#ifdef __cplusplus
extern "C" {
#endif

//////////////////////////////////////////////////////////////////////////////////
// [9-1] Type: Celeste.Distort

//////////////////////////////////////////////////////////////////////////////////
// [9-2] File scope prototypes:

//////////////////////////////////////////////////////////////////////////////////
// [2-2] Static fields: Celeste.Distort

extern Microsoft_Xna_Framework_Vector2* Celeste_Distort_anxietyOrigin_HANDLER__(void);
/* private static */ #define Celeste_Distort_anxietyOrigin_REF__ (Celeste_Distort_anxietyOrigin_HANDLER__())

extern float* Celeste_Distort_anxiety_HANDLER__(void);
/* private static */ #define Celeste_Distort_anxiety_REF__ (Celeste_Distort_anxiety_HANDLER__())

extern float* Celeste_Distort_gamerate_HANDLER__(void);
/* private static */ #define Celeste_Distort_gamerate_REF__ (Celeste_Distort_gamerate_HANDLER__())

extern float* Celeste_Distort_waterSine_HANDLER__(void);
/* private static */ #define Celeste_Distort_waterSine_REF__ (Celeste_Distort_waterSine_HANDLER__())

extern float* Celeste_Distort_waterCameraY_HANDLER__(void);
/* private static */ #define Celeste_Distort_waterCameraY_REF__ (Celeste_Distort_waterCameraY_HANDLER__())

extern float* Celeste_Distort_waterAlpha_HANDLER__(void);
/* private static */ #define Celeste_Distort_waterAlpha_REF__ (Celeste_Distort_waterAlpha_HANDLER__())

//////////////////////////////////////////////////////////////////////////////////
// [2-3] Methods: Celeste.Distort

static void Celeste_Distort__cctor(void);

//////////////////////////////////////////////////////////////////////////////////
// [9-3] Static field handlers:

static IL2C_TYPE_INITIALIZER_INFORMATION Celeste_Distort_TYPE_INITIALIZER_INFORMATION__ = { 0, 0 };

//////////////////////////////////////////////////////////////////////////////////
// [9-4] Static fields:

static Microsoft_Xna_Framework_Vector2 Celeste_Distort_anxietyOrigin = { };
static float Celeste_Distort_anxiety = 0.0f;
static float Celeste_Distort_gamerate = 0.0f;
static float Celeste_Distort_waterSine = 0.0f;
static float Celeste_Distort_WaterSineDirection = 0.0f;
static float Celeste_Distort_waterCameraY = 0.0f;
static float Celeste_Distort_waterAlpha = 0.0f;

//////////////////////////////////////////////////////////////////////////////////
// [9-5] Type initializer handler:

static void Celeste_Distort__TryIntialize__(void)
{
    il2c_try_intialize_type__(&Celeste_Distort_TYPE_INITIALIZER_INFORMATION__, NULL, Celeste_Distort__cctor);
}

//////////////////////////////////////////////////////////////////////////////////
// [9-6] Static field access handlers:

Microsoft_Xna_Framework_Vector2* Celeste_Distort_anxietyOrigin_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Distort_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Distort__TryIntialize__();
    }
    return &Celeste_Distort_anxietyOrigin;
}

float* Celeste_Distort_anxiety_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Distort_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Distort__TryIntialize__();
    }
    return &Celeste_Distort_anxiety;
}

float* Celeste_Distort_gamerate_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Distort_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Distort__TryIntialize__();
    }
    return &Celeste_Distort_gamerate;
}

float* Celeste_Distort_waterSine_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Distort_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Distort__TryIntialize__();
    }
    return &Celeste_Distort_waterSine;
}

float* Celeste_Distort_WaterSineDirection_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Distort_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Distort__TryIntialize__();
    }
    return &Celeste_Distort_WaterSineDirection;
}

float* Celeste_Distort_waterCameraY_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Distort_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Distort__TryIntialize__();
    }
    return &Celeste_Distort_waterCameraY;
}

float* Celeste_Distort_waterAlpha_HANDLER__(void)
{
    if (!il2c_is_type_initialized__(&Celeste_Distort_TYPE_INITIALIZER_INFORMATION__))
    {
        Celeste_Distort__TryIntialize__();
    }
    return &Celeste_Distort_waterAlpha;
}

//////////////////////////////////////////////////////////////////////////////////
// [9-7] Type: Celeste.Distort

///////////////////////////////////////
// [3] Celeste.Distort.get_AnxietyOrigin()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Distort_get_AnxietyOrigin_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Distort_get_AnxietyOrigin_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

Microsoft_Xna_Framework_Vector2 Celeste_Distort_get_AnxietyOrigin(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Distort_get_AnxietyOrigin_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2523__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Distort.set_AnxietyOrigin(Microsoft.Xna.Framework.Vector2)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Distort_set_AnxietyOrigin__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_Effect* stack0_0__;
    Microsoft_Xna_Framework_Graphics_EffectParameterCollection* stack0_1__;
    Microsoft_Xna_Framework_Graphics_EffectParameter* stack0_2__;
    System_String* stack1_0__;
    Microsoft_Xna_Framework_Graphics_EffectParameter* stack1_1__;
} Celeste_Distort_set_AnxietyOrigin__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Distort_set_AnxietyOrigin__Microsoft_Xna_Framework_Vector2(Microsoft_Xna_Framework_Vector2 value)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    Microsoft_Xna_Framework_Vector2 stack1_2__;
    Microsoft_Xna_Framework_Vector2 stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Distort_set_AnxietyOrigin__Microsoft_Xna_Framework_Vector2_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_GFX_FxDistort_REF__;
    frame__.stack0_1__ = Microsoft_Xna_Framework_Graphics_Effect_get_Parameters(frame__.stack0_0__);
    frame__.stack1_0__ = Scan_string2524__;
    frame__.stack0_2__ = Microsoft_Xna_Framework_Graphics_EffectParameterCollection_get_Item__System_String(frame__.stack0_1__, frame__.stack1_0__);
    frame__.stack1_1__ = frame__.stack0_2__;
    if (frame__.stack1_1__ != NULL) goto IL_0019;
    il2c_return_unlink(&frame__);
IL_0019:
    stack1_2__ = value;
    stack2_0__ = stack1_2__;
    *Celeste_Distort_anxietyOrigin_REF__ = stack2_0__;
    Microsoft_Xna_Framework_Graphics_EffectParameter_SetValue__Microsoft_Xna_Framework_Vector2(frame__.stack0_2__, stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Distort.get_Anxiety()

//-------------------
// [3-2] Function body:

float Celeste_Distort_get_Anxiety(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = *Celeste_Distort_anxiety_REF__;
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.Distort.set_Anxiety(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Distort_set_Anxiety__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_Effect* stack0_1__;
    Microsoft_Xna_Framework_Graphics_EffectParameterCollection* stack0_2__;
    Microsoft_Xna_Framework_Graphics_EffectParameter* stack0_3__;
    System_String* stack1_0__;
    Microsoft_Xna_Framework_Graphics_EffectParameter* stack1_1__;
    Celeste_Settings* stack1_2__;
} Celeste_Distort_set_Anxiety__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Distort_set_Anxiety__System_Single(float value)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;
    bool stack1_3__;
    float stack1_4__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Distort_set_Anxiety__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 6 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    stack0_0__ = value;
    *Celeste_Distort_anxiety_REF__ = stack0_0__;
    frame__.stack0_1__ = *Celeste_GFX_FxDistort_REF__;
    frame__.stack0_2__ = Microsoft_Xna_Framework_Graphics_Effect_get_Parameters(frame__.stack0_1__);
    frame__.stack1_0__ = Scan_string2525__;
    frame__.stack0_3__ = Microsoft_Xna_Framework_Graphics_EffectParameterCollection_get_Item__System_String(frame__.stack0_2__, frame__.stack1_0__);
    frame__.stack1_1__ = frame__.stack0_3__;
    if (frame__.stack1_1__ != NULL) goto IL_001f;
    il2c_return_unlink(&frame__);
IL_001f:
    frame__.stack1_2__ = *Celeste_Settings_Instance_REF__;
    stack1_3__ = frame__.stack1_2__->DisableFlashes;
    if (stack1_3__ == false) goto IL_0032;
    stack1_4__ = 0.0f;
    goto IL_0037;
IL_0032:
    stack1_4__ = *Celeste_Distort_anxiety_REF__;
IL_0037:
    Microsoft_Xna_Framework_Graphics_EffectParameter_SetValue__System_Single(frame__.stack0_3__, stack1_4__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Distort.get_GameRate()

//-------------------
// [3-2] Function body:

float Celeste_Distort_get_GameRate(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = *Celeste_Distort_gamerate_REF__;
    il2c_return_with_value(stack0_0__);
}

///////////////////////////////////////
// [3] Celeste.Distort.set_GameRate(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Distort_set_GameRate__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_Effect* stack0_0__;
    Microsoft_Xna_Framework_Graphics_EffectParameterCollection* stack0_1__;
    Microsoft_Xna_Framework_Graphics_EffectParameter* stack0_2__;
    System_String* stack1_0__;
    Microsoft_Xna_Framework_Graphics_EffectParameter* stack1_1__;
} Celeste_Distort_set_GameRate__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Distort_set_GameRate__System_Single(float value)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_2__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Distort_set_GameRate__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_GFX_FxDistort_REF__;
    frame__.stack0_1__ = Microsoft_Xna_Framework_Graphics_Effect_get_Parameters(frame__.stack0_0__);
    frame__.stack1_0__ = Scan_string2526__;
    frame__.stack0_2__ = Microsoft_Xna_Framework_Graphics_EffectParameterCollection_get_Item__System_String(frame__.stack0_1__, frame__.stack1_0__);
    frame__.stack1_1__ = frame__.stack0_2__;
    if (frame__.stack1_1__ != NULL) goto IL_0019;
    il2c_return_unlink(&frame__);
IL_0019:
    stack1_2__ = value;
    stack2_0__ = stack1_2__;
    *Celeste_Distort_gamerate_REF__ = stack2_0__;
    Microsoft_Xna_Framework_Graphics_EffectParameter_SetValue__System_Single(frame__.stack0_2__, stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Distort.get_WaterSine()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Distort_get_WaterSine_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Distort_get_WaterSine_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Celeste_Distort_get_WaterSine(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Distort_get_WaterSine_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2527__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Distort.set_WaterSine(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Distort_set_WaterSine__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Distort_set_WaterSine__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Distort_set_WaterSine__System_Single(float value)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Distort_set_WaterSine__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2528__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Distort.get_WaterCameraY()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Distort_get_WaterCameraY_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Distort_get_WaterCameraY_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Celeste_Distort_get_WaterCameraY(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Distort_get_WaterCameraY_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2529__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Distort.set_WaterCameraY(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Distort_set_WaterCameraY__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Distort_set_WaterCameraY__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Distort_set_WaterCameraY__System_Single(float value)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Distort_set_WaterCameraY__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2530__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Distort.get_WaterAlpha()

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Distort_get_WaterAlpha_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Distort_get_WaterAlpha_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

float Celeste_Distort_get_WaterAlpha(void)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Distort_get_WaterAlpha_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2531__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Distort.set_WaterAlpha(System.Single)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Distort_set_WaterAlpha__System_Single_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    Microsoft_Xna_Framework_Graphics_Effect* stack0_0__;
    Microsoft_Xna_Framework_Graphics_EffectParameterCollection* stack0_1__;
    Microsoft_Xna_Framework_Graphics_EffectParameter* stack0_2__;
    System_String* stack1_0__;
    Microsoft_Xna_Framework_Graphics_EffectParameter* stack1_1__;
} Celeste_Distort_set_WaterAlpha__System_Single_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Distort_set_WaterAlpha__System_Single(float value)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack1_2__;
    float stack2_0__;

    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Distort_set_WaterAlpha__System_Single_EXECUTION_FRAME__ frame__ =
        { NULL, 5 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = *Celeste_GFX_FxDistort_REF__;
    frame__.stack0_1__ = Microsoft_Xna_Framework_Graphics_Effect_get_Parameters(frame__.stack0_0__);
    frame__.stack1_0__ = Scan_string2532__;
    frame__.stack0_2__ = Microsoft_Xna_Framework_Graphics_EffectParameterCollection_get_Item__System_String(frame__.stack0_1__, frame__.stack1_0__);
    frame__.stack1_1__ = frame__.stack0_2__;
    if (frame__.stack1_1__ != NULL) goto IL_0019;
    il2c_return_unlink(&frame__);
IL_0019:
    stack1_2__ = value;
    stack2_0__ = stack1_2__;
    *Celeste_Distort_waterAlpha_REF__ = stack2_0__;
    Microsoft_Xna_Framework_Graphics_EffectParameter_SetValue__System_Single(frame__.stack0_2__, stack1_2__);
    il2c_return_unlink(&frame__);
}

///////////////////////////////////////
// [3] Celeste.Distort.Render(Microsoft.Xna.Framework.Graphics.Texture2D,Microsoft.Xna.Framework.Graphics.Texture2D,System.Boolean)

//-------------------
// [3-7] Declare execution frame:

typedef struct Celeste_Distort_Render__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Graphics_Texture2D_System_Boolean_EXECUTION_FRAME_DECL
{
    const IL2C_EXECUTION_FRAME* pNext__;
    const uint16_t objRefCount__;
    const uint16_t valueCount__;
    //-------------------- objref
    System_String* stack0_0__;
    System_InvalidOperationException* stack0_1__;
} Celeste_Distort_Render__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Graphics_Texture2D_System_Boolean_EXECUTION_FRAME__;

//-------------------
// [3-2] Function body:

void Celeste_Distort_Render__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Graphics_Texture2D_System_Boolean(Microsoft_Xna_Framework_Graphics_Texture2D* source, Microsoft_Xna_Framework_Graphics_Texture2D* map, bool hasDistortion)
{
    //-------------------
    // [3-5] Setup execution frame:

    Celeste_Distort_Render__Microsoft_Xna_Framework_Graphics_Texture2D_Microsoft_Xna_Framework_Graphics_Texture2D_System_Boolean_EXECUTION_FRAME__ frame__ =
        { NULL, 2 };
    il2c_link_execution_frame(&frame__);

    //-------------------
    // [3-6] IL body:

    frame__.stack0_0__ = Scan_string2533__;
    frame__.stack0_1__ = il2c_get_uninitialized_object(System_InvalidOperationException);
    System_InvalidOperationException__ctor__System_String(frame__.stack0_1__, frame__.stack0_0__);
    il2c_throw(frame__.stack0_1__);
}

///////////////////////////////////////
// [3] Celeste.Distort..cctor()

//-------------------
// [3-2] Function body:

void Celeste_Distort__cctor(void)
{
    //-------------------
    // [3-4] Evaluation stacks (!objref):

    float stack0_0__;

    //-------------------
    // [3-6] IL body:

    stack0_0__ = 0.0f;
    Celeste_Distort_anxiety = stack0_0__;
    stack0_0__ = 1.0f;
    Celeste_Distort_gamerate = stack0_0__;
    stack0_0__ = 0.0f;
    Celeste_Distort_waterSine = stack0_0__;
    stack0_0__ = 1.0f;
    Celeste_Distort_WaterSineDirection = stack0_0__;
    stack0_0__ = 0.0f;
    Celeste_Distort_waterCameraY = stack0_0__;
    stack0_0__ = 1.0f;
    Celeste_Distort_waterAlpha = stack0_0__;
    il2c_return();
}

//////////////////////
// [7] Runtime helpers:

// [7-10-1] VTable (Not defined, same as System.Object)

// [7-8] Runtime type information
IL2C_RUNTIME_TYPE_BEGIN(Celeste_Distort, "Celeste.Distort", IL2C_TYPE_REFERENCE, sizeof(Celeste_Distort), System_Object, 0, 0)
IL2C_RUNTIME_TYPE_END();

#ifdef __cplusplus
}
#endif
